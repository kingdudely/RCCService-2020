// Address: 0x11e4340 | Name: _ZN3RBX3Lua13WeakThreadRefC2EP9lua_State
void __fastcall RBX::Lua::WeakThreadRef::WeakThreadRef(RBX::Lua::WeakThreadRef *this, lua_State *thread)
{
  RBX::Lua::WeakThreadRef::Node *node; // rdx
  RBX::Lua::WeakThreadRef *first; // rax

  this->refs.v = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  this->_vptr$WeakThreadRef = (int (**)(void))&off_28A1B10;
  *(_OWORD *)&this->liveThreadRef.px = 0;
  *(_OWORD *)&this->previous = 0;
  while ( _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 1, 0) )
    ;
  node = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)thread->userdata + 5);
  this->node = node;
  if ( node )
  {
    if ( byte_2A34B2C )
    {
      FLog::FastLog(byte_2A34B2C, "WeakThreadRef::addToNode() for node %p", node);
      node = this->node;
    }
    first = node->first;
    if ( first )
    {
      this->next = first;
      first->previous = this;
    }
    else
    {
      this->next = 0;
    }
    this->previous = 0;
    node->first = this;
  }
  RBX::Lua::WeakThreadRef::addRef(this, thread);
  _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 0, 1);
}


// Address: 0x11e4460 | Name: _ZN3RBX3Lua13WeakThreadRef9addToNodeEv
void __fastcall RBX::Lua::WeakThreadRef::addToNode(RBX::Lua::WeakThreadRef *this)
{
  RBX::Lua::WeakThreadRef::Node *node; // rdx
  RBX::Lua::WeakThreadRef *first; // rax

  node = this->node;
  if ( node )
  {
    if ( byte_2A34B2C )
    {
      FLog::FastLog(byte_2A34B2C, "WeakThreadRef::addToNode() for node %p", node);
      node = this->node;
    }
    first = node->first;
    if ( first )
    {
      this->next = first;
      first->previous = this;
    }
    else
    {
      this->next = 0;
    }
    this->previous = 0;
    node->first = this;
  }
}


// Address: 0x11e44c0 | Name: _ZN3RBX3Lua13WeakThreadRef6addRefEP9lua_State
void __fastcall RBX::Lua::WeakThreadRef::addRef(RBX::Lua::WeakThreadRef *this, lua_State *L)
{
  RBX::Lua::detail::LiveThreadRef *v2; // rbx
  RBX::Lua::detail::LiveThreadRef *px; // r15

  if ( L )
  {
    v2 = (RBX::Lua::detail::LiveThreadRef *)operator new(0x18u);
    v2->refs.v = 0;
    _InterlockedAdd(&dword_2A109F8, 1u);
    v2->L = L;
    lua_checkstack(L, 3);
    lua_pushthread(v2->L);
    v2->threadId = luaL_ref(v2->L, -10000);
    _InterlockedAdd(&v2->refs.v, 1u);
    px = this->liveThreadRef.px;
    this->liveThreadRef.px = v2;
    if ( px && !_InterlockedSub(&px->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
      operator delete(px);
    }
    if ( byte_2A34B2C )
      FLog::FastLog(byte_2A34B2C, "WeakThreadRef::addRef() %p for node %p", this, this->node, 0);
  }
}


// Address: 0x11e4590 | Name: _ZN3RBX3Lua13WeakThreadRefC2ERKS1_
void __fastcall RBX::Lua::WeakThreadRef::WeakThreadRef(
        RBX::Lua::WeakThreadRef *this,
        const RBX::Lua::WeakThreadRef *other)
{
  RBX::Lua::detail::LiveThreadRef *px; // rax
  RBX::Lua::WeakThreadRef::Node *node; // rdx
  RBX::Lua::WeakThreadRef *first; // rax

  this->refs.v = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  this->_vptr$WeakThreadRef = (int (**)(void))&off_28A1B10;
  px = other->liveThreadRef.px;
  this->liveThreadRef.px = px;
  if ( px )
    _InterlockedAdd(&px->refs.v, 1u);
  this->node = other->node;
  while ( _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 1, 0) )
    ;
  node = this->node;
  if ( node )
  {
    if ( byte_2A34B2C )
    {
      FLog::FastLog(byte_2A34B2C, "WeakThreadRef::addToNode() for node %p", node);
      node = this->node;
    }
    first = node->first;
    if ( first )
    {
      this->next = first;
      first->previous = this;
    }
    else
    {
      this->next = 0;
    }
    this->previous = 0;
    node->first = this;
  }
  _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 0, 1);
}


