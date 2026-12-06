// Address: 0x1cc5c70 | Name: _ZN3RBX19CornerWedgeInstanceC2Ev
void __fastcall RBX::CornerWedgeInstance::CornerWedgeInstance(RBX::CornerWedgeInstance *this, void **vtt)
{
  int (**v2)(void); // rax
  _QWORD *v3; // rax
  RBX::Primitive *px; // r15
  char v5; // [rsp+0h] [rbp-38h] BYREF
  __int64 v6; // [rsp+1h] [rbp-37h]
  _BYTE v7[7]; // [rsp+9h] [rbp-2Fh]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::PartInstance::PartInstance(this, vtt + 2, &stru_564FF0);
  v2 = (int (**)(void))vtt[1];
  this->_vptr$EventSource = v2;
  *(_QWORD *)((char *)*(v2 - 3) + (_QWORD)this) = vtt[11];
  *(_QWORD *)this->gap80 = &off_2989698;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_29896D8;
  *(_QWORD *)&this->displayOrder = vtt[12];
  this->descriptor = Class_getDescriptorPtr(this);
  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[13];
  *(_QWORD *)this->gap80 = &off_2988680;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_29886C0;
  *(_QWORD *)&this->displayOrder = vtt[14];
  *(_DWORD *)&v7[3] = 0;
  ptr = 0;
  v5 = 22;
  v6 = 0x655772656E726F43LL;
  *(_DWORD *)v7 = (_DWORD)&unk_656764;
  (*((void (__fastcall **)(RBX::CornerWedgeInstance *, char *))this->_vptr$EventSource + 14))(this, &v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  px = this->primitive.px;
  RBX::Primitive::setGeometryType(px, GEOMETRY_CORNERWEDGE);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_X_NEG, NO_SURFACE);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Y_NEG, NO_SURFACE);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Y, NO_SURFACE);
  RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)&this->lastUpdateTime);
}


// Address: 0x1cc5df0 | Name: _ZN3RBX19CornerWedgeInstanceC1Ev
void __fastcall RBX::CornerWedgeInstance::CornerWedgeInstance(RBX::CornerWedgeInstance *this)
{
  RBX::Primitive *px; // r14
  char v2; // [rsp+0h] [rbp-28h] BYREF
  __int64 v3; // [rsp+1h] [rbp-27h]
  _BYTE v4[7]; // [rsp+9h] [rbp-1Fh]
  void *ptr; // [rsp+10h] [rbp-18h]

  *(_QWORD *)&this->displayOrder = &off_2893238;
  RBX::PartInstance::PartInstance(this, &off_2988780, &stru_564FF0);
  this->_vptr$EventSource = (int (**)(void))&off_2988808;
  *(_QWORD *)this->gap80 = &off_2989698;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_29896D8;
  *(_QWORD *)&this->displayOrder = &off_2988B38;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2988368;
  *(_QWORD *)this->gap80 = &off_2988680;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_29886C0;
  *(_QWORD *)&this->displayOrder = &off_2988728;
  *(_DWORD *)&v4[3] = 0;
  ptr = 0;
  v2 = 22;
  v3 = 0x655772656E726F43LL;
  *(_DWORD *)v4 = (_DWORD)&unk_656764;
  RBX::PartInstance::setName(this, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  px = this->primitive.px;
  RBX::Primitive::setGeometryType(px, GEOMETRY_CORNERWEDGE);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_X_NEG, NO_SURFACE);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Y_NEG, NO_SURFACE);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Y, NO_SURFACE);
  RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)&this->lastUpdateTime);
}


// Address: 0x1cc5f80 | Name: _ZTv0_n32_N3RBX19CornerWedgeInstanceD1Ev
void __fastcall `virtual thunk to'RBX::CornerWedgeInstance::~CornerWedgeInstance(RBX::CornerWedgeInstance *this)
{
  RBX::PartInstance::~PartInstance(
    (RBX::CornerWedgeInstance *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4)),
    &off_2988780);
}


// Address: 0x1cc5fa0 | Name: _ZThn200_N3RBX19CornerWedgeInstanceD1Ev
void __fastcall `non-virtual thunk to'RBX::CornerWedgeInstance::~CornerWedgeInstance(RBX::CornerWedgeInstance *this)
{
  RBX::PartInstance::~PartInstance((RBX::CornerWedgeInstance *)((char *)this - 200), &off_2988780);
}


// Address: 0x1cc5fc0 | Name: _ZN3RBX19CornerWedgeInstanceD0Ev
void __fastcall RBX::CornerWedgeInstance::~CornerWedgeInstance(RBX::CornerWedgeInstance *this)
{
  RBX::PartInstance::~PartInstance(this, &off_2988780);
  operator delete(this);
}


// Address: 0x1cc5fe0 | Name: _ZTv0_n32_N3RBX19CornerWedgeInstanceD0Ev
void __fastcall `virtual thunk to'RBX::CornerWedgeInstance::~CornerWedgeInstance(RBX::CornerWedgeInstance *this)
{
  RBX::PartInstance *v1; // rbx

  v1 = (RBX::CornerWedgeInstance *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4));
  RBX::PartInstance::~PartInstance(v1, &off_2988780);
  operator delete(v1);
}


// Address: 0x1cc6010 | Name: _ZThn200_N3RBX19CornerWedgeInstanceD0Ev
void __fastcall `non-virtual thunk to'RBX::CornerWedgeInstance::~CornerWedgeInstance(RBX::CornerWedgeInstance *this)
{
  RBX::PartInstance::~PartInstance((RBX::CornerWedgeInstance *)((char *)this - 200), &off_2988780);
  operator delete((char *)this - 200);
}


// Address: 0x1cc6040 | Name: _Z22Class_getDescriptorPtrPN3RBX19CornerWedgeInstanceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CornerWedgeInstance *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA1350;
  if ( !qword_2AA1350 )
  {
    if ( !(_BYTE)byte_2AA1698 )
    {
      if ( __cxa_guard_acquire(&byte_2AA1698) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA1358,
          DescriptorPtr,
          "CornerWedgePart",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA1690._vptr$ICreator = (int (**)(void))&off_29892E8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA1360, &stru_2AA1690);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::CornerWedgeInstance,true>::~ClassRegistrar,
          &unk_2AA1358,
          &dso_handle);
        __cxa_guard_release(&byte_2AA1698);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA1358;
    qword_2AA1350 = (RBX::Reflection::ClassDescriptor *)&unk_2AA1358;
  }
  return result;
}


// Address: 0x1cc61a0 | Name: _Z16Class_getNamePtrPN3RBX19CornerWedgeInstanceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CornerWedgeInstance *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AA16A0;
  if ( !qword_2AA16A0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA16A0 = (RBX::CornerWedgeInstance *)result;
  }
  return result;
}


// Address: 0x1cc6520 | Name: _GLOBAL__sub_I_CornerWedgeInstance.cpp
void __cdecl GLOBAL__sub_I_CornerWedgeInstance_cpp()
{
  qword_2AA1338 = (__int64)boost::system::generic_category();
  qword_2AA1340 = (__int64)boost::system::generic_category();
  qword_2AA1348 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::CornerWedgeInstance>)(&autoClassRegistrar_0);
}


