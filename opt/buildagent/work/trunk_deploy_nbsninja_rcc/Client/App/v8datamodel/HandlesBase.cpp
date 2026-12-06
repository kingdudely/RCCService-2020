// Address: 0x180e590 | Name: _ZN3RBX11HandlesBaseC2EPKc
void __fastcall RBX::HandlesBase::HandlesBase(RBX::HandlesBase *this, const char *name)
{
  RBX::PartAdornment::PartAdornment(this, name);
  this->_vptr$EventSource = (int (**)(void))&off_28F1538;
  this->_vptr$Selectable = (int (**)(void))&off_28F16B0;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28F1300;
  this->_vptr$Selectable = (int (**)(void))&off_28F14A8;
  this->mouseOver = RBX::NormalId::NORM_UNDEFINED;
  this->mouseDownCaptureInfo = 0;
  this->serverGuiObject = 0;
}


// Address: 0x180e650 | Name: _ZN3RBX11HandlesBase16findTargetHandleERKN5boost10shared_ptrINS_11InputObjectEEERN3G3D7Vector3ERNS_8NormalIdE
bool __fastcall RBX::HandlesBase::findTargetHandle(
        RBX::HandlesBase *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        RBX::Vector3 *hitPointWorld,
        RBX::NormalId *hitNormalId)
{
  boost::detail::sp_counted_base *pi; // rbp
  signed __int32 use_count; // eax
  signed __int32 v8; // ett
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // r12
  RBX::WorldRoot *v10; // rax
  __int64 v11; // rax
  __m128 v12; // xmm0
  __m128 v13; // xmm1
  RBX::HandleType v14; // ebp
  int normalIdMask; // eax
  RBX::Extents localExtents; // [rsp+8h] [rbp-90h] BYREF
  RBX::RbxRay gridRay; // [rsp+20h] [rbp-78h] BYREF
  RBX::CoordinateFrame location; // [rsp+38h] [rbp-60h] BYREF

  pi = this->adornee.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v8 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v8 == use_count )
      {
        px = this->adornee.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px )
        {
          v10 = RBX::WorldRoot::findWorldRootCheckRefactor(this);
          if ( v10 )
          {
            RBX::MouseCommand::getUnitMouseRay(&gridRay, inputObject, (RBX::ICameraOwner *)v10 + 43);
            v11 = *((_QWORD *)px->primitive.px + 18);
            v12 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v11 + 8), *(__m128 *)&stru_3EB1B0.x);
            v13 = (__m128)*(unsigned int *)(v11 + 16);
            v13.m128_f32[0] = v13.m128_f32[0] * 0.5;
            _mm_storel_ps((double *)&localExtents.low.x, _mm_xor_ps(v12, *(__m128 *)&stru_3E4970.x));
            localExtents.low.z = -v13.m128_f32[0];
            _mm_storel_ps((double *)&localExtents.high.x, v12);
            LODWORD(localExtents.high.z) = v13.m128_i32[0];
            (*((void (__fastcall **)(RBX::CoordinateFrame *, boost::weak_ptr<RBX::PartInstance>::element_type *))px->_vptr$EventSource
             + 90))(
              &location,
              px);
            v14 = (*((unsigned int (__fastcall **)(RBX::HandlesBase *))this->_vptr$EventSource + 45))(this);
            *(double *)v12.m128_u64 = (*((double (__fastcall **)(RBX::HandlesBase *))this->_vptr$EventSource + 49))(this);
            return RBX::HandleHitTest::hitTestHandleLocal(
                     &localExtents,
                     &location,
                     v14,
                     &gridRay,
                     hitPointWorld,
                     hitNormalId,
                     v12,
                     v13,
                     normalIdMask);
          }
        }
        return 0;
      }
    }
  }
  return 0;
}


