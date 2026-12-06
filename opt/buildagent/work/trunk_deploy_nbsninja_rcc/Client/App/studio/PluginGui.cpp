// Address: 0x1a26d40 | Name: _ZNK3RBX9PluginGui8getTitleEv
RBX::PluginGui *__fastcall RBX::PluginGui::getTitle(RBX::PluginGui *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 904);
  return this;
}


// Address: 0x1a26d60 | Name: _ZN3RBX9PluginGui8setTitleERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PluginGui::setTitle(RBX::PluginGui *this, const std::string *title)
{
  size_t v2; // r8
  const void *v3; // r9
  unsigned __int64 v6; // rcx
  void *v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  char *v11; // rsi

  v6 = *(unsigned __int8 *)title;
  v7 = (void *)(v6 >> 1);
  v8 = v6 >> 1;
  if ( (v6 & 1) != 0 )
    v8 = *((_QWORD *)title + 1);
  v9 = *((unsigned __int8 *)this + 904);
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)this + 114);
  else
    v10 = v9 >> 1;
  if ( v8 != v10 )
    goto LABEL_18;
  if ( (v9 & 1) != 0 )
    v11 = (char *)*((_QWORD *)this + 115);
  else
    v11 = (char *)this + 905;
  if ( (v6 & 1) == 0 )
  {
    if ( !v8 )
      return;
    v6 = 0;
    while ( 1 )
    {
      LODWORD(v8) = *((unsigned __int8 *)title + v6 + 1);
      if ( (_BYTE)v8 != v11[v6] )
        break;
      if ( v7 == (void *)++v6 )
        return;
    }
    goto LABEL_18;
  }
  if ( v8 && memcmp(*((const void **)title + 2), v11, v8) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 904), (int)title, v8, (void *)v6, v2, v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A6B438);
  }
}


// Address: 0x1a26e30 | Name: _ZN3RBX9PluginGui24getRelativeMousePositionEv
G3D::Vector2 __fastcall RBX::PluginGui::getRelativeMousePosition(RBX::PluginGui *this)
{
  return (G3D::Vector2)*((_QWORD *)this + 116);
}


