// Address: 0x14399a0 | Name: _ZN3RBX13PartAdornment10setAdorneeEPNS_12PartInstanceE
void __fastcall RBX::PartAdornment::setAdornee(RBX::PartAdornment *this, RBX::PartInstance *value)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::PartInstance *px; // r12
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rdi
  boost::weak_ptr<RBX::PartInstance>::element_type *v9; // [rsp+8h] [rbp-30h] BYREF
  boost::detail::sp_counted_base *v10; // [rsp+10h] [rbp-28h]

  pi = this->adornee.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = this->adornee.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px != value )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( value )
  {
LABEL_11:
    RBX::shared_from<RBX::PartInstance>(&v9, value);
    this->adornee.px = v9;
    v7 = v10;
    v8 = this->adornee.pn.pi_;
    if ( v10 != v8 )
    {
      if ( v10 )
      {
        _InterlockedAdd(&v10->weak_count_, 1u);
        v8 = this->adornee.pn.pi_;
      }
      if ( v8 && !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      this->adornee.pn.pi_ = v7;
      v7 = v10;
    }
    if ( v7 && !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A20438);
  }
}


// Address: 0x1439ac0 | Name: _ZN3RBX13PartAdornmentC2EPKc
void __fastcall RBX::PartAdornment::PartAdornment(RBX::PartAdornment *this, const char *name)
{
  RBX::GuiBase3d::GuiBase3d(this, name);
  this->_vptr$EventSource = (int (**)(void))&off_28B6E88;
  this->_vptr$Selectable = (int (**)(void))&off_28B7000;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28B6048;
  this->_vptr$Selectable = (int (**)(void))&off_28B61C0;
  this->adornee = 0;
}


// Address: 0x1439b40 | Name: _ZN3RBX11PVAdornment10setAdorneeEPNS_10PVInstanceE
void __fastcall RBX::PVAdornment::setAdornee(RBX::PVAdornment *this, RBX::PVInstance *value)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::PVInstance *px; // r12
  boost::shared_ptr<RBX::PVInstance> v7; // rax
  volatile signed __int32 *v8; // rbx
  boost::detail::sp_counted_base *v9; // rdi
  boost::weak_ptr<RBX::PVInstance>::element_type *v10; // [rsp+8h] [rbp-30h]
  boost::detail::sp_counted_base *v11; // [rsp+10h] [rbp-28h]

  pi = this->adornee.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = this->adornee.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px != value )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( value )
  {
LABEL_11:
    v7 = RBX::shared_from<RBX::PVInstance>(value);
    this->adornee.px = v10;
    v8 = (volatile signed __int32 *)v11;
    v9 = this->adornee.pn.pi_;
    if ( v11 != v9 )
    {
      if ( v11 )
      {
        _InterlockedAdd(&v11->weak_count_, 1u);
        v9 = this->adornee.pn.pi_;
      }
      if ( v9 && !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::PVInstance *, boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base
         + 3))(
          v9,
          value,
          v7.pn.pi_);
      this->adornee.pn.pi_ = v11;
      v8 = (volatile signed __int32 *)v11;
    }
    if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::PVInstance *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
        v8,
        value,
        v7.pn.pi_);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A20498);
  }
}


// Address: 0x1439c60 | Name: _ZN3RBX11PVAdornmentC2EPKc
void __fastcall RBX::PVAdornment::PVAdornment(RBX::PVAdornment *this, const char *name)
{
  RBX::GuiBase3d::GuiBase3d(this, name);
  this->_vptr$EventSource = (int (**)(void))&off_28B70F8;
  this->_vptr$Selectable = (int (**)(void))&off_28B7270;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28B6A08;
  this->_vptr$Selectable = (int (**)(void))&off_28B6B80;
  this->adornee = 0;
}