// Address: 0x180e7a0 | Name: _ZN3RBX11HandlesBase21getDistanceFromHandleERKN5boost10shared_ptrINS_11InputObjectEEENS_8NormalIdERKN3G3D7Vector3ERf
bool __fastcall RBX::HandlesBase::getDistanceFromHandle(
        RBX::HandlesBase *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        RBX::NormalId localNormalId,
        const RBX::Vector3 *hitPointWorld,
        float *distance)
{
  __m128 v5; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  signed __int32 use_count; // eax
  signed __int32 v11; // ett
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // r15
  float *v13; // rbp
  RBX::WorldRoot *v14; // rax
  RBX::ICameraOwner *v15; // r12
  __int32 v16; // ecx
  __int64 v17; // rax
  __m128 v18; // xmm1
  __m128 v19; // xmm2
  RBX::RbxRay pointOnRay; // [rsp+10h] [rbp-78h] BYREF
  float v22[6]; // [rsp+28h] [rbp-60h]
  RBX::RbxRay otherRay; // [rsp+40h] [rbp-48h] BYREF
  RBX::Vector3 v24; // 0:kr00_12.12

  pi = this->adornee.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v11 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v11 == use_count )
      {
        px = this->adornee.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px )
        {
          v13 = distance;
          v14 = RBX::WorldRoot::findWorldRootCheckRefactor(this);
          if ( v14 )
          {
            v15 = (RBX::ICameraOwner *)v14;
            (*((void (__fastcall **)(RBX::RbxRay *, boost::weak_ptr<RBX::PartInstance>::element_type *))px->_vptr$EventSource
             + 90))(
              &pointOnRay,
              px);
            v16 = (-2 * (localNormalId / 3)) | 1;
            v17 = localNormalId % 3;
            v18 = (__m128)*((unsigned int *)&pointOnRay.m_origin.x + v17);
            v18.m128_f32[0] = v18.m128_f32[0] * (float)v16;
            v19 = (__m128)*((unsigned int *)&pointOnRay.m_direction.x + v17);
            v19.m128_f32[0] = v19.m128_f32[0] * (float)v16;
            v5.m128_f32[0] = (float)v16 * v22[v17];
            pointOnRay.m_origin = *hitPointWorld;
            _mm_storel_ps((double *)&pointOnRay.m_direction.x, _mm_unpacklo_ps(v18, v19));
            LODWORD(pointOnRay.m_direction.z) = v5.m128_i32[0];
            RBX::MouseCommand::getUnitMouseRay(&otherRay, inputObject, v15 + 43);
            v24 = RBX::Math::closestPointOnRay(&pointOnRay, &otherRay);
            v5.m128_i32[0] = LODWORD(v24.x);
            v5.m128_i32[1] = LODWORD(v24.y);
            *v13 = (float)((float)(v24.z - hitPointWorld->z) * pointOnRay.m_direction.z)
                 + (float)((float)((float)(_mm_shuffle_ps(v5, v5, 229).m128_f32[0] - hitPointWorld->y)
                                 * pointOnRay.m_direction.y)
                         + (float)((float)(v24.x - hitPointWorld->x) * pointOnRay.m_direction.x));
            return 1;
          }
        }
        return 0;
      }
    }
  }
  return 0;
}


