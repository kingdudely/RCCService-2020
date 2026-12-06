// Address: 0x170ab30 | Name: _Z16Class_getNamePtrPN3RBX13AdvRotateToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::AdvRotateTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A39DF0;
  if ( !qword_2A39DF0 )
  {
    result = RBX::Name::declare("AdvRotate");
    qword_2A39DF0 = result;
  }
  return result;
}


// Address: 0x170ab60 | Name: _ZNK3RBX13AdvRotateTool7getNameEv
const RBX::Name *__fastcall RBX::AdvRotateTool::getName(const RBX::AdvRotateTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A39DF0;
  if ( !qword_2A39DF0 )
  {
    result = RBX::Name::declare("AdvRotate");
    qword_2A39DF0 = result;
  }
  return result;
}


// Address: 0x170ab90 | Name: _ZN3RBX13AdvRotateTool8render2dEPNS_5AdornE
void __fastcall RBX::AdvRotateTool::render2d(RBX::AdvRotateTool *this, RBX::Adorn *adorn)
{
  __int64 v2; // rcx
  RBX::NormalId v3; // ebp
  int v4; // r15d
  float v5; // xmm1_4
  const RBX::Camera *v6; // rax
  const RBX::CoordinateFrame *v7; // rax
  float v8; // xmm1_4
  const RBX::Camera *v9; // rbp
  const G3D::Color3 *v10; // rax
  float v11; // xmm1_4
  const RBX::Camera *v12; // rax
  bool isLocal; // [rsp+1Eh] [rbp-AAh] BYREF
  bool handlingAttachments; // [rsp+1Fh] [rbp-A9h] BYREF
  RBX::Color4 color; // [rsp+20h] [rbp-A8h] BYREF
  void *ptr; // [rsp+30h] [rbp-98h]
  RBX::Extents extents; // [rsp+38h] [rbp-90h] BYREF
  G3D::Color4 size; // [rsp+50h] [rbp-78h] BYREF
  G3D::Vector3 v19; // [rsp+60h] [rbp-68h] BYREF
  RBX::CoordinateFrame location; // [rsp+70h] [rbp-58h] BYREF

  *(_QWORD *)&extents.low.x = 0x7F7FFFFF7F7FFFFFLL;
  extents.low.z = 3.4028235e38;
  *(_QWORD *)&extents.high.x = 0xFF7FFFFFFF7FFFFFLL;
  extents.high.z = -3.4028235e38;
  *(_OWORD *)&location.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&location.rotation.elt[1][1] = 0x3F800000u;
  location.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&location.translation.x, (__m128)0LL);
  location.translation.z = 0.0;
  if ( RBX::AdvTransformToolBase::getExtentsAndLocation(this, &extents, &location, &isLocal, &handlingAttachments) )
  {
    if ( !*((_BYTE *)this + 2480) )
    {
      v8 = extents.high.z - extents.low.z;
      _mm_storel_ps(
        (double *)&size.r,
        _mm_sub_ps((__m128)*(unsigned __int64 *)&extents.high.x, (__m128)*(unsigned __int64 *)&extents.low.x));
      size.b = v8;
      v9 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8));
      v10 = G3D::Color3::green();
      color.r = v10->r;
      color.g = v10->g;
      color.b = v10->b;
      color.a = 1.0;
      RBX::DrawAdorn::handles2d(
        (const G3D::Vector3 *)&size,
        &location,
        v9,
        adorn,
        RBX::HandleType::HANDLE_ROTATE,
        &color,
        1,
        63);
      if ( isLocal )
      {
        v11 = extents.high.z - extents.low.z;
        _mm_storel_ps(
          (double *)&v19.x,
          _mm_sub_ps((__m128)*(unsigned __int64 *)&extents.high.x, (__m128)*(unsigned __int64 *)&extents.low.x));
        v19.z = v11;
        v12 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8));
        color = 0;
        ptr = 0;
        LOWORD(color.r) = 19458;
        BYTE2(color.r) = 0;
        *(G3D::Color3 *)&size.r = stru_2AB7E90;
        size.a = 1.0;
        RBX::DrawAdorn::partInfoText2D(&v19, &location, v12, adorn, (const std::string *)&color, &size, 18.0, 63);
        if ( (LOBYTE(color.r) & 1) != 0 )
          operator delete(ptr);
      }
    }
    v2 = 2516;
    if ( !*((_BYTE *)this + 2480) )
      v2 = 2688;
    v3 = *(_DWORD *)((char *)this + v2);
    if ( v3 != RBX::NormalId::NORM_UNDEFINED )
    {
      v4 = RBX::DragUtilities::boxesPerStud();
      v5 = extents.high.z - extents.low.z;
      _mm_storel_ps(
        (double *)&size.r,
        _mm_sub_ps((__m128)*(unsigned __int64 *)&extents.high.x, (__m128)*(unsigned __int64 *)&extents.low.x));
      size.b = v5;
      v6 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8));
      v7 = RBX::Camera::coordinateFrame(v6);
      color.r = *((float *)&qword_2AB7E00 + 3 * (v3 % 3));
      color.g = *((float *)&qword_2AB7E00 + 3 * (v3 % 3) + 1);
      color.b = *((float *)&qword_2AB7E00 + 3 * (v3 % 3) + 2);
      color.a = 0.28;
      RBX::DrawAdorn::circularGridAtCoord(
        adorn,
        &location,
        (const G3D::Vector3 *)&size,
        &v7->translation,
        v3,
        &color,
        v4);
    }
  }
}