// Address: 0x1439ce0 | Name: _Z22Class_getDescriptorPtrPN3RBX13PartAdornmentE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PartAdornment *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A204F8;
  if ( !qword_2A204F8 )
  {
    if ( !(_BYTE)byte_2A20838 )
    {
      if ( __cxa_guard_acquire(&byte_2A20838) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A20500,
          DescriptorPtr,
          "PartAdornment",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A20500, &dso_handle);
        __cxa_guard_release(&byte_2A20838);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A20500;
    qword_2A204F8 = (RBX::Reflection::ClassDescriptor *)&unk_2A20500;
  }
  return result;
}


// Address: 0x1439dd0 | Name: _Z16Class_getNamePtrPN3RBX13PartAdornmentE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PartAdornment *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A20840;
  if ( !qword_2A20840 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A20840 = result;
  }
  return result;
}


// Address: 0x1439e00 | Name: _Z22Class_getDescriptorPtrPN3RBX11PVAdornmentE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PVAdornment *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A20850;
  if ( !qword_2A20850 )
  {
    if ( !(_BYTE)byte_2A20B90 )
    {
      if ( __cxa_guard_acquire(&byte_2A20B90) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A20858,
          DescriptorPtr,
          "PVAdornment",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A20858, &dso_handle);
        __cxa_guard_release(&byte_2A20B90);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A20858;
    qword_2A20850 = (RBX::Reflection::ClassDescriptor *)&unk_2A20858;
  }
  return result;
}


// Address: 0x1439ef0 | Name: _Z16Class_getNamePtrPN3RBX11PVAdornmentE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PVAdornment *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A20B98;
  if ( !qword_2A20B98 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A20B98 = result;
  }
  return result;
}


// Address: 0x143af90 | Name: _GLOBAL__sub_I_Adornment.cpp
void __cdecl GLOBAL__sub_I_Adornment_cpp()
{
  RBX::PartAdornment *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v2; // rax
  char *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  char *v6; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-48h]
  unsigned __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+38h] [rbp-10h]

  qword_2A20420 = (__int64)boost::system::generic_category();
  qword_2A20428 = (__int64)boost::system::generic_category();
  qword_2A20430 = (__int64)boost::system::system_category();
  LOBYTE(v9) = 0;
  LODWORD(v10) = 31;
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&attributes.flags = v10;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v9;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A20438,
    DescriptorPtr,
    v2,
    "Adornee",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A20438._vptr$Descriptor = (int (**)(void))&off_28B6C08;
  qword_2A20488 = (__int64)&off_28B6CC8;
  v3 = (char *)operator new(0x28u);
  *(_QWORD *)v3 = &off_28B6E28;
  *(_OWORD *)(v3 + 8) = (unsigned __int64)RBX::PartAdornment::getAdorneeDangerous;
  *(_OWORD *)(v3 + 24) = (unsigned __int64)RBX::PartAdornment::setAdornee;
  qword_2A20490 = (__int64)v3;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::PartAdornment,RBX::PartInstance>::~RefPropDescriptor,
    &stru_2A20438,
    &dso_handle);
  LOBYTE(v9) = 0;
  LODWORD(v10) = 31;
  v4 = Class_getDescriptorPtr((RBX::PVAdornment *)RBX::Reflection::RefPropDescriptor<RBX::PartAdornment,RBX::PartInstance>::~RefPropDescriptor);
  v5 = RBX::Reflection::RefType<RBX::PVInstance *>::singleton();
  *(_QWORD *)&attributesa.flags = v10;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v9;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A20498,
    v4,
    v5,
    "Adornee",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A20498._vptr$Descriptor = (int (**)(void))&off_28B6D18;
  qword_2A204E8 = (__int64)&off_28B6DD8;
  v6 = (char *)operator new(0x28u);
  *(_QWORD *)v6 = &off_28B7088;
  *(_OWORD *)(v6 + 8) = (unsigned __int64)RBX::PVAdornment::getAdorneeDangerous;
  *(_OWORD *)(v6 + 24) = (unsigned __int64)RBX::PVAdornment::setAdornee;
  qword_2A204F0 = (__int64)v6;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::PVAdornment,RBX::PVInstance>::~RefPropDescriptor,
    &stru_2A20498,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


