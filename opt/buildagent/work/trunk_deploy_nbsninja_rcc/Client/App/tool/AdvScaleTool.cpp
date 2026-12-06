// Address: 0x16eb090 | Name: _Z16Class_getNamePtrPN3RBX12AdvScaleToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::AdvScaleTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A37288;
  if ( !qword_2A37288 )
  {
    result = RBX::Name::declare("AdvScale");
    qword_2A37288 = result;
  }
  return result;
}


// Address: 0x16eb0c0 | Name: _ZNK3RBX12AdvScaleTool7getNameEv
const RBX::Name *__fastcall RBX::AdvScaleTool::getName(const RBX::AdvScaleTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A37288;
  if ( !qword_2A37288 )
  {
    result = RBX::Name::declare("AdvScale");
    qword_2A37288 = result;
  }
  return result;
}


// Address: 0x16eb0f0 | Name: _ZN3RBX12AdvScaleTool13render3dAdornEPNS_5AdornE
void __fastcall RBX::AdvScaleTool::render3dAdorn(RBX::AdvScaleTool *this, RBX::Adorn *adorn)
{
  float v2; // xmm1_4
  const RBX::Camera *v3; // rax
  const RBX::CoordinateFrame *v4; // r15
  const RBX::Vector3 *p_translation; // r15
  RBX::NormalIdMask v6; // eax
  RBX::NormalId v7; // r10d
  __m128 v8; // xmm0
  float v9; // xmm1_4
  _QWORD *v10; // r15
  __m128 v11; // xmm1
  float v12; // xmm0_4
  __m128 v13; // xmm3
  __m128 v14; // xmm6
  __m128 v15; // xmm3
  __m128 v16; // xmm7
  __m128 v17; // xmm4
  float v18; // xmm5_4
  __m128 v19; // xmm4
  __m128 v20; // xmm1
  bool handlingAttachments; // [rsp+Eh] [rbp-BAh] BYREF
  bool isLocal; // [rsp+Fh] [rbp-B9h] BYREF
  _BYTE box[32]; // [rsp+10h] [rbp-B8h] BYREF
  int v24; // [rsp+30h] [rbp-98h]
  __int64 v25; // [rsp+34h] [rbp-94h] BYREF
  int v26; // [rsp+3Ch] [rbp-8Ch]
  RBX::Color4 color; // [rsp+40h] [rbp-88h] BYREF
  RBX::Extents extents; // [rsp+58h] [rbp-70h] BYREF
  G3D::Vector3 size; // [rsp+70h] [rbp-58h] BYREF
  RBX::CoordinateFrame location; // [rsp+80h] [rbp-48h] BYREF

  RBX::ArrowToolBase::renderHoverOver(this, adorn, 1);
  *(_QWORD *)&extents.low.x = 0x7F7FFFFF7F7FFFFFLL;
  extents.low.z = 3.4028235e38;
  *(_QWORD *)&extents.high.x = 0xFF7FFFFFFF7FFFFFLL;
  extents.high.z = -3.4028235e38;
  *(_OWORD *)&location.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&location.rotation.elt[1][1] = 0x3F800000u;
  location.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&location.translation.x, (__m128)0LL);
  location.translation.z = 0.0;
  isLocal = 0;
  handlingAttachments = 0;
  if ( RBX::AdvTransformToolBase::getExtentsAndLocation(this, &extents, &location, &isLocal, &handlingAttachments)
    && !handlingAttachments )
  {
    if ( !isLocal )
    {
      *(_OWORD *)box = 0x3F800000u;
      *(_OWORD *)&box[16] = 0x3F800000u;
      v24 = 1065353216;
      _mm_storel_ps((double *)&v25, (__m128)0LL);
      v26 = 0;
      (*(void (__fastcall **)(RBX::Adorn *, _BYTE *))(*(_QWORD *)adorn + 176LL))(adorn, box);
      *(G3D::Color3 *)&color.r = stru_2AB7E90;
      color.a = 1.0;
      *(RBX::Extents *)box = extents;
      RBX::DrawAdorn::outlineBox(adorn, (const RBX::AABox *)box, &color);
    }
    v2 = extents.high.z - extents.low.z;
    _mm_storel_ps(
      (double *)&size.x,
      _mm_sub_ps((__m128)*(unsigned __int64 *)&extents.high.x, (__m128)*(unsigned __int64 *)&extents.low.x));
    size.z = v2;
    v3 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8));
    v4 = RBX::Camera::coordinateFrame(v3);
    if ( !(_BYTE)byte_2A37268 && __cxa_guard_acquire(&byte_2A37268) )
    {
      qword_2A3725C = 0x3F19999A3DCCCCCDLL;
      dword_2A37264 = 1065353216;
      __cxa_guard_release(&byte_2A37268);
    }
    p_translation = &v4->translation;
    *(_QWORD *)box = qword_2A3725C;
    *(_QWORD *)&box[8] = (unsigned int)dword_2A37264 | 0x3F80000000000000LL;
    if ( *((_BYTE *)this + 2480) )
      v6 = RBX::normalIdToMask(*((RBX::NormalId *)this + 629));
    else
      v6 = RBX::NormalIdMask::NORM_ALL_MASK;
    v7 = *((_DWORD *)this + 672);
    color = (RBX::Color4)xmmword_3E6580;
    RBX::DrawAdorn::handles3d(
      &size,
      &location,
      adorn,
      RBX::HandleType::HANDLE_RESIZE,
      p_translation,
      (const G3D::Color4 *)box,
      1,
      v6,
      v7,
      &color);
    if ( stru_2A37248.value )
    {
      *((_DWORD *)adorn + 7) = 2;
      *(_OWORD *)box = 0x3F800000u;
      *(_OWORD *)&box[16] = 0x3F800000u;
      v24 = 1065353216;
      _mm_storel_ps((double *)&v25, (__m128)0LL);
      v26 = 0;
      (*(void (__fastcall **)(RBX::Adorn *, _BYTE *))(*(_QWORD *)adorn + 176LL))(adorn, box);
      color = (RBX::Color4)stru_3E5460;
      v8 = _mm_mul_ps((__m128)*((unsigned __int64 *)this + 312), *(__m128 *)&stru_3E4DC0.x);
      v9 = *((float *)this + 626) * 5.0;
      *(_DWORD *)&box[8] = *((_DWORD *)this + 623);
      *(_QWORD *)box = *(_QWORD *)((char *)this + 2484);
      _mm_storel_ps((double *)&box[12], v8);
      *(float *)&box[20] = v9;
      (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, RBX::Color4 *))(*(_QWORD *)adorn + 256LL))(adorn, box, &color);
      v10 = (_QWORD *)((char *)this + 2604);
      v11 = (__m128)*(unsigned __int64 *)((char *)this + 2484);
      v12 = *((float *)this + 623);
      v13 = (__m128)_mm_shuffle_epi32((__m128i)v11, 229);
      v14 = _mm_sub_ps(
              (__m128)*((unsigned __int64 *)this + 326),
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v12), v13, 0), v13, 226));
      v15 = (__m128)*((unsigned __int64 *)this + 312);
      v16 = (__m128)_mm_shuffle_epi32((__m128i)v15, 229);
      v17 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)*((unsigned int *)this + 626), v16, 0), v16, 226), v14);
      v18 = (float)((float)(*((float *)this + 651) - v11.m128_f32[0]) * v15.m128_f32[0]) + v17.m128_f32[0];
      v19 = _mm_shuffle_ps(v17, v17, 229);
      v19.m128_f32[0] = v19.m128_f32[0] + v18;
      if ( v19.m128_f32[0] >= 0.0 )
      {
        v20 = _mm_add_ps(v11, _mm_mul_ps(v15, _mm_shuffle_ps(v19, v19, 224)));
        v12 = v12 + (float)(*((float *)this + 626) * v19.m128_f32[0]);
      }
      else
      {
        v20 = (__m128)*(unsigned __int64 *)((char *)this + 2484);
      }
      _mm_storel_ps((double *)box, v20);
      *(float *)&box[8] = v12;
      (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, _QWORD *, RBX::Color4 *))(*(_QWORD *)adorn + 152LL))(
        adorn,
        box,
        v10,
        &color);
      *(_DWORD *)&box[8] = *((_DWORD *)this + 653);
      *(_QWORD *)box = *v10;
      *(_DWORD *)&box[12] = 1048576000;
      (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, RBX::Color4 *))(*(_QWORD *)adorn + 200LL))(adorn, box, &color);
      *((_DWORD *)adorn + 7) = 0;
    }
  }
}


// Address: 0x16eb510 | Name: _ZNK3RBX12AdvScaleTool13getNormalMaskEv
int __fastcall RBX::AdvScaleTool::getNormalMask(const RBX::AdvScaleTool *this)
{
  if ( *((_BYTE *)this + 2480) )
    return RBX::normalIdToMask(*((RBX::NormalId *)this + 629));
  else
    return 63;
}


// Address: 0x16eb530 | Name: _ZN3RBX12AdvScaleTool8render2dEPNS_5AdornE
void __fastcall RBX::AdvScaleTool::render2d(RBX::AdvScaleTool *this, RBX::Adorn *adorn)
{
  float v2; // xmm1_4
  const RBX::Camera *v3; // rbx
  bool handlingAttachments; // [rsp+6h] [rbp-A2h] BYREF
  bool isLocal; // [rsp+7h] [rbp-A1h] BYREF
  RBX::Extents extents; // [rsp+8h] [rbp-A0h] BYREF
  G3D::Vector3 size; // [rsp+20h] [rbp-88h] BYREF
  G3D::Color4 color; // [rsp+30h] [rbp-78h] BYREF
  __int128 v9; // [rsp+40h] [rbp-68h]
  int v10; // [rsp+50h] [rbp-58h]
  __int64 v11; // [rsp+54h] [rbp-54h] BYREF
  int v12; // [rsp+5Ch] [rbp-4Ch]
  RBX::CoordinateFrame location; // [rsp+60h] [rbp-48h] BYREF

  *(_QWORD *)&extents.low.x = 0x7F7FFFFF7F7FFFFFLL;
  extents.low.z = 3.4028235e38;
  *(_QWORD *)&extents.high.x = 0xFF7FFFFFFF7FFFFFLL;
  extents.high.z = -3.4028235e38;
  *(_OWORD *)&location.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&location.rotation.elt[1][1] = 0x3F800000u;
  location.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&location.translation.x, (__m128)0LL);
  location.translation.z = 0.0;
  isLocal = 0;
  handlingAttachments = 0;
  if ( RBX::AdvTransformToolBase::getExtentsAndLocation(this, &extents, &location, &isLocal, &handlingAttachments)
    && !handlingAttachments )
  {
    if ( !isLocal )
    {
      color = (G3D::Color4)0x3F800000u;
      v9 = 0x3F800000u;
      v10 = 1065353216;
      _mm_storel_ps((double *)&v11, (__m128)0LL);
      v12 = 0;
      (*(void (__fastcall **)(RBX::Adorn *, G3D::Color4 *))(*(_QWORD *)adorn + 176LL))(adorn, &color);
    }
    v2 = extents.high.z - extents.low.z;
    _mm_storel_ps(
      (double *)&size.x,
      _mm_sub_ps((__m128)*(unsigned __int64 *)&extents.high.x, (__m128)*(unsigned __int64 *)&extents.low.x));
    size.z = v2;
    v3 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8));
    if ( !(_BYTE)byte_2A37268 )
    {
      if ( __cxa_guard_acquire(&byte_2A37268) )
      {
        qword_2A3725C = 0x3F19999A3DCCCCCDLL;
        dword_2A37264 = 1065353216;
        __cxa_guard_release(&byte_2A37268);
      }
    }
    *(_QWORD *)&color.r = qword_2A3725C;
    LODWORD(color.b) = dword_2A37264;
    color.a = 1.0;
    RBX::DrawAdorn::handles2d(&size, &location, v3, adorn, RBX::HandleType::HANDLE_RESIZE, &color, 1, 63);
  }
}


// Address: 0x16eb6f0 | Name: _ZNK3RBX12AdvScaleTool13getOverHandleERKN5boost10shared_ptrINS_11InputObjectEEERN3G3D7Vector3ERNS_8NormalIdE
bool __fastcall RBX::AdvScaleTool::getOverHandle(
        const RBX::AdvScaleTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        RBX::Vector3 *hitPointWorld,
        RBX::NormalId *normalId)
{
  __m128 v6; // xmm0
  float v7; // xmm1_4
  RBX::NormalIdMask normalIdMask; // eax
  bool v9; // bp
  bool handlingAttachments; // [rsp+16h] [rbp-92h] BYREF
  bool isLocal; // [rsp+17h] [rbp-91h] BYREF
  RBX::Extents extents; // [rsp+18h] [rbp-90h] BYREF
  RBX::CoordinateFrame location; // [rsp+30h] [rbp-78h] BYREF
  RBX::RbxRay gridRay; // [rsp+68h] [rbp-40h] BYREF

  *(_QWORD *)&extents.low.x = 0x7F7FFFFF7F7FFFFFLL;
  extents.low.z = 3.4028235e38;
  *(_QWORD *)&extents.high.x = 0xFF7FFFFFFF7FFFFFLL;
  extents.high.z = -3.4028235e38;
  *(_OWORD *)&location.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&location.rotation.elt[1][1] = 0x3F800000u;
  location.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&location.translation.x, (__m128)0LL);
  location.translation.z = 0.0;
  handlingAttachments = 0;
  *((_DWORD *)this + 672) = 6;
  if ( !RBX::AdvTransformToolBase::getExtentsAndLocation(this, &extents, &location, &isLocal, &handlingAttachments) )
    return 0;
  v6 = _mm_mul_ps(
         _mm_sub_ps((__m128)*(unsigned __int64 *)&extents.high.x, (__m128)*(unsigned __int64 *)&extents.low.x),
         *(__m128 *)&stru_3EB1B0.x);
  v7 = (float)(extents.high.z - extents.low.z) * 0.5;
  _mm_storel_ps((double *)&extents.low.x, _mm_sub_ps((__m128)0LL, v6));
  extents.low.z = 0.0 - v7;
  _mm_storel_ps((double *)&extents.high.x, _mm_add_ps(v6, (__m128)xmmword_3E5050));
  extents.high.z = v7 + 0.0;
  RBX::MouseCommand::getUnitMouseRay(&gridRay, (const RBX::MouseCommand *)this, inputObject);
  if ( *((_BYTE *)this + 2480) )
    normalIdMask = RBX::normalIdToMask(*((RBX::NormalId *)this + 629));
  else
    normalIdMask = RBX::NormalIdMask::NORM_ALL_MASK;
  v9 = 0;
  if ( RBX::HandleHitTest::hitTestHandleLocal(
         &extents,
         &location,
         RBX::HandleType::HANDLE_RESIZE,
         &gridRay,
         hitPointWorld,
         normalId,
         normalIdMask) )
  {
    *((RBX::NormalId *)this + 672) = *normalId;
    return 1;
  }
  return v9;
}


