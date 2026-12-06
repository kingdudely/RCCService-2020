// Address: 0x1ac0bb0 | Name: _ZN3RBX4BeamC2Ev
void __fastcall RBX::Beam::Beam(RBX::Beam *this)
{
  __int64 v1; // xmm2_8
  float v2; // xmm3_4
  RBX::Color3 v3; // 0:kr00_12.12

  RBX::Instance::Instance((RBX::Instance *)this, "Beam");
  *(_QWORD *)this = &off_2946B68;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  RBX::Effect::Effect((RBX::Effect *)this + 16);
  *(_QWORD *)this = &off_29466C0;
  *((_QWORD *)this + 16) = off_2946800;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_BYTE *)this + 168) = 1;
  *(_QWORD *)&v3.r = v1;
  v3.b = v2;
  RBX::ColorSequence::ColorSequence((RBX::Beam *)((char *)this + 176), *(__m128 *)&stru_3E5440.x, 1.0, v3);
  RBX::NumberSequence::NumberSequence((RBX::Beam *)((char *)this + 200), 0.5, 1.0);
  *((_QWORD *)this + 28) = 0xA00000000LL;
  *(_OWORD *)((char *)this + 232) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0x3F8000003F800000LL;
  *((_BYTE *)this + 272) = 0;
  *((_QWORD *)this + 33) = 0;
  *(_QWORD *)((char *)this + 276) = 0x3F8000003F800000LL;
  *((_DWORD *)this + 75) = 0;
  *(_QWORD *)((char *)this + 289) = 0;
  *(_QWORD *)((char *)this + 284) = 0;
}


// Address: 0x1ac0d50 | Name: _ZN3RBX4BeamD2Ev
void __fastcall RBX::Beam::~Beam(RBX::Beam *this)
{
  void *v2; // rdi
  void *v3; // rdi
  volatile signed __int32 *v4; // rdi
  volatile signed __int32 *v5; // rdi

  *(_QWORD *)this = &off_29466C0;
  *((_QWORD *)this + 16) = off_2946800;
  if ( (*((_BYTE *)this + 232) & 1) != 0 )
    operator delete(*((void **)this + 31));
  v2 = (void *)*((_QWORD *)this + 25);
  if ( v2 )
  {
    *((_QWORD *)this + 26) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 22);
  if ( v3 )
  {
    *((_QWORD *)this + 23) = v3;
    operator delete(v3);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  RBX::Effect::~Effect((RBX::Effect *)this + 16);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1ac0e10 | Name: _ZThn128_N3RBX4BeamD1Ev
void __fastcall `non-virtual thunk to'RBX::Beam::~Beam(RBX::Beam *this)
{
  RBX::Beam::~Beam((RBX::Beam *)((char *)this - 128));
}


// Address: 0x1ac0e20 | Name: _ZN3RBX4BeamD0Ev
void __fastcall RBX::Beam::~Beam(RBX::Beam *this)
{
  RBX::Beam::~Beam(this);
  operator delete(this);
}


// Address: 0x1ac0e40 | Name: _ZThn128_N3RBX4BeamD0Ev
void __fastcall `non-virtual thunk to'RBX::Beam::~Beam(RBX::Beam *this)
{
  RBX::Beam::~Beam((RBX::Beam *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x1ac0e60 | Name: _ZNK3RBX4Beam10getTextureEv
const RBX::TextureId *__fastcall RBX::Beam::getTexture(const RBX::Beam *this)
{
  return (const RBX::Beam *)((char *)this + 232);
}


// Address: 0x1ac0e70 | Name: _ZN3RBX4Beam10setTextureERKNS_9TextureIdE
void __fastcall RBX::Beam::setTexture(RBX::Beam *this, const RBX::TextureId *id)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( !RBX::operator==((RBX::Beam *)((char *)this + 232), id) )
  {
    std::string::operator=((soap *)((char *)this + 232), (int)id, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78708);
  }
}


// Address: 0x1ac0ec0 | Name: _ZN3RBX4Beam14setTextureModeENS_11TextureModeE
void __fastcall RBX::Beam::setTextureMode(RBX::Beam *this, RBX::TextureMode v)
{
  if ( *((_DWORD *)this + 67) != v )
  {
    *((_DWORD *)this + 67) = v;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78760);
  }
}


// Address: 0x1ac0ee0 | Name: _ZN3RBX4Beam14setAttachment0EPNS_10AttachmentE
void __fastcall RBX::Beam::setAttachment0(RBX::Beam *this, RBX::Attachment *v)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::Attachment *v6; // r12
  __int128 v7; // xmm0
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rdi
  __int128 v10; // [rsp+0h] [rbp-38h] BYREF

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = (RBX::Attachment *)*((_QWORD *)this + 17);
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        if ( v6 != v )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( v )
  {
LABEL_11:
    RBX::weak_from<RBX::Attachment>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v10, v);
    v7 = v10;
    v10 = 0;
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 18);
    *(_OWORD *)((char *)this + 136) = v7;
    if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    v9 = *((_QWORD *)&v10 + 1);
    if ( *((_QWORD *)&v10 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v10 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A787C8);
  }
}


// Address: 0x1ac0fd0 | Name: _ZN3RBX4Beam14setAttachment1EPNS_10AttachmentE
void __fastcall RBX::Beam::setAttachment1(RBX::Beam *this, RBX::Attachment *v)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::Attachment *v6; // r12
  __int128 v7; // xmm0
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rdi
  __int128 v10; // [rsp+0h] [rbp-38h] BYREF

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = (RBX::Attachment *)*((_QWORD *)this + 19);
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        if ( v6 != v )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( v )
  {
LABEL_11:
    RBX::weak_from<RBX::Attachment>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v10, v);
    v7 = v10;
    v10 = 0;
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 20);
    *(_OWORD *)((char *)this + 152) = v7;
    if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    v9 = *((_QWORD *)&v10 + 1);
    if ( *((_QWORD *)&v10 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v10 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78828);
  }
}