// Address: 0x1a26e40 | Name: _ZN3RBX9PluginGui19bindFunctionToCloseENS_3Lua15WeakFunctionRefE
void __fastcall RBX::PluginGui::bindFunctionToClose(RBX::PluginGui *this, RBX::Lua::WeakFunctionRef *a2)
{
  bool v2; // bl
  volatile signed __int32 *v3; // r14
  __int128 v4; // xmm0
  volatile signed __int32 *v5; // r14
  volatile signed __int32 *v6; // rbx
  RBX::Lua::WeakFunctionRef v7; // [rsp+0h] [rbp-58h] BYREF

  v7.refs.v = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  memset(&v7.previous, 0, 36);
  v7._vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
  v2 = RBX::Lua::WeakFunctionRef::operator==(&v7, a2);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v7);
  if ( v2 )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 118);
    *(_OWORD *)((char *)this + 936) = 0;
    if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
    boost::make_shared<RBX::Lua::WeakFunctionRef,RBX::Lua::WeakFunctionRef&>(&v7, a2);
    v4 = *(_OWORD *)&v7._vptr$WeakThreadRef;
    *(_OWORD *)&v7._vptr$WeakThreadRef = 0;
    v5 = (volatile signed __int32 *)*((_QWORD *)this + 118);
    *(_OWORD *)((char *)this + 936) = v4;
    if ( v5 )
    {
      if ( !_InterlockedSub(v5 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
    v6 = *(volatile signed __int32 **)&v7.refs.v;
    if ( *(_QWORD *)&v7.refs.v )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v7.refs.v + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
}


// Address: 0x1a26f90 | Name: _ZN3RBX9PluginGuiC2Ev
void __fastcall RBX::PluginGui::PluginGui(RBX::PluginGui *this)
{
  RBX::GuiLayerCollector::GuiLayerCollector(this, "PluginGui");
  *(_QWORD *)this = &off_292EBD8;
  *((_QWORD *)this + 16) = &off_292EE10;
  *((_QWORD *)this + 57) = &off_292EE60;
  *((_QWORD *)this + 59) = &off_292EE88;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_292E5A0;
  *((_QWORD *)this + 16) = &off_292E7D8;
  *((_QWORD *)this + 57) = &off_292E828;
  *((_QWORD *)this + 59) = &off_292E850;
  *(_OWORD *)((char *)this + 808) = 0;
  *(_OWORD *)((char *)this + 792) = 0;
  *(_OWORD *)((char *)this + 776) = 0;
  *(_OWORD *)((char *)this + 760) = 0;
  *((_QWORD *)this + 103) = 0;
  *((_BYTE *)this + 809) = 0;
  *((_QWORD *)this + 109) = 0;
  *((_OWORD *)this + 52) = 0;
  *(_OWORD *)((char *)this + 904) = 0;
  *((_QWORD *)this + 115) = 0;
  *((_BYTE *)this + 905) = 0;
  *((_OWORD *)this + 58) = 0;
  *((_QWORD *)this + 118) = 0;
}


// Address: 0x1a270b0 | Name: _ZN3RBX9PluginGui27executeFunctionBoundToCloseEv
void __fastcall RBX::PluginGui::executeFunctionBoundToClose(RBX::PluginGui *this)
{
  RBX::DataModel *v1; // rax
  RBX::DataModel *v2; // r14
  RBX::StudioGameStateType StudioGameStateType; // ebp
  boost::shared_ptr<RBX::PluginGui> v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  volatile signed __int32 *v8; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v9; // rdi
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v11; // rbx
  RBX::DataModel::Task task; // [rsp+0h] [rbp-48h] BYREF
  __int128 v13; // [rsp+20h] [rbp-28h]

  if ( *((_QWORD *)this + 117) )
  {
    v1 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v1 )
    {
      v2 = v1;
      StudioGameStateType = RBX::DataModel::getStudioGameStateType(v1);
      v4 = RBX::shared_from<RBX::PluginGui>(this);
      v8 = (volatile signed __int32 *)*((_QWORD *)&v13 + 1);
      if ( *((_QWORD *)&v13 + 1) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 12LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 12LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 12LL), 1u);
        task.vtable = 0;
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 12LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 12LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 12LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 12LL), 1u);
        *(_OWORD *)&task.functor.obj_ptr = v13;
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 12LL), 1u);
        *((_DWORD *)&task.functor.data + 4) = StudioGameStateType;
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD, RBX::PluginGui *, boost::detail::sp_counted_base *, __int64, __int64, __int64, boost::detail::function::vtable_base *, void *, _QWORD, _DWORD))(**((_QWORD **)&v13 + 1) + 24LL))(
            *((_QWORD *)&v13 + 1),
            this,
            v4.pn.pi_,
            v5,
            v6,
            v7,
            task.vtable,
            task.functor.obj_ptr,
            *((_QWORD *)&task.functor.data + 1),
            *((_DWORD *)&task.functor.data + 4));
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD, RBX::PluginGui *, boost::detail::sp_counted_base *))(**((_QWORD **)&v13 + 1)
                                                                                             + 24LL))(
            *((_QWORD *)&v13 + 1),
            this,
            v4.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD, RBX::PluginGui *, boost::detail::sp_counted_base *))(**((_QWORD **)&v13 + 1)
                                                                                             + 24LL))(
            *((_QWORD *)&v13 + 1),
            this,
            v4.pn.pi_);
        task.vtable = (boost::detail::function::vtable_base *)&stru_292E888;
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD, RBX::PluginGui *, boost::detail::sp_counted_base *))(**((_QWORD **)&v13 + 1)
                                                                                             + 24LL))(
            *((_QWORD *)&v13 + 1),
            this,
            v4.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD, RBX::PluginGui *, boost::detail::sp_counted_base *))(**((_QWORD **)&v13 + 1)
                                                                                             + 24LL))(
            *((_QWORD *)&v13 + 1),
            this,
            v4.pn.pi_);
      }
      else
      {
        *(_OWORD *)&task.functor.obj_ptr = (unsigned __int64)v13;
        *((_DWORD *)&task.functor.data + 4) = StudioGameStateType;
        task.vtable = (boost::detail::function::vtable_base *)&stru_292E888;
      }
      v9.pn.pi_ = (boost::detail::sp_counted_base *)&task;
      v9.px = v2;
      RBX::DataModel::submitTask(v9, 1u);
      if ( task.vtable )
      {
        if ( ((__int64)task.vtable & 1) == 0 )
        {
          v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)task.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v10 )
            v10(&task.functor, &task.functor, 2);
        }
        task.vtable = 0;
      }
      if ( v8 )
      {
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
      v11 = (volatile signed __int32 *)*((_QWORD *)&v13 + 1);
      if ( *((_QWORD *)&v13 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
  }
}


// Address: 0x1a27350 | Name: _ZNK3RBX9PluginGui15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::PluginGui::verifySetParent(const RBX::PluginGui *this, const RBX::Instance *instance)
{
  RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *v3; // rbx
  RBX *exception; // rbx

  if ( instance )
  {
    descriptor = instance->descriptor;
    if ( descriptor != Class_getDescriptorPtr(0) )
    {
      v3 = instance->descriptor;
      if ( v3 != Class_getDescriptorPtr(0) )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(exception, "Parent of PluginGui must be PluginGuiService or RobloxPluginGuiService!");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
    }
  }
}


// Address: 0x1a273d0 | Name: _ZN3RBX9PluginGui14setPluginGuiIdENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PluginGui::setPluginGuiId(__int64 a1, int a2, int a3, void *a4, size_t a5, const void *a6)
{
  std::string::operator=((soap *)(a1 + 808), a2, a3, a4, a5, a6);
}


// Address: 0x1a273e0 | Name: _ZNK3RBX9PluginGui14getPluginGuiIdEv
RBX::PluginGui *__fastcall RBX::PluginGui::getPluginGuiId(RBX::PluginGui *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 808);
  return this;
}


