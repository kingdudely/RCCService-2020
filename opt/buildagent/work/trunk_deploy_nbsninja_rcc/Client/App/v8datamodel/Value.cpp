// Address: 0x1c159a0 | Name: _ZN3RBX11StringValue14onValueChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::StringValue::onValueChanged(RBX::StringValue *this, const RBX::Reflection::PropertyDescriptor *a2)
{
  _BYTE v2[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  std::string::basic_string(v2, (char *)this + 128);
  rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 19, (__int64)v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c15a10 | Name: _ZNK3RBX11ObjectValue8getValueEv
RBX::Instance *__fastcall RBX::ObjectValue::getValue(const RBX::ObjectValue *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::Instance *px; // r14
  signed __int32 v4; // ett

  pi = this->value.pn.pi_;
  if ( !pi )
    return 0;
  use_count = pi->use_count_;
  px = 0;
  while ( use_count )
  {
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    if ( v4 == use_count )
    {
      px = this->value.px;
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      return px;
    }
  }
  return px;
}


// Address: 0x1c15a80 | Name: _ZN3RBX11ObjectValue8setValueEPNS_8InstanceE
void __fastcall RBX::ObjectValue::setValue(RBX::ObjectValue *this, RBX::Instance *value)
{
  boost::detail::sp_counted_base *pi; // r15
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rdi
  unsigned __int64 v8; // rdx
  boost::detail::sp_counted_base *v9; // rcx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  volatile signed __int32 *v12; // rbx
  boost::weak_ptr<RBX::Instance>::element_type *px; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v14; // [rsp+8h] [rbp-30h]
  boost::weak_ptr<RBX::Instance>::element_type *v15; // [rsp+10h] [rbp-28h] BYREF
  boost::detail::sp_counted_base *v16; // [rsp+18h] [rbp-20h]

  pi = this->value.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        if ( this->value.px != value )
          goto LABEL_10;
        goto LABEL_31;
      }
    }
    pi = 0;
    if ( !value )
      goto LABEL_31;
  }
  else
  {
    pi = 0;
    if ( !value )
      goto LABEL_31;
  }
LABEL_10:
  RBX::shared_from<RBX::Instance>(&v15, value);
  this->value.px = v15;
  v6 = v16;
  v7 = this->value.pn.pi_;
  if ( v16 != v7 )
  {
    if ( v16 )
    {
      _InterlockedAdd(&v16->weak_count_, 1u);
      v7 = this->value.pn.pi_;
    }
    if ( v7 && !_InterlockedSub(&v7->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    this->value.pn.pi_ = v6;
    v6 = v16;
  }
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  RBX::Instance::raisePropertyChanged(this, &stru_2A8E910);
  px = 0;
  v9 = this->value.pn.pi_;
  v14 = (volatile signed __int32 *)v9;
  if ( v9 )
  {
    v10 = v9->use_count_;
    while ( v10 )
    {
      v8 = (unsigned int)(v10 + 1);
      v11 = v10;
      v10 = _InterlockedCompareExchange(&v9->use_count_, v8, v10);
      if ( v11 == v10 )
      {
        px = this->value.px;
        goto LABEL_27;
      }
    }
    v14 = 0;
  }
LABEL_27:
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
    &this->valueChangedSignal,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v8, &px));
  v12 = v14;
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
LABEL_31:
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1c15cb0 | Name: _ZN3RBX11StringValueC2Ev
void __fastcall RBX::StringValue::StringValue(RBX::StringValue *this)
{
  __int128 v1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_29697F8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr((RBX::ValueBase *)this);
  *(_QWORD *)this = &off_29696B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_29678A0;
  std::string::basic_string((char *)this + 128, &xmmword_2A8E7F0);
  *((_QWORD *)this + 19) = 0;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nValue");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c15dd0 | Name: _ZN3RBX11StringValue8setValueERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::StringValue::setValue(RBX::StringValue *this, const std::string *_value)
{
  (*(void (__fastcall **)(__int64, RBX::StringValue *, const std::string *))(*(_QWORD *)qword_2A8E858 + 40LL))(
    qword_2A8E858,
    this,
    _value);
}


// Address: 0x1c15df0 | Name: _ZNK3RBX11StringValue21getPersistentDataCostEv
int __fastcall RBX::StringValue::getPersistentDataCost(const RBX::StringValue *this)
{
  int PersistentDataCost; // eax
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  int v4; // edx
  int v5; // ecx

  PersistentDataCost = RBX::Instance::getPersistentDataCost((const RBX::Instance *)this);
  v2 = *((unsigned __int8 *)this + 128);
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)this + 17);
  else
    v3 = v2 >> 1;
  v4 = (int)v3 / 100;
  v5 = 1;
  if ( v4 > 0 )
    v5 = v4;
  return PersistentDataCost + v5;
}


// Address: 0x1c15e40 | Name: _ZNK3RBX11StringValue12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::StringValue::askSetParent(const RBX::StringValue *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1c15e50 | Name: _ZN3RBX11ObjectValueC2Ev
void __fastcall RBX::ObjectValue::ObjectValue(RBX::ObjectValue *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_29697F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2969938;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_29679E0;
  this->value = 0;
  this->valueChangedSignal.head.px = 0;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nValue");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c15f60 | Name: _ZN3RBX11ObjectValueC2EPKc
void __fastcall RBX::ObjectValue::ObjectValue(RBX::ObjectValue *this, const char *name)
{
  size_t v3; // rax
  size_t v4; // r15
  char *v5; // r12
  size_t v6; // rbx
  double v7; // xmm0_8
  struct _Unwind_Exception *v8; // rax
  struct _Unwind_Exception *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  boost::detail::sp_counted_base *pi; // rdi
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_29697F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2969938;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_29679E0;
  this->value = 0;
  this->valueChangedSignal.head.px = 0;
  dest = 0;
  ptr = 0;
  v3 = strlen(name);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v7 = std::__basic_string_common<true>::__throw_length_error(&dest);
    v9 = v8;
    rbx::signals::signal_base::~signal_base(&this->valueChangedSignal);
    pi = this->value.pn.pi_;
    if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const char *, __int64, __int64, __int64, __int64, double, _QWORD, _QWORD, void *))pi->_vptr$sp_counted_base
       + 3))(
        pi,
        name,
        v10,
        v11,
        v12,
        v13,
        v7,
        dest,
        *((_QWORD *)&dest + 1),
        ptr);
    RBX::Instance::~Instance(this);
    _Unwind_Resume(v9);
  }
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    ptr = v5;
    *(_QWORD *)&dest = v6 | 1;
    *((_QWORD *)&dest + 1) = v4;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v3;
  v5 = (char *)&dest + 1;
  if ( v3 )
LABEL_6:
    memcpy(v5, name, v4);
  v5[v4] = 0;
  RBX::Instance::setName(this, (const std::string *)&dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c160f0 | Name: _ZNK3RBX11ObjectValue12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::ObjectValue::askSetParent(const RBX::ObjectValue *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1c16100 | Name: _ZN3RBX11ObjectValue14onValueChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::ObjectValue::onValueChanged(RBX::ObjectValue *this, const RBX::Reflection::PropertyDescriptor *a2)
{
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *p_valueChangedSignal; // rdi
  boost::detail::sp_counted_base *pi; // rdx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  boost::detail::sp_counted_base *v7; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  p_valueChangedSignal = &this->valueChangedSignal;
  args.px = 0;
  pi = this->value.pn.pi_;
  args.pn.pi_ = pi;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v6 == use_count )
      {
        args.px = this->value.px;
        goto LABEL_7;
      }
    }
    args.pn.pi_ = 0;
  }
LABEL_7:
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
    p_valueChangedSignal,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)pi, &args));
  v7 = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
    if ( !_InterlockedSub(&v7->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
  }
}


// Address: 0x1c161e0 | Name: _ZN3RBX20registerValueClassesEv
void __cdecl RBX::registerValueClasses()
{
  __int64 v0; // rsi
  boost::shared_ptr<RBX::NumericValue<int64_t> > v1; // rax
  boost::shared_ptr<RBX::NumericValue<double> > v2; // rax
  boost::shared_ptr<RBX::Value<bool> > v3; // rax
  boost::shared_ptr<RBX::StringValue> v4; // rax
  boost::shared_ptr<RBX::Value<G3D::Vector3> > v5; // rax
  boost::shared_ptr<RBX::Value<G3D::CoordinateFrame> > v6; // rax
  boost::shared_ptr<RBX::Value<G3D::Color3> > v7; // rax
  boost::shared_ptr<RBX::Value<RBX::BrickColor> > v8; // rax
  boost::shared_ptr<RBX::ObjectValue> v9; // rax
  boost::shared_ptr<RBX::Value<RBX::RbxRay> > v10; // rax
  boost::shared_ptr<RBX::ConstrainedValue<int64_t> > v11; // rax
  boost::shared_ptr<RBX::ConstrainedValue<double> > v12; // rax
  volatile signed __int32 *v13; // [rsp+8h] [rbp-C0h]
  volatile signed __int32 *v14; // [rsp+18h] [rbp-B0h]
  volatile signed __int32 *v15; // [rsp+28h] [rbp-A0h]
  volatile signed __int32 *v16; // [rsp+38h] [rbp-90h]
  volatile signed __int32 *v17; // [rsp+48h] [rbp-80h]
  volatile signed __int32 *v18; // [rsp+58h] [rbp-70h]
  volatile signed __int32 *v19; // [rsp+68h] [rbp-60h]
  volatile signed __int32 *v20; // [rsp+78h] [rbp-50h]
  volatile signed __int32 *v21; // [rsp+88h] [rbp-40h]
  volatile signed __int32 *v22; // [rsp+98h] [rbp-30h]
  volatile signed __int32 *v23; // [rsp+A8h] [rbp-20h]
  volatile signed __int32 *v24; // [rsp+B8h] [rbp-10h]

  v1 = RBX::Creatable<RBX::Instance>::create<RBX::NumericValue<long>>();
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v24 + 16LL))(
        v24,
        v0,
        v1.pn.pi_);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v24 + 24LL))();
    }
  }
  v2 = RBX::Creatable<RBX::Instance>::create<RBX::NumericValue<double>>();
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
        v23,
        v0,
        v2.pn.pi_);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v23 + 24LL))();
    }
  }
  v3 = RBX::Creatable<RBX::Instance>::create<RBX::Value<bool>>();
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
        v22,
        v0,
        v3.pn.pi_);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v22 + 24LL))();
    }
  }
  v4 = RBX::Creatable<RBX::Instance>::create<RBX::StringValue>();
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
        v21,
        v0,
        v4.pn.pi_);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v21 + 24LL))();
    }
  }
  v5 = RBX::Creatable<RBX::Instance>::create<RBX::Value<G3D::Vector3>>();
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v20 + 16LL))(
        v20,
        v0,
        v5.pn.pi_);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v20 + 24LL))();
    }
  }
  v6 = RBX::Creatable<RBX::Instance>::create<RBX::Value<G3D::CoordinateFrame>>();
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
        v19,
        v0,
        v6.pn.pi_);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v19 + 24LL))();
    }
  }
  v7 = RBX::Creatable<RBX::Instance>::create<RBX::Value<G3D::Color3>>();
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
        v18,
        v0,
        v7.pn.pi_);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v18 + 24LL))();
    }
  }
  v8 = RBX::Creatable<RBX::Instance>::create<RBX::Value<RBX::BrickColor>>();
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        v0,
        v8.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v17 + 24LL))();
    }
  }
  v9 = RBX::Creatable<RBX::Instance>::create<RBX::ObjectValue>();
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
        v16,
        v0,
        v9.pn.pi_);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v16 + 24LL))();
    }
  }
  v10 = RBX::Creatable<RBX::Instance>::create<RBX::Value<RBX::RbxRay>>();
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
        v15,
        v0,
        v10.pn.pi_);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v15 + 24LL))();
    }
  }
  v11 = RBX::Creatable<RBX::Instance>::create<RBX::ConstrainedValue<long>>();
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        v0,
        v11.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v14 + 24LL))();
    }
  }
  v12 = RBX::Creatable<RBX::Instance>::create<RBX::ConstrainedValue<double>>();
  if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
      v13,
      v0,
      v12.pn.pi_);
    if ( !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v13 + 24LL))();
  }
}