// Address: 0x170ae80 | Name: _ZN3RBX13AdvRotateTool13render3dAdornEPNS_5AdornE
void __fastcall RBX::AdvRotateTool::render3dAdorn(RBX::AdvRotateTool *this, RBX::Adorn *adorn)
{
  float v2; // xmm0_4
  const G3D::Color3 *v3; // rax
  __m128 x_low; // xmm0
  __m128 y_low; // xmm1
  __m128 v6; // xmm0
  const RBX::Camera *v7; // rax
  G3D::Vector3 *p_translation; // rbx
  RBX::NormalIdMask v9; // eax
  RBX::NormalId v10; // r10d
  __m128 v11; // xmm0
  __int32 v12; // xmm1_4
  __int64 *v13; // r15
  __m128 v14; // xmm1
  float v15; // xmm0_4
  __m128 v16; // xmm3
  __m128 v17; // xmm6
  __m128 v18; // xmm3
  __m128 v19; // xmm7
  __m128 v20; // xmm4
  float v21; // xmm5_4
  __m128 v22; // xmm4
  __m128 v23; // xmm1
  bool isLocal; // [rsp+Eh] [rbp-EAh] BYREF
  bool handlingAttachments; // [rsp+Fh] [rbp-E9h] BYREF
  RBX::Extents colorY; // [rsp+10h] [rbp-E8h] BYREF
  __m256i colorX; // [rsp+30h] [rbp-C8h] BYREF
  int v28; // [rsp+50h] [rbp-A8h]
  __int64 v29; // [rsp+54h] [rbp-A4h] BYREF
  int v30; // [rsp+5Ch] [rbp-9Ch]
  RBX::Color4 colorZ; // [rsp+68h] [rbp-90h] BYREF
  RBX::Extents extents; // [rsp+78h] [rbp-80h] BYREF
  RBX::Vector3 center; // [rsp+90h] [rbp-68h] BYREF
  RBX::CoordinateFrame location; // [rsp+A0h] [rbp-58h] BYREF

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
  if ( RBX::AdvTransformToolBase::getExtentsAndLocation(this, &extents, &location, &isLocal, &handlingAttachments) )
  {
    if ( !isLocal )
    {
      *(_OWORD *)colorX.m256i_i8 = 0x3F800000u;
      *(_OWORD *)&colorX.m256i_u64[2] = 0x3F800000u;
      v28 = 1065353216;
      _mm_storel_ps((double *)&v29, (__m128)0LL);
      v30 = 0;
      (*(void (__fastcall **)(RBX::Adorn *, __m256i *))(*(_QWORD *)adorn + 176LL))(adorn, &colorX);
      v2 = (float)(extents.low.z + extents.high.z) * 0.5;
      _mm_storel_ps(
        (double *)&center.x,
        _mm_mul_ps(
          _mm_add_ps((__m128)*(unsigned __int64 *)&extents.high.x, (__m128)*(unsigned __int64 *)&extents.low.x),
          *(__m128 *)&stru_3EB1B0.x));
      center.z = v2;
      *(G3D::Color3 *)colorX.m256i_i8 = *G3D::Color3::yellow();
      colorX.m256i_i32[3] = 1065353216;
      colorY.low = (RBX::Vector3)*G3D::Color3::yellow();
      colorY.high.x = 1.0;
      v3 = G3D::Color3::yellow();
      colorZ.r = v3->r;
      colorZ.g = v3->g;
      colorZ.b = v3->b;
      colorZ.a = 1.0;
      RBX::DrawAdorn::star(adorn, &center, 3.0, (const RBX::Color4 *)&colorX, (const RBX::Color4 *)&colorY, &colorZ);
      *(_QWORD *)&colorY.low.x = 0x7F7FFFFF7F7FFFFFLL;
      colorY.low.z = 3.4028235e38;
      *(_QWORD *)&colorY.high.x = 0xFF7FFFFFFF7FFFFFLL;
      colorY.high.z = -3.4028235e38;
      RBX::AdvTransformToolBase::getExtents(this, &colorY);
      *(G3D::Color3 *)&colorZ.r = stru_2AB7E90;
      colorZ.a = 1.0;
      *(RBX::Extents *)colorX.m256i_i8 = colorY;
      RBX::DrawAdorn::outlineBox(adorn, (const RBX::AABox *)&colorX, &colorZ);
    }
    x_low = (__m128)LODWORD(extents.high.x);
    y_low = (__m128)LODWORD(extents.high.y);
    x_low.m128_f32[0] = extents.high.x - extents.low.x;
    y_low.m128_f32[0] = extents.high.y - extents.low.y;
    v6 = _mm_unpacklo_ps(x_low, y_low);
    y_low.m128_f32[0] = extents.high.z - extents.low.z;
    _mm_storel_ps((double *)&colorZ.r, v6);
    LODWORD(colorZ.b) = y_low.m128_i32[0];
    v7 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8));
    p_translation = &RBX::Camera::coordinateFrame(v7)->translation;
    *(G3D::Color3 *)colorX.m256i_i8 = *G3D::Color3::green();
    colorX.m256i_i32[3] = 1065353216;
    if ( *((_BYTE *)this + 2480) )
      v9 = RBX::normalIdToMask(*((RBX::NormalId *)this + 629));
    else
      v9 = RBX::NormalIdMask::NORM_ALL_MASK;
    v10 = *((_DWORD *)this + 672);
    colorY.low = (RBX::Vector3)stru_2AB7E90;
    colorY.high.x = 1.0;
    RBX::DrawAdorn::handles3d(
      (const G3D::Vector3 *)&colorZ,
      &location,
      adorn,
      RBX::HandleType::HANDLE_ROTATE,
      p_translation,
      (const G3D::Color4 *)&colorX,
      1,
      v9,
      v10,
      (const G3D::Color4 *)&colorY);
    if ( stru_2A37248.value )
    {
      *((_DWORD *)adorn + 7) = 2;
      *(_OWORD *)colorX.m256i_i8 = 0x3F800000u;
      *(_OWORD *)&colorX.m256i_u64[2] = 0x3F800000u;
      v28 = 1065353216;
      _mm_storel_ps((double *)&v29, (__m128)0LL);
      v30 = 0;
      (*(void (__fastcall **)(RBX::Adorn *, __m256i *))(*(_QWORD *)adorn + 176LL))(adorn, &colorX);
      *(RBX::Vector4 *)&colorY.low.x = stru_3E5460;
      v11 = _mm_mul_ps((__m128)*((unsigned __int64 *)this + 312), *(__m128 *)&stru_3E4DC0.x);
      *(float *)&v12 = *((float *)this + 626) * 5.0;
      colorX.m256i_i32[2] = *((_DWORD *)this + 623);
      colorX.m256i_i64[0] = *(_QWORD *)((char *)this + 2484);
      _mm_storel_ps((double *)((char *)&colorX.m256i_i64[1] + 4), v11);
      colorX.m256i_i32[5] = v12;
      (*(void (__fastcall **)(RBX::Adorn *, __m256i *, RBX::Extents *))(*(_QWORD *)adorn + 256LL))(
        adorn,
        &colorX,
        &colorY);
      v13 = (__int64 *)((char *)this + 2604);
      v14 = (__m128)*(unsigned __int64 *)((char *)this + 2484);
      v15 = *((float *)this + 623);
      v16 = (__m128)_mm_shuffle_epi32((__m128i)v14, 229);
      v17 = _mm_sub_ps(
              (__m128)*((unsigned __int64 *)this + 326),
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v15), v16, 0), v16, 226));
      v18 = (__m128)*((unsigned __int64 *)this + 312);
      v19 = (__m128)_mm_shuffle_epi32((__m128i)v18, 229);
      v20 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)*((unsigned int *)this + 626), v19, 0), v19, 226), v17);
      v21 = (float)((float)(*((float *)this + 651) - v14.m128_f32[0]) * v18.m128_f32[0]) + v20.m128_f32[0];
      v22 = _mm_shuffle_ps(v20, v20, 229);
      v22.m128_f32[0] = v22.m128_f32[0] + v21;
      if ( v22.m128_f32[0] >= 0.0 )
      {
        v23 = _mm_add_ps(v14, _mm_mul_ps(v18, _mm_shuffle_ps(v22, v22, 224)));
        v15 = v15 + (float)(*((float *)this + 626) * v22.m128_f32[0]);
      }
      else
      {
        v23 = (__m128)*(unsigned __int64 *)((char *)this + 2484);
      }
      _mm_storel_ps((double *)colorX.m256i_i64, v23);
      *(float *)&colorX.m256i_i32[2] = v15;
      (*(void (__fastcall **)(RBX::Adorn *, __m256i *, __int64 *, RBX::Extents *))(*(_QWORD *)adorn + 152LL))(
        adorn,
        &colorX,
        v13,
        &colorY);
      colorX.m256i_i32[2] = *((_DWORD *)this + 653);
      colorX.m256i_i64[0] = *v13;
      colorX.m256i_i32[3] = 1048576000;
      (*(void (__fastcall **)(RBX::Adorn *, __m256i *, RBX::Extents *))(*(_QWORD *)adorn + 200LL))(
        adorn,
        &colorX,
        &colorY);
      *((_DWORD *)adorn + 7) = 0;
    }
  }
}