// Address: 0x16eb860 | Name: _ZN3RBX12AdvScaleTool16clearScalingDataEv
void __fastcall RBX::AdvScaleTool::clearScalingData(RBX::AdvScaleTool *this)
{
  void **v1; // r15
  void **v2; // r12
  void **v3; // r13
  char *v4; // rbp
  char *v5; // r14
  volatile signed __int32 *v6; // rbx
  void *v7; // rdi

  *((_QWORD *)this + 363) = *((_QWORD *)this + 362);
  *((_QWORD *)this + 345) = *((_QWORD *)this + 344);
  v1 = (void **)*((_QWORD *)this + 341);
  v2 = (void **)*((_QWORD *)this + 342);
  if ( v2 != v1 )
  {
    do
    {
      v3 = v2 - 3;
      v4 = (char *)*(v2 - 3);
      if ( v4 )
      {
        v5 = (char *)*(v2 - 2);
        if ( v5 == v4 )
        {
          v7 = *(v2 - 3);
        }
        else
        {
          do
          {
            v6 = (volatile signed __int32 *)*((_QWORD *)v5 - 1);
            if ( v6 )
            {
              if ( !_InterlockedSub(v6 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
                if ( !_InterlockedSub(v6 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
              }
            }
            v5 -= 16;
          }
          while ( v4 != v5 );
          v7 = *v3;
        }
        *(v2 - 2) = v4;
        operator delete(v7);
      }
      v2 -= 3;
    }
    while ( v3 != v1 );
  }
  *((_QWORD *)this + 342) = v1;
}


// Address: 0x16eb940 | Name: _ZN3RBX12AdvScaleTool9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::AdvScaleTool::onMouseUp(
        _OWORD *a1,
        RBX::AdvScaleTool *this,
        boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::AdvScaleTool *v3; // rbp
  _OWORD *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rbx
  RBX::PartInstance *v7; // r14
  __int64 v8; // rax
  __int64 v9; // r12
  __int64 i; // r13
  RBX::JointInstance *v11; // r15
  volatile signed __int32 *v12; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::CoordinateFrame *C0; // rax
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  const RBX::CoordinateFrame *C1; // rax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  float v22; // [rsp+Ch] [rbp-BCh]
  boost::shared_ptr<RBX::InputObject> *v23; // [rsp+10h] [rbp-B8h]
  __int64 v24; // [rsp+28h] [rbp-A0h]
  RBX::CoordinateFrame v25; // [rsp+30h] [rbp-98h] BYREF
  RBX::CoordinateFrame value; // [rsp+60h] [rbp-68h] BYREF

  v3 = this;
  v4 = a1;
  if ( *((_BYTE *)this + 2920) )
  {
    v23 = inputObject;
    v5 = *((_QWORD *)this + 362);
    if ( *((_QWORD *)this + 363) != v5 )
    {
      v22 = fsqrt(
              (float)(*((float *)this + 723) * *((float *)this + 723))
            + (float)((float)(*((float *)this + 722) * *((float *)this + 722))
                    + (float)(*((float *)this + 721) * *((float *)this + 721))))
          / fsqrt(
              (float)(*((float *)this + 678) * *((float *)this + 678))
            + (float)((float)(*((float *)this + 677) * *((float *)this + 677))
                    + (float)(*((float *)this + 676) * *((float *)this + 676))));
      v6 = 0;
      do
      {
        v7 = RBX::PartInstance::fromPrimitive(*(RBX::Primitive **)(v5 + 8 * v6));
        v8 = *((_QWORD *)v3 + 341);
        v24 = v6;
        v9 = *(_QWORD *)(v8 + 24 * v6);
        for ( i = *(_QWORD *)(v8 + 24 * v6 + 8); v9 != i; v9 += 16 )
        {
          v11 = *(RBX::JointInstance **)v9;
          v12 = *(volatile signed __int32 **)(v9 + 8);
          if ( v12 )
            _InterlockedAdd(v12 + 2, 1u);
          RBX::Instance::setParentInternal(v11, v7, 0);
          descriptor = v11->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
            v11 = 0;
          C0 = RBX::JointInstance::getC0(v11);
          v16 = *(_OWORD *)&C0->rotation.elt[0][0];
          v17 = *(_OWORD *)&C0->rotation.elt[1][1];
          *(_OWORD *)&value.rotation.elt[2][2] = *(_OWORD *)&C0->rotation.elt[2][2];
          *(_OWORD *)&value.rotation.elt[1][1] = v17;
          *(_OWORD *)&value.rotation.elt[0][0] = v16;
          C1 = RBX::JointInstance::getC1(v11);
          v19 = *(_OWORD *)&C1->rotation.elt[0][0];
          v20 = *(_OWORD *)&C1->rotation.elt[1][1];
          *(_OWORD *)&v25.rotation.elt[2][2] = *(_OWORD *)&C1->rotation.elt[2][2];
          *(_OWORD *)&v25.rotation.elt[1][1] = v20;
          *(_OWORD *)&v25.rotation.elt[0][0] = v19;
          value.translation.x = value.translation.x * v22;
          value.translation.y = value.translation.y * v22;
          value.translation.z = value.translation.z * v22;
          v25.translation.x = v25.translation.x * v22;
          v25.translation.y = v25.translation.y * v22;
          v25.translation.z = v25.translation.z * v22;
          RBX::JointInstance::setC0(v11, &value);
          RBX::JointInstance::setC1(v11, &v25);
          if ( v12 )
          {
            if ( !_InterlockedSub(v12 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
              if ( !_InterlockedSub(v12 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
            }
          }
        }
        v6 = v24 + 1;
        v3 = this;
        v5 = *((_QWORD *)this + 362);
      }
      while ( v24 + 1 < (unsigned __int64)((*((_QWORD *)this + 363) - v5) >> 3) );
    }
    *((_BYTE *)v3 + 2920) = 0;
    RBX::AdvScaleTool::clearScalingData(v3);
    v4 = a1;
    inputObject = v23;
  }
  RBX::AdvTransformToolBase::onMouseUp(v4, (const RBX::Instance **)v3, inputObject);
  return v4;
}


// Address: 0x16ebc50 | Name: _ZN3RBX22addToScalingPrimitivesEN5boost10shared_ptrINS_8InstanceEEERNSt3__16vectorIPNS_9PrimitiveENS4_9allocatorIS7_EEEERNS0_9unordered13unordered_setIPS2_NS0_4hashISE_EENS4_8equal_toISE_EENS8_ISE_EEEE
void __fastcall RBX::addToScalingPrimitives(
        boost::shared_ptr<RBX::Instance> instance,
        boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *scalingPrimitives,
        boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *visited)
{
  boost::shared_ptr<RBX::Instance>::element_type **px; // r15
  int (**v5)(void); // rax
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  _QWORD *p_next; // rdi
  __int64 v10; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  void (*v14)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *); // rax
  int (**v15)(void); // rcx
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Primitive *> &,boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > &),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *> >,boost::reference_wrapper<boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > > > > args[2]; // [rsp+8h] [rbp-40h] BYREF

  px = (boost::shared_ptr<RBX::Instance>::element_type **)instance.px;
  v5 = instance.px->_vptr$EventSource;
  if ( scalingPrimitives->table_.size_ )
  {
    v6 = (21
        * ((265
          * ((~((unsigned __int64)v5 + ((unsigned __int64)v5 >> 3)) + (((_QWORD)v5 + ((unsigned __int64)v5 >> 3)) << 21))
           ^ ((~((unsigned __int64)v5 + ((unsigned __int64)v5 >> 3)) + (((_QWORD)v5 + ((unsigned __int64)v5 >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~((unsigned __int64)v5 + ((unsigned __int64)v5 >> 3)) + (((_QWORD)v5 + ((unsigned __int64)v5 >> 3)) << 21))
            ^ ((~((unsigned __int64)v5 + ((unsigned __int64)v5 >> 3))
              + (((_QWORD)v5 + ((unsigned __int64)v5 >> 3)) << 21)) >> 24))) >> 14)))
       ^ ((21
         * ((265
           * ((~((unsigned __int64)v5 + ((unsigned __int64)v5 >> 3)) + (((_QWORD)v5 + ((unsigned __int64)v5 >> 3)) << 21))
            ^ ((~((unsigned __int64)v5 + ((unsigned __int64)v5 >> 3))
              + (((_QWORD)v5 + ((unsigned __int64)v5 >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~((unsigned __int64)v5 + ((unsigned __int64)v5 >> 3))
              + (((_QWORD)v5 + ((unsigned __int64)v5 >> 3)) << 21))
             ^ ((~((unsigned __int64)v5 + ((unsigned __int64)v5 >> 3))
               + (((_QWORD)v5 + ((unsigned __int64)v5 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
    v7 = 2147483649u * v6;
    v8 = scalingPrimitives->table_.bucket_count_ - 1;
    p_next = &scalingPrimitives->table_.buckets_[v8 & v7].next_->next_;
    if ( p_next )
    {
      while ( 1 )
      {
        p_next = (_QWORD *)*p_next;
        if ( !p_next )
          break;
        v10 = p_next[1];
        if ( v10 == v7 )
        {
          if ( (int (**)(void))p_next[2] == v5 )
            return;
        }
        else if ( (v8 & v10) != (v8 & v7) )
        {
          break;
        }
      }
    }
  }
  args[0].f_ = (void (*)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *))v5;
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Instance *>,RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::emplace_impl<RBX::Instance *>(
    &scalingPrimitives->table_,
    (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Instance *>,RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type *)args,
    (RBX::Instance **)args);
  v11 = *px;
  if ( *px )
  {
    descriptor = v11->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v14 = (void (*)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *))v11[1].ancestryChangedSignal.head.px;
      args[0].f_ = v14;
      v15 = *(int (***)(void))&instance.pn.pi_->use_count_;
      if ( v15 == instance.pn.pi_[1]._vptr$sp_counted_base )
      {
        std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(
          (std::vector<RBX::Primitive *> *)instance.pn.pi_,
          (RBX::Primitive *const *)args);
      }
      else
      {
        *v15 = (int (*)(void))v14;
        *(_QWORD *)&instance.pn.pi_->use_count_ += 8LL;
      }
    }
  }
  instance.px = *px;
  args[0].f_ = (void (*)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *))RBX::addToScalingPrimitives;
  args[0].l_.a2_.t_ = (std::vector<RBX::Primitive *> *)instance.pn.pi_;
  args[0].l_.a3_.t_ = scalingPrimitives;
  RBX::Instance::visitChildren<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Primitive *> &,boost::unordered::unordered_set<RBX::Instance*,boost::hash<RBX::Instance*>,std::equal_to<RBX::Instance*>,std::allocator<RBX::Instance*>> &),boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *>>,boost::reference_wrapper<boost::unordered::unordered_set<RBX::Instance*,boost::hash<RBX::Instance*>,std::equal_to<RBX::Instance*>,std::allocator<RBX::Instance*>>>>>>(
    instance.px,
    args);
}


// Address: 0x16ebdb0 | Name: _ZN3RBX12AdvScaleTool21findScalingPrimitivesEv
void __fastcall RBX::AdvScaleTool::findScalingPrimitives(RBX::AdvScaleTool *this)
{
  void (**v1)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *); // rax
  int v2; // r8d
  void (*v3)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *); // rbx
  void (*v4)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *); // rbp
  boost::detail::sp_counted_base *pi; // rbx
  _QWORD *v6; // rbx
  __int64 v7; // rbp
  _QWORD *v8; // rdi
  char v9; // [rsp+0h] [rbp-98h] BYREF
  __int128 v10; // [rsp+8h] [rbp-90h]
  int v11; // [rsp+18h] [rbp-80h]
  void *ptr[2]; // [rsp+20h] [rbp-78h]
  void (*f)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *); // [rsp+30h] [rbp-68h] BYREF
  RBX::ServiceClient<RBX::Selection> v14; // [rsp+38h] [rbp-60h] BYREF
  boost::_bi::type<void> v15[8]; // [rsp+50h] [rbp-48h] BYREF
  boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *> >,boost::reference_wrapper<boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > > > v16; // [rsp+58h] [rbp-40h] BYREF

  v9 = 0;
  v10 = 0x10u;
  v11 = 1065353216;
  *(_OWORD *)ptr = 0;
  v14.context = (RBX::Instance *)*((_QWORD *)this + 8);
  v14.service = 0;
  v1 = (void (**)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *))*((_QWORD *)RBX::ServiceClient<RBX::Selection>::createService(&v14) + 17);
  v3 = *v1;
  v4 = v1[1];
  *(_QWORD *)&v15[0].gap0 = RBX::addToScalingPrimitives;
  v16.a2_.t_ = (RBX::AdvScaleTool *)((char *)this + 2896);
  for ( v16.a3_.t_ = (boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *)&v9;
        v4 != v3;
        v3 = (void (*)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *, boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *))((char *)v3 + 16) )
  {
    f = v3;
    boost::_bi::list3<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *>>,boost::reference_wrapper<boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *>>>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Primitive *>&,boost::unordered::unordered_set<RBX::Instance *,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *>>&),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
      &v16,
      (boost::_bi::type<void>)v15,
      &f,
      0,
      v2);
  }
  pi = v14.service.pn.pi_;
  if ( v14.service.pn.pi_ )
  {
    if ( !_InterlockedSub(&v14.service.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v6 = ptr[1];
  if ( ptr[1] )
  {
    if ( *((_QWORD *)&v10 + 1) )
    {
      v7 = v10;
      v8 = (_QWORD *)*((_QWORD *)ptr[1] + v10);
      do
      {
        v6[v7] = *v8;
        operator delete(v8);
        --*((_QWORD *)&v10 + 1);
        v8 = (_QWORD *)v6[v7];
      }
      while ( v8 );
      v6 = ptr[1];
    }
    operator delete(v6);
  }
}


// Address: 0x16ebfb0 | Name: _ZN3RBX12AdvScaleTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::PartInstance *__fastcall RBX::AdvScaleTool::onMouseDown(
        RBX::PartInstance *a1,
        RBX::AdvScaleTool *this,
        boost::shared_ptr<RBX::InputObject> *inputObject)
{
  unsigned __int64 v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __m128 v9; // xmm2
  float v10; // xmm3_4
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rbp
  void *v18; // rdi
  std::vector<std::vector<boost::shared_ptr<RBX::Instance>>>::size_type v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v23; // xmm0
  float v24; // xmm1_4
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rax
  RBX::PartInstance *v30; // r14
  unsigned __int64 i; // r13
  _QWORD *px; // rax
  RBX::Instance *v33; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::JointInstance *v36; // rdi
  RBX::PartInstance *Part0; // rbp
  RBX::PartInstance *Part1; // rax
  RBX::Primitive **v39; // rcx
  RBX::Primitive **v40; // rdx
  RBX::Primitive **v41; // rcx
  RBX::Primitive **v42; // rdx
  RBX::Primitive *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rbx
  boost::shared_ptr<RBX::Instance>::element_type **v46; // rax
  boost::shared_ptr<RBX::Instance>::element_type ***v47; // rcx
  boost::detail::sp_counted_base *pi; // rdx
  RBX::JointInstance **v49; // rcx
  _QWORD *v50; // rax
  boost::detail::sp_counted_base *v51; // rbp
  __int64 v52; // r15
  _QWORD *v53; // rbx
  _QWORD *j; // r13
  __int64 v55; // rbp
  __int64 v56; // rbx
  __int64 k; // r15
  RBX::Instance *v58; // rdi
  volatile signed __int32 *v59; // rbp
  __m128 v60; // xmm0
  unsigned __int64 v61; // rbp
  RBX::PartInstance *v62; // rax
  float v63; // xmm1_4
  __m128 v64; // xmm2
  __m128 v65; // xmm3
  __int64 v66; // rbx
  __int64 v67; // rax
  __int64 v68; // rbp
  void *v69; // rdi
  void *v70; // rdi
  bool handlingAttachments; // [rsp+6h] [rbp-102h] BYREF
  bool isLocal; // [rsp+7h] [rbp-101h] BYREF
  __int64 v74; // [rsp+8h] [rbp-100h]
  __int64 *v75; // [rsp+10h] [rbp-F8h]
  RBX::JointInstance *v76; // [rsp+18h] [rbp-F0h] BYREF
  RBX::CoordinateFrame ptr; // [rsp+20h] [rbp-E8h] BYREF
  const boost::shared_ptr<RBX::InputObject> *v78; // [rsp+58h] [rbp-B0h]
  boost::shared_ptr<RBX::Instance> __x; // [rsp+60h] [rbp-A8h] BYREF
  RBX::Extents extents; // [rsp+70h] [rbp-98h] BYREF
  RBX::PartInstance *v81; // [rsp+88h] [rbp-80h]
  __int64 v82; // [rsp+90h] [rbp-78h] BYREF
  int v83; // [rsp+98h] [rbp-70h]
  char v84[4]; // [rsp+9Ch] [rbp-6Ch] BYREF
  RBX::CoordinateFrame location; // [rsp+A0h] [rbp-68h] BYREF
  RBX::Vector3 PartSizeUi; // 0:kr00_12.12

  v82 = 0;
  v83 = 0;
  *(_QWORD *)&extents.low.x = 0x7F7FFFFF7F7FFFFFLL;
  extents.low.z = 3.4028235e38;
  *(_QWORD *)&extents.high.x = 0xFF7FFFFFFF7FFFFFLL;
  extents.high.z = -3.4028235e38;
  *((_DWORD *)this + 646) = 6;
  *(_OWORD *)&location.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&location.rotation.elt[1][1] = 0x3F800000u;
  location.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&location.translation.x, (__m128)0LL);
  location.translation.z = 0.0;
  isLocal = 0;
  handlingAttachments = 0;
  RBX::AdvTransformToolBase::getExtentsAndLocation(this, &extents, &location, &isLocal, &handlingAttachments);
  if ( (*(unsigned __int8 (__fastcall **)(RBX::AdvScaleTool *, boost::shared_ptr<RBX::InputObject> *, __int64 *, char *))(*(_QWORD *)this + 280LL))(
         this,
         inputObject,
         &v82,
         v84) )
  {
    RBX::AdvScaleTool::clearScalingData(this);
    RBX::AdvScaleTool::findScalingPrimitives(this);
    v6 = (__int64)(*((_QWORD *)this + 363) - *((_QWORD *)this + 362)) >> 3;
    if ( v6 >= 2 )
    {
      *((_BYTE *)this + 2920) = 1;
      v7 = *(_OWORD *)&location.rotation.elt[0][0];
      v8 = *(_OWORD *)&location.rotation.elt[1][1];
      ptr = location;
      v9 = _mm_sub_ps((__m128)*(unsigned __int64 *)&extents.high.x, (__m128)*(unsigned __int64 *)&extents.low.x);
      v10 = extents.high.z - extents.low.z;
      *((_DWORD *)this + 717) = LODWORD(location.rotation.elt[2][2]);
      *(_OWORD *)((char *)this + 2852) = v8;
      *(_OWORD *)((char *)this + 2836) = v7;
      *(G3D::Vector3 *)((char *)this + 2872) = ptr.translation;
      _mm_storel_ps((double *)((char *)this + 2884), v9);
      *((float *)this + 723) = v10;
      _mm_storel_ps((double *)((char *)this + 2692), v9);
      *((float *)this + 675) = v10;
      _mm_storel_ps((double *)this + 338, v9);
      *((float *)this + 678) = v10;
      memset(&ptr, 0, 24);
      v11 = *((_QWORD *)this + 344);
      v12 = 0xEEEEEEEEEEEEEEEFLL * ((*((_QWORD *)this + 345) - v11) >> 2);
      if ( v6 <= v12 )
      {
        if ( v6 < v12 )
          *((_QWORD *)this + 345) = 60 * v6 + v11;
        v13 = 0;
        v14 = 0;
      }
      else
      {
        std::vector<RBX::ResizeData>::__append((RBX::AdvScaleTool *)((char *)this + 2752), v6 - v12);
        v14 = *(_QWORD *)&ptr.rotation.elt[0][2];
        v13 = *(_QWORD *)&ptr.rotation.elt[0][0];
        v6 = (__int64)(*((_QWORD *)this + 363) - *((_QWORD *)this + 362)) >> 3;
      }
      v15 = 0xAAAAAAAAAAAAAAABLL * ((v14 - v13) >> 3);
      v78 = inputObject;
      if ( v6 <= v15 )
      {
        if ( v6 < v15 )
        {
          v16 = v13 + 24 * v6;
          if ( v16 != v14 )
          {
            do
            {
              v17 = v14 - 24;
              v18 = *(void **)(v14 - 24);
              if ( v18 )
              {
                *(_QWORD *)(v14 - 16) = v18;
                operator delete(v18);
              }
              v14 = v17;
            }
            while ( v16 != v17 );
          }
          *(_QWORD *)&ptr.rotation.elt[0][2] = v16;
        }
      }
      else
      {
        std::vector<std::vector<RBX::JointInstance *>>::__append(
          (std::vector<std::vector<RBX::JointInstance *>> *)&ptr,
          v6 - v15);
      }
      v19 = (__int64)(*((_QWORD *)this + 363) - *((_QWORD *)this + 362)) >> 3;
      v75 = (__int64 *)((char *)this + 2728);
      std::vector<std::vector<boost::shared_ptr<RBX::Instance>>>::resize(
        (RBX::AdvScaleTool *)((char *)this + 2728),
        v19);
      v20 = *((_QWORD *)this + 362);
      if ( *((_QWORD *)this + 363) != v20 )
      {
        v81 = a1;
        v21 = 0;
        do
        {
          CoordinateFrame = RBX::Primitive::getCoordinateFrame(*(const RBX::Primitive **)(v20 + 8 * v21));
          v23 = _mm_sub_ps(
                  (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
                  (__m128)*((unsigned __int64 *)this + 359));
          v24 = CoordinateFrame->translation.z - *((float *)this + 720);
          v25 = *((_QWORD *)this + 344);
          v26 = 60 * v21;
          *(_OWORD *)(v25 + v26) = 0x3F800000u;
          *(_OWORD *)(v25 + v26 + 16) = 0x3F800000u;
          *(_DWORD *)(v25 + v26 + 32) = 1065353216;
          _mm_storel_ps((double *)(v25 + 60 * v21 + 36), v23);
          *(float *)(v25 + v26 + 44) = v24;
          v27 = *((_QWORD *)this + 344);
          v28 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 362) + 8 * v21) + 144LL);
          *(_DWORD *)(v27 + v26 + 56) = *(_DWORD *)(v28 + 16);
          *(_QWORD *)(v27 + v26 + 48) = *(_QWORD *)(v28 + 8);
          v29 = *((_QWORD *)this + 362);
          v74 = v21;
          v30 = RBX::PartInstance::fromPrimitive(*(RBX::Primitive **)(v29 + 8 * v21));
          for ( i = 0; ; ++i )
          {
            px = v30->children.object.px;
            if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
              break;
            v33 = *(RBX::Instance **)(*px + 16 * i);
            descriptor = v33->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            v36 = (RBX::JointInstance *)v33;
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
              v36 = 0;
            v76 = v36;
            if ( v36 )
            {
              Part0 = RBX::JointInstance::getPart0(v36);
              Part1 = RBX::JointInstance::getPart1(v76);
              if ( !Part0 )
                goto LABEL_39;
              v39 = (RBX::Primitive **)*((_QWORD *)this + 362);
              v40 = (RBX::Primitive **)*((_QWORD *)this + 363);
              if ( v39 != v40 )
              {
                while ( *v39 != Part0->primitive.px )
                {
                  if ( v40 == ++v39 )
                    goto LABEL_19;
                }
              }
              if ( v39 != v40 )
              {
LABEL_39:
                if ( !Part1 )
                  goto LABEL_40;
                v41 = (RBX::Primitive **)*((_QWORD *)this + 362);
                v42 = (RBX::Primitive **)*((_QWORD *)this + 363);
                if ( v41 != v42 )
                {
                  v43 = Part1->primitive.px;
                  while ( *v41 != v43 )
                  {
                    if ( v42 == ++v41 )
                      goto LABEL_19;
                  }
                }
                if ( v41 != v42 )
                {
LABEL_40:
                  RBX::Instance::clone(v33, RBX::CreatorRole::EngineCreator);
                  v44 = *v75;
                  v45 = 3 * v74;
                  v46 = *(boost::shared_ptr<RBX::Instance>::element_type ***)(*v75 + 24 * v74 + 8);
                  if ( v46 == *(boost::shared_ptr<RBX::Instance>::element_type ***)(*v75 + 24 * v74 + 16) )
                  {
                    std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
                      (std::vector<boost::shared_ptr<RBX::Instance>> *)(v44 + 24 * v74),
                      &__x);
                  }
                  else
                  {
                    v47 = (boost::shared_ptr<RBX::Instance>::element_type ***)(v44 + 24 * v74 + 8);
                    *v46 = __x.px;
                    pi = __x.pn.pi_;
                    v46[1] = (boost::shared_ptr<RBX::Instance>::element_type *)__x.pn.pi_;
                    if ( pi )
                    {
                      _InterlockedAdd(&pi->use_count_, 1u);
                      v46 = *v47;
                    }
                    *v47 = v46 + 2;
                  }
                  v49 = *(RBX::JointInstance ***)(*(_QWORD *)&ptr.rotation.elt[0][0] + 8 * v45 + 8);
                  if ( v49 == *(RBX::JointInstance ***)(*(_QWORD *)&ptr.rotation.elt[0][0] + 8 * v45 + 16) )
                  {
                    std::vector<RBX::JointInstance *>::__push_back_slow_path<RBX::JointInstance * const&>(
                      (std::vector<RBX::JointInstance *> *)(*(_QWORD *)&ptr.rotation.elt[0][0] + 8 * v45),
                      &v76);
                  }
                  else
                  {
                    v50 = (_QWORD *)(*(_QWORD *)&ptr.rotation.elt[0][0] + 8 * v45 + 8);
                    *v49 = v76;
                    *v50 += 8LL;
                  }
                  v51 = __x.pn.pi_;
                  if ( __x.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 2))(v51);
                      if ( !_InterlockedSub(&v51->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
                    }
                  }
                }
              }
            }
LABEL_19:
            ;
          }
          v52 = 3 * v74;
          v53 = *(_QWORD **)(*(_QWORD *)&ptr.rotation.elt[0][0] + 24 * v74);
          for ( j = *(_QWORD **)(*(_QWORD *)&ptr.rotation.elt[0][0] + 24 * v74 + 8); j != v53; ++v53 )
          {
            v55 = *v53;
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v53 + 88LL))(*v53);
            *(_BYTE *)(v55 + 57) = 0;
          }
          v56 = *(_QWORD *)(*v75 + 8 * v52);
          for ( k = *(_QWORD *)(*v75 + 8 * v52 + 8); v56 != k; v56 += 16 )
          {
            v58 = *(RBX::Instance **)v56;
            v59 = *(volatile signed __int32 **)(v56 + 8);
            if ( v59 )
              _InterlockedAdd(v59 + 2, 1u);
            RBX::Instance::setParentInternal(v58, v30, 0);
            if ( v59 )
            {
              if ( !_InterlockedSub(v59 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 16LL))(v59);
                if ( !_InterlockedSub(v59 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
              }
            }
          }
          v21 = v74 + 1;
          v20 = *((_QWORD *)this + 362);
        }
        while ( v74 + 1 < (unsigned __int64)((*((_QWORD *)this + 363) - v20) >> 3) );
        a1 = v81;
        if ( *((_QWORD *)this + 363) != v20 )
        {
          *(float *)&v75 = (float)dword_28628F0 / 1000.0;
          v60 = (__m128)0x7F7FFFFFu;
          LODWORD(v74) = 2139095039;
          v61 = 0;
          do
          {
            v62 = RBX::PartInstance::fromPrimitive(*(RBX::Primitive **)(v20 + 8 * v61));
            PartSizeUi = RBX::PartInstance::getPartSizeUi(v62);
            v60.m128_i32[0] = LODWORD(PartSizeUi.x);
            v60.m128_i32[1] = LODWORD(PartSizeUi.y);
            v63 = fminf(fminf(PartSizeUi.z, _mm_shuffle_ps(v60, v60, 229).m128_f32[0]), PartSizeUi.x);
            v60 = (__m128)(unsigned int)v74;
            if ( *(float *)&v74 > v63 )
            {
              v64 = (__m128)0x3F800000u;
              v64.m128_f32[0] = 1.0 / (float)(v63 / *(float *)&v75);
              v60 = (__m128)*((unsigned __int64 *)this + 338);
              v65 = _mm_mul_ps(_mm_shuffle_ps(v64, v64, 224), v60);
              v64.m128_f32[0] = v64.m128_f32[0] * *((float *)this + 678);
              _mm_storel_ps((double *)((char *)this + 2716), v65);
              *((_DWORD *)this + 681) = v64.m128_i32[0];
              *(float *)&v74 = v63;
            }
            ++v61;
            v20 = *((_QWORD *)this + 362);
          }
          while ( v61 < (*((_QWORD *)this + 363) - v20) >> 3 );
        }
      }
      v66 = *(_QWORD *)&ptr.rotation.elt[0][0];
      inputObject = (boost::shared_ptr<RBX::InputObject> *)v78;
      if ( *(_QWORD *)&ptr.rotation.elt[0][0] )
      {
        v67 = *(_QWORD *)&ptr.rotation.elt[0][2];
        if ( *(_QWORD *)&ptr.rotation.elt[0][2] == *(_QWORD *)&ptr.rotation.elt[0][0] )
        {
          v70 = *(void **)&ptr.rotation.elt[0][0];
        }
        else
        {
          do
          {
            v68 = v67 - 24;
            v69 = *(void **)(v67 - 24);
            if ( v69 )
            {
              *(_QWORD *)(v67 - 16) = v69;
              operator delete(v69);
            }
            v67 = v68;
          }
          while ( v66 != v68 );
          v70 = *(void **)&ptr.rotation.elt[0][0];
          inputObject = (boost::shared_ptr<RBX::InputObject> *)v78;
        }
        *(_QWORD *)&ptr.rotation.elt[0][2] = v66;
        operator delete(v70);
      }
    }
  }
  RBX::AdvTransformToolBase::onMouseDown(a1, this, inputObject);
  return a1;
}


// Address: 0x16ec8c0 | Name: _ZN3RBX12AdvScaleTool20calculateMinimumSizeEv
void __fastcall RBX::AdvScaleTool::calculateMinimumSize(RBX::AdvScaleTool *this)
{
  __int64 v1; // rax
  __m128 v2; // xmm0
  unsigned __int64 v3; // rbx
  RBX::PartInstance *v4; // rax
  float v5; // xmm1_4
  __m128 v6; // xmm2
  __m128 v7; // xmm3
  float v8; // [rsp+0h] [rbp-18h]
  float v9; // [rsp+4h] [rbp-14h]
  RBX::Vector3 PartSizeUi; // 0:kr00_12.12

  v1 = *((_QWORD *)this + 362);
  if ( *((_QWORD *)this + 363) != v1 )
  {
    v9 = (float)dword_28628F0 / 1000.0;
    v2 = (__m128)0x7F7FFFFFu;
    v8 = 3.4028235e38;
    v3 = 0;
    do
    {
      v4 = RBX::PartInstance::fromPrimitive(*(RBX::Primitive **)(v1 + 8 * v3));
      PartSizeUi = RBX::PartInstance::getPartSizeUi(v4);
      v2.m128_i32[0] = LODWORD(PartSizeUi.x);
      v2.m128_i32[1] = LODWORD(PartSizeUi.y);
      v5 = fminf(fminf(PartSizeUi.z, _mm_shuffle_ps(v2, v2, 229).m128_f32[0]), PartSizeUi.x);
      v2 = (__m128)LODWORD(v8);
      if ( v8 > v5 )
      {
        v6 = (__m128)0x3F800000u;
        v6.m128_f32[0] = 1.0 / (float)(v5 / v9);
        v2 = (__m128)*((unsigned __int64 *)this + 338);
        v7 = _mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v2);
        v6.m128_f32[0] = v6.m128_f32[0] * *((float *)this + 678);
        _mm_storel_ps((double *)((char *)this + 2716), v7);
        *((_DWORD *)this + 681) = v6.m128_i32[0];
        v8 = v5;
      }
      ++v3;
      v1 = *((_QWORD *)this + 362);
    }
    while ( v3 < (*((_QWORD *)this + 363) - v1) >> 3 );
  }
}


// Address: 0x16ec9b0 | Name: _ZNK3RBX12AdvScaleTool22getShouldUseLocalSpaceERNSt3__16vectorIPNS_9PrimitiveENS1_9allocatorIS4_EEEERNS_7ExtentsERN3G3D15CoordinateFrameE
bool __fastcall RBX::AdvScaleTool::getShouldUseLocalSpace(
        const RBX::AdvScaleTool *this,
        RBX::Primitives *primitives,
        RBX::Extents *localExtents,
        RBX::CoordinateFrame *localCoordinateFrame)
{
  void (**v4)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // rax
  void (*v5)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // r15
  void (*v6)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // r12
  RBX::Primitive **v7; // rax
  __int64 v8; // rcx
  RBX::PartInstance *v9; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  bool v11; // bp
  RBX::Selection *v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rbp
  volatile signed __int32 *v15; // r15
  __int64 v16; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::PartInstance *v18; // rax
  const RBX::CoordinateFrame *v19; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::ServiceClient<RBX::Selection> v24; // [rsp+18h] [rbp-60h] BYREF
  boost::_bi::type<void> v25[8]; // [rsp+30h] [rbp-48h] BYREF
  boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *> > > v26; // [rsp+38h] [rbp-40h] BYREF
  void (*f)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // [rsp+40h] [rbp-38h] BYREF

  v24.context = (RBX::Instance *)*((_QWORD *)this + 8);
  v24.service = 0;
  v4 = (void (**)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *))*((_QWORD *)RBX::ServiceClient<RBX::Selection>::createService(&v24)
                                                                                     + 17);
  v5 = *v4;
  v6 = v4[1];
  *(_QWORD *)&v25[0].gap0 = RBX::DragUtilities::getPrimitives2;
  for ( v26.a2_.t_ = (std::vector<RBX::Primitive *> *)primitives;
        v6 != v5;
        v5 = (void (*)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *))((char *)v5 + 16) )
  {
    f = v5;
    boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *>>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Primitive *>&),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
      &v26,
      (void (__fastcall **)(__int64 *, std::vector<RBX::Primitive *> *))v25,
      &f,
      0);
  }
  v7 = *(RBX::Primitive ***)primitives;
  v8 = *((_QWORD *)primitives + 1);
  if ( *(_QWORD *)primitives == v8 )
    goto LABEL_22;
  if ( v8 - (_QWORD)v7 == 8 )
  {
    v9 = RBX::PartInstance::fromPrimitive(*v7);
    if ( v9 )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v9);
      v11 = 1;
      (*(void (__fastcall **)(const RBX::AdvScaleTool *, const RBX::CoordinateFrame *, RBX::Primitives *, RBX::Extents *, RBX::CoordinateFrame *))(*(_QWORD *)this + 304LL))(
        this,
        CoordinateFrame,
        primitives,
        localExtents,
        localCoordinateFrame);
      goto LABEL_23;
    }
  }
  if ( !unk_285C038
    || (v12 = RBX::ServiceClient<RBX::Selection>::createService(&v24),
        *(_QWORD *)(*((_QWORD *)v12 + 17) + 8LL) - **((_QWORD **)v12 + 17) != 16) )
  {
LABEL_22:
    v11 = 0;
    goto LABEL_23;
  }
  v13 = **((_QWORD **)RBX::ServiceClient<RBX::Selection>::createService(&v24) + 17);
  v14 = *(_QWORD **)v13;
  v15 = *(volatile signed __int32 **)(v13 + 8);
  if ( v15 )
    _InterlockedAdd(v15 + 2, 1u);
  if ( !v14
    || (v16 = v14[3],
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v16 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364))
    || !(*(__int64 (__fastcall **)(_QWORD *))(*v14 + 312LL))(v14) )
  {
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    goto LABEL_22;
  }
  v18 = (const RBX::PartInstance *)(*(__int64 (__fastcall **)(_QWORD *))(*v14 + 312LL))(v14);
  v19 = RBX::PartInstance::getCoordinateFrame(v18);
  (*(void (__fastcall **)(const RBX::AdvScaleTool *, const RBX::CoordinateFrame *, RBX::Primitives *, RBX::Extents *, RBX::CoordinateFrame *))(*(_QWORD *)this + 304LL))(
    this,
    v19,
    primitives,
    localExtents,
    localCoordinateFrame);
  v11 = 1;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
