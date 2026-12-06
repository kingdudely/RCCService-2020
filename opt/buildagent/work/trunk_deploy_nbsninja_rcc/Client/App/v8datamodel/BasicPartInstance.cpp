// Address: 0x1945ee0 | Name: _ZN3RBX14FormFactorPart15setFormFactorUiENS_12PartInstance10FormFactorE
void __fastcall RBX::FormFactorPart::setFormFactorUi(RBX::FormFactorPart *this, RBX::PartInstance::FormFactor value)
{
  ;
}


// Address: 0x1945ef0 | Name: _ZN3RBX14FormFactorPart16setFormFactorXmlENS_12PartInstance10FormFactorE
void __fastcall RBX::FormFactorPart::setFormFactorXml(RBX::FormFactorPart *this, RBX::PartInstance::FormFactor value)
{
  if ( this->formFactor.data != value )
  {
    this->formFactor.data = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A62798);
    RBX::Instance::raisePropertyChanged(this, &stru_2A626C8);
  }
}


// Address: 0x1945f30 | Name: _ZN3RBX14FormFactorPartC2Ev
void __fastcall RBX::FormFactorPart::FormFactorPart(RBX::FormFactorPart *this, void **vtt)
{
  int (**v2)(void); // rax
  _QWORD *v3; // rax
  RBX::Vector3 v4; // [rsp+0h] [rbp-28h] BYREF

  *(_QWORD *)&v4.x = 0x3F99999A40800000LL;
  v4.z = 2.0;
  RBX::PartInstance::PartInstance(this, vtt + 2, &v4);
  v2 = (int (**)(void))vtt[1];
  this->_vptr$EventSource = v2;
  *(_QWORD *)((char *)*(v2 - 3) + (_QWORD)this) = vtt[11];
  *(_QWORD *)this->gap80 = &off_291EEE0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_291EF20;
  *(_QWORD *)&this->displayOrder = vtt[12];
  this->descriptor = Class_getDescriptorPtr(this);
  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[13];
  *(_QWORD *)this->gap80 = &off_29216C0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2921700;
  *(_QWORD *)&this->displayOrder = vtt[14];
}


// Address: 0x1946000 | Name: _ZN3RBX14FormFactorPartC1Ev
void __fastcall RBX::FormFactorPart::FormFactorPart(RBX::FormFactorPart *this)
{
  RBX::Vector3 initialSize; // [rsp+8h] [rbp-20h] BYREF

  *(_QWORD *)&this->displayOrder = &off_2893238;
  *(_QWORD *)&initialSize.x = 0x3F99999A40800000LL;
  initialSize.z = 2.0;
  RBX::PartInstance::PartInstance(this, &off_29217C0, &initialSize);
  this->_vptr$EventSource = (int (**)(void))&off_2921D18;
  *(_QWORD *)this->gap80 = &off_291EEE0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_291EF20;
  *(_QWORD *)&this->displayOrder = &off_2922048;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_29213A8;
  *(_QWORD *)this->gap80 = &off_29216C0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2921700;
  *(_QWORD *)&this->displayOrder = &off_2921768;
}


// Address: 0x1946100 | Name: _ZTv0_n32_N3RBX14FormFactorPartD1Ev
void __fastcall `virtual thunk to'RBX::FormFactorPart::~FormFactorPart(RBX::FormFactorPart *this)
{
  RBX::PartInstance::~PartInstance(
    (RBX::FormFactorPart *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4)),
    &off_29217C0);
}


// Address: 0x1946120 | Name: _ZThn200_N3RBX14FormFactorPartD1Ev
void __fastcall `non-virtual thunk to'RBX::FormFactorPart::~FormFactorPart(RBX::FormFactorPart *this)
{
  RBX::PartInstance::~PartInstance((RBX::FormFactorPart *)((char *)this - 200), &off_29217C0);
}


// Address: 0x1946140 | Name: _ZN3RBX14FormFactorPartD0Ev
void __fastcall RBX::FormFactorPart::~FormFactorPart(RBX::FormFactorPart *this)
{
  RBX::PartInstance::~PartInstance(this, &off_29217C0);
  operator delete(this);
}