// Address: 0x11e4690 | Name: _ZN3RBX3Lua13WeakThreadRefD2Ev
void __fastcall RBX::Lua::WeakThreadRef::~WeakThreadRef(RBX::Lua::WeakThreadRef *this)
{
  const char *v1; // rsi
  RBX::Lua::WeakThreadRef::Node *v2; // rcx
  RBX::Lua::WeakThreadRef *node; // rdx
  RBX::Lua::WeakThreadRef *next; // rcx
  RBX::Lua::WeakThreadRef **p_previous; // rax
  RBX::Lua::detail::LiveThreadRef *px; // rbx

  this->_vptr$WeakThreadRef = (int (**)(void))&off_28A1B10;
  v2 = (RBX::Lua::WeakThreadRef::Node *)(&dword_0 + 1);
  while ( _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 1, 0) )
    ;
  node = (RBX::Lua::WeakThreadRef *)this->node;
  if ( node )
  {
    if ( byte_2A34B2C )
    {
      v1 = "WeakThreadRef::removeFromNode() for node %p";
      FLog::FastLog(byte_2A34B2C, "WeakThreadRef::removeFromNode() for node %p", node);
    }
    next = this->next;
    p_previous = &this->previous;
    if ( next )
      next->previous = *p_previous;
    node = *p_previous;
    if ( *p_previous )
      node->next = next;
    v2 = this->node;
    if ( v2->first == this )
    {
      node = this->next;
      v2->first = node;
    }
    this->node = 0;
    *(_OWORD *)p_previous = 0;
  }
  ((void (__fastcall *)(RBX::Lua::WeakThreadRef *, const char *, RBX::Lua::WeakThreadRef *, RBX::Lua::WeakThreadRef::Node *))*this->_vptr$WeakThreadRef)(
    this,
    v1,
    node,
    v2);
  _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 0, 1);
  px = this->liveThreadRef.px;
  if ( px && !_InterlockedSub(&px->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
    operator delete(px);
  }
  _InterlockedSub(&dword_29D5500, 1u);
}


// Address: 0x11e47a0 | Name: _ZN3RBX3Lua13WeakThreadRef5resetEv
void __fastcall RBX::Lua::WeakThreadRef::reset(RBX::Lua::WeakThreadRef *this)
{
  const char *v1; // rsi
  RBX::Lua::WeakThreadRef::Node *v2; // rcx
  RBX::Lua::WeakThreadRef *node; // rdx
  RBX::Lua::WeakThreadRef *next; // rcx
  RBX::Lua::WeakThreadRef **p_previous; // rax

  v2 = (RBX::Lua::WeakThreadRef::Node *)(&dword_0 + 1);
  while ( _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 1, 0) )
    ;
  node = (RBX::Lua::WeakThreadRef *)this->node;
  if ( node )
  {
    if ( byte_2A34B2C )
    {
      v1 = "WeakThreadRef::removeFromNode() for node %p";
      FLog::FastLog(byte_2A34B2C, "WeakThreadRef::removeFromNode() for node %p", node);
    }
    next = this->next;
    p_previous = &this->previous;
    if ( next )
      next->previous = *p_previous;
    node = *p_previous;
    if ( *p_previous )
      node->next = next;
    v2 = this->node;
    if ( v2->first == this )
    {
      node = this->next;
      v2->first = node;
    }
    this->node = 0;
    *(_OWORD *)p_previous = 0;
  }
  ((void (__fastcall *)(RBX::Lua::WeakThreadRef *, const char *, RBX::Lua::WeakThreadRef *, RBX::Lua::WeakThreadRef::Node *))*this->_vptr$WeakThreadRef)(
    this,
    v1,
    node,
    v2);
  _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 0, 1);
}


// Address: 0x11e4860 | Name: _ZN3RBX3Lua13WeakThreadRefD0Ev
void __fastcall RBX::Lua::WeakThreadRef::~WeakThreadRef(RBX::Lua::WeakThreadRef *this)
{
  RBX::Lua::WeakThreadRef::~WeakThreadRef(this);
  operator delete(this);
}


// Address: 0x11e4880 | Name: _ZN3RBX3Lua13WeakThreadRef14removeFromNodeEv
void __fastcall RBX::Lua::WeakThreadRef::removeFromNode(RBX::Lua::WeakThreadRef *this)
{
  RBX::Lua::WeakThreadRef::Node *node; // rdx
  RBX::Lua::WeakThreadRef *next; // rax
  RBX::Lua::WeakThreadRef *previous; // rcx
  RBX::Lua::WeakThreadRef::Node *v4; // rax

  node = this->node;
  if ( node )
  {
    if ( byte_2A34B2C )
      FLog::FastLog(byte_2A34B2C, "WeakThreadRef::removeFromNode() for node %p", node);
    next = this->next;
    if ( next )
      next->previous = this->previous;
    previous = this->previous;
    if ( previous )
      previous->next = next;
    v4 = this->node;
    if ( v4->first == this )
      v4->first = this->next;
    *(_OWORD *)&this->previous = 0;
    this->node = 0;
  }
}