// Address: 0x180e930 | Name: _ZN3RBX11HandlesBase20getFacePosFromHandleERKN5boost10shared_ptrINS_11InputObjectEEENS_8NormalIdERKN3G3D7Vector3ERNS8_7Vector2ESD_
bool __fastcall RBX::HandlesBase::getFacePosFromHandle(
        RBX::HandlesBase *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        RBX::NormalId faceId,
        const RBX::Vector3 *hitPointWorld,
        RBX::Vector2 *relativePos,
        RBX::Vector2 *absolutePos)
{
  __m128 v6; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  signed __int32 use_count; // eax
  signed __int32 v11; // ett
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // r13
  RBX::WorldRoot *v13; // rax
  RBX::ICameraOwner *v14; // r14
  __int32 v15; // ecx
  __int64 v16; // rax
  __m128 v17; // xmm1
  __m128 v18; // xmm2
  __m128 v19; // xmm1
  double v20; // xmm0_8
  __m128 v21; // xmm4
  __m128 v22; // xmm3
  __m128 v23; // xmm5
  __m128 v24; // xmm0
  __m128 v25; // xmm1
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  __m128 z_low; // xmm2
  __m128 v29; // xmm4
  __m128 v30; // xmm2
  __m128 v31; // xmm0
  RBX::Vector2 *v32; // rax
  __m128 v33; // xmm0
  RBX::Vector2 *v34; // rax
  G3D::Vector3 v37; // [rsp+10h] [rbp-118h] BYREF
  unsigned __int64 v38; // [rsp+1Ch] [rbp-10Ch]
  float v39; // [rsp+24h] [rbp-104h]
  unsigned __int64 v40; // [rsp+28h] [rbp-100h]
  float v41; // [rsp+30h] [rbp-F8h]
  float v42; // [rsp+34h] [rbp-F4h]
  float v43; // [rsp+38h] [rbp-F0h]
  float v44; // [rsp+3Ch] [rbp-ECh]
  __m128 v45; // [rsp+40h] [rbp-E8h]
  __m128 v46; // [rsp+50h] [rbp-D8h]
  RBX::Vector2 *v47; // [rsp+60h] [rbp-C8h]
  RBX::Vector2 *v48; // [rsp+68h] [rbp-C0h]
  RBX::Vector3 v49; // [rsp+70h] [rbp-B8h] BYREF
  G3D::Vector3 v50; // [rsp+80h] [rbp-A8h] BYREF
  RBX::Vector3 v; // [rsp+90h] [rbp-98h] BYREF
  G3D::Vector3 __normal; // [rsp+A0h] [rbp-88h] BYREF
  __m128 v53; // [rsp+B0h] [rbp-78h]
  G3D::Plane plane; // [rsp+C0h] [rbp-68h] BYREF
  RBX::RbxRay v55; // [rsp+D0h] [rbp-58h] BYREF
  G3D::Vector3 v56; // 0:kr00_12.12
  RBX::Vector3 v57; // 0:kr14_12.12
  RBX::Vector3 v58; // 0:kr20_12.12

  pi = this->adornee.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v11 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v11 == use_count )
      {
        v48 = relativePos;
        px = this->adornee.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px )
        {
          v47 = absolutePos;
          v13 = RBX::WorldRoot::findWorldRootCheckRefactor(this);
          if ( v13 )
          {
            v14 = (RBX::ICameraOwner *)v13;
            (*((void (__fastcall **)(G3D::Vector3 *, boost::weak_ptr<RBX::PartInstance>::element_type *))px->_vptr$EventSource
             + 90))(
              &v37,
              px);
            v15 = (-2 * (faceId / 3)) | 1;
            v16 = faceId % 3;
            v17 = (__m128)*((unsigned int *)&v37.x + v16);
            v17.m128_f32[0] = v17.m128_f32[0] * (float)v15;
            v18 = (__m128)*((unsigned int *)&v38 + v16);
            v18.m128_f32[0] = v18.m128_f32[0] * (float)v15;
            v19 = _mm_unpacklo_ps(v17, v18);
            v6.m128_f32[0] = (float)v15 * *((float *)&v40 + v16);
            _mm_storel_ps((double *)&__normal.x, v19);
            LODWORD(__normal.z) = v6.m128_i32[0];
            G3D::Plane::Plane(&plane, &__normal, hitPointWorld);
            RBX::MouseCommand::getUnitMouseRay(&v55, inputObject, v14 + 43);
            v56 = RBX::RbxRay::intersectionPlane(&v55, &plane);
            v6.m128_i32[0] = LODWORD(v56.x);
            v6.m128_i32[1] = LODWORD(v56.y);
            v19.m128_i32[0] = LODWORD(v56.z);
            v45 = v19;
            v46 = v6;
            if ( G3D::isFinite(v56.z) )
            {
              v53 = _mm_shuffle_ps(v46, v46, 229);
              if ( G3D::isFinite(v56.z) )
              {
                v20 = *(double *)v45.m128_u64;
                if ( G3D::isFinite(v56.z) )
                {
                  (*((void (__fastcall **)(G3D::Vector3 *, boost::weak_ptr<RBX::PartInstance>::element_type *, double))px->_vptr$EventSource
                   + 90))(
                    &v37,
                    px,
                    v20);
                  v21 = v53;
                  v21.m128_f32[0] = v53.m128_f32[0] - v43;
                  v22 = v46;
                  v22.m128_f32[0] = v46.m128_f32[0] - v42;
                  v23 = v45;
                  v23.m128_f32[0] = v45.m128_f32[0] - v44;
                  v24 = (__m128)v40;
                  v25 = _mm_add_ps(
                          _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), (__m128)v40),
                          _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), (__m128)v38),
                            _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), (__m128)*(unsigned __int64 *)&v37.x)));
                  v23.m128_f32[0] = (float)((float)(v45.m128_f32[0] - v44) * v41)
                                  + (float)((float)((float)(v53.m128_f32[0] - v43) * v39)
                                          + (float)((float)(v46.m128_f32[0] - v42) * v37.z));
                  _mm_storel_ps((double *)&v.x, v25);
                  LODWORD(v.z) = v23.m128_i32[0];
                  v57 = RBX::objectToUvw(&v, faceId);
                  v24.m128_i32[0] = LODWORD(v57.x);
                  v24.m128_i32[1] = LODWORD(v57.y);
                  v45 = v24;
                  v46.m128_i32[0] = LODWORD(v57.z);
                  _mm_storel_ps((double *)&v50.x, v24);
                  v50.z = v57.z;
                  (*((void (__fastcall **)(G3D::Vector3 *, boost::weak_ptr<RBX::PartInstance>::element_type *))px->_vptr$EventSource
                   + 90))(
                    &v37,
                    px);
                  x_low = (__m128)LODWORD(hitPointWorld->x);
                  y_low = (__m128)LODWORD(hitPointWorld->y);
                  x_low.m128_f32[0] = x_low.m128_f32[0] - v42;
                  y_low.m128_f32[0] = y_low.m128_f32[0] - v43;
                  z_low = (__m128)LODWORD(hitPointWorld->z);
                  z_low.m128_f32[0] = z_low.m128_f32[0] - v44;
                  v29 = _mm_add_ps(
                          _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), (__m128)v40),
                          _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), (__m128)v38),
                            _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), (__m128)*(unsigned __int64 *)&v37.x)));
                  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v41)
                                    + (float)((float)(y_low.m128_f32[0] * v39) + (float)(x_low.m128_f32[0] * v37.z));
                  _mm_storel_ps((double *)&v49.x, v29);
                  LODWORD(v49.z) = z_low.m128_i32[0];
                  v58 = RBX::objectToUvw(&v49, faceId);
                  y_low.m128_i32[0] = LODWORD(v58.x);
                  y_low.m128_i32[1] = LODWORD(v58.y);
                  v30 = _mm_sub_ps(v45, y_low);
                  v31 = (__m128)v46.m128_u32[0];
                  v31.m128_f32[0] = v46.m128_f32[0] - v58.z;
                  _mm_storel_ps((double *)&v37.x, v30);
                  LODWORD(v37.z) = v31.m128_i32[0];
                  *(G3D::Vector2 *)v31.m128_f32 = G3D::Vector3::xy(&v37);
                  v32 = v48;
                  LODWORD(v48->x) = v31.m128_i32[0];
                  v33 = _mm_shuffle_ps(v31, v31, 77);
                  LODWORD(v32->y) = v33.m128_i32[0];
                  *(G3D::Vector2 *)v33.m128_f32 = G3D::Vector3::xy(&v50);
                  v34 = v47;
                  LODWORD(v47->x) = v33.m128_i32[0];
                  LODWORD(v34->y) = _mm_shuffle_ps(v33, v33, 77).m128_u32[0];
                  return 1;
                }
              }
            }
          }
        }
        return 0;
      }
    }
  }
  return 0;
}


