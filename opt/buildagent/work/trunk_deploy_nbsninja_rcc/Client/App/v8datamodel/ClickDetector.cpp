// Address: 0x1537ee0 | Name: _ZNK3RBX13ClickDetector13getCursorIconEv
RBX::ClickDetector *__fastcall RBX::ClickDetector::getCursorIcon(RBX::ClickDetector *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 176);
  return this;
}


// Address: 0x1537f00 | Name: _ZN3RBX13ClickDetector13setCursorIconENS_9TextureIdE
void __fastcall RBX::ClickDetector::setCursorIcon(__int64 a1, const RBX::ContentId *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( stru_2A29BD8.value && RBX::operator!=(a2, (const RBX::ContentId *)(a1 + 176)) )
    std::string::operator=((soap *)(a1 + 176), (int)a2, v2, v3, v4, v5);
}


// Address: 0x1537f40 | Name: _ZN3RBX13ClickDetectorC2Ev
void __fastcall RBX::ClickDetector::ClickDetector(RBX::ClickDetector *this)
{
  volatile signed __int32 *v1; // r14
  char v2; // [rsp+0h] [rbp-38h] BYREF
  char v3[15]; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28C0E28;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *((_QWORD *)this + 17) = -1;
  *((_DWORD *)this + 36) = -1;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_QWORD *)this = &off_28C0890;
  *((_QWORD *)this + 16) = &off_28C09E0;
  *((_DWORD *)this + 42) = 1107296256;
  *((_WORD *)this + 86) = 0;
  RBX::ContentId::ContentId((RBX::ClickDetector *)((char *)this + 176), (const char *)&uri_string);
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *((_QWORD *)this + 33) = 0;
  ptr = 0;
  v2 = 26;
  strcpy(v3, "ClickDetector");
  v3[14] = 0;
  (*(void (__fastcall **)(RBX::ClickDetector *, char *))(*(_QWORD *)this + 112LL))(this, &v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  *(_OWORD *)((char *)this + 200) = 0;
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x1538180 | Name: _ZN3RBX13ClickDetector17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::ClickDetector::onServiceProvider(
        RBX::ClickDetector *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v6; // rdi
  unsigned int v7; // ebp
  void *v8; // rbx
  volatile signed __int32 *v9; // rax
  void *v10; // rdi
  volatile signed __int32 *v11; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v13; // [rsp+10h] [rbp-28h]

  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(newProvider)->px;
    if ( px )
      RBX::UserInputService::incrementClickDetectorCount((RBX::UserInputService *)px, 1);
  }
  if ( oldProvider )
  {
    v6 = RBX::ServiceProvider::refByClass<RBX::UserInputService>(oldProvider)->px;
    if ( v6 )
      RBX::UserInputService::incrementClickDetectorCount((RBX::UserInputService *)v6, -1);
  }
  if ( newProvider )
  {
    if ( RBX::Network::Server::serverIsPresent((const RBX::Instance *)newProvider, 1) )
    {
      if ( oldProvider )
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 33);
      RBX::shared_from<RBX::ClickDetector>(this);
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 32);
      v7 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v8 = operator new(0x38u);
      *(_QWORD *)v8 = 0x100000000LL;
      *((_QWORD *)v8 + 1) = rbx::signals::slot_with_functor<RBX::ClickDetector::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,boost::shared_ptr<RBX::Instance>,int>::do_call;
      *((_QWORD *)v8 + 2) = rbx::signals::slot_with_functor<RBX::ClickDetector::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,boost::shared_ptr<RBX::Instance>,int>::do_dtor;
      *((_QWORD *)v8 + 3) = 0;
      *((_QWORD *)v8 + 4) = (char *)this + 248;
      *((void **)v8 + 5) = ptr[1];
      v9 = v13;
      *((_QWORD *)v8 + 6) = v13;
      if ( v9 )
        _InterlockedAdd(v9 + 2, 1u);
      rbx::signals::signal_base::insert((rbx::signals::signal_base *)this + 31, (rbx::signals::slot_base *)v8);
      ptr[0] = v8;
      _InterlockedAdd((volatile signed __int32 *)v8 + 1, 1u);
      RBX::Memory::setCurrentCategory(v7);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 33, (const rbx::signals::connection *)ptr);
      v10 = ptr[0];
      if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
        operator delete(v10);
      v11 = v13;
      if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
  }
  else if ( oldProvider && RBX::Network::Server::serverIsPresent((const RBX::Instance *)oldProvider, 1) )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 33);
  }
}


