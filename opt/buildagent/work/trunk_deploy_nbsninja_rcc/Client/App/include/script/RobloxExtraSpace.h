// Address: 0x11b2ee0 | Name: _ZN3RBX13ScriptContext10getContextEP9lua_State
RBX::ScriptContext *__fastcall RBX::ScriptContext::getContext(lua_State *thread)
{
  return *(RBX::ScriptContext **)(*((_QWORD *)thread->userdata + 3) + 8LL);
}


// Address: 0x11b9050 | Name: _ZN3RBX13ScriptContext14getGlobalStateEP9lua_State
lua_State *__fastcall RBX::ScriptContext::getGlobalState(lua_State *thread)
{
  _DWORD *v1; // rcx
  __int64 v2; // rdx
  lua_State *result; // rax
  __int64 v4; // rdx

  v1 = *(_DWORD **)(*((_QWORD *)thread->userdata + 3) + 8LL);
  v2 = (unsigned int)((_DWORD)v1 + 272 + v1[68]);
  result = (lua_State *)(v2 | ((unsigned __int64)(unsigned int)(v1[69] + (_DWORD)v1 + 272) << 32));
  if ( !result
    || *(unsigned __int8 **)((char *)&inputbuff.encodingTable[0].encoding
                           + (v2 | ((unsigned __int64)(unsigned int)(v1[69] + (_DWORD)v1 + 272) << 32))) != (unsigned __int8 *)thread->global )
  {
    v4 = (unsigned int)((_DWORD)v1 + 344 + v1[86]);
    result = (lua_State *)(v4 | ((unsigned __int64)(unsigned int)(v1[87] + (_DWORD)v1 + 344) << 32));
    if ( !result
      || *(unsigned __int8 **)((char *)&inputbuff.encodingTable[0].encoding
                             + (v4 | ((unsigned __int64)(unsigned int)(v1[87] + (_DWORD)v1 + 344) << 32))) != (unsigned __int8 *)thread->global )
    {
      return 0;
    }
  }
  return result;
}


// Address: 0x11e4450 | Name: _ZN3RBX3Lua13WeakThreadRef4Node3getEP9lua_State
RBX::Lua::WeakThreadRef::Node *__fastcall RBX::Lua::WeakThreadRef::Node::get(lua_State *thread)
{
  return (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)thread->userdata + 5);
}