// Address: 0x180eca0 | Name: _ZN3RBX11HandlesBase24getAngleRadiusFromHandleERKN5boost10shared_ptrINS_11InputObjectEEENS_8NormalIdERKN3G3D7Vector3ERfSC_SC_SC_
char __fastcall RBX::HandlesBase::getAngleRadiusFromHandle(
        RBX::HandlesBase *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        RBX::NormalId faceId,
        const RBX::Vector3 *hitPointWorld,
        float *angle,
        float *radius,
        float *absangle,
        float *absradius)
{
  float v10; // xmm1_4
  __m128 v11; // xmm4
  float v12; // xmm0_4
  float v13; // xmm3_4
  float v14; // xmm2_4
  float v15; // xmm0_4
  __m128 v16; // xmm0
  __m128 v17; // xmm1
  float v18; // xmm0_4
  unsigned __int64 x; // [rsp+0h] [rbp-58h] BYREF
  RBX::Vector2 relativePos; // [rsp+8h] [rbp-50h] BYREF
  __m128 v22; // [rsp+10h] [rbp-48h]
  __m128 v23; // [rsp+20h] [rbp-38h]

  relativePos = 0;
  x = 0;
  if ( !RBX::HandlesBase::getFacePosFromHandle(
          this,
          inputObject,
          faceId,
          hitPointWorld,
          &relativePos,
          (RBX::Vector2 *)&x) )
    return 0;
  v10 = *(float *)&x;
  v11 = _mm_sub_ps((__m128)x, (__m128)*(unsigned __int64 *)&relativePos);
  v12 = *(float *)_mm_shuffle_epi32((__m128i)x, 229).m128i_i32;
  *absradius = fsqrt((float)(v12 * v12) + (float)(*(float *)&x * *(float *)&x));
  *absangle = 0.0;
  v13 = 0.0;
  v14 = 0.0;
  if ( fabs(*absradius) > 0.00001 )
  {
    v22 = v11;
    v15 = atan2f(v12, v10);
    v13 = 0.0;
    v11 = v22;
    v14 = v15;
    *absangle = v15;
  }
  v16 = _mm_mul_ps(v11, v11);
  v17 = _mm_shuffle_ps(v16, v16, 229);
  v17.m128_f32[0] = fsqrt(v17.m128_f32[0] + v16.m128_f32[0]);
  if ( fabs(v17.m128_f32[0]) > 0.00001 )
  {
    v23 = v17;
    v22.m128_f32[0] = v14;
    v18 = atan2f(_mm_shuffle_ps(v11, v11, 229).m128_f32[0], v11.m128_f32[0]);
    v17.m128_i32[0] = v23.m128_i32[0];
    v14 = v22.m128_f32[0];
    v13 = v18;
  }
  *angle = v14 - v13;
  *radius = *absradius - v17.m128_f32[0];
  return 1;
}