// Address: 0x1946160 | Name: _ZTv0_n32_N3RBX14FormFactorPartD0Ev
void __fastcall `virtual thunk to'RBX::FormFactorPart::~FormFactorPart(RBX::FormFactorPart *this)
{
  RBX::PartInstance *v1; // rbx

  v1 = (RBX::FormFactorPart *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4));
  RBX::PartInstance::~PartInstance(v1, &off_29217C0);
  operator delete(v1);
}


// Address: 0x1946190 | Name: _ZThn200_N3RBX14FormFactorPartD0Ev
void __fastcall `non-virtual thunk to'RBX::FormFactorPart::~FormFactorPart(RBX::FormFactorPart *this)
{
  RBX::PartInstance::~PartInstance((RBX::FormFactorPart *)((char *)this - 200), &off_29217C0);
  operator delete((char *)this - 200);
}


// Address: 0x19461c0 | Name: _ZN3RBX14FormFactorPart12readPropertyEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::FormFactorPart::readProperty(
        RBX::FormFactorPart *this,
        const XmlElement *propertyElement,
        RBX::IReferenceBinder *binder)
{
  const XmlAttribute *Attribute; // rax
  __int128 v5; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v5 = 0;
  ptr = 0;
  Attribute = XmlElement::findAttribute(propertyElement, name_name);
  if ( !Attribute || !XmlNameValuePair::getValue(&Attribute->XmlNameValuePair, (std::string *)&v5) )
    goto LABEL_8;
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)&v5 + 1) != 10 )
      goto LABEL_8;
  }
  else if ( (unsigned __int64)(unsigned __int8)v5 >> 1 != 10 )
  {
LABEL_8:
    RBX::PVInstance::readProperty(this, propertyElement, binder);
    goto LABEL_9;
  }
  if ( (unsigned int)std::string::compare(&v5, 0, -1, "FormFactor", 10) )
    goto LABEL_8;
  RBX::Reflection::EnumPropDescriptor<RBX::FormFactorPart,RBX::PartInstance::FormFactor>::readValue(
    (const RBX::Reflection::EnumPropDescriptor<RBX::FormFactorPart,RBX::PartInstance::FormFactor> *)&stru_2A62798,
    this,
    propertyElement,
    binder);
LABEL_9:
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x19462b0 | Name: _ZN3RBX17BasicPartInstance20setLegacyPartTypeXmlENS_12PartInstance14LegacyPartTypeE
void __fastcall RBX::BasicPartInstance::setLegacyPartTypeXml(
        RBX::BasicPartInstance *this,
        RBX::PartInstance::LegacyPartType _type)
{
  RBX::Primitive *px; // rdi
  int v4; // ecx
  bool v5; // zf
  RBX::Geometry::GeometryType v6; // esi

  if ( this->legacyPartType.data != _type )
  {
    this->legacyPartType.data = _type;
    px = this->primitive.px;
    v4 = ((unsigned __int8)_type == RBX::PartInstance::LegacyPartType::CYLINDER_LEGACY_PART) + 1;
    v5 = (unsigned __int8)_type == RBX::PartInstance::LegacyPartType::BLOCK_LEGACY_PART;
    v6 = GEOMETRY_BLOCK;
    if ( !v5 )
      v6 = v4;
    RBX::Primitive::setGeometryType(px, v6);
    RBX::Instance::raisePropertyChanged(this, &stru_2A62868);
    RBX::Instance::raisePropertyChanged(this, &stru_2A628D0);
    RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)&this->lastUpdateTime);
  }
}