// Address: 0x1ac10c0 | Name: _ZN3RBX4Beam9setWidth0Ef
void __fastcall RBX::Beam::setWidth0(RBX::Beam *this, float a2, float v)
{
  float v3; // xmm1_4

  v3 = fmaxf(0.0, a2);
  if ( *((float *)this + 69) != v3 )
  {
    *((float *)this + 69) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78888);
  }
}


// Address: 0x1ac10f0 | Name: _ZN3RBX4Beam9setWidth1Ef
void __fastcall RBX::Beam::setWidth1(RBX::Beam *this, float a2, float v)
{
  float v3; // xmm1_4

  v3 = fmaxf(0.0, a2);
  if ( *((float *)this + 70) != v3 )
  {
    *((float *)this + 70) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A788E0);
  }
}


// Address: 0x1ac1120 | Name: _ZN3RBX4Beam13setCurveSize0Ef
void __fastcall RBX::Beam::setCurveSize0(RBX::Beam *this, float a2, float v)
{
  if ( *((float *)this + 71) != a2 )
  {
    *((float *)this + 71) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78938);
  }
}


// Address: 0x1ac1150 | Name: _ZN3RBX4Beam13setCurveSize1Ef
void __fastcall RBX::Beam::setCurveSize1(RBX::Beam *this, float a2, float v)
{
  if ( *((float *)this + 72) != a2 )
  {
    *((float *)this + 72) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78990);
  }
}


// Address: 0x1ac1180 | Name: _ZN3RBX4Beam11setSegmentsEi
void __fastcall RBX::Beam::setSegments(RBX::Beam *this, int v)
{
  int v2; // ecx
  int v3; // eax

  v2 = 1;
  if ( v > 0 )
    v2 = v;
  v3 = 1000;
  if ( v2 < 1001 )
    v3 = v2;
  if ( *((_DWORD *)this + 57) != v3 )
  {
    *((_DWORD *)this + 57) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A789E8);
  }
}


// Address: 0x1ac11c0 | Name: _ZN3RBX4Beam13setFaceCameraEb
void __fastcall RBX::Beam::setFaceCamera(RBX::Beam *this, bool v)
{
  if ( *((_BYTE *)this + 272) != v )
  {
    *((_BYTE *)this + 272) = v;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78A40);
  }
}


// Address: 0x1ac11e0 | Name: _ZN3RBX4Beam10setEnabledEb
void __fastcall RBX::Beam::setEnabled(RBX::Beam *this, bool v)
{
  if ( *((_BYTE *)this + 168) != v )
  {
    *((_BYTE *)this + 168) = v;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78A98);
  }
}


