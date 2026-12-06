// Address: 0x15ac540 | Name: _ZN3RBX19LocalStorageService7setItemENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
void __fastcall RBX::LocalStorageService::setItem(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _BYTE v5[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+30h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 152);
  if ( !v3 )
    RBX::throw_runtime_error("Can not set item, LocalStorageService not bound to LocalStorage instance");
  std::string::basic_string(v7, a2);
  std::string::basic_string(v5, a3);
  RBX::LocalStorage::setItem(v3, v7, v5);
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
}


// Address: 0x15ac600 | Name: _ZN3RBX19LocalStorageService7getItemENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::LocalStorageService::getItem(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _BYTE v5[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v3 = *(_QWORD *)(a2 + 152);
  if ( !v3 )
    RBX::throw_runtime_error("Can not get item, LocalStorageService not bound to LocalStorage instance");
  std::string::basic_string(v5, a3);
  RBX::LocalStorage::getItem(a1, v3, v5);
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x15ac680 | Name: _ZN3RBX19LocalStorageService5flushEv
void __fastcall RBX::LocalStorageService::flush(RBX::LocalStorageService *this)
{
  RBX::LocalStorage *px; // rdi

  px = (RBX::LocalStorage *)this->localStorage.px;
  if ( !px )
    RBX::throw_runtime_error("Can not flush, LocalStorageService not bound to LocalStorage instance");
  RBX::LocalStorage::flush(px);
}


// Address: 0x15ac6b0 | Name: _ZN3RBX19LocalStorageService10whenLoadedENS_3Lua15WeakFunctionRefE
void __fastcall RBX::LocalStorageService::whenLoaded(RBX::LocalStorageService *this, RBX::Lua::WeakFunctionRef *a2)
{
  RBX::DataModel *v2; // rax
  RBX::LocalStorage *px; // r14
  __int64 v4; // r12
  __int64 v5; // r15
  __int64 v6; // r13
  std::function<void (bool)>::__base *v7; // rbx
  std::function<void (bool)> *v8; // rax
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rdi
  std::function<void (bool)> v11; // [rsp+0h] [rbp-88h] BYREF
  std::function<void (bool)> *v12; // [rsp+40h] [rbp-48h]
  unsigned __int64 v13; // [rsp+58h] [rbp-30h]

  v13 = __readfsqword(0x28u);
  if ( !this->localStorage.px )
    RBX::throw_runtime_error("Can not register callback, LocalStorageService not bound to LocalStorage instance");
  v2 = RBX::DataModel::get(this);
  RBX::weak_from<RBX::DataModel>(&v11.__buf_.__lx[16], v2);
  boost::make_shared<RBX::Lua::WeakFunctionRef,RBX::Lua::WeakFunctionRef&>(&v11, a2);
  px = (RBX::LocalStorage *)this->localStorage.px;
  v4 = *(_QWORD *)&v11.__buf_.__lx[16];
  v5 = *(_QWORD *)&v11.__buf_.__lx[24];
  if ( *(_QWORD *)&v11.__buf_.__lx[24] )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v11.__buf_.__lx[24] + 12LL), 1u);
  v6 = *(_QWORD *)v11.__buf_.__lx;
  v7 = *(std::function<void (bool)>::__base **)&v11.__buf_.__lx[8];
  if ( *(_QWORD *)&v11.__buf_.__lx[8] )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v11.__buf_.__lx[8] + 8LL), 1u);
  v12 = 0;
  v8 = (std::function<void (bool)> *)operator new(0x28u);
  *(_QWORD *)v8->__buf_.__lx = &off_28C76B8;
  *(_QWORD *)&v8->__buf_.__lx[8] = v4;
  *(_QWORD *)&v8->__buf_.__lx[16] = v5;
  *(_QWORD *)&v8->__buf_.__lx[24] = v6;
  v8->__f_ = v7;
  v12 = v8;
  RBX::LocalStorage::whenLoaded(px, v11);
  if ( &v11.__f_ == (std::function<void (bool)>::__base **)v12 )
  {
    (*(void (__fastcall **)(std::function<void (bool)> *, std::function<void (bool)>::__base **))(*(_QWORD *)v12->__buf_.__lx
                                                                                                + 32LL))(
      v12,
      &v11.__f_);
  }
  else if ( v12 )
  {
    (*(void (__fastcall **)(std::function<void (bool)> *, std::function<void (bool)>::__base **))(*(_QWORD *)v12->__buf_.__lx
                                                                                                + 40LL))(
      v12,
      &v11.__f_);
  }
  v9 = *(volatile signed __int32 **)&v11.__buf_.__lx[8];
  if ( *(_QWORD *)&v11.__buf_.__lx[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v11.__buf_.__lx[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, std::function<void (bool)>::__base **))(*(_QWORD *)v9 + 16LL))(
        v9,
        &v11.__f_);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = *(_QWORD *)&v11.__buf_.__lx[24];
  if ( *(_QWORD *)&v11.__buf_.__lx[24] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v11.__buf_.__lx[24] + 12LL), 1u) )
      (*(void (__fastcall **)(__int64, std::function<void (bool)>::__base **))(*(_QWORD *)v10 + 24LL))(v10, &v11.__f_);
  }
}


