// Address: 0x1911750 | Name: _ZN3RBX10PVInstanceC2EPKc
void __fastcall RBX::PVInstance::PVInstance(RBX::PVInstance *this, void **vtt, const char *name)
{
  _QWORD *v3; // rax

  RBX::Instance::Instance(this, name);
  this->_vptr$EventSource = (int (**)(void))&off_2909658;
  this->descriptor = Class_getDescriptorPtr(this);
  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[1];
}


// Address: 0x19117b0 | Name: _ZN3RBX10PVInstanceD2Ev
// attributes: thunk
void __fastcall RBX::PVInstance::~PVInstance(RBX::PVInstance *this, void **vtt)
{
  RBX::Instance::~Instance(this);
}


// Address: 0x19117c0 | Name: _ZN3RBX10PVInstanceD1Ev
void __fastcall __noreturn RBX::PVInstance::~PVInstance(RBX::PVInstance *this)
{
  BUG();
}


// Address: 0x19117d0 | Name: _ZTv0_n32_N3RBX10PVInstanceD1Ev
void __fastcall __noreturn `virtual thunk to'RBX::PVInstance::~PVInstance(RBX::PVInstance *this)
{
  BUG();
}


// Address: 0x19117e0 | Name: _ZN3RBX10PVInstanceD0Ev
void __fastcall __noreturn RBX::PVInstance::~PVInstance(RBX::PVInstance *this)
{
  BUG();
}


// Address: 0x19117f0 | Name: _ZTv0_n32_N3RBX10PVInstanceD0Ev
void __fastcall __noreturn `virtual thunk to'RBX::PVInstance::~PVInstance(RBX::PVInstance *this)
{
  BUG();
}


// Address: 0x1911800 | Name: _ZN3RBX10PVInstance25moveToPointNoUnjoinNoJoinEN3G3D7Vector3E
void __fastcall RBX::PVInstance::moveToPointNoUnjoinNoJoin(
        RBX::PVInstance *this,
        double a2,
        float a3,
        RBX::Vector3 point)
{
  RBX::WorldRoot *v4; // rax
  RBX::Vector3 v5; // 0:kr00_12.12

  v4 = RBX::WorldRoot::findWorldRootCheckRefactor(this);
  if ( v4 )
  {
    *(double *)&v5.x = a2;
    v5.z = a3;
    RBX::WorldRoot::moveToPoint(v4, this, v5, RBX::JoinType::NoUnjoinNoJoin);
  }
}


// Address: 0x1911840 | Name: _ZN3RBX10PVInstance18moveToPointAndJoinEN3G3D7Vector3E
void __fastcall RBX::PVInstance::moveToPointAndJoin(RBX::PVInstance *this, double a2, float a3, RBX::Vector3 point)
{
  RBX::WorldRoot *v4; // rax
  RBX::Vector3 v5; // 0:kr00_12.12

  v4 = RBX::WorldRoot::findWorldRootCheckRefactor(this);
  if ( v4 )
  {
    *(double *)&v5.x = a2;
    v5.z = a3;
    RBX::WorldRoot::moveToPoint(v4, this, v5, RBX::JoinType::UnjoinJoin);
  }
}


// Address: 0x1911890 | Name: _ZN3RBX10PVInstance17moveToPointNoJoinEN3G3D7Vector3E
void __fastcall RBX::PVInstance::moveToPointNoJoin(RBX::PVInstance *this, double a2, float a3, RBX::Vector3 point)
{
  RBX::WorldRoot *v4; // rax
  RBX::Vector3 v5; // 0:kr00_12.12

  v4 = RBX::WorldRoot::findWorldRootCheckRefactor(this);
  if ( v4 )
  {
    *(double *)&v5.x = a2;
    v5.z = a3;
    RBX::WorldRoot::moveToPoint(v4, this, v5, RBX::JoinType::UnjoinNoJoin);
  }
}