// Address: 0x1c164e0 | Name: _Z22Class_getDescriptorPtrPN3RBX9ValueBaseE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ValueBase *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A8E970;
  if ( !qword_2A8E970 )
  {
    if ( !(_BYTE)byte_2A8ECB0 )
    {
      if ( __cxa_guard_acquire(&byte_2A8ECB0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A8E978,
          v2,
          "ValueBase",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ValueBase,false>::~ClassRegistrar,
          &unk_2A8E978,
          &dso_handle);
        __cxa_guard_release(&byte_2A8ECB0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A8E978;
    qword_2A8E970 = (RBX::Reflection::ClassDescriptor *)&unk_2A8E978;
  }
  return result;
}


// Address: 0x1c165d0 | Name: _Z16Class_getNamePtrPN3RBX9ValueBaseE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ValueBase *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A8ECB8;
  if ( !qword_2A8ECB8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A8ECB8 = result;
  }
  return result;
}


// Address: 0x1c16600 | Name: _Z22Class_getDescriptorPtrPN3RBX11ObjectValueE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ObjectValue *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A8ECC8;
  if ( !qword_2A8ECC8 )
  {
    if ( !(_BYTE)byte_2A8F010 )
    {
      if ( __cxa_guard_acquire(&byte_2A8F010) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ValueBase *)&byte_2A8F010);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A8ECD0,
          DescriptorPtr,
          "ObjectValue",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A8F008._vptr$ICreator = (int (**)(void))&off_2968158;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A8ECD8, &stru_2A8F008);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ObjectValue,true>::~ClassRegistrar,
          &unk_2A8ECD0,
          &dso_handle);
        __cxa_guard_release(&byte_2A8F010);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A8ECD0;
    qword_2A8ECC8 = (RBX::Reflection::ClassDescriptor *)&unk_2A8ECD0;
  }
  return result;
}


// Address: 0x1c16750 | Name: _Z16Class_getNamePtrPN3RBX11ObjectValueE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ObjectValue *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A8F018;
  if ( !qword_2A8F018 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A8F018 = (RBX::ObjectValue *)result;
  }
  return result;
}


// Address: 0x1c16780 | Name: _Z22Class_getDescriptorPtrPN3RBX12NumericValueIlEE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::IntValue *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A8F028;
  if ( !qword_2A8F028 )
  {
    if ( !(_BYTE)byte_2A8F370 )
    {
      if ( __cxa_guard_acquire(&byte_2A8F370) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ValueBase *)&byte_2A8F370);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A8F030,
          DescriptorPtr,
          "IntValue",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A8F368._vptr$ICreator = (int (**)(void))&off_2968188;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A8F038, &stru_2A8F368);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::NumericValue<long>,true>::~ClassRegistrar,
          &unk_2A8F030,
          &dso_handle);
        __cxa_guard_release(&byte_2A8F370);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A8F030;
    qword_2A8F028 = (RBX::Reflection::ClassDescriptor *)&unk_2A8F030;
  }
  return result;
}


// Address: 0x1c168d0 | Name: _Z16Class_getNamePtrPN3RBX12NumericValueIlEE
const RBX::Name *__fastcall Class_getNamePtr(RBX::IntValue *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A8F378;
  if ( !qword_2A8F378 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A8F378 = (RBX::IntValue *)result;
  }
  return result;
}


// Address: 0x1c16900 | Name: _Z22Class_getDescriptorPtrPN3RBX12NumericValueIdEE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::DoubleValue *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A8F388;
  if ( !qword_2A8F388 )
  {
    if ( !(_BYTE)byte_2A8F6D0 )
    {
      if ( __cxa_guard_acquire(&byte_2A8F6D0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ValueBase *)&byte_2A8F6D0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A8F390,
          DescriptorPtr,
          "NumberValue",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A8F6C8._vptr$ICreator = (int (**)(void))&off_29681B8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A8F398, &stru_2A8F6C8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::NumericValue<double>,true>::~ClassRegistrar,
          &unk_2A8F390,
          &dso_handle);
        __cxa_guard_release(&byte_2A8F6D0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A8F390;
    qword_2A8F388 = (RBX::Reflection::ClassDescriptor *)&unk_2A8F390;
  }
  return result;
}


// Address: 0x1c16a50 | Name: _Z16Class_getNamePtrPN3RBX12NumericValueIdEE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DoubleValue *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A8F6D8;
  if ( !qword_2A8F6D8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A8F6D8 = (RBX::DoubleValue *)result;
  }
  return result;
}


// Address: 0x1c16a80 | Name: _Z22Class_getDescriptorPtrPN3RBX5ValueIbEE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BoolValue *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A8F6E8;
  if ( !qword_2A8F6E8 )
  {
    if ( !(_BYTE)byte_2A8FA30 )
    {
      if ( __cxa_guard_acquire(&byte_2A8FA30) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ValueBase *)&byte_2A8FA30);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A8F6F0,
          DescriptorPtr,
          "BoolValue",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A8FA28._vptr$ICreator = (int (**)(void))&off_29681E8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A8F6F8, &stru_2A8FA28);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Value<bool>,true>::~ClassRegistrar,
          &unk_2A8F6F0,
          &dso_handle);
        __cxa_guard_release(&byte_2A8FA30);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A8F6F0;
    qword_2A8F6E8 = (RBX::Reflection::ClassDescriptor *)&unk_2A8F6F0;
  }
  return result;
}


// Address: 0x1c16bd0 | Name: _Z16Class_getNamePtrPN3RBX5ValueIbEE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BoolValue *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A8FA38;
  if ( !qword_2A8FA38 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A8FA38 = (RBX::BoolValue *)result;
  }
  return result;
}


// Address: 0x1c16c00 | Name: _Z22Class_getDescriptorPtrPN3RBX11StringValueE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::StringValue *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A8FA48;
  if ( !qword_2A8FA48 )
  {
    if ( !(_BYTE)byte_2A8FD90 )
    {
      if ( __cxa_guard_acquire(&byte_2A8FD90) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ValueBase *)&byte_2A8FD90);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A8FA50,
          DescriptorPtr,
          "StringValue",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A8FD88._vptr$ICreator = (int (**)(void))&off_2968218;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A8FA58, &stru_2A8FD88);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::StringValue,true>::~ClassRegistrar,
          &unk_2A8FA50,
          &dso_handle);
        __cxa_guard_release(&byte_2A8FD90);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A8FA50;
    qword_2A8FA48 = (RBX::Reflection::ClassDescriptor *)&unk_2A8FA50;
  }
  return result;
}


// Address: 0x1c16d50 | Name: _Z16Class_getNamePtrPN3RBX11StringValueE
const RBX::Name *__fastcall Class_getNamePtr(RBX::StringValue *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A8FD98;
  if ( !qword_2A8FD98 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A8FD98 = result;
  }
  return result;
}


// Address: 0x1c16d80 | Name: _Z22Class_getDescriptorPtrPN3RBX5ValueINS_12BinaryStringEEE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BinaryStringValue *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A8FDA8;
  if ( !qword_2A8FDA8 )
  {
    if ( !(_BYTE)byte_2A900F0 )
    {
      if ( __cxa_guard_acquire(&byte_2A900F0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ValueBase *)&byte_2A900F0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A8FDB0,
          DescriptorPtr,
          "BinaryStringValue",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A900E8._vptr$ICreator = (int (**)(void))&off_2968248;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A8FDB8, &stru_2A900E8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Value<RBX::BinaryString>,true>::~ClassRegistrar,
          &unk_2A8FDB0,
          &dso_handle);
        __cxa_guard_release(&byte_2A900F0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A8FDB0;
    qword_2A8FDA8 = (RBX::Reflection::ClassDescriptor *)&unk_2A8FDB0;
  }
  return result;
}


// Address: 0x1c16ed0 | Name: _Z16Class_getNamePtrPN3RBX5ValueINS_12BinaryStringEEE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BinaryStringValue *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A900F8;
  if ( !qword_2A900F8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A900F8 = result;
  }
  return result;
}