// Address: 0x15ac8e0 | Name: _ZN3RBX19LocalStorageServiceC2Ev
void __fastcall RBX::LocalStorageService::LocalStorageService(RBX::LocalStorageService *this)
{
  void *v1[9]; // [rsp+0h] [rbp-48h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28C79F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28C7520;
  *(_OWORD *)&this->itemWasSetConn.con.weak_slot.p_ = 0;
  this->localStorage = 0;
  *(_OWORD *)&this->itemWasSet.head.px = 0;
  strcpy((char *)&v1[2] + 1, "ice");
  BYTE5(v1[2]) = 0;
  HIWORD(v1[2]) = 0;
  strcpy((char *)v1, "&LocalStorageSer");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x15aca60 | Name: _ZN3RBX19LocalStorageService4bindEN5boost10shared_ptrINS_12LocalStorageEEE
void __fastcall RBX::LocalStorageService::bind(
        RBX::LocalStorageService *this,
        boost::shared_ptr<RBX::LocalStorage> storage)
{
  boost::shared_ptr<RBX::LocalStorage>::element_type *px; // rcx
  boost::shared_ptr<RBX::LocalStorage>::element_type *v3; // rax
  boost::detail::sp_counted_base *v5; // rcx
  boost::detail::sp_counted_base *pi; // rbp
  RBX::DataModel *v7; // rax
  rbx::signals::signal_base *v8; // r13
  __int64 v9; // r15
  volatile signed __int32 *v10; // r14
  unsigned int v11; // r12d
  void *v12; // rbp
  rbx::signals::signal_base *v13; // r13
  rbx::signals::slot_base *p; // rdi
  rbx::signals::signal_base *v15; // r12
  __int64 v16; // r13
  volatile signed __int32 *v17; // r14
  unsigned int v18; // r15d
  char *v19; // rbp
  rbx::signals::signal_base *v20; // r12
  rbx::signals::scoped_connection *p_storeWasClearedConn; // rbx
  rbx::signals::slot_base *v22; // rdi
  volatile signed __int32 *v23; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  unsigned int category; // [rsp+14h] [rbp-44h]
  __int64 v26; // [rsp+18h] [rbp-40h] BYREF
  volatile signed __int32 *v27; // [rsp+20h] [rbp-38h]

  px = this->localStorage.px;
  v3 = *(boost::shared_ptr<RBX::LocalStorage>::element_type **)storage.px;
  if ( px != *(boost::shared_ptr<RBX::LocalStorage>::element_type **)storage.px )
  {
    if ( px )
    {
      rbx::signals::connection::disconnect(&this->itemWasSetConn.con);
      rbx::signals::connection::disconnect(&this->storeWasClearedConn.con);
      v3 = *(boost::shared_ptr<RBX::LocalStorage>::element_type **)storage.px;
    }
    v5 = (boost::detail::sp_counted_base *)*((_QWORD *)storage.px + 1);
    if ( v5 )
      _InterlockedAdd(&v5->use_count_, 1u);
    this->localStorage.px = v3;
    pi = this->localStorage.pn.pi_;
    this->localStorage.pn.pi_ = v5;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::LocalStorage>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          storage.px,
          storage.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( this->localStorage.px )
    {
      v7 = RBX::DataModel::get(this);
      RBX::weak_from<RBX::DataModel>(&v26, v7);
      v8 = (rbx::signals::signal_base *)this->localStorage.px;
      v9 = v26;
      v10 = v27;
      if ( v27 )
        _InterlockedAdd(v27 + 3, 1u);
      category = dword_2CE45C8;
      v11 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v12 = operator new(0x40u);
      v13 = v8 + 3;
      *(_QWORD *)v12 = 0x100000000LL;
      *((_QWORD *)v12 + 1) = rbx::signals::slot_with_functor<RBX::LocalStorageService::bind(boost::shared_ptr<RBX::LocalStorage>)::$_0,std::string,std::string>::do_call;
      *((_QWORD *)v12 + 2) = rbx::signals::slot_with_functor<RBX::LocalStorageService::bind(boost::shared_ptr<RBX::LocalStorage>)::$_0,std::string,std::string>::do_dtor;
      *((_QWORD *)v12 + 3) = 0;
      *((_QWORD *)v12 + 4) = v13;
      *((_QWORD *)v12 + 5) = this;
      *((_QWORD *)v12 + 6) = v9;
      *((_QWORD *)v12 + 7) = v10;
      if ( v10 )
        _InterlockedAdd(v10 + 3, 1u);
      rbx::signals::signal_base::insert(v13, (rbx::signals::slot_base *)v12);
      other.weak_slot.p_ = (rbx::signals::slot_base *)v12;
      _InterlockedAdd((volatile signed __int32 *)v12 + 1, 1u);
      RBX::Memory::setCurrentCategory(v11);
      if ( rbx::signals::connection::operator!=(&this->itemWasSetConn.con, &other) )
      {
        rbx::signals::connection::disconnect(&this->itemWasSetConn.con);
        rbx::signals::connection::operator=(&this->itemWasSetConn.con, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
      if ( v10 && !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      v15 = (rbx::signals::signal_base *)this->localStorage.px;
      v16 = v26;
      v17 = v27;
      if ( v27 )
        _InterlockedAdd(v27 + 3, 1u);
      v18 = RBX::Memory::setCurrentCategory(category);
      v19 = (char *)operator new(0x40u);
      v20 = v15 + 4;
      *(_QWORD *)v19 = 0x100000000LL;
      *(__m128i *)(v19 + 8) = _mm_unpacklo_epi64(
                                (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::LocalStorageService::bind(boost::shared_ptr<RBX::LocalStorage>)::$_1>::do_call,
                                (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::LocalStorageService::bind(boost::shared_ptr<RBX::LocalStorage>)::$_1>::do_dtor);
      *((_QWORD *)v19 + 3) = 0;
      *((_QWORD *)v19 + 4) = v20;
      *((_QWORD *)v19 + 5) = this;
      *((_QWORD *)v19 + 6) = v16;
      *((_QWORD *)v19 + 7) = v17;
      if ( v17 )
        _InterlockedAdd(v17 + 3, 1u);
      rbx::signals::signal_base::insert(v20, (rbx::signals::slot_base *)v19);
      other.weak_slot.p_ = (rbx::signals::slot_base *)v19;
      _InterlockedAdd((volatile signed __int32 *)v19 + 1, 1u);
      RBX::Memory::setCurrentCategory(v18);
      p_storeWasClearedConn = &this->storeWasClearedConn;
      if ( rbx::signals::connection::operator!=(&p_storeWasClearedConn->con, &other) )
      {
        rbx::signals::connection::disconnect(&p_storeWasClearedConn->con);
        rbx::signals::connection::operator=(&p_storeWasClearedConn->con, &other);
      }
      v22 = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v22);
      if ( v17 && !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      v23 = v27;
      if ( v27 )
      {
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
  }
}


// Address: 0x15ace90 | Name: _ZN3RBX19LocalStorageServiceD2Ev
void __fastcall RBX::LocalStorageService::~LocalStorageService(RBX::LocalStorageService *this)
{
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v3; // rdi
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$EventSource = (int (**)(void))off_28C7520;
  rbx::signals::connection::disconnect(&this->storeWasClearedConn.con);
  p = this->storeWasClearedConn.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->itemWasSetConn.con);
  v3 = this->itemWasSetConn.con.weak_slot.p_;
  if ( v3 && !_InterlockedSub(&v3->weak.v, 1u) )
    operator delete(v3);
  pi = this->localStorage.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  rbx::signals::signal_base::~signal_base(&this->storeWasCleared);
  rbx::signals::signal_base::~signal_base(&this->itemWasSet);
  RBX::Instance::~Instance(this);
}


// Address: 0x15acf60 | Name: _ZN3RBX19LocalStorageServiceD0Ev
void __fastcall RBX::LocalStorageService::~LocalStorageService(RBX::LocalStorageService *this)
{
  RBX::LocalStorageService::~LocalStorageService(this);
  operator delete(this);
}


// Address: 0x15acf80 | Name: _Z22Class_getDescriptorPtrPN3RBX19LocalStorageServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::LocalStorageService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A2F0A0;
  if ( !qword_2A2F0A0 )
  {
    if ( !(_BYTE)byte_2A2F3E0 )
    {
      if ( __cxa_guard_acquire(&byte_2A2F3E0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A2F0A8,
          v2,
          "LocalStorageService",
          1,
          attributes,
          RBX::Security::Permissions::RobloxScript,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A2F0A8, &dso_handle);
        __cxa_guard_release(&byte_2A2F3E0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A2F0A8;
    qword_2A2F0A0 = (RBX::Reflection::ClassDescriptor *)&unk_2A2F0A8;
  }
  return result;
}


// Address: 0x15ad070 | Name: _Z16Class_getNamePtrPN3RBX19LocalStorageServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::LocalStorageService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A2F3E8;
  if ( !qword_2A2F3E8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A2F3E8 = result;
  }
  return result;
}


// Address: 0x15b06a0 | Name: _GLOBAL__sub_I_LocalStorageService.cpp
void __cdecl GLOBAL__sub_I_LocalStorageService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  const RBX::Reflection::Descriptor *v3; // [rsp+20h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v4; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v5; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v6; // 0:r8.1,8:r9.8

  qword_2A2EE88 = (__int64)boost::system::generic_category();
  qword_2A2EE90 = (__int64)boost::system::generic_category();
  qword_2A2EE98 = (__int64)boost::system::system_category();
  LOBYTE(v3) = 0;
  RBX::Reflection::EventDesc<RBX::LocalStorageService,void ()(std::string,std::string),rbx::signal<void ()(std::string,std::string)>,rbx::signal<void ()(std::string,std::string)> RBX::LocalStorageService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LocalStorageService,void (std::string,std::string),rbx::signal<void (std::string,std::string)>,rbx::signal<void (std::string,std::string)> RBX::LocalStorageService::*> *)&unk_285D918,
    (rbx::signal<void (std::string,std::string)> *)&inputbuff.encodingTable[6],
    "ItemWasSet",
    "key",
    "value",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v3);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285D918, &dso_handle);
  v4.isDeprecated = 0;
  v4.preferred = 0;
  RBX::Reflection::EventDesc<RBX::LocalStorageService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::LocalStorageService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LocalStorageService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::LocalStorageService::*> *)&unk_285D980,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[6].bitLength,
    "StoreWasCleared",
    RBX::Security::Permissions::RobloxScript,
    v4);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285D980, &dso_handle);
  LOBYTE(v3) = 0;
  attributes.preferred = v3;
  *(_DWORD *)&attributes.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::LocalStorageService,void ()(std::string,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalStorageService,void (std::string,std::string),2> *)&unk_2A2EEA0,
    (RBX::Reflection::BoundFuncDesc<RBX::LocalStorageService,void (std::string,std::string),2>::FunctionPtr)RBX::LocalStorageService::setItem,
    0,
    "SetItem",
    "key",
    "value",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalStorageService,void ()(std::string,std::string),2>::~BoundFuncDesc,
    &unk_2A2EEA0,
    &dso_handle);
  LOBYTE(v3) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalStorageService,std::string ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalStorageService,std::string (std::string),1> *)&unk_2A2EF28,
    (RBX::Reflection::BoundFuncDesc<RBX::LocalStorageService,std::string (std::string),1>::FunctionPtr)RBX::LocalStorageService::getItem,
    0,
    "GetItem",
    (RBX::Security::Permissions)"key",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalStorageService,std::string ()(std::string),1>::~BoundFuncDesc,
    &unk_2A2EF28,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::LocalStorageService *)RBX::Reflection::BoundFuncDesc<RBX::LocalStorageService,std::string ()(std::string),1>::~BoundFuncDesc);
  v5.isDeprecated = 0;
  v5.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2EFA8,
    DescriptorPtr,
    "Flush",
    RBX::Security::Permissions::RobloxScript,
    v5);
  qword_2A2EFA8[0] = &off_28C79A8;
  xmmword_2A2F010 = (unsigned __int64)RBX::LocalStorageService::flush;
  qword_2A2EFE8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A2EFA8, &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::LocalStorageService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A2F020,
    v1,
    "WhenLoaded",
    RBX::Security::Permissions::RobloxScript,
    v6);
  qword_2A2F020[0] = &off_28C7838;
  qword_2A2F088 = (__int64)RBX::LocalStorageService::whenLoaded;
  xmmword_2A2F090 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalStorageService,void ()(RBX::Lua::WeakFunctionRef),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalStorageService,void (RBX::Lua::WeakFunctionRef),1> *)qword_2A2F020,
    "callback");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalStorageService,void ()(RBX::Lua::WeakFunctionRef),1>::~BoundFuncDesc,
    qword_2A2F020,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