// Address: 0x1a27400 | Name: _ZN3RBX9PluginGui15setSourcePluginEPNS_6PluginE
void __fastcall RBX::PluginGui::setSourcePlugin(RBX::PluginGui *this, RBX::Plugin *plugin)
{
  *((_QWORD *)this + 104) = plugin;
}


// Address: 0x1a27410 | Name: _ZNK3RBX9PluginGui15getSourcePluginEv
RBX::Plugin *__fastcall RBX::PluginGui::getSourcePlugin(const RBX::PluginGui *this)
{
  return (RBX::Plugin *)*((_QWORD *)this + 104);
}


// Address: 0x1a27420 | Name: _ZN3RBX9PluginGui26setOnHostedSuccessFunctionEN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEEEEE
void __fastcall RBX::PluginGui::setOnHostedSuccessFunction(
        RBX::PluginGui *this,
        const boost::function<void (boost::shared_ptr<RBX::Instance>)>::self_type_1 *a2)
{
  boost::function<void ()(boost::shared_ptr<RBX::Instance>)>::operator=(
    (boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)((char *)this + 840),
    a2);
}


// Address: 0x1a27430 | Name: _ZN3RBX9PluginGui24setOnHostedErrorFunctionEN5boost8functionIFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEE
void __fastcall RBX::PluginGui::setOnHostedErrorFunction(
        RBX::PluginGui *this,
        const boost::function<void (std::string)>::self_type *a2)
{
  boost::function<void ()(std::string)>::operator=((boost::function<void (std::string)>_0 *)((char *)this + 872), a2);
}