LABEL_23:
  pi = v24.service.pn.pi_;
  if ( v24.service.pn.pi_ )
  {
    if ( !_InterlockedSub(&v24.service.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v11;
}


// Address: 0x16ecc80 | Name: _ZNK3RBX12AdvScaleTool35getExtentsAndLocationForAttachmentsERKNSt3__16vectorIPNS_10AttachmentENS1_9allocatorIS4_EEEERNS_7ExtentsERN3G3D15CoordinateFrameERb
bool __fastcall RBX::AdvScaleTool::getExtentsAndLocationForAttachments(
        const RBX::AdvScaleTool *this,
        const RBX::Attachments *attachments,
        RBX::Extents *extents,
        RBX::CoordinateFrame *location,
        bool *isLocal)
{
  return 0;
}


// Address: 0x16ecc90 | Name: _ZNK3RBX12AdvScaleTool29getNonLocalExtentsAndLocationERKNSt3__16vectorIPNS_9PrimitiveENS1_9allocatorIS4_EEEERNS_7ExtentsERN3G3D15CoordinateFrameE
void __fastcall RBX::AdvScaleTool::getNonLocalExtentsAndLocation(
        const RBX::AdvScaleTool *this,
        const RBX::Primitives *primitives,
        RBX::Extents *extents,
        RBX::CoordinateFrame *location)
{
  __int128 v6; // xmm0
  RBX::Extents v7; // [rsp+8h] [rbp-30h] BYREF

  *(_QWORD *)&v7.low.x = 0x7F7FFFFF7F7FFFFFLL;
  v7.low.z = 3.4028235e38;
  *(_QWORD *)&v7.high.x = 0xFF7FFFFFFF7FFFFFLL;
  v7.high.z = -3.4028235e38;
  RBX::AdvTransformToolBase::getExtents(this, &v7);
  *extents = v7;
  v6 = *(_OWORD *)((char *)this + 2616);
  *(_OWORD *)&location->rotation.elt[1][1] = *(_OWORD *)((char *)this + 2632);
  *(_OWORD *)&location->rotation.elt[0][0] = v6;
  location->rotation.elt[2][2] = *((float *)this + 662);
  *(float *)&v6 = (float)(v7.low.z + v7.high.z) * 0.5;
  _mm_storel_ps(
    (double *)&location->translation.x,
    _mm_mul_ps(
      _mm_add_ps((__m128)*(unsigned __int64 *)&v7.high.x, (__m128)*(unsigned __int64 *)&v7.low.x),
      *(__m128 *)&stru_3EB1B0.x));
  LODWORD(location->translation.z) = v6;
}


// Address: 0x16ecd50 | Name: _ZNK3RBX12AdvScaleTool26getLocalExtentsAndLocationERKN3G3D15CoordinateFrameERKNSt3__16vectorIPNS_9PrimitiveENS5_9allocatorIS8_EEEERNS_7ExtentsERS2_
void __fastcall RBX::AdvScaleTool::getLocalExtentsAndLocation(
        const RBX::AdvScaleTool *this,
        const RBX::CoordinateFrame *guideCoordinateFrame,
        const RBX::Primitives *primitives,
        RBX::Extents *extents,
        RBX::CoordinateFrame *location)
{
  __m128 v8; // xmm1
  __m128 z_low; // xmm0
  __int64 v10; // rcx
  __m128i v11; // xmm2
  float z; // xmm3_4
  __int128 v13; // xmm4
  __m128 v14; // xmm2
  __m128 v15; // xmm3
  RBX::Extents v16; // [rsp+8h] [rbp-30h] BYREF

  RBX::Dragger::computeExtentsRelative(&v16, (const std::vector<RBX::Primitive *> *)primitives, guideCoordinateFrame);
  v8 = (__m128)*(unsigned __int64 *)&v16.low.x;
  z_low = (__m128)LODWORD(v16.low.z);
  v10 = *(_QWORD *)&v16.high.x;
  v11 = (__m128i)*(unsigned __int64 *)&v16.high.x;
  z = v16.high.z;
  *(_QWORD *)&extents->low.x = *(_QWORD *)&v16.low.x;
  LODWORD(extents->low.z) = z_low.m128_i32[0];
  *(_QWORD *)&extents->high.x = v10;
  extents->high.z = z;
  location->rotation.elt[2][2] = guideCoordinateFrame->rotation.elt[2][2];
  v13 = *(_OWORD *)&guideCoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)&location->rotation.elt[1][1] = *(_OWORD *)&guideCoordinateFrame->rotation.elt[1][1];
  *(_OWORD *)&location->rotation.elt[0][0] = v13;
  *(float *)&v13 = *(float *)_mm_shuffle_epi32((__m128i)v8, 229).m128i_i32;
  v8.m128_f32[0] = v8.m128_f32[0] + *(float *)v11.m128i_i32;
  v14 = (__m128)_mm_shuffle_epi32(v11, 229);
  v8.m128_f32[0] = v8.m128_f32[0] * 0.5;
  v14.m128_f32[0] = (float)(v14.m128_f32[0] + *(float *)&v13) * 0.5;
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] + z) * 0.5;
  v15 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&guideCoordinateFrame->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(guideCoordinateFrame->rotation.elt[0][2]),
                (__m128)LODWORD(guideCoordinateFrame->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v14, v14, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(guideCoordinateFrame->rotation.elt[0][1]),
                  (__m128)LODWORD(guideCoordinateFrame->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v8, v8, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(guideCoordinateFrame->rotation.elt[0][0]),
                  (__m128)LODWORD(guideCoordinateFrame->rotation.elt[1][0]))))));
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * guideCoordinateFrame->rotation.elt[2][2])
                            + (float)((float)(v14.m128_f32[0] * guideCoordinateFrame->rotation.elt[2][1])
                                    + (float)(v8.m128_f32[0] * guideCoordinateFrame->rotation.elt[2][0])))
                    + guideCoordinateFrame->translation.z;
  _mm_storel_ps((double *)&location->translation.x, v15);
  LODWORD(location->translation.z) = z_low.m128_i32[0];
}