// Address: 0x180ede0 | Name: _ZNK3RBX11HandlesBase26canProcessMeAndDescendantsEv
bool __fastcall RBX::HandlesBase::canProcessMeAndDescendants(const RBX::HandlesBase *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v3; // ett
  bool visible; // bp

  pi = this->adornee.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v3 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v3 == use_count )
      {
        if ( this->adornee.px
          && (*((unsigned int (__fastcall **)(const RBX::HandlesBase *))this->_vptr$EventSource + 49))(this) )
        {
          visible = this->visible;
          if ( _InterlockedSub(&pi->use_count_, 1u) )
            return visible;
        }
        else
        {
          visible = 0;
          if ( _InterlockedSub(&pi->use_count_, 1u) )
            return visible;
        }
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        return visible;
      }
    }
  }
  return 0;
}


// Address: 0x180eeb0 | Name: _ZN3RBX11HandlesBase8render2dEPNS_5AdornE
void __fastcall RBX::HandlesBase::render2d(RBX::HandlesBase *this, RBX::Adorn *adorn)
{
  RBX::Instance *parent; // rax
  RBX::HandlesBase *v3; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v9; // ett
  boost::weak_ptr<RBX::PartInstance>::element_type *v10; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // r13
  const RBX::Camera *v12; // r12
  RBX::HandleType v13; // ebp
  int v14; // eax
  G3D::Color4 v15; // [rsp+0h] [rbp-48h] BYREF
  G3D::Vector3 *size; // [rsp+10h] [rbp-38h]

  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v3 = (RBX::HandlesBase *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v3 = this;
    }
    descriptor = v3->descriptor;
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v3)->px;
  }
  else
  {
    px = 0;
  }
  pi = this->adornee.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v9 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v9 == use_count )
      {
        v10 = this->adornee.px;
        if ( v10 )
        {
          size = (G3D::Vector3 *)RBX::PartInstance::getPartSizeXml(this->adornee.px);
          CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v10);
          v12 = (const RBX::Camera *)(*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))px->_vptr$EventSource
                                      + 50))(px);
          v13 = (*((unsigned int (__fastcall **)(RBX::HandlesBase *))this->_vptr$EventSource + 45))(this);
          v15.r = this->color.r;
          v15.g = this->color.g;
          v15.b = this->color.b;
          v15.a = 1.0;
          v14 = (*((__int64 (__fastcall **)(RBX::HandlesBase *))this->_vptr$EventSource + 49))(this);
          RBX::DrawAdorn::handles2d(size, CoordinateFrame, v12, adorn, v13, &v15, 0, v14);
        }
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        return;
      }
    }
  }
}


