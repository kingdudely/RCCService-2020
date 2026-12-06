// Address: 0x11cc0a0 | Name: _ZN3RBX13ScriptContext18ScriptStartOptionsC2ERKS1_
void __fastcall RBX::ScriptContext::ScriptStartOptions::ScriptStartOptions(
        RBX::ScriptContext::ScriptStartOptions *this,
        const RBX::ScriptContext::ScriptStartOptions *a2)
{
  boost::detail::function::vtable_base *vtable; // rax
  boost::detail::function::vtable_base *v3; // rax
  boost::detail::function::vtable_base *v4; // rax

  this->identity = a2->identity;
  this->continuations.successHandler.vtable = 0;
  vtable = a2->continuations.successHandler.vtable;
  if ( vtable )
  {
    this->continuations.successHandler.vtable = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      this->continuations.successHandler.functor = a2->continuations.successHandler.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &a2->continuations.successHandler.functor,
        &this->continuations.successHandler.functor,
        0);
  }
  this->continuations.errorHandler.vtable = 0;
  v3 = a2->continuations.errorHandler.vtable;
  if ( v3 )
  {
    this->continuations.errorHandler.vtable = v3;
    if ( ((unsigned __int8)v3 & 1) != 0 )
      this->continuations.errorHandler.functor = a2->continuations.errorHandler.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v3 & 0xFFFFFFFFFFFFFFFELL))(
        &a2->continuations.errorHandler.functor,
        &this->continuations.errorHandler.functor,
        0);
  }
  this->filter.vtable = 0;
  v4 = a2->filter.vtable;
  if ( v4 )
  {
    this->filter.vtable = v4;
    if ( ((unsigned __int8)v4 & 1) != 0 )
      this->filter.functor = a2->filter.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v4 & 0xFFFFFFFFFFFFFFFELL))(
        &a2->filter.functor,
        &this->filter.functor,
        0);
  }
  this->useModkey = a2->useModkey;
}


// Address: 0x11cc220 | Name: _ZN3RBX13ScriptContext18ScriptStartOptionsD2Ev
void __fastcall RBX::ScriptContext::ScriptStartOptions::~ScriptStartOptions(
        RBX::ScriptContext::ScriptStartOptions *this)
{
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v2)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::function::vtable_base *v3; // rax
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::function::vtable_base *v5; // rax
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax

  vtable = this->filter.vtable;
  if ( vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2(&this->filter.functor, &this->filter.functor, 2);
    }
    this->filter.vtable = 0;
  }
  v3 = this->continuations.errorHandler.vtable;
  if ( v3 )
  {
    if ( ((unsigned __int8)v3 & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v3 & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(&this->continuations.errorHandler.functor, &this->continuations.errorHandler.functor, 2);
    }
    this->continuations.errorHandler.vtable = 0;
  }
  v5 = this->continuations.successHandler.vtable;
  if ( v5 )
  {
    if ( ((unsigned __int8)v5 & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v5 & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(&this->continuations.successHandler.functor, &this->continuations.successHandler.functor, 2);
    }
    this->continuations.successHandler.vtable = 0;
  }
}


// Address: 0x11d3580 | Name: _ZN3RBX13ScriptContext15AssetModuleInfoD2Ev
void __fastcall RBX::ScriptContext::AssetModuleInfo::~AssetModuleInfo(RBX::ScriptContext::AssetModuleInfo *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  __int64 v4; // r15
  __int64 v5; // rbx
  __int64 v6; // rax
  void *v7; // rdi

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 2);
    if ( v5 == v4 )
    {
      v7 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v6 = *(_QWORD *)(v5 - 48);
        v5 -= 48;
        (*(void (__fastcall **)(__int64))(v6 + 8))(v5);
      }
      while ( v4 != v5 );
      v7 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v4;
    operator delete(v7);
  }
}


// Address: 0x1b8ecb0 | Name: _ZN3RBX13ScriptContext18ScriptStartOptions14LuaSyntaxErrorD0Ev
void __fastcall RBX::ScriptContext::ScriptStartOptions::LuaSyntaxError::~LuaSyntaxError(
        RBX::ScriptContext::ScriptStartOptions::LuaSyntaxError *this)
{
  std::runtime_error::~runtime_error(this);
  operator delete(this);
}