// Address: 0x1ac1200 | Name: _ZNK3RBX4Beam8getColorEv
const RBX::ColorSequence *__fastcall RBX::Beam::getColor(const RBX::Beam *this)
{
  return (const RBX::Beam *)((char *)this + 176);
}


// Address: 0x1ac1210 | Name: _ZN3RBX4Beam8setColorERKNS_13ColorSequenceE
void __fastcall RBX::Beam::setColor(RBX::Beam *this, const RBX::ColorSequence *val)
{
  std::vector<RBX::ColorSequenceKeypoint> *v2; // r15

  v2 = (RBX::Beam *)((char *)this + 176);
  if ( !RBX::ColorSequence::operator==((RBX::Beam *)((char *)this + 176), val) )
  {
    if ( v2 != val )
      std::vector<RBX::ColorSequenceKeypoint>::assign<RBX::ColorSequenceKeypoint*>(
        v2,
        *(RBX::ColorSequenceKeypoint **)val,
        *((RBX::ColorSequenceKeypoint **)val + 1));
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78AF0);
  }
}


// Address: 0x1ac1260 | Name: _ZNK3RBX4Beam15getTransparencyEv
const RBX::NumberSequence *__fastcall RBX::Beam::getTransparency(const RBX::Beam *this)
{
  return (const RBX::Beam *)((char *)this + 200);
}


// Address: 0x1ac1270 | Name: _ZN3RBX4Beam15setTransparencyERKNS_14NumberSequenceE
void __fastcall RBX::Beam::setTransparency(RBX::Beam *this, const RBX::NumberSequence *v)
{
  float v2; // xmm2_4
  RBX::Instance *v3; // r13
  void *v4; // r12
  signed __int64 v5; // r15
  char *v6; // rbx
  unsigned __int64 v7; // r13
  __int64 v8; // rcx
  struct _Unwind_Exception *v9; // rax
  struct _Unwind_Exception *v10; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  char *v12; // [rsp+10h] [rbp-68h]
  void *src; // [rsp+18h] [rbp-60h] BYREF
  RBX::NumberSequenceKeypoint *v14; // [rsp+20h] [rbp-58h]
  RBX::NumberSequenceKeypoint *__first; // [rsp+30h] [rbp-48h] BYREF
  RBX::NumberSequenceKeypoint *__last; // [rsp+38h] [rbp-40h]

  v3 = (RBX::Instance *)this;
  RBX::NumberSequence::NumberSequence((RBX::NumberSequence *)&src, v, -9.9999998e21, 9.9999998e21, v2);
  *(_OWORD *)ptr = 0;
  v12 = 0;
  v4 = src;
  v5 = (char *)v14 - (_BYTE *)src;
  if ( v14 != src )
  {
    if ( 0xAAAAAAAAAAAAAAABLL * (v5 >> 2) >= 0x1555555555555556LL )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v10 = v9;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      if ( src )
      {
        v14 = (RBX::NumberSequenceKeypoint *)src;
        operator delete(src);
      }
      _Unwind_Resume(v10);
    }
    v6 = (char *)operator new((char *)v14 - (_BYTE *)src);
    ptr[1] = v6;
    ptr[0] = v6;
    v12 = &v6[4 * (v5 >> 2)];
    if ( v5 > 0 )
    {
      v7 = (v5 / 3uLL) & 0xFFFFFFFFFFFFFFFCLL;
      memcpy(v6, v4, v5);
      ptr[1] = &v6[3 * v7];
      if ( 3 * v7 )
      {
        v8 = 0;
        do
        {
          *(_DWORD *)&v6[v8 + 8] = 0;
          v8 += 12;
        }
        while ( 3 * ((v5 / 3uLL) & 0xFFFFFFFFFFFFFFFCLL) != v8 );
      }
      v3 = (RBX::Instance *)this;
    }
  }
  RBX::NumberSequence::NumberSequence(
    (RBX::NumberSequence *)&__first,
    (const std::vector<RBX::NumberSequenceKeypoint> *)ptr,
    0);
  std::vector<RBX::NumberSequenceKeypoint>::assign<RBX::NumberSequenceKeypoint*>(
    (std::vector<RBX::NumberSequenceKeypoint> *)&src,
    __first,
    __last);
  if ( __first )
  {
    __last = __first;
    operator delete(__first);
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( !RBX::NumberSequence::operator==((const RBX::NumberSequence *)&v3[1].children, (const RBX::NumberSequence *)&src) )
  {
    if ( &v3[1].children != (RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)&src )
      std::vector<RBX::NumberSequenceKeypoint>::assign<RBX::NumberSequenceKeypoint*>(
        (std::vector<RBX::NumberSequenceKeypoint> *)&v3[1].children,
        (RBX::NumberSequenceKeypoint *)src,
        v14);
    RBX::Instance::raisePropertyChanged(v3, &stru_2A78B48);
  }
  if ( src )
  {
    v14 = (RBX::NumberSequenceKeypoint *)src;
    operator delete(src);
  }
}


