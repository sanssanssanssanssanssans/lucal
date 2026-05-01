#include "consts.h"
#include "lua.h"

namespace runtime::exmath::consts {
    const char* EXMATH_LIB_NAME = "exmath";
    const char* EXMATH_LIB_GLOBAL = "exmath";

    void openLib(lua_State* L) {
        lua_pushnumber(L, 3.14159265358979323846);
        lua_setfield(L, -2, "PI");
        lua_pushnumber(L, 2.71828182845904523536);
        lua_setfield(L, -2, "E");
        lua_pushnumber(L, 1.61803398874989484820);
        lua_setfield(L, -2, "PHI");
    }
}
