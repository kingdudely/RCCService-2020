// Address: 0x16f9220 | Name: _ZN3RBX13HandleHitTest18hitTestHandleLocalERKNS_7ExtentsERKN3G3D15CoordinateFrameENS_10HandleTypeERKNS_6RbxRayERNS4_7Vector3ERNS_8NormalIdEi
char __fastcall RBX::HandleHitTest::hitTestHandleLocal(
        const RBX::Extents *localExtents,
        const RBX::CoordinateFrame *location,
        RBX::HandleType handleType,
        const RBX::RbxRay *gridRay,
        RBX::Vector3 *hitPointWorld,
        RBX::NormalId *localNormalId,
        __m128 a7,
        __m128 a8,
        int normalIdMask)
{
  const RBX::Extents *v11; // r12
  G3D::Vector3 *p_m_direction; // r13
  G3D::Vector3 *p_handlePos; // rax
  RBX::NormalId v14; // r15d
  __m128 v16; // xmm4
  __m128 v17; // xmm0
  __m128 v18; // xmm2
  float v19; // xmm1_4
  const RBX::Vector3 *v20; // rax
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  __m128 z_low; // xmm6
  RBX::ClientAppSettings *v24; // rax
  __m128 v25; // xmm4
  __m128 v26; // xmm2
  float v27; // xmm1_4
  _QWORD *v28; // rdx
  _QWORD *v29; // rcx
  _QWORD *p_x; // rcx
  __int64 v32; // rax
  __int64 *v33; // rdx
  char v34; // [rsp+4h] [rbp-E4h]
  G3D::Vector3 v35; // [rsp+8h] [rbp-E0h] BYREF
  RBX::Vector3 handlePos; // [rsp+18h] [rbp-D0h] BYREF
  unsigned __int64 v37; // [rsp+28h] [rbp-C0h]
  RBX::NormalId *v38; // [rsp+30h] [rbp-B8h]
  RBX::Vector3 *v39; // [rsp+38h] [rbp-B0h]
  double v40; // [rsp+40h] [rbp-A8h]
  RBX::HandleType v41; // [rsp+4Ch] [rbp-9Ch]
  G3D::Vector3 *v42; // [rsp+50h] [rbp-98h]
  const RBX::Extents *v43; // [rsp+58h] [rbp-90h]
  G3D::Vector3 _p2; // [rsp+60h] [rbp-88h] BYREF
  G3D::Capsule capsule; // [rsp+70h] [rbp-78h] BYREF
  __m128 v46; // [rsp+90h] [rbp-58h]
  __m128 v47; // [rsp+A0h] [rbp-48h]
  RBX::Vector3 v48; // 0:kr00_12.12
  RBX::Vector3 v49; // 0:kr14_12.12

  v38 = localNormalId;
  v39 = hitPointWorld;
  v11 = localExtents;
  v40 = G3D::inf();
  p_m_direction = &gridRay->m_direction;
  p_handlePos = &v35;
  if ( handleType == RBX::HandleType::HANDLE_ROTATE )
    p_handlePos = &handlePos;
  v42 = p_handlePos;
  v34 = 0;
  v14 = RBX::NormalId::NORM_X;
  v43 = localExtents;
  v41 = handleType;
  while ( 1 )
  {
    if ( !_bittest(&normalIdMask, v14) )
      goto LABEL_15;
    if ( handleType == RBX::HandleType::HANDLE_MOVE )
    {
      v48 = RBX::DrawAdorn::handlePosInObject(&gridRay->m_origin, v11, RBX::HandleType::HANDLE_MOVE, v14);
      a7.m128_i32[0] = LODWORD(v48.x);
      a7.m128_i32[1] = LODWORD(v48.y);
      a8.m128_i32[0] = LODWORD(v48.z);
      v16 = a7;
      v17 = _mm_shuffle_ps(a7, a7, 229);
      v18 = _mm_add_ps(
              (__m128)*(unsigned __int64 *)&location->translation.x,
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(a8, a8, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(location->rotation.elt[0][2]),
                    (__m128)LODWORD(location->rotation.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(location->rotation.elt[0][1]),
                      (__m128)LODWORD(location->rotation.elt[1][1])),
                    v17),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v16, v16, 224),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(location->rotation.elt[0][0]),
                      (__m128)LODWORD(location->rotation.elt[1][0]))))));
      v19 = (float)((float)(v48.z * location->rotation.elt[2][2])
                  + (float)((float)(location->rotation.elt[2][1] * v17.m128_f32[0])
                          + (float)(location->rotation.elt[2][0] * v48.x)))
          + location->translation.z;
      _mm_storel_ps((double *)&handlePos.x, v18);
      handlePos.z = v19;
      LODWORD(v37) = RBX::DrawAdorn::scaleHandleRelativeToCamera(
                       &gridRay->m_origin,
                       RBX::HandleType::HANDLE_MOVE,
                       &handlePos);
      v20 = RBX::normalIdToVector3(v14);
      x_low = (__m128)LODWORD(v20->x);
      x_low.m128_f32[0] = x_low.m128_f32[0] * *(float *)&v37;
      y_low = (__m128)LODWORD(v20->y);
      y_low.m128_f32[0] = y_low.m128_f32[0] * *(float *)&v37;
      z_low = (__m128)LODWORD(v20->z);
      z_low.m128_f32[0] = z_low.m128_f32[0] * *(float *)&v37;
      v47 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(z_low, z_low, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(location->rotation.elt[0][2]),
                  (__m128)LODWORD(location->rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(y_low, y_low, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(location->rotation.elt[0][1]),
                    (__m128)LODWORD(location->rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(x_low, x_low, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(location->rotation.elt[0][0]),
                    (__m128)LODWORD(location->rotation.elt[1][0])))));
      z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * location->rotation.elt[2][2])
                        + (float)((float)(y_low.m128_f32[0] * location->rotation.elt[2][1])
                                + (float)(x_low.m128_f32[0] * location->rotation.elt[2][0]));
      v46 = z_low;
      v24 = RBX::ClientAppSettings::singleton();
      a7 = (__m128)(unsigned int)v37;
      a7.m128_f32[0] = *(float *)&v37 * (float)((float)*((int *)v24 + 37) / 100.0);
      *(_QWORD *)&v35.x = 0;
      v35.z = 0.0;
      v18.m128_f32[0] = v46.m128_f32[0] + handlePos.z;
      _mm_storel_ps((double *)&_p2.x, _mm_add_ps((__m128)*(unsigned __int64 *)&handlePos.x, v47));
      LODWORD(_p2.z) = v18.m128_i32[0];
      G3D::Capsule::Capsule(&capsule, &handlePos, &_p2, a7.m128_f32[0]);
      a8 = 0;
      *(double *)a8.m128_u64 = G3D::CollisionDetection::collisionTimeForMovingPointFixedCapsule(
                                 &gridRay->m_origin,
                                 p_m_direction,
                                 &capsule,
                                 &v35,
                                 &stru_2AD5994);
      if ( stru_2A38340.value )
      {
        a7 = (__m128)*(unsigned __int64 *)&v40;
        if ( v40 > *(double *)a8.m128_u64 )
        {
          *v38 = v14;
          *v39 = v35;
          v34 = 1;
          v40 = *(double *)a8.m128_u64;
        }
      }
      else
      {
        v37 = a8.m128_u64[0];
        if ( G3D::inf() != *(double *)a8.m128_u64 )
        {
          *v38 = v14;
          p_x = (_QWORD *)&v39->x;
          v39->z = v35.z;
          v32 = *(_QWORD *)&v35.x;
          goto LABEL_19;
        }
      }
      v11 = v43;
      handleType = v41;
      goto LABEL_15;
    }
    v49 = RBX::DrawAdorn::handlePosInObject(&gridRay->m_origin, v11, handleType, v14);
    a7.m128_i32[0] = LODWORD(v49.x);
    a7.m128_i32[1] = LODWORD(v49.y);
    a8.m128_i32[0] = LODWORD(v49.z);
    v25 = a7;
    a7 = _mm_shuffle_ps(a7, a7, 229);
    v26 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&location->translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(a8, a8, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(location->rotation.elt[0][2]),
                  (__m128)LODWORD(location->rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(location->rotation.elt[0][1]),
                    (__m128)LODWORD(location->rotation.elt[1][1])),
                  a7),
                _mm_mul_ps(
                  _mm_shuffle_ps(v25, v25, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(location->rotation.elt[0][0]),
                    (__m128)LODWORD(location->rotation.elt[1][0]))))));
    v27 = (float)((float)(v49.z * location->rotation.elt[2][2])
                + (float)((float)(location->rotation.elt[2][1] * a7.m128_f32[0])
                        + (float)(location->rotation.elt[2][0] * v49.x)))
        + location->translation.z;
    _mm_storel_ps((double *)&handlePos.x, v26);
    handlePos.z = v27;
    a7.m128_f32[0] = RBX::DrawAdorn::scaleHandleRelativeToCamera(&gridRay->m_origin, handleType, &handlePos);
    *(_QWORD *)&v35.x = 0;
    v35.z = 0.0;
    capsule.p1 = handlePos;
    LODWORD(capsule.p2.x) = a7.m128_i32[0];
    a8 = 0;
    *(double *)a8.m128_u64 = G3D::CollisionDetection::collisionTimeForMovingPointFixedSphere(
                               &gridRay->m_origin,
                               p_m_direction,
                               (const G3D::Sphere *)&capsule,
                               &v35,
                               &stru_2AD5994,
                               0);
    if ( stru_2A38340.value )
    {
      a7 = (__m128)*(unsigned __int64 *)&v40;
      if ( v40 > *(double *)a8.m128_u64 )
      {
        *v38 = v14;
        v28 = (_QWORD *)&v42->x;
        v29 = (_QWORD *)&v39->x;
        v39->z = v42->z;
        *v29 = *v28;
        v34 = 1;
        v40 = *(double *)a8.m128_u64;
      }
      goto LABEL_15;
    }
    v37 = a8.m128_u64[0];
    if ( G3D::inf() != *(double *)a8.m128_u64 )
      break;
LABEL_15:
    if ( (unsigned int)++v14 >= RBX::NormalId::NORM_UNDEFINED )
      return v34 & 1;
  }
  *v38 = v14;
  v33 = (__int64 *)v42;
  p_x = (_QWORD *)&v39->x;
  v39->z = v42->z;
  v32 = *v33;
LABEL_19:
  *p_x = v32;
  return 1;
}


// Address: 0x16f96b0 | Name: _GLOBAL__sub_I_HitTest.cpp
void __cdecl GLOBAL__sub_I_HitTest_cpp()
{
  qword_2A38328 = (__int64)boost::system::generic_category();
  qword_2A38330 = (__int64)boost::system::generic_category();
  qword_2A38338 = (__int64)boost::system::system_category();
  stru_2A38340.value = 0;
  stru_2A38340.name = "FindClosestHandleHitTestFixEnabled";
  dword_2A38350 = FLog::RegisterFlag(
                    "FindClosestHandleHitTestFixEnabled",
                    &stru_2A38340,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