// Address: 0x1946320 | Name: _ZN3RBX17BasicPartInstance19setLegacyPartTypeUiENS_12PartInstance14LegacyPartTypeE
void __fastcall RBX::BasicPartInstance::setLegacyPartTypeUi(
        RBX::BasicPartInstance *this,
        RBX::PartInstance::LegacyPartType _type)
{
  __m128 v2; // xmm0
  RBX::Primitive *px; // rdi
  int v5; // ecx
  bool v6; // zf
  RBX::Geometry::GeometryType v7; // esi
  __int64 v8; // [rsp+0h] [rbp-28h] BYREF
  float z; // [rsp+8h] [rbp-20h]
  __int64 v10; // [rsp+10h] [rbp-18h] BYREF
  float v11; // [rsp+18h] [rbp-10h]
  RBX::Vector3 PartSizeUi; // 0:kr00_12.12

  if ( this->legacyPartType.data != _type )
  {
    this->legacyPartType.data = _type;
    px = this->primitive.px;
    v5 = ((unsigned __int8)_type == RBX::PartInstance::LegacyPartType::CYLINDER_LEGACY_PART) + 1;
    v6 = (unsigned __int8)_type == RBX::PartInstance::LegacyPartType::BLOCK_LEGACY_PART;
    v7 = GEOMETRY_BLOCK;
    if ( !v6 )
      v7 = v5;
    RBX::Primitive::setGeometryType(px, v7);
    RBX::Instance::raisePropertyChanged(this, &stru_2A62868);
    RBX::Instance::raisePropertyChanged(this, &stru_2A628D0);
    RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)&this->lastUpdateTime);
    if ( !(*((unsigned __int8 (__fastcall **)(RBX::BasicPartInstance *))this->_vptr$EventSource + 41))(this) )
    {
      PartSizeUi = RBX::PartInstance::getPartSizeUi(this);
      v2.m128_i32[0] = LODWORD(PartSizeUi.x);
      v2.m128_i32[1] = LODWORD(PartSizeUi.y);
      _mm_storel_ps((double *)&v8, v2);
      z = PartSizeUi.z;
      *(double *)v2.m128_u64 = (*((double (__fastcall **)(RBX::BasicPartInstance *, __int64 *))this->_vptr$EventSource
                                + 54))(
                                 this,
                                 &v8);
      _mm_storel_ps((double *)&v10, v2);
      v11 = PartSizeUi.z;
      (*((void (__fastcall **)(RBX::BasicPartInstance *, __int64 *))this->_vptr$EventSource + 55))(this, &v10);
    }
    (*((void (__fastcall **)(RBX::BasicPartInstance *, __int64))this->_vptr$EventSource + 72))(this, 2);
  }
}


// Address: 0x1946400 | Name: _ZN3RBX17BasicPartInstanceC2Ev
void __fastcall RBX::BasicPartInstance::BasicPartInstance(RBX::BasicPartInstance *this, void **vtt)
{
  _QWORD *v2; // rax

  RBX::DescribedCreatable<RBX::BasicPartInstance,RBX::FormFactorPart>::DescribedCreatable<>(this, vtt + 1);
  v2 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v2 - 3)) = (int (**)(void))vtt[19];
  *(_QWORD *)this->gap80 = &off_2921B58;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2921B98;
  *(_QWORD *)&this->displayOrder = vtt[20];
}


// Address: 0x1946460 | Name: _ZN3RBX17BasicPartInstanceC1Ev
void __fastcall RBX::BasicPartInstance::BasicPartInstance(RBX::BasicPartInstance *this)
{
  *(_QWORD *)&this->displayOrder = &off_2893238;
  RBX::DescribedCreatable<RBX::BasicPartInstance,RBX::FormFactorPart>::DescribedCreatable<>(this, &off_2921C58);
  this->_vptr$EventSource = (int (**)(void))off_2921840;
  *(_QWORD *)this->gap80 = &off_2921B58;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2921B98;
  *(_QWORD *)&this->displayOrder = &off_2921C00;
}


// Address: 0x19464e0 | Name: _ZTv0_n32_N3RBX17BasicPartInstanceD1Ev
void __fastcall `virtual thunk to'RBX::BasicPartInstance::~BasicPartInstance(RBX::BasicPartInstance *this)
{
  RBX::PartInstance::~PartInstance(
    (RBX::BasicPartInstance *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4)),
    &off_2921C70);
}


// Address: 0x1946500 | Name: _ZThn200_N3RBX17BasicPartInstanceD1Ev
void __fastcall `non-virtual thunk to'RBX::BasicPartInstance::~BasicPartInstance(RBX::BasicPartInstance *this)
{
  RBX::PartInstance::~PartInstance((RBX::BasicPartInstance *)((char *)this - 200), &off_2921C70);
}


// Address: 0x1946520 | Name: _ZN3RBX17BasicPartInstanceD0Ev
void __fastcall RBX::BasicPartInstance::~BasicPartInstance(RBX::BasicPartInstance *this)
{
  RBX::PartInstance::~PartInstance(this, &off_2921C70);
  operator delete(this);
}


// Address: 0x1946540 | Name: _ZTv0_n32_N3RBX17BasicPartInstanceD0Ev
void __fastcall `virtual thunk to'RBX::BasicPartInstance::~BasicPartInstance(RBX::BasicPartInstance *this)
{
  RBX::PartInstance *v1; // rbx

  v1 = (RBX::BasicPartInstance *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4));
  RBX::PartInstance::~PartInstance(v1, &off_2921C70);
  operator delete(v1);
}


// Address: 0x1946570 | Name: _ZThn200_N3RBX17BasicPartInstanceD0Ev
void __fastcall `non-virtual thunk to'RBX::BasicPartInstance::~BasicPartInstance(RBX::BasicPartInstance *this)
{
  RBX::PartInstance::~PartInstance((RBX::BasicPartInstance *)((char *)this - 200), &off_2921C70);
  operator delete((char *)this - 200);
}


