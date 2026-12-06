// Address: 0x1bd87d0 | Name: _ZN3RBX12TimerServiceC2Ev
void __fastcall RBX::TimerService::TimerService(RBX::TimerService *this)
{
  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_295F8C8;
  this->descriptor = Class_getDescriptorPtr(this);
  RBX::HeartbeatInstance::HeartbeatInstance(&this->RBX::HeartbeatInstance);
  this->_vptr$EventSource = (int (**)(void))off_295F6D0;
  this->_vptr$HeartbeatInstance = (int (**)(void))&off_295F818;
  this->items.__end_.__prev_ = &this->items.__end_;
  this->items.__end_.__next_ = &this->items.__end_;
  this->items.__size_alloc_.__value_ = 0;
  this->lastTaskId = 0;
}


// Address: 0x1bd8870 | Name: _ZN3RBX12TimerService5delayEN5boost9function0IvEEd
__int64 __fastcall RBX::TimerService::delay(
        RBX::TimerService *this,
        double seconds,
        const boost::function0<void>_0 *a3)
{
  unsigned int lastTaskId; // r14d
  std::list<RBX::TimerService::Item> *p_items; // rbx
  std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer next; // rbp
  std::__list_node_base<RBX::TimerService::Item,void *> *v6; // rbp
  unsigned __int64 obj_ptr; // rax
  std::__list_node_base<RBX::TimerService::Item,void *> *v8; // rbx
  unsigned __int64 v9; // rax
  std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer prev; // rax
  std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer v11; // rax
  void (__fastcall *v12)(char *, char *, __int64); // rax
  boost::function0<void>_0 v14; // [rsp+10h] [rbp-58h] BYREF
  std::__list_node_base<RBX::TimerService::Item,void *> *v15; // [rsp+30h] [rbp-38h]
  unsigned int v16; // [rsp+38h] [rbp-30h]

  ++this->lastTaskId;
  *(_OWORD *)&v14.vtable = 0;
  *(double *)&v14.vtable = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + seconds;
  boost::function0<void>::operator=((boost::function0<void>_0 *)&v14.functor, a3);
  lastTaskId = this->lastTaskId;
  v16 = lastTaskId;
  p_items = &this->items;
  next = this->items.__end_.__next_;
  if ( &this->items == (std::list<RBX::TimerService::Item> *)next )
  {
LABEL_4:
    v6 = (std::__list_node_base<RBX::TimerService::Item,void *> *)operator new(0x40u);
    v6->__prev_ = 0;
    v6[1].__prev_ = (std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer)v14.vtable;
    v6[1].__next_ = 0;
    obj_ptr = (unsigned __int64)v14.functor.obj_ptr;
    if ( v14.functor.obj_ptr )
    {
      v6[1].__next_ = (std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer)v14.functor.obj_ptr;
      if ( (obj_ptr & 1) != 0 )
      {
        v6[3].__prev_ = v15;
        v6[2] = *(std::__list_node_base<RBX::TimerService::Item,void *> *)(&v14.functor.data + 8);
      }
      else
      {
        (*(void (__fastcall **)(bool *, std::__list_node_base<RBX::TimerService::Item,void *> *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
          &v14.functor.type.const_qualified,
          v6 + 2,
          0);
        lastTaskId = v16;
      }
    }
    LODWORD(v6[3].__next_) = lastTaskId;
    v6->__next_ = &p_items->__end_;
    prev = p_items->__end_.__prev_;
    v6->__prev_ = p_items->__end_.__prev_;
    prev->__next_ = v6;
    p_items->__end_.__prev_ = v6;
  }
  else
  {
    while ( *(double *)&next[1].__prev_ <= *(double *)&v14.vtable )
    {
      next = next->__next_;
      if ( p_items == (std::list<RBX::TimerService::Item> *)next )
        goto LABEL_4;
    }
    v8 = (std::__list_node_base<RBX::TimerService::Item,void *> *)operator new(0x40u);
    v8->__prev_ = 0;
    v8[1] = (std::__list_node_base<RBX::TimerService::Item,void *>)(unsigned __int64)v14.vtable;
    v9 = (unsigned __int64)v14.functor.obj_ptr;
    if ( v14.functor.obj_ptr )
    {
      v8[1].__next_ = (std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer)v14.functor.obj_ptr;
      if ( (v9 & 1) != 0 )
      {
        v8[3].__prev_ = v15;
        v8[2] = *(std::__list_node_base<RBX::TimerService::Item,void *> *)(&v14.functor.data + 8);
      }
      else
      {
        (*(void (__fastcall **)(bool *, std::__list_node_base<RBX::TimerService::Item,void *> *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(
          &v14.functor.type.const_qualified,
          v8 + 2,
          0);
        lastTaskId = v16;
      }
    }
    LODWORD(v8[3].__next_) = lastTaskId;
    v11 = next->__prev_;
    v11->__next_ = v8;
    v8->__prev_ = v11;
    next->__prev_ = v8;
    v8->__next_ = next;
  }
  ++this->items.__size_alloc_.__value_;
  if ( v14.functor.obj_ptr )
  {
    if ( (v14.functor.data & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v14.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(v14.functor.bound_memfunc_ptr.gap8, v14.functor.bound_memfunc_ptr.gap8, 2);
    }
    v14.functor.obj_ptr = 0;
  }
  return lastTaskId;
}


// Address: 0x1bd8ab0 | Name: _ZN3RBX12TimerService6cancelEi
void __fastcall RBX::TimerService::cancel(RBX::TimerService *this, const int taskId)
{
  std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer *p_next; // rcx
  RBX::TimerService *v3; // rbx
  int (**v4)(void); // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rax
  void (__fastcall *v6)(boost::scoped_ptr<std::string > *, boost::scoped_ptr<std::string > *, __int64); // rax

  p_next = &this->items.__end_.__next_;
  while ( 1 )
  {
    v3 = (RBX::TimerService *)*p_next;
    if ( &this->items == (std::list<RBX::TimerService::Item> *)*p_next )
      break;
    p_next = (std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer *)&v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>;
    if ( *(_DWORD *)&v3->archivable == taskId )
    {
      v4 = v3->_vptr$EventSource;
      v4[1] = (int (*)(void))v3->weak_this_.px;
      v3->weak_this_.px->RBX::DescribedCreatable<RBX::TimerService,RBX::ServiceInstance>::RBX::ServiceInstance::RBX::Instance::RBX::Reflection::DescribedBase::boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_vptr$EventSource = v4;
      --this->items.__size_alloc_.__value_;
      descriptor = v3->descriptor;
      if ( descriptor && ((unsigned __int8)descriptor & 1) == 0 )
      {
        v6 = *(void (__fastcall **)(boost::scoped_ptr<std::string > *, boost::scoped_ptr<std::string > *, __int64))((unsigned __int64)descriptor & 0xFFFFFFFFFFFFFFFELL);
        if ( v6 )
          v6(&v3->xmlId, &v3->xmlId, 2);
      }
      operator delete(v3);
      return;
    }
  }
}


// Address: 0x1bd8b30 | Name: _ZN3RBX12TimerService11onHeartbeatERKNS_9HeartbeatE
void __fastcall RBX::TimerService::onHeartbeat(RBX::TimerService *this, const RBX::Heartbeat *heartbeat)
{
  std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer next; // rdi
  std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer v4; // rax
  std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer v5; // rbx
  std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer prev; // rax
  std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer v7; // rax
  void (__fastcall *v8)(std::__list_node_base<RBX::TimerService::Item,void *> *, std::__list_node_base<RBX::TimerService::Item,void *> *, __int64); // rax
  RBX::Time v9; // [rsp+0h] [rbp-48h]
  _QWORD v10[8]; // [rsp+8h] [rbp-40h] BYREF

  v9.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  while ( this->items.__size_alloc_.__value_ )
  {
    next = this->items.__end_.__next_;
    if ( v9.sec < *(double *)&next[1].__prev_ )
      break;
    v4 = next[1].__next_;
    if ( !v4 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v10, "call to empty boost::function");
      v10[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v10);
    }
    (*(void (__fastcall **)(std::__list_node_base<RBX::TimerService::Item,void *>::__link_pointer, const RBX::Heartbeat *))(((unsigned __int64)v4 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      next + 2,
      heartbeat);
    v5 = this->items.__end_.__next_;
    prev = v5->__prev_;
    prev->__next_ = v5->__next_;
    v5->__next_->__prev_ = prev;
    --this->items.__size_alloc_.__value_;
    v7 = v5[1].__next_;
    if ( v7 && ((unsigned __int8)v7 & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(std::__list_node_base<RBX::TimerService::Item,void *> *, std::__list_node_base<RBX::TimerService::Item,void *> *, __int64))((unsigned __int64)v7 & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
      {
        heartbeat = (const RBX::Heartbeat *)&v5[2];
        v8(v5 + 2, v5 + 2, 2);
      }
    }
    operator delete(v5);
  }
}


// Address: 0x1bd8ca0 | Name: _ZThn136_N3RBX12TimerService11onHeartbeatERKNS_9HeartbeatE
void __fastcall `non-virtual thunk to'RBX::TimerService::onHeartbeat(
        RBX::TimerService *this,
        const RBX::Heartbeat *heartbeat)
{
  RBX::TimerService::onHeartbeat((RBX::TimerService *)((char *)this - 136), heartbeat);
}


// Address: 0x1bd8cb0 | Name: _Z22Class_getDescriptorPtrPN3RBX12TimerServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::TimerService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A89570;
  if ( !qword_2A89570 )
  {
    if ( !(_BYTE)byte_2A898B8 )
    {
      if ( __cxa_guard_acquire(&byte_2A898B8) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 11;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A89578,
          v2,
          "TimerService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A898B0._vptr$ICreator = (int (**)(void))&off_295F898;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A89580, &stru_2A898B0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::TimerService,true>::~ClassRegistrar,
          &unk_2A89578,
          &dso_handle);
        __cxa_guard_release(&byte_2A898B8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A89578;
    qword_2A89570 = (RBX::Reflection::ClassDescriptor *)&unk_2A89578;
  }
  return result;
}


// Address: 0x1bd8e10 | Name: _Z16Class_getNamePtrPN3RBX12TimerServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::TimerService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A898C0;
  if ( !qword_2A898C0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A898C0 = (RBX::TimerService *)result;
  }
  return result;
}


// Address: 0x1bd9380 | Name: _GLOBAL__sub_I_TimerService.cpp
void __cdecl GLOBAL__sub_I_TimerService_cpp()
{
  qword_2A89558 = (__int64)boost::system::generic_category();
  qword_2A89560 = (__int64)boost::system::generic_category();
  qword_2A89568 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


