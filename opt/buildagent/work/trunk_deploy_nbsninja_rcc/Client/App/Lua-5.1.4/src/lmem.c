// Address: 0x1143150 | Name: _Z13luaM_growaux_P9lua_StatePvPimiPKc
void *__fastcall luaM_growaux_(
        lua_State_0 *L,
        void *block,
        int *size,
        size_t size_elems,
        int limit,
        const char *errormsg)
{
  int v6; // r13d
  __int64 v8; // r12
  size_t v9; // r12
  size_t v10; // rbx
  global_State *global; // rbp
  void *result; // rax

  v6 = limit;
  v8 = *size;
  if ( (int)v8 >= limit / 2 )
  {
    if ( (int)v8 >= limit )
      luaG_runerrorL(L, errormsg, size, size_elems, block);
  }
  else
  {
    v6 = 4;
    if ( 2 * (int)v8 > 3 )
      v6 = 2 * v8;
  }
  if ( 0xFFFFFFFFFFFFFFFDLL / size_elems < v6 + 1 )
    luaM_toobig(L);
  v9 = size_elems * v8;
  v10 = size_elems * v6;
  global = L->global;
  result = global->frealloc(L, global->ud, block, v9, v10, 0);
  if ( v10 && !result )
    luaD_throw(L, 4);
  global->totalbytes += v10 - v9;
  *size = v6;
  return result;
}


// Address: 0x1145670 | Name: _Z13luaM_realloc_P9lua_StatePvmm12LuaAllocType
void *__fastcall luaM_realloc_(lua_State_0 *L, void *block, size_t osize, size_t nsize, LuaAllocType type)
{
  global_State *global; // r12
  void *result; // rax

  global = L->global;
  result = global->frealloc(L, global->ud, block, osize, nsize, type);
  if ( nsize && !result )
    luaD_throw(L, 4);
  global->totalbytes += nsize - osize;
  return result;
}


// Address: 0x11456d0 | Name: _Z11luaM_toobigP9lua_State
void __fastcall __noreturn luaM_toobig(lua_State_0 *L)
{
  luaG_runerrorL(
    L,
    &`typeinfo name for'pplx::details::_PPLTaskHandle<unsigned char,pplx::task<unsigned long>::_ContinuationTaskHandle<unsigned long,void,web::http::client::details::asio_context::handle_write_large_body(boost::system::error_code const&)::{lambda(pplx::task<unsigned long>)#1},std::integral_constant<bool,true>,pplx::details::_TypeSelectorNoAsync>,pplx::details::_ContinuationTaskHandleBase>[-1891364]);
}