// Address: 0x1ac14b0 | Name: _ZN3RBX4Beam16setLightEmissionEf
void __fastcall RBX::Beam::setLightEmission(RBX::Beam *this, float a2, float v)
{
  float v3; // xmm0_4

  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( *((float *)this + 56) != v3 )
  {
    *((float *)this + 56) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78BA0);
  }
}


// Address: 0x1ac14f0 | Name: _ZN3RBX4Beam16setTextureLengthEf
void __fastcall RBX::Beam::setTextureLength(RBX::Beam *this, float a2, float v)
{
  float v3; // xmm1_4

  v3 = fmaxf(0.1, a2);
  if ( *((float *)this + 64) != v3 )
  {
    *((float *)this + 64) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78BF8);
  }
}


// Address: 0x1ac1520 | Name: _ZN3RBX4Beam15setTextureSpeedEf
void __fastcall RBX::Beam::setTextureSpeed(RBX::Beam *this, float a2, float v)
{
  if ( *((float *)this + 65) != a2 )
  {
    *((float *)this + 65) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78C50);
  }
}


// Address: 0x1ac1550 | Name: _ZN3RBX4Beam10setZOffsetEf
void __fastcall RBX::Beam::setZOffset(RBX::Beam *this, float a2, float v)
{
  if ( *((float *)this + 66) != a2 )
  {
    *((float *)this + 66) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78CA8);
  }
}


// Address: 0x1ac1580 | Name: _ZN3RBX4Beam17setLightInfluenceEf
void __fastcall RBX::Beam::setLightInfluence(RBX::Beam *this, float a2, float v)
{
  float v3; // xmm0_4

  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( *((float *)this + 75) != v3 )
  {
    *((float *)this + 75) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A78D00);
  }
}


// Address: 0x1ac15c0 | Name: _ZN3RBX4Beam16setTextureOffsetEf
void __fastcall RBX::Beam::setTextureOffset(RBX::Beam *this, __m128 a2, float v)
{
  __m128 v3; // xmm2

  *((_BYTE *)this + 296) = 1;
  a2.m128_f32[0] = fmodf(a2.m128_f32[0], 1.0);
  v3 = _mm_cmplt_ss(a2, (__m128)0LL);
  *((_DWORD *)this + 73) = _mm_andnot_ps(v3, a2).m128_u32[0]
                         | COERCE_UNSIGNED_INT(a2.m128_f32[0] + 1.0) & v3.m128_i32[0];
}


// Address: 0x1ac1610 | Name: _Z22Class_getDescriptorPtrPN3RBX4BeamE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Beam *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A78DD8;
  if ( !qword_2A78DD8 )
  {
    if ( !(_BYTE)byte_2A79120 )
    {
      if ( __cxa_guard_acquire(&byte_2A79120) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A78DE0,
          v2,
          "Beam",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A79118._vptr$ICreator = (int (**)(void))&off_2946AD8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A78DE8, &stru_2A79118);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Beam,true>::~ClassRegistrar, &unk_2A78DE0, &dso_handle);
        __cxa_guard_release(&byte_2A79120);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A78DE0;
    qword_2A78DD8 = (RBX::Reflection::ClassDescriptor *)&unk_2A78DE0;
  }
  return result;
}


// Address: 0x1ac1760 | Name: _Z16Class_getNamePtrPN3RBX4BeamE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Beam *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A79128;
  if ( !qword_2A79128 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A79128 = result;
  }
  return result;
}


