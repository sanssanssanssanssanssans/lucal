#pragma once
struct lua_State;

namespace runtime::fs {
    void open(lua_State* L);
}