// Address: 0x15383b0 | Name: _ZN3RBX13ClickDetector20mouseActionReplicateEN5boost10shared_ptrINS_8InstanceEEEi
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::ClickDetector::mouseActionReplicate(
        RBX::ClickDetector *this,
        boost::shared_ptr<RBX::Instance> instance,
        int action)
{
  boost::detail::sp_counted_base *px; // rcx OVERLAPPED
  boost::shared_ptr<RBX::Instance> *p_args; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v6; // rcx OVERLAPPED
  boost::shared_ptr<RBX::Instance> *v7; // rdx
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // rcx OVERLAPPED
  boost::shared_ptr<RBX::Instance> *v10; // rdx
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_counted_base *v12; // rcx OVERLAPPED
  boost::shared_ptr<RBX::Instance> *v13; // rdx
  boost::detail::sp_counted_base *v14; // rbx
  boost::shared_ptr<RBX::Instance> v15; // [rsp+8h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> v16; // [rsp+18h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::Instance> v17; // [rsp+28h] [rbp-30h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+38h] [rbp-20h] BYREF

  switch ( LODWORD(instance.pn.pi_) )
  {
    case 0:
      args.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
      px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
      args.pn.pi_ = px;
      if ( px )
        _InterlockedAdd(&px->use_count_, 1u);
      p_args = &args;
      RBX::Reflection::EventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*>::fireEvent(
        (const RBX::Reflection::EventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*> *)&unk_285CDC8,
        this,
        *(boost::shared_ptr<RBX::Instance> *)(&px - 1));
      pi = args.pn.pi_;
      if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      break;
    case 1:
      v17.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
      v12 = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
      v17.pn.pi_ = v12;
      if ( v12 )
        _InterlockedAdd(&v12->use_count_, 1u);
      v13 = &v17;
      RBX::Reflection::EventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*>::fireEvent(
        (const RBX::Reflection::EventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*> *)&unk_285CF00,
        this,
        *(boost::shared_ptr<RBX::Instance> *)(&v12 - 1));
      v14 = v17.pn.pi_;
      if ( v17.pn.pi_ )
      {
        if ( !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
          if ( !_InterlockedSub(&v14->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
        }
      }
      break;
    case 2:
      v16.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
      v6 = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
      v16.pn.pi_ = v6;
      if ( v6 )
        _InterlockedAdd(&v6->use_count_, 1u);
      v7 = &v16;
      RBX::Reflection::EventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*>::fireEvent(
        (const RBX::Reflection::EventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*> *)&unk_285CF68,
        this,
        *(boost::shared_ptr<RBX::Instance> *)(&v6 - 1));
      v8 = v16.pn.pi_;
      if ( v16.pn.pi_ )
      {
        if ( !_InterlockedSub(&v16.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
          if ( !_InterlockedSub(&v8->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
        }
      }
      break;
    case 3:
      v15.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
      v9 = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
      v15.pn.pi_ = v9;
      if ( v9 )
        _InterlockedAdd(&v9->use_count_, 1u);
      v10 = &v15;
      RBX::Reflection::EventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*>::fireEvent(
        (const RBX::Reflection::EventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*> *)&unk_285CE98,
        this,
        *(boost::shared_ptr<RBX::Instance> *)(&v9 - 1));
      v11 = v15.pn.pi_;
      if ( v15.pn.pi_ )
      {
        if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
          if ( !_InterlockedSub(&v11->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
        }
      }
      break;
    default:
      return;
  }
}


// Address: 0x1538680 | Name: _ZN3RBX21containsClickDetectorEPNS_8InstanceE
bool __fastcall RBX::containsClickDetector(RBX::Instance *instance)
{
  __int64 v1; // r15
  unsigned __int64 i; // r12
  _QWORD *px; // rax
  __int64 v4; // rax
  __int64 v5; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = 0;
  for ( i = 0; ; ++i )
  {
    px = instance->children.object.px;
    if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
      break;
    v4 = *(_QWORD *)(*px + v1);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 24);
      DescriptorPtr = Class_getDescriptorPtr((RBX::ClickDetector *)instance);
      if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        return 1;
    }
    v1 += 16;
  }
  return 0;
}


// Address: 0x1538720 | Name: _ZN3RBX29ancestorContainsClickDetectorEPNS_8InstanceE
__int64 __fastcall RBX::ancestorContainsClickDetector(RBX::ClickDetector *a1)
{
  RBX::ClickDetector *v1; // r15
  __int64 v2; // r14
  unsigned __int64 i; // r12
  _QWORD *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax

  v1 = a1;
  while ( 1 )
  {
    v2 = 0;
    for ( i = 0; ; ++i )
    {
      v4 = (_QWORD *)*((_QWORD *)v1 + 9);
      if ( !v4 || i >= (__int64)(v4[1] - *v4) >> 4 )
        break;
      v5 = *(_QWORD *)(*v4 + v2);
      if ( v5 )
      {
        v6 = *(_QWORD *)(v5 + 24);
        DescriptorPtr = Class_getDescriptorPtr(a1);
        if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          LOBYTE(v2) = 1;
          return (unsigned int)v2;
        }
      }
      v2 += 16;
    }
    v1 = (RBX::ClickDetector *)*((_QWORD *)v1 + 11);
    if ( !v1 )
      break;
    v8 = *((_QWORD *)v1 + 3);
    LODWORD(v2) = 0;
    a1 = 0;
    v9 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                            + 364) )
      return (unsigned int)v2;
  }
  LODWORD(v2) = 0;
  return (unsigned int)v2;
}


// Address: 0x1538800 | Name: _ZN3RBX19renderClickDetectorEN5boost10shared_ptrINS_8InstanceEEEPNS_5AdornEi
void __fastcall RBX::renderClickDetector(boost::shared_ptr<RBX::Instance> descendant, RBX::Adorn *adorn, int cycle)
{
  RBX::PartInstance *v3; // rbx
  int v4; // r15d
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v7; // eax
  G3D::Color4 v8; // [rsp+0h] [rbp-98h] BYREF
  RBX::Part v9; // [rsp+10h] [rbp-88h] BYREF

  v3 = (RBX::PartInstance *)descendant.px->_vptr$EventSource;
  if ( descendant.px->_vptr$EventSource )
  {
    v4 = (int)adorn;
    descriptor = v3->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v7 = 30 - v4;
      if ( v4 < 15 )
        v7 = v4;
      v8.r = 1.0 - (float)((float)v7 / 15.0);
      v8.g = (float)v7 / 15.0;
      *(_QWORD *)&v8.b = 0x3F8000003F000000LL;
      RBX::PartInstance::getPart(&v9, v3);
      RBX::Draw::selectionBox(&v9, (RBX::Adorn *)descendant.pn.pi_, &v8, 0.15000001);
    }
  }
}


// Address: 0x15388c0 | Name: _ZN3RBX13ClickDetector13render3dAdornEPNS_5AdornE
void __fastcall RBX::ClickDetector::render3dAdorn(RBX::ClickDetector *this, RBX::Adorn *adorn)
{
  ;
}


