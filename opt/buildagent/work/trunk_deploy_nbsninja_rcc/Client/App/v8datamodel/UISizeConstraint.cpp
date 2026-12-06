// Address: 0x1d04440 | Name: _ZN3RBX16UISizeConstraint10setMinSizeEN3G3D7Vector2E
void __fastcall RBX::UISizeConstraint::setMinSize(RBX::UISizeConstraint *this, __m128 value)
{
  float v2; // xmm1_4
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v3; // rdx
  char *v4; // rdx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdx
  char *v6; // rdx

  if ( value.m128_f32[0] <= this->maxSize.x
    && (v2 = _mm_shuffle_ps(value, value, 229).m128_f32[0], v2 <= this->maxSize.y) )
  {
    if ( value.m128_f32[0] < 0.0 || v2 < 0.0 )
    {
      h = this->name.h.h;
      if ( (*(_BYTE *)h & 1) != 0 )
        v6 = (char *)*((_QWORD *)h + 2);
      else
        v6 = (char *)h + 1;
      RBX::StandardOut::printf(MESSAGE_WARNING, "Cannot set %s's MinSize < 0.", v6);
    }
    else if ( value.m128_f32[0] != this->minSize.x || v2 != this->minSize.y )
    {
      LODWORD(this->minSize.x) = value.m128_i32[0];
      this->minSize.y = v2;
      RBX::UIConstraint::setDirty(this);
      RBX::Instance::raisePropertyChanged(this, &stru_2AA9348);
    }
  }
  else
  {
    v3 = this->name.h.h;
    if ( (*(_BYTE *)v3 & 1) != 0 )
      v4 = (char *)*((_QWORD *)v3 + 2);
    else
      v4 = (char *)v3 + 1;
    RBX::StandardOut::printf(MESSAGE_WARNING, "Failed to set %s's MinSize as it is larger than MaxSize.", v4);
  }
}


// Address: 0x1d04500 | Name: _ZN3RBX16UISizeConstraint10setMaxSizeEN3G3D7Vector2E
void __fastcall RBX::UISizeConstraint::setMaxSize(RBX::UISizeConstraint *this, __m128 value)
{
  float v2; // xmm1_4
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v3; // rdx
  char *v4; // rdx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdx
  char *v6; // rdx

  if ( this->minSize.x <= value.m128_f32[0]
    && (v2 = _mm_shuffle_ps(value, value, 229).m128_f32[0], this->minSize.y <= v2) )
  {
    if ( value.m128_f32[0] < 0.0 || v2 < 0.0 )
    {
      h = this->name.h.h;
      if ( (*(_BYTE *)h & 1) != 0 )
        v6 = (char *)*((_QWORD *)h + 2);
      else
        v6 = (char *)h + 1;
      RBX::StandardOut::printf(MESSAGE_WARNING, "Cannot set %s's MaxSize < 0.", v6);
    }
    else if ( value.m128_f32[0] != this->maxSize.x || v2 != this->maxSize.y )
    {
      LODWORD(this->maxSize.x) = value.m128_i32[0];
      this->maxSize.y = v2;
      RBX::UIConstraint::setDirty(this);
      RBX::Instance::raisePropertyChanged(this, &stru_2AA93A0);
    }
  }
  else
  {
    v3 = this->name.h.h;
    if ( (*(_BYTE *)v3 & 1) != 0 )
      v4 = (char *)*((_QWORD *)v3 + 2);
    else
      v4 = (char *)v3 + 1;
    RBX::StandardOut::printf(MESSAGE_WARNING, "Failed to set %s's MaxSize as it is smaller than MinSize.", v4);
  }
}