// Address: 0x170b380 | Name: _ZNK3RBX13AdvRotateTool13getNormalMaskEv
int __fastcall RBX::AdvRotateTool::getNormalMask(const RBX::AdvRotateTool *this)
{
  if ( *((_BYTE *)this + 2480) )
    return RBX::normalIdToMask(*((RBX::NormalId *)this + 629));
  else
    return 63;
}


// Address: 0x170b3a0 | Name: _ZNK3RBX13AdvRotateTool13getOverHandleERKN5boost10shared_ptrINS_11InputObjectEEERN3G3D7Vector3ERNS_8NormalIdE
bool __fastcall RBX::AdvRotateTool::getOverHandle(
        const RBX::AdvRotateTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        RBX::Vector3 *hitPointWorld,
        RBX::NormalId *normalId)
{
  __m128 v6; // xmm0
  __m128 v7; // xmm2
  float v8; // xmm4_4
  __m128 v9; // xmm0
  __m128 z_low; // xmm1
  int normalIdMask; // eax
  bool handlingAttachments; // [rsp+16h] [rbp-82h] BYREF
  bool isLocal; // [rsp+17h] [rbp-81h] BYREF
  RBX::Extents extents; // [rsp+18h] [rbp-80h] BYREF
  RBX::CoordinateFrame location; // [rsp+30h] [rbp-68h] BYREF
  RBX::RbxRay gridRay; // [rsp+60h] [rbp-38h] BYREF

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
  z_low = (__m128)LODWORD(extents.high.z);
  v6 = _mm_mul_ps(
         _mm_sub_ps((__m128)*(unsigned __int64 *)&extents.high.x, (__m128)*(unsigned __int64 *)&extents.low.x),
         *(__m128 *)&stru_3EB1B0.x);
  z_low.m128_f32[0] = (float)(extents.high.z - extents.low.z) * 0.5;
  v7 = _mm_sub_ps((__m128)0LL, v6);
  v8 = 0.0 - z_low.m128_f32[0];
  v9 = _mm_add_ps(v6, (__m128)xmmword_3E5050);
  z_low.m128_f32[0] = z_low.m128_f32[0] + 0.0;
  _mm_storel_ps((double *)&extents.low.x, v7);
  extents.low.z = v8;
  _mm_storel_ps((double *)&extents.high.x, v9);
  LODWORD(extents.high.z) = z_low.m128_i32[0];
  RBX::MouseCommand::getUnitMouseRay(&gridRay, (const RBX::MouseCommand *)this, inputObject);
  normalIdMask = *((_BYTE *)this + 2480) ? RBX::normalIdToMask(*((RBX::NormalId *)this + 629)) : 63;
  if ( !RBX::HandleHitTest::hitTestHandleLocal(
          &extents,
          &location,
          RBX::HandleType::HANDLE_ROTATE,
          &gridRay,
          hitPointWorld,
          normalId,
          v9,
          z_low,
          normalIdMask) )
    return 0;
  *((RBX::NormalId *)this + 672) = *normalId;
  return 1;
}