// Address: 0x16ece70 | Name: _ZN3RBX12AdvScaleTool21onMouseMoveHandleDragERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::AdvScaleTool::onMouseMoveHandleDrag(
        RBX::AdvScaleTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  __int128 v3; // xmm1
  __m128 x_low; // xmm5
  __m128 y_low; // xmm0
  __m128 z_low; // xmm4
  __m128 v7; // xmm1
  __m128 v8; // xmm2
  float v9; // xmm4_4
  __m128 v10; // xmm0
  __m128 v11; // xmm6
  __m128 v12; // xmm2
  double v13; // xmm3_8
  float v14; // xmm4_4
  __m128 v15; // xmm1
  float v16; // xmm4_4
  RBX::PartInstance *v17; // r14
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rbx
  double v19; // xmm0_8
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UserInputService **v23; // rax
  RBX::UserInputService *v24; // r12
  char v25; // bl
  bool v26; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v28; // xmm0
  bool isKeyDown; // cl
  char v30; // al
  double v31; // xmm4_8
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v33; // rbx
  float v34; // xmm1_4
  RBX::Vector3 resizeFromCenter; // [rsp+0h] [rbp-128h] BYREF
  __m128 amount; // [rsp+10h] [rbp-118h]
  float v37; // [rsp+2Ch] [rbp-FCh]
  _BYTE otherRay[36]; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v39; // [rsp+54h] [rbp-D4h] BYREF
  int v40; // [rsp+5Ch] [rbp-CCh]
  boost::shared_ptr<RBX::PartInstance> v41; // [rsp+60h] [rbp-C8h] BYREF
  void *ptr[2]; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+80h] [rbp-A8h]
  boost::shared_ptr<RBX::PartInstance> v44; // [rsp+90h] [rbp-98h] BYREF
  __m128 v45; // [rsp+A0h] [rbp-88h]
  RBX::CoordinateFrame grid; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-40h] BYREF
  int v48; // [rsp+F0h] [rbp-38h]
  unsigned __int64 v49; // [rsp+F4h] [rbp-34h]
  int v50; // [rsp+FCh] [rbp-2Ch]
  RBX::Vector3 v51; // 0:kr00_12.12
  RBX::Vector3 v52; // 0:kr14_12.12
  RBX::Vector3 PartSizeUi; // 0:kr20_12.12

  RBX::MouseCommand::getUnitMouseRay((RBX::RbxRay *)otherRay, (const RBX::MouseCommand *)this, inputObject);
  v51 = RBX::Math::closestPointOnRay((const RBX::RbxRay *)((char *)this + 2484), (const RBX::RbxRay *)otherRay);
  v2.m128_i32[0] = LODWORD(v51.x);
  v2.m128_i32[1] = LODWORD(v51.y);
  *(float *)&v3 = v51.z - *((float *)this + 653);
  v45 = _mm_sub_ps(v2, (__m128)*(unsigned __int64 *)((char *)this + 2604));
  _mm_storel_ps((double *)&resizeFromCenter.x, v45);
  amount = (__m128)v3;
  LODWORD(resizeFromCenter.z) = v3;
  *(_OWORD *)otherRay = 0x3F800000u;
  *(_OWORD *)&otherRay[16] = 0x3F800000u;
  *(_DWORD *)&otherRay[32] = 1065353216;
  _mm_storel_ps((double *)&v39, (__m128)0LL);
  v40 = 0;
  *(_OWORD *)ptr = 0;
  v43 = 0;
  v47 = 0x7F7FFFFF7F7FFFFFLL;
  v48 = 2139095039;
  v49 = 0xFF7FFFFFFF7FFFFFLL;
  v50 = -8388609;
  if ( (*(unsigned __int8 (__fastcall **)(RBX::AdvScaleTool *, void **, __int64 *, _BYTE *))(*(_QWORD *)this + 320LL))(
         this,
         ptr,
         &v47,
         otherRay) )
  {
    x_low = v45;
    y_low = _mm_shuffle_ps(v45, v45, 229);
    z_low = amount;
  }
  else
  {
    (*(void (__fastcall **)(RBX::AdvScaleTool *, void **, __int64 *, _BYTE *))(*(_QWORD *)this + 312LL))(
      this,
      ptr,
      &v47,
      otherRay);
    x_low = (__m128)LODWORD(resizeFromCenter.x);
    y_low = (__m128)LODWORD(resizeFromCenter.y);
    z_low = (__m128)LODWORD(resizeFromCenter.z);
  }
  v7 = (__m128)*(unsigned __int64 *)&otherRay[24];
  v8 = _mm_add_ps(
         _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), (__m128)*(unsigned __int64 *)&otherRay[24]),
         _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), (__m128)*(unsigned __int64 *)&otherRay[12]),
           _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), *(__m128 *)otherRay)));
  v9 = (float)(z_low.m128_f32[0] * *(float *)&otherRay[32])
     + (float)((float)(y_low.m128_f32[0] * *(float *)&otherRay[20]) + (float)(x_low.m128_f32[0] * *(float *)&otherRay[8]));
  _mm_storel_ps((double *)&resizeFromCenter.x, v8);
  resizeFromCenter.z = v9;
  v10 = 0;
  _mm_storel_ps((double *)&grid, (__m128)0LL);
  grid.rotation.elt[0][2] = 0.0;
  v52 = RBX::DragUtilities::toGrid(&resizeFromCenter, (const RBX::Vector3 *)&grid);
  v10.m128_i32[0] = LODWORD(v52.x);
  v10.m128_i32[1] = LODWORD(v52.y);
  v7.m128_i32[0] = LODWORD(v52.z);
  v11 = _mm_shuffle_ps(v10, v10, 229);
  v12 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v7, v7, 224),
            _mm_unpacklo_ps((__m128)*(unsigned int *)&otherRay[8], (__m128)*(unsigned int *)&otherRay[20])),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)*(unsigned int *)&otherRay[4], (__m128)*(unsigned int *)&otherRay[16]),
              v11),
            _mm_mul_ps(
              _mm_shuffle_ps(v10, v10, 224),
              _mm_unpacklo_ps((__m128)*(unsigned int *)otherRay, (__m128)*(unsigned int *)&otherRay[12]))));
  *(_QWORD *)&v13 = _mm_shuffle_ps(v12, v12, 229).m128_u64[0];
  v15 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v7, v11, 0), v11, 226), (__m128)*(unsigned __int64 *)&otherRay[28]);
  v14 = (float)(*(float *)&otherRay[24] * v52.x) + v15.m128_f32[0];
  v15.m128_u64[0] = _mm_shuffle_ps(v15, v15, 229).m128_u64[0];
  v15.m128_f32[0] = v15.m128_f32[0] + v14;
  _mm_storel_ps((double *)&resizeFromCenter.x, v12);
  LODWORD(resizeFromCenter.z) = v15.m128_i32[0];
  v16 = *((float *)this + 624) * v12.m128_f32[0];
  v45.m128_f32[0] = *((float *)this + 625) * *(float *)&v13;
  v37 = *((float *)this + 626) * v15.m128_f32[0];
  if ( v15.m128_f32[0] == 0.0 && v12.m128_f32[0] == 0.0 && *(float *)&v13 == 0.0 )
    goto LABEL_37;
  amount.m128_f32[0] = v16;
  v17 = RBX::Dragger::computePrimaryPart((RBX::AdvScaleTool *)((char *)this + 2896));
  RBX::shared_from<RBX::PartInstance>(&v41.px, v17);
  px = v41.px;
  *(_QWORD *)&v19 = amount.m128_u32[0];
  if ( v41.px )
  {
    for ( i = v41.px->parent; i; i = i->parent )
      px = (boost::shared_ptr<RBX::PartInstance>::element_type *)i;
    descriptor = px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && (v23 = (RBX::UserInputService **)RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)px),
          (v24 = *v23) != 0) )
    {
      v25 = 1;
      v26 = RBX::UserInputService::isKeyDown(*v23, RBX::KeyCode::SDLK_LCTRL)
         || RBX::UserInputService::isKeyDown(v24, RBX::KeyCode::SDLK_RCTRL);
    }
    else
    {
      v25 = 0;
      v24 = 0;
      v26 = 0;
    }
    *(_QWORD *)&v19 = amount.m128_u32[0];
  }
  else
  {
    v25 = 0;
    v24 = 0;
    v26 = 0;
  }
  *(float *)&v19 = (float)(*(float *)&v19 + v45.m128_f32[0]) + v37;
  if ( *((_QWORD *)this + 363) - *((_QWORD *)this + 362) == 8 )
  {
    amount.m128_i32[0] = LODWORD(v19);
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v17);
    v28 = *(__m128 *)&CoordinateFrame->rotation.elt[0][0];
    v15 = *(__m128 *)&CoordinateFrame->rotation.elt[1][1];
    *(_OWORD *)&grid.rotation.elt[2][2] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(__m128 *)&grid.rotation.elt[1][1] = v15;
    *(__m128 *)&grid.rotation.elt[0][0] = v28;
    PartSizeUi = RBX::PartInstance::getPartSizeUi(v17);
    v28.m128_i32[0] = LODWORD(PartSizeUi.x);
    v28.m128_i32[1] = LODWORD(PartSizeUi.y);
    v15.m128_i32[0] = LODWORD(PartSizeUi.z);
    *((_DWORD *)this + 702) = LODWORD(grid.rotation.elt[2][2]);
    v12 = *(__m128 *)&grid.rotation.elt[0][0];
    v13 = *(double *)&grid.rotation.elt[1][1];
    *(_OWORD *)((char *)this + 2792) = *(_OWORD *)&grid.rotation.elt[1][1];
    *(__m128 *)((char *)this + 2776) = v12;
    *(G3D::Vector3 *)((char *)this + 2812) = grid.translation;
    _mm_storel_ps((double *)this + 353, v28);
    *((_DWORD *)this + 708) = LODWORD(PartSizeUi.z);
    if ( v25 )
    {
      isKeyDown = RBX::UserInputService::isKeyDown(v24, RBX::KeyCode::SDLK_LSHIFT);
      v30 = 1;
      *(_QWORD *)&v19 = amount.m128_u32[0];
      if ( isKeyDown )
      {
LABEL_24:
        v44 = v41;
        if ( v41.pn.pi_ )
          _InterlockedAdd(&v41.pn.pi_->use_count_, 1u);
        RBX::AdvScaleTool::resizePart(
          this,
          (boost::shared_ptr<RBX::PartInstance>)__PAIR128__(*((unsigned int *)this + 672), &v44),
          (RBX::NormalId)unk_285C049,
          *(float *)&v19,
          v30,
          v26,
          SLOBYTE(resizeFromCenter.x));
        pi = v44.pn.pi_;
        if ( v44.pn.pi_ )
        {
          if ( !_InterlockedSub(&v44.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        goto LABEL_30;
      }
      v30 = RBX::UserInputService::isKeyDown(v24, RBX::KeyCode::SDLK_RSHIFT);
    }
    else
    {
      v30 = 0;
    }
    *(_QWORD *)&v19 = amount.m128_u32[0];
    goto LABEL_24;
  }
  RBX::AdvScaleTool::resizeParts(this, *((RBX::NormalId *)this + 672), *(float *)&v19, unk_285C049, v26);
  RBX::AdvScaleTool::cleanResizedParts(this);
  *((_DWORD *)this + 675) = *((_DWORD *)this + 723);
  *(_QWORD *)((char *)this + 2692) = *(_QWORD *)((char *)this + 2884);
LABEL_30:
  if ( unk_2A1EA05 )
    RBX::MegaDragger::ikSolveAfterScale(&grid, *((RBX::MegaDragger **)this + 324), unk_285C049);
  v33 = v41.pn.pi_;
  if ( v41.pn.pi_ )
  {
    if ( !_InterlockedSub(&v41.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double, double, double, double))v33->_vptr$sp_counted_base
       + 2))(
        v33,
        v19,
        *(double *)v15.m128_u64,
        *(double *)v12.m128_u64,
        v13,
        v31);
      if ( !_InterlockedSub(&v33->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    }
  }
  v15.m128_i32[0] = LODWORD(resizeFromCenter.z);
  v12 = (__m128)*(unsigned __int64 *)&resizeFromCenter.x;
LABEL_37:
  v34 = v15.m128_f32[0] + *((float *)this + 653);
  _mm_storel_ps((double *)((char *)this + 2604), _mm_add_ps((__m128)*(unsigned __int64 *)((char *)this + 2604), v12));
  *((float *)this + 653) = v34;
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x16ed4f0 | Name: _ZN3RBX12AdvScaleTool10resizePartEN5boost10shared_ptrINS_12PartInstanceEEENS_8NormalIdEfbbb
char __fastcall RBX::AdvScaleTool::resizePart(
        RBX::AdvScaleTool *this,
        boost::shared_ptr<RBX::PartInstance> part,
        RBX::NormalId localNormalId,
        __m128 amount,
        bool checkIntersection,
        int keepAspectRatio)
{
  char v6; // r15
  signed int pi; // r13d
  const RBX::Vector3 *v9; // rax
  __m128 v10; // xmm2
  __int64 v11; // rbx
  float v12; // xmm1_4
  float v13; // xmm1_4
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  __m128 v17; // xmm1
  float v18; // xmm0_4
  float v19; // xmm2_4
  __m128 v20; // xmm0
  float v21; // xmm1_4
  __m128 v22; // xmm2
  __m128 v23; // xmm3
  __m128 v24; // xmm0
  __m128 v25; // xmm2
  float v26; // xmm0_4
  float v27; // xmm0_4
  bool v28; // cf
  float v29; // xmm0_4
  __m128 v30; // xmm2
  float v31; // xmm0_4
  __int32 v32; // xmm0_4
  float v33; // xmm0_4
  float v34; // xmm0_4
  __m128i si128; // xmm0
  __m128 v36; // xmm1
  __m128i v37; // xmm2
  __m128 v38; // xmm0
  float v39; // xmm2_4
  int (*v40)(void); // rax
  float v41; // xmm0_4
  unsigned __int64 v42; // xmm2_8
  __m128 v43; // xmm1
  __m128 x_low; // xmm7
  float v45; // xmm2_4
  __m128 v46; // xmm6
  int (**v47)(void); // rdi
  int (*v48)(void); // rax
  char v49; // al
  float v50; // xmm1_4
  __m128 v51; // xmm0
  __m128 v52; // xmm0
  __m128 v53; // xmm1
  float v54; // xmm4_4
  __m128 v55; // xmm6
  __m128 v56; // xmm0
  float v57; // xmm1_4
  __m128 v58; // xmm0
  float v59; // xmm3_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v62; // xmm1
  __m128i v63; // xmm2
  __int64 v64; // rdi
  __m128 v65; // xmm0
  RBX::ContactManager *ContactManagerIfInWorkspaceNotWorldRoot; // rax
  __int64 v67; // rdi
  __m128 v68; // xmm0
  __int64 v69; // r12
  unsigned __int64 i; // r13
  _QWORD *v71; // rax
  RBX::Attachment *v72; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float v75; // xmm1_4
  __m128 z_low; // xmm0
  __m128 v77; // xmm1
  float z; // xmm1_4
  RBX::Vector3 v79; // [rsp+0h] [rbp-1B8h] BYREF
  bool v80; // [rsp+Fh] [rbp-1A9h]
  __m128 v81; // [rsp+10h] [rbp-1A8h]
  _BYTE v82[12]; // [rsp+20h] [rbp-198h] BYREF
  float v83; // [rsp+2Ch] [rbp-18Ch]
  __m128 y; // [rsp+30h] [rbp-188h] BYREF
  __m128 v85; // [rsp+40h] [rbp-178h]
  float v86; // [rsp+58h] [rbp-160h]
  float v87; // [rsp+5Ch] [rbp-15Ch]
  __m128 v88; // [rsp+60h] [rbp-158h] BYREF
  __m128 x; // [rsp+70h] [rbp-148h]
  RBX::NormalId v90; // [rsp+8Ch] [rbp-12Ch]
  RBX::Vector3 v; // [rsp+90h] [rbp-128h] BYREF
  unsigned __int64 v92; // [rsp+A0h] [rbp-118h]
  float v93; // [rsp+A8h] [rbp-110h]
  __m128i epsilon; // [rsp+B0h] [rbp-108h] BYREF
  _OWORD point[2]; // [rsp+C0h] [rbp-F8h] BYREF
  float v96; // [rsp+E0h] [rbp-D8h]
  RBX::Vector3 v97; // [rsp+E4h] [rbp-D4h]
  RBX::Vector3 pivot; // [rsp+F0h] [rbp-C8h] BYREF
  RBX::Vector3 v99; // [rsp+100h] [rbp-B8h] BYREF
  __m128 v100; // [rsp+110h] [rbp-A8h] BYREF
  __m128 v101; // [rsp+120h] [rbp-98h]
  __m128 v102; // [rsp+130h] [rbp-88h]
  __m128 v103; // [rsp+140h] [rbp-78h]
  _OWORD grid[6]; // [rsp+150h] [rbp-68h] BYREF
  RBX::Vector3 v106; // 0:kr10_12.12
  RBX::Vector3 v107; // 0:kr24_12.12
  RBX::Vector3 v108; // 0:kr30_12.12
  RBX::Vector3 PivotInPart; // 0:kr44_12.12

  v6 = keepAspectRatio;
  pi = (signed int)part.pn.pi_;
  v90 = localNormalId;
  if ( keepAspectRatio )
    amount.m128_f32[0] = amount.m128_f32[0] + amount.m128_f32[0];
  v81 = amount;
  v9 = RBX::normalIdToVector3((RBX::NormalId)part.pn.pi_);
  v10 = amount;
  v77 = _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), (__m128)*(unsigned __int64 *)&v9->x);
  z_low = (__m128)LODWORD(v9->z);
  _mm_storel_ps((double *)point, v77);
  *((float *)point + 2) = z_low.m128_f32[0] * v81.m128_f32[0];
  v106 = RBX::DragUtilities::getGrid();
  z_low.m128_i32[0] = LODWORD(v106.x);
  z_low.m128_i32[1] = LODWORD(v106.y);
  _mm_storel_ps((double *)grid, z_low);
  DWORD2(grid[0]) = LODWORD(v106.z);
  v107 = RBX::DragUtilities::toGrid((const RBX::Vector3 *)point, (const RBX::Vector3 *)grid);
  z_low.m128_i32[0] = LODWORD(v107.x);
  z_low.m128_i32[1] = LODWORD(v107.y);
  v77.m128_i32[0] = LODWORD(v107.z);
  switch ( pi )
  {
    case 0:
      v81 = z_low;
      break;
    case 1:
      v81 = _mm_shuffle_ps(z_low, z_low, 229);
      break;
    case 2:
      goto LABEL_9;
    case 3:
      goto LABEL_7;
    case 4:
      z_low = _mm_shuffle_ps(z_low, z_low, 229);
LABEL_7:
      v81 = _mm_xor_ps(z_low, *(__m128 *)&stru_3E4970.x);
      break;
    case 5:
      v77 = _mm_xor_ps(v77, *(__m128 *)&stru_3E4970.x);
LABEL_9:
      v81 = v77;
      break;
    default:
      break;
  }
  x = (__m128)*((unsigned __int64 *)this + 353);
  v85 = (__m128)*((unsigned int *)this + 708);
  v103 = *(__m128 *)((char *)this + 2776);
  v102 = *(__m128 *)((char *)this + 2792);
  v87 = *((float *)this + 702);
  v101 = (__m128)*(unsigned __int64 *)((char *)this + 2812);
  v86 = *((float *)this + 705);
  memset(v82, 0, sizeof(v82));
  v11 = 0;
  v80 = pi < 3;
  if ( (*((unsigned __int8 (__fastcall **)(int (**)(void), _OWORD *, float, double, double))*part.px->_vptr$EventSource
        + 41))(
         part.px->_vptr$EventSource,
         grid,
         v86,
         *(double *)v77.m128_u64,
         *(double *)v10.m128_u64) )
  {
    v12 = v81.m128_f32[0];
    *(_DWORD *)&v82[4 * (pi % 3)] = v81.m128_i32[0];
    if ( checkIntersection )
    {
      v13 = v12 / *((float *)this + pi % 3 + 706);
      v14 = -3 * ((pi + 1) / 3) + pi + 1;
      *(float *)&v82[4 * v14] = *((float *)this + v14 + 706) * v13;
      *(float *)&v82[4 * pi + 8 + -12 * ((pi + 2) / 3)] = v13 * *((float *)this + pi + -3 * ((pi + 2) / 3) + 708);
    }
  }
  else if ( (unsigned int)pi <= 5 )
  {
    v15 = 9;
    if ( _bittest(&v15, pi) )
    {
      v20 = _mm_shuffle_ps(x, x, 229);
      v20.m128_f32[0] = (float)(v20.m128_f32[0] / x.m128_f32[0]) * v81.m128_f32[0];
      v21 = (float)(v85.m128_f32[0] / x.m128_f32[0]) * v81.m128_f32[0];
      _mm_storel_ps((double *)v82, _mm_unpacklo_ps(v81, v20));
      *(float *)&v82[8] = v21;
    }
    else
    {
      v16 = 18;
      if ( _bittest(&v16, pi) )
      {
        v17 = x;
        v18 = _mm_shuffle_ps(x, x, 229).m128_f32[0];
        v17.m128_f32[0] = (float)(x.m128_f32[0] / v18) * v81.m128_f32[0];
        v19 = (float)(v85.m128_f32[0] / v18) * v81.m128_f32[0];
        _mm_storel_ps((double *)v82, _mm_unpacklo_ps(v17, v81));
        *(float *)&v82[8] = v19;
      }
      else
      {
        _mm_storel_ps(
          (double *)v82,
          _mm_mul_ps(_mm_shuffle_ps(v81, v81, 224), _mm_div_ps(x, _mm_shuffle_ps(v85, v85, 224))));
        *(_DWORD *)&v82[8] = v81.m128_i32[0];
      }
    }
  }
  v22 = (__m128)*(unsigned int *)v82;
  v22.m128_f32[0] = *(float *)v82 + x.m128_f32[0];
  v81 = _mm_shuffle_ps(x, x, 229);
  v23 = _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(v85, v81, 0), v81, 226), (__m128)*(unsigned __int64 *)&v82[4]);
  v24 = _mm_shuffle_ps(v23, v23, 229);
  y = v22;
  v88 = v23;
  v100 = _mm_unpacklo_ps(v22, v23);
  _mm_storel_ps((double *)&v79.x, v100);
  epsilon = (__m128i)v24;
  LODWORD(v79.z) = v24.m128_i32[0];
  if ( !(*((unsigned __int8 (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 41))(part.px->_vptr$EventSource) )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
    v36.m128_u64[0] = _mm_and_si128(_mm_load_si128((const __m128i *)&y), si128).m128i_u64[0];
    v37 = _mm_and_si128(_mm_load_si128((const __m128i *)&v88), si128);
    v38 = (__m128)_mm_shuffle_epi32(v37, 229);
    if ( v38.m128_f32[0] <= v36.m128_f32[0] || *(float *)v37.m128i_i32 <= v36.m128_f32[0] )
    {
      v40 = *part.px->_vptr$EventSource;
      if ( *(float *)v37.m128i_i32 > v38.m128_f32[0] )
      {
        v38.m128_f32[0] = (*((float (**)(void))v40 + 59))();
        if ( v38.m128_f32[0] > v79.z )
        {
          v36 = _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), _mm_div_ps(x, _mm_shuffle_ps(v85, v85, 224)));
          _mm_storel_ps((double *)&v79.x, v36);
          LODWORD(v79.z) = v38.m128_i32[0];
        }
        goto LABEL_53;
      }
      v38.m128_f32[0] = (*((float (**)(void))v40 + 58))();
      if ( v38.m128_f32[0] <= v79.y )
        goto LABEL_53;
      v43 = x;
      v43.m128_f32[0] = (float)(x.m128_f32[0] / v81.m128_f32[0]) * v38.m128_f32[0];
      v39 = (float)(v85.m128_f32[0] / v81.m128_f32[0]) * v38.m128_f32[0];
      v36 = _mm_unpacklo_ps(v43, v38);
      _mm_storel_ps((double *)&v79.x, v36);
    }
    else
    {
      v38.m128_f32[0] = (*((float (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 59))(part.px->_vptr$EventSource);
      if ( v38.m128_f32[0] <= v79.x )
        goto LABEL_53;
      v36 = v81;
      v36.m128_f32[0] = (float)(v81.m128_f32[0] / x.m128_f32[0]) * v38.m128_f32[0];
      v39 = (float)(v85.m128_f32[0] / x.m128_f32[0]) * v38.m128_f32[0];
      v38 = _mm_unpacklo_ps(v38, v36);
      _mm_storel_ps((double *)&v79.x, v38);
    }
    v79.z = v39;
    goto LABEL_53;
  }
  if ( RBX::DragUtilities::getDraggerGridSize() > *(float *)&dword_2859438 )
  {
    v108 = RBX::DragUtilities::getGrid();
    v24.m128_i32[0] = LODWORD(v108.x);
    v24.m128_i32[1] = LODWORD(v108.y);
    z = v108.z;
    v25 = v24;
    v26 = v79.x;
    y.m128_i32[0] = LODWORD(v108.z);
    if ( v25.m128_f32[0] > v79.x )
    {
      v88 = v25;
      v83 = fmodf(x.m128_f32[0], v25.m128_f32[0]);
      v27 = (*((float (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 59))(part.px->_vptr$EventSource);
      v25 = v88;
      z = y.m128_f32[0];
      v28 = v83 < v27;
      v26 = v88.m128_f32[0];
      if ( !v28 )
        v26 = v83;
    }
    v79.x = v26;
    v29 = v79.y;
    v30 = _mm_shuffle_ps(v25, v25, 229);
    if ( v30.m128_f32[0] > v79.y )
    {
      v88 = v30;
      v83 = fmodf(v81.m128_f32[0], v30.m128_f32[0]);
      v31 = (*((float (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 58))(part.px->_vptr$EventSource);
      z = y.m128_f32[0];
      v28 = v83 < v31;
      v29 = v88.m128_f32[0];
      if ( !v28 )
        v29 = v83;
    }
    v79.y = v29;
    v32 = LODWORD(v79.z);
    if ( z > v79.z )
    {
      v88.m128_i32[0] = fmodf(v85.m128_f32[0], z);
      v33 = (*((float (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 59))(part.px->_vptr$EventSource);
      v28 = v88.m128_f32[0] < v33;
      v32 = y.m128_i32[0];
      if ( !v28 )
        v32 = v88.m128_i32[0];
    }
    LODWORD(v79.z) = v32;
  }
  y.m128_i32[0] = LODWORD(v79.x);
  v34 = (*((float (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 59))(part.px->_vptr$EventSource);
  if ( v34 <= y.m128_f32[0] )
    v34 = v79.x;
  else
    (*((void (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 59))(part.px->_vptr$EventSource);
  v79.x = v34;
  y.m128_i32[0] = LODWORD(v79.y);
  v41 = (*((float (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 58))(part.px->_vptr$EventSource);
  if ( v41 <= y.m128_f32[0] )
    v41 = v79.y;
  else
    (*((void (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 58))(part.px->_vptr$EventSource);
  v79.y = v41;
  v38.m128_u64[0] = LODWORD(v79.z);
  y.m128_i32[0] = LODWORD(v79.z);
  v38.m128_f32[0] = (*((float (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 59))(part.px->_vptr$EventSource);
  if ( v38.m128_f32[0] <= y.m128_f32[0] )
    v38.m128_u64[0] = LODWORD(v79.z);
  else
    (*((void (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 59))(part.px->_vptr$EventSource);
  v36 = (__m128)_mm_load_si128(&epsilon);
  v42 = _mm_load_si128((const __m128i *)&v100).m128i_u64[0];
  LODWORD(v79.z) = v38.m128_i32[0];
  if ( checkIntersection )
  {
    *(_QWORD *)&point[0] = v42;
    DWORD2(point[0]) = _mm_cvtsi128_si32((__m128i)v36);
    v38.m128_u64[0] = 925353388;
    if ( !RBX::Math::fuzzyEq(&v79, (const RBX::Vector3 *)point, 0.0000099999997, v36.m128_f32[0]) )
      return 0;
  }
LABEL_53:
  v92 = 0;
  v93 = 0.0;
  *((_DWORD *)&v92 + pi % 3) = 1065353216;
  x_low = (__m128)LODWORD(v79.x);
  v45 = v79.y;
  v46 = (__m128)LODWORD(v79.z);
  if ( checkIntersection )
    goto LABEL_57;
  v47 = part.px->_vptr$EventSource;
  v48 = *part.px->_vptr$EventSource;
  y = (__m128)LODWORD(v79.z);
  v88 = (__m128)LODWORD(v79.x);
  epsilon.m128i_i32[0] = LODWORD(v79.y);
  v49 = (*((__int64 (__fastcall **)(int (**)(void), double, double))v48 + 41))(
          v47,
          *(double *)v38.m128_u64,
          *(double *)v36.m128_u64);
  v45 = *(float *)epsilon.m128i_i32;
  x_low = v88;
  v46 = y;
  if ( !v49 )
  {
LABEL_57:
    v51 = (__m128)v92;
    v50 = v93;
    if ( !v6 )
      goto LABEL_56;
  }
  else
  {
    v50 = 1.0;
    v51 = *(__m128 *)&stru_3E5440.x;
    if ( !v6 )
    {
LABEL_56:
      LOBYTE(v11) = v80;
      x_low.m128_f32[0] = (float)(x_low.m128_f32[0] - x.m128_f32[0]) * v51.m128_f32[0];
      v52 = _mm_shuffle_ps(v51, v51, 229);
      v52.m128_f32[0] = v52.m128_f32[0] * (float)(v45 - v81.m128_f32[0]);
      v46.m128_f32[0] = (float)(v46.m128_f32[0] - v85.m128_f32[0]) * v50;
      v53 = _mm_movehl_ps(v103, v103);
      v54 = v87 * v46.m128_f32[0];
      v55 = _mm_mul_ps(
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v46, v46, 224), _mm_shuffle_ps(_mm_shuffle_ps(v102, v53, 1), v53, 226)),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v52, v52, 224), _mm_shuffle_ps(_mm_shuffle_ps(v102, v103, 16), v103, 226)),
                  _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), _mm_shuffle_ps(v103, v103, 236)))),
              *(__m128 *)&stru_3EB1B0.x);
      v53.m128_f32[0] = (float)((float)((float)(_mm_shuffle_ps(v102, v102, 231).m128_f32[0] * v52.m128_f32[0])
                                      + (float)(_mm_movehl_ps(v102, v102).m128_f32[0] * x_low.m128_f32[0]))
                              + v54)
                      * 0.5;
      v56 = (__m128)LODWORD(flt_490280[v11]);
      v57 = v53.m128_f32[0] * v56.m128_f32[0];
      v58 = _mm_mul_ps(_mm_shuffle_ps(v56, v56, 224), v55);
      goto LABEL_59;
    }
  }
  v58 = 0;
  v57 = 0.0;
LABEL_59:
  v59 = v86 + v57;
  _mm_storel_ps((double *)&v.x, _mm_add_ps(v101, v58));
  v.z = v59;
  if ( RBX::Math::isNanInfVector3(&v) )
    return 0;
  point[0] = v103;
  point[1] = v102;
  v96 = v87;
  v97 = v;
  v99 = *RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)part.px->_vptr$EventSource);
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)part.px->_vptr$EventSource);
  v65 = *(__m128 *)&CoordinateFrame->rotation.elt[0][0];
  v62 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v63 = _mm_loadu_si128((const __m128i *)&CoordinateFrame->rotation.elt[2][2]);
  grid[2] = v63;
  grid[1] = v62;
  grid[0] = v65;
  v64 = *(_QWORD *)(*((_QWORD *)part.px->_vptr$EventSource + 29) + 144LL);
  *(double *)v65.m128_u64 = (*(double (__fastcall **)(__int64))(*(_QWORD *)v64 + 48LL))(v64);
  v81 = v65;
  v85.m128_i32[0] = v62;
  (*((void (__fastcall **)(int (**)(void), _OWORD *))*part.px->_vptr$EventSource + 62))(
    part.px->_vptr$EventSource,
    point);
  (*((void (__fastcall **)(int (**)(void), RBX::Vector3 *))*part.px->_vptr$EventSource + 55))(
    part.px->_vptr$EventSource,
    &v79);
  if ( (_BYTE)v90 )
  {
    ContactManagerIfInWorkspaceNotWorldRoot = RBX::Workspace::getContactManagerIfInWorkspaceNotWorldRoot((RBX::Instance *)part.px->_vptr$EventSource);
    if ( ContactManagerIfInWorkspaceNotWorldRoot )
    {
      v65 = (__m128)dword_2859438;
      LODWORD(v62) = -1010302976;
      if ( (unsigned __int8)RBX::Dragger::intersectingWorldOrOthers(
                              (RBX::PartInstance *)part.px->_vptr$EventSource,
                              ContactManagerIfInWorkspaceNotWorldRoot,
                              *(float *)&dword_2859438 * 3.0,
                              COERCE_DOUBLE(3284664320LL),
                              *(double *)v63.m128i_i64) )
      {
        (*((void (__fastcall **)(int (**)(void), _OWORD *))*part.px->_vptr$EventSource + 62))(
          part.px->_vptr$EventSource,
          grid);
        (*((void (__fastcall **)(int (**)(void), RBX::Vector3 *))*part.px->_vptr$EventSource + 55))(
          part.px->_vptr$EventSource,
          &v99);
        return 0;
      }
    }
  }
  v67 = *(_QWORD *)(*((_QWORD *)part.px->_vptr$EventSource + 29) + 144LL);
  *(double *)v65.m128_u64 = (*(double (__fastcall **)(__int64))(*(_QWORD *)v67 + 48LL))(v67);
  v68 = _mm_div_ps(v65, v81);
  v81 = v68;
  v85.m128_f32[0] = *(float *)&v62 / v85.m128_f32[0];
  v69 = 0;
  for ( i = 0; ; ++i )
  {
    v71 = (_QWORD *)*((_QWORD *)part.px->_vptr$EventSource + 9);
    if ( !v71 || i >= (__int64)(v71[1] - *v71) >> 4 )
      break;
    v72 = *(RBX::Attachment **)(*v71 + v69);
    descriptor = v72->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v72 )
    {
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        PivotInPart = RBX::Attachment::getPivotInPart(v72);
        v68.m128_i32[0] = LODWORD(PivotInPart.x);
        v68.m128_i32[1] = LODWORD(PivotInPart.y);
        v68 = _mm_mul_ps(v68, v81);
        v75 = PivotInPart.z * v85.m128_f32[0];
        _mm_storel_ps((double *)&pivot.x, v68);
        pivot.z = v75;
        RBX::Attachment::setPivotInPart(v72, &pivot);
      }
    }
    v69 += 16;
  }
  return 1;
}


// Address: 0x16edf50 | Name: _ZN3RBX12AdvScaleTool11resizePartsENS_8NormalIdEfbb
__int64 __fastcall RBX::AdvScaleTool::resizeParts(
        RBX::AdvScaleTool *this,
        RBX::NormalId localNormalId,
        __m128 amount,
        int checkIntersection,
        bool resizeFromCenter)
{
  RBX::WorldRoot *v8; // rdi
  const RBX::Vector3 *v9; // rax
  float x; // xmm2_4
  __m128 v11; // xmm15
  __m128 v12; // xmm14
  __m128 v13; // xmm11
  __m128 v14; // xmm10
  __m128 v15; // xmm9
  __m128 v16; // xmm8
  float v17; // xmm12_4
  float v18; // xmm0_4
  float v19; // xmm13_4
  __int64 v20; // rax
  __int64 v21; // rdx
  float v22; // xmm2_4
  __int64 v23; // rsi
  __int64 v24; // rsi
  float v25; // xmm4_4
  double v26; // xmm7_8
  __m128 v27; // xmm5
  float v28; // xmm1_4
  __m128 v29; // xmm2
  __m128 v30; // xmm5
  __m128 v31; // xmm6
  __m128 v32; // xmm3
  __m128 v33; // xmm2
  __m128 v34; // xmm4
  __m128 v35; // xmm1
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *v36; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *v37; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v39; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbp
  std::__tree_node_base<void *> *v41; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v42; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v43; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v44; // rax
  std::__tree_node_base<void *> *v45; // rax
  __m128 v46; // xmm3
  float v47; // xmm0_4
  __m128 v48; // xmm1
  unsigned __int64 v49; // r14
  __int64 v50; // r13
  RBX::Primitive *v51; // rbp
  RBX::PartInstance *v52; // r12
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  unsigned __int64 v56; // rcx
  __int64 v57; // rax
  __m128 v58; // xmm3
  float v59; // xmm2_4
  RBX::PartInstance *v60; // rax
  RBX::ContactManager *ContactManagerIfInWorkspaceNotWorldRoot; // rax
  unsigned __int64 v62; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *v64; // rax
  unsigned __int64 v65; // r13
  __int64 v66; // r14
  RBX::Primitive *v67; // rbx
  RBX::PartInstance *v68; // rbp
  const RBX::CoordinateFrame *v69; // rax
  __int128 v70; // xmm0
  __int128 v71; // xmm1
  unsigned __int64 v72; // rcx
  __int64 v73; // rax
  __m128 v74; // xmm3
  float v75; // xmm2_4
  __m128 v76; // xmm0
  __m128 v77; // xmm2
  double v78; // xmm4_8
  double v79; // xmm5_8
  __m128 z_low; // xmm0
  float z; // xmm1_4
  float v82; // [rsp+0h] [rbp-148h]
  float v83; // [rsp+4h] [rbp-144h]
  std::__tree<RBX::Primitive *> grid; // [rsp+8h] [rbp-140h] BYREF
  __int64 v85; // [rsp+20h] [rbp-128h]
  float v86; // [rsp+28h] [rbp-120h]
  __int64 v87; // [rsp+30h] [rbp-118h]
  float v88; // [rsp+38h] [rbp-110h]
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer **v89; // [rsp+40h] [rbp-108h]
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer **v90; // [rsp+48h] [rbp-100h]
  __m128 v91; // [rsp+50h] [rbp-F8h]
  __m128 v92; // [rsp+60h] [rbp-E8h]
  __int64 v93; // [rsp+70h] [rbp-D8h] BYREF
  int v94; // [rsp+78h] [rbp-D0h]
  __int64 v95; // [rsp+80h] [rbp-C8h]
  float v96; // [rsp+88h] [rbp-C0h]
  float v97; // [rsp+8Ch] [rbp-BCh]
  float v98; // [rsp+90h] [rbp-B8h]
  float v99; // [rsp+94h] [rbp-B4h]
  float v100; // [rsp+98h] [rbp-B0h]
  int v101; // [rsp+9Ch] [rbp-ACh]
  __m128 v102; // [rsp+A0h] [rbp-A8h]
  __int128 point; // [rsp+B0h] [rbp-98h] BYREF
  __int128 v104; // [rsp+C0h] [rbp-88h]
  __int128 v105; // [rsp+D0h] [rbp-78h] BYREF
  __m128 v106; // [rsp+E0h] [rbp-68h]
  __m128 v107; // [rsp+F0h] [rbp-58h]
  __m128 v108; // [rsp+100h] [rbp-48h]
  RBX::Vector3 v109; // 0:kr10_12.12
  RBX::Vector3 v110; // 0:kr24_12.12

  v101 = checkIntersection;
  v8 = (RBX::WorldRoot *)*((_QWORD *)this + 8);
  v91 = amount;
  if ( v8 )
  {
    RBX::WorldRoot::setGatherWeldReEnableInfo(v8, 1);
    amount = v91;
  }
  if ( resizeFromCenter )
  {
    amount.m128_f32[0] = amount.m128_f32[0] + amount.m128_f32[0];
    v91 = amount;
  }
  v9 = RBX::normalIdToVector3(localNormalId);
  z_low = (__m128)LODWORD(v9->z);
  _mm_storel_ps((double *)&point, _mm_mul_ps(_mm_shuffle_ps(v91, v91, 224), (__m128)*(unsigned __int64 *)&v9->x));
  *((float *)&point + 2) = z_low.m128_f32[0] * v91.m128_f32[0];
  v109 = RBX::DragUtilities::getGrid();
  z_low.m128_i32[0] = LODWORD(v109.x);
  z_low.m128_i32[1] = LODWORD(v109.y);
  _mm_storel_ps((double *)&grid, z_low);
  *(float *)&grid.__pair1_.__value_.__left_ = v109.z;
  v110 = RBX::DragUtilities::toGrid((const RBX::Vector3 *)&point, (const RBX::Vector3 *)&grid);
  z_low.m128_i32[0] = LODWORD(v110.x);
  z_low.m128_i32[1] = LODWORD(v110.y);
  z = v110.z;
  x = v91.m128_f32[0];
  switch ( localNormalId )
  {
    case RBX::NormalId::NORM_X:
      x = v110.x;
      break;
    case RBX::NormalId::NORM_Y:
      LODWORD(x) = _mm_shuffle_ps(z_low, z_low, 229).m128_u32[0];
      break;
    case RBX::NormalId::NORM_Z:
      goto LABEL_11;
    case RBX::NormalId::NORM_X_NEG:
      goto LABEL_9;
    case RBX::NormalId::NORM_Y_NEG:
      z_low.m128_i32[0] = _mm_shuffle_ps(z_low, z_low, 229).m128_u32[0];
LABEL_9:
      x = -z_low.m128_f32[0];
      break;
    case RBX::NormalId::NORM_Z_NEG:
      z = -v110.z;
LABEL_11:
      x = z;
      break;
    default:
      break;
  }
  v88 = *((float *)this + 723);
  v87 = *(_QWORD *)((char *)this + 2884);
  v11 = (__m128)*((unsigned int *)this + 709);
  v12 = (__m128)*((unsigned int *)this + 710);
  v13 = (__m128)*((unsigned int *)this + 711);
  v14 = (__m128)*((unsigned int *)this + 712);
  v15 = (__m128)*((unsigned int *)this + 713);
  v16 = (__m128)*((unsigned int *)this + 714);
  v17 = *((float *)this + 715);
  v18 = *((float *)this + 716);
  v19 = *((float *)this + 717);
  v92 = (__m128)*((unsigned __int64 *)this + 359);
  v83 = *((float *)this + 720);
  v85 = 0;
  v86 = 0.0;
  v20 = 0;
  v21 = localNormalId % 3;
  *((float *)&v85 + v21) = x;
  v22 = x / *((float *)&v87 + v21);
  v23 = localNormalId - 3 * ((localNormalId + 1) / 3) + 1;
  *((float *)&v85 + v23) = *((float *)&v87 + v23) * v22;
  v24 = localNormalId - 3 * ((localNormalId + 2) / 3) + 2;
  *((float *)&v85 + v24) = v22 * *((float *)&v87 + v24);
  v25 = *(float *)&v87;
  *(_QWORD *)&v26 = HIDWORD(v87);
  v27 = (__m128)(unsigned int)v85;
  v28 = v88;
  if ( *((float *)this + 679) <= (float)(*(float *)&v85 + *(float *)&v87)
    && (v29 = (__m128)HIDWORD(v85), *((float *)this + 680) <= (float)(*((float *)&v85 + 1) + *((float *)&v87 + 1)))
    && (v82 = v86 + v88, *((float *)this + 681) <= (float)(v86 + v88)) )
  {
    v29.m128_f32[0] = *((float *)&v85 + 1) + *((float *)&v87 + 1);
    v27.m128_f32[0] = *(float *)&v85 + *(float *)&v87;
    v30 = _mm_unpacklo_ps(v27, v29);
  }
  else
  {
    v30 = (__m128)*(unsigned __int64 *)((char *)this + 2716);
    v82 = *((float *)this + 681);
  }
  v31 = _mm_shuffle_ps(v30, v30, 229);
  v97 = *((float *)this + 676);
  v99 = *((float *)this + 677);
  v106.m128_i32[0] = *((_DWORD *)this + 678);
  v98 = *((float *)this + 673);
  v100 = *((float *)this + 674);
  v102.m128_i32[0] = *((_DWORD *)this + 675);
  v95 = 0;
  v96 = 0.0;
  *((_DWORD *)&v95 + v21) = 1065353216;
  if ( resizeFromCenter )
  {
    v92 = (__m128)*((unsigned __int64 *)this + 359);
  }
  else
  {
    v32 = v30;
    v32.m128_f32[0] = v30.m128_f32[0] - v25;
    v33 = v31;
    v34 = (__m128)LODWORD(v82);
    v32.m128_f32[0] = v32.m128_f32[0] * *(float *)&v95;
    v33.m128_f32[0] = (float)(v31.m128_f32[0] - *(float *)&v26) * *((float *)&v95 + 1);
    v34.m128_f32[0] = (float)(v82 - v28) * v96;
    LOBYTE(v20) = localNormalId < RBX::NormalId::NORM_X_NEG;
    v35 = (__m128)LODWORD(flt_490280[v20]);
    v92 = _mm_add_ps(
            v92,
            _mm_mul_ps(
              _mm_shuffle_ps(v35, v35, 224),
              _mm_mul_ps(
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), _mm_unpacklo_ps(v13, v16)),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), _mm_unpacklo_ps(v12, v15)),
                    _mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), _mm_unpacklo_ps(v11, v14)))),
                *(__m128 *)&stru_3EB1B0.x)));
    v83 = v83
        + (float)((float)((float)((float)((float)(v18 * v33.m128_f32[0]) + (float)(v17 * v32.m128_f32[0]))
                                + (float)(v19 * v34.m128_f32[0]))
                        * 0.5)
                * v35.m128_f32[0]);
  }
  v90 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer **)((char *)this + 2896);
  v36 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)*((_QWORD *)this + 362);
  v37 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)*((_QWORD *)this + 363);
  v91.m128_u64[0] = (unsigned __int64)this;
  v89 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer **)((char *)this + 2904);
  *(_OWORD *)&grid.__pair1_.__value_.__left_ = 0;
  grid.__begin_node_ = &grid.__pair1_.__value_;
  v108 = v30;
  if ( v36 != v37 )
  {
    left = 0;
    v107 = v31;
LABEL_35:
    p_pair1 = &grid.__pair1_;
    do
    {
      if ( left )
      {
        v43 = p_pair1 + 1;
      }
      else
      {
        p_pair1 = &grid.__pair1_;
        v43 = &grid.__pair1_;
      }
LABEL_39:
      if ( !v43->__value_.__left_ )
        goto LABEL_40;
LABEL_43:
      if ( ++v36 == v37 )
      {
        v37 = *v89;
        v36 = *v90;
        goto LABEL_45;
      }
      left = grid.__pair1_.__value_.__left_;
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)grid.__begin_node_ == &grid.__pair1_ )
        goto LABEL_35;
      v39 = grid.__pair1_.__value_.__left_;
      p_pair1 = &grid.__pair1_;
      if ( grid.__pair1_.__value_.__left_ )
      {
        do
        {
          p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v39;
          v39 = v39->__right_;
        }
        while ( v39 );
      }
      else
      {
        do
        {
          v41 = (std::__tree_node_base<void *> *)p_pair1;
          p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1[2].__value_.__left_;
        }
        while ( p_pair1->__value_.__left_ == v41 );
      }
      v42 = *v36;
    }
    while ( p_pair1[4].__value_.__left_ < *v36 );
    v43 = &grid.__pair1_;
    if ( grid.__pair1_.__value_.__left_ )
    {
      do
      {
        while ( 1 )
        {
          p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
          v44 = left[1].__left_;
          if ( v42 < v44 )
            break;
          if ( v44 >= v42 )
            goto LABEL_39;
          v43 = p_pair1 + 1;
          left = p_pair1[1].__value_.__left_;
          if ( !left )
            goto LABEL_40;
        }
        left = p_pair1->__value_.__left_;
        v43 = p_pair1;
      }
      while ( p_pair1->__value_.__left_ );
      v43 = p_pair1;
    }
    else
    {
      p_pair1 = &grid.__pair1_;
    }