// Address: 0x11e48f0 | Name: _ZN3RBX3Lua13WeakThreadRefaSERKS1_
RBX::Lua::WeakThreadRef *__fastcall RBX::Lua::WeakThreadRef::operator=(
        RBX::Lua::WeakThreadRef *this,
        const RBX::Lua::WeakThreadRef *other)
{
  RBX::Lua::detail::LiveThreadRef *px; // rax
  RBX::Lua::detail::LiveThreadRef *v3; // rbx
  RBX::Lua::WeakThreadRef::Node *node; // rdx
  RBX::Lua::WeakThreadRef *next; // rcx
  RBX::Lua::WeakThreadRef **p_previous; // rax
  RBX::Lua::WeakThreadRef::Node *v7; // rcx
  RBX::Lua::WeakThreadRef::Node *v8; // rdx
  RBX::Lua::WeakThreadRef *first; // rax

  px = other->liveThreadRef.px;
  if ( px )
    _InterlockedAdd(&px->refs.v, 1u);
  v3 = this->liveThreadRef.px;
  this->liveThreadRef.px = px;
  if ( v3 && !_InterlockedSub(&v3->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v3);
    operator delete(v3);
  }
  if ( this->node != other->node )
  {
    while ( _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 1, 0) )
      ;
    node = this->node;
    if ( node )
    {
      if ( byte_2A34B2C )
        FLog::FastLog(byte_2A34B2C, "WeakThreadRef::removeFromNode() for node %p", node);
      next = this->next;
      p_previous = &this->previous;
      if ( next )
        next->previous = *p_previous;
      if ( *p_previous )
        (*p_previous)->next = next;
      v7 = this->node;
      if ( v7->first == this )
        v7->first = this->next;
      this->node = 0;
      *(_OWORD *)p_previous = 0;
    }
    v8 = other->node;
    this->node = v8;
    if ( v8 )
    {
      if ( byte_2A34B2C )
      {
        FLog::FastLog(byte_2A34B2C, "WeakThreadRef::addToNode() for node %p", v8);
        v8 = this->node;
      }
      first = v8->first;
      if ( first )
      {
        this->next = first;
        first->previous = this;
      }
      else
      {
        this->next = 0;
      }
      this->previous = 0;
      v8->first = this;
    }
    _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 0, 1);
  }
  return this;
}


// Address: 0x11e4a40 | Name: _ZN3RBX3Lua13WeakThreadRef9removeRefEv
void __fastcall RBX::Lua::WeakThreadRef::removeRef(RBX::Lua::WeakThreadRef *this)
{
  RBX::Lua::detail::LiveThreadRef *px; // r14

  if ( byte_2A34B2C )
    FLog::FastLog(byte_2A34B2C, "WeakThreadRef::removeRef() %p for node %p", this, this->node, 0);
  px = this->liveThreadRef.px;
  this->liveThreadRef.px = 0;
  if ( px )
  {
    if ( !_InterlockedSub(&px->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
      operator delete(px);
    }
  }
}


// Address: 0x11e4ab0 | Name: _ZN3RBX3Lua13WeakThreadRef4Node12eraseAllRefsEv
void __fastcall RBX::Lua::WeakThreadRef::Node::eraseAllRefs(RBX::Lua::WeakThreadRef::Node *this)
{
  __int64 v1; // rdx
  __int64 v2; // rsi
  __int64 v3; // rcx
  RBX::Lua::WeakThreadRef *i; // rbx

  v3 = 1;
  while ( _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 1, 0) )
    ;
  for ( i = this->first; i; i = i->next )
  {
    ((void (__fastcall *)(RBX::Lua::WeakThreadRef *, __int64, __int64, __int64))*i->_vptr$WeakThreadRef)(i, v2, v1, v3);
    i->node = 0;
  }
  this->first = 0;
  _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 0, 1);
}


// Address: 0x11e4b40 | Name: _ZN3RBX3Lua13WeakThreadRef4NodeD2Ev
void __fastcall RBX::Lua::WeakThreadRef::Node::~Node(RBX::Lua::WeakThreadRef::Node *this)
{
  __int64 v1; // rdx
  const char *v2; // rsi
  __int64 v3; // rcx
  RBX::Lua::WeakThreadRef *i; // rbx

  if ( byte_2A34B2C )
  {
    v2 = "WeakThreadRef::Node::~Node(), node = %p";
    FLog::FastLog(byte_2A34B2C, "WeakThreadRef::Node::~Node(), node = %p", this);
  }
  v3 = 1;
  while ( _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 1, 0) )
    ;
  for ( i = this->first; i; i = i->next )
  {
    ((void (__fastcall *)(RBX::Lua::WeakThreadRef *, const char *, __int64, __int64))*i->_vptr$WeakThreadRef)(
      i,
      v2,
      v1,
      v3);
    i->node = 0;
  }
  this->first = 0;
  _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 0, 1);
}