// Address: 0x1a27440 | Name: _ZN3RBX9PluginGui15onHostedSuccessEv
void __fastcall RBX::PluginGui::onHostedSuccess(RBX::PluginGui *this)
{
  boost::shared_ptr<RBX::PluginGui> v1; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> v3; // [rsp+0h] [rbp-38h]
  boost::shared_ptr<RBX::Instance> a0; // [rsp+10h] [rbp-28h] BYREF

  v1 = RBX::shared_from<RBX::PluginGui>(this);
  a0 = v3;
  boost::function1<void,boost::shared_ptr<RBX::Instance>>::operator()(
    (const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)((char *)this + 840),
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v1.pn.pi_, &a0));
  pi = a0.pn.pi_;
  if ( a0.pn.pi_ && !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1a27560 | Name: _ZN3RBX9PluginGui13onHostedErrorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PluginGui::onHostedError(__int64 a1, __int64 a2)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  std::string::basic_string(&v2, a2);
  boost::function1<void,std::string>::operator()((_QWORD *)(a1 + 872), &v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1a275c0 | Name: _ZN3RBX9PluginGui7processERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::PluginGui::process(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::PluginGui *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v3; // xmm0

  if ( *((_DWORD *)event->px + 32) == 4 )
  {
    *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
    *((_DWORD *)this + 232) = v3.m128_i32[0];
    *((_DWORD *)this + 233) = _mm_shuffle_ps(v3, v3, 77).m128_u32[0];
  }
  RBX::GuiLayerCollector::process(retstr, this, event);
  return retstr;
}


// Address: 0x1a27630 | Name: _Z22Class_getDescriptorPtrPN3RBX9PluginGuiE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PluginGui *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A6B588;
  if ( !qword_2A6B588 )
  {
    if ( !(_BYTE)byte_2A6B8C8 )
    {
      if ( __cxa_guard_acquire(&byte_2A6B8C8) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A6B590,
          DescriptorPtr,
          "PluginGui",
          0,
          attributes,
          RBX::Security::Permissions::Plugin,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A6B590, &dso_handle);
        __cxa_guard_release(&byte_2A6B8C8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A6B590;
    qword_2A6B588 = (RBX::Reflection::ClassDescriptor *)&unk_2A6B590;
  }
  return result;
}


// Address: 0x1a27720 | Name: _Z16Class_getNamePtrPN3RBX9PluginGuiE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PluginGui *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A6B8D0;
  if ( !qword_2A6B8D0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A6B8D0 = result;
  }
  return result;
}


// Address: 0x1a28bb0 | Name: _GLOBAL__sub_I_PluginGui.cpp
void __cdecl GLOBAL__sub_I_PluginGui_cpp()
{
  RBX::PluginGui *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  std::tuple<RBX::Lua::WeakFunctionRef> attributes; // [rsp+0h] [rbp-C8h] BYREF
  RBX::Lua::WeakThreadRef *v10; // [rsp+38h] [rbp-90h]
  unsigned __int64 v11; // [rsp+60h] [rbp-68h]
  __int64 v12; // [rsp+68h] [rbp-60h]
  RBX::Lua::WeakFunctionRef other; // [rsp+70h] [rbp-58h] BYREF
  RBX::Reflection::Descriptor::Attributes v14; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v15; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v16; // 0:r8.1,8:r9.8

  qword_2A6B420 = (__int64)boost::system::generic_category();
  qword_2A6B428 = (__int64)boost::system::generic_category();
  qword_2A6B430 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_292EA08;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::PluginGui::getTitle;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::PluginGui::setTitle;
  LOBYTE(attributes.__base_.__value_.node) = 0;
  *(_QWORD *)&attributes.__base_.__value_.functionId = 0;
  LODWORD(v10) = 31;
  v3 = RBX::Reflection::Type::getSingleton<std::string>();
  attributes.__base_.__value_.previous = v10;
  *(__m128i *)&attributes.__base_.__value_._vptr$WeakThreadRef = _mm_loadu_si128((const __m128i *)&attributes.__base_.__value_.node);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A6B438,
    DescriptorPtr,
    v3,
    "Title",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&attributes.__base_.__value_._vptr$WeakThreadRef,
    RBX::Security::Permissions::None,
    0);
  stru_2A6B438._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A6B488 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A6B438.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A6B438._vptr$Descriptor + 3))(&stru_2A6B438) )
    *((_BYTE *)&stru_2A6B438.security + 4) &= 0xF3u;
  stru_2A6B438._vptr$Descriptor = (int (**)(void))&off_292E948;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A6B438,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::PluginGui *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A6B490,
    v4,
    "GetRelativeMousePosition",
    RBX::Security::Permissions::Plugin,
    v14);
  qword_2A6B490[0] = &off_292EA68;
  xmmword_2A6B4F8 = (unsigned __int64)RBX::PluginGui::getRelativeMousePosition;
  qword_2A6B4D0 = (__int64)RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A6B490, &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  RBX::Reflection::EventDesc<RBX::PluginGui,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::PluginGui::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PluginGui,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::PluginGui::*> *)&unk_2863FE8,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[45],
    "WindowFocusReleased",
    RBX::Security::Permissions::Plugin,
    v15);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2863FE8, &dso_handle);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  RBX::Reflection::EventDesc<RBX::PluginGui,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::PluginGui::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PluginGui,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::PluginGui::*> *)&unk_2864050,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[45].bitLength,
    "WindowFocused",
    RBX::Security::Permissions::Plugin,
    v16);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2864050, &dso_handle);
  LOBYTE(attributes.__base_.__value_.node) = 0;
  *(_QWORD *)&attributes.__base_.__value_.functionId = 0;
  RBX::Reflection::EventDesc<RBX::PluginGui,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),rbx::signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,rbx::signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)> RBX::PluginGui::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PluginGui,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> RBX::PluginGui::*> *)&unk_28640B8,
    (rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> *)&inputbuff.encodingTable[46],
    "PluginDragEntered",
    "dragData",
    RBX::Security::Permissions::Plugin,
    v5,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes.__base_.__value_.node);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28640B8, &dso_handle);
  LOBYTE(attributes.__base_.__value_.node) = 0;
  *(_QWORD *)&attributes.__base_.__value_.functionId = 0;
  RBX::Reflection::EventDesc<RBX::PluginGui,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),rbx::signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,rbx::signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)> RBX::PluginGui::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PluginGui,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> RBX::PluginGui::*> *)&unk_2864120,
    (rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> *)&inputbuff.encodingTable[46].bitLength,
    "PluginDragMoved",
    "dragData",
    RBX::Security::Permissions::Plugin,
    v6,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes.__base_.__value_.node);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2864120, &dso_handle);
  LOBYTE(attributes.__base_.__value_.node) = 0;
  *(_QWORD *)&attributes.__base_.__value_.functionId = 0;
  RBX::Reflection::EventDesc<RBX::PluginGui,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),rbx::signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,rbx::signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)> RBX::PluginGui::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PluginGui,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> RBX::PluginGui::*> *)&unk_2864188,
    (rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> *)&inputbuff.encodingTable[47],
    "PluginDragLeft",
    "dragData",
    RBX::Security::Permissions::Plugin,
    v7,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes.__base_.__value_.node);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2864188, &dso_handle);
  LOBYTE(attributes.__base_.__value_.node) = 0;
  *(_QWORD *)&attributes.__base_.__value_.functionId = 0;
  RBX::Reflection::EventDesc<RBX::PluginGui,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),rbx::signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,rbx::signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)> RBX::PluginGui::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PluginGui,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> RBX::PluginGui::*> *)&unk_28641F0,
    (rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> *)&inputbuff.encodingTable[47].bitLength,
    "PluginDragDropped",
    "dragData",
    RBX::Security::Permissions::Plugin,
    v8,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)attributes.__base_.__value_.node);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28641F0, &dso_handle);
  other.refs.v = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  memset(&other.previous, 0, 36);
  other._vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
  RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&attributes.__base_.__value_.node, &other);
  LOBYTE(v11) = 0;
  v12 = 0;
  *(_OWORD *)&attributes.__base_.__value_.refs.v = v11;
  LODWORD(attributes.__base_.__value_._vptr$WeakThreadRef) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PluginGui,void ()(RBX::Lua::WeakFunctionRef),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PluginGui,void (RBX::Lua::WeakFunctionRef),1> *)&unk_2A6B508,
    (RBX::Reflection::BoundFuncDesc<RBX::PluginGui,void (RBX::Lua::WeakFunctionRef),1>::FunctionPtr)RBX::PluginGui::bindFunctionToClose,
    0,
    "BindToClose",
    "function",
    (const RBX::Lua::WeakFunctionRef *)&attributes.__base_.__value_.node,
    attributes);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&attributes.__base_.__value_.node);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&other);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PluginGui,void ()(RBX::Lua::WeakFunctionRef),1>::~BoundFuncDesc,
    &unk_2A6B508,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