LABEL_40:
    v45 = (std::__tree_node_base<void *> *)operator new(0x28u);
    v45[1].__left_ = *v36;
    *(_OWORD *)&v45->__left_ = 0;
    v45->__parent_ = &p_pair1->__value_;
    v43->__value_.__left_ = v45;
    if ( grid.__begin_node_->__left_ )
    {
      grid.__begin_node_ = grid.__begin_node_->__left_;
      v45 = v43->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(grid.__pair1_.__value_.__left_, v45);
    ++grid.__pair3_.__value_;
    v31.m128_u64[0] = v107.m128_u64[0];
    goto LABEL_43;
  }
LABEL_45:
  if ( v37 == v36 )
  {
LABEL_51:
    v62 = v91.m128_u64[0];
    _mm_storel_ps((double *)(v91.m128_u64[0] + 2872), v92);
    *(float *)(v62 + 2880) = v83;
    _mm_storel_ps((double *)(v62 + 2884), v108);
    *(float *)(v62 + 2892) = v82;
    LOBYTE(v36) = 1;
  }
  else
  {
    v31.m128_f32[0] = (float)(v31.m128_f32[0] * v31.m128_f32[0]) + (float)(v108.m128_f32[0] * v108.m128_f32[0]);
    v46 = 0;
    v47 = fsqrt((float)(v106.m128_f32[0] * v106.m128_f32[0]) + (float)((float)(v99 * v99) + (float)(v97 * v97)));
    v48 = 0;
    v46.m128_f32[0] = fsqrt((float)(v82 * v82) + v31.m128_f32[0]) / v47;
    v48.m128_f32[0] = fsqrt(
                        (float)(v102.m128_f32[0] * v102.m128_f32[0])
                      + (float)((float)(v100 * v100) + (float)(v98 * v98)))
                    / v47;
    v102 = v48;
    v107 = v46;
    v106 = _mm_shuffle_ps(v46, v46, 224);
    v49 = 0;
    v50 = 56;
    while ( 1 )
    {
      v51 = (RBX::Primitive *)v36[v49];
      v52 = RBX::PartInstance::fromPrimitive(v51);
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(v51);
      v54 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
      v55 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
      v105 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
      v104 = v55;
      point = v54;
      v56 = v91.m128_u64[0];
      v57 = *(_QWORD *)(v91.m128_u64[0] + 2752);
      v58 = v106;
      v59 = v107.m128_f32[0];
      *(float *)&v55 = *(float *)(v57 + v50) * v107.m128_f32[0];
      _mm_storel_ps((double *)&v93, _mm_mul_ps((__m128)*(unsigned __int64 *)(v57 + v50 - 8), v106));
      v94 = v55;
      *(float *)&v55 = (float)(*(float *)(v57 + v50 - 12) * v59) + v83;
      _mm_storel_ps(
        (double *)((char *)&v105 + 4),
        _mm_add_ps(_mm_mul_ps((__m128)*(unsigned __int64 *)(v57 + v50 - 20), v58), v92));
      HIDWORD(v105) = v55;
      RBX::WorldRoot::disableWeldConstraintsForPrimitive(*(RBX::WorldRoot **)(v56 + 64), v51);
      RBX::PartInstance::explicitlyDestroyImplicitSurfaceJoints(v52);
      (*((void (__fastcall **)(RBX::PartInstance *, __int128 *))v52->_vptr$EventSource + 62))(v52, &point);
      (*((void (__fastcall **)(RBX::PartInstance *, __int64 *))v52->_vptr$EventSource + 55))(v52, &v93);
      if ( (_BYTE)v101 )
      {
        v60 = RBX::PartInstance::fromPrimitive(v51);
        ContactManagerIfInWorkspaceNotWorldRoot = RBX::Workspace::getContactManagerIfInWorkspaceNotWorldRoot(v60);
        if ( ContactManagerIfInWorkspaceNotWorldRoot )
        {
          if ( RBX::ContactManager::intersectingOthers(
                 ContactManagerIfInWorkspaceNotWorldRoot,
                 v51,
                 (const std::set<RBX::Primitive *> *)&grid,
                 *(float *)&dword_2859438) )
          {
            break;
          }
        }
      }
      ++v49;
      v36 = *v90;
      v50 += 60;
      if ( v49 >= *v89 - *v90 )
        goto LABEL_51;
    }
    v64 = *v90;
    if ( *v89 != *v90 )
    {
      v92 = _mm_shuffle_ps(v102, v102, 224);
      v65 = 0;
      v66 = 56;
      do
      {
        v67 = (RBX::Primitive *)v64[v65];
        v68 = RBX::PartInstance::fromPrimitive(v67);
        v69 = RBX::Primitive::getCoordinateFrame(v67);
        v70 = *(_OWORD *)&v69->rotation.elt[0][0];
        v71 = *(_OWORD *)&v69->rotation.elt[1][1];
        v105 = *(_OWORD *)&v69->rotation.elt[2][2];
        v104 = v71;
        point = v70;
        v72 = v91.m128_u64[0];
        v73 = *(_QWORD *)(v91.m128_u64[0] + 2752);
        v74 = v92;
        v75 = v102.m128_f32[0];
        *(float *)&v71 = *(float *)(v73 + v66) * v102.m128_f32[0];
        _mm_storel_ps((double *)&v93, _mm_mul_ps((__m128)*(unsigned __int64 *)(v73 + v66 - 8), v92));
        v94 = v71;
        v76 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v73 + v66 - 20), v74);
        *(float *)&v71 = (float)(*(float *)(v73 + v66 - 12) * v75) + *(float *)(v72 + 2880);
        v77 = _mm_add_ps((__m128)*(unsigned __int64 *)(v72 + 2872), v76);
        _mm_storel_ps((double *)((char *)&v105 + 4), v77);
        HIDWORD(v105) = v71;
        RBX::WorldRoot::disableWeldConstraintsForPrimitive(*(RBX::WorldRoot **)(v72 + 64), v67);
        RBX::PartInstance::explicitlyDestroyImplicitSurfaceJoints(v68);
        (*((void (__fastcall **)(RBX::PartInstance *, __int128 *, double, float, double, double, double, double, double, double))v68->_vptr$EventSource
         + 62))(
          v68,
          &point,
          *(double *)v76.m128_u64,
          *(float *)&v71,
          *(double *)v77.m128_u64,
          *(double *)v74.m128_u64,
          v78,
          v79,
          *(double *)v31.m128_u64,
          v26);
        (*((void (__fastcall **)(RBX::PartInstance *, __int64 *))v68->_vptr$EventSource + 55))(v68, &v93);
        ++v65;
        v64 = *v90;
        v66 += 60;
      }
      while ( v65 < *v89 - *v90 );
    }
    LODWORD(v36) = 0;
  }
  std::__tree<RBX::Primitive *>::destroy(
    &grid,
    (std::__tree<RBX::Primitive *>::__node_pointer)grid.__pair1_.__value_.__left_);
  return (unsigned int)v36;
}


