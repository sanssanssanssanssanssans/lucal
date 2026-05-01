#pragma once
struct lua_State;

namespace runtime::exmath::consts {
    extern const char* EXMATH_LIB_NAME;
    extern const char* EXMATH_LIB_GLOBAL;
    void openLib(lua_State* L);
}