// Address: 0x170b500 | Name: _ZN3RBX13AdvRotateTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::PartInstance *__fastcall RBX::AdvRotateTool::onMouseDown(
        RBX::PartInstance *a1,
        RBX::AdvRotateTool *this,
        boost::shared_ptr<RBX::InputObject> *inputObject,
        __m128 a4)
{
  __m128 v5; // xmm0
  const RBX::Camera *v6; // rax
  float v7; // xmm1_4
  RBX::Vector3 v9; // [rsp+0h] [rbp-58h] BYREF
  _BYTE v10[4]; // [rsp+Ch] [rbp-4Ch] BYREF
  __m128 v11; // [rsp+10h] [rbp-48h]
  __m128 v12; // [rsp+20h] [rbp-38h]

  *(_QWORD *)&v9.x = 0;
  v9.z = 0.0;
  (*(void (__fastcall **)(RBX::AdvRotateTool *, boost::shared_ptr<RBX::InputObject> *, RBX::Vector3 *, _BYTE *))(*(_QWORD *)this + 280LL))(
    this,
    inputObject,
    &v9,
    v10);
  *(G3D::Vector2 *)a4.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
  v12 = a4;
  *(G3D::Vector2 *)a4.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
  v5 = _mm_shuffle_ps(a4, a4, 229);
  v11 = v5;
  v6 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8));
  v5.m128_u64[0] = (unsigned __int64)RBX::Camera::project(v6, &v9);
  v7 = v5.m128_f32[0] - v12.m128_f32[0];
  v5.m128_f32[0] = _mm_shuffle_ps(v5, v5, 229).m128_f32[0] - v11.m128_f32[0];
  *((float *)this + 673) = v7;
  *((_DWORD *)this + 674) = v5.m128_i32[0];
  *((_DWORD *)this + 675) = 0;
  RBX::AdvTransformToolBase::onMouseDown(a1, this, inputObject);
  return a1;
}