// Address: 0x180f070 | Name: _ZThn128_N3RBX11HandlesBase8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::HandlesBase::render2d(RBX::HandlesBase *this, RBX::Adorn *adorn)
{
  RBX::HandlesBase::render2d((RBX::HandlesBase *)((char *)this - 128), adorn);
}


// Address: 0x180f080 | Name: _ZN3RBX11HandlesBase13render3dAdornEPNS_5AdornE
void __fastcall RBX::HandlesBase::render3dAdorn(RBX::HandlesBase *this, RBX::Adorn *adorn)
{
  RBX::Instance *parent; // rax
  RBX::HandlesBase *v3; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::PartInstance>::element_type *v9; // rbp
  signed __int32 v10; // ett
  RBX::NormalId mouseOver; // r13d
  boost::shared_ptr<RBX::HandlesBase::MouseDownCaptureInfo>::element_type *v12; // rax
  RBX::NormalId hitNormalId; // eax
  RBX::CoordinateFrame *CoordinateFrame; // rbp
  const RBX::Camera *v15; // rax
  const RBX::CoordinateFrame *v16; // r14
  int v17; // r12d
  int v18; // eax
  RBX::HandleType handleType; // [rsp+Ch] [rbp-6Ch]
  G3D::Color4 color; // [rsp+10h] [rbp-68h] BYREF
  G3D::CoordinateFrame *position; // [rsp+20h] [rbp-58h]
  G3D::Vector3 *size; // [rsp+28h] [rbp-50h]
  RBX::Adorn *v23; // [rsp+30h] [rbp-48h]
  G3D::Color4 highlightColor; // [rsp+38h] [rbp-40h] BYREF

  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v3 = (RBX::HandlesBase *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v3 = this;
    }
    descriptor = v3->descriptor;
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v3)->px;
  }
  else
  {
    px = 0;
  }
  pi = this->adornee.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    v9 = 0;
    while ( use_count )
    {
      v10 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v10 == use_count )
      {
        v9 = this->adornee.px;
        goto LABEL_16;
      }
    }
    pi = 0;
  }
  else
  {
    pi = 0;
    v9 = 0;
  }