// Address: 0x1d045c0 | Name: _ZN3RBX16UISizeConstraintC2Ev
void __fastcall RBX::UISizeConstraint::UISizeConstraint(RBX::UISizeConstraint *this)
{
  void *v1[5]; // [rsp+0h] [rbp-28h] BYREF

  RBX::UIConstraint::UIConstraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_2994F58;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2994C10;
  *(_OWORD *)&this->minSize.x = xmmword_3E6EB0;
  BYTE1(v1[2]) = 0;
  WORD1(v1[2]) = 0;
  HIDWORD(v1[2]) = 0;
  strcpy((char *)v1, " UISizeConstrain");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1d046a0 | Name: _ZN3RBX16UISizeConstraint16getAnalyticsFlagEv
bool *__fastcall RBX::UISizeConstraint::getAnalyticsFlag(RBX::UISizeConstraint *this)
{
  RBX::Instance *parent; // rax
  RBX::UISizeConstraint *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiService *v5; // rax

  if ( !this )
    return RBX::UIComponent::getAnalyticsFlag(this);
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v2 = (RBX::UISizeConstraint *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v2 = this;
  }
  descriptor = v2->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v5 = RBX::ServiceProvider::create<RBX::GuiService>((const RBX::ServiceProvider *)v2)) != 0 )
  {
    return (bool *)v5 + 282;
  }
  else
  {
    return RBX::UIComponent::getAnalyticsFlag(this);
  }
}


// Address: 0x1d04730 | Name: _Z22Class_getDescriptorPtrPN3RBX16UISizeConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UISizeConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA93F8;
  if ( !qword_2AA93F8 )
  {
    if ( !(_BYTE)byte_2AA9740 )
    {
      if ( __cxa_guard_acquire(&byte_2AA9740) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA9400,
          DescriptorPtr,
          "UISizeConstraint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA9738._vptr$ICreator = (int (**)(void))&off_2994DA8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA9408, &stru_2AA9738);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UISizeConstraint,true>::~ClassRegistrar,
          &unk_2AA9400,
          &dso_handle);
        __cxa_guard_release(&byte_2AA9740);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA9400;
    qword_2AA93F8 = (RBX::Reflection::ClassDescriptor *)&unk_2AA9400;
  }
  return result;
}


// Address: 0x1d04890 | Name: _Z16Class_getNamePtrPN3RBX16UISizeConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UISizeConstraint *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AA9748;
  if ( !qword_2AA9748 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA9748 = (RBX::UISizeConstraint *)result;
  }
  return result;
}


// Address: 0x1d04e50 | Name: _GLOBAL__sub_I_UISizeConstraint.cpp
void __cdecl GLOBAL__sub_I_UISizeConstraint_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  __int64 v2; // [rsp+28h] [rbp-50h]
  __int64 v3; // [rsp+38h] [rbp-40h]

  qword_2AA9330 = (__int64)boost::system::generic_category();
  qword_2AA9338 = (__int64)boost::system::generic_category();
  qword_2AA9340 = (__int64)boost::system::system_category();
  LOBYTE(v2) = 0;
  LODWORD(v3) = 31;
  *(_QWORD *)&flags.flags = v2;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UISizeConstraint::setMinSize;
  RBX::Reflection::PropDescriptor<RBX::UISizeConstraint,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::UISizeConstraint::*)(void)const,void (RBX::UISizeConstraint::*)(G3D::Vector2)>(
    (RBX::Reflection::PropDescriptor<RBX::UISizeConstraint,G3D::Vector2> *)&stru_2AA9348,
    "MinSize",
    "Behavior",
    RBX::UISizeConstraint::getMinSize,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2AA9348,
    &dso_handle);
  LOBYTE(v2) = 0;
  LODWORD(v3) = 31;
  *(_QWORD *)&flagsa.flags = v2;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UISizeConstraint::setMaxSize;
  RBX::Reflection::PropDescriptor<RBX::UISizeConstraint,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::UISizeConstraint::*)(void)const,void (RBX::UISizeConstraint::*)(G3D::Vector2)>(
    (RBX::Reflection::PropDescriptor<RBX::UISizeConstraint,G3D::Vector2> *)&stru_2AA93A0,
    "MaxSize",
    "Behavior",
    RBX::UISizeConstraint::getMaxSize,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2AA93A0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UISizeConstraint>)(&autoClassRegistrar_0);
}


