// Address: 0x1630020 | Name: _ZN3RBX10ForceField10setVisibleEb
void __fastcall RBX::ForceField::setVisible(RBX::ForceField *this, bool value)
{
  if ( this->visible != value )
  {
    this->visible = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A35B88);
  }
}


// Address: 0x1630040 | Name: _ZN3RBX10ForceFieldC2Ev
void __fastcall RBX::ForceField::ForceField(RBX::ForceField *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[11]; // [rsp+1h] [rbp-37h] BYREF
  int v3; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28CFA88;
  this->descriptor = Class_getDescriptorPtr(this);
  RBX::Effect::Effect(&this->RBX::Effect);
  this->_vptr$EventSource = (int (**)(void))off_28CF720;
  this->_vptr$Effect = (int (**)(void))off_28CF860;
  this->visible = 1;
  v3 = 0;
  ptr = 0;
  v1 = 20;
  strcpy(v2, "ForceField");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1630120 | Name: _ZNK3RBX10ForceField12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::ForceField::askSetParent(const RBX::ForceField *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 1;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1630160 | Name: _ZN3RBX18containsForceFieldEPNS_8InstanceE
bool __fastcall RBX::containsForceField(RBX::Instance *instance)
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
      DescriptorPtr = Class_getDescriptorPtr((RBX::ForceField *)instance);
      if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        return 1;
    }
    v1 += 16;
  }
  return 0;
}


// Address: 0x1630200 | Name: _ZN3RBX26ancestorContainsForceFieldEPNS_8InstanceE
__int64 __fastcall RBX::ancestorContainsForceField(RBX::ForceField *a1)
{
  RBX::ForceField *parent; // r15
  __int64 v2; // r14
  unsigned __int64 i; // r12
  _QWORD *px; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax

  parent = a1;
  while ( 1 )
  {
    v2 = 0;
    for ( i = 0; ; ++i )
    {
      px = parent->children.object.px;
      if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
        break;
      v5 = *(_QWORD *)(*px + v2);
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
    parent = (RBX::ForceField *)parent->parent;
    if ( !parent )
      break;
    descriptor = parent->descriptor;
    LODWORD(v2) = 0;
    a1 = 0;
    v9 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9 + 364) )
      return (unsigned int)v2;
  }
  LODWORD(v2) = 0;
  return (unsigned int)v2;
}


// Address: 0x16302e0 | Name: _ZN3RBX10ForceField16partInForceFieldEPNS_12PartInstanceE
bool __fastcall RBX::ForceField::partInForceField(RBX::PartInstance *part)
{
  RBX::PartInstance *parent; // r15
  __int64 v2; // r14
  unsigned __int64 i; // r12
  _QWORD *px; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax
  bool v10; // r14

  parent = part;
  while ( 1 )
  {
    v2 = 0;
    for ( i = 0; ; ++i )
    {
      px = parent->children.object.px;
      if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
        break;
      v5 = *(_QWORD *)(*px + v2);
      if ( v5 )
      {
        v6 = *(_QWORD *)(v5 + 24);
        DescriptorPtr = Class_getDescriptorPtr((RBX::ForceField *)part);
        if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          return 1;
      }
      v2 += 16;
    }
    parent = (RBX::PartInstance *)parent->parent;
    if ( !parent )
      break;
    descriptor = parent->descriptor;
    v10 = 0;
    part = 0;
    v9 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9 + 364) )
      return v10;
  }
  return 0;
}


// Address: 0x16303c0 | Name: _Z22Class_getDescriptorPtrPN3RBX10ForceFieldE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ForceField *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A35BE0;
  if ( !qword_2A35BE0 )
  {
    if ( !(_BYTE)byte_2A35F28 )
    {
      if ( __cxa_guard_acquire(&byte_2A35F28) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A35BE8,
          v2,
          "ForceField",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A35F20._vptr$ICreator = (int (**)(void))&off_28CF8D8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A35BF0, &stru_2A35F20);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ForceField,true>::~ClassRegistrar,
          &unk_2A35BE8,
          &dso_handle);
        __cxa_guard_release(&byte_2A35F28);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A35BE8;
    qword_2A35BE0 = (RBX::Reflection::ClassDescriptor *)&unk_2A35BE8;
  }
  return result;
}


// Address: 0x1630510 | Name: _Z16Class_getNamePtrPN3RBX10ForceFieldE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ForceField *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A35F30;
  if ( !qword_2A35F30 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A35F30 = (RBX::ForceField *)result;
  }
  return result;
}


// Address: 0x16309c0 | Name: _GLOBAL__sub_I_ForceField.cpp
void __cdecl GLOBAL__sub_I_ForceField_cpp()
{
  RBX::ForceField *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v5; // [rsp+30h] [rbp-28h] BYREF

  qword_2A35B70 = (__int64)boost::system::generic_category();
  qword_2A35B78 = (__int64)boost::system::generic_category();
  qword_2A35B80 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28CFA28;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::ForceField::getVisible;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::ForceField::setVisible;
  v5.isDeprecated = 0;
  v5.preferred = 0;
  v5.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v5.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v5);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A35B88,
    DescriptorPtr,
    v3,
    "Visible",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A35B88._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A35BD8 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A35B88.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A35B88._vptr$Descriptor + 3))(&stru_2A35B88) )
    *((_BYTE *)&stru_2A35B88.security + 4) &= 0xF3u;
  stru_2A35B88._vptr$Descriptor = (int (**)(void))&off_28CF968;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A35B88,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


