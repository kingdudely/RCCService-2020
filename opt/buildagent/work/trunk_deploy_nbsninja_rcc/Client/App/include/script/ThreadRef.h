// Address: 0x1122e90 | Name: _ZN3RBX3Lua13WeakThreadRef4Node11forEachRefsIN5boost3_bi6bind_tIvPFvPNS_9Scripting14ScriptDebuggerEP9lua_StateENS5_5list2INS5_5valueIS9_EENS4_3argILi1EEEEEEEEEvT_
void __fastcall RBX::Lua::WeakThreadRef::Node::forEachRefs<boost::_bi::bind_t<void,void (*)(RBX::Scripting::ScriptDebugger *,lua_State *),boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<1>>>>(
        RBX::Lua::WeakThreadRef::Node *this,
        boost::_bi::bind_t<void,void (*)(RBX::Scripting::ScriptDebugger *,lua_State *),boost::_bi::list2<boost::_bi::value<RBX::Scripting::ScriptDebugger *>,boost::arg<1> > > func)
{
  RBX::Lua::WeakThreadRef *first; // rbx
  RBX::Scripting::ScriptDebugger *t; // r14
  void (*f)(RBX::Scripting::ScriptDebugger *, lua_State *); // r15
  RBX::Lua::detail::LiveThreadRef *px; // r12
  lua_State *L; // rsi

  first = this->first;
  if ( first )
  {
    t = func.l_.a1_.t_;
    f = func.f_;
    do
    {
      px = first->liveThreadRef.px;
      _InterlockedAdd(&dword_29D54F0, 1u);
      if ( px )
      {
        _InterlockedAdd(&px->refs.v, 1u);
        L = px->L;
      }
      else
      {
        L = 0;
      }
      f(t, L);
      if ( px )
      {
        if ( !_InterlockedSub(&px->refs.v, 1u) )
        {
          RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
          operator delete(px);
        }
      }
      _InterlockedSub(&dword_29D54F0, 1u);
      first = first->next;
    }
    while ( first );
  }
}