// Address: 0x15388d0 | Name: _ZThn128_N3RBX13ClickDetector13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::ClickDetector::render3dAdorn(RBX::ClickDetector *this, RBX::Adorn *adorn)
{
  ;
}


// Address: 0x15388e0 | Name: _ZN3RBX13ClickDetector14fireMouseClickEfPNS_6PlayerE
void __fastcall RBX::ClickDetector::fireMouseClick(
        RBX::ClickDetector *this,
        float a2,
        float distance,
        RBX::Player *player)
{
  boost::shared_ptr<RBX::Instance> v4; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rbx
  int v7; // r8d
  boost::detail::sp_counted_base *v8; // rbx
  volatile signed __int32 *v9; // rbx
  boost::shared_ptr<RBX::Instance> v10; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> v11; // [rsp+10h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+20h] [rbp-28h] BYREF

  if ( *((float *)this + 42) > a2 )
  {
    RBX::shared_from<RBX::Player>(&v10, player);
    args = v10;
    v10 = 0;
    v4.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
    RBX::Reflection::EventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*>::fireEvent(
      (const RBX::Reflection::EventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*> *)&unk_285CDC8,
      this,
      v4);
    pi = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v6 = (volatile signed __int32 *)v10.pn.pi_;
    if ( v10.pn.pi_ )
    {
      if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    RBX::shared_from<RBX::Player>(&v10, player);
    v11 = v10;
    v10 = 0;
    RBX::Reflection::RemoteEventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,int)> RBX::ClickDetector::*>::fireAndReplicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,int)> RBX::ClickDetector::*> *)qword_285CFD0,
      this,
      (boost::shared_ptr<RBX::Instance>)(unsigned __int64)&v11,
      v7);
    v8 = v11.pn.pi_;
    if ( v11.pn.pi_ )
    {
      if ( !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
    v9 = (volatile signed __int32 *)v10.pn.pi_;
    if ( v10.pn.pi_ && !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
}


// Address: 0x1538b10 | Name: _ZN3RBX13ClickDetector19fireRightMouseClickEfPNS_6PlayerE
void __fastcall RBX::ClickDetector::fireRightMouseClick(
        RBX::ClickDetector *this,
        float a2,
        float distance,
        RBX::Player *player)
{
  boost::shared_ptr<RBX::Instance> v4; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rbx
  boost::shared_ptr<RBX::Instance> v7; // rdx
  int v8; // r8d
  boost::detail::sp_counted_base *v9; // rbx
  volatile signed __int32 *v10; // rbx
  boost::shared_ptr<RBX::Instance> v11; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> v12; // [rsp+10h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+20h] [rbp-28h] BYREF

  if ( *((float *)this + 42) > a2 )
  {
    RBX::shared_from<RBX::Player>(&v11, player);
    args = v11;
    v11 = 0;
    v4.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
    RBX::Reflection::EventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*>::fireEvent(
      (const RBX::Reflection::EventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*> *)&unk_285CE98,
      this,
      v4);
    pi = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v6 = (volatile signed __int32 *)v11.pn.pi_;
    if ( v11.pn.pi_ )
    {
      if ( !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    RBX::shared_from<RBX::Player>(&v11, player);
    v12 = v11;
    v11 = 0;
    v7.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v12;
    v7.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 3);
    RBX::Reflection::RemoteEventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,int)> RBX::ClickDetector::*>::fireAndReplicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,int)> RBX::ClickDetector::*> *)qword_285CFD0,
      this,
      v7,
      v8);
    v9 = v12.pn.pi_;
    if ( v12.pn.pi_ )
    {
      if ( !_InterlockedSub(&v12.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
        if ( !_InterlockedSub(&v9->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
      }
    }
    v10 = (volatile signed __int32 *)v11.pn.pi_;
    if ( v11.pn.pi_ && !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
}


// Address: 0x1538d50 | Name: _ZN3RBX13ClickDetector16updateMouseStateEfNS0_23ClickDetectorMouseStateEPNS_6PlayerE
__int64 __fastcall RBX::ClickDetector::updateMouseState(
        RBX::ClickDetector *this,
        float distance,
        RBX::ClickDetector::ClickDetectorMouseState changedState,
        RBX::Player *player,
        float a5)
{
  unsigned int v5; // ebx

  if ( *((_QWORD *)this + 25) )
  {
    LOBYTE(v5) = 1;
    switch ( changedState )
    {
      case RBX::ClickDetector::ClickDetectorMouseState::LeftMouseDown:
        *((_BYTE *)this + 172) = 1;
        break;
      case RBX::ClickDetector::ClickDetectorMouseState::LeftMouseUp:
        if ( *((_BYTE *)this + 172) )
          RBX::ClickDetector::fireMouseClick(this, distance, a5, player);
        break;
      case RBX::ClickDetector::ClickDetectorMouseState::RightMouseDown:
        *((_BYTE *)this + 173) = 1;
        break;
      case RBX::ClickDetector::ClickDetectorMouseState::RightMouseUp:
        if ( *((_BYTE *)this + 173) )
          RBX::ClickDetector::fireRightMouseClick(this, distance, a5, player);
        break;
      default:
        return v5;
    }
  }
  else
  {
    return 0;
  }
  return v5;
}


// Address: 0x1538dc0 | Name: _ZN3RBX13ClickDetector11isClickableEN5boost10shared_ptrINS_12PartInstanceEEEfbPNS_6PlayerEPPS0_
__int64 __fastcall RBX::ClickDetector::isClickable(
        boost::shared_ptr<RBX::PartInstance> part,
        float distanceToCharacter,
        RBX::Player *raiseClickedEvent,
        RBX::Player *player,
        RBX::ClickDetector **clickDetector,
        float a6)
{
  int (**v6)(void); // r15
  volatile signed __int32 *px; // r12
  volatile signed __int32 *v8; // r14
  int (*v9)(void); // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (*v11)(void); // rax
  RBX::Player **v12; // rbx
  RBX::Player **v13; // r14
  RBX::Player *v14; // rbp
  __int64 v15; // r13
  RBX::Reflection::ClassDescriptor *v16; // rax
  RBX::Player *v17; // rsi
  boost::shared_ptr<RBX::ClickDetector> v18; // rax
  RBX::ClickDetector *v19; // rdi
  volatile signed __int32 *v20; // rbp
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbp
  RBX::ClickDetector *v24[2]; // [rsp+10h] [rbp-58h] BYREF
  int pi; // [rsp+24h] [rbp-44h]
  RBX::Player *v26; // [rsp+28h] [rbp-40h]
  RBX::Player *v27; // [rsp+30h] [rbp-38h]

  v27 = player;
  v26 = raiseClickedEvent;
  pi = (int)part.pn.pi_;
  v6 = part.px->_vptr$EventSource;
  px = (volatile signed __int32 *)part.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( v6 )
  {
    v8 = px;
    while ( 1 )
    {
      px = v8;
      v9 = v6[3];
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v11 = v6[9];
      if ( !v11
        || (v12 = *(RBX::Player ***)v11, v13 = (RBX::Player **)*((_QWORD *)v11 + 1), *(RBX::Player ***)v11 == v13) )
      {
LABEL_11:
        v14 = 0;
      }
      else
      {
        while ( 1 )
        {
          v14 = *v12;
          if ( *v12 )
          {
            v15 = *((_QWORD *)v14 + 3);
            v16 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v15 + 726) - (unsigned int)*((unsigned __int16 *)v16 + 363) <= *((unsigned __int16 *)v16 + 364) )
              break;
          }
          v12 += 2;
          if ( v13 == v12 )
            goto LABEL_11;
        }
      }
      v17 = v14;
      v18 = RBX::shared_from<RBX::ClickDetector>(v14);
      v19 = v24[0];
      if ( v24[0] && *((float *)v24[0] + 42) > distanceToCharacter )
      {
        if ( (_BYTE)pi )
        {
          v17 = v26;
          RBX::ClickDetector::fireMouseClick(v24[0], distanceToCharacter, a6, v26);
          v19 = v24[0];
        }
        *(_QWORD *)v27 = v19;
        v22 = (volatile signed __int32 *)v24[1];
        if ( v24[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)v24[1] + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::Player *, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
              v22,
              v17,
              v18.pn.pi_);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
        }
        LOBYTE(v22) = 1;
        if ( px )
          goto LABEL_28;
        return (unsigned int)v22;
      }
      v20 = (volatile signed __int32 *)v24[1];
      if ( v24[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v24[1] + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Player *, boost::detail::sp_counted_base *))(*(_QWORD *)v20 + 16LL))(
            v20,
            v17,
            v18.pn.pi_);
          if ( !_InterlockedSub(v20 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
        }
      }
      RBX::shared_from<RBX::Instance>(
        (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v24,
        (RBX::Instance *)v6[11]);
      v6 = (int (**)(void))v24[0];
      v8 = (volatile signed __int32 *)v24[1];
      *(_OWORD *)v24 = 0;
      if ( px )
      {
        if ( !_InterlockedSub(px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
      }
      v21 = (volatile signed __int32 *)v24[1];
      if ( v24[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v24[1] + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
          if ( !_InterlockedSub(v21 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
        }
      }
      if ( !v6 )
      {
        LODWORD(v22) = 0;
        px = v8;
        if ( !v8 )
          return (unsigned int)v22;
        goto LABEL_28;
      }
    }
    if ( !v8 )
    {
      LODWORD(v22) = 0;
      return (unsigned int)v22;
    }
    _InterlockedAdd(v8 + 2, 1u);
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
    LODWORD(v22) = 0;
    if ( !_InterlockedSub(v8 + 2, 1u) )
      goto LABEL_29;
  }
  else
  {
    LODWORD(v22) = 0;
    if ( px )
    {
LABEL_28:
      if ( !_InterlockedSub(px + 2, 1u) )
      {
LABEL_29:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
        if ( !_InterlockedSub(px + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
      }
    }
  }
  return (unsigned int)v22;
}


// Address: 0x1539140 | Name: _ZN3RBX13ClickDetector19onMouseStateChangedEN5boost10shared_ptrINS_12PartInstanceEEEfPNS_6PlayerENS0_23ClickDetectorMouseStateE
__int64 __fastcall RBX::ClickDetector::onMouseStateChanged(
        boost::shared_ptr<RBX::PartInstance> part,
        float distanceToCharacter,
        RBX::Player *player,
        RBX::ClickDetector::ClickDetectorMouseState changedState,
        float a5)
{
  int (**v5)(void); // r15
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rbp
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **v7; // r14
  volatile signed __int32 *v8; // rbx
  int (*v9)(void); // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (*v11)(void); // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **v12; // rbx
  RBX::Player **v13; // r12
  RBX::Player **v14; // r14
  RBX::Player *v15; // rbp
  __int64 v16; // r13
  RBX::Reflection::ClassDescriptor *v17; // rax
  RBX::Player *v18; // rsi
  boost::shared_ptr<RBX::ClickDetector> v19; // rax
  volatile signed __int32 *v20; // rbp
  volatile signed __int32 *v21; // rbx
  unsigned int v22; // r14d
  volatile signed __int32 *v24; // [rsp+8h] [rbp-70h]
  unsigned int v25; // [rsp+18h] [rbp-60h]
  RBX::ClickDetector *v26[2]; // [rsp+20h] [rbp-58h] BYREF
  int v27; // [rsp+3Ch] [rbp-3Ch]
  RBX::Player *pi; // [rsp+40h] [rbp-38h]

  pi = (RBX::Player *)part.pn.pi_;
  v5 = part.px->_vptr$EventSource;
  px = part.px->weak_this_.px;
  if ( px )
    _InterlockedAdd((volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>, 1u);
  if ( v5 )
  {
    v27 = (int)player;
    v25 = 0;
    v7 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v26;
    while ( 1 )
    {
      v8 = (volatile signed __int32 *)px;
      v9 = v5[3];
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v11 = v5[9];
      if ( v11 )
      {
        v24 = v8;
        v12 = v7;
        v13 = *(RBX::Player ***)v11;
        v14 = (RBX::Player **)*((_QWORD *)v11 + 1);
        if ( *(RBX::Player ***)v11 == v14 )
        {
LABEL_11:
          v15 = 0;
        }
        else
        {
          while ( 1 )
          {
            v15 = *v13;
            if ( *v13 )
            {
              v16 = *((_QWORD *)v15 + 3);
              v17 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v16 + 726) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17 + 364) )
                break;
            }
            v13 += 2;
            if ( v14 == v13 )
              goto LABEL_11;
          }
        }
        v7 = v12;
        v8 = v24;
      }
      else
      {
        v15 = 0;
      }
      v18 = v15;
      v19 = RBX::shared_from<RBX::ClickDetector>(v15);
      if ( v26[0] && *((float *)v26[0] + 42) > distanceToCharacter )
      {
        if ( *((_QWORD *)v26[0] + 25) )
        {
          LOBYTE(v19.px) = 1;
          v25 = (unsigned int)v19.px;
          switch ( v27 )
          {
            case 0:
              *((_BYTE *)v26[0] + 172) = 1;
              break;
            case 1:
              if ( *((_BYTE *)v26[0] + 172) )
              {
                v18 = pi;
                RBX::ClickDetector::fireMouseClick(v26[0], distanceToCharacter, a5, pi);
              }
              break;
            case 2:
              *((_BYTE *)v26[0] + 173) = 1;
              break;
            case 3:
              if ( *((_BYTE *)v26[0] + 173) )
              {
                v18 = pi;
                RBX::ClickDetector::fireRightMouseClick(v26[0], distanceToCharacter, a5, pi);
              }
              break;
            default:
              break;
          }
        }
        else
        {
          v25 = 0;
        }
      }
      v20 = (volatile signed __int32 *)v26[1];
      if ( v26[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v26[1] + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Player *, boost::detail::sp_counted_base *))(*(_QWORD *)v20 + 16LL))(
            v20,
            v18,
            v19.pn.pi_);
          if ( !_InterlockedSub(v20 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
        }
      }
      RBX::shared_from<RBX::Instance>(v7, (RBX::Instance *)v5[11]);
      v5 = (int (**)(void))v26[0];
      px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v26[1];
      *(_OWORD *)v26 = 0;
      if ( v8 )
      {
        if ( !_InterlockedSub(v8 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
          if ( !_InterlockedSub(v8 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        }
      }
      v21 = (volatile signed __int32 *)v26[1];
      if ( v26[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v26[1] + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
          if ( !_InterlockedSub(v21 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
        }
      }
      if ( !v5 )
        goto LABEL_40;
    }
    if ( !v8 )
    {
      v22 = v25;
      LOBYTE(v22) = v25 & 1;
      return v22;
    }
    _InterlockedAdd(v8 + 2, 1u);
    v22 = v25;
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
    LOBYTE(v22) = v25 & 1;
    if ( !_InterlockedSub(v8 + 2, 1u) )
      goto LABEL_48;
  }
  else
  {
    v25 = 0;
LABEL_40:
    v22 = v25;
    LOBYTE(v22) = v25 & 1;
    v8 = (volatile signed __int32 *)px;
    if ( px
      && !_InterlockedSub(
            (volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
LABEL_48:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  return v22;
}


// Address: 0x15394e0 | Name: _ZN3RBX13ClickDetector19updateLastHoverPartEN5boost10shared_ptrINS_8InstanceEEEPNS_6PlayerE
__int64 __fastcall RBX::ClickDetector::updateLastHoverPart(
        volatile signed __int32 **this,
        boost::shared_ptr<RBX::Instance> newHover,
        RBX::Player *player)
{
  int (**v3)(void); // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  unsigned int v5; // ebx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v6; // rcx
  volatile signed __int32 *v7; // r14

  v3 = newHover.px->_vptr$EventSource;
  if ( newHover.px->_vptr$EventSource == (int (**)(void))*(this + 25) )
  {
    return 0;
  }
  else
  {
    px = newHover.px;
    v5 = (unsigned int)this;
    if ( v3 )
    {
      newHover.px = (boost::shared_ptr<RBX::Instance>::element_type *)newHover.pn.pi_;
      RBX::ClickDetector::fireMouseHover((RBX::ClickDetector *)this, (RBX::Player *)newHover.pn.pi_);
      v3 = px->_vptr$EventSource;
    }
    v6 = px->weak_this_.px;
    if ( v6 )
      _InterlockedAdd(
        (volatile signed __int32 *)&v6->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
    *(this + 25) = (volatile signed __int32 *)v3;
    v7 = *(this + 26);
    *(this + 26) = (volatile signed __int32 *)v6;
    LOBYTE(v5) = 1;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
          v7,
          newHover.px,
          newHover.pn.pi_);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  return v5;
}


// Address: 0x1539570 | Name: _ZN3RBX13ClickDetector14fireMouseHoverEPNS_6PlayerE
void __fastcall RBX::ClickDetector::fireMouseHover(RBX::ClickDetector *this, RBX::Player *player)
{
  boost::shared_ptr<RBX::Instance> v2; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v4; // rbx
  boost::shared_ptr<RBX::Instance> v5; // rdx
  int v6; // r8d
  boost::detail::sp_counted_base *v7; // rbx
  volatile signed __int32 *v8; // rbx
  boost::shared_ptr<RBX::Instance> v9; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> v10; // [rsp+10h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+20h] [rbp-28h] BYREF

  RBX::shared_from<RBX::Player>(&v9, player);
  args = v9;
  v9 = 0;
  v2.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
  RBX::Reflection::EventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*>::fireEvent(
    (const RBX::Reflection::EventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*> *)&unk_285CF00,
    this,
    v2);
  pi = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v4 = (volatile signed __int32 *)v9.pn.pi_;
  if ( v9.pn.pi_ )
  {
    if ( !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  RBX::shared_from<RBX::Player>(&v9, player);
  v10 = v9;
  v9 = 0;
  v5.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v10;
  v5.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
  RBX::Reflection::RemoteEventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,int)> RBX::ClickDetector::*>::fireAndReplicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,int)> RBX::ClickDetector::*> *)qword_285CFD0,
    this,
    v5,
    v6);
  v7 = v10.pn.pi_;
  if ( v10.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = (volatile signed __int32 *)v9.pn.pi_;
  if ( v9.pn.pi_ && !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
}


// Address: 0x15397a0 | Name: _ZN3RBX13ClickDetector19fireMouseHoverLeaveEPNS_6PlayerE
void __fastcall RBX::ClickDetector::fireMouseHoverLeave(RBX::ClickDetector *this, RBX::Player *player)
{
  boost::shared_ptr<RBX::Instance> v2; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v4; // rbx
  boost::shared_ptr<RBX::Instance> v5; // rdx
  int v6; // r8d
  boost::detail::sp_counted_base *v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  boost::shared_ptr<RBX::Instance> v10; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> v11; // [rsp+10h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+20h] [rbp-28h] BYREF

  *((_WORD *)this + 86) = 0;
  RBX::shared_from<RBX::Player>(&v10, player);
  args = v10;
  v10 = 0;
  v2.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
  RBX::Reflection::EventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*>::fireEvent(
    (const RBX::Reflection::EventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*> *)&unk_285CF68,
    this,
    v2);
  pi = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v4 = (volatile signed __int32 *)v10.pn.pi_;
  if ( v10.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  RBX::shared_from<RBX::Player>(&v10, player);
  v11 = v10;
  v10 = 0;
  v5.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v11;
  v5.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 2);
  RBX::Reflection::RemoteEventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,int)> RBX::ClickDetector::*>::fireAndReplicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,int)> RBX::ClickDetector::*> *)qword_285CFD0,
    this,
    v5,
    v6);
  v7 = v11.pn.pi_;
  if ( v11.pn.pi_ )
  {
    if ( !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = (volatile signed __int32 *)v10.pn.pi_;
  if ( v10.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  *(_OWORD *)((char *)this + 200) = 0;
  if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
}


// Address: 0x1539a10 | Name: _ZN3RBX13ClickDetector9stopHoverEN5boost10shared_ptrINS_12PartInstanceEEEPNS_6PlayerE
void __fastcall RBX::ClickDetector::stopHover(boost::shared_ptr<RBX::PartInstance> part, RBX::Player *player)
{
  int (**v2)(void); // r15
  int (*v3)(void); // rbx
  RBX::Reflection::ClassDescriptor *v4; // rax
  int (*v5)(void); // rax
  RBX::ClickDetector **v6; // rbx
  RBX::ClickDetector **v7; // r13
  RBX::ClickDetector *v8; // r12
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (*v11)(void); // rbx
  RBX::Reflection::ClassDescriptor *v12; // rax

  v2 = part.px->_vptr$EventSource;
  if ( part.px->_vptr$EventSource )
  {
    v3 = v2[3];
    v4 = RBX::Instance::classDescriptor();
    if ( *((unsigned __int16 *)v3 + 363) - (unsigned int)*((unsigned __int16 *)v4 + 363) <= *((unsigned __int16 *)v4
                                                                                            + 364) )
    {
      do
      {
        v5 = v2[9];
        if ( v5 )
        {
          v6 = *(RBX::ClickDetector ***)v5;
          v7 = (RBX::ClickDetector **)*((_QWORD *)v5 + 1);
          if ( *(RBX::ClickDetector ***)v5 != v7 )
          {
            while ( 1 )
            {
              v8 = *v6;
              if ( *v6 )
              {
                v9 = *((_QWORD *)v8 + 3);
                DescriptorPtr = Class_getDescriptorPtr((RBX::ClickDetector *)part.px);
                if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                  break;
              }
              v6 += 2;
              if ( v7 == v6 )
                goto LABEL_10;
            }
            RBX::ClickDetector::fireMouseHoverLeave(v8, (RBX::Player *)part.pn.pi_);
          }
        }
LABEL_10:
        v2 = (int (**)(void))v2[11];
        if ( !v2 )
          break;
        v11 = v2[3];
        part.px = 0;
        v12 = Class_getDescriptorPtr(0);
      }
      while ( *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) > *((unsigned __int16 *)v12
                                                                                                  + 364) );
    }
  }
}


// Address: 0x1539b20 | Name: _ZNK3RBX13ClickDetector12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::ClickDetector::askSetParent(const RBX::ClickDetector *this, const RBX::Instance *parent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v4; // ecx
  unsigned int v5; // edx
  bool result; // al
  const RBX::Reflection::ClassDescriptor *v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax

  if ( !parent )
    return 0;
  descriptor = parent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v4 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
  v5 = *((unsigned __int16 *)DescriptorPtr + 364);
  result = 1;
  if ( v4 > v5 )
  {
    v7 = parent->descriptor;
    v8 = Class_getDescriptorPtr(0);
    return *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                              + 364);
  }
  return result;
}


// Address: 0x1539b90 | Name: _ZN3RBX13ClickDetector9isHoveredEPNS_12PartInstanceEfbPNS_6PlayerE
RBX::ClickDetector *__fastcall RBX::ClickDetector::isHovered(
        RBX::PartInstance *part,
        float distanceToCharacter,
        bool raiseHoveredEvent,
        RBX::Player *player)
{
  RBX::ClickDetector **v5; // rdi
  RBX::ClickDetector *v6; // r14
  volatile signed __int32 *v7; // r15
  RBX::Player ***v8; // rax
  RBX::Player **v9; // rbp
  RBX::Player **v10; // r13
  RBX::Player *v11; // rbx
  __int64 v12; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Player *v14; // rsi
  boost::shared_ptr<RBX::ClickDetector> v15; // rax
  RBX::ClickDetector *v16; // rbx
  int v17; // ebp
  volatile signed __int32 *v18; // r12
  volatile signed __int32 *v19; // rbx
  volatile signed __int32 *v20; // r13
  volatile signed __int32 *v21; // rbx
  int v22; // ebx
  __int64 v23; // rbp
  RBX::Reflection::ClassDescriptor *v24; // rax
  RBX::ClickDetector *result; // rax
  RBX::ClickDetector *v26[2]; // [rsp+0h] [rbp-58h] BYREF
  float v27; // [rsp+14h] [rbp-44h]
  RBX::Player *v28; // [rsp+18h] [rbp-40h]
  RBX::ClickDetector *v29; // [rsp+20h] [rbp-38h]

  v28 = player;
  v27 = distanceToCharacter;
  if ( !part )
    return 0;
  v5 = v26;
  RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v26, part);
  v6 = v26[0];
  v7 = (volatile signed __int32 *)v26[1];
  while ( 1 )
  {
    v8 = (RBX::Player ***)*((_QWORD *)v6 + 9);
    if ( !v8 || (v9 = *v8, v10 = v8[1], *v8 == v10) )
    {
LABEL_8:
      v11 = 0;
    }
    else
    {
      while ( 1 )
      {
        v11 = *v9;
        if ( *v9 )
        {
          v12 = *((_QWORD *)v11 + 3);
          DescriptorPtr = Class_getDescriptorPtr((RBX::ClickDetector *)v5);
          if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            break;
        }
        v9 += 2;
        if ( v10 == v9 )
          goto LABEL_8;
      }
    }
    v14 = v11;
    v15 = RBX::shared_from<RBX::ClickDetector>(v11);
    v16 = v26[0];
    v17 = 0;
    if ( v26[0] && *((float *)v26[0] + 42) > v27 )
    {
      if ( v7 )
        _InterlockedAdd(v7 + 2, 1u);
      if ( *((RBX::ClickDetector **)v16 + 25) != v6 )
      {
        if ( v6 )
        {
          v14 = v28;
          RBX::ClickDetector::fireMouseHover(v16, v28);
        }
        if ( v7 )
          _InterlockedAdd(v7 + 2, 1u);
        *((_QWORD *)v16 + 25) = v6;
        v18 = (volatile signed __int32 *)*((_QWORD *)v16 + 26);
        *((_QWORD *)v16 + 26) = v7;
        if ( v18 )
        {
          if ( !_InterlockedSub(v18 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::Player *, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
              v18,
              v14,
              v15.pn.pi_);
            if ( !_InterlockedSub(v18 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
          }
        }
      }
      if ( v7 )
      {
        if ( !_InterlockedSub(v7 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Player *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
            v7,
            v14,
            v15.pn.pi_);
          if ( !_InterlockedSub(v7 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        }
      }
      v17 = 1;
      v29 = v26[0];
    }
    v19 = (volatile signed __int32 *)v26[1];
    if ( v26[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v26[1] + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Player *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
          v19,
          v14,
          v15.pn.pi_);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    if ( v17 )
      break;
    RBX::shared_from<RBX::Instance>(
      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v26,
      *((RBX::Instance **)v6 + 11));
    v6 = v26[0];
    v20 = (volatile signed __int32 *)v26[1];
    *(_OWORD *)v26 = 0;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    v21 = (volatile signed __int32 *)v26[1];
    if ( v26[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v26[1] + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    v22 = 0;
    if ( v6 )
    {
      v23 = *((_QWORD *)v6 + 3);
      v5 = 0;
      v24 = Class_getDescriptorPtr(0);
      v7 = v20;
      if ( *(unsigned __int16 *)(v23 + 726) - (unsigned int)*((unsigned __int16 *)v24 + 363) > *((unsigned __int16 *)v24
                                                                                               + 364) )
        continue;
    }
    if ( !v20 )
      goto LABEL_47;
    goto LABEL_43;
  }
  v22 = 1;
  v20 = v7;
  if ( !v7 )
    goto LABEL_47;
LABEL_43:
  if ( !_InterlockedSub(v20 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
    if ( !_InterlockedSub(v20 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
  }
LABEL_47:
  result = v29;
  if ( !v22 )
    return 0;
  return result;
}


// Address: 0x1539f30 | Name: _ZN3RBX13ClickDetector18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::ClickDetector::processRemoteEvent(
        RBX::ClickDetector *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  const RBX::Reflection::Type *v6; // r13

  if ( descriptor != (const RBX::Reflection::EventDescriptor *)qword_285CFD0
    || *((_QWORD *)args + 1) - *(_QWORD *)args == 224
    && (v6 = **(const RBX::Reflection::Type ***)args,
        RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() == v6)
    && RBX::RemoteEvent::isRemotePlayer(*(const RBX::Reflection::Variant **)args, source) )
  {
    RBX::Reflection::EventSource::processRemoteEvent((RBX::Reflection::EventSource *)this, descriptor, args, source);
  }
}


// Address: 0x1539fb0 | Name: _Z22Class_getDescriptorPtrPN3RBX13ClickDetectorE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ClickDetector *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A29CA0;
  if ( !qword_2A29CA0 )
  {
    if ( !(_BYTE)byte_2A29FE8 )
    {
      if ( __cxa_guard_acquire(&byte_2A29FE8) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A29CA8,
          v2,
          "ClickDetector",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A29FE0._vptr$ICreator = (int (**)(void))&off_28C0A88;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A29CB0, &stru_2A29FE0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ClickDetector,true>::~ClassRegistrar,
          &unk_2A29CA8,
          &dso_handle);
        __cxa_guard_release(&byte_2A29FE8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A29CA8;
    qword_2A29CA0 = (RBX::Reflection::ClassDescriptor *)&unk_2A29CA8;
  }
  return result;
}


// Address: 0x153a100 | Name: _Z16Class_getNamePtrPN3RBX13ClickDetectorE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ClickDetector *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A29FF0;
  if ( !qword_2A29FF0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A29FF0 = result;
  }
  return result;
}


// Address: 0x153c220 | Name: _GLOBAL__sub_I_ClickDetector.cpp
void __cdecl GLOBAL__sub_I_ClickDetector_cpp()
{
  __int64 v0; // r9
  __int64 v1; // r9
  __int64 v2; // r9
  __int64 v3; // r9
  __int64 v4; // r9
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v6; // rbx
  const RBX::Reflection::Type *v7; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h]

  qword_2A29BA0 = (__int64)boost::system::generic_category();
  qword_2A29BA8 = (__int64)boost::system::generic_category();
  qword_2A29BB0 = (__int64)boost::system::system_category();
  xmmword_2A29BC0 = 0;
  qword_2A29BD0 = 0;
  qword_2A29BD0 = (__int64)operator new(0x30u);
  xmmword_2A29BC0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A29BD0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A29BC0, &dso_handle);
  stru_2A29BD8.value = 0;
  stru_2A29BD8.name = "ClickDetectorCursorIconEnabled";
  dword_2A29BE8 = FLog::RegisterFlag("ClickDetectorCursorIconEnabled", &stru_2A29BD8, FastVarType::FASTVARTYPE_STATIC);
  v10.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*> *)&unk_285CDC8,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[11],
    "MouseClick",
    "playerWhoClicked",
    RBX::Security::Permissions::None,
    v0,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v10.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285CDC8, &dso_handle);
  v10.isDeprecated = 1;
  v10.preferred = (const RBX::Reflection::Descriptor *)&unk_285CDC8;
  RBX::Reflection::EventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*> *)&unk_285CE30,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[11],
    "mouseClick",
    "playerWhoClicked",
    RBX::Security::Permissions::None,
    v1,
    v10);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285CE30, &dso_handle);
  v10.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*> *)&unk_285CE98,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[11].bitLength,
    "RightMouseClick",
    "playerWhoClicked",
    RBX::Security::Permissions::None,
    v2,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v10.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285CE98, &dso_handle);
  v10.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*> *)&unk_285CF00,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[12],
    "MouseHoverEnter",
    "playerWhoHovered",
    RBX::Security::Permissions::None,
    v3,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v10.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285CF00, &dso_handle);
  v10.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::ClickDetector::*> *)&unk_285CF68,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[12].bitLength,
    "MouseHoverLeave",
    "playerWhoHovered",
    RBX::Security::Permissions::None,
    v4,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v10.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285CF68, &dso_handle);
  v10.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::ClickDetector,void ()(boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,int)> RBX::ClickDetector::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::ClickDetector,void (boost::shared_ptr<RBX::Instance>,int),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,int)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,int)> RBX::ClickDetector::*> *)qword_285CFD0,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,int)> *)&inputbuff.encodingTable[13],
    "MouseActionReplicated",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "actionType",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v10.isDeprecated);
  qword_285CFD0[0] = (__int64)&off_28C0BA8;
  dword_285D038 = 1;
  dword_285D03C = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285CFD0, &dso_handle);
  v10.isDeprecated = 0;
  LODWORD(v11) = 31;
  *(_QWORD *)&attributes.flags = v11;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v10.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ClickDetector>(
    &stru_2A29BF0,
    "MaxActivationDistance",
    &stru_458781.gap0,
    (float *)&inputbuff.encodingTable[8],
    RBX::Security::Permissions::None,
    attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A29BF0,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::ClickDetector *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v6 = (char *)operator new(0x28u);
  *(_QWORD *)v6 = &off_28C0DC8;
  *(_OWORD *)(v6 + 8) = (unsigned __int64)RBX::ClickDetector::getCursorIcon;
  *(_OWORD *)(v6 + 24) = (unsigned __int64)RBX::ClickDetector::setCursorIcon;
  v10.isDeprecated = 0;
  v10.preferred = 0;
  LODWORD(v11) = 31;
  v7 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributesa.flags = v11;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v10);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A29C48,
    DescriptorPtr,
    v7,
    "CursorIcon",
    "Image",
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A29C48._vptr$Descriptor = (int (**)(void))&off_28BC108;
  qword_2A29C98 = (__int64)v6;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v6 + 24LL))(v6) )
    *((_BYTE *)&stru_2A29C48.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A29C48._vptr$Descriptor + 3))(&stru_2A29C48) )
    *((_BYTE *)&stru_2A29C48.security + 4) &= 0xF3u;
  stru_2A29C48._vptr$Descriptor = (int (**)(void))&off_28C0D08;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A29C48,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