// Address: 0x11e4bf0 | Name: _ZN3RBX3Lua13WeakThreadRef4Node6createEP9lua_State
boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node> __fastcall RBX::Lua::WeakThreadRef::Node::create(
        volatile signed __int32 **a1,
        lua_State *thread)
{
  void *userdata; // r12
  volatile signed __int32 *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // r15
  __int64 v6; // rcx
  __int64 i; // rbx
  volatile signed __int32 *v8; // rax

  if ( thread )
    userdata = thread->userdata;
  else
    userdata = 0;
  v3 = (volatile signed __int32 *)operator new(0x10u);
  *v3 = 0;
  *((_QWORD *)v3 + 1) = 0;
  _InterlockedAdd(v3, 1u);
  v5 = (_QWORD *)*((_QWORD *)userdata + 5);
  *((_QWORD *)userdata + 5) = v3;
  if ( v5 && !_InterlockedSub((volatile signed __int32 *)v5, 1u) )
  {
    if ( byte_2A34B2C )
    {
      thread = (lua_State *)"WeakThreadRef::Node::~Node(), node = %p";
      FLog::FastLog(byte_2A34B2C, "WeakThreadRef::Node::~Node(), node = %p", v5);
    }
    v6 = 1;
    while ( _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 1, 0) )
      ;
    for ( i = v5[1]; i; i = *(_QWORD *)(i + 24) )
    {
      (**(void (__fastcall ***)(__int64, lua_State *, __int64, __int64))i)(i, thread, v4, v6);
      *(_QWORD *)(i + 40) = 0;
    }
    v5[1] = 0;
    _InterlockedCompareExchange(&RBX::Lua::WeakThreadRef::sync.sl.v, 0, 1);
    operator delete(v5);
  }
  if ( byte_2A34B2C )
    FLog::FastLog(byte_2A34B2C, "WeakThreadRef::Node::create node %p", *((const void **)userdata + 5));
  v8 = (volatile signed __int32 *)*((_QWORD *)userdata + 5);
  *a1 = v8;
  if ( v8 )
    _InterlockedAdd(v8, 1u);
  return (boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>)a1;
}


// Address: 0x11e4d30 | Name: _ZN3RBX3Lua6BridgeIN5boost13intrusive_ptrINS0_13WeakThreadRef4NodeEEEE8on_indexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node>>::on_index(lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s is not a valid member", v1);
}


// Address: 0x11e4d60 | Name: _ZN3RBX3Lua19dumpThreadRefCountsEv
void __cdecl RBX::Lua::dumpThreadRefCounts()
{
  if ( byte_285AB18 )
    FLog::FastLog(
      byte_285AB18,
      "ThreadRef=%i WeakThreadRef=%i detail::LiveThreadRef=%i",
      (const void *)dword_29D54F0,
      (const void *)dword_29D5500,
      (const void *)dword_2A109F8);
}


// Address: 0x11e4d90 | Name: _ZN3RBX3Lua15WeakFunctionRefC2EP9lua_Statei
void __fastcall RBX::Lua::WeakFunctionRef::WeakFunctionRef(
        RBX::Lua::WeakFunctionRef *this,
        lua_State *thread,
        int functionIndex)
{
  RBX::Lua::WeakThreadRef::WeakThreadRef(this, thread);
  this->_vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
  lua_checkstack(thread, 3);
  lua_pushvalue(thread, functionIndex);
  this->functionId = luaL_ref(thread, -10000);
}


// Address: 0x11e4df0 | Name: _ZN3RBX3Lua6BridgeIN5boost10shared_ptrINS2_8functionIFNS3_IKNS_10Reflection5TupleEEES8_EEEEEE8on_indexEP9lua_State
int __fastcall __noreturn RBX::Lua::Bridge<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>::on_index(
        lua_State *L)
{
  const char *v1; // rax

  v1 = luaL_checklstring(L, 2, 0);
  RBX::throw_runtime_error("%s is not a valid member", v1);
}


// Address: 0x11e4e20 | Name: _ZN3RBX3Lua14lua_tofunctionEP9lua_Statei
RBX::Lua::WeakFunctionRef *__fastcall RBX::Lua::lua_tofunction(
        RBX::Lua::WeakFunctionRef *__return_ptr retstr,
        lua_State *L,
        int index)
{
  RBX::Lua::WeakThreadRef::WeakThreadRef(retstr, L);
  retstr->_vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
  lua_checkstack(L, 3);
  lua_pushvalue(L, index);
  retstr->functionId = luaL_ref(L, -10000);
  return retstr;
}


// Address: 0x11e4e80 | Name: _ZN3RBX3Lua23lua_pushweakfunctionrefEP9lua_StateRKNS0_15WeakFunctionRefE
void __fastcall RBX::Lua::lua_pushweakfunctionref(lua_State *L, const RBX::Lua::WeakFunctionRef *function)
{
  RBX::Lua::detail::LiveThreadRef *px; // rax
  lua_State *v3; // rax

  if ( stru_2A10960.value )
  {
    px = function->liveThreadRef.px;
    if ( px )
    {
      v3 = px->L;
      if ( v3 )
      {
        if ( L->global != v3->global )
          RBX::throw_runtime_error("Attempt to load a function from a different Lua VM");
      }
    }
  }
  lua_rawgeti(L, -10000, function->functionId);
}