// Address: 0x1c16f00 | Name: _Z22Class_getDescriptorPtrPN3RBX5ValueIN3G3D7Vector3EEE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Vector3Value *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A90108;
  if ( !qword_2A90108 )
  {
    if ( !(_BYTE)byte_2A90450 )
    {
      if ( __cxa_guard_acquire(&byte_2A90450) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ValueBase *)&byte_2A90450);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A90110,
          DescriptorPtr,
          "Vector3Value",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A90448._vptr$ICreator = (int (**)(void))&off_2968278;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A90118, &stru_2A90448);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Value<G3D::Vector3>,true>::~ClassRegistrar,
          &unk_2A90110,
          &dso_handle);
        __cxa_guard_release(&byte_2A90450);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A90110;
    qword_2A90108 = (RBX::Reflection::ClassDescriptor *)&unk_2A90110;
  }
  return result;
}


// Address: 0x1c17050 | Name: _Z16Class_getNamePtrPN3RBX5ValueIN3G3D7Vector3EEE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Vector3Value *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A90458;
  if ( !qword_2A90458 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A90458 = (RBX::Vector3Value *)result;
  }
  return result;
}


// Address: 0x1c17080 | Name: _Z22Class_getDescriptorPtrPN3RBX5ValueINS_6RbxRayEEE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::RayValue *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A90468;
  if ( !qword_2A90468 )
  {
    if ( !(_BYTE)byte_2A907B0 )
    {
      if ( __cxa_guard_acquire(&byte_2A907B0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ValueBase *)&byte_2A907B0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A90470,
          DescriptorPtr,
          "RayValue",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A907A8._vptr$ICreator = (int (**)(void))&off_29682A8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A90478, &stru_2A907A8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Value<RBX::RbxRay>,true>::~ClassRegistrar,
          &unk_2A90470,
          &dso_handle);
        __cxa_guard_release(&byte_2A907B0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A90470;
    qword_2A90468 = (RBX::Reflection::ClassDescriptor *)&unk_2A90470;
  }
  return result;
}


// Address: 0x1c171d0 | Name: _Z16Class_getNamePtrPN3RBX5ValueINS_6RbxRayEEE
const RBX::Name *__fastcall Class_getNamePtr(RBX::RayValue *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A907B8;
  if ( !qword_2A907B8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A907B8 = (RBX::RayValue *)result;
  }
  return result;
}


// Address: 0x1c17200 | Name: _Z22Class_getDescriptorPtrPN3RBX5ValueIN3G3D15CoordinateFrameEEE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CFrameValue *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A907C8;
  if ( !qword_2A907C8 )
  {
    if ( !(_BYTE)byte_2A90B10 )
    {
      if ( __cxa_guard_acquire(&byte_2A90B10) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ValueBase *)&byte_2A90B10);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A907D0,
          DescriptorPtr,
          "CFrameValue",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A90B08._vptr$ICreator = (int (**)(void))&off_29682D8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A907D8, &stru_2A90B08);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Value<G3D::CoordinateFrame>,true>::~ClassRegistrar,
          &unk_2A907D0,
          &dso_handle);
        __cxa_guard_release(&byte_2A90B10);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A907D0;
    qword_2A907C8 = (RBX::Reflection::ClassDescriptor *)&unk_2A907D0;
  }
  return result;
}


// Address: 0x1c17350 | Name: _Z16Class_getNamePtrPN3RBX5ValueIN3G3D15CoordinateFrameEEE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CFrameValue *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A90B18;
  if ( !qword_2A90B18 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A90B18 = (RBX::CFrameValue *)result;
  }
  return result;
}


// Address: 0x1c17380 | Name: _Z22Class_getDescriptorPtrPN3RBX5ValueIN3G3D6Color3EEE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Color3Value *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A90B28;
  if ( !qword_2A90B28 )
  {
    if ( !(_BYTE)byte_2A90E70 )
    {
      if ( __cxa_guard_acquire(&byte_2A90E70) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ValueBase *)&byte_2A90E70);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A90B30,
          DescriptorPtr,
          "Color3Value",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A90E68._vptr$ICreator = (int (**)(void))&off_2968308;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A90B38, &stru_2A90E68);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Value<G3D::Color3>,true>::~ClassRegistrar,
          &unk_2A90B30,
          &dso_handle);
        __cxa_guard_release(&byte_2A90E70);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A90B30;
    qword_2A90B28 = (RBX::Reflection::ClassDescriptor *)&unk_2A90B30;
  }
  return result;
}


// Address: 0x1c174d0 | Name: _Z16Class_getNamePtrPN3RBX5ValueIN3G3D6Color3EEE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Color3Value *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A90E78;
  if ( !qword_2A90E78 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A90E78 = (RBX::Color3Value *)result;
  }
  return result;
}


// Address: 0x1c17500 | Name: _Z22Class_getDescriptorPtrPN3RBX5ValueINS_10BrickColorEEE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BrickColorValue *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A90E88;
  if ( !qword_2A90E88 )
  {
    if ( !(_BYTE)byte_2A911D0 )
    {
      if ( __cxa_guard_acquire(&byte_2A911D0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ValueBase *)&byte_2A911D0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A90E90,
          DescriptorPtr,
          "BrickColorValue",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A911C8._vptr$ICreator = (int (**)(void))&off_2968338;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A90E98, &stru_2A911C8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Value<RBX::BrickColor>,true>::~ClassRegistrar,
          &unk_2A90E90,
          &dso_handle);
        __cxa_guard_release(&byte_2A911D0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A90E90;
    qword_2A90E88 = (RBX::Reflection::ClassDescriptor *)&unk_2A90E90;
  }
  return result;
}


// Address: 0x1c17650 | Name: _Z16Class_getNamePtrPN3RBX5ValueINS_10BrickColorEEE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BrickColorValue *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A911D8;
  if ( !qword_2A911D8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A911D8 = (RBX::BrickColorValue *)result;
  }
  return result;
}


// Address: 0x1c17680 | Name: _Z22Class_getDescriptorPtrPN3RBX16ConstrainedValueIlEE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::IntConstrainedValue *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A911E8;
  if ( !qword_2A911E8 )
  {
    if ( !(_BYTE)byte_2A91530 )
    {
      if ( __cxa_guard_acquire(&byte_2A91530) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ValueBase *)&byte_2A91530);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A911F0,
          DescriptorPtr,
          "IntConstrainedValue",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A91528._vptr$ICreator = (int (**)(void))&off_2968368;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A911F8, &stru_2A91528);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ConstrainedValue<long>,true>::~ClassRegistrar,
          &unk_2A911F0,
          &dso_handle);
        __cxa_guard_release(&byte_2A91530);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A911F0;
    qword_2A911E8 = (RBX::Reflection::ClassDescriptor *)&unk_2A911F0;
  }
  return result;
}


// Address: 0x1c177d0 | Name: _Z16Class_getNamePtrPN3RBX16ConstrainedValueIlEE
const RBX::Name *__fastcall Class_getNamePtr(RBX::IntConstrainedValue *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A91538;
  if ( !qword_2A91538 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A91538 = (RBX::IntConstrainedValue *)result;
  }
  return result;
}


// Address: 0x1c17800 | Name: _Z22Class_getDescriptorPtrPN3RBX16ConstrainedValueIdEE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::DoubleConstrainedValue *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A91548;
  if ( !qword_2A91548 )
  {
    if ( !(_BYTE)byte_2A91890 )
    {
      if ( __cxa_guard_acquire(&byte_2A91890) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ValueBase *)&byte_2A91890);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A91550,
          DescriptorPtr,
          "DoubleConstrainedValue",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A91888._vptr$ICreator = (int (**)(void))&off_2968398;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A91558, &stru_2A91888);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ConstrainedValue<double>,true>::~ClassRegistrar,
          &unk_2A91550,
          &dso_handle);
        __cxa_guard_release(&byte_2A91890);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A91550;
    qword_2A91548 = (RBX::Reflection::ClassDescriptor *)&unk_2A91550;
  }
  return result;
}


// Address: 0x1c17950 | Name: _Z16Class_getNamePtrPN3RBX16ConstrainedValueIdEE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DoubleConstrainedValue *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A91898;
  if ( !qword_2A91898 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A91898 = (RBX::DoubleConstrainedValue *)result;
  }
  return result;
}


// Address: 0x1c17980 | Name: _ZN3RBX12NumericValueIlEC2Ev
void __fastcall RBX::NumericValue<long>::NumericValue(RBX::NumericValue<long> *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_29697F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2969D78;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2966AE0;
  *(_OWORD *)&this->value = 0;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nValue");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c17a70 | Name: _ZNK3RBX12NumericValueIlE8getValueEv
__int64 __fastcall RBX::NumericValue<long>::getValue(const RBX::NumericValue<long> *this)
{
  return this->value;
}


// Address: 0x1c17a80 | Name: _ZN3RBX12NumericValueIlE8setValueERKl
void __fastcall RBX::NumericValue<long>::setValue(RBX::NumericValue<long> *this, const __int64 *_value)
{
  if ( this->value != *_value )
  {
    this->value = *_value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A8E1E0);
    rbx::signal<void ()(long)>::operator()(&this->valueChangedSignal, *_value);
  }
}


// Address: 0x1c17ad0 | Name: _ZNK3RBX12NumericValueIlE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::NumericValue<long>::askSetParent(
        const RBX::NumericValue<long> *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1c17ae0 | Name: _ZN3RBX12NumericValueIlE14onValueChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::NumericValue<long>::onValueChanged(
        RBX::NumericValue<long> *this,
        const RBX::Reflection::PropertyDescriptor *a2)
{
  rbx::signal<void ()(long)>::operator()(&this->valueChangedSignal, this->value);
}


