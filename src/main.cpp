#include <iostream>
#include <fstream>
#include <memory>
#include <string>
#include <cstdlib>
#include <luacode.h>
#include <lua.h>
#include <lualib.h>

// runtime modules
#include <runtime/fs/fs.h>
#include <runtime/fs/fs_api.h>
#include <runtime/exmath/exmath.h>

static std::string readSourceFile(const std::string& path)
{
    std::ifstream file(path, std::ios::in | std::ios::binary);
    if (!file.is_open())
        return {};

    return std::string(std::istreambuf_iterator<char>(file), std::istreambuf_iterator<char>());
}

int main(int argc, char** argv)
{
    if (argc < 2)
    {
        std::cerr << "usage: lucal <script.luau>\n";
        return 1;
    }

    std::string source = readSourceFile(argv[1]);
    if (source.empty())
    {
        std::cerr << "failed to read script: " << argv[1] << "\n";
        return 1;
    }

    std::unique_ptr<lua_State, decltype(&lua_close)> state(luaL_newstate(), lua_close);
    lua_State* L = state.get();

    luaL_openlibs(L);
    runtime::fs::open(L);
    runtime::exmath::open(L);

    size_t bytecodeSize = 0;
    char* bytecode = luau_compile(source.data(), source.size(), nullptr, &bytecodeSize);
    std::unique_ptr<char, decltype(&std::free)> bytecodeGuard(bytecode, std::free);

    if (luau_load(L, argv[1], bytecode, bytecodeSize, 0) != 0)
    {
        std::cerr << lua_tostring(L, -1) << "\n";
        return 1;
    }

    if (lua_pcall(L, 0, 0, 0) != 0)
    {
        std::cerr << lua_tostring(L, -1) << "\n";
        return 1;
    }

    return 0;
}