// Address: 0x16ee8e0 | Name: _ZNK3RBX12AdvScaleTool17cleanResizedPartsEv
void __fastcall RBX::AdvScaleTool::cleanResizedParts(const RBX::AdvScaleTool *this)
{
  __m128 v1; // xmm2
  __int64 v2; // rax
  const RBX::AdvScaleTool *v3; // r15
  float v4; // xmm1_4
  __m128 z_low; // xmm0
  __int64 v6; // rbx
  RBX::PartInstance *v7; // r13
  __int64 v8; // rax
  __int64 v9; // rbp
  __int64 i; // r14
  RBX::Instance *v11; // rdi
  volatile signed __int32 *v12; // rbx
  __int64 v13; // r15
  unsigned __int64 j; // r14
  _QWORD *px; // rax
  __int64 v16; // rbx
  __int64 v17; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v19; // rbp
  RBX::Reflection::ClassDescriptor *v20; // rax
  __int64 v21; // rbp
  RBX::Reflection::ClassDescriptor *v22; // rax
  __int64 v23; // rbp
  RBX::Reflection::ClassDescriptor *v24; // rax
  __int64 v25; // rbp
  RBX::Reflection::ClassDescriptor *v26; // rax
  G3D::Vector3 v27; // [rsp+0h] [rbp-88h] BYREF
  G3D::Vector3 value; // [rsp+10h] [rbp-78h] BYREF
  __m128 v29; // [rsp+20h] [rbp-68h]
  const RBX::AdvScaleTool *v30; // [rsp+30h] [rbp-58h]
  __int64 v31; // [rsp+38h] [rbp-50h]
  __m128 v32; // [rsp+40h] [rbp-48h]
  RBX::Vector3 PivotInPart; // 0:kr00_12.12

  v2 = *((_QWORD *)this + 362);
  if ( *((_QWORD *)this + 363) != v2 )
  {
    v3 = this;
    v4 = (float)(*((float *)this + 674) * *((float *)this + 674))
       + (float)(*((float *)this + 673) * *((float *)this + 673));
    z_low = (__m128)*((unsigned int *)this + 675);
    v1.m128_f32[0] = fsqrt(
                       (float)(*((float *)this + 723) * *((float *)this + 723))
                     + (float)((float)(*((float *)this + 722) * *((float *)this + 722))
                             + (float)(*((float *)this + 721) * *((float *)this + 721))))
                   / fsqrt((float)(z_low.m128_f32[0] * z_low.m128_f32[0]) + v4);
    v29 = v1;
    v32 = _mm_shuffle_ps(v1, v1, 224);
    v6 = 0;
    v30 = this;
    do
    {
      v7 = RBX::PartInstance::fromPrimitive(*(RBX::Primitive **)(v2 + 8 * v6));
      v8 = *((_QWORD *)v3 + 341);
      v31 = v6;
      v9 = *(_QWORD *)(v8 + 24 * v6);
      for ( i = *(_QWORD *)(v8 + 24 * v6 + 8); v9 != i; v9 += 16 )
      {
        v11 = *(RBX::Instance **)v9;
        v12 = *(volatile signed __int32 **)(v9 + 8);
        if ( v12 )
          _InterlockedAdd(v12 + 2, 1u);
        RBX::Instance::setParentInternal(v11, v7, 0);
        if ( v12 )
        {
          if ( !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
        }
      }
      (*((void (__fastcall **)(RBX::PartInstance *, __int64))v7->_vptr$EventSource + 71))(v7, 3);
      v13 = 0;
      for ( j = 0; ; ++j )
      {
        px = v7->children.object.px;
        if ( !px || j >= (__int64)(px[1] - *px) >> 4 )
          break;
        v16 = *(_QWORD *)(*px + v13);
        v17 = *(_QWORD *)(v16 + 24);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( v16
          && *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          PivotInPart = RBX::Attachment::getPivotInPart((const RBX::Attachment *)v16);
          z_low.m128_i32[0] = LODWORD(PivotInPart.x);
          z_low.m128_i32[1] = LODWORD(PivotInPart.y);
          z_low = _mm_mul_ps(z_low, v32);
          v4 = PivotInPart.z * v29.m128_f32[0];
          _mm_storel_ps((double *)&v27.x, z_low);
          v27.z = v4;
          RBX::Attachment::setPivotInPart((RBX::Attachment *)v16, &v27);
        }
        else
        {
          v19 = *(_QWORD *)(v16 + 24);
          v20 = Class_getDescriptorPtr(0);
          if ( v16
            && *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20 + 364) )
          {
            v27 = *(G3D::Vector3 *)(v16 + 152);
            v4 = v29.m128_f32[0];
            v27.x = v27.x * v29.m128_f32[0];
            v27.y = v27.y * v29.m128_f32[0];
            z_low = (__m128)LODWORD(v27.z);
            v27.z = v27.z * v29.m128_f32[0];
            RBX::DataModelMesh::setOffset((RBX::DataModelMesh *)v16, &v27);
            if ( *(_DWORD *)(v16 + 224) == 5 )
            {
              value = *(G3D::Vector3 *)(v16 + 128);
              v4 = v29.m128_f32[0];
              value.x = value.x * v29.m128_f32[0];
              value.y = value.y * v29.m128_f32[0];
              z_low = (__m128)LODWORD(value.z);
              value.z = value.z * v29.m128_f32[0];
              RBX::DataModelMesh::setScale((RBX::DataModelMesh *)v16, &value);
            }
          }
          else
          {
            v21 = *(_QWORD *)(v16 + 24);
            v22 = Class_getDescriptorPtr(0);
            if ( v16
              && *(unsigned __int16 *)(v21 + 726) - (unsigned int)*((unsigned __int16 *)v22 + 363) <= *((unsigned __int16 *)v22 + 364) )
            {
              z_low = (__m128)*(unsigned int *)(v16 + 296);
              RBX::Constraints::RodConstraint::setLength((RBX::Constraints::RodConstraint *)v16, v4);
            }
            else
            {
              v23 = *(_QWORD *)(v16 + 24);
              v24 = Class_getDescriptorPtr(0);
              if ( v16
                && *(unsigned __int16 *)(v23 + 726) - (unsigned int)*((unsigned __int16 *)v24 + 363) <= *((unsigned __int16 *)v24 + 364) )
              {
                z_low = (__m128)*(unsigned int *)(v16 + 296);
                RBX::Constraints::RopeConstraint::setLength((RBX::Constraints::RopeConstraint *)v16, v4);
              }
              else
              {
                v25 = *(_QWORD *)(v16 + 24);
                v26 = Class_getDescriptorPtr(0);
                if ( v16
                  && *(unsigned __int16 *)(v25 + 726) - (unsigned int)*((unsigned __int16 *)v26 + 363) <= *((unsigned __int16 *)v26 + 364) )
                {
                  z_low = (__m128)*(unsigned int *)(v16 + 300);
                  RBX::Constraints::SpringConstraint::setFreeLength((RBX::Constraints::SpringConstraint *)v16, v4);
                }
              }
            }
          }
        }
        v13 += 16;
      }
      v6 = v31 + 1;
      v3 = v30;
      v2 = *((_QWORD *)v30 + 362);
    }
    while ( v31 + 1 < (unsigned __int64)((*((_QWORD *)v30 + 363) - v2) >> 3) );
  }
}