// Address: 0x19465c0 | Name: _ZN3RBX17BasicPartInstance23hasThreeDimensionalSizeEv
bool __fastcall RBX::BasicPartInstance::hasThreeDimensionalSize(RBX::BasicPartInstance *this)
{
  return this->legacyPartType.data != 0;
}


// Address: 0x19465d0 | Name: _Z22Class_getDescriptorPtrPN3RBX14FormFactorPartE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::FormFactorPart *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A62938;
  if ( !qword_2A62938 )
  {
    if ( !(_BYTE)byte_2A62C78 )
    {
      if ( __cxa_guard_acquire(&byte_2A62C78) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A62940,
          DescriptorPtr,
          "FormFactorPart",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A62940, &dso_handle);
        __cxa_guard_release(&byte_2A62C78);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A62940;
    qword_2A62938 = (RBX::Reflection::ClassDescriptor *)&unk_2A62940;
  }
  return result;
}


// Address: 0x19466c0 | Name: _Z16Class_getNamePtrPN3RBX14FormFactorPartE
const RBX::Name *__fastcall Class_getNamePtr(RBX::FormFactorPart *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A62C80;
  if ( !qword_2A62C80 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A62C80 = result;
  }
  return result;
}


// Address: 0x19466f0 | Name: _Z22Class_getDescriptorPtrPN3RBX17BasicPartInstanceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BasicPartInstance *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A62C90;
  if ( !qword_2A62C90 )
  {
    if ( !(_BYTE)byte_2A62FD8 )
    {
      if ( __cxa_guard_acquire(&byte_2A62FD8) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::FormFactorPart *)&byte_2A62FD8);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A62C98,
          DescriptorPtr,
          "Part",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A626C0);
        stru_2A62FD0._vptr$ICreator = (int (**)(void))&off_2923B88;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A62CA0, &stru_2A62FD0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BasicPartInstance,true>::~ClassRegistrar,
          &unk_2A62C98,
          &dso_handle);
        __cxa_guard_release(&byte_2A62FD8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A62C98;
    qword_2A62C90 = (RBX::Reflection::ClassDescriptor *)&unk_2A62C98;
  }
  return result;
}


// Address: 0x1946850 | Name: _Z16Class_getNamePtrPN3RBX17BasicPartInstanceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BasicPartInstance *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A62FE0;
  if ( !qword_2A62FE0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A62FE0 = (RBX::BasicPartInstance *)result;
  }
  return result;
}