// Address: 0x170b5c0 | Name: _ZN3RBX13AdvRotateTool21onMouseMoveHandleDragERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::AdvRotateTool::onMouseMoveHandleDrag(
        RBX::AdvRotateTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  float v2; // xmm8_4
  __m128 v3; // xmm0
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  const RBX::Camera *v6; // rbx
  __m128 v7; // xmm3
  __m128 v8; // xmm2
  signed int v9; // eax
  signed int v10; // eax
  int v11; // eax
  __m128 v12; // xmm2
  __m128 v13; // xmm1
  __m128 v14; // xmm7
  __m128 v15; // xmm0
  __m128 y_low; // xmm6
  __m128 fEntry22; // xmm9
  __m128 v18; // xmm6
  __m128 v19; // xmm1
  __m128 v20; // xmm3
  float v21; // xmm2_4
  __m128 v22; // xmm9
  __m128 v23; // xmm9
  __m128 v24; // xmm4
  __m128 v25; // xmm4
  __m128 v26; // xmm1
  __m128 v27; // xmm9
  __m128 v28; // xmm0
  __m128 x_low; // xmm3
  float v30; // xmm1_4
  __m128 v31; // xmm7
  __m128 v32; // xmm7
  __m128 v33; // xmm4
  __m128 v34; // xmm4
  __m128 v35; // xmm0
  __m128 v36; // xmm7
  __m128 v37; // xmm2
  __m128 v38; // xmm3
  float v39; // xmm0_4
  __m128 v40; // xmm6
  __m128 v41; // xmm6
  __m128 v42; // xmm4
  __m128 v43; // xmm4
  __m128 v44; // xmm2
  float v45; // xmm0_4
  float v46; // xmm2_4
  __m128 v47; // xmm3
  float v48; // xmm1_4
  bool handlingAttachments; // [rsp+Eh] [rbp-1AAh] BYREF
  bool isLocal; // [rsp+Fh] [rbp-1A9h] BYREF
  G3D::Vector3 __normal; // [rsp+10h] [rbp-1A8h] BYREF
  RBX::Vector3 v; // [rsp+20h] [rbp-198h] BYREF
  G3D::Vector3 hit; // [rsp+30h] [rbp-188h] BYREF
  G3D::Vector3 rkAxis; // [rsp+40h] [rbp-178h] BYREF
  float rfRadians; // [rsp+4Ch] [rbp-16Ch] BYREF
  __m128 v56; // [rsp+50h] [rbp-168h]
  RBX::Matrix3 v57; // [rsp+60h] [rbp-158h] BYREF
  G3D::Matrix3 v58; // [rsp+88h] [rbp-130h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+B0h] [rbp-108h] BYREF
  RBX::CoordinateFrame location; // [rsp+E0h] [rbp-D8h] BYREF
  RBX::Extents extents; // [rsp+118h] [rbp-A0h] BYREF
  __m128 v62; // [rsp+130h] [rbp-88h]
  G3D::Plane plane; // [rsp+148h] [rbp-70h] BYREF
  RBX::RbxRay ray; // [rsp+158h] [rbp-60h] BYREF
  G3D::Matrix3 v65; // [rsp+170h] [rbp-48h] BYREF

  *(_QWORD *)&extents.low.x = 0x7F7FFFFF7F7FFFFFLL;
  extents.low.z = 3.4028235e38;
  *(_QWORD *)&extents.high.x = 0xFF7FFFFFFF7FFFFFLL;
  extents.high.z = -3.4028235e38;
  *(_OWORD *)&location.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&location.rotation.elt[1][1] = 0x3F800000u;
  location.rotation.elt[2][2] = 1.0;
  v3 = 0;
  _mm_storel_ps((double *)&location.translation.x, (__m128)0LL);
  location.translation.z = 0.0;
  isLocal = 0;
  handlingAttachments = 0;
  if ( RBX::AdvTransformToolBase::getExtentsAndLocation(this, &extents, &location, &isLocal, &handlingAttachments) )
  {
    *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
    v56 = v3;
    *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
    v4 = _mm_shuffle_ps(v3, v3, 229);
    v5 = v56;
    v5.m128_f32[0] = v56.m128_f32[0] + *((float *)this + 673);
    v56 = v5;
    v4.m128_f32[0] = v4.m128_f32[0] + *((float *)this + 674);
    v62 = v4;
    v6 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8));
    v4.m128_u64[0] = (unsigned __int64)RBX::Camera::project(v6, &location.translation);
    *(G3D::Vector3 *)&v58.elt[0][0] = location.translation;
    v58.elt[1][2] = *((float *)this + 626);
    *(_QWORD *)&v58.elt[1][0] = *((_QWORD *)this + 312);
    *(_QWORD *)((char *)this + 2500) = *(_QWORD *)&v58.elt[1][1];
    *(_QWORD *)((char *)this + 2484) = *(_QWORD *)&v58.elt[0][0];
    *((_DWORD *)this + 623) = LODWORD(v58.elt[0][2]);
    *((_DWORD *)this + 624) = LODWORD(v58.elt[1][0]);
    v7 = v56;
    v7.m128_f32[0] = (float)((float)(v56.m128_f32[0] - v4.m128_f32[0]) * 0.5) + v4.m128_f32[0];
    v4.m128_f32[0] = _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
    v8 = v62;
    v8.m128_f32[0] = (float)((float)(v62.m128_f32[0] - v4.m128_f32[0]) * 0.5) + v4.m128_f32[0];
    RBX::Camera::worldRay((RBX::Camera *)&ray, v7, v8, (__m128)0LL, (__int64)v6);
    v9 = *((_DWORD *)this + 628);
    v4.m128_f32[0] = (float)v9 * *((float *)this + 626);
    _mm_storel_ps(
      (double *)&__normal.x,
      _mm_mul_ps(
        _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v9), 80)),
        (__m128)*((unsigned __int64 *)this + 312)));
    LODWORD(__normal.z) = v4.m128_i32[0];
    *(_QWORD *)&hit.x = 0;
    hit.z = 0.0;
    G3D::Plane::Plane(&plane, &__normal, &location.translation);
    RBX::Math::intersectRayPlane(&ray, &plane, &hit);
    *((G3D::Vector3 *)this + 217) = hit;
    v10 = *((_DWORD *)this + 628);
    v7.m128_f32[0] = (float)v10 * (float)(hit.z - location.translation.z);
    _mm_storel_ps(
      (double *)&v.x,
      _mm_mul_ps(
        _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v10), 80)),
        _mm_sub_ps((__m128)*(unsigned __int64 *)&hit.x, (__m128)*(unsigned __int64 *)&location.translation.x)));
    LODWORD(v.z) = v7.m128_i32[0];
    if ( !RBX::Math::isNanInfVector3(&v) )
    {
      v11 = *((_DWORD *)this + 627);
      if ( v11 == 2 )
      {
        y_low = (__m128)LODWORD(__normal.y);
        v2 = 1.0;
        v27 = (__m128)0x3F800000u;
        v27.m128_f32[0] = 1.0
                        / fsqrt(
                            (float)(__normal.z * __normal.z)
                          + (float)((float)(y_low.m128_f32[0] * y_low.m128_f32[0]) + (float)(__normal.x * __normal.x)));
        y_low.m128_f32[0] = __normal.y * v27.m128_f32[0];
        fEntry22 = _mm_mul_ps(
                     _mm_shuffle_ps(v27, v27, 224),
                     _mm_unpacklo_ps((__m128)LODWORD(__normal.z), (__m128)LODWORD(__normal.x)));
        v28 = _mm_shuffle_ps(fEntry22, fEntry22, 229);
        v12 = _mm_shuffle_ps(_mm_shuffle_ps(y_low, v28, 0), v28, 226);
        x_low = (__m128)LODWORD(v.x);
        v30 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v.y, 229).m128i_i32;
        v31 = (__m128)0x3F800000u;
        v31.m128_f32[0] = 1.0
                        / fsqrt(
                            (float)(v30 * v30)
                          + (float)((float)(v.y * v.y) + (float)(x_low.m128_f32[0] * x_low.m128_f32[0])));
        x_low.m128_f32[0] = v.x * v31.m128_f32[0];
        v32 = _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), (__m128)*(unsigned __int64 *)&v.y);
        v13 = _mm_unpacklo_ps(x_low, v32);
        v33 = _mm_mul_ps(fEntry22, v32);
        v28.m128_f32[0] = v28.m128_f32[0] * v32.m128_f32[0];
        v14 = _mm_shuffle_ps(v32, v32, 229);
        v34 = _mm_sub_ps(
                v33,
                _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(x_low, v14, 0), v14, 226), _mm_unpacklo_ps(y_low, fEntry22)));
        y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * x_low.m128_f32[0]) - v28.m128_f32[0];
        x_low.m128_f32[0] = _mm_shuffle_ps(v34, v34, 229).m128_f32[0];
        v35 = (__m128)0x3F800000u;
        v35.m128_f32[0] = 1.0
                        / fsqrt(
                            (float)(y_low.m128_f32[0] * y_low.m128_f32[0])
                          + (float)((float)(x_low.m128_f32[0] * x_low.m128_f32[0])
                                  + (float)(v34.m128_f32[0] * v34.m128_f32[0])));
        y_low.m128_f32[0] = y_low.m128_f32[0] * v35.m128_f32[0];
        v15 = _mm_mul_ps(_mm_shuffle_ps(v35, v35, 224), v34);
      }
      else if ( v11 == 1 )
      {
        fEntry22 = (__m128)LODWORD(__normal.y);
        v2 = 1.0;
        v36 = (__m128)0x3F800000u;
        v36.m128_f32[0] = 1.0
                        / fsqrt(
                            (float)(__normal.z * __normal.z)
                          + (float)((float)(fEntry22.m128_f32[0] * fEntry22.m128_f32[0])
                                  + (float)(__normal.x * __normal.x)));
        fEntry22.m128_f32[0] = __normal.y * v36.m128_f32[0];
        v14 = _mm_mul_ps(
                _mm_shuffle_ps(v36, v36, 224),
                _mm_unpacklo_ps((__m128)LODWORD(__normal.z), (__m128)LODWORD(__normal.x)));
        v37 = _mm_shuffle_ps(v14, v14, 229);
        v13 = _mm_shuffle_ps(_mm_shuffle_ps(fEntry22, v37, 0), v37, 226);
        v38 = (__m128)LODWORD(v.x);
        v39 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v.y, 229).m128i_i32;
        v40 = (__m128)0x3F800000u;
        v40.m128_f32[0] = 1.0
                        / fsqrt(
                            (float)(v39 * v39)
                          + (float)((float)(v.y * v.y) + (float)(v38.m128_f32[0] * v38.m128_f32[0])));
        v38.m128_f32[0] = v.x * v40.m128_f32[0];
        v41 = _mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), (__m128)*(unsigned __int64 *)&v.y);
        v15 = _mm_unpacklo_ps(v38, v41);
        v42 = _mm_mul_ps(v14, v41);
        v37.m128_f32[0] = v37.m128_f32[0] * v41.m128_f32[0];
        y_low = _mm_shuffle_ps(v41, v41, 229);
        v43 = _mm_sub_ps(
                v42,
                _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v38, y_low, 0), y_low, 226), _mm_unpacklo_ps(fEntry22, v14)));
        fEntry22.m128_f32[0] = (float)(fEntry22.m128_f32[0] * v38.m128_f32[0]) - v37.m128_f32[0];
        v38.m128_f32[0] = _mm_shuffle_ps(v43, v43, 229).m128_f32[0];
        v44 = (__m128)0x3F800000u;
        v44.m128_f32[0] = 1.0
                        / fsqrt(
                            (float)(fEntry22.m128_f32[0] * fEntry22.m128_f32[0])
                          + (float)((float)(v38.m128_f32[0] * v38.m128_f32[0])
                                  + (float)(v43.m128_f32[0] * v43.m128_f32[0])));
        fEntry22.m128_f32[0] = fEntry22.m128_f32[0] * v44.m128_f32[0];
        v12 = _mm_mul_ps(_mm_shuffle_ps(v44, v44, 224), v43);
      }
      else
      {
        v12 = 0;
        v13 = 0;
        v14.m128_i32[0] = 0;
        v15 = 0;
        y_low.m128_i32[0] = 0;
        fEntry22.m128_i32[0] = 0;
        if ( !v11 )
        {
          v14 = (__m128)LODWORD(__normal.y);
          v2 = 1.0;
          v18 = (__m128)0x3F800000u;
          v18.m128_f32[0] = 1.0
                          / fsqrt(
                              (float)(__normal.z * __normal.z)
                            + (float)((float)(v14.m128_f32[0] * v14.m128_f32[0]) + (float)(__normal.x * __normal.x)));
          v14.m128_f32[0] = __normal.y * v18.m128_f32[0];
          y_low = _mm_mul_ps(
                    _mm_shuffle_ps(v18, v18, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(__normal.z), (__m128)LODWORD(__normal.x)));
          v19 = _mm_shuffle_ps(y_low, y_low, 229);
          v15 = _mm_shuffle_ps(_mm_shuffle_ps(v14, v19, 0), v19, 226);
          v20 = (__m128)LODWORD(v.x);
          v21 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v.y, 229).m128i_i32;
          v22 = (__m128)0x3F800000u;
          v22.m128_f32[0] = 1.0
                          / fsqrt(
                              (float)(v21 * v21)
                            + (float)((float)(v.y * v.y) + (float)(v20.m128_f32[0] * v20.m128_f32[0])));
          v20.m128_f32[0] = v.x * v22.m128_f32[0];
          v23 = _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), (__m128)*(unsigned __int64 *)&v.y);
          v12 = _mm_unpacklo_ps(v20, v23);
          v24 = _mm_mul_ps(y_low, v23);
          v19.m128_f32[0] = v19.m128_f32[0] * v23.m128_f32[0];
          fEntry22 = _mm_shuffle_ps(v23, v23, 229);
          v25 = _mm_sub_ps(
                  v24,
                  _mm_mul_ps(
                    _mm_shuffle_ps(_mm_shuffle_ps(v20, fEntry22, 0), fEntry22, 226),
                    _mm_unpacklo_ps(v14, y_low)));
          v14.m128_f32[0] = (float)(v14.m128_f32[0] * v20.m128_f32[0]) - v19.m128_f32[0];
          v20.m128_f32[0] = _mm_shuffle_ps(v25, v25, 229).m128_f32[0];
          v26 = (__m128)0x3F800000u;
          v26.m128_f32[0] = 1.0
                          / fsqrt(
                              (float)(v14.m128_f32[0] * v14.m128_f32[0])
                            + (float)((float)(v20.m128_f32[0] * v20.m128_f32[0])
                                    + (float)(v25.m128_f32[0] * v25.m128_f32[0])));
          v14.m128_f32[0] = v14.m128_f32[0] * v26.m128_f32[0];
          v13 = _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), v25);
        }
      }
      G3D::Matrix3::Matrix3(
        &v58,
        v13.m128_f32[0],
        v12.m128_f32[0],
        _mm_shuffle_ps(v15, v15, 229).m128_f32[0],
        _mm_shuffle_ps(v13, v13, 229).m128_f32[0],
        _mm_shuffle_ps(v12, v12, 229).m128_f32[0],
        y_low.m128_f32[0],
        v14.m128_f32[0],
        v2,
        fEntry22.m128_f32[0]);
      G3D::Matrix3::inverse(&rkMatrix, 0.000001);
      G3D::Matrix3::operator*(&v65, &v58, &rkMatrix);
      *(_QWORD *)&rkAxis.x = 0;
      rkAxis.z = 0.0;
      G3D::Matrix3::toAxisAngle(&v65, &rkAxis, &rfRadians);
      v45 = RBX::DragUtilities::snapRotationAngle(rfRadians, v13.m128_f32[0]);
      if ( v45 > 0.001 )
      {
        v56.m128_f32[0] = v45;
        RBX::DragUtilities::sanitizeVector3(&rkAxis);
        v46 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&rkAxis.x, 229).m128i_i32;
        v47 = (__m128)0x3F800000u;
        v47.m128_f32[0] = 1.0
                        / fsqrt((float)(rkAxis.z * rkAxis.z) + (float)((float)(v46 * v46) + (float)(rkAxis.x * rkAxis.x)));
        v48 = rkAxis.z * v47.m128_f32[0];
        _mm_storel_ps((double *)&v57, _mm_mul_ps(_mm_shuffle_ps(v47, v47, 224), (__m128)*(unsigned __int64 *)&rkAxis.x));
        v57.elt[0][2] = v48;
        G3D::Matrix3::fromAxisAngleFast(&rkMatrix, (const G3D::Vector3 *)&v57, v56.m128_f32[0]);
        RBX::MegaDragger::rotateDragParts(&v57, *((RBX::MegaDragger **)this + 324), &rkMatrix, unk_285C049);
        rkMatrix = v57;
        RBX::Math::projectRotationToRotationAroundAxis(&v57, &rkMatrix, &__normal);
        rkMatrix = v57;
        G3D::Matrix3::operator*=((G3D::Matrix3 *)((char *)this + 2616), &rkMatrix);
        RBX::Math::orthonormalizeIfNecessary((RBX::Matrix3 *)((char *)this + 2616));
      }
    }
  }
}