// Address: 0x11e4ed0 | Name: _ZN3RBX3Lua23lua_pushgenericfunctionEP9lua_StateN5boost10shared_ptrINS3_8functionIFNS4_IKNS_10Reflection5TupleEEES9_EEEEE
void __fastcall RBX::Lua::lua_pushgenericfunction(
        lua_State *L,
        boost::shared_ptr<boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> > function)
{
  boost::detail::function::vtable_base *vtable; // r15
  volatile signed __int32 *obj_ptr; // rbx
  _QWORD *v4; // rax

  vtable = function.px->vtable;
  obj_ptr = (volatile signed __int32 *)function.px->functor.obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(obj_ptr + 2, 1u);
  v4 = RBX::Lua::allocUserData(L, off_285AB38, 0x10u, dword_2A0DF48);
  *v4 = vtable;
  v4[1] = obj_ptr;
  if ( obj_ptr )
  {
    _InterlockedAdd(obj_ptr + 2, 1u);
    if ( !_InterlockedSub(obj_ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
      if ( !_InterlockedSub(obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
    }
  }
  lua_pushcclosure(L, callGenericFunctionBridge, 1);
}


// Address: 0x11e4f90 | Name: _ZL25callGenericFunctionBridgeP9lua_State
int __fastcall callGenericFunctionBridge(lua_State *L)
{
  unsigned __int64 *v1; // rax
  unsigned __int64 v2; // rbx
  volatile signed __int32 *v3; // r15
  unsigned __int64 v4; // rsi
  boost::function1<boost::shared_ptr<const RBX::Reflection::Tuple>,boost::shared_ptr<const RBX::Reflection::Tuple> >::result_type v5; // rax
  volatile signed __int32 *v6; // rbx
  int v7; // ebp
  volatile signed __int32 *obj_ptr; // rbx
  volatile signed __int32 *v9; // rbx
  __int64 *a0; // [rsp+8h] [rbp-50h] BYREF
  volatile signed __int32 *v12; // [rsp+10h] [rbp-48h]
  __int64 *v13; // [rsp+18h] [rbp-40h] BYREF
  volatile signed __int32 *v14; // [rsp+20h] [rbp-38h]
  boost::function1<boost::shared_ptr<const RBX::Reflection::Tuple>,boost::shared_ptr<const RBX::Reflection::Tuple> > v15; // [rsp+28h] [rbp-30h] BYREF

  v1 = (unsigned __int64 *)lua_touserdatatagged(L, -10003, dword_2A0DF48);
  if ( !v1 )
    luaL_typerrorL(L, -10003, off_285AB38);
  v2 = *v1;
  v3 = (volatile signed __int32 *)v1[1];
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  RBX::Lua::LuaArguments::getValues(&v13, L);
  a0 = v13;
  v12 = v14;
  if ( v14 )
    _InterlockedAdd(v14 + 2, 1u);
  v4 = v2;
  v5 = boost::function1<boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::Reflection::Tuple const>>::operator()(
         &v15,
         (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(&a0, v2));
  v6 = v12;
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
        v6,
        v4,
        v5.pn.pi_);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( v15.vtable )
    v7 = RBX::Lua::LuaArguments::pushTuple((const RBX::Reflection::Tuple *)v15.vtable, L);
  else
    v7 = 0;
  obj_ptr = (volatile signed __int32 *)v15.functor.obj_ptr;
  if ( v15.functor.obj_ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v15.functor.obj_ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
      if ( !_InterlockedSub(obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
    }
  }
  v9 = v14;
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  return v7;
}


// Address: 0x11e51e0 | Name: _ZN3RBX3Lua15WeakFunctionRefD2Ev
void __fastcall RBX::Lua::WeakFunctionRef::~WeakFunctionRef(RBX::Lua::WeakFunctionRef *this)
{
  int functionId; // esi
  RBX::Lua::detail::LiveThreadRef *px; // rax
  lua_State *L; // rdi
  lua_State *GlobalState; // r14

  this->_vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
  functionId = this->functionId;
  if ( functionId )
  {
    px = this->liveThreadRef.px;
    if ( px )
    {
      L = px->L;
      if ( L )
      {
        if ( stru_2A0F888.value && stru_2A0F8A0.value )
        {
          RBX::ScriptContext::registerUnusedRef(L, functionId);
        }
        else
        {
          GlobalState = RBX::ScriptContext::getGlobalState(L);
          lua_checkstack(GlobalState, 2);
          luaL_unref(GlobalState, -10000, this->functionId);
        }
      }
    }
  }
  RBX::Lua::WeakThreadRef::~WeakThreadRef(this);
}


// Address: 0x11e5280 | Name: _ZN3RBX3Lua15WeakFunctionRefD0Ev
void __fastcall RBX::Lua::WeakFunctionRef::~WeakFunctionRef(RBX::Lua::WeakFunctionRef *this)
{
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(this);
  operator delete(this);
}


// Address: 0x11e52a0 | Name: _ZN3RBX3Lua15WeakFunctionRef9removeRefEv
void __fastcall RBX::Lua::WeakFunctionRef::removeRef(RBX::Lua::WeakFunctionRef *this)
{
  RBX::Lua::detail::LiveThreadRef *px; // rax
  lua_State *L; // rdi
  lua_State *v4; // rdi
  lua_State *GlobalState; // rbx
  RBX::Lua::detail::LiveThreadRef *v6; // rbx

  if ( this->functionId )
  {
    px = this->liveThreadRef.px;
    if ( px )
    {
      if ( px->L )
      {
        if ( byte_2A34B2C )
        {
          FLog::FastLog(byte_2A34B2C, " WeakFunctionRef::removeRef() for node %p", this->node);
          px = this->liveThreadRef.px;
        }
        if ( stru_2A0F888.value && stru_2A0F8A0.value )
        {
          if ( px )
            L = px->L;
          else
            L = 0;
          RBX::ScriptContext::registerUnusedRef(L, this->functionId);
        }
        else
        {
          if ( px )
            v4 = px->L;
          else
            v4 = 0;
          GlobalState = RBX::ScriptContext::getGlobalState(v4);
          lua_checkstack(GlobalState, 2);
          luaL_unref(GlobalState, -10000, this->functionId);
        }
        this->functionId = 0;
      }
    }
  }
  if ( byte_2A34B2C )
    FLog::FastLog(byte_2A34B2C, "WeakThreadRef::removeRef() %p for node %p", this, this->node, 0);
  v6 = this->liveThreadRef.px;
  this->liveThreadRef.px = 0;
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v6);
      operator delete(v6);
    }
  }
}


// Address: 0x11e53c0 | Name: _ZN3RBX3Lua15WeakFunctionRefC2ERKS1_
void __fastcall RBX::Lua::WeakFunctionRef::WeakFunctionRef(
        RBX::Lua::WeakFunctionRef *this,
        const RBX::Lua::WeakFunctionRef *other)
{
  RBX::Lua::detail::LiveThreadRef *px; // rcx
  int v4; // eax
  RBX::Lua::detail::LiveThreadRef *v5; // rax
  lua_State *L; // rdi
  lua_State *GlobalState; // r15

  RBX::Lua::WeakThreadRef::WeakThreadRef(this, other);
  this->_vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
  px = other->liveThreadRef.px;
  v4 = 0;
  if ( px && px->L )
  {
    v5 = this->liveThreadRef.px;
    if ( v5 )
      L = v5->L;
    else
      L = 0;
    GlobalState = RBX::ScriptContext::getGlobalState(L);
    lua_rawgeti(GlobalState, -10000, other->functionId);
    v4 = luaL_ref(GlobalState, -10000);
  }
  this->functionId = v4;
}


// Address: 0x11e5440 | Name: _ZN3RBX3Lua6detail13LiveThreadRefC2EP9lua_State
void __fastcall RBX::Lua::detail::LiveThreadRef::LiveThreadRef(
        RBX::Lua::detail::LiveThreadRef *this,
        lua_State *thread)
{
  this->refs.v = 0;
  _InterlockedAdd(&dword_2A109F8, 1u);
  this->L = thread;
  lua_checkstack(thread, 3);
  lua_pushthread(this->L);
  this->threadId = luaL_ref(this->L, -10000);
}


// Address: 0x11e54a0 | Name: _ZN3RBX3Lua6detail13LiveThreadRefD2Ev
void __fastcall RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(RBX::Lua::detail::LiveThreadRef *this)
{
  lua_State *L; // rdi
  lua_State *GlobalState; // r14

  L = this->L;
  if ( stru_2A0F888.value && stru_2A0F8A0.value )
  {
    RBX::ScriptContext::registerUnusedRef(
      *(RBX::ScriptContext **)(*((_QWORD *)L->userdata + 3) + 8LL),
      L->global,
      this->threadId);
  }
  else
  {
    GlobalState = RBX::ScriptContext::getGlobalState(L);
    lua_checkstack(GlobalState, 2);
    luaL_unref(GlobalState, -10000, this->threadId);
  }
  _InterlockedSub(&dword_2A109F8, 1u);
}


// Address: 0x11e5560 | Name: _ZNK3RBX3Lua15WeakFunctionRefeqERKS1_
bool __fastcall RBX::Lua::WeakFunctionRef::operator==(
        const RBX::Lua::WeakFunctionRef *this,
        const RBX::Lua::WeakFunctionRef *other)
{
  RBX::Lua::detail::LiveThreadRef *px; // rax
  lua_State *L; // rax
  RBX::Lua::detail::LiveThreadRef *v5; // rcx
  lua_State *v6; // rcx

  if ( this->functionId != other->functionId )
    return 0;
  px = this->liveThreadRef.px;
  if ( px )
    L = px->L;
  else
    L = 0;
  v5 = other->liveThreadRef.px;
  if ( v5 )
    v6 = v5->L;
  else
    v6 = 0;
  return L == v6;
}


// Address: 0x11e55a0 | Name: _ZNK3RBX3Lua15WeakFunctionRefneERKS1_
bool __fastcall RBX::Lua::WeakFunctionRef::operator!=(
        const RBX::Lua::WeakFunctionRef *this,
        const RBX::Lua::WeakFunctionRef *other)
{
  bool result; // al
  RBX::Lua::detail::LiveThreadRef *px; // rax
  lua_State *L; // rax
  RBX::Lua::detail::LiveThreadRef *v5; // rcx
  lua_State *v6; // rcx

  result = 1;
  if ( this->functionId == other->functionId )
  {
    px = this->liveThreadRef.px;
    if ( px )
      L = px->L;
    else
      L = 0;
    v5 = other->liveThreadRef.px;
    if ( v5 )
      v6 = v5->L;
    else
      v6 = 0;
    return L != v6;
  }
  return result;
}


// Address: 0x11e55e0 | Name: _ZN3RBX3Lua15WeakFunctionRefaSERKS1_
RBX::Lua::WeakFunctionRef *__fastcall RBX::Lua::WeakFunctionRef::operator=(
        RBX::Lua::WeakFunctionRef *this,
        const RBX::Lua::WeakFunctionRef *other)
{
  RBX::Lua::detail::LiveThreadRef *px; // rax
  lua_State *L; // rdi
  lua_State *GlobalState; // r15
  RBX::Lua::detail::LiveThreadRef *v6; // rcx
  int v7; // eax
  RBX::Lua::detail::LiveThreadRef *v8; // rax
  lua_State *v9; // rdi
  lua_State *v10; // r15

  px = this->liveThreadRef.px;
  if ( px )
  {
    L = px->L;
    if ( L )
    {
      if ( stru_2A0F888.value && stru_2A0F8A0.value )
      {
        RBX::ScriptContext::registerUnusedRef(L, this->functionId);
      }
      else
      {
        GlobalState = RBX::ScriptContext::getGlobalState(L);
        lua_checkstack(GlobalState, 2);
        luaL_unref(GlobalState, -10000, this->functionId);
      }
    }
  }
  RBX::Lua::WeakThreadRef::operator=(this, other);
  v6 = other->liveThreadRef.px;
  v7 = 0;
  if ( v6 && v6->L )
  {
    v8 = this->liveThreadRef.px;
    if ( v8 )
      v9 = v8->L;
    else
      v9 = 0;
    v10 = RBX::ScriptContext::getGlobalState(v9);
    lua_rawgeti(v10, -10000, other->functionId);
    v7 = luaL_ref(v10, -10000);
  }
  this->functionId = v7;
  return this;
}


// Address: 0x11e56b0 | Name: _ZN3RBX3Lua15WeakFunctionRef11protoUnsafeEv
Proto *__fastcall RBX::Lua::WeakFunctionRef::protoUnsafe(RBX::Lua::WeakFunctionRef *this)
{
  RBX::Lua::detail::LiveThreadRef *px; // rax
  lua_State *L; // rdi
  lua_State *GlobalState; // r14
  const void *v5; // rbx

  if ( !this->functionId )
    return 0;
  px = this->liveThreadRef.px;
  if ( !px )
    return 0;
  L = px->L;
  if ( !L )
    return 0;
  GlobalState = RBX::ScriptContext::getGlobalState(L);
  lua_rawgeti(GlobalState, -10000, this->functionId);
  v5 = lua_topointer(GlobalState, -1);
  lua_settop(GlobalState, -2);
  return (Proto *)*((_QWORD *)v5 + 4);
}


// Address: 0x11e5720 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_3Lua15WeakFunctionRefEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Lua::WeakFunctionRef>()
{
  if ( !(_BYTE)byte_2A109B0 && __cxa_guard_acquire(&byte_2A109B0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A10978,
      "Function",
      RBX::Reflection::ReflectionType::ReflectionType_WeakFunctionRef,
      0,
      0,
      0);
    stru_2A10978._vptr$Descriptor = (int (**)(void))&off_28A1BE8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A10978, &dso_handle);
    __cxa_guard_release(&byte_2A109B0);
  }
  return &stru_2A10978;
}


