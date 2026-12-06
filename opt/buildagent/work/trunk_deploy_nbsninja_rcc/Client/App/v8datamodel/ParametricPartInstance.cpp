// Address: 0x1cd2e90 | Name: _ZN3RBX4PART5WedgeC2Ev
void __fastcall RBX::PART::Wedge::Wedge(RBX::PART::Wedge *this, void **vtt)
{
  int (**v2)(void); // rax
  _QWORD *v3; // rax
  RBX::Primitive *px; // rbx
  __int128 v5; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::FormFactorPart::FormFactorPart(this, vtt + 2);
  v2 = (int (**)(void))vtt[1];
  this->_vptr$EventSource = v2;
  *(_QWORD *)((char *)*(v2 - 3) + (_QWORD)this) = vtt[17];
  *(_QWORD *)this->gap80 = &off_298CCB8;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_298CCF8;
  *(_QWORD *)&this->displayOrder = vtt[18];
  this->descriptor = Class_getDescriptorPtr(this);
  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[19];
  *(_QWORD *)this->gap80 = &off_298B550;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_298B590;
  *(_QWORD *)&this->displayOrder = vtt[20];
  v5 = 0;
  ptr = 0;
  strcpy((char *)&v5, "\nWedge");
  (*((void (__fastcall **)(RBX::PART::Wedge *, __int128 *))this->_vptr$EventSource + 14))(this, &v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  px = this->primitive.px;
  RBX::Primitive::setGeometryType(px, GEOMETRY_WEDGE);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Y, NO_SURFACE);
}


// Address: 0x1cd2fd0 | Name: _ZN3RBX4PART5WedgeC1Ev
void __fastcall RBX::PART::Wedge::Wedge(RBX::PART::Wedge *this)
{
  RBX::Primitive *px; // r14
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *(_QWORD *)&this->displayOrder = &off_2893238;
  RBX::FormFactorPart::FormFactorPart(this, &off_298B650);
  this->_vptr$EventSource = (int (**)(void))&off_298B708;
  *(_QWORD *)this->gap80 = &off_298CCB8;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_298CCF8;
  *(_QWORD *)&this->displayOrder = &off_298BA38;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_298B238;
  *(_QWORD *)this->gap80 = &off_298B550;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_298B590;
  *(_QWORD *)&this->displayOrder = &off_298B5F8;
  v2 = 0;
  ptr = 0;
  strcpy((char *)&v2, "\nWedge");
  RBX::PartInstance::setName(this, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  px = this->primitive.px;
  RBX::Primitive::setGeometryType(px, GEOMETRY_WEDGE);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Y, NO_SURFACE);
}


// Address: 0x1cd3130 | Name: _ZTv0_n32_N3RBX4PART5WedgeD1Ev
void __fastcall `virtual thunk to'RBX::PART::Wedge::~Wedge(RBX::PART::Wedge *this)
{
  RBX::FormFactorPart::~FormFactorPart(
    (RBX::PART::Wedge *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4)),
    &off_298B650);
}


// Address: 0x1cd3150 | Name: _ZThn200_N3RBX4PART5WedgeD1Ev
void __fastcall `non-virtual thunk to'RBX::PART::Wedge::~Wedge(RBX::PART::Wedge *this)
{
  RBX::FormFactorPart::~FormFactorPart((RBX::PART::Wedge *)((char *)this - 200), &off_298B650);
}


// Address: 0x1cd3170 | Name: _ZN3RBX4PART5WedgeD0Ev
void __fastcall RBX::PART::Wedge::~Wedge(RBX::PART::Wedge *this)
{
  RBX::FormFactorPart::~FormFactorPart(this, &off_298B650);
  operator delete(this);
}


// Address: 0x1cd3190 | Name: _ZTv0_n32_N3RBX4PART5WedgeD0Ev
void __fastcall `virtual thunk to'RBX::PART::Wedge::~Wedge(RBX::PART::Wedge *this)
{
  RBX::FormFactorPart *v1; // rbx

  v1 = (RBX::PART::Wedge *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4));
  RBX::FormFactorPart::~FormFactorPart(v1, &off_298B650);
  operator delete(v1);
}


// Address: 0x1cd31c0 | Name: _ZThn200_N3RBX4PART5WedgeD0Ev
void __fastcall `non-virtual thunk to'RBX::PART::Wedge::~Wedge(RBX::PART::Wedge *this)
{
  RBX::FormFactorPart::~FormFactorPart((RBX::PART::Wedge *)((char *)this - 200), &off_298B650);
  operator delete((char *)this - 200);
}


// Address: 0x1cd31f0 | Name: _Z22Class_getDescriptorPtrPN3RBX4PART5WedgeE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PART::Wedge *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA2EA0;
  if ( !qword_2AA2EA0 )
  {
    if ( !(_BYTE)byte_2AA31E8 )
    {
      if ( __cxa_guard_acquire(&byte_2AA31E8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA2EA8,
          DescriptorPtr,
          "WedgePart",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA31E0._vptr$ICreator = (int (**)(void))&off_298C908;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA2EB0, &stru_2AA31E0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::PART::Wedge,true>::~ClassRegistrar,
          &unk_2AA2EA8,
          &dso_handle);
        __cxa_guard_release(&byte_2AA31E8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA2EA8;
    qword_2AA2EA0 = (RBX::Reflection::ClassDescriptor *)&unk_2AA2EA8;
  }
  return result;
}


// Address: 0x1cd3350 | Name: _Z16Class_getNamePtrPN3RBX4PART5WedgeE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PART::Wedge *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AA31F0;
  if ( !qword_2AA31F0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA31F0 = (RBX::PART::Wedge *)result;
  }
  return result;
}


// Address: 0x1cd36d0 | Name: _GLOBAL__sub_I_ParametricPartInstance.cpp
void __cdecl GLOBAL__sub_I_ParametricPartInstance_cpp()
{
  qword_2AA2E88 = (__int64)boost::system::generic_category();
  qword_2AA2E90 = (__int64)boost::system::generic_category();
  qword_2AA2E98 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::PART::Wedge>)(&autoClassRegistrar_0);
}