// Address: 0x170bdd0 | Name: _ZNK3RBX13AdvRotateTool35getExtentsAndLocationForAttachmentsERKNSt3__16vectorIPNS_10AttachmentENS1_9allocatorIS4_EEEERNS_7ExtentsERN3G3D15CoordinateFrameERb
bool __fastcall RBX::AdvRotateTool::getExtentsAndLocationForAttachments(
        const RBX::AdvRotateTool *this,
        const RBX::Attachments *attachments,
        RBX::Extents *extents,
        RBX::CoordinateFrame *location,
        bool *isLocal)
{
  const RBX::Attachment **v6; // rax
  __int128 v8; // xmm0
  RBX::CoordinateFrame *v9; // r14
  __int128 v10; // xmm0
  RBX::CoordinateFrame v12; // [rsp+0h] [rbp-48h] BYREF

  v6 = *(const RBX::Attachment ***)attachments;
  if ( *((_QWORD *)attachments + 1) - *(_QWORD *)attachments != 8 )
    return 0;
  *isLocal = unk_285C038;
  RBX::Attachment::getFrameInWorld(&v12, *v6);
  location->rotation.elt[2][2] = v12.rotation.elt[2][2];
  v8 = *(_OWORD *)&v12.rotation.elt[0][0];
  *(_OWORD *)&location->rotation.elt[1][1] = *(_OWORD *)&v12.rotation.elt[1][1];
  *(_OWORD *)&location->rotation.elt[0][0] = v8;
  location->translation = v12.translation;
  v9 = (RBX::CoordinateFrame *)((char *)this + 2616);
  if ( *isLocal )
    v9 = location;
  location->rotation.elt[2][2] = v9->rotation.elt[2][2];
  v10 = *(_OWORD *)&v9->rotation.elt[0][0];
  *(_OWORD *)&location->rotation.elt[1][1] = *(_OWORD *)&v9->rotation.elt[1][1];
  *(_OWORD *)&location->rotation.elt[0][0] = v10;
  return 1;
}


