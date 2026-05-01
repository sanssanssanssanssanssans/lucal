#include "lua.h"
#include "lualib.h"
#include "exmath.h"
#include "consts/consts.h"
#include "exmath_api.h"
#include <cmath>

namespace runtime::exmath {
    static int lua_lerp(lua_State* L) {
        double a = luaL_checknumber(L, 1);
        double b = luaL_checknumber(L, 2);
        double t = luaL_checknumber(L, 3);
        lua_pushnumber(L, runtime::exmath::api::lerp(a, b, t));
        return 1;
    }

    static int lua_clamp(lua_State* L) {
        double value = luaL_checknumber(L, 1);
        double min = luaL_checknumber(L, 2);
        double max = luaL_checknumber(L, 3);
        lua_pushnumber(L, runtime::exmath::api::clamp(value, min, max));
        return 1;
    }

    static int lua_round(lua_State* L) {
        double value = luaL_checknumber(L, 1);
        lua_pushnumber(L, runtime::exmath::api::round(value));
        return 1;
    }

    void open(lua_State* L) {
        lua_newtable(L);
        lua_pushcfunction(L, lua_lerp, nullptr);
        lua_setfield(L, -2, "lerp");
        lua_pushcfunction(L, lua_clamp, nullptr);
        lua_setfield(L, -2, "clamp");
        lua_pushcfunction(L, lua_round, nullptr);
        lua_setfield(L, -2, "round");
        consts::openLib(L);
        lua_setglobal(L, "exmath");
    }
}