// Address: 0x1ac3710 | Name: _GLOBAL__sub_I_Beam.cpp
void __cdecl GLOBAL__sub_I_Beam_cpp()
{
  RBX::Beam *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  char *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  char *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // r14
  char *v11; // rbx
  const RBX::Reflection::Type *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // r14
  char *v14; // rbx
  const RBX::Reflection::Type *v15; // rax
  RBX::Reflection::ClassDescriptor *v16; // r14
  char *v17; // rbx
  const RBX::Reflection::Type *v18; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesm; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesn; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributeso; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesp; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesq; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v37; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]

  qword_2A786F0 = (__int64)boost::system::generic_category();
  qword_2A786F8 = (__int64)boost::system::generic_category();
  qword_2A78700 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_2946D68;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::Beam::getTexture;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::Beam::setTexture;
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v37.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v37);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A78708,
    DescriptorPtr,
    v3,
    "Texture",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A78708._vptr$Descriptor = (int (**)(void))&off_28BC108;
  qword_2A78758 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A78708.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A78708._vptr$Descriptor + 3))(&stru_2A78708) )
    *((_BYTE *)&stru_2A78708.security + 4) &= 0xF3u;
  stru_2A78708._vptr$Descriptor = (int (**)(void))&off_2946CA8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A78708,
    &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setTextureMode;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v37.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setTextureMode;
  RBX::Reflection::EnumPropDescriptor<RBX::Beam,RBX::TextureMode>::EnumPropDescriptor<RBX::TextureMode (RBX::Beam::*)(void)const,void (RBX::Beam::*)(RBX::TextureMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Beam,RBX::TextureMode> *)&stru_2A78760,
    "TextureMode",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Beam::getTextureMode,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v37.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Beam,RBX::TextureMode>::~EnumPropDescriptor,
    &stru_2A78760,
    &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v4 = Class_getDescriptorPtr((RBX::Beam *)RBX::Reflection::EnumPropDescriptor<RBX::Beam,RBX::TextureMode>::~EnumPropDescriptor);
  v5 = RBX::Reflection::RefType<RBX::Attachment *>::singleton();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v37.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v37);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A787C8,
    v4,
    v5,
    "Attachment0",
    "Shape",
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2A787C8._vptr$Descriptor = (int (**)(void))&off_2946958;
  qword_2A78818 = (__int64)&off_2946A18;
  v6 = (char *)operator new(0x28u);
  *(_QWORD *)v6 = &off_2946E28;
  *(_OWORD *)(v6 + 8) = (unsigned __int64)RBX::Beam::getAttachment0;
  *(_OWORD *)(v6 + 24) = (unsigned __int64)RBX::Beam::setAttachment0;
  qword_2A78820 = (__int64)v6;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Beam,RBX::Attachment>::~RefPropDescriptor,
    &stru_2A787C8,
    &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v7 = Class_getDescriptorPtr((RBX::Beam *)RBX::Reflection::RefPropDescriptor<RBX::Beam,RBX::Attachment>::~RefPropDescriptor);
  v8 = RBX::Reflection::RefType<RBX::Attachment *>::singleton();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v37.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v37);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A78828,
    v7,
    v8,
    "Attachment1",
    "Shape",
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  stru_2A78828._vptr$Descriptor = (int (**)(void))&off_2946958;
  qword_2A78878 = (__int64)&off_2946A18;
  v9 = (char *)operator new(0x28u);
  *(_QWORD *)v9 = &off_2946E28;
  *(_OWORD *)(v9 + 8) = (unsigned __int64)RBX::Beam::getAttachment1;
  *(_OWORD *)(v9 + 24) = (unsigned __int64)RBX::Beam::setAttachment1;
  qword_2A78880 = (__int64)v9;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Beam,RBX::Attachment>::~RefPropDescriptor,
    &stru_2A78828,
    &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setWidth0;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v37.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setWidth0;
  RBX::Reflection::PropDescriptor<RBX::Beam,float>::PropDescriptor<float (RBX::Beam::*)(void)const,void (RBX::Beam::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Beam,float> *)&stru_2A78888,
    "Width0",
    "Shape",
    RBX::Beam::getWidth0,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v37.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A78888,
    &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setWidth1;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v37.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setWidth1;
  RBX::Reflection::PropDescriptor<RBX::Beam,float>::PropDescriptor<float (RBX::Beam::*)(void)const,void (RBX::Beam::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Beam,float> *)&stru_2A788E0,
    "Width1",
    "Shape",
    RBX::Beam::getWidth1,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v37.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A788E0,
    &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setCurveSize0;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v37.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setCurveSize0;
  RBX::Reflection::PropDescriptor<RBX::Beam,float>::PropDescriptor<float (RBX::Beam::*)(void)const,void (RBX::Beam::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Beam,float> *)&stru_2A78938,
    "CurveSize0",
    "Shape",
    RBX::Beam::getCurveSize0,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v37.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A78938,
    &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setCurveSize1;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v37.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setCurveSize1;
  RBX::Reflection::PropDescriptor<RBX::Beam,float>::PropDescriptor<float (RBX::Beam::*)(void)const,void (RBX::Beam::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Beam,float> *)&stru_2A78990,
    "CurveSize1",
    "Shape",
    RBX::Beam::getCurveSize1,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v37.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A78990,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::Beam *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2947068;
  *(_OWORD *)(v11 + 8) = (unsigned __int64)RBX::Beam::getSegments;
  *(_OWORD *)(v11 + 24) = (unsigned __int64)RBX::Beam::setSegments;
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v12 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v37.flags;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v37);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A789E8,
    v10,
    v12,
    "Segments",
    "Shape",
    RBX::Security::Permissions::None,
    attributesh,
    RBX::Security::Permissions::None,
    0);
  stru_2A789E8._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A78A38 = (__int64)v11;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v11 + 24LL))(v11) )
    *((_BYTE *)&stru_2A789E8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A789E8._vptr$Descriptor + 3))(&stru_2A789E8) )
    *((_BYTE *)&stru_2A789E8.security + 4) &= 0xF3u;
  stru_2A789E8._vptr$Descriptor = (int (**)(void))&off_2946FA8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A789E8,
    &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setFaceCamera;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v37.isDeprecated;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setFaceCamera;
  RBX::Reflection::PropDescriptor<RBX::Beam,bool>::PropDescriptor<bool (RBX::Beam::*)(void)const,void (RBX::Beam::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Beam,bool> *)&stru_2A78A40,
    (const char *)&stru_483548.pluginForDataModelWillBeDeletedSignal.head.px + 2,
    "Shape",
    RBX::Beam::getFaceCamera,
    0,
    RBX::Security::Permissions::None,
    attributesi,
    0,
    *(__int64 *)&v37.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A78A40,
    &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setEnabled;
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v37.isDeprecated;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setEnabled;
  RBX::Reflection::PropDescriptor<RBX::Beam,bool>::PropDescriptor<bool (RBX::Beam::*)(void)const,void (RBX::Beam::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Beam,bool> *)&stru_2A78A98,
    "Enabled",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Beam::getEnabled,
    0,
    RBX::Security::Permissions::None,
    attributesj,
    0,
    *(__int64 *)&v37.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A78A98,
    &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::Beam *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v14 = (char *)operator new(0x28u);
  *(_QWORD *)v14 = &off_29472A8;
  *(_OWORD *)(v14 + 8) = (unsigned __int64)RBX::Beam::getColor;
  *(_OWORD *)(v14 + 24) = (unsigned __int64)RBX::Beam::setColor;
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v15 = RBX::Reflection::Type::getSingleton<RBX::ColorSequence>();
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&v37.flags;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v37);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A78AF0,
    v13,
    v15,
    "Color",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesk,
    RBX::Security::Permissions::None,
    0);
  stru_2A78AF0._vptr$Descriptor = (int (**)(void))&off_28C2BE8;
  qword_2A78B40 = (__int64)v14;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v14 + 24LL))(v14) )
    *((_BYTE *)&stru_2A78AF0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A78AF0._vptr$Descriptor + 3))(&stru_2A78AF0) )
    *((_BYTE *)&stru_2A78AF0.security + 4) &= 0xF3u;
  stru_2A78AF0._vptr$Descriptor = (int (**)(void))&off_29471E8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::~TypedPropertyDescriptor,
    &stru_2A78AF0,
    &dso_handle);
  v16 = Class_getDescriptorPtr((RBX::Beam *)RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::~TypedPropertyDescriptor);
  v17 = (char *)operator new(0x28u);
  *(_QWORD *)v17 = &off_29473C8;
  *(_OWORD *)(v17 + 8) = (unsigned __int64)RBX::Beam::getTransparency;
  *(_OWORD *)(v17 + 24) = (unsigned __int64)RBX::Beam::setTransparency;
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v18 = RBX::Reflection::Type::getSingleton<RBX::NumberSequence>();
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&v37.flags;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v37);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A78B48,
    v16,
    v18,
    "Transparency",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesl,
    RBX::Security::Permissions::None,
    0);
  stru_2A78B48._vptr$Descriptor = (int (**)(void))&off_28C2CA8;
  qword_2A78B98 = (__int64)v17;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v17 + 24LL))(v17) )
    *((_BYTE *)&stru_2A78B48.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A78B48._vptr$Descriptor + 3))(&stru_2A78B48) )
    *((_BYTE *)&stru_2A78B48.security + 4) &= 0xF3u;
  stru_2A78B48._vptr$Descriptor = (int (**)(void))&off_2947308;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::~TypedPropertyDescriptor,
    &stru_2A78B48,
    &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setLightEmission;
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&v37.isDeprecated;
  attributesm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setLightEmission;
  RBX::Reflection::PropDescriptor<RBX::Beam,float>::PropDescriptor<float (RBX::Beam::*)(void)const,void (RBX::Beam::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Beam,float> *)&stru_2A78BA0,
    "LightEmission",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Beam::getLightEmission,
    0,
    RBX::Security::Permissions::None,
    attributesm,
    0,
    *(__int64 *)&v37.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A78BA0,
    &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setTextureLength;
  *(_QWORD *)&attributesn.flags = *(_QWORD *)&v37.isDeprecated;
  attributesn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setTextureLength;
  RBX::Reflection::PropDescriptor<RBX::Beam,float>::PropDescriptor<float (RBX::Beam::*)(void)const,void (RBX::Beam::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Beam,float> *)&stru_2A78BF8,
    "TextureLength",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Beam::getTextureLength,
    0,
    RBX::Security::Permissions::None,
    attributesn,
    0,
    *(__int64 *)&v37.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A78BF8,
    &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setTextureSpeed;
  *(_QWORD *)&attributeso.flags = *(_QWORD *)&v37.isDeprecated;
  attributeso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setTextureSpeed;
  RBX::Reflection::PropDescriptor<RBX::Beam,float>::PropDescriptor<float (RBX::Beam::*)(void)const,void (RBX::Beam::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Beam,float> *)&stru_2A78C50,
    "TextureSpeed",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Beam::getTextureSpeed,
    0,
    RBX::Security::Permissions::None,
    attributeso,
    0,
    *(__int64 *)&v37.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A78C50,
    &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setZOffset;
  *(_QWORD *)&attributesp.flags = *(_QWORD *)&v37.isDeprecated;
  attributesp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setZOffset;
  RBX::Reflection::PropDescriptor<RBX::Beam,float>::PropDescriptor<float (RBX::Beam::*)(void)const,void (RBX::Beam::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Beam,float> *)&stru_2A78CA8,
    "ZOffset",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Beam::getZOffset,
    0,
    RBX::Security::Permissions::None,
    attributesp,
    0,
    *(__int64 *)&v37.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A78CA8,
    &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  v37.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setLightInfluence;
  *(_QWORD *)&attributesq.flags = *(_QWORD *)&v37.isDeprecated;
  attributesq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Beam::setLightInfluence;
  RBX::Reflection::PropDescriptor<RBX::Beam,float>::PropDescriptor<float (RBX::Beam::*)(void)const,void (RBX::Beam::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Beam,float> *)&stru_2A78D00,
    "LightInfluence",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Beam::getLightInfluence,
    0,
    RBX::Security::Permissions::None,
    attributesq,
    0,
    *(__int64 *)&v37.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A78D00,
    &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Beam,void ()(float),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Beam,void (float),1> *)&unk_2A78D58,
    (RBX::Reflection::BoundFuncDesc<RBX::Beam,void (float),1>::FunctionPtr)RBX::Beam::setTextureOffset,
    0,
    "SetTextureOffset",
    0,
    "offset",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v37.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Beam,void ()(float),1>::~BoundFuncDesc,
    &unk_2A78D58,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