// Address: 0x170be70 | Name: _ZNK3RBX13AdvRotateTool26getLocalExtentsAndLocationERKN3G3D15CoordinateFrameERKNSt3__16vectorIPNS_9PrimitiveENS5_9allocatorIS8_EEEERNS_7ExtentsERS2_
void __fastcall RBX::AdvRotateTool::getLocalExtentsAndLocation(
        const RBX::AdvRotateTool *this,
        const RBX::CoordinateFrame *guideCoordinateFrame,
        const RBX::Primitives *primitives,
        RBX::Extents *extents,
        RBX::CoordinateFrame *location)
{
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __m128 v9; // xmm2
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  __m128 v12; // xmm3
  RBX::Extents newExtents; // [rsp+20h] [rbp-78h] BYREF
  G3D::Matrix3 v14[2]; // [rsp+40h] [rbp-58h] BYREF

  RBX::Dragger::computeExtentsRelative(
    (RBX::Extents *)v14,
    (const std::vector<RBX::Primitive *> *)primitives,
    guideCoordinateFrame);
  newExtents = *(RBX::Extents *)&v14[0].elt[0][0];
  if ( !*((_BYTE *)this + 2676) || !RBX::Extents::fuzzyEquals(&newExtents, (const RBX::Extents *)((char *)this + 2652)) )
    RBX::AdvTransformToolBase::initializeExtents(this, newExtents);
  *(_QWORD *)&extents->high.y = *(_QWORD *)((char *)this + 2668);
  *(_OWORD *)&extents->low.x = *(_OWORD *)((char *)this + 2652);
  if ( *((_BYTE *)this + 2480) )
  {
    G3D::Matrix3::operator*(v14, (const G3D::Matrix3 *)((char *)this + 2616), (const G3D::Matrix3 *)this + 70);
  }
  else
  {
    v14[0].elt[2][2] = guideCoordinateFrame->rotation.elt[2][2];
    v7 = *(_OWORD *)&guideCoordinateFrame->rotation.elt[0][0];
    *(_OWORD *)&v14[0].elt[1][1] = *(_OWORD *)&guideCoordinateFrame->rotation.elt[1][1];
    *(_OWORD *)&v14[0].elt[0][0] = v7;
  }
  location->rotation.elt[2][2] = v14[0].elt[2][2];
  v8 = *(_OWORD *)&v14[0].elt[0][0];
  *(_OWORD *)&location->rotation.elt[1][1] = *(_OWORD *)&v14[0].elt[1][1];
  *(_OWORD *)&location->rotation.elt[0][0] = v8;
  v9 = (__m128)*((unsigned int *)this + 663);
  v10 = (__m128)*((unsigned int *)this + 664);
  v11 = (__m128)*((unsigned int *)this + 665);
  v9.m128_f32[0] = (float)(v9.m128_f32[0] + *((float *)this + 666)) * 0.5;
  v10.m128_f32[0] = (float)(v10.m128_f32[0] + *((float *)this + 667)) * 0.5;
  v11.m128_f32[0] = (float)(v11.m128_f32[0] + *((float *)this + 668)) * 0.5;
  v12 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&guideCoordinateFrame->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v11, v11, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(guideCoordinateFrame->rotation.elt[0][2]),
                (__m128)LODWORD(guideCoordinateFrame->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v10, v10, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(guideCoordinateFrame->rotation.elt[0][1]),
                  (__m128)LODWORD(guideCoordinateFrame->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v9, v9, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(guideCoordinateFrame->rotation.elt[0][0]),
                  (__m128)LODWORD(guideCoordinateFrame->rotation.elt[1][0]))))));
  v11.m128_f32[0] = (float)((float)(v11.m128_f32[0] * guideCoordinateFrame->rotation.elt[2][2])
                          + (float)((float)(v10.m128_f32[0] * guideCoordinateFrame->rotation.elt[2][1])
                                  + (float)(v9.m128_f32[0] * guideCoordinateFrame->rotation.elt[2][0])))
                  + guideCoordinateFrame->translation.z;
  _mm_storel_ps((double *)&location->translation.x, v12);
  LODWORD(location->translation.z) = v11.m128_i32[0];
}