// Address: 0x16eed20 | Name: _ZNK3RBX12AdvScaleTool18adjustResizeAmountENS_8NormalIdEbRf
void __fastcall RBX::AdvScaleTool::adjustResizeAmount(
        const RBX::AdvScaleTool *this,
        RBX::NormalId localNormalId,
        bool resizeFromCenter,
        float *amount)
{
  const RBX::Vector3 *v5; // rax
  __m128 v6; // xmm2
  __m128 v7; // xmm0
  float z; // xmm1_4
  RBX::Vector3 grid; // [rsp+8h] [rbp-30h] BYREF
  RBX::Vector3 point; // [rsp+18h] [rbp-20h] BYREF
  RBX::Vector3 v11; // 0:kr10_12.12
  RBX::Vector3 v12; // 0:kr24_12.12

  if ( resizeFromCenter )
    *amount = *amount + *amount;
  v5 = RBX::normalIdToVector3(localNormalId);
  v7 = (__m128)*(unsigned int *)amount;
  v6 = _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), (__m128)*(unsigned __int64 *)&v5->x);
  v7.m128_f32[0] = v7.m128_f32[0] * v5->z;
  _mm_storel_ps((double *)&point.x, v6);
  LODWORD(point.z) = v7.m128_i32[0];
  v11 = RBX::DragUtilities::getGrid();
  v7.m128_i32[0] = LODWORD(v11.x);
  v7.m128_i32[1] = LODWORD(v11.y);
  _mm_storel_ps((double *)&grid.x, v7);
  grid.z = v11.z;
  v12 = RBX::DragUtilities::toGrid(&point, &grid);
  v7.m128_i32[0] = LODWORD(v12.x);
  v7.m128_i32[1] = LODWORD(v12.y);
  z = v12.z;
  switch ( localNormalId )
  {
    case RBX::NormalId::NORM_X:
      z = v12.x;
      goto LABEL_9;
    case RBX::NormalId::NORM_Y:
      LODWORD(z) = _mm_shuffle_ps(v7, v7, 229).m128_u32[0];
      goto LABEL_9;
    case RBX::NormalId::NORM_Z:
      goto LABEL_9;
    case RBX::NormalId::NORM_X_NEG:
      goto LABEL_7;
    case RBX::NormalId::NORM_Y_NEG:
      v7.m128_i32[0] = _mm_shuffle_ps(v7, v7, 229).m128_u32[0];
LABEL_7:
      z = -v7.m128_f32[0];
      goto LABEL_9;
    case RBX::NormalId::NORM_Z_NEG:
      z = -v12.z;
LABEL_9:
      *amount = z;
      break;
    default:
      return;
  }
}


// Address: 0x16effa0 | Name: _GLOBAL__sub_I_AdvScaleTool.cpp
void __cdecl GLOBAL__sub_I_AdvScaleTool_cpp()
{
  qword_2A37270 = (__int64)boost::system::generic_category();
  qword_2A37278 = (__int64)boost::system::generic_category();
  qword_2A37280 = (__int64)boost::system::system_category();
}