// Address: 0x19480a0 | Name: _GLOBAL__sub_I_BasicPartInstance.cpp
void __cdecl GLOBAL__sub_I_BasicPartInstance_cpp()
{
  const char *v0; // rbx
  const char *v1; // r15
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes v8; // [rsp+28h] [rbp-60h] BYREF
  _OWORD v9[4]; // [rsp+40h] [rbp-48h]

  qword_2A626A8 = (__int64)boost::system::generic_category();
  qword_2A626B0 = (__int64)boost::system::generic_category();
  qword_2A626B8 = (__int64)boost::system::system_category();
  dword_2A626C0 = RBX::Memory::registerCategory("instance/part", RBX::Memory::DeveloperTag::DeveloperTag_PhysicsParts);
  v0 = off_2862A90;
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v8,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v9[1] = (unsigned __int64)RBX::FormFactorPart::setFormFactorUi;
  v9[0] = (unsigned __int64)RBX::FormFactorPart::setFormFactorUi;
  *(_QWORD *)&flags.flags = *(_QWORD *)&v8.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::FormFactorPart::setFormFactorUi;
  RBX::Reflection::EnumPropDescriptor<RBX::FormFactorPart,RBX::PartInstance::FormFactor>::EnumPropDescriptor<RBX::PartInstance::FormFactor (RBX::FormFactorPart::*)(void)const,void (RBX::FormFactorPart::*)(RBX::PartInstance::FormFactor)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::FormFactorPart,RBX::PartInstance::FormFactor> *)&stru_2A626C8,
    "FormFactor",
    v0,
    (RBX::PartInstance::FormFactor (*)(const RBX::FormFactorPart *))((char *)&inputbuff.encodingTable[28].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    flags,
    (__int64)v8.preferred,
    *(__int64 *)&v8.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::FormFactorPart,RBX::PartInstance::FormFactor>::~EnumPropDescriptor,
    &stru_2A626C8,
    &dso_handle);
  v1 = off_2862A90;
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v8,
    RBX::Reflection::PropertyDescriptor::Functionality::LEGACY_SCRIPTING);
  v9[0] = v9[1];
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&v8.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v9[1];
  RBX::Reflection::EnumPropDescriptor<RBX::FormFactorPart,RBX::PartInstance::FormFactor>::EnumPropDescriptor<RBX::PartInstance::FormFactor (RBX::FormFactorPart::*)(void)const,void (RBX::FormFactorPart::*)(RBX::PartInstance::FormFactor)>(
    &stru_2A62730,
    "formFactor",
    v1,
    (RBX::PartInstance::FormFactor (*)(const RBX::FormFactorPart *))((char *)&inputbuff.encodingTable[28].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    flagsa,
    (__int64)v8.preferred,
    *(__int64 *)&v8.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::FormFactorPart,RBX::PartInstance::FormFactor>::~EnumPropDescriptor,
    &stru_2A62730,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v9[0] = (unsigned __int64)RBX::FormFactorPart::setFormFactorXml;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&v8.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::FormFactorPart::setFormFactorXml;
  RBX::Reflection::EnumPropDescriptor<RBX::FormFactorPart,RBX::PartInstance::FormFactor>::EnumPropDescriptor<RBX::PartInstance::FormFactor (RBX::FormFactorPart::*)(void)const,void (RBX::FormFactorPart::*)(RBX::PartInstance::FormFactor)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::FormFactorPart,RBX::PartInstance::FormFactor> *)&stru_2A62798,
    "formFactorRaw",
    off_2862A90,
    (RBX::PartInstance::FormFactor (*)(const RBX::FormFactorPart *))((char *)&inputbuff.encodingTable[28].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    *(__int64 *)&v8.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::FormFactorPart,RBX::PartInstance::FormFactor>::~EnumPropDescriptor,
    &stru_2A62798,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&v8.flags;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v8.isDeprecated;
  RBX::Reflection::EnumPropDescriptor<RBX::BasicPartInstance,RBX::PartInstance::LegacyPartType>::EnumPropDescriptor<long,void (RBX::BasicPartInstance::*)(RBX::PartInstance::LegacyPartType)>(
    &stru_2A62800,
    "shap",
    off_2862A90,
    0,
    (int (**)(void))RBX::BasicPartInstance::setLegacyPartTypeXml,
    0,
    flagsc,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::BasicPartInstance,RBX::PartInstance::LegacyPartType>::~EnumPropDescriptor,
    &stru_2A62800,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v9[0] = (unsigned __int64)RBX::BasicPartInstance::setLegacyPartTypeXml;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&v8.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BasicPartInstance::setLegacyPartTypeXml;
  RBX::Reflection::EnumPropDescriptor<RBX::BasicPartInstance,RBX::PartInstance::LegacyPartType>::EnumPropDescriptor<RBX::PartInstance::LegacyPartType (RBX::BasicPartInstance::*)(void)const,void (RBX::BasicPartInstance::*)(RBX::PartInstance::LegacyPartType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::BasicPartInstance,RBX::PartInstance::LegacyPartType> *)&stru_2A62868,
    "shape",
    off_2862A90,
    RBX::BasicPartInstance::getLegacyPartType,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    *(__int64 *)&v8.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::BasicPartInstance,RBX::PartInstance::LegacyPartType>::~EnumPropDescriptor,
    &stru_2A62868,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v9[0] = (unsigned __int64)RBX::BasicPartInstance::setLegacyPartTypeUi;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&v8.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BasicPartInstance::setLegacyPartTypeUi;
  RBX::Reflection::EnumPropDescriptor<RBX::BasicPartInstance,RBX::PartInstance::LegacyPartType>::EnumPropDescriptor<RBX::PartInstance::LegacyPartType (RBX::BasicPartInstance::*)(void)const,void (RBX::BasicPartInstance::*)(RBX::PartInstance::LegacyPartType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::BasicPartInstance,RBX::PartInstance::LegacyPartType> *)&stru_2A628D0,
    "Shape",
    off_2862A90,
    RBX::BasicPartInstance::getLegacyPartType,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&v8.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::BasicPartInstance,RBX::PartInstance::LegacyPartType>::~EnumPropDescriptor,
    &stru_2A628D0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