// Address: 0x170c060 | Name: _ZNK3RBX13AdvRotateTool29getNonLocalExtentsAndLocationERKNSt3__16vectorIPNS_9PrimitiveENS1_9allocatorIS4_EEEERNS_7ExtentsERN3G3D15CoordinateFrameE
void __fastcall RBX::AdvRotateTool::getNonLocalExtentsAndLocation(
        const RBX::AdvRotateTool *this,
        const RBX::Primitives *primitives,
        RBX::Extents *extents,
        RBX::CoordinateFrame *location)
{
  RBX::PartInstance *v6; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __m128 v10; // xmm2
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  __m128 v13; // xmm3
  RBX::CoordinateFrame relativeFrame; // [rsp+20h] [rbp-88h] BYREF
  RBX::Extents newExtents; // [rsp+50h] [rbp-58h] BYREF
  RBX::Extents v16; // [rsp+70h] [rbp-38h] BYREF

  *(_QWORD *)&newExtents.low.x = 0x7F7FFFFF7F7FFFFFLL;
  newExtents.low.z = 3.4028235e38;
  *(_QWORD *)&newExtents.high.x = 0xFF7FFFFFFF7FFFFFLL;
  newExtents.high.z = -3.4028235e38;
  *(_OWORD *)&relativeFrame.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&relativeFrame.rotation.elt[1][1] = 0x3F800000u;
  relativeFrame.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&relativeFrame.translation.x, (__m128)0LL);
  relativeFrame.translation.z = 0.0;
  v6 = RBX::Dragger::computePrimaryPart((const std::vector<RBX::Primitive *> *)primitives);
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v6);
  relativeFrame.rotation.elt[2][2] = CoordinateFrame->rotation.elt[2][2];
  v8 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)&relativeFrame.rotation.elt[1][1] = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  *(_OWORD *)&relativeFrame.rotation.elt[0][0] = v8;
  relativeFrame.translation = CoordinateFrame->translation;
  RBX::Dragger::computeExtentsRelative(&v16, (const std::vector<RBX::Primitive *> *)primitives, &relativeFrame);
  newExtents = v16;
  if ( !*((_BYTE *)this + 2676) || !RBX::Extents::fuzzyEquals(&newExtents, (const RBX::Extents *)((char *)this + 2652)) )
    RBX::AdvTransformToolBase::initializeExtents(this, newExtents);
  *(_QWORD *)&extents->high.y = *(_QWORD *)((char *)this + 2668);
  *(_OWORD *)&extents->low.x = *(_OWORD *)((char *)this + 2652);
  location->rotation.elt[2][2] = *((float *)this + 662);
  v9 = *(_OWORD *)((char *)this + 2616);
  *(_OWORD *)&location->rotation.elt[1][1] = *(_OWORD *)((char *)this + 2632);
  *(_OWORD *)&location->rotation.elt[0][0] = v9;
  v10 = (__m128)*((unsigned int *)this + 663);
  v11 = (__m128)*((unsigned int *)this + 664);
  v12 = (__m128)*((unsigned int *)this + 665);
  v10.m128_f32[0] = (float)(v10.m128_f32[0] + *((float *)this + 666)) * 0.5;
  v11.m128_f32[0] = (float)(v11.m128_f32[0] + *((float *)this + 667)) * 0.5;
  v12.m128_f32[0] = (float)(v12.m128_f32[0] + *((float *)this + 668)) * 0.5;
  v13 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&relativeFrame.translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v12, v12, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(relativeFrame.rotation.elt[0][2]),
                (__m128)LODWORD(relativeFrame.rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v11, v11, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(relativeFrame.rotation.elt[0][1]),
                  (__m128)LODWORD(relativeFrame.rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v10, v10, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(relativeFrame.rotation.elt[0][0]),
                  (__m128)LODWORD(relativeFrame.rotation.elt[1][0]))))));
  v12.m128_f32[0] = (float)((float)(v12.m128_f32[0] * relativeFrame.rotation.elt[2][2])
                          + (float)((float)(v11.m128_f32[0] * relativeFrame.rotation.elt[2][1])
                                  + (float)(v10.m128_f32[0] * relativeFrame.rotation.elt[2][0])))
                  + relativeFrame.translation.z;
  _mm_storel_ps((double *)&location->translation.x, v13);
  LODWORD(location->translation.z) = v12.m128_i32[0];
}


// Address: 0x170c4e0 | Name: _GLOBAL__sub_I_AdvRotateTool.cpp
void __cdecl GLOBAL__sub_I_AdvRotateTool_cpp()
{
  qword_2A39DD8 = (__int64)boost::system::generic_category();
  qword_2A39DE0 = (__int64)boost::system::generic_category();
  qword_2A39DE8 = (__int64)boost::system::system_category();
}