// Address: 0x11e57c0 | Name: _ZN3RBX10Reflection7Variant7convertINS_3Lua15WeakFunctionRefEEERT_v
RBX::Lua::WeakFunctionRef *__fastcall RBX::Reflection::Variant::convert<RBX::Lua::WeakFunctionRef>(
        RBX::Reflection::Variant *this)
{
  __int64 v1; // rsi
  const RBX::Reflection::Type *type; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  RBX::Reflection::TType<RBX::Lua::WeakFunctionRef> *v7; // r14
  const rbx::implementation::type_holder *holder; // rax
  RBX::Lua::WeakFunctionRef v10; // [rsp+0h] [rbp-58h] BYREF

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<void>() == type )
  {
    v10.refs.v = 0;
    _InterlockedAdd(&dword_29D5500, 1u);
    memset(&v10.previous, 0, 36);
    v10._vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
    if ( !(_BYTE)byte_2A0D688 && __cxa_guard_acquire(&byte_2A0D688) )
    {
      xmmword_2A0D670 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Lua::WeakFunctionRef>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Lua::WeakFunctionRef>::moveConstruct_func);
      qword_2A0D680 = (__int64)rbx::implementation::typed_holder<RBX::Lua::WeakFunctionRef>::destruct_func;
      __cxa_guard_release(&byte_2A0D688);
    }
    holder = this->value.holder;
    if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A0D670 )
    {
      RBX::Lua::WeakFunctionRef::operator=((RBX::Lua::WeakFunctionRef *)this->value.data, &v10);
    }
    else
    {
      if ( holder )
      {
        ((void (__fastcall *)(char *, __int64, __int64, __int64, __int64, __int64, int (**)(void), int, RBX::Lua::WeakThreadRef *, RBX::Lua::WeakThreadRef *, RBX::Lua::detail::LiveThreadRef *, RBX::Lua::WeakThreadRef::Node *, int))holder->destruct)(
          this->value.data,
          v1,
          v3,
          v4,
          v5,
          v6,
          v10._vptr$WeakThreadRef,
          v10.refs.v,
          v10.previous,
          v10.next,
          v10.liveThreadRef.px,
          v10.node,
          v10.functionId);
        this->value.holder = 0;
      }
      RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)this->value.data, &v10);
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0D670;
    }
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v10);
    if ( !(_BYTE)byte_2A109B0 && __cxa_guard_acquire(&byte_2A109B0) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A10978,
        "Function",
        RBX::Reflection::ReflectionType::ReflectionType_WeakFunctionRef,
        0,
        0,
        0);
      stru_2A10978._vptr$Descriptor = (int (**)(void))&off_28A1BE8;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A10978, &dso_handle);
      __cxa_guard_release(&byte_2A109B0);
    }
    v7 = &stru_2A10978;
    this->_type = &stru_2A10978;
  }
  else
  {
    v7 = (RBX::Reflection::TType<RBX::Lua::WeakFunctionRef> *)this->_type;
  }
  if ( !(_BYTE)byte_2A109B0 && __cxa_guard_acquire(&byte_2A109B0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A10978,
      "Function",
      RBX::Reflection::ReflectionType::ReflectionType_WeakFunctionRef,
      0,
      0,
      0);
    stru_2A10978._vptr$Descriptor = (int (**)(void))&off_28A1BE8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A10978, &dso_handle);
    __cxa_guard_release(&byte_2A109B0);
  }
  if ( v7 != &stru_2A10978 || !this->value.holder )
    RBX::throw_runtime_error("Unable to cast value to function");
  return (RBX::Lua::WeakFunctionRef *)this->value.data;
}