// Address: 0x1c17b00 | Name: _ZN3RBX12NumericValueIdEC2Ev
void __fastcall RBX::NumericValue<double>::NumericValue(RBX::NumericValue<double> *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_29697F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2969EB8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2966C20;
  *(_OWORD *)&this->value = 0;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nValue");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c17bf0 | Name: _ZNK3RBX12NumericValueIdE8getValueEv
double __fastcall RBX::NumericValue<double>::getValue(const RBX::NumericValue<double> *this)
{
  return this->value;
}


// Address: 0x1c17c00 | Name: _ZN3RBX12NumericValueIdE8setValueERKd
void __fastcall RBX::NumericValue<double>::setValue(RBX::NumericValue<double> *this, const double *_value)
{
  double value; // xmm1_8

  value = this->value;
  if ( value != *_value )
  {
    this->value = *_value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A8E238);
    rbx::signal<void ()(double)>::operator()(&this->valueChangedSignal, *_value, value);
  }
}


// Address: 0x1c17c60 | Name: _ZNK3RBX12NumericValueIdE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::NumericValue<double>::askSetParent(
        const RBX::NumericValue<double> *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1c17c70 | Name: _ZN3RBX12NumericValueIdE14onValueChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::NumericValue<double>::onValueChanged(
        RBX::NumericValue<double> *this,
        const RBX::Reflection::PropertyDescriptor *a2)
{
  double v2; // xmm1_8

  rbx::signal<void ()(double)>::operator()(&this->valueChangedSignal, this->value, v2);
}


// Address: 0x1c17c90 | Name: _ZN3RBX5ValueIbEC2Ev
void __fastcall RBX::Value<bool>::Value(RBX::Value<bool> *this)
{
  __int128 v1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_29697F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2969FF8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2966D60;
  this->value = 0;
  this->valueChangedSignal.head.px = 0;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nValue");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c17da0 | Name: _ZN3RBX5ValueIbE8setValueERKb
void __fastcall RBX::Value<bool>::setValue(RBX::Value<bool> *this, const bool *_value)
{
  (*(void (__fastcall **)(__int64, RBX::Value<bool> *, const bool *))(*(_QWORD *)qword_2A8E2E0 + 40LL))(
    qword_2A8E2E0,
    this,
    _value);
}


// Address: 0x1c17dc0 | Name: _ZNK3RBX5ValueIbE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Value<bool>::askSetParent(const RBX::Value<bool> *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1c17dd0 | Name: _ZN3RBX5ValueIbE14onValueChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Value<bool>::onValueChanged(RBX::Value<bool> *this, const RBX::Reflection::PropertyDescriptor *a2)
{
  rbx::signal<void ()(bool)>::operator()(&this->valueChangedSignal, this->value);
}


// Address: 0x1c17df0 | Name: _ZN3RBX5ValueIN3G3D7Vector3EEC2Ev
void __fastcall RBX::Value<G3D::Vector3>::Value(RBX::Value<G3D::Vector3> *this)
{
  __int128 v1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_29697F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_296A138;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2966EA0;
  this->value.z = 0.0;
  *(_QWORD *)&this->value.x = 0;
  this->valueChangedSignal.head.px = 0;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nValue");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c17f10 | Name: _ZN3RBX5ValueIN3G3D7Vector3EE8setValueERKS2_
void __fastcall RBX::Value<G3D::Vector3>::setValue(RBX::Value<G3D::Vector3> *this, const G3D::Vector3 *_value)
{
  (*(void (__fastcall **)(__int64, RBX::Value<G3D::Vector3> *, const G3D::Vector3 *))(*(_QWORD *)qword_2A8E338 + 40LL))(
    qword_2A8E338,
    this,
    _value);
}


// Address: 0x1c17f30 | Name: _ZNK3RBX5ValueIN3G3D7Vector3EE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Value<G3D::Vector3>::askSetParent(
        const RBX::Value<G3D::Vector3> *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1c17f40 | Name: _ZN3RBX5ValueIN3G3D7Vector3EE14onValueChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Value<G3D::Vector3>::onValueChanged(
        RBX::Value<G3D::Vector3> *this,
        const RBX::Reflection::PropertyDescriptor *a2)
{
  __m128 v2; // xmm2

  rbx::signal<void ()(G3D::Vector3)>::operator()(
    &this->valueChangedSignal,
    (__m128)*(unsigned __int64 *)&this->value.x,
    this->value.z,
    v2);
}


// Address: 0x1c17f60 | Name: _ZN3RBX5ValueINS_6RbxRayEEC2Ev
void __fastcall RBX::Value<RBX::RbxRay>::Value(RBX::Value<RBX::RbxRay> *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_29697F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_296A278;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2966FE0;
  *(_OWORD *)&this->value.m_direction.y = 0;
  *(_OWORD *)&this->value.m_origin.x = 0;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nValue");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c18060 | Name: _ZN3RBX5ValueINS_6RbxRayEE8setValueERKS1_
void __fastcall RBX::Value<RBX::RbxRay>::setValue(RBX::Value<RBX::RbxRay> *this, const RBX::RbxRay *_value)
{
  (*(void (__fastcall **)(__int64, RBX::Value<RBX::RbxRay> *, const RBX::RbxRay *))(*(_QWORD *)qword_2A8E390 + 40LL))(
    qword_2A8E390,
    this,
    _value);
}


// Address: 0x1c18080 | Name: _ZNK3RBX5ValueINS_6RbxRayEE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Value<RBX::RbxRay>::askSetParent(
        const RBX::Value<RBX::RbxRay> *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1c18090 | Name: _ZN3RBX5ValueINS_6RbxRayEE14onValueChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Value<RBX::RbxRay>::onValueChanged(
        RBX::Value<RBX::RbxRay> *this,
        const RBX::Reflection::PropertyDescriptor *a2)
{
  rbx::signal<void ()(RBX::RbxRay)>::operator()(&this->valueChangedSignal, this->value);
}


// Address: 0x1c181f0 | Name: _ZN3RBX5ValueIN3G3D15CoordinateFrameEEC2Ev
void __fastcall RBX::Value<G3D::CoordinateFrame>::Value(RBX::Value<G3D::CoordinateFrame> *this)
{
  __int128 v1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_29697F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_296A3B8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2967120;
  this->value = *(G3D::CoordinateFrame *)byte_557794;
  this->valueChangedSignal.head.px = 0;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nValue");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c18320 | Name: _ZN3RBX5ValueIN3G3D15CoordinateFrameEE8setValueERKS2_
void __fastcall RBX::Value<G3D::CoordinateFrame>::setValue(
        RBX::Value<G3D::CoordinateFrame> *this,
        const G3D::CoordinateFrame *_value)
{
  (*(void (__fastcall **)(__int64, RBX::Value<G3D::CoordinateFrame> *, const G3D::CoordinateFrame *))(*(_QWORD *)qword_2A8E3E8 + 40LL))(
    qword_2A8E3E8,
    this,
    _value);
}


// Address: 0x1c18340 | Name: _ZNK3RBX5ValueIN3G3D15CoordinateFrameEE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Value<G3D::CoordinateFrame>::askSetParent(
        const RBX::Value<G3D::CoordinateFrame> *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1c18350 | Name: _ZN3RBX5ValueIN3G3D15CoordinateFrameEE14onValueChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Value<G3D::CoordinateFrame>::onValueChanged(
        RBX::Value<G3D::CoordinateFrame> *this,
        const RBX::Reflection::PropertyDescriptor *a2)
{
  rbx::signal<void ()(G3D::CoordinateFrame)>::operator()(&this->valueChangedSignal, (__int64)a2);
}


// Address: 0x1c18390 | Name: _ZN3RBX5ValueIN3G3D6Color3EEC2Ev
void __fastcall RBX::Value<G3D::Color3>::Value(RBX::Value<G3D::Color3> *this)
{
  __int128 v1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_29697F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_296A4F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2967260;
  this->value = *(G3D::Color3 *)byte_2A8E3F0;
  this->valueChangedSignal.head.px = 0;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nValue");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c184b0 | Name: _ZN3RBX5ValueIN3G3D6Color3EE8setValueERKS2_
void __fastcall RBX::Value<G3D::Color3>::setValue(RBX::Value<G3D::Color3> *this, const G3D::Color3 *_value)
{
  (*(void (__fastcall **)(__int64, RBX::Value<G3D::Color3> *, const G3D::Color3 *))(*(_QWORD *)qword_2A8E450 + 40LL))(
    qword_2A8E450,
    this,
    _value);
}


// Address: 0x1c184d0 | Name: _ZNK3RBX5ValueIN3G3D6Color3EE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Value<G3D::Color3>::askSetParent(
        const RBX::Value<G3D::Color3> *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1c184e0 | Name: _ZN3RBX5ValueIN3G3D6Color3EE14onValueChangedERKNS_10Reflection18PropertyDescriptorE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Value<G3D::Color3>::onValueChanged(
        RBX::Value<G3D::Color3> *this,
        const RBX::Reflection::PropertyDescriptor *a2)
{
  int v2; // xmm2_4 OVERLAPPED

  rbx::signal<void ()(G3D::Color3)>::operator()(&this->valueChangedSignal, *(G3D::Color3 *)(&v2 - 2));
}


// Address: 0x1c18630 | Name: _ZN3RBX5ValueINS_10BrickColorEEC2Ev
void __fastcall RBX::Value<RBX::BrickColor>::Value(RBX::Value<RBX::BrickColor> *this)
{
  __int128 v1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_29697F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_296A638;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_29673A0;
  this->value.number = dword_2A8E458;
  this->valueChangedSignal.head.px = 0;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nValue");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c18740 | Name: _ZN3RBX5ValueINS_10BrickColorEE8setValueERKS1_
void __fastcall RBX::Value<RBX::BrickColor>::setValue(RBX::Value<RBX::BrickColor> *this, const RBX::BrickColor *_value)
{
  (*(void (__fastcall **)(__int64, RBX::Value<RBX::BrickColor> *, const RBX::BrickColor *))(*(_QWORD *)qword_2A8E4B0
                                                                                          + 40LL))(
    qword_2A8E4B0,
    this,
    _value);
}


// Address: 0x1c18760 | Name: _ZNK3RBX5ValueINS_10BrickColorEE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Value<RBX::BrickColor>::askSetParent(
        const RBX::Value<RBX::BrickColor> *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1c18770 | Name: _ZN3RBX5ValueINS_10BrickColorEE14onValueChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Value<RBX::BrickColor>::onValueChanged(
        RBX::Value<RBX::BrickColor> *this,
        const RBX::Reflection::PropertyDescriptor *a2)
{
  rbx::signal<void ()(RBX::BrickColor)>::operator()(&this->valueChangedSignal, this->value);
}


// Address: 0x1c18790 | Name: _ZN3RBX5ValueINS_12BinaryStringEEC2Ev
void __fastcall RBX::Value<RBX::BinaryString>::Value(RBX::Value<RBX::BinaryString> *this)
{
  __int128 v1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_29697F8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr((RBX::ValueBase *)this);
  *(_QWORD *)this = &off_296A778;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_29674E0;
  std::string::basic_string((char *)this + 128, &xmmword_2A8E4B8);
  *((_QWORD *)this + 19) = 0;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nValue");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c188c0 | Name: _ZN3RBX5ValueINS_12BinaryStringEE8setValueERKS1_
void __fastcall RBX::Value<RBX::BinaryString>::setValue(
        RBX::Value<RBX::BinaryString> *this,
        const RBX::BinaryString *_value)
{
  (*(void (__fastcall **)(__int64, RBX::Value<RBX::BinaryString> *, const RBX::BinaryString *))(*(_QWORD *)qword_2A8E520
                                                                                              + 40LL))(
    qword_2A8E520,
    this,
    _value);
}


// Address: 0x1c188e0 | Name: _ZNK3RBX5ValueINS_12BinaryStringEE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Value<RBX::BinaryString>::askSetParent(
        const RBX::Value<RBX::BinaryString> *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1c188f0 | Name: _ZN3RBX5ValueINS_12BinaryStringEE14onValueChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Value<RBX::BinaryString>::onValueChanged(
        RBX::Value<RBX::BinaryString> *this,
        const RBX::Reflection::PropertyDescriptor *a2)
{
  _BYTE v2[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  std::string::basic_string(v2, (char *)this + 128);
  rbx::signal<void ()(RBX::BinaryString)>::operator()((char *)this + 152, v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c18ae0 | Name: _ZN3RBX16ConstrainedValueIlEC2Ev
void __fastcall RBX::ConstrainedValue<long>::ConstrainedValue(RBX::ConstrainedValue<long> *this)
{
  __int128 v1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_29697F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_296A8B8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2967620;
  *(_OWORD *)&this->value = 0;
  this->maxValue = 10;
  this->valueChangedSignal.head.px = 0;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nValue");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c18c00 | Name: _ZN3RBX16ConstrainedValueIlE8setValueEl
void __fastcall RBX::ConstrainedValue<long>::setValue(RBX::ConstrainedValue<long> *this, __int64 _value)
{
  if ( this->minValue >= _value )
    _value = this->minValue;
  if ( _value > this->maxValue )
    _value = this->maxValue;
  if ( this->value != _value )
  {
    this->value = _value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A8E528);
    RBX::Instance::raisePropertyChanged(this, &stru_2A8E580);
    rbx::signal<void ()(long)>::operator()(&this->valueChangedSignal, this->value);
  }
}


// Address: 0x1c18c70 | Name: _ZN3RBX16ConstrainedValueIlE11setValueRawEl
void __fastcall RBX::ConstrainedValue<long>::setValueRaw(RBX::ConstrainedValue<long> *this, __int64 _value)
{
  if ( this->value != _value )
  {
    this->value = _value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A8E528);
    RBX::Instance::raisePropertyChanged(this, &stru_2A8E580);
    rbx::signal<void ()(long)>::operator()(&this->valueChangedSignal, this->value);
  }
}


// Address: 0x1c18cc0 | Name: _ZN3RBX16ConstrainedValueIlE11setMinValueEl
void __fastcall RBX::ConstrainedValue<long>::setMinValue(RBX::ConstrainedValue<long> *this, __int64 newMinValue)
{
  __int64 v2; // [rsp+0h] [rbp-8h] BYREF

  v2 = newMinValue;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *, RBX::ConstrainedValue<long> *, __int64 *))stru_2A8E5D8.getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    stru_2A8E5D8.getset.__ptr_.__value_,
    this,
    &v2);
}


// Address: 0x1c18ce0 | Name: _ZN3RBX16ConstrainedValueIlE11setMaxValueEl
void __fastcall RBX::ConstrainedValue<long>::setMaxValue(RBX::ConstrainedValue<long> *this, __int64 newMaxValue)
{
  __int64 v2; // [rsp+0h] [rbp-8h] BYREF

  v2 = newMaxValue;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<long>::GetSet *, RBX::ConstrainedValue<long> *, __int64 *))stru_2A8E630.getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    stru_2A8E630.getset.__ptr_.__value_,
    this,
    &v2);
}


// Address: 0x1c18d00 | Name: _ZNK3RBX16ConstrainedValueIlE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::ConstrainedValue<long>::askSetParent(
        const RBX::ConstrainedValue<long> *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1c18d10 | Name: _ZN3RBX16ConstrainedValueIdEC2Ev
void __fastcall RBX::ConstrainedValue<double>::ConstrainedValue(RBX::ConstrainedValue<double> *this)
{
  __int128 v1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_29697F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_296A9F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2967760;
  *(_OWORD *)&this->value = 0;
  this->maxValue = 1.0;
  this->valueChangedSignal.head.px = 0;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nValue");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c18e30 | Name: _ZN3RBX16ConstrainedValueIdE8setValueEd
void __fastcall RBX::ConstrainedValue<double>::setValue(RBX::ConstrainedValue<double> *this, double a2, double _value)
{
  double value; // xmm1_8
  double v4; // xmm0_8

  value = this->value;
  v4 = fmin(this->maxValue, fmax(this->minValue, a2));
  if ( value != v4 )
  {
    this->value = v4;
    RBX::Instance::raisePropertyChanged(this, &stru_2A8E688);
    RBX::Instance::raisePropertyChanged(this, &stru_2A8E6E0);
    rbx::signal<void ()(double)>::operator()(&this->valueChangedSignal, this->value, value);
  }
}


// Address: 0x1c18ea0 | Name: _ZN3RBX16ConstrainedValueIdE11setValueRawEd
void __fastcall RBX::ConstrainedValue<double>::setValueRaw(
        RBX::ConstrainedValue<double> *this,
        double a2,
        double _value)
{
  double value; // xmm1_8

  value = this->value;
  if ( value != a2 )
  {
    this->value = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A8E688);
    RBX::Instance::raisePropertyChanged(this, &stru_2A8E6E0);
    rbx::signal<void ()(double)>::operator()(&this->valueChangedSignal, this->value, value);
  }
}


// Address: 0x1c18f00 | Name: _ZN3RBX16ConstrainedValueIdE11setMinValueEd
void __fastcall RBX::ConstrainedValue<double>::setMinValue(
        RBX::ConstrainedValue<double> *this,
        double a2,
        double newMinValue)
{
  double v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = a2;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *, RBX::ConstrainedValue<double> *, double *, double, double))stru_2A8E738.getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    stru_2A8E738.getset.__ptr_.__value_,
    this,
    &v3,
    a2,
    newMinValue);
}