// Address: 0x19118e0 | Name: _ZN3RBX10PVInstance12readPropertyEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::PVInstance::readProperty(
        RBX::PVInstance *this,
        const XmlElement *propertyElement,
        RBX::IReferenceBinder *binder)
{
  unsigned __int8 *tag; // rdi
  unsigned __int64 v7; // rax
  const XmlAttribute *Attribute; // rax
  RBX::Name *v9; // rdi
  unsigned __int64 v10; // rax
  char v11; // cl
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  RBX::Name *value; // [rsp+8h] [rbp-20h] BYREF

  tag = (unsigned __int8 *)propertyElement->tag;
  v7 = *tag;
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)tag + 1) != 7 )
      goto LABEL_6;
  }
  else if ( v7 >> 1 != 7 )
  {
LABEL_6:
    RBX::Instance::readProperty(this, propertyElement, binder);
    return;
  }
  if ( (unsigned int)std::string::compare(tag, 0, -1, "Feature", 7) )
    goto LABEL_6;
  value = 0;
  Attribute = XmlElement::findAttribute(propertyElement, name_name);
  XmlNameValuePair::getValue(&Attribute->XmlNameValuePair, &value);
  v9 = value;
  v10 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  v11 = *(_BYTE *)value & 1;
  v12 = *((_QWORD *)value + 1);
  v13 = v12;
  if ( !v11 )
    v13 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  if ( v13 == 4 )
  {
    if ( !(unsigned int)std::string::compare(value, 0, -1, "Part", 4) )
      goto LABEL_16;
    v9 = value;
    v12 = *((_QWORD *)value + 1);
    v11 = *(_BYTE *)value & 1;
    v10 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  }
  if ( v11 )
    v10 = v12;
  if ( v10 != 4 || (unsigned int)std::string::compare(v9, 0, -1, "Item", 4) )
    goto LABEL_6;
LABEL_16:
  RBX::Instance::readProperties(this, propertyElement, binder);
}


// Address: 0x1911a30 | Name: _ZN3RBX10PVInstance21renderCoordinateFrameEPNS_5AdornE
void __fastcall RBX::PVInstance::renderCoordinateFrame(RBX::PVInstance *this, RBX::Adorn *adorn)
{
  G3D::Color3 v3; // [rsp+8h] [rbp-60h] BYREF
  int v4; // [rsp+14h] [rbp-54h]
  G3D::Color3 v5; // [rsp+18h] [rbp-50h] BYREF
  int v6; // [rsp+24h] [rbp-44h]
  G3D::Color3 v7; // [rsp+28h] [rbp-40h] BYREF
  int v8; // [rsp+34h] [rbp-34h]

  (**(void (__fastcall ***)(G3D::Color3 *, char *))((char *)&this->_vptr$EventSource
                                                  + *((_QWORD *)this->_vptr$EventSource - 3)))(
    &v7,
    (char *)this + *((_QWORD *)this->_vptr$EventSource - 3));
  (*(void (__fastcall **)(RBX::Adorn *, G3D::Color3 *))(*(_QWORD *)adorn + 176LL))(adorn, &v7);
  v7 = *G3D::Color3::red();
  v8 = 1065353216;
  v5 = *G3D::Color3::green();
  v6 = 1065353216;
  v3 = *G3D::Color3::blue();
  v4 = 1065353216;
  (*(void (__fastcall **)(RBX::Adorn *, G3D::Color3 *, G3D::Color3 *, G3D::Color3 *, float))(*(_QWORD *)adorn + 264LL))(
    adorn,
    &v7,
    &v5,
    &v3,
    10.0);
}


// Address: 0x1911af0 | Name: _Z22Class_getDescriptorPtrPN3RBX10PVInstanceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PVInstance *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A5D708;
  if ( !qword_2A5D708 )
  {
    if ( !(_BYTE)byte_2A5DA48 )
    {
      if ( __cxa_guard_acquire(&byte_2A5DA48) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A5D710,
          v2,
          "PVInstance",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A5D710, &dso_handle);
        __cxa_guard_release(&byte_2A5DA48);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A5D710;
    qword_2A5D708 = (RBX::Reflection::ClassDescriptor *)&unk_2A5D710;
  }
  return result;
}


// Address: 0x1911be0 | Name: _Z16Class_getNamePtrPN3RBX10PVInstanceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PVInstance *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A5DA50;
  if ( !qword_2A5DA50 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A5DA50 = result;
  }
  return result;
}


// Address: 0x1911c50 | Name: _GLOBAL__sub_I_PVInstance.cpp
void __cdecl GLOBAL__sub_I_PVInstance_cpp()
{
  qword_2A5D6F0 = (__int64)boost::system::generic_category();
  qword_2A5D6F8 = (__int64)boost::system::generic_category();
  qword_2A5D700 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