// Address: 0x11e5a30 | Name: _ZN3RBX10Reflection4Type12getSingletonIN5boost10shared_ptrINS3_8functionIFNS4_IKNS0_5TupleEEES8_EEEEEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>()
{
  if ( !(_BYTE)byte_2A109F0 && __cxa_guard_acquire(&byte_2A109F0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A109B8,
      "GenericFunction",
      RBX::Reflection::ReflectionType::ReflectionType_GenericFunction,
      0,
      0,
      0);
    stru_2A109B8._vptr$Descriptor = (int (**)(void))&off_28A1C28;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A109B8, &dso_handle);
    __cxa_guard_release(&byte_2A109F0);
  }
  return &stru_2A109B8;
}


// Address: 0x11e5ad0 | Name: _ZN3RBX10Reflection7Variant7convertIN5boost10shared_ptrINS3_8functionIFNS4_IKNS0_5TupleEEES8_EEEEEEERT_v
boost::shared_ptr<boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> > *__fastcall RBX::Reflection::Variant::convert<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>(
        RBX::Reflection::Variant *this)
{
  RBX::Reflection::TType<boost::shared_ptr<boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> > > *type; // r14

  type = (RBX::Reflection::TType<boost::shared_ptr<boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> > > *)this->_type;
  if ( !(_BYTE)byte_2A109F0 && __cxa_guard_acquire(&byte_2A109F0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A109B8,
      "GenericFunction",
      RBX::Reflection::ReflectionType::ReflectionType_GenericFunction,
      0,
      0,
      0);
    stru_2A109B8._vptr$Descriptor = (int (**)(void))&off_28A1C28;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A109B8, &dso_handle);
    __cxa_guard_release(&byte_2A109F0);
  }
  if ( type != &stru_2A109B8 || !this->value.holder )
    RBX::throw_runtime_error("The value is not a function");
  return (boost::shared_ptr<boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> > *)this->value.data;
}


// Address: 0x11e5d20 | Name: _GLOBAL__sub_I_ThreadRef.cpp
void __cdecl GLOBAL__sub_I_ThreadRef_cpp()
{
  qword_2A10940 = (__int64)boost::system::generic_category();
  qword_2A10948 = (__int64)boost::system::generic_category();
  qword_2A10950 = (__int64)boost::system::system_category();
  dword_2A10958 = FLog::RegisterLogGroup("ThreadRefCounts", &byte_285AB18, FastVarType::FASTVARTYPE_STATIC);
  stru_2A10960.value = 0;
  stru_2A10960.name = "PreventLuaFunctionMigration";
  dword_2A10970 = FLog::RegisterFlag("PreventLuaFunctionMigration", &stru_2A10960, FastVarType::FASTVARTYPE_DYNAMIC);
  RBX::Lua::WeakThreadRef::sync.sl.v = 0;
}