// Address: 0x1c18f20 | Name: _ZN3RBX16ConstrainedValueIdE11setMaxValueEd
void __fastcall RBX::ConstrainedValue<double>::setMaxValue(
        RBX::ConstrainedValue<double> *this,
        double a2,
        double newMaxValue)
{
  double v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = a2;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *, RBX::ConstrainedValue<double> *, double *, double, double))stru_2A8E790.getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    stru_2A8E790.getset.__ptr_.__value_,
    this,
    &v3,
    a2,
    newMaxValue);
}


// Address: 0x1c18f40 | Name: _ZNK3RBX16ConstrainedValueIdE12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::ConstrainedValue<double>::askSetParent(
        const RBX::ConstrainedValue<double> *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1c20ed0 | Name: _GLOBAL__sub_I_Value.cpp
void __cdecl GLOBAL__sub_I_Value_cpp()
{
  RBX::IntValue *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  char *v2; // rbp
  const RBX::Reflection::Type *v3; // rax
  __int64 v4; // r9
  __int64 v5; // r9
  RBX::Reflection::ClassDescriptor *v6; // rbx
  const RBX::Reflection::Type *v7; // rax
  __m128i *v8; // rax
  __int64 v9; // r9
  __int64 v10; // r9
  RBX::Reflection::ClassDescriptor *v11; // rbx
  char *v12; // rbp
  const RBX::Reflection::Type *v13; // rax
  __int64 v14; // r9
  __int64 v15; // r9
  RBX::Reflection::ClassDescriptor *v16; // rbx
  const RBX::Reflection::Type *v17; // rax
  __m128i *v18; // rax
  __int64 v19; // r9
  __int64 v20; // r9
  RBX::Reflection::ClassDescriptor *v21; // rbp
  const RBX::Reflection::Type *v22; // rax
  __m128i *v23; // rax
  __int64 v24; // r9
  RBX::Reflection::ClassDescriptor *v25; // rbx
  const RBX::Reflection::Type *v26; // rax
  __m128i *v27; // rax
  __int64 v28; // r9
  __int64 v29; // r9
  RBX::Reflection::ClassDescriptor *v30; // rbx
  const RBX::Reflection::Type *v31; // rax
  __m128i *v32; // rax
  __int64 v33; // r9
  __int64 v34; // r9
  RBX::Reflection::ClassDescriptor *v35; // rbx
  const RBX::Reflection::Type *v36; // rax
  __m128i *v37; // rax
  __int64 v38; // r9
  __int64 v39; // r9
  RBX::Reflection::ClassDescriptor *v40; // rbx
  const RBX::Reflection::Type *v41; // rax
  __m128i *v42; // rax
  __int64 v43; // r9
  __int64 v44; // r9
  RBX::Reflection::ClassDescriptor *v45; // rbp
  const RBX::Reflection::Type *v46; // rax
  __m128i *v47; // rax
  __int64 v48; // r9
  __int64 v49; // r9
  __int64 v50; // r9
  __int64 v51; // r9
  __int64 v52; // r9
  __int64 v53; // r9
  RBX::Reflection::ClassDescriptor *v54; // rbx
  const RBX::Reflection::Type *v55; // rax
  char *v56; // rax
  __int64 v57; // r9
  __int64 v58; // r9
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesm; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesn; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributeso; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesp; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesq; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesr; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributess; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+28h] [rbp-70h] BYREF
  _OWORD v80[5]; // [rsp+40h] [rbp-58h]

  qword_2A8E1C8 = (__int64)boost::system::generic_category();
  qword_2A8E1D0 = (__int64)boost::system::generic_category();
  qword_2A8E1D8 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_2968488;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::NumericValue<long>::getValue;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::NumericValue<long>::setValue;
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<long>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&flags.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8E1E0,
    DescriptorPtr,
    v3,
    "Value",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A8E1E0._vptr$Descriptor = (int (**)(void))&off_2897F48;
  qword_2A8E230 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A8E1E0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A8E1E0._vptr$Descriptor + 3))(&stru_2A8E1E0) )
    *((_BYTE *)&stru_2A8E1E0.security + 4) &= 0xF3u;
  stru_2A8E1E0._vptr$Descriptor = (int (**)(void))&off_29683C8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A8E1E0,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::NumericValue<long>,void ()(long),rbx::signal<void ()(long)>,rbx::signal<void ()(long)> RBX::NumericValue<long>::*>::EventDesc(
    (RBX::IntValue *)&unk_2866A40,
    (rbx::signal<void (long)> *)&inputbuff.encodingTable[6],
    "Changed",
    "value",
    RBX::Security::Permissions::None,
    v4,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866A40, &dso_handle);
  flags.isDeprecated = 1;
  flags.preferred = (const RBX::Reflection::Descriptor *)&unk_2866A40;
  RBX::Reflection::EventDesc<RBX::NumericValue<long>,void ()(long),rbx::signal<void ()(long)>,rbx::signal<void ()(long)> RBX::NumericValue<long>::*>::EventDesc(
    (RBX::IntValue *)&unk_2866AA8,
    (rbx::signal<void (long)> *)&inputbuff.encodingTable[6],
    "changed",
    "value",
    RBX::Security::Permissions::None,
    v5,
    flags.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866AA8, &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::BoolValue *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v7 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&flags.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = flags.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8E290,
    v6,
    v7,
    "Value",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  qword_2A8E2E0 = 0;
  stru_2A8E290._vptr$Descriptor = (int (**)(void))&off_2883268;
  v8 = (__m128i *)operator new(0x28u);
  v8->m128i_i64[0] = (__int64)&off_2968578;
  v8->m128i_i64[1] = (__int64)&stru_2A8E290;
  v8[1] = _mm_unpacklo_epi64(
            _mm_load_si128((const __m128i *)&xmmword_3E4A30),
            (__m128i)(unsigned __int64)RBX::Value<bool>::onValueChanged);
  v8[2].m128i_i64[0] = 0;
  qword_2A8E2E0 = (__int64)v8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A8E290,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Value<bool>,void ()(bool),rbx::signal<void ()(bool)>,rbx::signal<void ()(bool)> RBX::Value<bool>::*>::EventDesc(
    (RBX::BoolValue *)&unk_2866B10,
    (rbx::signal<void (bool)> *)&inputbuff.encodingTable[6],
    "Changed",
    "value",
    RBX::Security::Permissions::None,
    v9,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866B10, &dso_handle);
  flags.isDeprecated = 1;
  flags.preferred = (const RBX::Reflection::Descriptor *)&unk_2866B10;
  RBX::Reflection::EventDesc<RBX::Value<bool>,void ()(bool),rbx::signal<void ()(bool)>,rbx::signal<void ()(bool)> RBX::Value<bool>::*>::EventDesc(
    (RBX::BoolValue *)&unk_2866B78,
    (rbx::signal<void (bool)> *)&inputbuff.encodingTable[6],
    "changed",
    "value",
    RBX::Security::Permissions::None,
    v10,
    flags.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866B78, &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::DoubleValue *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v12 = (char *)operator new(0x28u);
  *(_QWORD *)v12 = &off_2968728;
  *(_OWORD *)(v12 + 8) = (unsigned __int64)RBX::NumericValue<double>::getValue;
  *(_OWORD *)(v12 + 24) = (unsigned __int64)RBX::NumericValue<double>::setValue;
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v13 = RBX::Reflection::Type::getSingleton<double>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&flags.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8E238,
    v11,
    v13,
    "Value",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2A8E238._vptr$Descriptor = (int (**)(void))&off_2882C08;
  qword_2A8E288 = (__int64)v12;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v12 + 24LL))(v12) )
    *((_BYTE *)&stru_2A8E238.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A8E238._vptr$Descriptor + 3))(&stru_2A8E238) )
    *((_BYTE *)&stru_2A8E238.security + 4) &= 0xF3u;
  stru_2A8E238._vptr$Descriptor = (int (**)(void))&off_2968668;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A8E238,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::NumericValue<double>,void ()(double),rbx::signal<void ()(double)>,rbx::signal<void ()(double)> RBX::NumericValue<double>::*>::EventDesc(
    (RBX::DoubleValue *)&unk_2866BE0,
    (rbx::signal<void (double)> *)&inputbuff.encodingTable[6],
    "Changed",
    "value",
    RBX::Security::Permissions::None,
    v14,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866BE0, &dso_handle);
  flags.isDeprecated = 1;
  flags.preferred = (const RBX::Reflection::Descriptor *)&unk_2866BE0;
  RBX::Reflection::EventDesc<RBX::NumericValue<double>,void ()(double),rbx::signal<void ()(double)>,rbx::signal<void ()(double)> RBX::NumericValue<double>::*>::EventDesc(
    (RBX::DoubleValue *)&unk_2866C48,
    (rbx::signal<void (double)> *)&inputbuff.encodingTable[6],
    "changed",
    "value",
    RBX::Security::Permissions::None,
    v15,
    flags.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866C48, &dso_handle);
  xmmword_2A8E7F0 = 0;
  qword_2A8E800 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A8E7F0, &dso_handle);
  v16 = Class_getDescriptorPtr((RBX::StringValue *)&std::string::~string);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v17 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&flags.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = flags.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8E808,
    v16,
    v17,
    "Value",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  qword_2A8E858 = 0;
  stru_2A8E808._vptr$Descriptor = (int (**)(void))&off_287FE68;
  v18 = (__m128i *)operator new(0x28u);
  v18->m128i_i64[0] = (__int64)&off_2968818;
  v18->m128i_i64[1] = (__int64)&stru_2A8E808;
  v18[1] = _mm_unpacklo_epi64(
             _mm_load_si128((const __m128i *)&xmmword_3E4A30),
             (__m128i)(unsigned __int64)RBX::StringValue::onValueChanged);
  v18[2].m128i_i64[0] = 0;
  qword_2A8E858 = (__int64)v18;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A8E808,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::StringValue,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::StringValue::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::StringValue,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::StringValue::*> *)&unk_2866CB0,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[7],
    "Changed",
    "value",
    RBX::Security::Permissions::None,
    v19,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866CB0, &dso_handle);
  flags.isDeprecated = 1;
  flags.preferred = (const RBX::Reflection::Descriptor *)&unk_2866CB0;
  RBX::Reflection::EventDesc<RBX::StringValue,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::StringValue::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::StringValue,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::StringValue::*> *)&unk_2866D18,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[7],
    "changed",
    "value",
    RBX::Security::Permissions::None,
    v20,
    flags.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866D18, &dso_handle);
  xmmword_2A8E4B8 = 0;
  qword_2A8E4C8 = 0;
  __cxa_atexit((void (*)(void *))RBX::BinaryString::~BinaryString, &xmmword_2A8E4B8, &dso_handle);
  v21 = Class_getDescriptorPtr((RBX::BinaryStringValue *)RBX::BinaryString::~BinaryString);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v22 = RBX::Reflection::Type::getSingleton<RBX::BinaryString>();
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&flags.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = flags.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8E4D0,
    v21,
    v22,
    "Value",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesd,
    RBX::Security::Permissions::None,
    0);
  qword_2A8E520 = 0;
  stru_2A8E4D0._vptr$Descriptor = (int (**)(void))&off_2968908;
  v23 = (__m128i *)operator new(0x28u);
  v23->m128i_i64[0] = (__int64)&off_29689C8;
  v23->m128i_i64[1] = (__int64)&stru_2A8E4D0;
  v23[1] = _mm_unpacklo_epi64(
             _mm_load_si128((const __m128i *)&xmmword_3E4A30),
             (__m128i)(unsigned __int64)RBX::Value<RBX::BinaryString>::onValueChanged);
  v23[2].m128i_i64[0] = 0;
  qword_2A8E520 = (__int64)v23;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2A8E4D0,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Value<RBX::BinaryString>,void ()(RBX::BinaryString),rbx::signal<void ()(RBX::BinaryString)>,rbx::signal<void ()(RBX::BinaryString)> RBX::Value<RBX::BinaryString>::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Value<RBX::BinaryString>,void (RBX::BinaryString),rbx::signal<void (RBX::BinaryString)>,rbx::signal<void (RBX::BinaryString)> RBX::Value<RBX::BinaryString>::*> *)&unk_2866D80,
    (rbx::signal<void (RBX::BinaryString)> *)&inputbuff.encodingTable[7],
    "Changed",
    "value",
    RBX::Security::Permissions::None,
    v24,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866D80, &dso_handle);
  v25 = Class_getDescriptorPtr((RBX::Vector3Value *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v26 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&flags.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = flags.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8E2E8,
    v25,
    v26,
    "Value",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  qword_2A8E338 = 0;
  stru_2A8E2E8._vptr$Descriptor = (int (**)(void))&off_28D8448;
  v27 = (__m128i *)operator new(0x28u);
  v27->m128i_i64[0] = (__int64)&off_2968AB8;
  v27->m128i_i64[1] = (__int64)&stru_2A8E2E8;
  v27[1] = _mm_unpacklo_epi64(
             _mm_load_si128((const __m128i *)&xmmword_3E4A30),
             (__m128i)(unsigned __int64)RBX::Value<G3D::Vector3>::onValueChanged);
  v27[2].m128i_i64[0] = 0;
  qword_2A8E338 = (__int64)v27;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A8E2E8,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Value<G3D::Vector3>,void ()(G3D::Vector3),rbx::signal<void ()(G3D::Vector3)>,rbx::signal<void ()(G3D::Vector3)> RBX::Value<G3D::Vector3>::*>::EventDesc(
    (RBX::Vector3Value *)&unk_2866DE8,
    (rbx::signal<void (G3D::Vector3)> *)&inputbuff.encodingTable[6].bitLength,
    "Changed",
    "value",
    RBX::Security::Permissions::None,
    v28,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866DE8, &dso_handle);
  flags.isDeprecated = 1;
  flags.preferred = (const RBX::Reflection::Descriptor *)&unk_2866DE8;
  RBX::Reflection::EventDesc<RBX::Value<G3D::Vector3>,void ()(G3D::Vector3),rbx::signal<void ()(G3D::Vector3)>,rbx::signal<void ()(G3D::Vector3)> RBX::Value<G3D::Vector3>::*>::EventDesc(
    (RBX::Vector3Value *)&unk_2866E50,
    (rbx::signal<void (G3D::Vector3)> *)&inputbuff.encodingTable[6].bitLength,
    "changed",
    "value",
    RBX::Security::Permissions::None,
    v29,
    flags.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866E50, &dso_handle);
  v30 = Class_getDescriptorPtr((RBX::RayValue *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v31 = RBX::Reflection::Type::getSingleton<RBX::RbxRay>();
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&flags.flags;
  attributesf.RBX::Reflection::Descriptor::Attributes = flags.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8E340,
    v30,
    v31,
    "Value",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesf,
    RBX::Security::Permissions::None,
    0);
  qword_2A8E390 = 0;
  stru_2A8E340._vptr$Descriptor = (int (**)(void))&off_2968BA8;
  v32 = (__m128i *)operator new(0x28u);
  v32->m128i_i64[0] = (__int64)&off_2968C68;
  v32->m128i_i64[1] = (__int64)&stru_2A8E340;
  v32[1] = _mm_unpacklo_epi64(
             _mm_load_si128((const __m128i *)&xmmword_3E4A30),
             (__m128i)(unsigned __int64)RBX::Value<RBX::RbxRay>::onValueChanged);
  v32[2].m128i_i64[0] = 0;
  qword_2A8E390 = (__int64)v32;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::~TypedPropertyDescriptor,
    &stru_2A8E340,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Value<RBX::RbxRay>,void ()(RBX::RbxRay),rbx::signal<void ()(RBX::RbxRay)>,rbx::signal<void ()(RBX::RbxRay)> RBX::Value<RBX::RbxRay>::*>::EventDesc(
    (RBX::RayValue *)&unk_2866EB8,
    (rbx::signal<void (RBX::RbxRay)> *)&inputbuff.encodingTable[7],
    "Changed",
    "value",
    RBX::Security::Permissions::None,
    v33,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866EB8, &dso_handle);
  flags.isDeprecated = 1;
  flags.preferred = (const RBX::Reflection::Descriptor *)&unk_2866EB8;
  RBX::Reflection::EventDesc<RBX::Value<RBX::RbxRay>,void ()(RBX::RbxRay),rbx::signal<void ()(RBX::RbxRay)>,rbx::signal<void ()(RBX::RbxRay)> RBX::Value<RBX::RbxRay>::*>::EventDesc(
    (RBX::RayValue *)&unk_2866F20,
    (rbx::signal<void (RBX::RbxRay)> *)&inputbuff.encodingTable[7],
    "changed",
    "value",
    RBX::Security::Permissions::None,
    v34,
    flags.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866F20, &dso_handle);
  v35 = Class_getDescriptorPtr((RBX::CFrameValue *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v36 = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&flags.flags;
  attributesg.RBX::Reflection::Descriptor::Attributes = flags.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8E398,
    v35,
    v36,
    "Value",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesg,
    RBX::Security::Permissions::None,
    0);
  qword_2A8E3E8 = 0;
  stru_2A8E398._vptr$Descriptor = (int (**)(void))&off_2968D58;
  v37 = (__m128i *)operator new(0x28u);
  v37->m128i_i64[0] = (__int64)&off_2968E18;
  v37->m128i_i64[1] = (__int64)&stru_2A8E398;
  v37[1] = _mm_unpacklo_epi64(
             _mm_load_si128((const __m128i *)&xmmword_3E4A30),
             (__m128i)(unsigned __int64)RBX::Value<G3D::CoordinateFrame>::onValueChanged);
  v37[2].m128i_i64[0] = 0;
  qword_2A8E3E8 = (__int64)v37;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A8E398,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Value<G3D::CoordinateFrame>,void ()(G3D::CoordinateFrame),rbx::signal<void ()(G3D::CoordinateFrame)>,rbx::signal<void ()(G3D::CoordinateFrame)> RBX::Value<G3D::CoordinateFrame>::*>::EventDesc(
    (RBX::CFrameValue *)&unk_2866F88,
    (rbx::signal<void (G3D::CoordinateFrame)> *)&inputbuff.encodingTable[8].bitLength,
    "Changed",
    "value",
    RBX::Security::Permissions::None,
    v38,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866F88, &dso_handle);
  flags.isDeprecated = 1;
  flags.preferred = (const RBX::Reflection::Descriptor *)&unk_2866F88;
  RBX::Reflection::EventDesc<RBX::Value<G3D::CoordinateFrame>,void ()(G3D::CoordinateFrame),rbx::signal<void ()(G3D::CoordinateFrame)>,rbx::signal<void ()(G3D::CoordinateFrame)> RBX::Value<G3D::CoordinateFrame>::*>::EventDesc(
    (RBX::CFrameValue *)&unk_2866FF0,
    (rbx::signal<void (G3D::CoordinateFrame)> *)&inputbuff.encodingTable[8].bitLength,
    "changed",
    "value",
    RBX::Security::Permissions::None,
    v39,
    flags.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866FF0, &dso_handle);
  *(_QWORD *)byte_2A8E3F0 = 0;
  *(_DWORD *)&byte_2A8E3F0[8] = 0;
  v40 = Class_getDescriptorPtr((RBX::Color3Value *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v41 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&flags.flags;
  attributesh.RBX::Reflection::Descriptor::Attributes = flags.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8E400,
    v40,
    v41,
    "Value",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesh,
    RBX::Security::Permissions::None,
    0);
  qword_2A8E450 = 0;
  stru_2A8E400._vptr$Descriptor = (int (**)(void))&off_28FD298;
  v42 = (__m128i *)operator new(0x28u);
  v42->m128i_i64[0] = (__int64)&off_2968F08;
  v42->m128i_i64[1] = (__int64)&stru_2A8E400;
  v42[1] = _mm_unpacklo_epi64(
             _mm_load_si128((const __m128i *)&xmmword_3E4A30),
             (__m128i)(unsigned __int64)RBX::Value<G3D::Color3>::onValueChanged);
  v42[2].m128i_i64[0] = 0;
  qword_2A8E450 = (__int64)v42;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A8E400,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Value<G3D::Color3>,void ()(G3D::Color3),rbx::signal<void ()(G3D::Color3)>,rbx::signal<void ()(G3D::Color3)> RBX::Value<G3D::Color3>::*>::EventDesc(
    (RBX::Color3Value *)&unk_2867058,
    (rbx::signal<void (G3D::Color3)> *)&inputbuff.encodingTable[6].bitLength,
    "Changed",
    "value",
    RBX::Security::Permissions::None,
    v43,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867058, &dso_handle);
  flags.isDeprecated = 1;
  flags.preferred = (const RBX::Reflection::Descriptor *)&unk_2867058;
  RBX::Reflection::EventDesc<RBX::Value<G3D::Color3>,void ()(G3D::Color3),rbx::signal<void ()(G3D::Color3)>,rbx::signal<void ()(G3D::Color3)> RBX::Value<G3D::Color3>::*>::EventDesc(
    (RBX::Color3Value *)&unk_28670C0,
    (rbx::signal<void (G3D::Color3)> *)&inputbuff.encodingTable[6].bitLength,
    "changed",
    "value",
    RBX::Security::Permissions::None,
    v44,
    flags.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28670C0, &dso_handle);
  dword_2A8E458 = 194;
  v45 = Class_getDescriptorPtr((RBX::BrickColorValue *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v46 = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&flags.flags;
  attributesi.RBX::Reflection::Descriptor::Attributes = flags.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8E460,
    v45,
    v46,
    "Value",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesi,
    RBX::Security::Permissions::None,
    0);
  qword_2A8E4B0 = 0;
  stru_2A8E460._vptr$Descriptor = (int (**)(void))&off_28BD1B8;
  v47 = (__m128i *)operator new(0x28u);
  v47->m128i_i64[0] = (__int64)&off_2968FF8;
  v47->m128i_i64[1] = (__int64)&stru_2A8E460;
  v47[1] = _mm_unpacklo_epi64(
             _mm_load_si128((const __m128i *)&xmmword_3E4A30),
             (__m128i)(unsigned __int64)RBX::Value<RBX::BrickColor>::onValueChanged);
  v47[2].m128i_i64[0] = 0;
  qword_2A8E4B0 = (__int64)v47;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A8E460,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Value<RBX::BrickColor>,void ()(RBX::BrickColor),rbx::signal<void ()(RBX::BrickColor)>,rbx::signal<void ()(RBX::BrickColor)> RBX::Value<RBX::BrickColor>::*>::EventDesc(
    (RBX::BrickColorValue *)&unk_2867128,
    (rbx::signal<void (RBX::BrickColor)> *)&inputbuff.encodingTable[6],
    "Changed",
    "value",
    RBX::Security::Permissions::None,
    v48,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867128, &dso_handle);
  flags.isDeprecated = 1;
  flags.preferred = (const RBX::Reflection::Descriptor *)&unk_2867128;
  RBX::Reflection::EventDesc<RBX::Value<RBX::BrickColor>,void ()(RBX::BrickColor),rbx::signal<void ()(RBX::BrickColor)>,rbx::signal<void ()(RBX::BrickColor)> RBX::Value<RBX::BrickColor>::*>::EventDesc(
    (RBX::BrickColorValue *)&unk_2867190,
    (rbx::signal<void (RBX::BrickColor)> *)&inputbuff.encodingTable[6],
    "changed",
    "value",
    RBX::Security::Permissions::None,
    v49,
    flags.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867190, &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&flags.flags;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ConstrainedValue<long>>(
    &stru_2A8E5D8,
    "MinValue",
    &stru_458781.gap0,
    (__int64 *)&inputbuff.encodingTable[6],
    RBX::Security::Permissions::None,
    attributesj);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A8E5D8,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&flags.flags;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<long,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ConstrainedValue<long>>(
    &stru_2A8E630,
    "MaxValue",
    &stru_458781.gap0,
    (__int64 *)&inputbuff.encodingTable[6].bitLength,
    RBX::Security::Permissions::None,
    attributesk);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A8E630,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v80[1] = (unsigned __int64)RBX::ConstrainedValue<long>::setValue;
  v80[0] = (unsigned __int64)RBX::ConstrainedValue<long>::setValue;
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&flags.isDeprecated;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ConstrainedValue<long>::setValue;
  RBX::Reflection::PropDescriptor<RBX::ConstrainedValue<long>,long>::PropDescriptor<long (RBX::ConstrainedValue<long>::*)(void)const,void (RBX::ConstrainedValue<long>::*)(long)>(
    (RBX::Reflection::PropDescriptor<RBX::ConstrainedValue<int64_t>,long> *)&stru_2A8E528,
    "Value",
    &stru_458781.gap0,
    RBX::ConstrainedValue<long>::getValue,
    0,
    RBX::Security::Permissions::None,
    attributesl,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A8E528,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY_SCRIPTING;
  v80[0] = v80[1];
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&flags.isDeprecated;
  attributesm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v80[1];
  RBX::Reflection::PropDescriptor<RBX::ConstrainedValue<long>,long>::PropDescriptor<long (RBX::ConstrainedValue<long>::*)(void)const,void (RBX::ConstrainedValue<long>::*)(long)>(
    &stru_2A8E860,
    "ConstrainedValue",
    &stru_458781.gap0,
    RBX::ConstrainedValue<long>::getValue,
    0,
    RBX::Security::Permissions::None,
    attributesm,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A8E860,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v80[0] = (unsigned __int64)RBX::ConstrainedValue<long>::setValueRaw;
  *(_QWORD *)&attributesn.flags = *(_QWORD *)&flags.isDeprecated;
  attributesn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ConstrainedValue<long>::setValueRaw;
  RBX::Reflection::PropDescriptor<RBX::ConstrainedValue<long>,long>::PropDescriptor<long (RBX::ConstrainedValue<long>::*)(void)const,void (RBX::ConstrainedValue<long>::*)(long)>(
    (RBX::Reflection::PropDescriptor<RBX::ConstrainedValue<int64_t>,long> *)&stru_2A8E580,
    "value",
    &stru_458781.gap0,
    RBX::ConstrainedValue<long>::getValue,
    0,
    RBX::Security::Permissions::None,
    attributesn,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A8E580,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::ConstrainedValue<long>,void ()(long),rbx::signal<void ()(long)>,rbx::signal<void ()(long)> RBX::ConstrainedValue<long>::*>::EventDesc(
    (RBX::IntConstrainedValue *)&unk_28671F8,
    (rbx::signal<void (long)> *)&inputbuff.encodingTable[7],
    "Changed",
    "value",
    RBX::Security::Permissions::None,
    v50,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28671F8, &dso_handle);
  flags.isDeprecated = 1;
  flags.preferred = (const RBX::Reflection::Descriptor *)&unk_28671F8;
  RBX::Reflection::EventDesc<RBX::ConstrainedValue<long>,void ()(long),rbx::signal<void ()(long)>,rbx::signal<void ()(long)> RBX::ConstrainedValue<long>::*>::EventDesc(
    (RBX::IntConstrainedValue *)&unk_2867260,
    (rbx::signal<void (long)> *)&inputbuff.encodingTable[7],
    "changed",
    "value",
    RBX::Security::Permissions::None,
    v51,
    flags.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867260, &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributeso.flags = *(_QWORD *)&flags.flags;
  attributeso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ConstrainedValue<double>>(
    &stru_2A8E738,
    "MinValue",
    &stru_458781.gap0,
    (double *)&inputbuff.encodingTable[6],
    RBX::Security::Permissions::None,
    attributeso);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A8E738,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesp.flags = *(_QWORD *)&flags.flags;
  attributesp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ConstrainedValue<double>>(
    &stru_2A8E790,
    "MaxValue",
    &stru_458781.gap0,
    (double *)&inputbuff.encodingTable[6].bitLength,
    RBX::Security::Permissions::None,
    attributesp);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A8E790,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v80[1] = (unsigned __int64)RBX::ConstrainedValue<double>::setValue;
  v80[0] = (unsigned __int64)RBX::ConstrainedValue<double>::setValue;
  *(_QWORD *)&attributesq.flags = *(_QWORD *)&flags.isDeprecated;
  attributesq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ConstrainedValue<double>::setValue;
  RBX::Reflection::PropDescriptor<RBX::ConstrainedValue<double>,double>::PropDescriptor<double (RBX::ConstrainedValue<double>::*)(void)const,void (RBX::ConstrainedValue<double>::*)(double)>(
    (RBX::Reflection::PropDescriptor<RBX::ConstrainedValue<double>,double> *)&stru_2A8E688,
    "Value",
    &stru_458781.gap0,
    RBX::ConstrainedValue<double>::getValue,
    0,
    RBX::Security::Permissions::None,
    attributesq,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A8E688,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY_SCRIPTING;
  v80[0] = v80[1];
  *(_QWORD *)&attributesr.flags = *(_QWORD *)&flags.isDeprecated;
  attributesr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v80[1];
  RBX::Reflection::PropDescriptor<RBX::ConstrainedValue<double>,double>::PropDescriptor<double (RBX::ConstrainedValue<double>::*)(void)const,void (RBX::ConstrainedValue<double>::*)(double)>(
    &stru_2A8E8B8,
    "ConstrainedValue",
    &stru_458781.gap0,
    RBX::ConstrainedValue<double>::getValue,
    0,
    RBX::Security::Permissions::None,
    attributesr,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A8E8B8,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v80[0] = (unsigned __int64)RBX::ConstrainedValue<double>::setValueRaw;
  *(_QWORD *)&attributess.flags = *(_QWORD *)&flags.isDeprecated;
  attributess.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ConstrainedValue<double>::setValueRaw;
  RBX::Reflection::PropDescriptor<RBX::ConstrainedValue<double>,double>::PropDescriptor<double (RBX::ConstrainedValue<double>::*)(void)const,void (RBX::ConstrainedValue<double>::*)(double)>(
    (RBX::Reflection::PropDescriptor<RBX::ConstrainedValue<double>,double> *)&stru_2A8E6E0,
    "value",
    &stru_458781.gap0,
    RBX::ConstrainedValue<double>::getValue,
    0,
    RBX::Security::Permissions::None,
    attributess,
    0,
    *(__int64 *)&flags.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A8E6E0,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::ConstrainedValue<double>,void ()(double),rbx::signal<void ()(double)>,rbx::signal<void ()(double)> RBX::ConstrainedValue<double>::*>::EventDesc(
    (RBX::DoubleConstrainedValue *)&unk_28672C8,
    (rbx::signal<void (double)> *)&inputbuff.encodingTable[7],
    "Changed",
    "value",
    RBX::Security::Permissions::None,
    v52,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28672C8, &dso_handle);
  flags.isDeprecated = 1;
  flags.preferred = (const RBX::Reflection::Descriptor *)&unk_28672C8;
  RBX::Reflection::EventDesc<RBX::ConstrainedValue<double>,void ()(double),rbx::signal<void ()(double)>,rbx::signal<void ()(double)> RBX::ConstrainedValue<double>::*>::EventDesc(
    (RBX::DoubleConstrainedValue *)&unk_2867330,
    (rbx::signal<void (double)> *)&inputbuff.encodingTable[7],
    "changed",
    "value",
    RBX::Security::Permissions::None,
    v53,
    flags.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867330, &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v54 = Class_getDescriptorPtr((RBX::ObjectValue *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v55 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8E910,
    v54,
    v55,
    "Value",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flags,
    RBX::Security::Permissions::None,
    0);
  stru_2A8E910._vptr$Descriptor = (int (**)(void))&off_2968048;
  qword_2A8E960 = (__int64)&off_2968108;
  v56 = (char *)operator new(0x28u);
  *(_QWORD *)v56 = &off_29695C8;
  *(_OWORD *)(v56 + 8) = (unsigned __int64)RBX::ObjectValue::getValue;
  *(_OWORD *)(v56 + 24) = (unsigned __int64)RBX::ObjectValue::setValue;
  qword_2A8E968 = (__int64)v56;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::ObjectValue,RBX::Instance>::~RefPropDescriptor,
    &stru_2A8E910,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::ObjectValue,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ObjectValue::*>::EventDesc(
    (RBX::ObjectValue *)&unk_2867398,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[6].bitLength,
    "Changed",
    "value",
    RBX::Security::Permissions::None,
    v57,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867398, &dso_handle);
  flags.isDeprecated = 1;
  flags.preferred = (const RBX::Reflection::Descriptor *)&unk_2867398;
  RBX::Reflection::EventDesc<RBX::ObjectValue,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::ObjectValue::*>::EventDesc(
    (RBX::ObjectValue *)&unk_2867400,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[6].bitLength,
    "changed",
    "value",
    RBX::Security::Permissions::None,
    v58,
    flags.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867400, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_4);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_5);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_6);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_7);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_8);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_9);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_10);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_11);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_12);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_13);
}


