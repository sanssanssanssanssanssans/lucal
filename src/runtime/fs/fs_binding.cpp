#include "fs.h"
#include "fs_api.h"
#include "lua.h"
#include "lualib.h"

namespace runtime::fs {
    static int lua_read(lua_State* L) {
        const char* path = luaL_checkstring(L, 1);
        const char* encoding = luaL_optstring(L, 2, "utf-8");

        auto result = api::readFile(path, encoding);
        if (result) {
            lua_pushstring(L, result->c_str());
            return 1;
        } else {
            lua_pushnil(L);
            return 1;
        }
    }

    static int lua_write(lua_State* L) {
        const char* path = luaL_checkstring(L, 1);
        const char* data = luaL_checkstring(L, 2);
        const char* encoding = luaL_optstring(L, 3, "utf-8");

        bool success = api::writeFile(path, data, encoding);
        lua_pushboolean(L, success);
        return 1;
    }

    void open(lua_State* L) {
        lua_newtable(L);
        lua_pushcfunction(L, lua_read, nullptr);
        lua_setfield(L, -2, "read");
        lua_pushcfunction(L, lua_write, nullptr);
        lua_setfield(L, -2, "write");
        lua_setglobal(L, "fs");
    }
}