LABEL_16:
  mouseOver = this->mouseOver;
  v12 = this->mouseDownCaptureInfo.px;
  if ( v12 )
  {
    hitNormalId = v12->hitNormalId;
    if ( hitNormalId != RBX::NormalId::NORM_UNDEFINED )
      mouseOver = hitNormalId;
  }
  if ( v9 )
  {
    v23 = adorn;
    size = (G3D::Vector3 *)RBX::PartInstance::getPartSizeXml(v9);
    CoordinateFrame = (RBX::CoordinateFrame *)RBX::PartInstance::getCoordinateFrame(v9);
    handleType = (*((unsigned int (__fastcall **)(RBX::HandlesBase *))this->_vptr$EventSource + 45))(this);
    v15 = (const RBX::Camera *)(*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))px->_vptr$EventSource
                                + 50))(px);
    v16 = RBX::Camera::coordinateFrame(v15);
    position = CoordinateFrame;
    color.r = this->color.r;
    color.g = this->color.g;
    color.b = this->color.b;
    color.a = 1.0;
    v17 = (*((__int64 (__fastcall **)(RBX::HandlesBase *))this->_vptr$EventSource + 45))(this);
    v18 = (*((__int64 (__fastcall **)(RBX::HandlesBase *))this->_vptr$EventSource + 49))(this);
    *(G3D::Color3 *)&highlightColor.r = stru_2AB7E90;
    highlightColor.a = 1.0;
    RBX::DrawAdorn::handles3d(
      size,
      CoordinateFrame,
      adorn,
      handleType,
      &v16->translation,
      &color,
      v17 == 2,
      v18,
      mouseOver,
      &highlightColor);
  }
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x180f2c0 | Name: _ZThn128_N3RBX11HandlesBase13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::HandlesBase::render3dAdorn(RBX::HandlesBase *this, RBX::Adorn *adorn)
{
  RBX::HandlesBase::render3dAdorn((RBX::HandlesBase *)((char *)this - 128), adorn);
}


// Address: 0x180f2d0 | Name: _ZN3RBX11HandlesBase18setServerGuiObjectEv
void __fastcall RBX::HandlesBase::setServerGuiObject(RBX::HandlesBase *this)
{
  this->serverGuiObject = 1;
}


// Address: 0x180f2e0 | Name: _ZN3RBX11HandlesBase17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::HandlesBase::onAncestorChanged(RBX::HandlesBase *this, const RBX::AncestorChanged *event)
{
  RBX::Instance::onAncestorChanged(this, event);
  if ( !this->serverGuiObject && RBX::Network::Server::serverIsPresent(this, 0) )
    (*((void (__fastcall **)(RBX::HandlesBase *))this->_vptr$EventSource + 48))(this);
}


// Address: 0x180f310 | Name: _Z22Class_getDescriptorPtrPN3RBX11HandlesBaseE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::HandlesBase *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A4CC50;
  if ( !qword_2A4CC50 )
  {
    if ( !(_BYTE)byte_2A4CF90 )
    {
      if ( __cxa_guard_acquire(&byte_2A4CF90) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A4CC58,
          DescriptorPtr,
          "HandlesBase",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A4CC58, &dso_handle);
        __cxa_guard_release(&byte_2A4CF90);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4CC58;
    qword_2A4CC50 = (RBX::Reflection::ClassDescriptor *)&unk_2A4CC58;
  }
  return result;
}


// Address: 0x180f400 | Name: _Z16Class_getNamePtrPN3RBX11HandlesBaseE
const RBX::Name *__fastcall Class_getNamePtr(RBX::HandlesBase *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A4CF98;
  if ( !qword_2A4CF98 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4CF98 = result;
  }
  return result;
}


// Address: 0x180f5a0 | Name: _GLOBAL__sub_I_HandlesBase.cpp
void __cdecl GLOBAL__sub_I_HandlesBase_cpp()
{
  qword_2A4CC38 = (__int64)boost::system::generic_category();
  qword_2A4CC40 = (__int64)boost::system::generic_category();
  qword_2A4CC48 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


