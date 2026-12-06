// Address: 0x1d04fb0 | Name: _ZN3RBX20UITextSizeConstraint14setMinFontSizeEi
void __fastcall RBX::UITextSizeConstraint::setMinFontSize(RBX::UITextSizeConstraint *this, int value)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdx
  const char *v3; // rdx
  int v4; // ecx
  int v5; // eax

  if ( this->maxFontSize >= value )
  {
    v4 = 100;
    if ( value < 101 )
      v4 = value;
    v5 = 1;
    if ( v4 > 0 )
      v5 = v4;
    if ( v5 != this->minFontSize )
    {
      this->minFontSize = v5;
      RBX::Instance::raisePropertyChanged(this, &stru_2AA9770);
    }
  }
  else
  {
    h = this->name.h.h;
    if ( (*(_BYTE *)h & 1) != 0 )
      v3 = (const char *)*((_QWORD *)h + 2);
    else
      v3 = (char *)h + 1;
    RBX::StandardOut::printf(
      (RBX::MessageType)((char *)&dword_0 + 2),
      "Failed to set %s's MinFontSize as it is larger than MaxFontSize (%f).",
      v3,
      100.0);
  }
}


// Address: 0x1d05020 | Name: _ZN3RBX20UITextSizeConstraint14setMaxFontSizeEi
void __fastcall RBX::UITextSizeConstraint::setMaxFontSize(RBX::UITextSizeConstraint *this, int value)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdx
  const char *v3; // rdx
  int v4; // ecx
  int v5; // eax

  if ( this->minFontSize <= value )
  {
    v4 = 100;
    if ( value < 101 )
      v4 = value;
    v5 = 1;
    if ( v4 > 0 )
      v5 = v4;
    if ( v5 != this->maxFontSize )
    {
      this->maxFontSize = v5;
      RBX::Instance::raisePropertyChanged(this, &stru_2AA97C8);
    }
  }
  else
  {
    h = this->name.h.h;
    if ( (*(_BYTE *)h & 1) != 0 )
      v3 = (const char *)*((_QWORD *)h + 2);
    else
      v3 = (char *)h + 1;
    RBX::StandardOut::printf(
      (RBX::MessageType)((char *)&dword_0 + 2),
      "Failed to set %s's MaxFontSize as it is smaller than MinFontSize.",
      v3);
  }
}


// Address: 0x1d05080 | Name: _ZN3RBX20UITextSizeConstraintC2Ev
void __fastcall RBX::UITextSizeConstraint::UITextSizeConstraint(RBX::UITextSizeConstraint *this)
{
  void *v1[5]; // [rsp+0h] [rbp-28h] BYREF

  RBX::UIConstraint::UIConstraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_29953F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_29950B0;
  *(_QWORD *)&this->minFontSize = 0x6400000001LL;
  strcpy((char *)&v1[2] + 1, "aint");
  HIWORD(v1[2]) = 0;
  strcpy((char *)v1, "(UITextSizeConst");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1d05140 | Name: _ZN3RBX20UITextSizeConstraint16getAnalyticsFlagEv
bool *__fastcall RBX::UITextSizeConstraint::getAnalyticsFlag(RBX::UITextSizeConstraint *this)
{
  RBX::Instance *parent; // rax
  RBX::UITextSizeConstraint *v2; // rbx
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
      v2 = (RBX::UITextSizeConstraint *)parent;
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
    return (bool *)v5 + 280;
  }
  else
  {
    return RBX::UIComponent::getAnalyticsFlag(this);
  }
}


// Address: 0x1d051d0 | Name: _Z22Class_getDescriptorPtrPN3RBX20UITextSizeConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UITextSizeConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA9820;
  if ( !qword_2AA9820 )
  {
    if ( !(_BYTE)byte_2AA9B68 )
    {
      if ( __cxa_guard_acquire(&byte_2AA9B68) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA9828,
          DescriptorPtr,
          "UITextSizeConstraint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA9B60._vptr$ICreator = (int (**)(void))&off_2995248;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA9830, &stru_2AA9B60);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UITextSizeConstraint,true>::~ClassRegistrar,
          &unk_2AA9828,
          &dso_handle);
        __cxa_guard_release(&byte_2AA9B68);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA9828;
    qword_2AA9820 = (RBX::Reflection::ClassDescriptor *)&unk_2AA9828;
  }
  return result;
}


// Address: 0x1d05330 | Name: _Z16Class_getNamePtrPN3RBX20UITextSizeConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UITextSizeConstraint *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AA9B70;
  if ( !qword_2AA9B70 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA9B70 = (RBX::UITextSizeConstraint *)result;
  }
  return result;
}


// Address: 0x1d058d0 | Name: _GLOBAL__sub_I_UITextSizeConstraint.cpp
void __cdecl GLOBAL__sub_I_UITextSizeConstraint_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  __int64 v2; // [rsp+28h] [rbp-50h]
  __int64 v3; // [rsp+38h] [rbp-40h]

  qword_2AA9758 = (__int64)boost::system::generic_category();
  qword_2AA9760 = (__int64)boost::system::generic_category();
  qword_2AA9768 = (__int64)boost::system::system_category();
  LOBYTE(v2) = 0;
  LODWORD(v3) = 31;
  *(_QWORD *)&flags.flags = v2;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UITextSizeConstraint::setMinFontSize;
  RBX::Reflection::PropDescriptor<RBX::UITextSizeConstraint,int>::PropDescriptor<int (RBX::UITextSizeConstraint::*)(void)const,void (RBX::UITextSizeConstraint::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::UITextSizeConstraint,int> *)&stru_2AA9770,
    "MinTextSize",
    "Behavior",
    RBX::UITextSizeConstraint::getMinFontSize,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2AA9770,
    &dso_handle);
  LOBYTE(v2) = 0;
  LODWORD(v3) = 31;
  *(_QWORD *)&flagsa.flags = v2;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UITextSizeConstraint::setMaxFontSize;
  RBX::Reflection::PropDescriptor<RBX::UITextSizeConstraint,int>::PropDescriptor<int (RBX::UITextSizeConstraint::*)(void)const,void (RBX::UITextSizeConstraint::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::UITextSizeConstraint,int> *)&stru_2AA97C8,
    "MaxTextSize",
    "Behavior",
    RBX::UITextSizeConstraint::getMaxFontSize,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2AA97C8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UITextSizeConstraint>)(&autoClassRegistrar_0);
}


