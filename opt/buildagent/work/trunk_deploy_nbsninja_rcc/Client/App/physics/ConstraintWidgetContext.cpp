// Address: 0x13d8640 | Name: _ZN3RBX11Constraints13WidgetContext3boxERKN3G3D7Vector3ES5_S5_S5_RKNS2_6Color3E
void __fastcall RBX::Constraints::WidgetContext::box(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *center,
        const RBX::Vector3 *axisX,
        const RBX::Vector3 *axisY,
        const RBX::Vector3 *size,
        const RBX::Color3 *color)
{
  __m128 intensity_low; // xmm0
  __m128 v7; // xmm2
  __int64 v8; // [rsp+8h] [rbp-10h] BYREF
  __int32 v9; // [rsp+10h] [rbp-8h]

  intensity_low = (__m128)LODWORD(this->intensity);
  intensity_low.m128_f32[0] = (float)(intensity_low.m128_f32[0] * 0.02) + 1.0;
  v7 = _mm_shuffle_ps(intensity_low, intensity_low, 224);
  intensity_low.m128_f32[0] = intensity_low.m128_f32[0] * size->z;
  _mm_storel_ps((double *)&v8, _mm_mul_ps(v7, (__m128)*(unsigned __int64 *)&size->x));
  v9 = intensity_low.m128_i32[0];
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, const RBX::Vector3 *, const RBX::Vector3 *, const RBX::Vector3 *, __int64 *, const RBX::Color3 *))this->_vptr$WidgetContext
   + 9))(
    this,
    center,
    axisX,
    axisY,
    &v8,
    color);
}


// Address: 0x13d86c0 | Name: _ZN3RBX11Constraints13WidgetContext8cylinderERKN3G3D7Vector3ES5_fRKNS2_6Color3E
void __fastcall RBX::Constraints::WidgetContext::cylinder(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *p0,
        const RBX::Vector3 *p1,
        float radius,
        const RBX::Color3 *color)
{
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // [rsp+8h] [rbp-50h]
  __int64 v12; // [rsp+10h] [rbp-48h] BYREF
  float v13; // [rsp+18h] [rbp-40h]
  G3D::Vector3 v14; // [rsp+20h] [rbp-38h] BYREF

  v10 = (float)(this->intensity * 0.02) + 1.0;
  v7 = p1->z - p0->z;
  _mm_storel_ps((double *)&v14.x, _mm_sub_ps((__m128)*(unsigned __int64 *)&p1->x, (__m128)*(unsigned __int64 *)&p0->x));
  v14.z = v7;
  v8 = G3D::Vector3::unitize(&v14, v7);
  v9 = (float)(p0->z + p1->z) * 0.5;
  _mm_storel_ps(
    (double *)&v12,
    _mm_mul_ps(
      _mm_add_ps((__m128)*(unsigned __int64 *)&p1->x, (__m128)*(unsigned __int64 *)&p0->x),
      *(__m128 *)&stru_3EB1B0.x));
  v13 = v9;
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, G3D::Vector3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
   + 10))(
    this,
    &v12,
    &v14,
    color,
    v8 * v10,
    v10 * radius);
}


// Address: 0x13d87a0 | Name: _ZN3RBX11Constraints13WidgetContext4coneERKN3G3D7Vector3ES5_ffRKNS2_6Color3E
void __fastcall RBX::Constraints::WidgetContext::cone(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction,
        float length,
        float radius,
        const RBX::Color3 *color)
{
  float v6; // xmm2_4
  __m128 v7; // xmm4
  float v8; // xmm5_4
  __int64 v9; // [rsp+8h] [rbp-10h] BYREF
  float v10; // [rsp+10h] [rbp-8h]

  v6 = (float)(this->intensity * 0.02) + 1.0;
  v7 = (__m128)0xBF800000;
  v7.m128_f32[0] = (float)(v6 + -1.0) * (float)(0.5 * length);
  v8 = basePoint->z - (float)(v7.m128_f32[0] * direction->z);
  _mm_storel_ps(
    (double *)&v9,
    _mm_sub_ps(
      (__m128)*(unsigned __int64 *)&basePoint->x,
      _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), (__m128)*(unsigned __int64 *)&direction->x)));
  v10 = v8;
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
   + 11))(
    this,
    &v9,
    direction,
    color,
    length * v6,
    radius * v6);
}


// Address: 0x13d8850 | Name: _ZN3RBX11Constraints13WidgetContext15coneSummitBasedERKN3G3D7Vector3ES5_ffRKNS2_6Color3E
void __fastcall RBX::Constraints::WidgetContext::coneSummitBased(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *summitPoint,
        const RBX::Vector3 *direction,
        __m128 length,
        float radius,
        const RBX::Color3 *color)
{
  float v6; // xmm7_4
  __m128 v7; // xmm2
  float v8; // xmm3_4
  __int64 v9; // [rsp+8h] [rbp-10h] BYREF
  float v10; // [rsp+10h] [rbp-8h]

  v6 = (float)(this->intensity * 0.02) + 1.0;
  v7 = (__m128)0xBF800000;
  v7.m128_f32[0] = (float)(v6 + -1.0) * (float)(0.5 * length.m128_f32[0]);
  v8 = (float)(summitPoint->z - (float)(direction->z * length.m128_f32[0])) - (float)(direction->z * v7.m128_f32[0]);
  _mm_storel_ps(
    (double *)&v9,
    _mm_sub_ps(
      _mm_sub_ps(
        (__m128)*(unsigned __int64 *)&summitPoint->x,
        _mm_mul_ps(_mm_shuffle_ps(length, length, 224), (__m128)*(unsigned __int64 *)&direction->x)),
      _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), (__m128)*(unsigned __int64 *)&direction->x)));
  v10 = v8;
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
   + 11))(
    this,
    &v9,
    direction,
    color,
    length.m128_f32[0] * v6,
    radius * v6);
}


// Address: 0x13d88f0 | Name: _ZN3RBX11Constraints13WidgetContext12lineCircularERKN3G3D7Vector3ES5_fRKNS2_6Color3E
void __fastcall RBX::Constraints::WidgetContext::lineCircular(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *p0,
        const RBX::Vector3 *p1,
        float radius,
        const RBX::Color3 *color)
{
  float v7; // xmm1_4
  float v8; // xmm0_4
  float intensity; // xmm1_4
  float v10; // xmm2_4
  G3D::Vector3 v12; // [rsp+8h] [rbp-40h] BYREF
  __int64 v13; // [rsp+18h] [rbp-30h] BYREF
  float v14; // [rsp+20h] [rbp-28h]

  v7 = p1->z - p0->z;
  _mm_storel_ps((double *)&v12.x, _mm_sub_ps((__m128)*(unsigned __int64 *)&p1->x, (__m128)*(unsigned __int64 *)&p0->x));
  v12.z = v7;
  v8 = G3D::Vector3::unitize(&v12, v7);
  if ( v8 > 0.0 )
  {
    intensity = this->intensity;
    v10 = (float)(p0->z + p1->z) * 0.5;
    _mm_storel_ps(
      (double *)&v13,
      _mm_mul_ps(
        _mm_add_ps((__m128)*(unsigned __int64 *)&p1->x, (__m128)*(unsigned __int64 *)&p0->x),
        *(__m128 *)&stru_3EB1B0.x));
    v14 = v10;
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, G3D::Vector3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
     + 10))(
      this,
      &v13,
      &v12,
      color,
      v8,
      (float)((float)(intensity * 0.02) + 1.0) * radius);
  }
}


// Address: 0x13d89c0 | Name: _ZN3RBX11Constraints13WidgetContext10lineSquareERKN3G3D7Vector3ES5_fRKNS2_6Color3E
void __fastcall RBX::Constraints::WidgetContext::lineSquare(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *p0,
        const RBX::Vector3 *p1,
        float radius,
        const RBX::Color3 *color)
{
  float v7; // xmm1_4
  float v8; // xmm0_4
  __m128 z_low; // xmm0
  RBX::Vector3 fromVec; // [rsp+8h] [rbp-A0h] BYREF
  float v11; // [rsp+14h] [rbp-94h]
  float v12; // [rsp+18h] [rbp-90h]
  float v13; // [rsp+1Ch] [rbp-8Ch]
  float v14; // [rsp+20h] [rbp-88h] BYREF
  float v15; // [rsp+24h] [rbp-84h]
  float v16; // [rsp+28h] [rbp-80h]
  G3D::Vector3 toVec; // [rsp+30h] [rbp-78h] BYREF
  __int64 v18; // [rsp+40h] [rbp-68h] BYREF
  float z; // [rsp+48h] [rbp-60h]
  RBX::Matrix3 v20; // [rsp+50h] [rbp-58h] BYREF
  G3D::Vector3 v21; // 0:kr00_12.12

  v13 = radius;
  v7 = p1->z - p0->z;
  _mm_storel_ps(
    (double *)&toVec.x,
    _mm_sub_ps((__m128)*(unsigned __int64 *)&p1->x, (__m128)*(unsigned __int64 *)&p0->x));
  toVec.z = v7;
  v8 = G3D::Vector3::unitize(&toVec, v7);
  if ( v8 > 0.0 )
  {
    v12 = v8;
    _mm_storel_ps((double *)&fromVec.x, (__m128)0x3F800000u);
    fromVec.z = 0.0;
    RBX::Math::fromVectorToVectorRotationImproved(&v20, &fromVec, &toVec);
    v11 = (float)(this->intensity * 0.02) + 1.0;
    z_low = (__m128)LODWORD(p0->z);
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] + p1->z) * 0.5;
    _mm_storel_ps(
      (double *)&fromVec.x,
      _mm_mul_ps(
        _mm_add_ps((__m128)*(unsigned __int64 *)&p1->x, (__m128)*(unsigned __int64 *)&p0->x),
        *(__m128 *)&stru_3EB1B0.x));
    LODWORD(fromVec.z) = z_low.m128_i32[0];
    v21 = G3D::Matrix3::column(&v20, 1);
    z_low.m128_i32[0] = LODWORD(v21.x);
    z_low.m128_i32[1] = LODWORD(v21.y);
    _mm_storel_ps((double *)&v18, z_low);
    z = v21.z;
    v14 = v12;
    v15 = (float)(v11 + v11) * v13;
    v16 = v15;
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Vector3 *, G3D::Vector3 *, __int64 *, float *, const RBX::Color3 *))this->_vptr$WidgetContext
     + 9))(
      this,
      &fromVec,
      &toVec,
      &v18,
      &v14,
      color);
  }
}


// Address: 0x13d8b10 | Name: _ZN3RBX11Constraints13WidgetContext3arcERKN3G3D7Vector3ES5_S5_fffRKNS2_6Color3E
void __fastcall RBX::Constraints::WidgetContext::arc(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *rotationAxis,
        const RBX::Vector3 *spannigAxis,
        __m128 angle,
        __m128 radius,
        float rodRadius,
        const RBX::Color3 *color)
{
  int v8; // ebp
  __m128 v11; // xmm1
  __m128 v12; // xmm0
  float v13; // xmm2_4
  float z; // xmm1_4
  __m128 v15; // xmm3
  float v16; // xmm5_4
  __m128 v17; // xmm0
  float v18; // xmm2_4
  float v19; // xmm1_4
  __m128 v20; // xmm2
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  __m128 z_low; // xmm8
  __m128 v24; // xmm2
  __m128 v25; // xmm3
  __m128 v26; // xmm4
  float v27; // xmm5_4
  __m128 v28; // xmm1
  __m128 v29; // xmm7
  float v30; // [rsp+0h] [rbp-128h]
  float v32; // [rsp+8h] [rbp-120h]
  float v33; // [rsp+Ch] [rbp-11Ch]
  G3D::Vector3 v34; // [rsp+10h] [rbp-118h] BYREF
  G3D::Matrix3 v35; // [rsp+20h] [rbp-108h] BYREF
  G3D::Matrix3 v36; // [rsp+48h] [rbp-E0h] BYREF
  __m128 v37; // [rsp+70h] [rbp-B8h]
  const RBX::Color3 *v38; // [rsp+88h] [rbp-A0h]
  __int64 v39; // [rsp+90h] [rbp-98h] BYREF
  __int32 v40; // [rsp+98h] [rbp-90h]
  __m128 v41; // [rsp+A0h] [rbp-88h]
  __m128 v42; // [rsp+B0h] [rbp-78h]
  __m128 v43; // [rsp+C0h] [rbp-68h]
  __m128 v44; // [rsp+D0h] [rbp-58h]
  __m128 v45; // [rsp+E0h] [rbp-48h]

  v37 = angle;
  v38 = color;
  v41 = radius;
  v8 = (int)fmaxf((float)((float)(fabs(angle.m128_f32[0]) * 57.295776) / 180.0) * 30.0, 2.0);
  if ( v8 > 0 )
  {
    v11 = v37;
    v11.m128_f32[0] = v37.m128_f32[0] / (float)v8;
    v37 = v11;
    v42 = _mm_shuffle_ps(v41, v41, 224);
    v30 = 0.0;
    do
    {
      v12 = (__m128)*(unsigned __int64 *)&rotationAxis->x;
      v13 = *(float *)_mm_shuffle_epi32((__m128i)v12, 229).m128i_i32;
      z = rotationAxis->z;
      v15 = (__m128)0x3F800000u;
      v15.m128_f32[0] = 1.0
                      / fsqrt((float)(z * z) + (float)((float)(v13 * v13) + (float)(v12.m128_f32[0] * v12.m128_f32[0])));
      _mm_storel_ps((double *)&v35, _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v12));
      v35.elt[0][2] = z * v15.m128_f32[0];
      G3D::Matrix3::fromAxisAngleFast(&v36, (const G3D::Vector3 *)&v35, v30);
      v16 = v30 + v37.m128_f32[0];
      v17 = (__m128)*(unsigned __int64 *)&rotationAxis->x;
      v18 = *(float *)_mm_shuffle_epi32((__m128i)v17, 229).m128i_i32;
      v15.m128_i32[0] = LODWORD(rotationAxis->z);
      v19 = fsqrt(
              (float)(v15.m128_f32[0] * v15.m128_f32[0])
            + (float)((float)(v18 * v18) + (float)(v17.m128_f32[0] * v17.m128_f32[0])));
      v20 = (__m128)0x3F800000u;
      v20.m128_f32[0] = 1.0 / v19;
      _mm_storel_ps((double *)&v34.x, _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v17));
      v34.z = v15.m128_f32[0] * (float)(1.0 / v19);
      v30 = v16;
      G3D::Matrix3::fromAxisAngleFast(&v35, &v34, v16);
      x_low = (__m128)LODWORD(spannigAxis->x);
      y_low = (__m128)LODWORD(spannigAxis->y);
      z_low = (__m128)LODWORD(spannigAxis->z);
      v24 = _mm_shuffle_ps(x_low, x_low, 224);
      v25 = _mm_shuffle_ps(y_low, y_low, 224);
      v26 = _mm_shuffle_ps(z_low, z_low, 224);
      v27 = (float)(v36.elt[2][2] * z_low.m128_f32[0])
          + (float)((float)(v36.elt[2][1] * y_low.m128_f32[0]) + (float)(v36.elt[2][0] * x_low.m128_f32[0]));
      y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * v35.elt[2][1]) + (float)(x_low.m128_f32[0] * v35.elt[2][0]);
      v28 = (__m128)*(unsigned __int64 *)&basePoint->x;
      v43 = _mm_add_ps(
              _mm_mul_ps(
                _mm_add_ps(
                  _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v36.elt[0][2]), (__m128)LODWORD(v36.elt[1][2])), v26),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v36.elt[0][1]), (__m128)LODWORD(v36.elt[1][1])), v25),
                    _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v36.elt[0][0]), (__m128)LODWORD(v36.elt[1][0])), v24))),
                v42),
              v28);
      v29 = z_low;
      v29.m128_f32[0] = (float)(z_low.m128_f32[0] * v35.elt[2][2]) + y_low.m128_f32[0];
      y_low.m128_i32[0] = LODWORD(basePoint->z);
      v32 = (float)(v27 * v41.m128_f32[0]) + y_low.m128_f32[0];
      v45 = _mm_add_ps(
              _mm_mul_ps(
                _mm_add_ps(
                  _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v35.elt[0][2]), (__m128)LODWORD(v35.elt[1][2])), v26),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v35.elt[0][1]), (__m128)LODWORD(v35.elt[1][1])), v25),
                    _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v35.elt[0][0]), (__m128)LODWORD(v35.elt[1][0])), v24))),
                v42),
              v28);
      v29.m128_f32[0] = (float)(v29.m128_f32[0] * v41.m128_f32[0]) + y_low.m128_f32[0];
      v44 = v29;
      v28.m128_i32[0] = LODWORD(this->intensity);
      _mm_storel_ps((double *)&v34.x, _mm_sub_ps(v45, v43));
      v34.z = v29.m128_f32[0] - v32;
      v33 = (float)(v28.m128_f32[0] * 0.02) + 1.0;
      y_low.m128_f32[0] = G3D::Vector3::unitize(&v34, v33);
      v24.m128_f32[0] = (float)(v44.m128_f32[0] + v32) * 0.5;
      _mm_storel_ps((double *)&v39, _mm_mul_ps(_mm_add_ps(v45, v43), *(__m128 *)&stru_3EB1B0.x));
      v40 = v24.m128_i32[0];
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, G3D::Vector3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
       + 10))(
        this,
        &v39,
        &v34,
        v38,
        y_low.m128_f32[0] * v33,
        v33 * rodRadius);
      --v8;
    }
    while ( v8 );
  }
}


// Address: 0x13d8ea0 | Name: _ZN3RBX11Constraints13WidgetContext16sphericalAnnulusERKN3G3D7Vector3ES5_
void __fastcall RBX::Constraints::WidgetContext::sphericalAnnulus(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *center,
        const RBX::Vector3 *direction)
{
  __m128 v4; // xmm1
  float v5; // xmm0_4
  __m128 v6; // xmm1
  const G3D::Color3 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // [rsp+0h] [rbp-38h] BYREF
  int v10; // [rsp+8h] [rbp-30h]
  __m128 v11; // [rsp+10h] [rbp-28h]

  v4 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->intensity, (__m128)xmmword_3E7FB0);
  v5 = v4.m128_f32[0] + 1.0;
  v6 = _mm_shuffle_ps(v4, v4, 229);
  v6.m128_f32[0] = v6.m128_f32[0] * v5;
  v11 = v6;
  v7 = G3D::Color3::orange();
  v8 = *(_QWORD *)&v7->r;
  *(float *)&v7 = v7->b;
  v9 = v8;
  v10 = (int)v7;
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, const RBX::Vector3 *, const RBX::Vector3 *, __int64 *, double))this->_vptr$WidgetContext
   + 13))(
    this,
    center,
    direction,
    &v9,
    *(double *)v6.m128_u64);
}


// Address: 0x13d8f10 | Name: _ZN3RBX11Constraints13WidgetContext10attachmentERKN3G3D15CoordinateFrameE
void __fastcall RBX::Constraints::WidgetContext::attachment(
        RBX::Constraints::WidgetContext *this,
        const RBX::CoordinateFrame *cf)
{
  RBX::Constraints::WidgetContext::attachment(this, cf, this->showDetails, this->showDetails);
}


// Address: 0x13d8f20 | Name: _ZN3RBX11Constraints13WidgetContext10attachmentERKN3G3D15CoordinateFrameEbb
void __fastcall RBX::Constraints::WidgetContext::attachment(
        RBX::Constraints::WidgetContext *this,
        const RBX::CoordinateFrame *cf_0,
        bool drawAxis0,
        bool drawAxis1)
{
  G3D::Vector3 *p_translation; // r14
  const G3D::Color3 *v7; // rax
  __int64 v8; // rcx
  __m128 intensity_low; // xmm0
  RBX::Vector3 v10; // [rsp+0h] [rbp-38h] BYREF
  float v11; // [rsp+Ch] [rbp-2Ch]
  G3D::Vector3 v12; // 0:kr00_12.12
  G3D::Vector3 v13; // 0:kr14_12.12

  p_translation = &cf_0->translation;
  v11 = this->configs.scale * 0.15000001;
  v7 = G3D::Color3::green();
  v8 = *(_QWORD *)&v7->r;
  *(float *)&v7 = v7->b;
  *(_QWORD *)&v10.x = v8;
  LODWORD(v10.z) = (_DWORD)v7;
  intensity_low = (__m128)LODWORD(this->intensity);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, G3D::Vector3 *, RBX::Vector3 *, float))this->_vptr$WidgetContext
   + 8))(
    this,
    &cf_0->translation,
    &v10,
    (float)((float)(intensity_low.m128_f32[0] * 0.02) + 1.0) * v11);
  if ( drawAxis0 )
  {
    if ( this->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)((char *)this + 80),
        RBX::TooltipType::Description,
        "Widget Description",
        "Axis (X)");
    v12 = G3D::Matrix3::column(&cf_0->rotation, 0);
    intensity_low.m128_i32[0] = LODWORD(v12.x);
    intensity_low.m128_i32[1] = LODWORD(v12.y);
    _mm_storel_ps((double *)&v10.x, intensity_low);
    v10.z = v12.z;
    RBX::Constraints::WidgetContext::primaryAxis(this, p_translation, &v10);
  }
  if ( drawAxis1 )
  {
    if ( this->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)((char *)this + 80),
        RBX::TooltipType::Description,
        "Widget Description",
        "Secondary Axis (Y)");
    v13 = G3D::Matrix3::column(&cf_0->rotation, 1);
    intensity_low.m128_i32[0] = LODWORD(v13.x);
    intensity_low.m128_i32[1] = LODWORD(v13.y);
    _mm_storel_ps((double *)&v10.x, intensity_low);
    v10.z = v13.z;
    RBX::Constraints::WidgetContext::secondaryAxis(this, p_translation, &v10);
  }
}


// Address: 0x13d9030 | Name: _ZN3RBX11Constraints13WidgetContext11primaryAxisERKN3G3D7Vector3ES5_
void __fastcall RBX::Constraints::WidgetContext::primaryAxis(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction)
{
  __m128 v4; // xmm0
  __m128 scale_low; // xmm3
  __m128 v6; // xmm2
  const G3D::Color3 *v7; // rax
  __int64 v8; // rcx
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm3
  float v12; // xmm6_4
  __m128 v13; // xmm4
  float v14; // [rsp+Ch] [rbp-5Ch]
  __int64 v15; // [rsp+10h] [rbp-58h] BYREF
  float v16; // [rsp+18h] [rbp-50h]
  __m128 v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  int v19; // [rsp+38h] [rbp-30h]
  __m128 v20; // [rsp+40h] [rbp-28h]

  v4 = (__m128)0x3E99999Au;
  v4.m128_f32[0] = 0.30000001 * this->configs.scale;
  scale_low = (__m128)LODWORD(this->configs.scale);
  v6 = _mm_mul_ps(_mm_shuffle_ps(v4, v4, 224), (__m128)*(unsigned __int64 *)&direction->x);
  v4.m128_f32[0] = v4.m128_f32[0] * direction->z;
  v20 = _mm_sub_ps((__m128)*(unsigned __int64 *)&basePoint->x, v6);
  v14 = basePoint->z - v4.m128_f32[0];
  scale_low.m128_f32[0] = scale_low.m128_f32[0] * 1.1;
  v17 = scale_low;
  v7 = G3D::Color3::yellow();
  v8 = *(_QWORD *)&v7->r;
  *(float *)&v7 = v7->b;
  v18 = v8;
  v19 = (int)v7;
  v6.m128_i32[0] = LODWORD(this->configs.scale);
  v9 = scale_low;
  v9.m128_f32[0] = scale_low.m128_f32[0] - (float)(v6.m128_f32[0] * 0.2);
  v10 = v9;
  v17 = v9;
  v10.m128_f32[0] = v9.m128_f32[0] * 0.5;
  v11 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), (__m128)*(unsigned __int64 *)&direction->x), v20);
  v10.m128_f32[0] = (float)((float)(v9.m128_f32[0] * 0.5) * direction->z) + v14;
  _mm_storel_ps((double *)&v15, v11);
  v16 = v10.m128_f32[0];
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
   + 10))(
    this,
    &v15,
    direction,
    &v18,
    v9.m128_f32[0] * (float)((float)(this->intensity * 0.02) + 1.0),
    (float)((float)(this->intensity * 0.02) + 1.0) * (float)(v6.m128_f32[0] * 0.02));
  v6.m128_i32[0] = LODWORD(direction->z);
  v12 = v17.m128_f32[0] * v6.m128_f32[0];
  v11.m128_i32[0] = LODWORD(this->configs.scale);
  v9.m128_f32[0] = (float)(0.02 * this->intensity) + 1.0;
  v13 = (__m128)0xBF800000;
  v13.m128_f32[0] = (float)(v9.m128_f32[0] + -1.0) * (float)(0.5 * (float)(0.2 * v11.m128_f32[0]));
  _mm_storel_ps(
    (double *)&v15,
    _mm_sub_ps(
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), (__m128)*(unsigned __int64 *)&direction->x), v20),
      _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), (__m128)*(unsigned __int64 *)&direction->x)));
  v16 = (float)(v12 + v14) - (float)(v6.m128_f32[0] * v13.m128_f32[0]);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
   + 11))(
    this,
    &v15,
    direction,
    &v18,
    (float)(0.2 * v11.m128_f32[0]) * v9.m128_f32[0],
    v9.m128_f32[0] * (float)(v11.m128_f32[0] * 0.050000001));
}


// Address: 0x13d9200 | Name: _ZN3RBX11Constraints13WidgetContext13secondaryAxisERKN3G3D7Vector3ES5_
void __fastcall RBX::Constraints::WidgetContext::secondaryAxis(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction)
{
  __m128 v4; // xmm0
  __m128 scale_low; // xmm3
  __m128 v6; // xmm2
  const G3D::Color3 *v7; // rax
  __int64 v8; // rcx
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm3
  float v12; // xmm6_4
  __m128 v13; // xmm4
  float v14; // [rsp+Ch] [rbp-5Ch]
  __int64 v15; // [rsp+10h] [rbp-58h] BYREF
  float v16; // [rsp+18h] [rbp-50h]
  __m128 v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  int v19; // [rsp+38h] [rbp-30h]
  __m128 v20; // [rsp+40h] [rbp-28h]

  v4 = (__m128)0x3E99999Au;
  v4.m128_f32[0] = 0.30000001 * this->configs.scale;
  scale_low = (__m128)LODWORD(this->configs.scale);
  v6 = _mm_mul_ps(_mm_shuffle_ps(v4, v4, 224), (__m128)*(unsigned __int64 *)&direction->x);
  v4.m128_f32[0] = v4.m128_f32[0] * direction->z;
  v20 = _mm_sub_ps((__m128)*(unsigned __int64 *)&basePoint->x, v6);
  v14 = basePoint->z - v4.m128_f32[0];
  scale_low.m128_f32[0] = scale_low.m128_f32[0] * 1.1;
  v17 = scale_low;
  v7 = G3D::Color3::orange();
  v8 = *(_QWORD *)&v7->r;
  *(float *)&v7 = v7->b;
  v18 = v8;
  v19 = (int)v7;
  v6.m128_i32[0] = LODWORD(this->configs.scale);
  v9 = scale_low;
  v9.m128_f32[0] = scale_low.m128_f32[0] - (float)(v6.m128_f32[0] * 0.2);
  v10 = v9;
  v17 = v9;
  v10.m128_f32[0] = v9.m128_f32[0] * 0.5;
  v11 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), (__m128)*(unsigned __int64 *)&direction->x), v20);
  v10.m128_f32[0] = (float)((float)(v9.m128_f32[0] * 0.5) * direction->z) + v14;
  _mm_storel_ps((double *)&v15, v11);
  v16 = v10.m128_f32[0];
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
   + 10))(
    this,
    &v15,
    direction,
    &v18,
    v9.m128_f32[0] * (float)((float)(this->intensity * 0.02) + 1.0),
    (float)((float)(this->intensity * 0.02) + 1.0) * (float)(v6.m128_f32[0] * 0.02));
  v6.m128_i32[0] = LODWORD(direction->z);
  v12 = v17.m128_f32[0] * v6.m128_f32[0];
  v11.m128_i32[0] = LODWORD(this->configs.scale);
  v9.m128_f32[0] = (float)(0.02 * this->intensity) + 1.0;
  v13 = (__m128)0xBF800000;
  v13.m128_f32[0] = (float)(v9.m128_f32[0] + -1.0) * (float)(0.5 * (float)(0.2 * v11.m128_f32[0]));
  _mm_storel_ps(
    (double *)&v15,
    _mm_sub_ps(
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), (__m128)*(unsigned __int64 *)&direction->x), v20),
      _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), (__m128)*(unsigned __int64 *)&direction->x)));
  v16 = (float)(v12 + v14) - (float)(v6.m128_f32[0] * v13.m128_f32[0]);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
   + 11))(
    this,
    &v15,
    direction,
    &v18,
    (float)(0.2 * v11.m128_f32[0]) * v9.m128_f32[0],
    v9.m128_f32[0] * (float)(v11.m128_f32[0] * 0.050000001));
}


// Address: 0x13d93d0 | Name: _ZN3RBX11Constraints13WidgetContext12angularErrorERKN3G3D7Vector3ES5_S5_fb
void __fastcall RBX::Constraints::WidgetContext::angularError(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *rotationAxis,
        const RBX::Vector3 *spannigAxis,
        __m128 angle,
        bool showSecondArrowHead)
{
  __m128 v9; // xmm2
  float scale; // xmm1_4
  __m128 v11; // xmm0
  const G3D::Color3 *v12; // rax
  __int64 v13; // rcx
  __m128 v14; // xmm0
  float z; // xmm1_4
  __m128 v16; // xmm3
  __m128 v17; // xmm0
  float v18; // xmm1_4
  __m128 v19; // xmm3
  __m128 v20; // xmm6
  __m128 v21; // xmm5
  __m128 v22; // xmm0
  __m128 v23; // xmm4
  __m128 v24; // xmm0
  __m128 v25; // xmm2
  __m128 v26; // xmm3
  __m128 v27; // xmm7
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm2
  __m128 v31; // xmm4
  __m128 v32; // xmm1
  __m128 v33; // xmm0
  const G3D::Color3 *v34; // rax
  __int64 v35; // rcx
  __m128 v36; // xmm2
  __m128 v37; // xmm4
  __m128 v38; // xmm8
  __m128 v39; // xmm7
  __m128 v40; // xmm5
  float v41; // xmm6_4
  __m128i v42; // xmm0
  __m128 v43; // xmm1
  __m128 v44; // xmm2
  __m128 v45; // xmm4
  __m128 v46; // xmm3
  __m128 v47; // xmm1
  __m128 v48; // xmm2
  __m128 v49; // xmm1
  __m128 v50; // xmm4
  __m128 v51; // xmm3
  __m128 v52; // xmm0
  const G3D::Color3 *v53; // rax
  __int64 v54; // rcx
  __m128 v55; // xmm2
  __m128 v56; // xmm4
  G3D::Matrix3 color; // [rsp+8h] [rbp-270h] BYREF
  G3D::Vector3 v58; // [rsp+30h] [rbp-248h] BYREF
  __m128 v59; // [rsp+40h] [rbp-238h]
  __int64 v60; // [rsp+50h] [rbp-228h] BYREF
  __int32 v61; // [rsp+58h] [rbp-220h]
  float v62; // [rsp+5Ch] [rbp-21Ch]
  float v63; // [rsp+60h] [rbp-218h]
  float v64; // [rsp+64h] [rbp-214h]
  __int64 v65; // [rsp+68h] [rbp-210h]
  __m128 rodRadius; // [rsp+70h] [rbp-208h]
  __m128 radius; // [rsp+80h] [rbp-1F8h]
  __m128 v68; // [rsp+90h] [rbp-1E8h]
  __m128 v69; // [rsp+A0h] [rbp-1D8h]
  __m128 v70; // [rsp+B0h] [rbp-1C8h]
  __m128 v71; // [rsp+C0h] [rbp-1B8h]
  __m128 v72; // [rsp+D0h] [rbp-1A8h]
  __int64 v73; // [rsp+E0h] [rbp-198h] BYREF
  int v74; // [rsp+E8h] [rbp-190h]
  __m128 v75; // [rsp+F0h] [rbp-188h]
  __m128 v76; // [rsp+100h] [rbp-178h]
  __m128 v77; // [rsp+110h] [rbp-168h]
  __m128 v78; // [rsp+120h] [rbp-158h]
  __m128 v79; // [rsp+130h] [rbp-148h]
  __m128 v80; // [rsp+140h] [rbp-138h]
  __m128 v81; // [rsp+150h] [rbp-128h]
  __m128i v82; // [rsp+160h] [rbp-118h]
  __m128 v83; // [rsp+170h] [rbp-108h]
  __m128 v84; // [rsp+180h] [rbp-F8h]
  __m128 v85; // [rsp+190h] [rbp-E8h]
  __m128 v86; // [rsp+1A0h] [rbp-D8h]
  __m128 v87; // [rsp+1B0h] [rbp-C8h]
  __m128 v88; // [rsp+1C0h] [rbp-B8h]
  __m128 v89; // [rsp+1D0h] [rbp-A8h]
  __m128 x_low; // [rsp+1E0h] [rbp-98h]
  __m128 y_low; // [rsp+1F0h] [rbp-88h]
  __m128 z_low; // [rsp+200h] [rbp-78h]
  __m128 v93; // [rsp+210h] [rbp-68h]
  __m128 v94; // [rsp+220h] [rbp-58h]
  __m128 v95; // [rsp+230h] [rbp-48h]
  __m128 v96; // [rsp+240h] [rbp-38h]

  v59.m128_i32[0] = angle.m128_i32[0];
  v9 = _mm_cmplt_ss((__m128)0LL, angle);
  v68 = _mm_or_ps(_mm_andnot_ps(v9, (__m128)0xBF800000), _mm_and_ps(v9, (__m128)0x3F800000u));
  scale = this->configs.scale;
  v11 = (__m128)0x3ECCCCCDu;
  v11.m128_f32[0] = 0.40000001 * scale;
  radius = v11;
  rodRadius.m128_f32[0] = scale * 0.015;
  v12 = G3D::Color3::red();
  v13 = *(_QWORD *)&v12->r;
  *(float *)&v12 = v12->b;
  *(_QWORD *)&color.elt[0][0] = v13;
  LODWORD(color.elt[0][2]) = (_DWORD)v12;
  RBX::Constraints::WidgetContext::arc(
    this,
    basePoint,
    rotationAxis,
    spannigAxis,
    (__m128)v59.m128_u32[0],
    v11,
    scale * 0.015,
    (const RBX::Color3 *)&color);
  v14 = (__m128)*(unsigned __int64 *)&rotationAxis->x;
  v9.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v14, 229).m128i_i32;
  z = rotationAxis->z;
  v16 = (__m128)0x3F800000u;
  v16.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(z * z)
                    + (float)((float)(v9.m128_f32[0] * v9.m128_f32[0]) + (float)(v14.m128_f32[0] * v14.m128_f32[0])));
  _mm_storel_ps((double *)&v58.x, _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v14));
  v58.z = z * v16.m128_f32[0];
  G3D::Matrix3::fromAxisAngleFast(&color, &v58, v59.m128_f32[0]);
  x_low = (__m128)LODWORD(spannigAxis->x);
  y_low = (__m128)LODWORD(spannigAxis->y);
  z_low = (__m128)LODWORD(spannigAxis->z);
  v88 = (__m128)LODWORD(color.elt[0][0]);
  v89 = (__m128)LODWORD(color.elt[0][1]);
  v93 = (__m128)LODWORD(color.elt[0][2]);
  v85 = (__m128)LODWORD(color.elt[1][0]);
  v87 = (__m128)LODWORD(color.elt[1][1]);
  v17 = (__m128)*(unsigned __int64 *)&rotationAxis->x;
  v9.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v17, 229).m128i_i32;
  v18 = rotationAxis->z;
  v19 = (__m128)0x3F800000u;
  v19.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v18 * v18)
                    + (float)((float)(v9.m128_f32[0] * v9.m128_f32[0]) + (float)(v17.m128_f32[0] * v17.m128_f32[0])));
  v84 = (__m128)LODWORD(color.elt[1][2]);
  v64 = color.elt[2][0];
  _mm_storel_ps((double *)&v58.x, _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v17));
  v65 = *(_QWORD *)&color.elt[2][1];
  v58.z = v18 * v19.m128_f32[0];
  G3D::Matrix3::fromAxisAngleFast(&color, &v58, v59.m128_f32[0]);
  v20 = (__m128)LODWORD(spannigAxis->x);
  v21 = (__m128)*(unsigned __int64 *)&spannigAxis->y;
  v80 = (__m128)LODWORD(color.elt[0][0]);
  v22 = (__m128)LODWORD(color.elt[1][0]);
  v22.m128_f32[0] = color.elt[1][0] * v20.m128_f32[0];
  v59 = v22;
  v63 = color.elt[1][1] * v21.m128_f32[0];
  v23 = (__m128)_mm_shuffle_epi32((__m128i)v21, 229);
  v62 = color.elt[1][2] * v23.m128_f32[0];
  v24 = (__m128)*(unsigned __int64 *)&rotationAxis->y;
  v25 = (__m128)LODWORD(rotationAxis->x);
  v26 = (__m128)_mm_shuffle_epi32((__m128i)v24, 229);
  v27 = v21;
  v27.m128_f32[0] = v21.m128_f32[0] * v25.m128_f32[0];
  v28 = _mm_mul_ps(
          _mm_shuffle_ps(v68, v68, 224),
          _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v20, v23, 0), v23, 226), v24),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v25, v26, 0), v26, 226), v21)));
  v27.m128_f32[0] = (float)(v27.m128_f32[0] - (float)(v24.m128_f32[0] * v20.m128_f32[0])) * v68.m128_f32[0];
  _mm_storel_ps((double *)&v58.x, v28);
  v29 = v28;
  v72 = v28;
  LODWORD(v58.z) = v27.m128_i32[0];
  v71 = v27;
  v30 = radius;
  v81 = v20;
  v82 = (__m128i)v21;
  v83 = _mm_shuffle_ps(radius, radius, 224);
  v86 = v23;
  v30.m128_f32[0] = (float)(radius.m128_f32[0] * v23.m128_f32[0]) + basePoint->z;
  v31 = v30;
  v32 = _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, _mm_mul_ps(_mm_unpacklo_ps(v20, v21), v83));
  v30.m128_i32[0] = LODWORD(this->configs.scale);
  v33 = (__m128)0x3DCCCCCDu;
  v33.m128_f32[0] = 0.1 * v30.m128_f32[0];
  v70 = v33;
  v95 = _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v29);
  v27.m128_f32[0] = v27.m128_f32[0] * (float)(0.1 * v30.m128_f32[0]);
  v69 = v27;
  v94 = _mm_sub_ps(v32, v95);
  v31.m128_f32[0] = v31.m128_f32[0] - v27.m128_f32[0];
  v96 = v31;
  rodRadius.m128_f32[0] = v30.m128_f32[0] * 0.029999999;
  v75 = (__m128)LODWORD(color.elt[0][1]);
  v77 = (__m128)LODWORD(color.elt[0][2]);
  v76 = (__m128)LODWORD(color.elt[2][0]);
  v79 = (__m128)LODWORD(color.elt[2][1]);
  v78 = (__m128)LODWORD(color.elt[2][2]);
  v34 = G3D::Color3::red();
  v35 = *(_QWORD *)&v34->r;
  *(float *)&v34 = v34->b;
  v60 = v35;
  v61 = (int)v34;
  v32.m128_f32[0] = (float)(this->intensity * 0.02) + 1.0;
  v29.m128_u64[0] = v70.m128_u64[0];
  v36 = (__m128)0xBF800000;
  v36.m128_f32[0] = (float)(v32.m128_f32[0] + -1.0) * (float)(0.5 * v70.m128_f32[0]);
  v37 = _mm_sub_ps(_mm_sub_ps(v94, v95), _mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), v72));
  v36.m128_f32[0] = (float)(v96.m128_f32[0] - v69.m128_f32[0]) - (float)(v71.m128_f32[0] * v36.m128_f32[0]);
  _mm_storel_ps((double *)&color, v37);
  LODWORD(color.elt[0][2]) = v36.m128_i32[0];
  v29.m128_f32[0] = v29.m128_f32[0] * v32.m128_f32[0];
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, G3D::Matrix3 *, G3D::Vector3 *, __int64 *, double, float))this->_vptr$WidgetContext
   + 11))(
    this,
    &color,
    &v58,
    &v60,
    *(double *)v29.m128_u64,
    v32.m128_f32[0] * rodRadius.m128_f32[0]);
  if ( showSecondArrowHead )
  {
    v38 = v59;
    v38.m128_f32[0] = (float)(v59.m128_f32[0] + v63) + v62;
    v39 = _mm_add_ps(
            _mm_mul_ps(v86, _mm_unpacklo_ps(v78, v77)),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps(v79, v75), (__m128)_mm_shuffle_epi32(v82, 224)),
              _mm_mul_ps(_mm_unpacklo_ps(v76, v80), _mm_shuffle_ps(v81, v81, 224))));
    v40 = _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps(v93, v84), _mm_shuffle_ps(z_low, z_low, 224)),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps(v89, v87), _mm_shuffle_ps(y_low, y_low, 224)),
              _mm_mul_ps(_mm_unpacklo_ps(v88, v85), _mm_shuffle_ps(x_low, x_low, 224))));
    v41 = (float)(*((float *)&v65 + 1) * z_low.m128_f32[0])
        + (float)((float)(*(float *)&v65 * y_low.m128_f32[0]) + (float)(v64 * x_low.m128_f32[0]));
    v42 = _mm_xor_si128(_mm_load_si128((const __m128i *)&stru_3E4970), (__m128i)v68);
    v43 = (__m128)_mm_loadl_epi64((const __m128i *)&rotationAxis->y);
    v44 = (__m128)LODWORD(rotationAxis->x);
    v45 = (__m128)_mm_shuffle_epi32((__m128i)v43, 229);
    v46 = _mm_sub_ps(
            _mm_mul_ps(v39, v43),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v44, v45, 0), v45, 226), _mm_unpacklo_ps(v38, v39)));
    v39.m128_f32[0] = _mm_shuffle_ps(v39, v39, 229).m128_f32[0] * v43.m128_f32[0];
    v47 = _mm_mul_ps((__m128)_mm_shuffle_epi32(v42, 80), v46);
    v38.m128_f32[0] = (float)((float)(v38.m128_f32[0] * v44.m128_f32[0]) - v39.m128_f32[0]) * *(float *)v42.m128i_i32;
    _mm_storel_ps((double *)&v60, v47);
    v48 = v47;
    rodRadius = v47;
    v61 = v38.m128_i32[0];
    v59 = v38;
    v49 = radius;
    v50 = _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, _mm_mul_ps(v83, v40));
    v49.m128_f32[0] = (float)(radius.m128_f32[0] * v41) + basePoint->z;
    v51 = v49;
    v49.m128_i32[0] = LODWORD(this->configs.scale);
    v52 = (__m128)0x3DCCCCCDu;
    v52.m128_f32[0] = 0.1 * v49.m128_f32[0];
    v72 = v52;
    v70 = _mm_mul_ps(_mm_shuffle_ps(v52, v52, 224), v48);
    v38.m128_f32[0] = v38.m128_f32[0] * (float)(0.1 * v49.m128_f32[0]);
    v71 = v38;
    v69 = _mm_sub_ps(v50, v70);
    v51.m128_f32[0] = v51.m128_f32[0] - v38.m128_f32[0];
    radius = v51;
    v68.m128_f32[0] = v49.m128_f32[0] * 0.029999999;
    v53 = G3D::Color3::red();
    v54 = *(_QWORD *)&v53->r;
    *(float *)&v53 = v53->b;
    v73 = v54;
    v74 = (int)v53;
    v49.m128_f32[0] = (float)(this->intensity * 0.02) + 1.0;
    v51.m128_u64[0] = v72.m128_u64[0];
    v55 = (__m128)0xBF800000;
    v55.m128_f32[0] = (float)(v49.m128_f32[0] + -1.0) * (float)(0.5 * v72.m128_f32[0]);
    v56 = _mm_sub_ps(_mm_sub_ps(v69, v70), _mm_mul_ps(_mm_shuffle_ps(v55, v55, 224), rodRadius));
    v55.m128_f32[0] = (float)(radius.m128_f32[0] - v71.m128_f32[0]) - (float)(v59.m128_f32[0] * v55.m128_f32[0]);
    _mm_storel_ps((double *)&color, v56);
    LODWORD(color.elt[0][2]) = v55.m128_i32[0];
    v51.m128_f32[0] = v51.m128_f32[0] * v49.m128_f32[0];
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, G3D::Matrix3 *, __int64 *, __int64 *, double, float))this->_vptr$WidgetContext
     + 11))(
      this,
      &color,
      &v60,
      &v73,
      *(double *)v51.m128_u64,
      v49.m128_f32[0] * v68.m128_f32[0]);
  }
}


// Address: 0x13d9b50 | Name: _ZN3RBX11Constraints13WidgetContext12angularErrorERKN3G3D7Vector3ES5_S5_PS4_
void __fastcall RBX::Constraints::WidgetContext::angularError(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *axis0,
        const RBX::Vector3 *axis1,
        const RBX::Vector3 *preferedRotationAxis)
{
  __m128 x_low; // xmm0
  __m128 v8; // xmm4
  __m128 v9; // xmm2
  __m128 v10; // xmm5
  __m128 v11; // xmm6
  __m128 v12; // xmm5
  float v13; // xmm1_4
  __m128 v14; // xmm4
  float v15; // xmm3_4
  __m128 v16; // xmm4
  __m128 v17; // xmm0
  G3D::Vector3 v18; // [rsp+0h] [rbp-68h] BYREF
  float v19; // [rsp+Ch] [rbp-5Ch]
  __m128 x; // [rsp+10h] [rbp-58h]
  G3D::Vector3 rkW; // [rsp+28h] [rbp-40h] BYREF
  G3D::Vector3 rkV; // [rsp+38h] [rbp-30h] BYREF

  x_low = (__m128)LODWORD(axis0->x);
  v8 = (__m128)*(unsigned __int64 *)&axis0->y;
  v9 = (__m128)_mm_loadl_epi64((const __m128i *)&axis1->y);
  v10 = (__m128)_mm_shuffle_epi32((__m128i)v9, 229);
  v11 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(axis1->x), v10, 0), v10, 226), v8);
  v12 = (__m128)_mm_shuffle_epi32((__m128i)v8, 229);
  v13 = axis1->x * v8.m128_f32[0];
  v14 = _mm_mul_ps(v8, v9);
  v15 = (float)(axis0->x * axis1->x) + v14.m128_f32[0];
  v16 = _mm_shuffle_ps(v14, v14, 229);
  v16.m128_f32[0] = v16.m128_f32[0] + v15;
  x = v16;
  _mm_storel_ps(
    (double *)&v18.x,
    _mm_sub_ps(v11, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(x_low, v12, 0), v12, 226), v9)));
  v18.z = (float)(x_low.m128_f32[0] * v9.m128_f32[0]) - v13;
  v17 = 0;
  v19 = G3D::Vector3::unitize(&v18, v13);
  v17.m128_f32[0] = atan2f(v19, x.m128_f32[0]);
  if ( fabs(v17.m128_f32[0]) > 0.034906585 )
  {
    if ( v19 <= 0.0099999998 )
    {
      if ( preferedRotationAxis )
      {
        v18 = *preferedRotationAxis;
      }
      else
      {
        *(_QWORD *)&rkV.x = 0;
        rkV.z = 0.0;
        rkW = *axis0;
        x = v17;
        G3D::Vector3::generateOrthonormalBasis(&v18, &rkV, &rkW, 1);
        v17 = x;
      }
    }
    RBX::Constraints::WidgetContext::angularError(this, basePoint, &v18, axis0, v17, 1);
  }
}


// Address: 0x13d9c90 | Name: _ZN3RBX11Constraints13WidgetContext10orthoElbowERKN3G3D7Vector3ES5_S5_fRKNS2_6Color3Ebb
void __fastcall RBX::Constraints::WidgetContext::orthoElbow(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *rotationAxis,
        const __m128i *spannigAxis,
        __m128 angle,
        const RBX::Color3 *color,
        bool displayArrows,
        bool showSecondArrowHead)
{
  float scale; // xmm2_4
  __m128 v12; // xmm8
  __m128 v13; // xmm3
  float v14; // xmm0_4
  __m128 v15; // xmm1
  float v16; // xmm1_4
  __m128 v17; // xmm2
  __m128 v18; // xmm4
  float v19; // xmm0_4
  __m128 v20; // xmm3
  float v21; // xmm5_4
  __m128 v22; // xmm1
  __m128 v23; // xmm0
  __m128 v24; // xmm5
  __m128 v25; // xmm3
  float v26; // xmm4_4
  __m128 v27; // xmm5
  __m128 v28; // xmm6
  __m128 v29; // xmm1
  float z; // xmm7_4
  float v31; // xmm4_4
  __m128 v32; // xmm5
  __m128 v33; // xmm1
  __m128 v34; // xmm0
  float v35; // xmm0_4
  float v36; // xmm2_4
  float v37; // xmm1_4
  float v38; // xmm1_4
  float v39; // xmm0_4
  float v40; // xmm2_4
  float v41; // xmm1_4
  float v42; // xmm1_4
  float v43; // xmm2_4
  __m128 v44; // xmm0
  __m128 v45; // xmm6
  float v46; // xmm1_4
  __m128 v47; // xmm7
  float v48; // xmm3_4
  float v49; // xmm9_4
  __m128 v50; // xmm0
  __m128 v51; // xmm8
  __m128 v52; // xmm1
  float v53; // xmm4_4
  float v54; // xmm7_4
  __m128 v55; // xmm6
  float v56; // xmm5_4
  float v57; // xmm3_4
  __m128 v58; // xmm6
  __m128 v59; // xmm3
  G3D::Vector3 v60; // [rsp+0h] [rbp-B8h] BYREF
  unsigned __int64 v61; // [rsp+10h] [rbp-A8h] BYREF
  float v62; // [rsp+18h] [rbp-A0h]
  unsigned __int64 v63; // [rsp+20h] [rbp-98h] BYREF
  float v64; // [rsp+28h] [rbp-90h]
  unsigned __int64 v65; // [rsp+30h] [rbp-88h] BYREF
  float v66; // [rsp+38h] [rbp-80h]
  G3D::Matrix3 rkV; // [rsp+40h] [rbp-78h] BYREF
  G3D::Vector3 rkW; // [rsp+70h] [rbp-48h] BYREF
  __m128 v69; // [rsp+80h] [rbp-38h]

  scale = this->configs.scale;
  v12 = (__m128)0x3E99999Au;
  v12.m128_f32[0] = 0.30000001 * scale;
  v13 = _mm_mul_ps(_mm_shuffle_ps(angle, angle, 224), (__m128)*(unsigned __int64 *)&rotationAxis->x);
  v14 = angle.m128_f32[0] * rotationAxis->z;
  v15 = _mm_mul_ps(v13, v13);
  v16 = fsqrt((float)(v14 * v14) + (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0] + v15.m128_f32[0]));
  if ( v16 <= 0.0 )
  {
    rkV.elt[2][2] = 1.0;
    *(_OWORD *)&rkV.elt[1][1] = xmmword_58DFA0;
    *(_OWORD *)&rkV.elt[0][0] = xmmword_58DF90;
  }
  else
  {
    v17 = (__m128)0x3F800000u;
    v18 = (__m128)0x3F800000u;
    v18.m128_f32[0] = 1.0 / v16;
    v19 = v14 * (float)(1.0 / v16);
    v20 = _mm_mul_ps(v13, _mm_shuffle_ps(v18, v18, 224));
    v21 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
    v17.m128_f32[0] = 1.0
                    / fsqrt((float)(v19 * v19) + (float)((float)(v21 * v21) + (float)(v20.m128_f32[0] * v20.m128_f32[0])));
    _mm_storel_ps((double *)&v60.x, _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v20));
    v60.z = v19 * v17.m128_f32[0];
    v69 = v12;
    G3D::Matrix3::fromAxisAngleFast(&rkV, &v60, v16);
    v12 = v69;
    scale = this->configs.scale;
  }
  v22 = (__m128)_mm_loadl_epi64(spannigAxis);
  v23 = (__m128)spannigAxis->m128i_u32[2];
  v24 = (__m128)_mm_shuffle_epi32((__m128i)v22, 229);
  v25 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v23, v23, 224),
            _mm_unpacklo_ps((__m128)LODWORD(rkV.elt[0][2]), (__m128)LODWORD(rkV.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(rkV.elt[0][1]), (__m128)LODWORD(rkV.elt[1][1])), v24),
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v22, 224),
              _mm_unpacklo_ps((__m128)LODWORD(rkV.elt[0][0]), (__m128)LODWORD(rkV.elt[1][0])))));
  v26 = v12.m128_f32[0] * v23.m128_f32[0];
  v23.m128_f32[0] = (float)(v23.m128_f32[0] * rkV.elt[2][2])
                  + (float)((float)(rkV.elt[2][1] * v24.m128_f32[0]) + (float)(rkV.elt[2][0] * v22.m128_f32[0]));
  v27 = _mm_shuffle_ps(v12, v12, 224);
  v28 = (__m128)*(unsigned __int64 *)&basePoint->x;
  v29 = _mm_add_ps(_mm_mul_ps(v22, v27), v28);
  z = basePoint->z;
  v31 = v26 + z;
  _mm_storel_ps((double *)&v65, v29);
  v66 = v31;
  v32 = _mm_mul_ps(v27, v25);
  v23.m128_f32[0] = v23.m128_f32[0] * v12.m128_f32[0];
  _mm_storel_ps((double *)&v63, _mm_add_ps(v28, v32));
  v64 = z + v23.m128_f32[0];
  _mm_storel_ps((double *)&v61, _mm_add_ps(v32, v29));
  v62 = v23.m128_f32[0] + v31;
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, unsigned __int64 *, const RBX::Color3 *, float))this->_vptr$WidgetContext
   + 8))(
    this,
    &v65,
    color,
    (float)((float)(this->intensity * 0.02) + 1.0) * (float)(scale * 0.029999999));
  v33 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->intensity, (__m128)xmmword_3EA0B0);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, unsigned __int64 *, const RBX::Color3 *, float))this->_vptr$WidgetContext
   + 8))(
    this,
    &v63,
    color,
    _mm_shuffle_ps(v33, v33, 229).m128_f32[0] * (float)(v33.m128_f32[0] + 1.0));
  v34 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->intensity, (__m128)xmmword_3EA0B0);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, unsigned __int64 *, const RBX::Color3 *, float))this->_vptr$WidgetContext
   + 8))(
    this,
    &v61,
    color,
    _mm_shuffle_ps(v34, v34, 229).m128_f32[0] * (float)(v34.m128_f32[0] + 1.0));
  v69.m128_i32[0] = LODWORD(this->configs.scale);
  v33.m128_f32[0] = v62 - v66;
  _mm_storel_ps((double *)&rkV, _mm_sub_ps((__m128)v61, (__m128)v65));
  LODWORD(rkV.elt[0][2]) = v33.m128_i32[0];
  v35 = G3D::Vector3::unitize((G3D::Vector3 *)&rkV, v33.m128_f32[0]);
  if ( v35 > 0.0 )
  {
    v36 = (float)(v66 + v62) * 0.5;
    v37 = (float)((float)(this->intensity * 0.02) + 1.0) * (float)(v69.m128_f32[0] * 0.015);
    _mm_storel_ps((double *)&v60.x, _mm_mul_ps(_mm_add_ps((__m128)v61, (__m128)v65), *(__m128 *)&stru_3EB1B0.x));
    v60.z = v36;
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, G3D::Vector3 *, G3D::Matrix3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
     + 10))(
      this,
      &v60,
      &rkV,
      color,
      v35,
      v37);
  }
  v69.m128_i32[0] = LODWORD(this->configs.scale);
  v38 = v62 - v64;
  _mm_storel_ps((double *)&rkV, _mm_sub_ps((__m128)v61, (__m128)v63));
  rkV.elt[0][2] = v38;
  v39 = G3D::Vector3::unitize((G3D::Vector3 *)&rkV, v38);
  if ( v39 > 0.0 )
  {
    v40 = (float)(v64 + v62) * 0.5;
    v41 = (float)((float)(this->intensity * 0.02) + 1.0) * (float)(v69.m128_f32[0] * 0.015);
    _mm_storel_ps((double *)&v60.x, _mm_mul_ps(_mm_add_ps((__m128)v61, (__m128)v63), *(__m128 *)&stru_3EB1B0.x));
    v60.z = v40;
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, G3D::Vector3 *, G3D::Matrix3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
     + 10))(
      this,
      &v60,
      &rkV,
      color,
      v39,
      v41);
  }
  if ( displayArrows )
  {
    v42 = v64 - v66;
    _mm_storel_ps((double *)&v60.x, _mm_sub_ps((__m128)v63, (__m128)v65));
    v60.z = v42;
    if ( G3D::Vector3::unitize(&v60, v42) < 0.000001 )
    {
      *(_QWORD *)&rkV.elt[0][0] = 0;
      rkV.elt[0][2] = 0.0;
      rkW = *(G3D::Vector3 *)spannigAxis->m128i_i8;
      G3D::Vector3::generateOrthonormalBasis(&v60, (G3D::Vector3 *)&rkV, &rkW, 1);
    }
    v43 = this->configs.scale;
    v44 = (__m128)0x3DCCCCCDu;
    v44.m128_f32[0] = 0.1 * v43;
    v45 = _mm_mul_ps(_mm_shuffle_ps(v44, v44, 224), (__m128)*(unsigned __int64 *)&v60.x);
    v46 = (float)(this->intensity * 0.02) + 1.0;
    v47 = (__m128)0xBF800000;
    v47.m128_f32[0] = (float)(v46 + -1.0) * (float)(0.5 * (float)(0.1 * v43));
    v48 = (float)((float)(v66 - (float)((float)(0.1 * v43) * v60.z)) - (float)((float)(0.1 * v43) * v60.z))
        - (float)(v60.z * v47.m128_f32[0]);
    _mm_storel_ps(
      (double *)&rkV,
      _mm_sub_ps(
        _mm_sub_ps(_mm_sub_ps((__m128)v65, v45), v45),
        _mm_mul_ps(_mm_shuffle_ps(v47, v47, 224), (__m128)*(unsigned __int64 *)&v60.x)));
    rkV.elt[0][2] = v48;
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, G3D::Matrix3 *, G3D::Vector3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
     + 11))(
      this,
      &rkV,
      &v60,
      color,
      (float)(0.1 * v43) * v46,
      v46 * (float)(v43 * 0.029999999));
    if ( showSecondArrowHead )
    {
      v49 = this->configs.scale;
      v50 = (__m128)0x3DCCCCCDu;
      v50.m128_f32[0] = 0.1 * v49;
      v51 = (__m128)*(unsigned __int64 *)&v60.x;
      v52 = _mm_mul_ps(_mm_shuffle_ps(v50, v50, 224), (__m128)*(unsigned __int64 *)&v60.x);
      v53 = v60.z;
      v54 = (float)(0.1 * v49) * v60.z;
      v55 = _mm_add_ps((__m128)v63, v52);
      v56 = v64 + v54;
      v57 = -v60.z;
      _mm_storel_ps((double *)&rkW.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&v60.x, *(__m128 *)&stru_3E4970.x));
      rkW.z = v57;
      v58 = _mm_add_ps(v55, v52);
      v52.m128_f32[0] = (float)(this->intensity * 0.02) + 1.0;
      v59 = (__m128)0xBF800000;
      v59.m128_f32[0] = (float)(v52.m128_f32[0] + -1.0) * (float)(0.5 * (float)(0.1 * v49));
      _mm_storel_ps((double *)&rkV, _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v59, v59, 224), v51), v58));
      rkV.elt[0][2] = (float)(v59.m128_f32[0] * v53) + (float)(v56 + v54);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, G3D::Matrix3 *, G3D::Vector3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
       + 11))(
        this,
        &rkV,
        &rkW,
        color,
        (float)(0.1 * v49) * v52.m128_f32[0],
        v52.m128_f32[0] * (float)(v49 * 0.029999999));
    }
  }
}


// Address: 0x13da2c0 | Name: _ZN3RBX11Constraints13WidgetContext12angularForceERKN3G3D7Vector3ES5_S5_fb
void __fastcall RBX::Constraints::WidgetContext::angularForce(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *rotationAxis,
        const RBX::Vector3 *spannigAxis,
        __m128 angle,
        bool showSecondArrowHead)
{
  __m128 v9; // xmm2
  float scale; // xmm1_4
  __m128 v11; // xmm0
  const G3D::Color3 *v12; // rax
  __int64 v13; // rcx
  __m128 v14; // xmm0
  float z; // xmm1_4
  __m128 v16; // xmm3
  __m128 v17; // xmm0
  float v18; // xmm1_4
  __m128 v19; // xmm3
  __m128 v20; // xmm6
  __m128 v21; // xmm5
  __m128 v22; // xmm0
  __m128 v23; // xmm4
  __m128 v24; // xmm0
  __m128 v25; // xmm2
  __m128 v26; // xmm3
  __m128 v27; // xmm7
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm2
  __m128 v31; // xmm4
  __m128 v32; // xmm1
  __m128 v33; // xmm0
  const G3D::Color3 *v34; // rax
  __int64 v35; // rcx
  __m128 v36; // xmm0
  __m128 v37; // xmm4
  __m128 v38; // xmm8
  __m128 v39; // xmm7
  __m128 v40; // xmm5
  float v41; // xmm6_4
  __m128i v42; // xmm0
  __m128 v43; // xmm1
  __m128 v44; // xmm2
  __m128 v45; // xmm4
  __m128 v46; // xmm3
  __m128 v47; // xmm1
  __m128 v48; // xmm2
  __m128 v49; // xmm1
  __m128 v50; // xmm4
  __m128 v51; // xmm3
  __m128 v52; // xmm0
  const G3D::Color3 *v53; // rax
  __int64 v54; // rcx
  __m128 v55; // xmm2
  __m128 v56; // xmm4
  G3D::Matrix3 color; // [rsp+8h] [rbp-270h] BYREF
  G3D::Vector3 v58; // [rsp+30h] [rbp-248h] BYREF
  __m128 v59; // [rsp+40h] [rbp-238h]
  __int64 v60; // [rsp+50h] [rbp-228h] BYREF
  __int32 v61; // [rsp+58h] [rbp-220h]
  float v62; // [rsp+5Ch] [rbp-21Ch]
  float v63; // [rsp+60h] [rbp-218h]
  float v64; // [rsp+64h] [rbp-214h]
  __int64 v65; // [rsp+68h] [rbp-210h]
  __m128 rodRadius; // [rsp+70h] [rbp-208h]
  __m128 radius; // [rsp+80h] [rbp-1F8h]
  __m128 v68; // [rsp+90h] [rbp-1E8h]
  __m128 v69; // [rsp+A0h] [rbp-1D8h]
  __m128 v70; // [rsp+B0h] [rbp-1C8h]
  __m128 v71; // [rsp+C0h] [rbp-1B8h]
  __m128 v72; // [rsp+D0h] [rbp-1A8h]
  __int64 v73; // [rsp+E0h] [rbp-198h] BYREF
  int v74; // [rsp+E8h] [rbp-190h]
  __m128 v75; // [rsp+F0h] [rbp-188h]
  __m128 v76; // [rsp+100h] [rbp-178h]
  __m128 v77; // [rsp+110h] [rbp-168h]
  __m128 v78; // [rsp+120h] [rbp-158h]
  __m128 v79; // [rsp+130h] [rbp-148h]
  __m128 v80; // [rsp+140h] [rbp-138h]
  __m128 v81; // [rsp+150h] [rbp-128h]
  __m128i v82; // [rsp+160h] [rbp-118h]
  __m128 v83; // [rsp+170h] [rbp-108h]
  __m128 v84; // [rsp+180h] [rbp-F8h]
  __m128 v85; // [rsp+190h] [rbp-E8h]
  __m128 v86; // [rsp+1A0h] [rbp-D8h]
  __m128 v87; // [rsp+1B0h] [rbp-C8h]
  __m128 v88; // [rsp+1C0h] [rbp-B8h]
  __m128 v89; // [rsp+1D0h] [rbp-A8h]
  __m128 x_low; // [rsp+1E0h] [rbp-98h]
  __m128 y_low; // [rsp+1F0h] [rbp-88h]
  __m128 z_low; // [rsp+200h] [rbp-78h]
  __m128 v93; // [rsp+210h] [rbp-68h]
  __m128 v94; // [rsp+220h] [rbp-58h]
  __m128 v95; // [rsp+230h] [rbp-48h]
  __m128 v96; // [rsp+240h] [rbp-38h]

  v59.m128_i32[0] = angle.m128_i32[0];
  v9 = _mm_cmplt_ss((__m128)0LL, angle);
  v68 = _mm_or_ps(_mm_andnot_ps(v9, (__m128)0xBF800000), _mm_and_ps(v9, (__m128)0x3F800000u));
  scale = this->configs.scale;
  v11 = (__m128)LODWORD(scale);
  v11.m128_f32[0] = scale * 0.5;
  radius = v11;
  rodRadius.m128_f32[0] = scale * 0.015;
  v12 = G3D::Color3::blue();
  v13 = *(_QWORD *)&v12->r;
  *(float *)&v12 = v12->b;
  *(_QWORD *)&color.elt[0][0] = v13;
  LODWORD(color.elt[0][2]) = (_DWORD)v12;
  RBX::Constraints::WidgetContext::arc(
    this,
    basePoint,
    rotationAxis,
    spannigAxis,
    (__m128)v59.m128_u32[0],
    v11,
    scale * 0.015,
    (const RBX::Color3 *)&color);
  v14 = (__m128)*(unsigned __int64 *)&rotationAxis->x;
  v9.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v14, 229).m128i_i32;
  z = rotationAxis->z;
  v16 = (__m128)0x3F800000u;
  v16.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(z * z)
                    + (float)((float)(v9.m128_f32[0] * v9.m128_f32[0]) + (float)(v14.m128_f32[0] * v14.m128_f32[0])));
  _mm_storel_ps((double *)&v58.x, _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v14));
  v58.z = z * v16.m128_f32[0];
  G3D::Matrix3::fromAxisAngleFast(&color, &v58, v59.m128_f32[0]);
  x_low = (__m128)LODWORD(spannigAxis->x);
  y_low = (__m128)LODWORD(spannigAxis->y);
  z_low = (__m128)LODWORD(spannigAxis->z);
  v88 = (__m128)LODWORD(color.elt[0][0]);
  v89 = (__m128)LODWORD(color.elt[0][1]);
  v93 = (__m128)LODWORD(color.elt[0][2]);
  v85 = (__m128)LODWORD(color.elt[1][0]);
  v87 = (__m128)LODWORD(color.elt[1][1]);
  v17 = (__m128)*(unsigned __int64 *)&rotationAxis->x;
  v9.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v17, 229).m128i_i32;
  v18 = rotationAxis->z;
  v19 = (__m128)0x3F800000u;
  v19.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v18 * v18)
                    + (float)((float)(v9.m128_f32[0] * v9.m128_f32[0]) + (float)(v17.m128_f32[0] * v17.m128_f32[0])));
  v84 = (__m128)LODWORD(color.elt[1][2]);
  v64 = color.elt[2][0];
  _mm_storel_ps((double *)&v58.x, _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v17));
  v65 = *(_QWORD *)&color.elt[2][1];
  v58.z = v18 * v19.m128_f32[0];
  G3D::Matrix3::fromAxisAngleFast(&color, &v58, v59.m128_f32[0]);
  v20 = (__m128)LODWORD(spannigAxis->x);
  v21 = (__m128)*(unsigned __int64 *)&spannigAxis->y;
  v80 = (__m128)LODWORD(color.elt[0][0]);
  v22 = (__m128)LODWORD(color.elt[1][0]);
  v22.m128_f32[0] = color.elt[1][0] * v20.m128_f32[0];
  v59 = v22;
  v63 = color.elt[1][1] * v21.m128_f32[0];
  v23 = (__m128)_mm_shuffle_epi32((__m128i)v21, 229);
  v62 = color.elt[1][2] * v23.m128_f32[0];
  v24 = (__m128)*(unsigned __int64 *)&rotationAxis->y;
  v25 = (__m128)LODWORD(rotationAxis->x);
  v26 = (__m128)_mm_shuffle_epi32((__m128i)v24, 229);
  v27 = v21;
  v27.m128_f32[0] = v21.m128_f32[0] * v25.m128_f32[0];
  v28 = _mm_mul_ps(
          _mm_shuffle_ps(v68, v68, 224),
          _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v20, v23, 0), v23, 226), v24),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v25, v26, 0), v26, 226), v21)));
  v27.m128_f32[0] = (float)(v27.m128_f32[0] - (float)(v24.m128_f32[0] * v20.m128_f32[0])) * v68.m128_f32[0];
  _mm_storel_ps((double *)&v58.x, v28);
  v29 = v28;
  v72 = v28;
  LODWORD(v58.z) = v27.m128_i32[0];
  v71 = v27;
  v30 = radius;
  v81 = v20;
  v82 = (__m128i)v21;
  v83 = _mm_shuffle_ps(radius, radius, 224);
  v86 = v23;
  v30.m128_f32[0] = (float)(radius.m128_f32[0] * v23.m128_f32[0]) + basePoint->z;
  v31 = v30;
  v32 = _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, _mm_mul_ps(_mm_unpacklo_ps(v20, v21), v83));
  v30.m128_i32[0] = LODWORD(this->configs.scale);
  v33 = (__m128)0x3DCCCCCDu;
  v33.m128_f32[0] = 0.1 * v30.m128_f32[0];
  v70 = v33;
  v69 = _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v29);
  v27.m128_f32[0] = v27.m128_f32[0] * (float)(0.1 * v30.m128_f32[0]);
  v95 = v27;
  v96 = _mm_sub_ps(v32, v69);
  v31.m128_f32[0] = v31.m128_f32[0] - v27.m128_f32[0];
  v94 = v31;
  rodRadius.m128_f32[0] = v30.m128_f32[0] * 0.029999999;
  v75 = (__m128)LODWORD(color.elt[0][1]);
  v77 = (__m128)LODWORD(color.elt[0][2]);
  v76 = (__m128)LODWORD(color.elt[2][0]);
  v79 = (__m128)LODWORD(color.elt[2][1]);
  v78 = (__m128)LODWORD(color.elt[2][2]);
  v34 = G3D::Color3::blue();
  v35 = *(_QWORD *)&v34->r;
  *(float *)&v34 = v34->b;
  v60 = v35;
  v61 = (int)v34;
  v32.m128_f32[0] = (float)(this->intensity * 0.02) + 1.0;
  v29.m128_u64[0] = v70.m128_u64[0];
  v36 = (__m128)0xBF800000;
  v36.m128_f32[0] = (float)(v32.m128_f32[0] + -1.0) * (float)(0.5 * v70.m128_f32[0]);
  v37 = _mm_sub_ps(_mm_sub_ps(v96, v69), _mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), v72));
  v36.m128_f32[0] = (float)(v94.m128_f32[0] - v95.m128_f32[0]) - (float)(v71.m128_f32[0] * v36.m128_f32[0]);
  _mm_storel_ps((double *)&color, v37);
  LODWORD(color.elt[0][2]) = v36.m128_i32[0];
  v29.m128_f32[0] = v29.m128_f32[0] * v32.m128_f32[0];
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, G3D::Matrix3 *, G3D::Vector3 *, __int64 *, double, float))this->_vptr$WidgetContext
   + 11))(
    this,
    &color,
    &v58,
    &v60,
    *(double *)v29.m128_u64,
    v32.m128_f32[0] * rodRadius.m128_f32[0]);
  if ( showSecondArrowHead )
  {
    v38 = v59;
    v38.m128_f32[0] = (float)(v59.m128_f32[0] + v63) + v62;
    v39 = _mm_add_ps(
            _mm_mul_ps(v86, _mm_unpacklo_ps(v78, v77)),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps(v79, v75), (__m128)_mm_shuffle_epi32(v82, 224)),
              _mm_mul_ps(_mm_unpacklo_ps(v76, v80), _mm_shuffle_ps(v81, v81, 224))));
    v40 = _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps(v93, v84), _mm_shuffle_ps(z_low, z_low, 224)),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps(v89, v87), _mm_shuffle_ps(y_low, y_low, 224)),
              _mm_mul_ps(_mm_unpacklo_ps(v88, v85), _mm_shuffle_ps(x_low, x_low, 224))));
    v41 = (float)(*((float *)&v65 + 1) * z_low.m128_f32[0])
        + (float)((float)(*(float *)&v65 * y_low.m128_f32[0]) + (float)(v64 * x_low.m128_f32[0]));
    v42 = _mm_xor_si128(_mm_load_si128((const __m128i *)&stru_3E4970), (__m128i)v68);
    v43 = (__m128)_mm_loadl_epi64((const __m128i *)&rotationAxis->y);
    v44 = (__m128)LODWORD(rotationAxis->x);
    v45 = (__m128)_mm_shuffle_epi32((__m128i)v43, 229);
    v46 = _mm_sub_ps(
            _mm_mul_ps(v39, v43),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v44, v45, 0), v45, 226), _mm_unpacklo_ps(v38, v39)));
    v39.m128_f32[0] = _mm_shuffle_ps(v39, v39, 229).m128_f32[0] * v43.m128_f32[0];
    v47 = _mm_mul_ps((__m128)_mm_shuffle_epi32(v42, 80), v46);
    v38.m128_f32[0] = (float)((float)(v38.m128_f32[0] * v44.m128_f32[0]) - v39.m128_f32[0]) * *(float *)v42.m128i_i32;
    _mm_storel_ps((double *)&v60, v47);
    v48 = v47;
    rodRadius = v47;
    v61 = v38.m128_i32[0];
    v59 = v38;
    v49 = radius;
    v50 = _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, _mm_mul_ps(v83, v40));
    v49.m128_f32[0] = (float)(radius.m128_f32[0] * v41) + basePoint->z;
    v51 = v49;
    v49.m128_i32[0] = LODWORD(this->configs.scale);
    v52 = (__m128)0x3DCCCCCDu;
    v52.m128_f32[0] = 0.1 * v49.m128_f32[0];
    v72 = v52;
    v70 = _mm_mul_ps(_mm_shuffle_ps(v52, v52, 224), v48);
    v38.m128_f32[0] = v38.m128_f32[0] * (float)(0.1 * v49.m128_f32[0]);
    v71 = v38;
    v69 = _mm_sub_ps(v50, v70);
    v51.m128_f32[0] = v51.m128_f32[0] - v38.m128_f32[0];
    radius = v51;
    v68.m128_f32[0] = v49.m128_f32[0] * 0.029999999;
    v53 = G3D::Color3::blue();
    v54 = *(_QWORD *)&v53->r;
    *(float *)&v53 = v53->b;
    v73 = v54;
    v74 = (int)v53;
    v49.m128_f32[0] = (float)(this->intensity * 0.02) + 1.0;
    v51.m128_u64[0] = v72.m128_u64[0];
    v55 = (__m128)0xBF800000;
    v55.m128_f32[0] = (float)(v49.m128_f32[0] + -1.0) * (float)(0.5 * v72.m128_f32[0]);
    v56 = _mm_sub_ps(_mm_sub_ps(v69, v70), _mm_mul_ps(_mm_shuffle_ps(v55, v55, 224), rodRadius));
    v55.m128_f32[0] = (float)(radius.m128_f32[0] - v71.m128_f32[0]) - (float)(v59.m128_f32[0] * v55.m128_f32[0]);
    _mm_storel_ps((double *)&color, v56);
    LODWORD(color.elt[0][2]) = v55.m128_i32[0];
    v51.m128_f32[0] = v51.m128_f32[0] * v49.m128_f32[0];
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, G3D::Matrix3 *, __int64 *, __int64 *, double, float))this->_vptr$WidgetContext
     + 11))(
      this,
      &color,
      &v60,
      &v73,
      *(double *)v51.m128_u64,
      v49.m128_f32[0] * v68.m128_f32[0]);
  }
}


// Address: 0x13daa40 | Name: _ZN3RBX11Constraints13WidgetContext12angularForceERKN3G3D7Vector3ES5_S5_PS4_
void __fastcall RBX::Constraints::WidgetContext::angularForce(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *axis0,
        const RBX::Vector3 *axis1,
        const RBX::Vector3 *preferedRotationAxis)
{
  __m128 x_low; // xmm0
  __m128 v8; // xmm4
  __m128 v9; // xmm2
  __m128 v10; // xmm5
  __m128 v11; // xmm6
  __m128 v12; // xmm5
  float v13; // xmm1_4
  __m128 v14; // xmm4
  float v15; // xmm3_4
  __m128 v16; // xmm4
  __m128 v17; // xmm0
  G3D::Vector3 v18; // [rsp+0h] [rbp-68h] BYREF
  float v19; // [rsp+Ch] [rbp-5Ch]
  __m128 x; // [rsp+10h] [rbp-58h]
  G3D::Vector3 rkW; // [rsp+28h] [rbp-40h] BYREF
  G3D::Vector3 rkV; // [rsp+38h] [rbp-30h] BYREF

  x_low = (__m128)LODWORD(axis0->x);
  v8 = (__m128)*(unsigned __int64 *)&axis0->y;
  v9 = (__m128)_mm_loadl_epi64((const __m128i *)&axis1->y);
  v10 = (__m128)_mm_shuffle_epi32((__m128i)v9, 229);
  v11 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(axis1->x), v10, 0), v10, 226), v8);
  v12 = (__m128)_mm_shuffle_epi32((__m128i)v8, 229);
  v13 = axis1->x * v8.m128_f32[0];
  v14 = _mm_mul_ps(v8, v9);
  v15 = (float)(axis0->x * axis1->x) + v14.m128_f32[0];
  v16 = _mm_shuffle_ps(v14, v14, 229);
  v16.m128_f32[0] = v16.m128_f32[0] + v15;
  x = v16;
  _mm_storel_ps(
    (double *)&v18.x,
    _mm_sub_ps(v11, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(x_low, v12, 0), v12, 226), v9)));
  v18.z = (float)(x_low.m128_f32[0] * v9.m128_f32[0]) - v13;
  v17 = 0;
  v19 = G3D::Vector3::unitize(&v18, v13);
  v17.m128_f32[0] = atan2f(v19, x.m128_f32[0]);
  if ( fabs(v17.m128_f32[0]) > 0.034906585 )
  {
    if ( v19 <= 0.0099999998 )
    {
      if ( preferedRotationAxis )
      {
        v18 = *preferedRotationAxis;
      }
      else
      {
        *(_QWORD *)&rkV.x = 0;
        rkV.z = 0.0;
        rkW = *axis0;
        x = v17;
        G3D::Vector3::generateOrthonormalBasis(&v18, &rkV, &rkW, 1);
        v17 = x;
      }
    }
    RBX::Constraints::WidgetContext::angularForce(this, basePoint, &v18, axis0, v17, 1);
  }
}


// Address: 0x13dab80 | Name: _ZN3RBX11Constraints13WidgetContext12angularMotorERKN3G3D7Vector3ES5_S5_f
void __fastcall RBX::Constraints::WidgetContext::angularMotor(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *rotationAxis,
        const RBX::Vector3 *spannigAxis,
        __m128 angle)
{
  __int64 v5; // rax
  float scale; // xmm5_4
  __m128 v9; // xmm2
  __m128 v10; // xmm2
  __m128 v11; // xmm4
  float v12; // xmm0_4
  float v13; // xmm2_4
  float z; // xmm1_4
  __m128 v15; // xmm3
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  __m128 z_low; // xmm6
  __m128 v19; // xmm4
  float v20; // xmm2_4
  __m128 v21; // xmm3
  __m128 v22; // xmm2
  __m128 v23; // xmm1
  __m128 v24; // xmm0
  __m128 v25; // xmm4
  __m128 v26; // xmm0
  __m128 v27; // xmm1
  __m128 v28; // xmm3
  __m128 v29; // xmm5
  __m128 v30; // xmm2
  __m128 v31; // xmm1
  const G3D::Color3 *v32; // rax
  __int64 v33; // rcx
  __m128 v34; // xmm0
  __m128 v35; // xmm4
  const G3D::Color3 *v36; // rax
  __int64 v37; // rcx
  G3D::Vector3 v38; // [rsp+8h] [rbp-E0h] BYREF
  G3D::Matrix3 color; // [rsp+18h] [rbp-D0h] BYREF
  float v40; // [rsp+3Ch] [rbp-ACh]
  __m128 rodRadius; // [rsp+40h] [rbp-A8h]
  __m128 v42; // [rsp+50h] [rbp-98h]
  __m128 v43; // [rsp+60h] [rbp-88h]
  __m128 v44; // [rsp+70h] [rbp-78h]
  __int64 v45; // [rsp+80h] [rbp-68h] BYREF
  int v46; // [rsp+88h] [rbp-60h]
  __m128 v47; // [rsp+90h] [rbp-58h]
  __m128 radius; // [rsp+A0h] [rbp-48h]
  __m128 v49; // [rsp+B0h] [rbp-38h]

  v5 = 0;
  scale = this->configs.scale;
  v9 = (__m128)0x3F000000u;
  v9.m128_f32[0] = 0.5 * scale;
  radius = v9;
  v10 = _mm_and_ps((__m128)xmmword_3E5B40, angle);
  v10.m128_f32[0] = v10.m128_f32[0] - (float)((float)(0.1 * scale) / (float)(0.5 * scale));
  v42 = angle;
  if ( v10.m128_f32[0] >= 0.0 )
  {
    LOBYTE(v5) = angle.m128_f32[0] > 0.0;
    v44 = (__m128)*((unsigned int *)&unk_490280 + v5);
    v10.m128_f32[0] = v10.m128_f32[0] * v44.m128_f32[0];
    v11 = (__m128)*(unsigned __int64 *)&rotationAxis->x;
    v12 = v10.m128_f32[0];
    v47 = v10;
    v13 = *(float *)_mm_shuffle_epi32((__m128i)v11, 229).m128i_i32;
    z = rotationAxis->z;
    v40 = 0.1 * scale;
    v15 = (__m128)0x3F800000u;
    v15.m128_f32[0] = 1.0
                    / fsqrt((float)(z * z) + (float)((float)(v13 * v13) + (float)(v11.m128_f32[0] * v11.m128_f32[0])));
    _mm_storel_ps((double *)&v38.x, _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v11));
    v38.z = z * v15.m128_f32[0];
    G3D::Matrix3::fromAxisAngleFast(&color, &v38, v12);
    x_low = (__m128)LODWORD(spannigAxis->x);
    y_low = (__m128)LODWORD(spannigAxis->y);
    z_low = (__m128)LODWORD(spannigAxis->z);
    v43 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(color.elt[0][2]), (__m128)LODWORD(color.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(color.elt[0][1]), (__m128)LODWORD(color.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(color.elt[0][0]), (__m128)LODWORD(color.elt[1][0])))));
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * color.elt[2][2])
                      + (float)((float)(y_low.m128_f32[0] * color.elt[2][1])
                              + (float)(x_low.m128_f32[0] * color.elt[2][0]));
    rodRadius = z_low;
    y_low.m128_f32[0] = (float)(v42.m128_f32[0] + v47.m128_f32[0]) * 0.5;
    v19 = (__m128)*(unsigned __int64 *)&rotationAxis->x;
    v20 = *(float *)_mm_shuffle_epi32((__m128i)v19, 229).m128i_i32;
    x_low.m128_i32[0] = LODWORD(rotationAxis->z);
    v21 = (__m128)0x3F800000u;
    v21.m128_f32[0] = 1.0
                    / fsqrt(
                        (float)(x_low.m128_f32[0] * x_low.m128_f32[0])
                      + (float)((float)(v20 * v20) + (float)(v19.m128_f32[0] * v19.m128_f32[0])));
    _mm_storel_ps((double *)&v38.x, _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), v19));
    v38.z = x_low.m128_f32[0] * v21.m128_f32[0];
    G3D::Matrix3::fromAxisAngleFast(&color, &v38, y_low.m128_f32[0]);
    v22 = (__m128)LODWORD(spannigAxis->x);
    v23 = (__m128)LODWORD(spannigAxis->y);
    v24 = (__m128)LODWORD(spannigAxis->z);
    v25 = (__m128)LODWORD(color.elt[1][2]);
    v25.m128_f32[0] = (float)(color.elt[1][2] * v24.m128_f32[0])
                    + (float)((float)(color.elt[1][1] * v23.m128_f32[0]) + (float)(color.elt[1][0] * v22.m128_f32[0]));
    v26 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v24, v24, 224),
              _mm_unpacklo_ps((__m128)LODWORD(color.elt[2][2]), (__m128)LODWORD(color.elt[0][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v23, v23, 224),
                _mm_unpacklo_ps((__m128)LODWORD(color.elt[2][1]), (__m128)LODWORD(color.elt[0][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v22, v22, 224),
                _mm_unpacklo_ps((__m128)LODWORD(color.elt[2][0]), (__m128)LODWORD(color.elt[0][0])))));
    v27 = (__m128)*(unsigned __int64 *)&rotationAxis->y;
    v28 = (__m128)LODWORD(rotationAxis->x);
    v29 = (__m128)_mm_shuffle_epi32((__m128i)v27, 229);
    v42 = _mm_mul_ps(
            _mm_shuffle_ps(v44, v44, 224),
            _mm_sub_ps(
              _mm_mul_ps(v26, v27),
              _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v28, v29, 0), v29, 226), _mm_unpacklo_ps(v25, v26))));
    v25.m128_f32[0] = (float)((float)(v25.m128_f32[0] * v28.m128_f32[0])
                            - (float)(_mm_shuffle_ps(v26, v26, 229).m128_f32[0] * v27.m128_f32[0]))
                    * v44.m128_f32[0];
    v49 = v25;
    _mm_storel_ps((double *)&v38.x, v42);
    LODWORD(v38.z) = v25.m128_i32[0];
    v30 = rodRadius;
    v31 = (__m128)*(unsigned __int64 *)&basePoint->x;
    v30.m128_f32[0] = (float)(rodRadius.m128_f32[0] * radius.m128_f32[0]) + basePoint->z;
    rodRadius = v30;
    v43 = _mm_add_ps(v31, _mm_mul_ps(_mm_shuffle_ps(radius, radius, 224), v43));
    v44.m128_f32[0] = this->configs.scale * 0.050000001;
    v32 = G3D::Color3::blue();
    v33 = *(_QWORD *)&v32->r;
    *(float *)&v32 = v32->b;
    v45 = v33;
    v46 = (int)v32;
    v31.m128_f32[0] = (float)(this->intensity * 0.02) + 1.0;
    v30.m128_u64[0] = LODWORD(v40);
    v34 = (__m128)0xBF800000;
    v34.m128_f32[0] = (float)(v31.m128_f32[0] + -1.0) * (float)(0.5 * v40);
    v35 = _mm_sub_ps(v43, _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), v42));
    v34.m128_f32[0] = rodRadius.m128_f32[0] - (float)(v49.m128_f32[0] * v34.m128_f32[0]);
    _mm_storel_ps((double *)&color, v35);
    LODWORD(color.elt[0][2]) = v34.m128_i32[0];
    v30.m128_f32[0] = v30.m128_f32[0] * v31.m128_f32[0];
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, G3D::Matrix3 *, G3D::Vector3 *, __int64 *, double, float))this->_vptr$WidgetContext
     + 11))(
      this,
      &color,
      &v38,
      &v45,
      *(double *)v30.m128_u64,
      v31.m128_f32[0] * v44.m128_f32[0]);
    scale = this->configs.scale;
    v42 = v47;
  }
  rodRadius.m128_f32[0] = scale * 0.015;
  v36 = G3D::Color3::blue();
  v37 = *(_QWORD *)&v36->r;
  *(float *)&v36 = v36->b;
  *(_QWORD *)&color.elt[0][0] = v37;
  LODWORD(color.elt[0][2]) = (_DWORD)v36;
  RBX::Constraints::WidgetContext::arc(
    this,
    basePoint,
    rotationAxis,
    spannigAxis,
    v42,
    radius,
    rodRadius.m128_f32[0],
    (const RBX::Color3 *)&color);
}


// Address: 0x13dafd0 | Name: _ZN3RBX11Constraints13WidgetContext12angularMotorERKN3G3D7Vector3ES5_S5_
void __fastcall RBX::Constraints::WidgetContext::angularMotor(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *axis0,
        const RBX::Vector3 *axis1)
{
  __m128 x_low; // xmm0
  __m128 v6; // xmm4
  __m128 v7; // xmm2
  __m128 v8; // xmm5
  __m128 v9; // xmm6
  __m128 v10; // xmm5
  float v11; // xmm1_4
  __m128 v12; // xmm4
  float v13; // xmm3_4
  __m128 v14; // xmm4
  __m128 v15; // xmm0
  G3D::Vector3 v16; // [rsp+0h] [rbp-38h] BYREF
  __m128 x; // [rsp+10h] [rbp-28h]

  x_low = (__m128)LODWORD(axis0->x);
  v6 = (__m128)*(unsigned __int64 *)&axis0->y;
  v7 = (__m128)_mm_loadl_epi64((const __m128i *)&axis1->y);
  v8 = (__m128)_mm_shuffle_epi32((__m128i)v7, 229);
  v9 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(axis1->x), v8, 0), v8, 226), v6);
  v10 = (__m128)_mm_shuffle_epi32((__m128i)v6, 229);
  v11 = axis1->x * v6.m128_f32[0];
  v12 = _mm_mul_ps(v6, v7);
  v13 = (float)(axis0->x * axis1->x) + v12.m128_f32[0];
  v14 = _mm_shuffle_ps(v12, v12, 229);
  v14.m128_f32[0] = v14.m128_f32[0] + v13;
  x = v14;
  _mm_storel_ps(
    (double *)&v16.x,
    _mm_sub_ps(v9, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(x_low, v10, 0), v10, 226), v7)));
  v16.z = (float)(x_low.m128_f32[0] * v7.m128_f32[0]) - v11;
  v15 = 0;
  v15.m128_f32[0] = G3D::Vector3::unitize(&v16, v11);
  v15.m128_f32[0] = atan2f(v15.m128_f32[0], x.m128_f32[0]);
  if ( fabs(v15.m128_f32[0]) > 0.034906585 )
    RBX::Constraints::WidgetContext::angularMotor(this, basePoint, &v16, axis0, v15);
}


// Address: 0x13db0a0 | Name: _ZN3RBX11Constraints13WidgetContext4axisERKN3G3D7Vector3ES5_fRKNS2_6Color3E
void __fastcall RBX::Constraints::WidgetContext::axis(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction,
        __m128 length,
        const RBX::Color3 *color)
{
  float scale; // xmm2_4
  __m128 v8; // xmm4
  __m128 v9; // xmm3
  float z; // xmm7_4
  float v11; // xmm6_4
  float v12; // xmm4_4
  float v13; // xmm1_4
  __m128 v14; // xmm2
  __int64 v15; // [rsp+0h] [rbp-48h] BYREF
  float v16; // [rsp+8h] [rbp-40h]
  __m128 v17; // [rsp+10h] [rbp-38h]

  scale = this->configs.scale;
  length.m128_f32[0] = length.m128_f32[0] - (float)(scale * 0.2);
  v8 = length;
  v17 = length;
  v8.m128_f32[0] = length.m128_f32[0] * 0.5;
  v9 = _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), (__m128)*(unsigned __int64 *)&direction->x);
  v8.m128_f32[0] = (float)((float)(length.m128_f32[0] * 0.5) * direction->z) + basePoint->z;
  _mm_storel_ps((double *)&v15, _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, v9));
  v16 = v8.m128_f32[0];
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, float, float))this->_vptr$WidgetContext + 10))(
    this,
    &v15,
    length.m128_f32[0] * (float)((float)(this->intensity * 0.02) + 1.0),
    (float)((float)(this->intensity * 0.02) + 1.0) * (float)(scale * 0.02));
  z = direction->z;
  v11 = (float)(v17.m128_f32[0] * z) + basePoint->z;
  v12 = this->configs.scale;
  v13 = (float)(0.02 * this->intensity) + 1.0;
  v14 = (__m128)0xBF800000;
  v14.m128_f32[0] = (float)(v13 + -1.0) * (float)(0.5 * (float)(0.2 * v12));
  _mm_storel_ps(
    (double *)&v15,
    _mm_sub_ps(
      _mm_add_ps(
        (__m128)*(unsigned __int64 *)&basePoint->x,
        _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), (__m128)*(unsigned __int64 *)&direction->x)),
      _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), (__m128)*(unsigned __int64 *)&direction->x)));
  v16 = v11 - (float)(z * v14.m128_f32[0]);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
   + 11))(
    this,
    &v15,
    direction,
    color,
    (float)(0.2 * v12) * v13,
    v13 * (float)(v12 * 0.050000001));
}


// Address: 0x13db200 | Name: _ZN3RBX11Constraints13WidgetContext16primaryAxisGhostERKN3G3D7Vector3ES5_
void __fastcall RBX::Constraints::WidgetContext::primaryAxisGhost(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction)
{
  __m128 scale_low; // xmm4
  __m128 v5; // xmm0
  float z; // xmm1_4
  const G3D::Color3 *v7; // rax
  float v8; // xmm1_4
  float scale; // xmm2_4
  __m128 v10; // xmm1
  __m128 v11; // xmm0
  __m128 v12; // xmm3
  float v13; // xmm2_4
  float v14; // xmm6_4
  __m128 v15; // xmm4
  float v16; // [rsp+Ch] [rbp-5Ch]
  __int64 v17; // [rsp+10h] [rbp-58h] BYREF
  float v18; // [rsp+18h] [rbp-50h]
  __m128 v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+30h] [rbp-38h] BYREF
  float v21; // [rsp+38h] [rbp-30h]
  __m128 v22; // [rsp+40h] [rbp-28h]

  scale_low = (__m128)LODWORD(this->configs.scale);
  v5 = (__m128)0x3E99999Au;
  v5.m128_f32[0] = 0.30000001 * scale_low.m128_f32[0];
  z = direction->z;
  v22 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&basePoint->x,
          _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), (__m128)*(unsigned __int64 *)&direction->x));
  v16 = (float)(z * (float)(0.30000001 * scale_low.m128_f32[0])) + basePoint->z;
  scale_low.m128_f32[0] = (float)(scale_low.m128_f32[0] * 1.1) - (float)(v5.m128_f32[0] + v5.m128_f32[0]);
  v19 = scale_low;
  v7 = G3D::Color3::yellow();
  v8 = v7->b * 0.5;
  _mm_storel_ps((double *)&v20, _mm_mul_ps((__m128)*(unsigned __int64 *)&v7->r, *(__m128 *)&stru_3EB1B0.x));
  v21 = v8;
  scale = this->configs.scale;
  v10 = v19;
  v10.m128_f32[0] = v19.m128_f32[0] - (float)(scale * 0.2);
  v11 = v10;
  v19 = v10;
  v11.m128_f32[0] = v10.m128_f32[0] * 0.5;
  v12 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), (__m128)*(unsigned __int64 *)&direction->x), v22);
  v11.m128_f32[0] = (float)((float)(v10.m128_f32[0] * 0.5) * direction->z) + v16;
  _mm_storel_ps((double *)&v17, v12);
  v18 = v11.m128_f32[0];
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
   + 10))(
    this,
    &v17,
    direction,
    &v20,
    v10.m128_f32[0] * (float)((float)(this->intensity * 0.02) + 1.0),
    (float)((float)(this->intensity * 0.02) + 1.0) * (float)((float)(scale * 0.02) * 1.1));
  v13 = direction->z;
  v14 = (float)(v19.m128_f32[0] * v13) + v16;
  v12.m128_i32[0] = LODWORD(this->configs.scale);
  v11.m128_f32[0] = (float)(0.2 * v12.m128_f32[0]) * 1.1;
  v10.m128_f32[0] = (float)(0.02 * this->intensity) + 1.0;
  v15 = (__m128)0xBF800000;
  v15.m128_f32[0] = (float)(v10.m128_f32[0] + -1.0) * (float)(0.5 * v11.m128_f32[0]);
  _mm_storel_ps(
    (double *)&v17,
    _mm_sub_ps(
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), (__m128)*(unsigned __int64 *)&direction->x), v22),
      _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)*(unsigned __int64 *)&direction->x)));
  v18 = v14 - (float)(v13 * v15.m128_f32[0]);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
   + 11))(
    this,
    &v17,
    direction,
    &v20,
    v11.m128_f32[0] * v10.m128_f32[0],
    v10.m128_f32[0] * (float)((float)(v12.m128_f32[0] * 0.050000001) * 1.1));
}


// Address: 0x13db400 | Name: _ZN3RBX11Constraints13WidgetContext9axisGhostERKN3G3D7Vector3ES5_fRKNS2_6Color3E
void __fastcall RBX::Constraints::WidgetContext::axisGhost(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction,
        __m128 length,
        const RBX::Color3 *color)
{
  float scale; // xmm2_4
  __m128 v8; // xmm4
  __m128 v9; // xmm1
  float z; // xmm7_4
  float v11; // xmm6_4
  float v12; // xmm2_4
  float v13; // xmm0_4
  __m128 v14; // xmm4
  __int64 v15; // [rsp+0h] [rbp-48h] BYREF
  float v16; // [rsp+8h] [rbp-40h]
  __m128 v17; // [rsp+10h] [rbp-38h]

  scale = this->configs.scale;
  length.m128_f32[0] = length.m128_f32[0] - (float)(scale * 0.2);
  v8 = length;
  v17 = length;
  v8.m128_f32[0] = length.m128_f32[0] * 0.5;
  v9 = _mm_add_ps(
         (__m128)*(unsigned __int64 *)&basePoint->x,
         _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), (__m128)*(unsigned __int64 *)&direction->x));
  v8.m128_f32[0] = (float)((float)(length.m128_f32[0] * 0.5) * direction->z) + basePoint->z;
  _mm_storel_ps((double *)&v15, v9);
  v16 = v8.m128_f32[0];
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, float, float))this->_vptr$WidgetContext + 10))(
    this,
    &v15,
    length.m128_f32[0] * (float)((float)(this->intensity * 0.02) + 1.0),
    (float)((float)(this->intensity * 0.02) + 1.0) * (float)((float)(scale * 0.02) * 1.1));
  z = direction->z;
  v11 = (float)(v17.m128_f32[0] * z) + basePoint->z;
  v12 = this->configs.scale;
  v13 = (float)(0.2 * v12) * 1.1;
  v9.m128_f32[0] = (float)(0.02 * this->intensity) + 1.0;
  v14 = (__m128)0xBF800000;
  v14.m128_f32[0] = (float)(v9.m128_f32[0] + -1.0) * (float)(0.5 * v13);
  _mm_storel_ps(
    (double *)&v15,
    _mm_sub_ps(
      _mm_add_ps(
        (__m128)*(unsigned __int64 *)&basePoint->x,
        _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), (__m128)*(unsigned __int64 *)&direction->x)),
      _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), (__m128)*(unsigned __int64 *)&direction->x)));
  v16 = v11 - (float)(z * v14.m128_f32[0]);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
   + 11))(
    this,
    &v15,
    direction,
    color,
    v13 * v9.m128_f32[0],
    v9.m128_f32[0] * (float)((float)(v12 * 0.050000001) * 1.1));
}


// Address: 0x13db570 | Name: _ZN3RBX11Constraints13WidgetContext12revoluteBaseERKN3G3D7Vector3ES5_
void __fastcall RBX::Constraints::WidgetContext::revoluteBase(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction)
{
  float scale; // xmm1_4
  const G3D::Color3 *v5; // rax
  __int64 v6; // rcx
  __m128 v7; // xmm3
  float v8; // xmm2_4
  __m128 v9; // xmm1
  const G3D::Color3 *v10; // rax
  __int64 v11; // rcx
  __m128 v12; // xmm1
  float v13; // xmm0_4
  float v14; // xmm0_4
  float v15; // xmm2_4
  G3D::Vector3 v16; // [rsp+8h] [rbp-70h] BYREF
  float v17; // [rsp+18h] [rbp-60h]
  float v18; // [rsp+1Ch] [rbp-5Ch]
  __m128 v19; // [rsp+20h] [rbp-58h]
  __m128 v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+40h] [rbp-38h] BYREF
  int v22; // [rsp+48h] [rbp-30h]
  __int64 v23; // [rsp+50h] [rbp-28h] BYREF
  float v24; // [rsp+58h] [rbp-20h]

  scale = this->configs.scale;
  v19.m128_f32[0] = 0.050000001 * scale;
  v20.m128_f32[0] = scale * 0.25;
  v5 = G3D::Color3::orange();
  v6 = *(_QWORD *)&v5->r;
  *(float *)&v5 = v5->b;
  *(_QWORD *)&v16.x = v6;
  LODWORD(v16.z) = (_DWORD)v5;
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, const RBX::Vector3 *, const RBX::Vector3 *, G3D::Vector3 *, float, float))this->_vptr$WidgetContext
   + 10))(
    this,
    basePoint,
    direction,
    &v16,
    (float)(0.050000001 * scale) * (float)((float)(this->intensity * 0.02) + 1.0),
    (float)((float)(this->intensity * 0.02) + 1.0) * (float)(scale * 0.25));
  v7 = (__m128)0x3E99999Au;
  v7.m128_f32[0] = 0.30000001 * this->configs.scale;
  v8 = this->configs.scale;
  v9 = _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), (__m128)*(unsigned __int64 *)&direction->x);
  v7.m128_f32[0] = v7.m128_f32[0] * direction->z;
  v20 = _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, v9);
  v7.m128_f32[0] = v7.m128_f32[0] + basePoint->z;
  v19 = v7;
  v18 = v8 * 0.07;
  v10 = G3D::Color3::orange();
  v11 = *(_QWORD *)&v10->r;
  *(float *)&v10 = v10->b;
  v21 = v11;
  v22 = (int)v10;
  v17 = (float)(0.02 * this->intensity) + 1.0;
  v12 = _mm_sub_ps(v20, (__m128)*(unsigned __int64 *)&basePoint->x);
  v13 = v19.m128_f32[0] - basePoint->z;
  _mm_storel_ps((double *)&v16.x, v12);
  v16.z = v13;
  v14 = G3D::Vector3::unitize(&v16, v12.m128_f32[0]);
  v15 = (float)(v19.m128_f32[0] + basePoint->z) * 0.5;
  _mm_storel_ps(
    (double *)&v23,
    _mm_mul_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, v20), *(__m128 *)&stru_3EB1B0.x));
  v24 = v15;
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, G3D::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
   + 10))(
    this,
    &v23,
    &v16,
    &v21,
    v14 * v17,
    v17 * v18);
}


// Address: 0x13db710 | Name: _ZN3RBX11Constraints13WidgetContext11revolutePinERKN3G3D7Vector3ES5_
void __fastcall RBX::Constraints::WidgetContext::revolutePin(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction)
{
  float scale; // xmm3_4
  __m128 v4; // xmm4
  __m128 v5; // xmm2
  __m128 v6; // xmm1
  const G3D::Color3 *v7; // rax
  __int64 v8; // rcx
  float v9; // xmm0_4
  float v10; // [rsp+8h] [rbp-70h]
  __int64 v11; // [rsp+10h] [rbp-68h] BYREF
  int v12; // [rsp+18h] [rbp-60h]
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  __int32 v14; // [rsp+28h] [rbp-50h]
  G3D::Vector3 v15; // [rsp+30h] [rbp-48h] BYREF
  __m128 v16; // [rsp+40h] [rbp-38h]
  __m128 v17; // [rsp+50h] [rbp-28h]

  scale = this->configs.scale;
  v4 = (__m128)0x3E99999Au;
  v4.m128_f32[0] = (float)(0.30000001 * scale) * 1.05;
  v5 = _mm_mul_ps(_mm_shuffle_ps(v4, v4, 224), (__m128)*(unsigned __int64 *)&direction->x);
  v6 = (__m128)*(unsigned __int64 *)&basePoint->x;
  v4.m128_f32[0] = (float)(v4.m128_f32[0] * direction->z) + basePoint->z;
  v17 = v4;
  v16 = _mm_add_ps(v6, v5);
  v7 = G3D::Color3::orange();
  v8 = *(_QWORD *)&v7->r;
  *(float *)&v7 = v7->b;
  v11 = v8;
  v12 = (int)v7;
  v10 = (float)(this->intensity * 0.02) + 1.0;
  v6.m128_f32[0] = basePoint->z - v17.m128_f32[0];
  _mm_storel_ps((double *)&v15.x, _mm_sub_ps((__m128)*(unsigned __int64 *)&basePoint->x, v16));
  LODWORD(v15.z) = v6.m128_i32[0];
  v9 = G3D::Vector3::unitize(&v15, v6.m128_f32[0]);
  v5.m128_f32[0] = (float)(v17.m128_f32[0] + basePoint->z) * 0.5;
  _mm_storel_ps(
    (double *)&v13,
    _mm_mul_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, v16), *(__m128 *)&stru_3EB1B0.x));
  v14 = v5.m128_i32[0];
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, G3D::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
   + 10))(
    this,
    &v13,
    &v15,
    &v11,
    v9 * v10,
    v10 * (float)((float)(scale * 0.07) * 1.05));
}


// Address: 0x13db840 | Name: _ZN3RBX11Constraints13WidgetContext16positionalArrowsERKN3G3D7Vector3ES5_S5_RKNS2_6Color3Eb
void __fastcall RBX::Constraints::WidgetContext::positionalArrows(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *p0,
        const RBX::Vector3 *p1,
        const RBX::Vector3 *axis,
        const RBX::Color3 *color,
        bool drawSecondArrow)
{
  float intensity; // xmm1_4
  float scale; // xmm2_4
  __m128 v12; // xmm0
  __m128 v13; // xmm8
  __m128 v14; // xmm3
  float z; // xmm4_4
  __m128 v16; // xmm5
  float v17; // xmm6_4
  float v18; // xmm6_4
  __m128 v19; // xmm0
  __m128 v20; // xmm5
  float v21; // xmm1_4
  __m128 v22; // xmm3
  __m128 v23; // xmm6
  float v24; // xmm4_4
  __m128 v25; // xmm3
  float v26; // xmm8_4
  float v27; // xmm2_4
  __m128 v28; // xmm0
  __m128 v29; // xmm5
  float v30; // xmm1_4
  __m128 v31; // xmm4
  __int64 v32; // [rsp+0h] [rbp-68h] BYREF
  float v33; // [rsp+8h] [rbp-60h]
  __int64 v34; // [rsp+10h] [rbp-58h] BYREF
  float v35; // [rsp+18h] [rbp-50h]
  __m128 v36; // [rsp+20h] [rbp-48h]
  __m128 v37; // [rsp+30h] [rbp-38h]

  intensity = this->intensity;
  scale = this->configs.scale;
  v12 = (__m128)0x3E99999Au;
  v12.m128_f32[0] = 0.30000001 * scale;
  v13 = (__m128)*(unsigned __int64 *)&axis->x;
  v14 = _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v13);
  z = axis->z;
  v12.m128_f32[0] = (float)(0.30000001 * scale) * z;
  v16 = (__m128)*(unsigned __int64 *)&p0->x;
  v36 = v14;
  v17 = p0->z;
  v37 = v12;
  v18 = v17 - v12.m128_f32[0];
  v19 = (__m128)0x3DCCCCCDu;
  v19.m128_f32[0] = 0.1 * scale;
  v20 = _mm_sub_ps(_mm_sub_ps(v16, v14), _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v13));
  v21 = (float)(intensity * 0.02) + 1.0;
  v22 = (__m128)0xBF800000;
  v22.m128_f32[0] = (float)(v21 + -1.0) * (float)(0.5 * (float)(0.1 * scale));
  _mm_storel_ps((double *)&v32, _mm_sub_ps(v20, _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v13)));
  v33 = (float)(v18 - (float)((float)(0.1 * scale) * z)) - (float)(z * v22.m128_f32[0]);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
   + 11))(
    this,
    &v32,
    axis,
    color,
    (float)(0.1 * scale) * v21,
    v21 * (float)(scale * 0.029999999));
  if ( drawSecondArrow )
  {
    v23 = _mm_add_ps(v36, (__m128)*(unsigned __int64 *)&p1->x);
    v24 = v37.m128_f32[0] + p1->z;
    v25 = (__m128)*(unsigned __int64 *)&axis->x;
    v26 = axis->z;
    _mm_storel_ps((double *)&v34, _mm_xor_ps(v25, *(__m128 *)&stru_3E4970.x));
    v35 = -v26;
    v27 = this->configs.scale;
    v28 = (__m128)0x3DCCCCCDu;
    v28.m128_f32[0] = 0.1 * v27;
    v29 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v25), v23);
    v30 = (float)(this->intensity * 0.02) + 1.0;
    v23.m128_f32[0] = (float)((float)(0.1 * v27) * v26) + v24;
    v31 = (__m128)0xBF800000;
    v31.m128_f32[0] = (float)(v30 + -1.0) * (float)(0.5 * (float)(0.1 * v27));
    _mm_storel_ps((double *)&v32, _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v25), v29));
    v33 = (float)(v31.m128_f32[0] * v26) + v23.m128_f32[0];
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, __int64 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
     + 11))(
      this,
      &v32,
      &v34,
      color,
      (float)(0.1 * v27) * v30,
      v30 * (float)(v27 * 0.029999999));
  }
}


// Address: 0x13dba30 | Name: _ZN3RBX11Constraints13WidgetContext21positionalErrorArrowsERKN3G3D7Vector3ES5_S5_b
void __fastcall RBX::Constraints::WidgetContext::positionalErrorArrows(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *p0,
        const RBX::Vector3 *p1,
        const RBX::Vector3 *axis,
        bool drawSecondArrow)
{
  const G3D::Color3 *v8; // rax
  __int64 v9; // rcx
  RBX::Color3 v10; // [rsp+0h] [rbp-38h] BYREF

  v8 = G3D::Color3::red();
  v9 = *(_QWORD *)&v8->r;
  *(float *)&v8 = v8->b;
  *(_QWORD *)&v10.r = v9;
  LODWORD(v10.b) = (_DWORD)v8;
  RBX::Constraints::WidgetContext::positionalArrows(this, p0, p1, axis, &v10, drawSecondArrow);
}


// Address: 0x13dba90 | Name: _ZN3RBX11Constraints13WidgetContext19positionalErrorAxisERKN3G3D7Vector3ES5_bb
void __fastcall RBX::Constraints::WidgetContext::positionalErrorAxis(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *p0,
        const RBX::Vector3 *p1,
        bool drawArrows,
        bool drawArrowOnP1)
{
  const G3D::Color3 *v8; // rax
  __int64 v9; // rcx
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm2_4
  float v13; // xmm1_4
  __m128 v14; // xmm0
  float v15; // xmm1_4
  __m128 v16; // xmm2
  float v17; // xmm2_4
  __m128 v18; // xmm3
  const G3D::Color3 *v19; // rax
  __int64 v20; // rcx
  G3D::Vector3 v21; // [rsp+0h] [rbp-58h] BYREF
  RBX::Vector3 axis; // [rsp+10h] [rbp-48h] BYREF
  float scale; // [rsp+1Ch] [rbp-3Ch]
  __int64 v24; // [rsp+20h] [rbp-38h] BYREF
  int v25; // [rsp+28h] [rbp-30h]

  scale = this->configs.scale;
  v8 = G3D::Color3::red();
  v9 = *(_QWORD *)&v8->r;
  *(float *)&v8 = v8->b;
  v24 = v9;
  v25 = (int)v8;
  v10 = p1->z - p0->z;
  _mm_storel_ps((double *)&v21.x, _mm_sub_ps((__m128)*(unsigned __int64 *)&p1->x, (__m128)*(unsigned __int64 *)&p0->x));
  v21.z = v10;
  v11 = G3D::Vector3::unitize(&v21, v10);
  if ( v11 > 0.0 )
  {
    v12 = (float)(p0->z + p1->z) * 0.5;
    v13 = (float)((float)(this->intensity * 0.02) + 1.0) * (float)(scale * 0.015);
    _mm_storel_ps(
      (double *)&axis.x,
      _mm_mul_ps(
        _mm_add_ps((__m128)*(unsigned __int64 *)&p1->x, (__m128)*(unsigned __int64 *)&p0->x),
        *(__m128 *)&stru_3EB1B0.x));
    axis.z = v12;
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Vector3 *, G3D::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
     + 10))(
      this,
      &axis,
      &v21,
      &v24,
      v11,
      v13);
  }
  v14 = _mm_sub_ps((__m128)*(unsigned __int64 *)&p1->x, (__m128)*(unsigned __int64 *)&p0->x);
  v15 = p1->z - p0->z;
  v16 = _mm_mul_ps(v14, v14);
  v17 = fsqrt((float)(v15 * v15) + (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] + v16.m128_f32[0]));
  if ( v17 > 0.0 && drawArrows )
  {
    v18 = (__m128)0x3F800000u;
    v18.m128_f32[0] = 1.0 / v17;
    _mm_storel_ps((double *)&axis.x, _mm_mul_ps(v14, _mm_shuffle_ps(v18, v18, 224)));
    axis.z = v15 * (float)(1.0 / v17);
    v19 = G3D::Color3::red();
    v20 = *(_QWORD *)&v19->r;
    *(float *)&v19 = v19->b;
    *(_QWORD *)&v21.x = v20;
    LODWORD(v21.z) = (_DWORD)v19;
    RBX::Constraints::WidgetContext::positionalArrows(this, p0, p1, &axis, (const RBX::Color3 *)&v21, drawArrowOnP1);
  }
}


// Address: 0x13dbc10 | Name: _ZN3RBX11Constraints13WidgetContext18forceAxisArrowHeadERKN3G3D7Vector3ES5_
void __fastcall RBX::Constraints::WidgetContext::forceAxisArrowHead(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction)
{
  float scale; // xmm1_4
  const G3D::Color3 *v5; // rax
  __int64 v6; // rcx
  float v7; // xmm1_4
  __m128 v8; // xmm2
  float v9; // xmm3_4
  float v10; // [rsp+8h] [rbp-40h]
  float v11; // [rsp+Ch] [rbp-3Ch]
  __int64 v12; // [rsp+10h] [rbp-38h] BYREF
  int v13; // [rsp+18h] [rbp-30h]
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  float v15; // [rsp+28h] [rbp-20h]

  scale = this->configs.scale;
  v10 = 0.30000001 * scale;
  v11 = scale * 0.079999998;
  v5 = G3D::Color3::blue();
  v6 = *(_QWORD *)&v5->r;
  *(float *)&v5 = v5->b;
  v12 = v6;
  v13 = (int)v5;
  v7 = (float)(this->intensity * 0.02) + 1.0;
  v8 = (__m128)0xBF800000;
  v8.m128_f32[0] = (float)(v7 + -1.0) * (float)(0.5 * v10);
  v9 = basePoint->z - (float)(v8.m128_f32[0] * direction->z);
  _mm_storel_ps(
    (double *)&v14,
    _mm_sub_ps(
      (__m128)*(unsigned __int64 *)&basePoint->x,
      _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), (__m128)*(unsigned __int64 *)&direction->x)));
  v15 = v9;
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
   + 11))(
    this,
    &v14,
    direction,
    &v12,
    v10 * v7,
    v7 * v11);
}


// Address: 0x13dbd00 | Name: _ZN3RBX11Constraints13WidgetContext29forceAxisArrowHeadSummitBasedERKN3G3D7Vector3ES5_
void __fastcall RBX::Constraints::WidgetContext::forceAxisArrowHeadSummitBased(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction)
{
  float scale; // xmm0_4
  __m128 v5; // xmm2
  float v6; // xmm3_4
  float v7; // xmm0_4
  const G3D::Color3 *v8; // rax
  __int64 v9; // rcx
  float v10; // xmm1_4
  double v11; // xmm4_8
  __m128 v12; // xmm2
  __m128 v13; // xmm5
  float v14; // [rsp+8h] [rbp-60h]
  __int64 v15; // [rsp+10h] [rbp-58h] BYREF
  int v16; // [rsp+18h] [rbp-50h]
  __int64 v17; // [rsp+20h] [rbp-48h] BYREF
  float v18; // [rsp+28h] [rbp-40h]
  __m128 v19; // [rsp+30h] [rbp-38h]
  __m128 v20; // [rsp+40h] [rbp-28h]

  scale = this->configs.scale;
  v5 = (__m128)0x3E99999Au;
  v5.m128_f32[0] = 0.30000001 * scale;
  v19 = v5;
  v6 = scale;
  v7 = direction->z * (float)(0.30000001 * scale);
  v20 = _mm_sub_ps(
          (__m128)*(unsigned __int64 *)&basePoint->x,
          _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), (__m128)*(unsigned __int64 *)&direction->x));
  v14 = basePoint->z - v7;
  v8 = G3D::Color3::blue();
  v9 = *(_QWORD *)&v8->r;
  *(float *)&v8 = v8->b;
  v15 = v9;
  v16 = (int)v8;
  v10 = (float)(this->intensity * 0.02) + 1.0;
  v11 = *(double *)v5.m128_u64;
  v12 = (__m128)0xBF800000;
  v12.m128_f32[0] = (float)(v10 + -1.0) * (float)(0.5 * v19.m128_f32[0]);
  v13 = _mm_sub_ps(v20, _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), (__m128)*(unsigned __int64 *)&direction->x));
  v12.m128_f32[0] = v12.m128_f32[0] * direction->z;
  _mm_storel_ps((double *)&v17, v13);
  v18 = v14 - v12.m128_f32[0];
  *(float *)&v11 = *(float *)&v11 * v10;
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, __int64 *, double, float))this->_vptr$WidgetContext
   + 11))(
    this,
    &v17,
    direction,
    &v15,
    v11,
    v10 * (float)(v6 * 0.079999998));
}


// Address: 0x13dbe10 | Name: _ZN3RBX11Constraints13WidgetContext14forceAxisShaftERKN3G3D7Vector3ES5_
void __fastcall RBX::Constraints::WidgetContext::forceAxisShaft(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *p0,
        const RBX::Vector3 *p1)
{
  const G3D::Color3 *v4; // rax
  __int64 v5; // rcx
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  float scale; // [rsp+Ch] [rbp-4Ch]
  G3D::Vector3 v11; // [rsp+10h] [rbp-48h] BYREF
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  float v15; // [rsp+38h] [rbp-20h]

  scale = this->configs.scale;
  v4 = G3D::Color3::blue();
  v5 = *(_QWORD *)&v4->r;
  *(float *)&v4 = v4->b;
  v12 = v5;
  v13 = (int)v4;
  v6 = p1->z - p0->z;
  _mm_storel_ps((double *)&v11.x, _mm_sub_ps((__m128)*(unsigned __int64 *)&p1->x, (__m128)*(unsigned __int64 *)&p0->x));
  v11.z = v6;
  v7 = G3D::Vector3::unitize(&v11, v6);
  if ( v7 > 0.0 )
  {
    v8 = (float)(p0->z + p1->z) * 0.5;
    v9 = (float)((float)(this->intensity * 0.02) + 1.0) * (float)(scale * 0.029999999);
    _mm_storel_ps(
      (double *)&v14,
      _mm_mul_ps(
        _mm_add_ps((__m128)*(unsigned __int64 *)&p1->x, (__m128)*(unsigned __int64 *)&p0->x),
        *(__m128 *)&stru_3EB1B0.x));
    v15 = v8;
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, G3D::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
     + 10))(
      this,
      &v14,
      &v11,
      &v12,
      v7,
      v9);
  }
}


// Address: 0x13dbf00 | Name: _ZN3RBX11Constraints13WidgetContext9forceAxisERKN3G3D7Vector3ES5_f
void __fastcall RBX::Constraints::WidgetContext::forceAxis(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction,
        __m128 length)
{
  __m128 v5; // xmm3
  float v6; // xmm1_4
  __m128 v7; // xmm1
  const G3D::Color3 *v8; // rax
  __int64 v9; // rcx
  double v10; // xmm4_8
  __m128 v11; // xmm2
  unsigned int v12; // [rsp+Ch] [rbp-6Ch]
  RBX::Vector3 p1; // [rsp+10h] [rbp-68h] BYREF
  __m128 v14; // [rsp+20h] [rbp-58h]
  __m128 v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+40h] [rbp-38h] BYREF
  int v17; // [rsp+48h] [rbp-30h]
  __m128 v18; // [rsp+50h] [rbp-28h]

  length.m128_f32[0] = length.m128_f32[0] - (float)(this->configs.scale * 0.30000001);
  v15 = length;
  v5 = (__m128)*(unsigned __int64 *)&direction->x;
  v14 = _mm_shuffle_ps(length, length, 224);
  v6 = (float)(direction->z * length.m128_f32[0]) + basePoint->z;
  _mm_storel_ps((double *)&p1.x, _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, _mm_mul_ps(v5, v14)));
  p1.z = v6;
  RBX::Constraints::WidgetContext::forceAxisShaft(this, basePoint, &p1);
  v7 = v15;
  v7.m128_f32[0] = v15.m128_f32[0] * direction->z;
  v18 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&basePoint->x,
          _mm_mul_ps((__m128)*(unsigned __int64 *)&direction->x, v14));
  v7.m128_f32[0] = v7.m128_f32[0] + basePoint->z;
  v15 = v7;
  v7.m128_i32[0] = LODWORD(this->configs.scale);
  *(float *)&v12 = 0.30000001 * v7.m128_f32[0];
  v14.m128_f32[0] = v7.m128_f32[0] * 0.079999998;
  v8 = G3D::Color3::blue();
  v9 = *(_QWORD *)&v8->r;
  *(float *)&v8 = v8->b;
  v16 = v9;
  v17 = (int)v8;
  v7.m128_f32[0] = (float)(this->intensity * 0.02) + 1.0;
  *(_QWORD *)&v10 = v12;
  v11 = (__m128)0xBF800000;
  v11.m128_f32[0] = (float)(v7.m128_f32[0] + -1.0) * (float)(0.5 * *(float *)&v12);
  v5.m128_f32[0] = v15.m128_f32[0] - (float)(v11.m128_f32[0] * direction->z);
  _mm_storel_ps(
    (double *)&p1.x,
    _mm_sub_ps(v18, _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), (__m128)*(unsigned __int64 *)&direction->x)));
  LODWORD(p1.z) = v5.m128_i32[0];
  *(float *)&v10 = *(float *)&v12 * v7.m128_f32[0];
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Vector3 *, const RBX::Vector3 *, __int64 *, double, float))this->_vptr$WidgetContext
   + 11))(
    this,
    &p1,
    direction,
    &v16,
    v10,
    v7.m128_f32[0] * v14.m128_f32[0]);
}


// Address: 0x13dc070 | Name: _ZN3RBX11Constraints13WidgetContext18secondaryAxisGhostERKN3G3D7Vector3ES5_
void __fastcall RBX::Constraints::WidgetContext::secondaryAxisGhost(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction)
{
  __m128 scale_low; // xmm4
  __m128 v5; // xmm0
  float z; // xmm1_4
  const G3D::Color3 *v7; // rax
  float v8; // xmm1_4
  float scale; // xmm2_4
  __m128 v10; // xmm1
  __m128 v11; // xmm0
  __m128 v12; // xmm3
  float v13; // xmm2_4
  float v14; // xmm6_4
  __m128 v15; // xmm4
  float v16; // [rsp+Ch] [rbp-5Ch]
  __int64 v17; // [rsp+10h] [rbp-58h] BYREF
  float v18; // [rsp+18h] [rbp-50h]
  __m128 v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+30h] [rbp-38h] BYREF
  float v21; // [rsp+38h] [rbp-30h]
  __m128 v22; // [rsp+40h] [rbp-28h]

  scale_low = (__m128)LODWORD(this->configs.scale);
  v5 = (__m128)0x3E99999Au;
  v5.m128_f32[0] = 0.30000001 * scale_low.m128_f32[0];
  z = direction->z;
  v22 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&basePoint->x,
          _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), (__m128)*(unsigned __int64 *)&direction->x));
  v16 = (float)(z * (float)(0.30000001 * scale_low.m128_f32[0])) + basePoint->z;
  scale_low.m128_f32[0] = (float)(scale_low.m128_f32[0] * 1.1) - (float)(v5.m128_f32[0] + v5.m128_f32[0]);
  v19 = scale_low;
  v7 = G3D::Color3::orange();
  v8 = v7->b * 0.5;
  _mm_storel_ps((double *)&v20, _mm_mul_ps((__m128)*(unsigned __int64 *)&v7->r, *(__m128 *)&stru_3EB1B0.x));
  v21 = v8;
  scale = this->configs.scale;
  v10 = v19;
  v10.m128_f32[0] = v19.m128_f32[0] - (float)(scale * 0.2);
  v11 = v10;
  v19 = v10;
  v11.m128_f32[0] = v10.m128_f32[0] * 0.5;
  v12 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), (__m128)*(unsigned __int64 *)&direction->x), v22);
  v11.m128_f32[0] = (float)((float)(v10.m128_f32[0] * 0.5) * direction->z) + v16;
  _mm_storel_ps((double *)&v17, v12);
  v18 = v11.m128_f32[0];
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
   + 10))(
    this,
    &v17,
    direction,
    &v20,
    v10.m128_f32[0] * (float)((float)(this->intensity * 0.02) + 1.0),
    (float)((float)(this->intensity * 0.02) + 1.0) * (float)((float)(scale * 0.02) * 1.1));
  v13 = direction->z;
  v14 = (float)(v19.m128_f32[0] * v13) + v16;
  v12.m128_i32[0] = LODWORD(this->configs.scale);
  v11.m128_f32[0] = (float)(0.2 * v12.m128_f32[0]) * 1.1;
  v10.m128_f32[0] = (float)(0.02 * this->intensity) + 1.0;
  v15 = (__m128)0xBF800000;
  v15.m128_f32[0] = (float)(v10.m128_f32[0] + -1.0) * (float)(0.5 * v11.m128_f32[0]);
  _mm_storel_ps(
    (double *)&v17,
    _mm_sub_ps(
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), (__m128)*(unsigned __int64 *)&direction->x), v22),
      _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)*(unsigned __int64 *)&direction->x)));
  v18 = v14 - (float)(v13 * v15.m128_f32[0]);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
   + 11))(
    this,
    &v17,
    direction,
    &v20,
    v11.m128_f32[0] * v10.m128_f32[0],
    v10.m128_f32[0] * (float)((float)(v12.m128_f32[0] * 0.050000001) * 1.1));
}


// Address: 0x13dc270 | Name: _ZN3RBX11Constraints13WidgetContext21angularPositionMarkerERKN3G3D7Vector3ES5_S5_RKNS2_6Color3E
void __fastcall RBX::Constraints::WidgetContext::angularPositionMarker(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *radialDirection,
        const RBX::Vector3 *rotationAxis,
        const RBX::Color3 *color)
{
  __m128 scale_low; // xmm0
  __m128 v6; // xmm1
  __m128 v7; // xmm2
  __m128 v8; // xmm4
  __m128 intensity_low; // xmm2
  __int64 v10; // [rsp+8h] [rbp-20h] BYREF
  __int32 v11; // [rsp+10h] [rbp-18h]
  __int64 v12; // [rsp+18h] [rbp-10h] BYREF
  float v13; // [rsp+20h] [rbp-8h]

  scale_low = (__m128)LODWORD(this->configs.scale);
  v6 = _mm_mul_ps(_mm_shuffle_ps(scale_low, scale_low, 224), (__m128)xmmword_3E7280);
  v7 = (__m128)0x3F000000u;
  v7.m128_f32[0] = 0.5 * v6.m128_f32[0];
  v8 = _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), (__m128)*(unsigned __int64 *)&radialDirection->x);
  v7.m128_f32[0] = (float)((float)(0.5 * v6.m128_f32[0]) * radialDirection->z) + basePoint->z;
  _mm_storel_ps((double *)&v10, _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, v8));
  v11 = v7.m128_i32[0];
  intensity_low = (__m128)LODWORD(this->intensity);
  intensity_low.m128_f32[0] = (float)(intensity_low.m128_f32[0] * 0.02) + 1.0;
  _mm_storel_ps((double *)&v12, _mm_mul_ps(_mm_shuffle_ps(intensity_low, intensity_low, 224), v6));
  v13 = intensity_low.m128_f32[0] * (float)(scale_low.m128_f32[0] * 0.0099999998);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, const RBX::Vector3 *, __int64 *, const RBX::Color3 *))this->_vptr$WidgetContext
   + 9))(
    this,
    &v10,
    radialDirection,
    rotationAxis,
    &v12,
    color);
}


// Address: 0x13dc310 | Name: _ZN3RBX11Constraints13WidgetContext16angularLimitConeERKN3G3D7Vector3ES5_f
void __fastcall RBX::Constraints::WidgetContext::angularLimitCone(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction,
        float angle)
{
  __m128 scale_low; // xmm1
  __m128 v6; // xmm1
  __m128 v7; // xmm5
  __m128 v8; // xmm1
  __m128 v9; // xmm2
  float z; // xmm0_4
  __m128 v11; // xmm4
  float v12; // xmm2_4
  const G3D::Color3 *v13; // rax
  __int64 v14; // rcx
  float v15; // [rsp+4h] [rbp-64h]
  float cosx; // [rsp+8h] [rbp-60h] BYREF
  float sinx; // [rsp+Ch] [rbp-5Ch] BYREF
  __int64 v18; // [rsp+10h] [rbp-58h] BYREF
  float v19; // [rsp+18h] [rbp-50h]
  __m128 v20; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+30h] [rbp-38h] BYREF
  int v22; // [rsp+38h] [rbp-30h]
  __int64 v23; // [rsp+40h] [rbp-28h] BYREF
  float v24; // [rsp+48h] [rbp-20h]

  scale_low = (__m128)LODWORD(this->configs.scale);
  scale_low.m128_f32[0] = scale_low.m128_f32[0] * 0.69999999;
  v20 = scale_low;
  sincosf(angle * 0.017453292, &sinx, &cosx);
  v6 = v20;
  v15 = sinx * v20.m128_f32[0];
  v6.m128_f32[0] = v20.m128_f32[0] * cosx;
  v7 = v6;
  v8 = (__m128)*(unsigned __int64 *)&direction->x;
  v9 = _mm_xor_ps(v8, *(__m128 *)&stru_3E4970.x);
  z = direction->z;
  _mm_storel_ps((double *)&v18, v9);
  v19 = -z;
  v11 = v7;
  if ( v7.m128_f32[0] >= 0.0 )
  {
    z = -z;
    v8 = v9;
  }
  else
  {
    v11 = _mm_xor_ps(v7, *(__m128 *)&stru_3E4970.x);
    _mm_storel_ps((double *)&v18, v8);
    v19 = z;
  }
  v20 = v11;
  v12 = basePoint->z - (float)(z * v11.m128_f32[0]);
  _mm_storel_ps(
    (double *)&v23,
    _mm_sub_ps((__m128)*(unsigned __int64 *)&basePoint->x, _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v8)));
  v24 = v12;
  v13 = G3D::Color3::green();
  v14 = *(_QWORD *)&v13->r;
  *(float *)&v13 = v13->b;
  v21 = v14;
  v22 = (int)v13;
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, __int64 *, __int64 *, float, float))this->_vptr$WidgetContext
   + 12))(
    this,
    &v23,
    &v18,
    &v21,
    v20.m128_f32[0] * (float)((float)(this->intensity * 0.02) + 1.0),
    v15 * (float)((float)(this->intensity * 0.02) + 1.0));
}


// Address: 0x13dc450 | Name: _ZN3RBX11Constraints13WidgetContext18angularServoTargetERKN3G3D7Vector3ES5_S5_
void __fastcall RBX::Constraints::WidgetContext::angularServoTarget(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *radialDirection,
        const RBX::Vector3 *rotationAxis)
{
  const G3D::Color3 *v6; // rax
  __int64 v7; // rcx
  __m128 scale_low; // xmm0
  __m128 v9; // xmm1
  __m128 v10; // xmm2
  __m128 v11; // xmm4
  __m128 intensity_low; // xmm2
  __int64 v13; // [rsp+8h] [rbp-50h] BYREF
  int v14; // [rsp+10h] [rbp-48h]
  __int64 v15; // [rsp+18h] [rbp-40h] BYREF
  __int32 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+28h] [rbp-30h] BYREF
  float v18; // [rsp+30h] [rbp-28h]

  v6 = G3D::Color3::blue();
  v7 = *(_QWORD *)&v6->r;
  *(float *)&v6 = v6->b;
  v13 = v7;
  v14 = (int)v6;
  scale_low = (__m128)LODWORD(this->configs.scale);
  v9 = _mm_mul_ps(_mm_shuffle_ps(scale_low, scale_low, 224), (__m128)xmmword_3E7280);
  v10 = (__m128)0x3F000000u;
  v10.m128_f32[0] = 0.5 * v9.m128_f32[0];
  v11 = _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), (__m128)*(unsigned __int64 *)&radialDirection->x);
  v10.m128_f32[0] = (float)((float)(0.5 * v9.m128_f32[0]) * radialDirection->z) + basePoint->z;
  _mm_storel_ps((double *)&v15, _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, v11));
  v16 = v10.m128_i32[0];
  intensity_low = (__m128)LODWORD(this->intensity);
  intensity_low.m128_f32[0] = (float)(intensity_low.m128_f32[0] * 0.02) + 1.0;
  _mm_storel_ps((double *)&v17, _mm_mul_ps(_mm_shuffle_ps(intensity_low, intensity_low, 224), v9));
  v18 = intensity_low.m128_f32[0] * (float)(scale_low.m128_f32[0] * 0.0099999998);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, const RBX::Vector3 *, __int64 *, __int64 *))this->_vptr$WidgetContext
   + 9))(
    this,
    &v15,
    radialDirection,
    rotationAxis,
    &v17,
    &v13);
}


// Address: 0x13dc530 | Name: _ZN3RBX11Constraints13WidgetContext19revoluteLimitMarkerERKN3G3D7Vector3ES5_S5_
void __fastcall RBX::Constraints::WidgetContext::revoluteLimitMarker(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *radialDirection,
        const RBX::Vector3 *rotationAxis)
{
  const G3D::Color3 *v6; // rax
  __int64 v7; // rcx
  __m128 scale_low; // xmm0
  __m128 v9; // xmm1
  __m128 v10; // xmm2
  __m128 v11; // xmm4
  __m128 intensity_low; // xmm2
  __int64 v13; // [rsp+8h] [rbp-50h] BYREF
  int v14; // [rsp+10h] [rbp-48h]
  __int64 v15; // [rsp+18h] [rbp-40h] BYREF
  __int32 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+28h] [rbp-30h] BYREF
  float v18; // [rsp+30h] [rbp-28h]

  v6 = G3D::Color3::green();
  v7 = *(_QWORD *)&v6->r;
  *(float *)&v6 = v6->b;
  v13 = v7;
  v14 = (int)v6;
  scale_low = (__m128)LODWORD(this->configs.scale);
  v9 = _mm_mul_ps(_mm_shuffle_ps(scale_low, scale_low, 224), (__m128)xmmword_3E7280);
  v10 = (__m128)0x3F000000u;
  v10.m128_f32[0] = 0.5 * v9.m128_f32[0];
  v11 = _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), (__m128)*(unsigned __int64 *)&radialDirection->x);
  v10.m128_f32[0] = (float)((float)(0.5 * v9.m128_f32[0]) * radialDirection->z) + basePoint->z;
  _mm_storel_ps((double *)&v15, _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, v11));
  v16 = v10.m128_i32[0];
  intensity_low = (__m128)LODWORD(this->intensity);
  intensity_low.m128_f32[0] = (float)(intensity_low.m128_f32[0] * 0.02) + 1.0;
  _mm_storel_ps((double *)&v17, _mm_mul_ps(_mm_shuffle_ps(intensity_low, intensity_low, 224), v9));
  v18 = intensity_low.m128_f32[0] * (float)(scale_low.m128_f32[0] * 0.0099999998);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, const RBX::Vector3 *, __int64 *, __int64 *))this->_vptr$WidgetContext
   + 9))(
    this,
    &v15,
    radialDirection,
    rotationAxis,
    &v17,
    &v13);
}


// Address: 0x13dc610 | Name: _ZN3RBX11Constraints13WidgetContext14revoluteLimitsERKN3G3D7Vector3ES5_S5_S5_
void __fastcall RBX::Constraints::WidgetContext::revoluteLimits(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *radialDirection0,
        const RBX::Vector3 *radialDirection1,
        const RBX::Vector3 *rotationAxis)
{
  const G3D::Color3 *v8; // rax
  __int64 v9; // rcx
  __m128 scale_low; // xmm0
  __m128 v11; // xmm1
  __m128 v12; // xmm2
  __m128 v13; // xmm4
  __m128 intensity_low; // xmm2
  const G3D::Color3 *v15; // rax
  __int64 v16; // rcx
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  __m128 v19; // xmm4
  __m128 v20; // xmm2
  __m128 v21; // xmm2
  __m128 x_low; // xmm0
  __m128 v23; // xmm2
  float v24; // xmm3_4
  __m128 v25; // xmm1
  __m128 v26; // xmm4
  float v27; // xmm5_4
  float v28; // xmm6_4
  __m128 v29; // xmm0
  __m128 v30; // xmm2
  __m128 v31; // xmm1
  __m128 v32; // xmm3
  const G3D::Color3 *v33; // rax
  __int64 v34; // rcx
  RBX::Color3 color; // [rsp+8h] [rbp-60h] BYREF
  __int64 v36; // [rsp+18h] [rbp-50h] BYREF
  int v37; // [rsp+20h] [rbp-48h]
  __int64 v38; // [rsp+28h] [rbp-40h] BYREF
  __int32 v39; // [rsp+30h] [rbp-38h]
  float rodRadius; // [rsp+34h] [rbp-34h]
  unsigned int radius; // [rsp+38h] [rbp-30h]
  float angle; // [rsp+3Ch] [rbp-2Ch]

  v8 = G3D::Color3::green();
  v9 = *(_QWORD *)&v8->r;
  *(float *)&v8 = v8->b;
  v36 = v9;
  v37 = (int)v8;
  scale_low = (__m128)LODWORD(this->configs.scale);
  v11 = _mm_mul_ps(_mm_shuffle_ps(scale_low, scale_low, 224), (__m128)xmmword_3E7280);
  v12 = v11;
  v12.m128_f32[0] = v11.m128_f32[0] * 0.5;
  v13 = _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), (__m128)*(unsigned __int64 *)&radialDirection0->x);
  v12.m128_f32[0] = (float)((float)(v11.m128_f32[0] * 0.5) * radialDirection0->z) + basePoint->z;
  _mm_storel_ps((double *)&v38, _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, v13));
  v39 = v12.m128_i32[0];
  intensity_low = (__m128)LODWORD(this->intensity);
  intensity_low.m128_f32[0] = (float)(intensity_low.m128_f32[0] * 0.02) + 1.0;
  _mm_storel_ps((double *)&color.r, _mm_mul_ps(_mm_shuffle_ps(intensity_low, intensity_low, 224), v11));
  color.b = (float)(scale_low.m128_f32[0] * 0.0099999998) * intensity_low.m128_f32[0];
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, const RBX::Vector3 *, RBX::Color3 *, __int64 *))this->_vptr$WidgetContext
   + 9))(
    this,
    &v38,
    radialDirection0,
    rotationAxis,
    &color,
    &v36);
  v15 = G3D::Color3::green();
  v16 = *(_QWORD *)&v15->r;
  *(float *)&v15 = v15->b;
  v36 = v16;
  v37 = (int)v15;
  v17 = (__m128)LODWORD(this->configs.scale);
  v18 = _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), (__m128)xmmword_3E7280);
  v19 = (__m128)0x3F000000u;
  v19.m128_f32[0] = 0.5 * v18.m128_f32[0];
  v20 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&basePoint->x,
          _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), (__m128)*(unsigned __int64 *)&radialDirection1->x));
  v19.m128_f32[0] = (float)((float)(0.5 * v18.m128_f32[0]) * radialDirection1->z) + basePoint->z;
  _mm_storel_ps((double *)&v38, v20);
  v39 = v19.m128_i32[0];
  v21 = (__m128)0x3CA3D70Au;
  v21.m128_f32[0] = (float)(0.02 * this->intensity) + 1.0;
  _mm_storel_ps((double *)&color.r, _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), v18));
  color.b = (float)(v17.m128_f32[0] * 0.0099999998) * v21.m128_f32[0];
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Vector3 *, const RBX::Vector3 *, RBX::Color3 *, __int64 *))this->_vptr$WidgetContext
   + 9))(
    this,
    &v38,
    radialDirection1,
    rotationAxis,
    &color,
    &v36);
  x_low = (__m128)LODWORD(radialDirection0->x);
  v23 = (__m128)LODWORD(radialDirection1->x);
  v24 = radialDirection0->x * v23.m128_f32[0];
  v25 = (__m128)_mm_loadl_epi64((const __m128i *)&radialDirection0->y);
  v26 = (__m128)_mm_loadl_epi64((const __m128i *)&radialDirection1->y);
  v27 = *(float *)_mm_shuffle_epi32((__m128i)v25, 229).m128i_i32 * v23.m128_f32[0];
  v28 = *(float *)_mm_shuffle_epi32((__m128i)v26, 229).m128i_i32 * x_low.m128_f32[0];
  v29 = _mm_unpacklo_ps(x_low, v25);
  v30 = _mm_mul_ps(_mm_unpacklo_ps(v23, v26), v25);
  v31 = _mm_mul_ps(v25, v26);
  v31.m128_f32[0] = _mm_shuffle_ps(v31, v31, 229).m128_f32[0] + (float)(v24 + v31.m128_f32[0]);
  v32 = _mm_mul_ps(
          _mm_unpacklo_ps((__m128)LODWORD(rotationAxis->z), (__m128)LODWORD(rotationAxis->x)),
          _mm_sub_ps(_mm_mul_ps(v29, v26), v30));
  angle = atan2f(
            (float)(_mm_shuffle_ps(v32, v32, 229).m128_f32[0] + (float)((float)(v27 - v28) * rotationAxis->y))
          + v32.m128_f32[0],
            v31.m128_f32[0]);
  v29.m128_i32[0] = LODWORD(this->configs.scale);
  *(float *)&radius = 0.40000001 * v29.m128_f32[0];
  rodRadius = v29.m128_f32[0] * 0.015;
  v33 = G3D::Color3::green();
  v34 = *(_QWORD *)&v33->r;
  *(float *)&v33 = v33->b;
  *(_QWORD *)&color.r = v34;
  LODWORD(color.b) = (_DWORD)v33;
  RBX::Constraints::WidgetContext::arc(
    this,
    basePoint,
    rotationAxis,
    radialDirection0,
    (__m128)LODWORD(angle),
    (__m128)radius,
    rodRadius,
    &color);
}


// Address: 0x13dc890 | Name: _ZN3RBX11Constraints13WidgetContext19targetPositionPlateERKN3G3D7Vector3ES5_
void __fastcall RBX::Constraints::WidgetContext::targetPositionPlate(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction)
{
  __m128 v3; // xmm2
  __m128 v4; // xmm1
  const G3D::Color3 *v5; // rax
  __int64 v6; // rcx
  __m128 v7; // xmm1
  float v8; // xmm0_4
  float v9; // xmm0_4
  float v10; // xmm2_4
  float v11; // xmm1_4
  float scale; // [rsp+Ch] [rbp-6Ch]
  G3D::Vector3 v13; // [rsp+10h] [rbp-68h] BYREF
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  int v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  float v17; // [rsp+38h] [rbp-40h]
  __m128 v18; // [rsp+40h] [rbp-38h]
  __m128 v19; // [rsp+50h] [rbp-28h]

  v3 = (__m128)0x3C23D70Au;
  scale = this->configs.scale;
  v3.m128_f32[0] = 0.0099999998 * scale;
  v4 = _mm_mul_ps(_mm_shuffle_ps(v3, v3, 224), (__m128)*(unsigned __int64 *)&direction->x);
  v3.m128_f32[0] = (float)(0.0099999998 * scale) * direction->z;
  v18 = _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, v4);
  v3.m128_f32[0] = v3.m128_f32[0] + basePoint->z;
  v19 = v3;
  v5 = G3D::Color3::blue();
  v6 = *(_QWORD *)&v5->r;
  *(float *)&v5 = v5->b;
  v14 = v6;
  v15 = (int)v5;
  v7 = _mm_sub_ps(v18, (__m128)*(unsigned __int64 *)&basePoint->x);
  v8 = v3.m128_f32[0] - basePoint->z;
  _mm_storel_ps((double *)&v13.x, v7);
  v13.z = v8;
  v9 = G3D::Vector3::unitize(&v13, v7.m128_f32[0]);
  if ( v9 > 0.0 )
  {
    v10 = (float)(v19.m128_f32[0] + basePoint->z) * 0.5;
    v11 = (float)((float)(this->intensity * 0.02) + 1.0) * (float)(scale * 0.2);
    _mm_storel_ps(
      (double *)&v16,
      _mm_mul_ps(_mm_add_ps(v18, (__m128)*(unsigned __int64 *)&basePoint->x), *(__m128 *)&stru_3EB1B0.x));
    v17 = v10;
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, G3D::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
     + 10))(
      this,
      &v16,
      &v13,
      &v14,
      v9,
      v11);
  }
}


// Address: 0x13dc9a0 | Name: _ZN3RBX11Constraints13WidgetContext18limitPositionPlateERKN3G3D7Vector3ES5_
void __fastcall RBX::Constraints::WidgetContext::limitPositionPlate(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction)
{
  __m128 v4; // xmm2
  __m128 v5; // xmm1
  const G3D::Color3 *v6; // rax
  __int64 v7; // rcx
  __m128 v8; // xmm1
  float v9; // xmm0_4
  float v10; // xmm0_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  float scale; // xmm2_4
  __m128 v14; // xmm0
  __m128 v15; // xmm1
  __m128 v16; // xmm4
  __m128 v17; // xmm5
  __m128 v18; // xmm3
  __m128 v19; // xmm2
  const G3D::Color3 *v20; // rax
  __int64 v21; // rcx
  float v22; // xmm0_4
  float v23; // xmm3_4
  float v24; // xmm1_4
  G3D::Vector3 v25; // [rsp+0h] [rbp-88h] BYREF
  __int64 v26; // [rsp+10h] [rbp-78h] BYREF
  int v27; // [rsp+18h] [rbp-70h]
  __int64 v28; // [rsp+20h] [rbp-68h] BYREF
  float v29; // [rsp+28h] [rbp-60h]
  float v30; // [rsp+2Ch] [rbp-5Ch]
  __m128 v31; // [rsp+30h] [rbp-58h]
  __m128 v32; // [rsp+40h] [rbp-48h]
  __m128 v33; // [rsp+50h] [rbp-38h]
  __m128 v34; // [rsp+60h] [rbp-28h]

  v4 = (__m128)0x3C23D70Au;
  v33.m128_i32[0] = LODWORD(this->configs.scale);
  v4.m128_f32[0] = 0.0099999998 * v33.m128_f32[0];
  v5 = _mm_mul_ps(_mm_shuffle_ps(v4, v4, 224), (__m128)*(unsigned __int64 *)&direction->x);
  v4.m128_f32[0] = (float)(0.0099999998 * v33.m128_f32[0]) * direction->z;
  v31 = _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, v5);
  v4.m128_f32[0] = v4.m128_f32[0] + basePoint->z;
  v32 = v4;
  v6 = G3D::Color3::green();
  v7 = *(_QWORD *)&v6->r;
  *(float *)&v6 = v6->b;
  v26 = v7;
  v27 = (int)v6;
  v8 = _mm_sub_ps(v31, (__m128)*(unsigned __int64 *)&basePoint->x);
  v9 = v4.m128_f32[0] - basePoint->z;
  _mm_storel_ps((double *)&v25.x, v8);
  v25.z = v9;
  v10 = G3D::Vector3::unitize(&v25, v8.m128_f32[0]);
  if ( v10 > 0.0 )
  {
    v11 = (float)(v32.m128_f32[0] + basePoint->z) * 0.5;
    v12 = (float)((float)(this->intensity * 0.02) + 1.0) * (float)(v33.m128_f32[0] * 0.2);
    _mm_storel_ps(
      (double *)&v28,
      _mm_mul_ps(_mm_add_ps(v31, (__m128)*(unsigned __int64 *)&basePoint->x), *(__m128 *)&stru_3EB1B0.x));
    v29 = v11;
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, G3D::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
     + 10))(
      this,
      &v28,
      &v25,
      &v26,
      v10,
      v12);
  }
  scale = this->configs.scale;
  v14 = (__m128)0x3C23D70Au;
  v14.m128_f32[0] = 0.0099999998 * scale;
  v15 = (__m128)*(unsigned __int64 *)&direction->x;
  v16 = v14;
  v17 = (__m128)0x3D75C28Fu;
  v30 = scale;
  v17.m128_f32[0] = (float)(0.059999999 * scale) + (float)(0.0099999998 * scale);
  v18 = _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v15);
  v14.m128_i32[0] = LODWORD(direction->z);
  v19 = (__m128)*(unsigned __int64 *)&basePoint->x;
  v31 = _mm_add_ps(v18, v19);
  v18.m128_i32[0] = LODWORD(basePoint->z);
  v16.m128_f32[0] = (float)(v16.m128_f32[0] * v14.m128_f32[0]) + v18.m128_f32[0];
  v32 = v16;
  v34 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v15), v19);
  v17.m128_f32[0] = (float)(v17.m128_f32[0] * v14.m128_f32[0]) + v18.m128_f32[0];
  v33 = v17;
  v20 = G3D::Color3::green();
  v21 = *(_QWORD *)&v20->r;
  *(float *)&v20 = v20->b;
  v26 = v21;
  v27 = (int)v20;
  v15.m128_f32[0] = v33.m128_f32[0] - v32.m128_f32[0];
  _mm_storel_ps((double *)&v25.x, _mm_sub_ps(v34, v31));
  LODWORD(v25.z) = v15.m128_i32[0];
  v22 = G3D::Vector3::unitize(&v25, v15.m128_f32[0]);
  if ( v22 > 0.0 )
  {
    v23 = (float)(v32.m128_f32[0] + v33.m128_f32[0]) * 0.5;
    v24 = (float)((float)(this->intensity * 0.02) + 1.0) * (float)(v30 * 0.1);
    _mm_storel_ps((double *)&v28, _mm_mul_ps(_mm_add_ps(v31, v34), *(__m128 *)&stru_3EB1B0.x));
    v29 = v23;
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, G3D::Vector3 *, __int64 *, float, float))this->_vptr$WidgetContext
     + 10))(
      this,
      &v28,
      &v25,
      &v26,
      v22,
      v24);
  }
}


// Address: 0x13dcbf0 | Name: _ZN3RBX11Constraints13WidgetContext25limitPositionPlateSquaredERKN3G3D7Vector3ES5_
void __fastcall RBX::Constraints::WidgetContext::limitPositionPlateSquared(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction)
{
  __m128 v3; // xmm0
  float scale; // xmm7_4
  __m128 v5; // xmm1
  __m128 v6; // xmm3
  float z; // xmm4_4
  __m128 v8; // xmm5
  float v9; // xmm6_4
  const G3D::Color3 *v10; // rax
  __int64 v11; // rcx
  const G3D::Color3 *v12; // rax
  __int64 v13; // rcx
  float radius; // [rsp+4h] [rbp-54h]
  RBX::Color3 color; // [rsp+8h] [rbp-50h] BYREF
  RBX::Vector3 v16; // [rsp+18h] [rbp-40h] BYREF
  RBX::Vector3 p1; // [rsp+28h] [rbp-30h] BYREF
  RBX::Vector3 p0; // [rsp+38h] [rbp-20h] BYREF

  p0 = *basePoint;
  v3 = (__m128)0x3C23D70Au;
  v3.m128_f32[0] = 0.0099999998 * this->configs.scale;
  scale = this->configs.scale;
  v5 = (__m128)*(unsigned __int64 *)&direction->x;
  v6 = (__m128)0x3D75C28Fu;
  v6.m128_f32[0] = (float)(0.059999999 * scale) + v3.m128_f32[0];
  z = direction->z;
  v8 = (__m128)*(unsigned __int64 *)&basePoint->x;
  v9 = basePoint->z;
  _mm_storel_ps((double *)&p1.x, _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v3, v3, 224), v5), v8));
  p1.z = (float)(v3.m128_f32[0] * z) + v9;
  _mm_storel_ps((double *)&v16.x, _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v5), v8));
  v16.z = (float)(v6.m128_f32[0] * z) + v9;
  v10 = G3D::Color3::green();
  v11 = *(_QWORD *)&v10->r;
  *(float *)&v10 = v10->b;
  *(_QWORD *)&color.r = v11;
  LODWORD(color.b) = (_DWORD)v10;
  RBX::Constraints::WidgetContext::lineSquare(this, &p0, &p1, scale * 0.2, &color);
  radius = this->configs.scale * 0.1;
  v12 = G3D::Color3::green();
  v13 = *(_QWORD *)&v12->r;
  *(float *)&v12 = v12->b;
  *(_QWORD *)&color.r = v13;
  LODWORD(color.b) = (_DWORD)v12;
  RBX::Constraints::WidgetContext::lineSquare(this, &p1, &v16, radius, &color);
}


// Address: 0x13dcd10 | Name: _ZN3RBX11Constraints13WidgetContext26targetPositionPlateSquaredERKN3G3D7Vector3ES5_
void __fastcall RBX::Constraints::WidgetContext::targetPositionPlateSquared(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction)
{
  __m128 v3; // xmm0
  float scale; // xmm3_4
  __m128 v5; // xmm1
  const G3D::Color3 *v6; // rax
  __int64 v7; // rcx
  RBX::Color3 color; // [rsp+8h] [rbp-30h] BYREF
  RBX::Vector3 p1; // [rsp+18h] [rbp-20h] BYREF

  v3 = (__m128)0x3C23D70Au;
  v3.m128_f32[0] = 0.0099999998 * this->configs.scale;
  scale = this->configs.scale;
  v5 = _mm_add_ps(
         (__m128)*(unsigned __int64 *)&basePoint->x,
         _mm_mul_ps(_mm_shuffle_ps(v3, v3, 224), (__m128)*(unsigned __int64 *)&direction->x));
  v3.m128_f32[0] = (float)(v3.m128_f32[0] * direction->z) + basePoint->z;
  _mm_storel_ps((double *)&p1.x, v5);
  LODWORD(p1.z) = v3.m128_i32[0];
  v6 = G3D::Color3::blue();
  v7 = *(_QWORD *)&v6->r;
  *(float *)&v6 = v6->b;
  *(_QWORD *)&color.r = v7;
  LODWORD(color.b) = (_DWORD)v6;
  RBX::Constraints::WidgetContext::lineSquare(this, basePoint, &p1, scale * 0.2, &color);
}


// Address: 0x13dcda0 | Name: _ZN3RBX11Constraints13WidgetContext13axesConnectorERKN3G3D7Vector3ES5_S5_S5_RKNS2_6Color3E
void __fastcall RBX::Constraints::WidgetContext::axesConnector(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *p0,
        const RBX::Vector3 *p1,
        const RBX::Vector3 *axis0,
        const RBX::Vector3 *axis1,
        const RBX::Color3 *color)
{
  __m128 scale_low; // xmm4
  __m128 v10; // xmm12
  __m128 v11; // xmm9
  __m128 v12; // xmm0
  float z; // xmm10_4
  float v14; // xmm13_4
  __m128 v15; // xmm8
  __m128 v16; // xmm2
  float v17; // xmm11_4
  __m128 v18; // xmm0
  float v19; // xmm1_4
  float v20; // xmm0_4
  __m128 v21; // xmm6
  float scale; // xmm1_4
  __m128 v23; // xmm7
  __m128 v24; // xmm1
  float v25; // xmm2_4
  __m128 v26; // xmm1
  float v27; // xmm0_4
  __m128 x_low; // xmm3
  __m128 v29; // xmm2
  __m128 v30; // xmm5
  __m128 v31; // xmm1
  __m128i v32; // xmm4
  float v33; // xmm1_4
  double v34; // xmm0_8
  float v35; // xmm4_4
  float v36; // xmm1_4
  __m128 v37; // xmm3
  float v38; // xmm2_4
  __m128 v39; // xmm4
  float v40; // xmm1_4
  __m128 v41; // xmm1
  __m128 v42; // xmm3
  __m128 v43; // xmm5
  __m128 v44; // xmm4
  __m128 v45; // xmm3
  __m128 v46; // xmm0
  float v47; // xmm2_4
  __m128 v48; // xmm1
  __m128 v49; // xmm0
  float v50; // xmm0_4
  float v51; // xmm2_4
  float v52; // xmm1_4
  float v53; // xmm1_4
  float v54; // xmm0_4
  float v55; // xmm2_4
  float v56; // xmm1_4
  float v57; // xmm1_4
  G3D::Vector3 v58; // [rsp+0h] [rbp-B8h] BYREF
  unsigned __int64 v59; // [rsp+10h] [rbp-A8h] BYREF
  float v60; // [rsp+18h] [rbp-A0h]
  unsigned __int64 v61; // [rsp+20h] [rbp-98h] BYREF
  float v62; // [rsp+28h] [rbp-90h]
  __int64 v63; // [rsp+30h] [rbp-88h] BYREF
  float v64; // [rsp+38h] [rbp-80h]
  unsigned __int64 v65; // [rsp+40h] [rbp-78h] BYREF
  float v66; // [rsp+48h] [rbp-70h]
  unsigned __int64 v67; // [rsp+50h] [rbp-68h] BYREF
  float v68; // [rsp+58h] [rbp-60h]
  G3D::Vector3 v69; // [rsp+60h] [rbp-58h] BYREF
  __m128 v70; // [rsp+70h] [rbp-48h]
  G3D::Vector3 v71; // [rsp+88h] [rbp-30h] BYREF

  v21 = (__m128)0x3ECCCCCDu;
  scale_low = (__m128)LODWORD(this->configs.scale);
  scale_low.m128_f32[0] = scale_low.m128_f32[0] * 0.40000001;
  v10 = (__m128)*(unsigned __int64 *)&p0->x;
  v11 = (__m128)*(unsigned __int64 *)&p1->x;
  v12 = _mm_sub_ps(v11, v10);
  z = p1->z;
  v14 = p0->z;
  _mm_storel_ps((double *)&v69.x, v12);
  v69.z = z - v14;
  v15 = (__m128)*(unsigned __int64 *)&axis0->x;
  v16 = _mm_mul_ps(_mm_shuffle_ps(scale_low, scale_low, 224), v15);
  v17 = axis0->z;
  _mm_storel_ps((double *)&v61, _mm_add_ps(v10, v16));
  v62 = v14 + (float)(scale_low.m128_f32[0] * v17);
  _mm_storel_ps((double *)&v59, _mm_add_ps(v16, v11));
  v60 = (float)(scale_low.m128_f32[0] * v17) + z;
  v18 = _mm_mul_ps(v12, v12);
  v19 = _mm_shuffle_ps(v18, v18, 229).m128_f32[0] + v18.m128_f32[0];
  v20 = fsqrt((float)((float)(z - v14) * (float)(z - v14)) + v19);
  v21.m128_f32[0] = 0.40000001 * scale_low.m128_f32[0];
  v70 = scale_low;
  if ( v20 <= (float)(0.40000001 * scale_low.m128_f32[0]) )
  {
    v23 = v21;
    v23.m128_f32[0] = (float)((float)((float)(v21.m128_f32[0] - v20) / v21.m128_f32[0]) * 0.5) * 0.40000001;
    v24 = (__m128)0x3F800000u;
    v24.m128_f32[0] = (float)(1.0 - v23.m128_f32[0]) * scale_low.m128_f32[0];
    v25 = v17 * v24.m128_f32[0];
    v26 = _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), v15);
    _mm_storel_ps((double *)&v61, _mm_add_ps(v10, v26));
    v62 = v14 + v25;
    v23.m128_f32[0] = (float)(v23.m128_f32[0] + 1.0) * scale_low.m128_f32[0];
    _mm_storel_ps((double *)&v59, _mm_add_ps(v11, _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v15)));
    v60 = z + (float)(v17 * v23.m128_f32[0]);
    v27 = G3D::Vector3::unitize(&v69, v26.m128_f32[0]);
    scale = this->configs.scale;
    if ( (float)(0.0000099999997 * scale) > v27 )
      v69 = *axis0;
  }
  else
  {
    G3D::Vector3::unitize(&v69, v19);
    scale = this->configs.scale;
  }
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, unsigned __int64 *, const RBX::Color3 *, float))this->_vptr$WidgetContext
   + 8))(
    this,
    &v61,
    color,
    (float)((float)(this->intensity * 0.02) + 1.0) * (float)(scale * 0.029999999));
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, unsigned __int64 *, const RBX::Color3 *, float))this->_vptr$WidgetContext
   + 8))(
    this,
    &v59,
    color,
    (float)((float)(0.02 * this->intensity) + 1.0) * (float)(0.029999999 * this->configs.scale));
  x_low = (__m128)LODWORD(axis0->x);
  v29 = (__m128)_mm_loadl_epi64((const __m128i *)&axis0->y);
  v30 = (__m128)_mm_shuffle_epi32((__m128i)v29, 229);
  v31 = (__m128)_mm_loadl_epi64((const __m128i *)&v69.y);
  v32 = _mm_shuffle_epi32((__m128i)v31, 229);
  if ( fabs(
         (float)(*(float *)v32.m128i_i32 * v30.m128_f32[0])
       + (float)((float)(v31.m128_f32[0] * v29.m128_f32[0]) + (float)(v69.x * x_low.m128_f32[0]))) < 0.93969262 )
  {
    v70.m128_i32[0] = LODWORD(this->configs.scale);
    v33 = v60 - v62;
    _mm_storel_ps((double *)&v58.x, _mm_sub_ps((__m128)v59, (__m128)v61));
    v58.z = v33;
    HIDWORD(v34) = 0;
    *(float *)&v34 = G3D::Vector3::unitize(&v58, v33);
    if ( *(float *)&v34 <= 0.0 )
      return;
    v35 = v70.m128_f32[0] * 0.015;
    v36 = (float)(this->intensity * 0.02) + 1.0;
    v37 = _mm_add_ps((__m128)v59, (__m128)v61);
    v38 = v62 + v60;
    goto LABEL_16;
  }
  v39 = _mm_sub_ps(
          _mm_mul_ps((__m128)_mm_unpacklo_epi32(v32, (__m128i)LODWORD(v69.x)), v29),
          _mm_mul_ps(_mm_unpacklo_ps(v30, x_low), v31));
  v40 = (float)(v31.m128_f32[0] * x_low.m128_f32[0]) - (float)(v29.m128_f32[0] * v69.x);
  _mm_storel_ps((double *)&v71.x, v39);
  v71.z = v40;
  if ( G3D::Vector3::unitize(&v71, v40) > 0.0 )
    axis1 = &v71;
  v41 = (__m128)_mm_loadl_epi64((const __m128i *)&axis1->y);
  v42 = (__m128)_mm_shuffle_epi32((__m128i)v41, 229);
  v43 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v69.y, 229);
  v44 = _mm_sub_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(axis1->x), v42, 0), v42, 226),
            (__m128)*(unsigned __int64 *)&v69.y),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v69.x), v43, 0), v43, 226), v41));
  v45 = v70;
  v45.m128_f32[0] = v70.m128_f32[0] * 0.5;
  v46 = _mm_mul_ps(_mm_shuffle_ps(v45, v45, 224), v44);
  v45.m128_f32[0] = (float)(v70.m128_f32[0] * 0.5)
                  * (float)((float)(v41.m128_f32[0] * v69.x) - (float)(v69.y * axis1->x));
  v47 = v62 + v45.m128_f32[0];
  _mm_storel_ps((double *)&v67, _mm_add_ps((__m128)v61, v46));
  v68 = v47;
  v45.m128_f32[0] = v45.m128_f32[0] + v60;
  _mm_storel_ps((double *)&v65, _mm_add_ps((__m128)v59, v46));
  v66 = v45.m128_f32[0];
  v48 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->intensity, (__m128)xmmword_3EA0B0);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, unsigned __int64 *, const RBX::Color3 *, float))this->_vptr$WidgetContext
   + 8))(
    this,
    &v67,
    color,
    _mm_shuffle_ps(v48, v48, 229).m128_f32[0] * (float)(v48.m128_f32[0] + 1.0));
  v49 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->intensity, (__m128)xmmword_3EA0B0);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, unsigned __int64 *, const RBX::Color3 *, float))this->_vptr$WidgetContext
   + 8))(
    this,
    &v65,
    color,
    _mm_shuffle_ps(v49, v49, 229).m128_f32[0] * (float)(v49.m128_f32[0] + 1.0));
  v70.m128_i32[0] = LODWORD(this->configs.scale);
  v48.m128_f32[0] = v68 - v62;
  _mm_storel_ps((double *)&v58.x, _mm_sub_ps((__m128)v67, (__m128)v61));
  LODWORD(v58.z) = v48.m128_i32[0];
  v50 = G3D::Vector3::unitize(&v58, v48.m128_f32[0]);
  if ( v50 > 0.0 )
  {
    v51 = (float)(v62 + v68) * 0.5;
    v52 = (float)((float)(this->intensity * 0.02) + 1.0) * (float)(v70.m128_f32[0] * 0.015);
    _mm_storel_ps((double *)&v63, _mm_mul_ps(_mm_add_ps((__m128)v67, (__m128)v61), *(__m128 *)&stru_3EB1B0.x));
    v64 = v51;
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, G3D::Vector3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
     + 10))(
      this,
      &v63,
      &v58,
      color,
      v50,
      v52);
  }
  v70.m128_i32[0] = LODWORD(this->configs.scale);
  v53 = v66 - v60;
  _mm_storel_ps((double *)&v58.x, _mm_sub_ps((__m128)v65, (__m128)v59));
  v58.z = v53;
  v54 = G3D::Vector3::unitize(&v58, v53);
  if ( v54 > 0.0 )
  {
    v55 = (float)(v60 + v66) * 0.5;
    v56 = (float)((float)(this->intensity * 0.02) + 1.0) * (float)(v70.m128_f32[0] * 0.015);
    _mm_storel_ps((double *)&v63, _mm_mul_ps(_mm_add_ps((__m128)v65, (__m128)v59), *(__m128 *)&stru_3EB1B0.x));
    v64 = v55;
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, G3D::Vector3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
     + 10))(
      this,
      &v63,
      &v58,
      color,
      v54,
      v56);
  }
  v70.m128_i32[0] = LODWORD(this->configs.scale);
  v57 = v66 - v68;
  _mm_storel_ps((double *)&v58.x, _mm_sub_ps((__m128)v65, (__m128)v67));
  v58.z = v57;
  HIDWORD(v34) = 0;
  *(float *)&v34 = G3D::Vector3::unitize(&v58, v57);
  if ( *(float *)&v34 > 0.0 )
  {
    v35 = v70.m128_f32[0] * 0.015;
    v36 = (float)(this->intensity * 0.02) + 1.0;
    v37 = _mm_add_ps((__m128)v65, (__m128)v67);
    v38 = v68 + v66;
LABEL_16:
    _mm_storel_ps((double *)&v63, _mm_mul_ps(v37, *(__m128 *)&stru_3EB1B0.x));
    v64 = v38 * 0.5;
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, G3D::Vector3 *, const RBX::Color3 *, double, float))this->_vptr$WidgetContext
     + 10))(
      this,
      &v63,
      &v58,
      color,
      v34,
      v36 * v35);
  }
}


// Address: 0x13dd410 | Name: _ZN3RBX11Constraints13WidgetContext16attachmentHandleERKN3G3D15CoordinateFrameERKNS2_7Vector3ERKNS2_6Color3E
void __fastcall RBX::Constraints::WidgetContext::attachmentHandle(
        RBX::Constraints::WidgetContext *this,
        const RBX::CoordinateFrame *camera,
        const RBX::Vector3 *basePoint,
        const RBX::Color3 *color)
{
  __m128 v4; // xmm15
  float v5; // xmm1_4
  float z; // xmm12_4
  __m128 v7; // xmm2
  __m128 v8; // xmm3
  __m128 v9; // xmm8
  __m128 v10; // xmm13
  __m128 v11; // xmm2
  float v12; // xmm2_4
  __m128 v13; // xmm6
  __m128 v14; // xmm14
  __m128 v15; // xmm0
  float v16; // xmm11_4
  __m128 v17; // xmm4
  __m128 v18; // xmm5
  __m128 v19; // xmm9
  float v20; // xmm7_4
  __m128 v21; // xmm1
  __int64 v22; // [rsp+0h] [rbp-28h] BYREF
  float v23; // [rsp+8h] [rbp-20h]
  __m128 v24; // [rsp+10h] [rbp-18h]

  v4 = (__m128)*(unsigned __int64 *)&camera->translation.x;
  v5 = basePoint->x - v4.m128_f32[0];
  z = camera->translation.z;
  v7 = (__m128)_mm_shuffle_epi32((__m128i)v4, 229);
  v8 = _mm_sub_ps(
         (__m128)*(unsigned __int64 *)&basePoint->y,
         _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(z), v7, 0), v7, 226));
  v9 = (__m128)LODWORD(camera->rotation.elt[0][2]);
  v10 = (__m128)LODWORD(camera->rotation.elt[2][2]);
  v11 = _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(camera->rotation.elt[1][2]), v10), v8);
  v12 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0] + (float)((float)(v5 * v9.m128_f32[0]) + v11.m128_f32[0]);
  if ( v12 < 0.0 )
  {
    v13 = (__m128)LODWORD(camera->rotation.elt[0][0]);
    v14 = (__m128)LODWORD(camera->rotation.elt[0][1]);
    v24 = (__m128)LODWORD(camera->rotation.elt[1][2]);
    v15 = (__m128)LODWORD(camera->rotation.elt[1][0]);
    v16 = camera->rotation.elt[2][0];
    v17 = (__m128)LODWORD(camera->rotation.elt[1][1]);
    v18 = _mm_shuffle_ps(v8, v8, 229);
    v19 = v18;
    v19.m128_f32[0] = (float)(v18.m128_f32[0] * v16)
                    + (float)((float)(v8.m128_f32[0] * v15.m128_f32[0]) + (float)(v5 * v13.m128_f32[0]));
    v20 = camera->rotation.elt[2][1];
    v18.m128_f32[0] = (float)(v18.m128_f32[0] * v20)
                    + (float)((float)(v8.m128_f32[0] * v17.m128_f32[0]) + (float)(v5 * v14.m128_f32[0]));
    v21 = (__m128)0x3F800000u;
    v19.m128_f32[0] = (float)(v19.m128_f32[0] * -0.5) * (float)(1.0 / v12);
    v18.m128_f32[0] = (float)(v18.m128_f32[0] * -0.5) * (float)(1.0 / v12);
    v21.m128_f32[0] = (float)(1.0 / v12) * (float)(v12 * -0.5);
    _mm_storel_ps(
      (double *)&v22,
      _mm_add_ps(
        v4,
        _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), _mm_unpacklo_ps(v9, v24)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), _mm_unpacklo_ps(v14, v17)),
            _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), _mm_unpacklo_ps(v13, v15))))));
    v23 = z
        + (float)((float)((float)(v20 * v18.m128_f32[0]) + (float)(v16 * v19.m128_f32[0]))
                + (float)(v10.m128_f32[0] * v21.m128_f32[0]));
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64 *, const RBX::Color3 *, float))this->_vptr$WidgetContext
     + 8))(
      this,
      &v22,
      color,
      (float)((float)(this->intensity * 0.02) + 1.0)
    * (float)((float)((float)((float)(this->configs.scale * 0.15000001) * 0.30000001) * -0.5) / v12));
  }
}


// Address: 0x13dd5c0 | Name: _ZN3RBX11Constraints13WidgetContext20attachmentHandlePairEPNS_10AttachmentES3_RKN3G3D15CoordinateFrameE
void __fastcall RBX::Constraints::WidgetContext::attachmentHandlePair(
        RBX::Constraints::WidgetContext *this,
        RBX::Attachment *a0,
        RBX::Attachment *a1,
        const RBX::CoordinateFrame *camera)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  __m128 v7; // xmm3
  __m128 v8; // xmm4
  __m128 v9; // xmm1
  float v10; // xmm2_4
  __m128 v11; // xmm1
  __m128 scale_low; // xmm0
  G3D::Matrix3 *v13; // rbp
  __m128 v14; // xmm3
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  __m128 v17; // xmm4
  float v18; // xmm5_4
  __m128 v19; // xmm0
  __m128 v20; // xmm3
  bool onTop; // r13
  bool allowDragging; // r14
  __m128 v23; // xmm0
  float v24; // xmm1_4
  const G3D::Color3 *v25; // rax
  __int64 v26; // rcx
  const RBX::CoordinateFrame *v27; // rbp
  float v28; // xmm1_4
  const G3D::Color3 *v29; // rax
  __int64 v30; // rcx
  float z; // xmm1_4
  G3D::Vector3 v32; // [rsp+0h] [rbp-B8h] BYREF
  RBX::Color3 color; // [rsp+10h] [rbp-A8h] BYREF
  __m128 v34; // [rsp+20h] [rbp-98h]
  __m128 v35; // [rsp+30h] [rbp-88h]
  G3D::Matrix3 *p_rotation; // [rsp+48h] [rbp-70h]
  __m128 v37; // [rsp+50h] [rbp-68h]
  __m128 v38; // [rsp+60h] [rbp-58h]
  __m128 v39; // [rsp+70h] [rbp-48h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v41; // 0:kr14_12.12
  G3D::Vector3 v42; // 0:kr20_12.12
  G3D::Vector3 v43; // 0:kr34_12.12
  RBX::Vector3 v44; // 0:kr40_12.12

  p_rotation = &camera->rotation;
  PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  v5.m128_i32[0] = LODWORD(PivotInWorld.z);
  v35 = 0;
  v38 = v4;
  v37 = v5;
  if ( a1 )
  {
    v34.m128_i32[0] = 0;
    v41 = RBX::Attachment::getPivotInWorld(a1);
    v4.m128_i32[0] = LODWORD(v41.x);
    v4.m128_i32[1] = LODWORD(v41.y);
    v5.m128_i32[0] = LODWORD(v41.z);
    v7 = _mm_shuffle_ps(v38, v38, 229);
    v7.m128_f32[0] = v7.m128_f32[0] - _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
    v8 = _mm_sub_ps(_mm_unpacklo_ps(v37, v38), _mm_unpacklo_ps(v5, v4));
    v9 = _mm_mul_ps(v8, v8);
    v10 = (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + (float)(v7.m128_f32[0] * v7.m128_f32[0])) + v9.m128_f32[0];
    v11 = 0;
    v11.m128_f32[0] = fsqrt(v10);
    scale_low = (__m128)LODWORD(this->configs.scale);
    scale_low.m128_f32[0] = scale_low.m128_f32[0] * 0.15000001;
    if ( scale_low.m128_f32[0] > v11.m128_f32[0] )
    {
      v35.m128_f32[0] = v11.m128_f32[0] / scale_low.m128_f32[0];
      v13 = p_rotation;
      v34 = v7;
      v39 = v8;
      v42 = G3D::Matrix3::column(p_rotation, 2);
      scale_low.m128_i32[0] = LODWORD(v42.x);
      scale_low.m128_i32[1] = LODWORD(v42.y);
      v11.m128_i32[0] = LODWORD(v42.z);
      v14 = _mm_xor_ps(scale_low, *(__m128 *)&stru_3E4970.x);
      v15 = _mm_shuffle_ps(scale_low, scale_low, 229);
      v16 = _mm_xor_ps(_mm_shuffle_ps(_mm_shuffle_ps(v11, v15, 0), v15, 226), *(__m128 *)&stru_3E4970.x);
      v17 = (__m128)_mm_shuffle_epi32((__m128i)v16, 229);
      v18 = (float)(v34.m128_f32[0] * v14.m128_f32[0])
          - (float)(_mm_shuffle_ps(v39, v39, 229).m128_f32[0] * v16.m128_f32[0]);
      _mm_storel_ps(
        (double *)&v32.x,
        _mm_sub_ps(
          _mm_mul_ps(v39, v16),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v14, v17, 0), v17, 226), _mm_unpacklo_ps(v34, v39))));
      v32.z = v18;
      v19 = 0;
      if ( G3D::Vector3::unitize(&v32, v16.m128_f32[0]) == 0.0 )
      {
        v43 = G3D::Matrix3::column(v13, 1);
        v19.m128_i32[0] = LODWORD(v43.x);
        v19.m128_i32[1] = LODWORD(v43.y);
        z = v43.z;
        _mm_storel_ps((double *)&v32.x, v19);
        v32.z = v43.z;
      }
      else
      {
        v19 = (__m128)*(unsigned __int64 *)&v32.x;
        z = v32.z;
      }
      v20 = (__m128)0x3F800000u;
      v20.m128_f32[0] = (float)(1.0 - v35.m128_f32[0]) * (float)((float)(this->configs.scale * 0.15000001) * 0.40000001);
      v34.m128_f32[0] = z * v20.m128_f32[0];
      v35 = _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v19);
    }
  }
  else
  {
    v34.m128_i32[0] = 0;
  }
  onTop = this->onTop;
  allowDragging = this->allowDragging;
  v39.m128_i32[0] = this->material;
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64))this->_vptr$WidgetContext + 6))(this, 1);
  this->allowDragging = 0;
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, __int64))this->_vptr$WidgetContext + 5))(this, 1);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))this->_vptr$WidgetContext + 4))(this);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))this->_vptr$WidgetContext + 3))(
    this,
    a0);
  if ( this->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)((char *)this + 80),
      RBX::TooltipType::Description,
      "Widget Description",
      (const char *)&stru_407F28.xmlId.px + 7);
  v23 = _mm_add_ps(v38, v35);
  v24 = v37.m128_f32[0] + v34.m128_f32[0];
  _mm_storel_ps((double *)&v32.x, v23);
  v32.z = v24;
  v25 = G3D::Color3::white();
  v26 = *(_QWORD *)&v25->r;
  *(float *)&v25 = v25->b;
  *(_QWORD *)&color.r = v26;
  LODWORD(color.b) = (_DWORD)v25;
  v27 = (const RBX::CoordinateFrame *)p_rotation;
  RBX::Constraints::WidgetContext::attachmentHandle(this, (const RBX::CoordinateFrame *)p_rotation, &v32, &color);
  if ( a1 )
  {
    v44 = RBX::Attachment::getPivotInWorld(a1);
    v23.m128_i32[0] = LODWORD(v44.x);
    v23.m128_i32[1] = LODWORD(v44.y);
    v38 = v23;
    v37.m128_i32[0] = LODWORD(v44.z);
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))this->_vptr$WidgetContext + 3))(
      this,
      a1);
    if ( this->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)((char *)this + 80),
        RBX::TooltipType::Description,
        "Widget Description",
        "Select Attachment1 of the Constraint");
    v28 = v37.m128_f32[0] - v34.m128_f32[0];
    _mm_storel_ps((double *)&v32.x, _mm_sub_ps(v38, v35));
    v32.z = v28;
    v29 = G3D::Color3::black();
    v30 = *(_QWORD *)&v29->r;
    *(float *)&v29 = v29->b;
    *(_QWORD *)&color.r = v30;
    LODWORD(color.b) = (_DWORD)v29;
    RBX::Constraints::WidgetContext::attachmentHandle(this, v27, &v32, &color);
  }
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))this->_vptr$WidgetContext + 3))(this, 0);
  this->allowDragging = allowDragging;
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, bool))this->_vptr$WidgetContext + 6))(this, onTop);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))this->_vptr$WidgetContext + 5))(
    this,
    v39.m128_u32[0]);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))this->_vptr$WidgetContext + 4))(this);
}


// Address: 0x13dd940 | Name: _ZN3RBX11Constraints12AdornContext9sphereImpERKN3G3D7Vector3EfRKNS2_6Color3E
void __fastcall RBX::Constraints::AdornContext::sphereImp(
        RBX::Constraints::AdornContext *this,
        const RBX::Vector3 *center,
        float radius,
        const RBX::Color3 *color)
{
  RBX::Adorn *adorn; // rax
  float intensity; // xmm1_4
  float v6; // xmm2_4
  float v7; // xmm3_4
  float v8; // xmm1_4
  _DWORD v9[4]; // [rsp+0h] [rbp-48h] BYREF
  _OWORD v10[2]; // [rsp+10h] [rbp-38h] BYREF
  int v11; // [rsp+30h] [rbp-18h]
  RBX::Vector3 v12; // [rsp+34h] [rbp-14h]

  v12 = *center;
  v11 = 1065353216;
  v10[1] = xmmword_58DFA0;
  v10[0] = xmmword_58DF90;
  adorn = this->adorn;
  intensity = this->intensity;
  v6 = color->r * intensity;
  v7 = color->g * intensity;
  v8 = intensity * color->b;
  *(float *)v9 = v6;
  *(float *)&v9[1] = v7;
  *(float *)&v9[2] = v8;
  v9[3] = 1065353216;
  (*(void (__fastcall **)(RBX::Adorn *, _OWORD *, _DWORD *, _QWORD, _QWORD, float))(*(_QWORD *)adorn + 208LL))(
    adorn,
    v10,
    v9,
    0,
    (unsigned int)this->renderPass,
    radius);
}


// Address: 0x13dd9d0 | Name: _ZN3RBX11Constraints12AdornContext6boxImpERKN3G3D7Vector3ES5_S5_S5_RKNS2_6Color3E
void __fastcall RBX::Constraints::AdornContext::boxImp(
        RBX::Constraints::AdornContext *this,
        const RBX::Vector3 *center,
        const RBX::Vector3 *axisX,
        const RBX::Vector3 *axisY,
        const RBX::Vector3 *size,
        const RBX::Color3 *color)
{
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  __m128 v13; // xmm3
  __m128 v14; // xmm5
  __m128 v15; // xmm6
  RBX::Adorn *adorn; // rdi
  float v17; // xmm2_4
  G3D::Vector3 v18; // [rsp+0h] [rbp-88h] BYREF
  int v19; // [rsp+Ch] [rbp-7Ch]
  __int64 v20; // [rsp+10h] [rbp-78h] BYREF
  __int32 v21; // [rsp+18h] [rbp-70h]
  G3D::Matrix3 v22; // [rsp+20h] [rbp-68h] BYREF
  RBX::Vector3 v23; // [rsp+44h] [rbp-44h]

  *(_OWORD *)&v22.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v22.elt[1][1] = 0x3F800000u;
  v22.elt[2][2] = 1.0;
  v23 = *center;
  G3D::Matrix3::setColumn(&v22, 0, axisX);
  G3D::Matrix3::setColumn(&v22, 1, axisY);
  v11 = (__m128)*(unsigned __int64 *)&axisX->y;
  v12 = (__m128)_mm_loadl_epi64((const __m128i *)&axisY->y);
  v13 = (__m128)_mm_shuffle_epi32((__m128i)v12, 229);
  v14 = (__m128)_mm_shuffle_epi32((__m128i)v11, 229);
  v15 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(axisX->x), v14, 0), v14, 226), v12);
  v12.m128_f32[0] = (float)(v12.m128_f32[0] * axisX->x) - (float)(v11.m128_f32[0] * axisY->x);
  _mm_storel_ps(
    (double *)&v18.x,
    _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(axisY->x), v13, 0), v13, 226), v11), v15));
  LODWORD(v18.z) = v12.m128_i32[0];
  G3D::Matrix3::setColumn(&v22, 2, &v18);
  v12.m128_f32[0] = size->z * 0.5;
  adorn = this->adorn;
  _mm_storel_ps((double *)&v20, _mm_mul_ps((__m128)*(unsigned __int64 *)&size->x, *(__m128 *)&stru_3EB1B0.x));
  v21 = v12.m128_i32[0];
  v11.m128_i32[0] = LODWORD(this->intensity);
  v12.m128_f32[0] = color->r * v11.m128_f32[0];
  v17 = color->g * v11.m128_f32[0];
  v11.m128_f32[0] = v11.m128_f32[0] * color->b;
  LODWORD(v18.x) = v12.m128_i32[0];
  v18.y = v17;
  LODWORD(v18.z) = v11.m128_i32[0];
  v19 = 1065353216;
  (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *, __int64 *, G3D::Vector3 *, _QWORD, _QWORD))(*(_QWORD *)adorn
                                                                                                  + 192LL))(
    adorn,
    &v22,
    &v20,
    &v18,
    0,
    (unsigned int)this->renderPass);
}


// Address: 0x13ddb30 | Name: _ZN3RBX11Constraints12AdornContext11cylinderImpERKN3G3D7Vector3ES5_ffRKNS2_6Color3E
void __fastcall RBX::Constraints::AdornContext::cylinderImp(
        RBX::Constraints::AdornContext *this,
        const RBX::Vector3 *center,
        const RBX::Vector3 *axis,
        float length,
        float radius,
        const RBX::Color3 *color)
{
  RBX::Adorn *adorn; // rdi
  float intensity; // xmm0_4
  unsigned int v10; // xmm1_4
  unsigned int v11; // xmm2_4
  float v12; // xmm0_4
  RBX::Vector3 fromVec; // [rsp+8h] [rbp-80h] BYREF
  RBX::Matrix3 v16; // [rsp+18h] [rbp-70h] BYREF
  RBX::Matrix3 v17; // [rsp+40h] [rbp-48h] BYREF
  RBX::Vector3 v18; // [rsp+64h] [rbp-24h]

  *(_OWORD *)&v17.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v17.elt[1][1] = 0x3F800000u;
  v17.elt[2][2] = 1.0;
  v18 = *center;
  _mm_storel_ps((double *)&fromVec.x, (__m128)0x3F800000u);
  fromVec.z = 0.0;
  RBX::Math::fromVectorToVectorRotationImproved(&v16, &fromVec, axis);
  v17 = v16;
  adorn = this->adorn;
  intensity = this->intensity;
  *(float *)&v10 = color->r * intensity;
  *(float *)&v11 = color->g * intensity;
  v12 = intensity * color->b;
  *(_QWORD *)&v16.elt[0][0] = __PAIR64__(v11, v10);
  v16.elt[0][2] = v12;
  v16.elt[1][0] = 1.0;
  (*(void (__fastcall **)(RBX::Adorn *, RBX::Matrix3 *, RBX::Matrix3 *, _QWORD, _QWORD, float, float))(*(_QWORD *)adorn + 232LL))(
    adorn,
    &v17,
    &v16,
    0,
    (unsigned int)this->renderPass,
    radius,
    length);
}


// Address: 0x13ddc20 | Name: _ZN3RBX11Constraints12AdornContext7coneImpERKN3G3D7Vector3ES5_ffRKNS2_6Color3E
void __fastcall RBX::Constraints::AdornContext::coneImp(
        RBX::Constraints::AdornContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction,
        float length,
        float radius,
        const RBX::Color3 *color)
{
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  float v10; // xmm3_4
  float z; // xmm2_4
  RBX::Adorn *adorn; // rdi
  unsigned int v13; // xmm2_4
  RBX::Vector3 toVec; // [rsp+8h] [rbp-90h] BYREF
  RBX::Vector3 fromVec; // [rsp+18h] [rbp-80h] BYREF
  RBX::Matrix3 v18; // [rsp+28h] [rbp-70h] BYREF
  RBX::Matrix3 v19; // [rsp+50h] [rbp-48h] BYREF
  RBX::Vector3 v20; // [rsp+74h] [rbp-24h]

  v8 = (__m128)0x3F800000u;
  *(_OWORD *)&v19.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v19.elt[1][1] = 0x3F800000u;
  v19.elt[2][2] = 1.0;
  v20 = *basePoint;
  _mm_storel_ps((double *)&fromVec.x, (__m128)0x3F800000u);
  fromVec.z = 0.0;
  v9 = (__m128)*(unsigned __int64 *)&direction->x;
  v10 = *(float *)_mm_shuffle_epi32((__m128i)v9, 229).m128i_i32;
  z = direction->z;
  v8.m128_f32[0] = 1.0 / fsqrt((float)(z * z) + (float)((float)(v10 * v10) + (float)(v9.m128_f32[0] * v9.m128_f32[0])));
  _mm_storel_ps((double *)&toVec.x, _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), v9));
  toVec.z = z * v8.m128_f32[0];
  RBX::Math::fromVectorToVectorRotationImproved(&v18, &fromVec, &toVec);
  v19 = v18;
  adorn = this->adorn;
  v8.m128_i32[0] = LODWORD(this->intensity);
  v9.m128_f32[0] = color->r * v8.m128_f32[0];
  *(float *)&v13 = color->g * v8.m128_f32[0];
  v8.m128_f32[0] = v8.m128_f32[0] * color->b;
  *(_QWORD *)&v18.elt[0][0] = __PAIR64__(v13, v9.m128_u32[0]);
  LODWORD(v18.elt[0][2]) = v8.m128_i32[0];
  v18.elt[1][0] = 1.0;
  (*(void (__fastcall **)(RBX::Adorn *, RBX::Matrix3 *, _QWORD, RBX::Matrix3 *, _QWORD, _QWORD, float, float))(*(_QWORD *)adorn + 248LL))(
    adorn,
    &v19,
    0,
    &v18,
    0,
    (unsigned int)this->renderPass,
    radius,
    length);
}


// Address: 0x13ddd60 | Name: _ZN3RBX11Constraints12AdornContext11openConeImpERKN3G3D7Vector3ES5_ffRKNS2_6Color3E
void __fastcall RBX::Constraints::AdornContext::openConeImp(
        RBX::Constraints::AdornContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction,
        float length,
        float radius,
        const RBX::Color3 *color)
{
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  float v10; // xmm3_4
  float z; // xmm2_4
  RBX::Adorn *adorn; // rdi
  unsigned int v13; // xmm2_4
  RBX::Vector3 toVec; // [rsp+8h] [rbp-90h] BYREF
  RBX::Vector3 fromVec; // [rsp+18h] [rbp-80h] BYREF
  RBX::Matrix3 v18; // [rsp+28h] [rbp-70h] BYREF
  RBX::Matrix3 v19; // [rsp+50h] [rbp-48h] BYREF
  RBX::Vector3 v20; // [rsp+74h] [rbp-24h]

  v8 = (__m128)0x3F800000u;
  *(_OWORD *)&v19.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v19.elt[1][1] = 0x3F800000u;
  v19.elt[2][2] = 1.0;
  v20 = *basePoint;
  _mm_storel_ps((double *)&fromVec.x, (__m128)0x3F800000u);
  fromVec.z = 0.0;
  v9 = (__m128)*(unsigned __int64 *)&direction->x;
  v10 = *(float *)_mm_shuffle_epi32((__m128i)v9, 229).m128i_i32;
  z = direction->z;
  v8.m128_f32[0] = 1.0 / fsqrt((float)(z * z) + (float)((float)(v10 * v10) + (float)(v9.m128_f32[0] * v9.m128_f32[0])));
  _mm_storel_ps((double *)&toVec.x, _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), v9));
  toVec.z = z * v8.m128_f32[0];
  RBX::Math::fromVectorToVectorRotationImproved(&v18, &fromVec, &toVec);
  v19 = v18;
  adorn = this->adorn;
  v8.m128_i32[0] = LODWORD(this->intensity);
  v9.m128_f32[0] = color->r * v8.m128_f32[0];
  *(float *)&v13 = color->g * v8.m128_f32[0];
  v8.m128_f32[0] = v8.m128_f32[0] * color->b;
  *(_QWORD *)&v18.elt[0][0] = __PAIR64__(v13, v9.m128_u32[0]);
  LODWORD(v18.elt[0][2]) = v8.m128_i32[0];
  v18.elt[1][0] = 1.0;
  (*(void (__fastcall **)(RBX::Adorn *, RBX::Matrix3 *, __int64, RBX::Matrix3 *, _QWORD, _QWORD, float, float))(*(_QWORD *)adorn + 248LL))(
    adorn,
    &v19,
    1,
    &v18,
    0,
    (unsigned int)this->renderPass,
    radius,
    length);
}


// Address: 0x13ddea0 | Name: _ZN3RBX11Constraints12AdornContext19sphericalAnnulusImpERKN3G3D7Vector3ES5_fRKNS2_6Color3E
void __fastcall RBX::Constraints::AdornContext::sphericalAnnulusImp(
        RBX::Constraints::AdornContext *this,
        const RBX::Vector3 *center,
        const RBX::Vector3 *direction,
        float radius,
        const RBX::Color3 *color)
{
  RBX::Adorn *adorn; // rdi
  float intensity; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm2_4
  float v11; // xmm0_4
  G3D::Vector3 rkW; // [rsp+10h] [rbp-A8h] BYREF
  _DWORD v14[4]; // [rsp+20h] [rbp-98h] BYREF
  G3D::Vector3 rkV; // [rsp+30h] [rbp-88h] BYREF
  G3D::Vector3 rkU; // [rsp+40h] [rbp-78h] BYREF
  G3D::Matrix3 v17; // [rsp+50h] [rbp-68h] BYREF
  RBX::Vector3 v18; // [rsp+74h] [rbp-44h]

  _mm_storel_ps((double *)&rkU.x, (__m128)0x3F800000u);
  rkU.z = 0.0;
  *(_QWORD *)&rkV.x = 0x3F80000000000000LL;
  rkV.z = 0.0;
  rkW = *direction;
  G3D::Vector3::generateStableOrthonormalBasis(&rkU, &rkV, &rkW, 1);
  *(_OWORD *)&v17.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v17.elt[1][1] = 0x3F800000u;
  v17.elt[2][2] = 1.0;
  v18 = *center;
  G3D::Matrix3::setColumn(&v17, 0, &rkU);
  G3D::Matrix3::setColumn(&v17, 1, &rkV);
  G3D::Matrix3::setColumn(&v17, 2, &rkW);
  adorn = this->adorn;
  intensity = this->intensity;
  v9 = color->r * intensity;
  v10 = color->g * intensity;
  v11 = intensity * color->b;
  *(float *)v14 = v9;
  *(float *)&v14[1] = v10;
  *(float *)&v14[2] = v11;
  v14[3] = 1065353216;
  (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *, _DWORD *, _QWORD, _QWORD, float))(*(_QWORD *)adorn + 216LL))(
    adorn,
    &v17,
    v14,
    0,
    (unsigned int)this->renderPass,
    radius);
}


// Address: 0x13ddff0 | Name: _ZN3RBX11Constraints12AdornContext12selectionBoxERKN3G3D15CoordinateFrameERKNS2_7Vector3ERKNS2_6Color4Ef
void __fastcall RBX::Constraints::AdornContext::selectionBox(
        RBX::Constraints::AdornContext *this,
        const RBX::CoordinateFrame *cframe,
        const RBX::Vector3 *gridSize,
        const G3D::Color4 *color,
        float lineThickness)
{
  RBX::Adorn *adorn; // rax
  __m128 v6; // xmm1
  G3D::Color4 selectColor; // [rsp+8h] [rbp-10h] BYREF

  adorn = this->adorn;
  v6 = _mm_shuffle_ps((__m128)LODWORD(this->intensity), (__m128)LODWORD(this->intensity), 224);
  selectColor = (G3D::Color4)_mm_movelh_ps(
                               _mm_mul_ps((__m128)*(unsigned __int64 *)&color->r, v6),
                               _mm_mul_ps((__m128)*(unsigned __int64 *)&color->b, v6));
  RBX::Draw::selectionBox(cframe, gridSize, adorn, &selectColor, lineThickness);
}


// Address: 0x13de060 | Name: _ZN3RBX11Constraints14RayCastContext12tooltipResetEv
void __fastcall RBX::Constraints::RayCastContext::tooltipReset(RBX::Constraints::RayCastContext *this)
{
  RBX::HoverTooltipData::clear((RBX::Constraints::RayCastContext *)((char *)this + 80));
}


// Address: 0x13de070 | Name: _ZN3RBX11Constraints14RayCastContext25processIntersectionResultEf
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Constraints::RayCastContext::processIntersectionResult(
        RBX::Constraints::RayCastContext *this,
        float a2,
        float distance,
        float a4)
{
  char v5; // al
  __int64 v6; // rbx
  char v7; // cl
  _QWORD *v8; // rdi
  unsigned __int8 *v9; // r14
  unsigned __int8 *v10; // rax
  size_t v11; // rdx
  unsigned __int64 v12; // rsi
  const void *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rbx
  _QWORD *v16; // rdi
  RBX::HoverTooltipData *v17; // rbx
  __int64 v18; // rax
  const char *v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rax
  RBX::HoverTooltipData *v22; // rdi
  __int64 v23; // rcx
  const char *v24; // rcx
  const boost::unordered::detail::no_key *v25; // rdx
  RBX::TooltipType v26; // esi
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rcx
  const RBX::Constraints::Constraint *v31; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Attachment *Attachment0; // rax
  RBX::Attachment *v35; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rcx
  const char *v37; // rcx
  const RBX::Attachment *v38; // r14
  const RBX::Reflection::ClassDescriptor *v39; // rbx
  RBX::Reflection::ClassDescriptor *v40; // rax
  RBX::HoverTooltipData *v41; // rbx
  RBX::HoverTooltipData *v42; // rbx
  RBX::Instance *v43; // rbx
  const RBX::Reflection::ClassDescriptor *v44; // r14
  RBX::Reflection::ClassDescriptor *v45; // rax
  RBX::HoverTooltipData *v46; // rdi
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v47; // rcx
  const char *v48; // rcx
  RBX::Instance *parent; // rbx
  const RBX::Reflection::ClassDescriptor *v50; // r12
  RBX::Reflection::ClassDescriptor *v51; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v52; // rcx
  const char *v53; // rcx
  RBX::Attachment *Attachment1; // rax
  RBX::Attachment *v55; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v56; // rcx
  const char *v57; // rcx
  RBX::Instance *v58; // rbx
  const RBX::Reflection::ClassDescriptor *v59; // r14
  RBX::Reflection::ClassDescriptor *v60; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v61; // rcx
  const char *v62; // rdx
  RBX::CoordinateFrame v63; // [rsp+0h] [rbp-58h] BYREF

  v5 = *((_BYTE *)this + 16);
  v6 = *((_QWORD *)this + 9);
  v7 = *(_BYTE *)(v6 + 4);
  if ( v5 == v7 )
  {
    if ( *(float *)v6 <= a2 )
      return;
LABEL_7:
    *(float *)v6 = a2;
    v8 = (_QWORD *)*((_QWORD *)this + 7);
    if ( !v8 )
      v8 = (_QWORD *)*((_QWORD *)this + 8);
    *(_QWORD *)(v6 + 8) = v8;
    *(_BYTE *)(v6 + 4) = v5;
    *(_BYTE *)(v6 + 5) = *((_BYTE *)this + 19);
    if ( (RBX::Constraints::RayCastContext *)(v6 + 16) != (RBX::Constraints::RayCastContext *)((char *)this + 80) )
    {
      std::vector<RBX::HoverTooltipData::KeyValuePairs>::assign<RBX::HoverTooltipData::KeyValuePairs*>(
        (std::vector<RBX::HoverTooltipData::KeyValuePairs> *)(v6 + 16),
        *((RBX::HoverTooltipData::KeyValuePairs **)this + 10),
        *((RBX::HoverTooltipData::KeyValuePairs **)this + 11));
      std::vector<float>::assign<float *>(
        (std::vector<float> *)(v6 + 40),
        *((float **)this + 13),
        *((float **)this + 14));
      v8 = *(_QWORD **)(*((_QWORD *)this + 9) + 8LL);
    }
    v9 = (unsigned __int8 *)v8[8];
    v10 = (unsigned __int8 *)(*(__int64 (__fastcall **)(_QWORD *))(*v8 + 40LL))(v8);
    v11 = (unsigned __int64)*v9 >> 1;
    if ( (*v9 & 1) != 0 )
      v11 = *((_QWORD *)v9 + 1);
    v12 = *v10;
    if ( (v12 & 1) != 0 )
    {
      if ( v11 == *((_QWORD *)v10 + 1) )
        goto LABEL_15;
    }
    else if ( v11 == v12 >> 1 )
    {
LABEL_15:
      if ( (v12 & 1) != 0 )
        v13 = (const void *)*((_QWORD *)v10 + 2);
      else
        v13 = v10 + 1;
      if ( (*v9 & 1) != 0 )
      {
        if ( v11 )
        {
          v27 = memcmp(*((const void **)v9 + 2), v13, v11);
          v28 = *((_QWORD *)this + 9);
          v16 = *(_QWORD **)(v28 + 8);
          v17 = (RBX::HoverTooltipData *)(v28 + 16);
          if ( v27 )
            goto LABEL_27;
LABEL_38:
          v30 = v16[8];
          if ( (*(_BYTE *)v30 & 1) != 0 )
            v24 = *(const char **)(v30 + 16);
          else
            v24 = (const char *)(v30 + 1);
          v25 = (const boost::unordered::detail::no_key *)"Name/Class";
          v26 = RBX::TooltipType::Class;
          v22 = v17;
          goto LABEL_42;
        }
      }
      else if ( v11 )
      {
        v14 = 0;
        while ( v9[v14 + 1] == *((_BYTE *)v13 + v14) )
        {
          if ( (unsigned __int64)*v9 >> 1 == ++v14 )
            goto LABEL_37;
        }
        goto LABEL_26;
      }
LABEL_37:
      v29 = *((_QWORD *)this + 9);
      v16 = *(_QWORD **)(v29 + 8);
      v17 = (RBX::HoverTooltipData *)(v29 + 16);
      goto LABEL_38;
    }
LABEL_26:
    v15 = *((_QWORD *)this + 9);
    v16 = *(_QWORD **)(v15 + 8);
    v17 = (RBX::HoverTooltipData *)(v15 + 16);
LABEL_27:
    v18 = (*(__int64 (__fastcall **)(_QWORD *))(*v16 + 40LL))(v16);
    if ( (*(_BYTE *)v18 & 1) != 0 )
      v19 = *(const char **)(v18 + 16);
    else
      v19 = (const char *)(v18 + 1);
    RBX::HoverTooltipData::add(v17, RBX::TooltipType::Class, "Class", v19);
    v20 = *((_QWORD *)this + 9);
    v21 = *(_QWORD *)(v20 + 8);
    v22 = (RBX::HoverTooltipData *)(v20 + 16);
    v23 = *(_QWORD *)(v21 + 64);
    if ( (*(_BYTE *)v23 & 1) != 0 )
      v24 = *(const char **)(v23 + 16);
    else
      v24 = (const char *)(v23 + 1);
    v25 = &stru_440A26;
    v26 = RBX::TooltipType::TopParams;
LABEL_42:
    RBX::HoverTooltipData::add(v22, v26, &v25->gap0, v24);
    v31 = *(const RBX::Constraints::Constraint **)(*((_QWORD *)this + 9) + 8LL);
    descriptor = v31->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v31
      && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      Attachment0 = RBX::Constraints::Constraint::getAttachment0(v31);
      if ( Attachment0 )
      {
        v35 = Attachment0;
        h = Attachment0->name.h.h;
        v37 = (*(_BYTE *)h & 1) != 0 ? (const char *)*((_QWORD *)h + 2) : (char *)h + 1;
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)(*((_QWORD *)this + 9) + 16LL),
          RBX::TooltipType::TopParams,
          "Attachment0",
          v37);
        parent = v35->parent;
        v50 = parent->descriptor;
        v51 = Class_getDescriptorPtr(0);
        if ( parent )
        {
          if ( *((unsigned __int16 *)v50 + 363) - (unsigned int)*((unsigned __int16 *)v51 + 363) <= *((unsigned __int16 *)v51 + 364) )
          {
            v52 = parent->name.h.h;
            if ( (*(_BYTE *)v52 & 1) != 0 )
              v53 = (const char *)*((_QWORD *)v52 + 2);
            else
              v53 = (char *)v52 + 1;
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)(*((_QWORD *)this + 9) + 16LL),
              RBX::TooltipType::TopParams,
              "Part0",
              v53);
          }
        }
      }
      Attachment1 = RBX::Constraints::Constraint::getAttachment1(v31);
      if ( !Attachment1 )
        goto LABEL_73;
      v55 = Attachment1;
      v56 = Attachment1->name.h.h;
      v57 = (*(_BYTE *)v56 & 1) != 0 ? (const char *)*((_QWORD *)v56 + 2) : (char *)v56 + 1;
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)(*((_QWORD *)this + 9) + 16LL),
        RBX::TooltipType::TopParams,
        "Attachment1",
        v57);
      v58 = v55->parent;
      v59 = v58->descriptor;
      v60 = Class_getDescriptorPtr(0);
      if ( !v58
        || *((unsigned __int16 *)v59 + 363) - (unsigned int)*((unsigned __int16 *)v60 + 363) > *((unsigned __int16 *)v60
                                                                                               + 364) )
      {
        goto LABEL_73;
      }
      v46 = (RBX::HoverTooltipData *)(*((_QWORD *)this + 9) + 16LL);
      v61 = v58->name.h.h;
      if ( (*(_BYTE *)v61 & 1) != 0 )
        v48 = (const char *)*((_QWORD *)v61 + 2);
      else
        v48 = (char *)v61 + 1;
      v62 = "Part1";
    }
    else
    {
      v38 = *(const RBX::Attachment **)(*((_QWORD *)this + 9) + 8LL);
      v39 = v38->descriptor;
      v40 = Class_getDescriptorPtr(0);
      if ( !v38 )
        goto LABEL_73;
      if ( *((unsigned __int16 *)v39 + 363) - (unsigned int)*((unsigned __int16 *)v40 + 363) > *((unsigned __int16 *)v40
                                                                                               + 364) )
        goto LABEL_73;
      RBX::Attachment::getFrameInWorld(&v63, v38);
      RBX::HoverTooltipData::add<G3D::Vector3>(
        (RBX::HoverTooltipData *)(*((_QWORD *)this + 9) + 16LL),
        RBX::TooltipType::OtherParams,
        (const char *)&stru_42B8FD,
        "[%.2f,%.2f,%.2f]",
        *(G3D::Vector3 *)(&a4 - 2));
      v41 = (RBX::HoverTooltipData *)(*((_QWORD *)this + 9) + 16LL);
      G3D::Matrix3::column(&v63.rotation, 0);
      RBX::HoverTooltipData::add<G3D::Vector3>(
        v41,
        RBX::TooltipType::OtherParams,
        "Axis (X)",
        "[%.2f,%.2f,%.2f]",
        *(G3D::Vector3 *)(&a4 - 2));
      v42 = (RBX::HoverTooltipData *)(*((_QWORD *)this + 9) + 16LL);
      G3D::Matrix3::column(&v63.rotation, 1);
      RBX::HoverTooltipData::add<G3D::Vector3>(
        v42,
        RBX::TooltipType::OtherParams,
        "SecondaryAxis (Y)",
        "[%.2f,%.2f,%.2f]",
        *(G3D::Vector3 *)(&a4 - 2));
      v43 = v38->parent;
      v44 = v43->descriptor;
      v45 = Class_getDescriptorPtr(0);
      if ( !v43
        || *((unsigned __int16 *)v44 + 363) - (unsigned int)*((unsigned __int16 *)v45 + 363) > *((unsigned __int16 *)v45
                                                                                               + 364) )
      {
        goto LABEL_73;
      }
      v46 = (RBX::HoverTooltipData *)(*((_QWORD *)this + 9) + 16LL);
      v47 = v43->name.h.h;
      if ( (*(_BYTE *)v47 & 1) != 0 )
        v48 = (const char *)*((_QWORD *)v47 + 2);
      else
        v48 = (char *)v47 + 1;
      v62 = "Parent Part";
    }
    RBX::HoverTooltipData::add(v46, RBX::TooltipType::TopParams, v62, v48);
LABEL_73:
    RBX::HoverTooltipData::consolidate((RBX::HoverTooltipData *)(*((_QWORD *)this + 9) + 16LL));
    return;
  }
  if ( v5 && !v7 && a2 < INFINITY )
    goto LABEL_7;
}


// Address: 0x13de530 | Name: _ZN3RBX11Constraints14RayCastContext6boxImpERKN3G3D7Vector3ES5_S5_S5_RKNS2_6Color3E
void __fastcall RBX::Constraints::RayCastContext::boxImp(
        RBX::Constraints::RayCastContext *this,
        const RBX::Vector3 *center,
        const RBX::Vector3 *axisX,
        const RBX::Vector3 *axisY,
        const RBX::Vector3 *size,
        const RBX::Color3 *color)
{
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm3
  __m128 v12; // xmm5
  __m128 v13; // xmm4
  __m128 v14; // xmm0
  __m128 v15; // xmm1
  float z; // xmm2_4
  float v17; // xmm2_4
  G3D::Vector3 v18; // [rsp+0h] [rbp-1C8h] BYREF
  G3D::Vector3 min; // [rsp+10h] [rbp-1B8h] BYREF
  G3D::CoordinateFrame v20; // [rsp+20h] [rbp-1A8h] BYREF
  G3D::Box vector; // [rsp+50h] [rbp-178h] BYREF
  G3D::Box b; // [rsp+F8h] [rbp-D0h] BYREF

  *(_OWORD *)&v20.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v20.rotation.elt[1][1] = 0x3F800000u;
  v20.rotation.elt[2][2] = 1.0;
  v20.translation = *center;
  G3D::Matrix3::setColumn(&v20.rotation, 0, axisX);
  G3D::Matrix3::setColumn(&v20.rotation, 1, axisY);
  v9 = (__m128)*(unsigned __int64 *)&axisX->y;
  v10 = (__m128)_mm_loadl_epi64((const __m128i *)&axisY->y);
  v11 = (__m128)_mm_shuffle_epi32((__m128i)v10, 229);
  v12 = (__m128)_mm_shuffle_epi32((__m128i)v9, 229);
  v13 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(axisY->x), v11, 0), v11, 226), v9),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(axisX->x), v12, 0), v12, 226), v10));
  v10.m128_f32[0] = (float)(v10.m128_f32[0] * axisX->x) - (float)(v9.m128_f32[0] * axisY->x);
  _mm_storel_ps((double *)&vector, v13);
  LODWORD(vector._corner[0].z) = v10.m128_i32[0];
  G3D::Matrix3::setColumn(&v20.rotation, 2, vector._corner);
  v14 = (__m128)*(unsigned __int64 *)&size->x;
  v15 = _mm_mul_ps((__m128)xmmword_3E7670, v14);
  z = size->z;
  _mm_storel_ps((double *)&min.x, v15);
  min.z = -0.5 * z;
  v17 = z * 0.5;
  _mm_storel_ps((double *)&v18.x, _mm_mul_ps(v14, *(__m128 *)&stru_3EB1B0.x));
  v18.z = v17;
  G3D::Box::Box(&b, &min, &v18);
  G3D::CoordinateFrame::toWorldSpace(&vector, &v20, &b);
  v14.m128_f32[0] = RBX::RbxRay::intersectionTime((const RBX::RbxRay *)((char *)this + 32), &vector);
  RBX::Constraints::RayCastContext::processIntersectionResult(this, v14.m128_f32[0], v15.m128_f32[0], v17);
}


// Address: 0x13de6a0 | Name: _ZN3RBX11Constraints14RayCastContext11cylinderImpERKN3G3D7Vector3ES5_ffRKNS2_6Color3E
void __fastcall RBX::Constraints::RayCastContext::cylinderImp(
        RBX::Constraints::RayCastContext *this,
        const RBX::Vector3 *center,
        const RBX::Vector3 *axis,
        __m128 length,
        float radius,
        const RBX::Color3 *color)
{
  __m128 v6; // xmm3
  float v7; // xmm0_4
  __m128 v8; // xmm2
  float z; // xmm5_4
  float v10; // xmm0_4
  G3D::Vector3 v11; // [rsp+0h] [rbp-58h] BYREF
  G3D::Vector3 _p1; // [rsp+10h] [rbp-48h] BYREF
  G3D::Cylinder cylinder; // [rsp+20h] [rbp-38h] BYREF

  length.m128_f32[0] = length.m128_f32[0] * 0.5;
  v6 = _mm_mul_ps(_mm_shuffle_ps(length, length, 224), (__m128)*(unsigned __int64 *)&axis->x);
  v7 = length.m128_f32[0] * axis->z;
  v8 = (__m128)*(unsigned __int64 *)&center->x;
  z = center->z;
  _mm_storel_ps((double *)&_p1.x, _mm_sub_ps(v8, v6));
  _p1.z = z - v7;
  _mm_storel_ps((double *)&v11.x, _mm_add_ps(v6, v8));
  v11.z = v7 + z;
  G3D::Cylinder::Cylinder(&cylinder, &_p1, &v11, radius);
  v10 = RBX::RbxRay::intersectionTime((const RBX::RbxRay *)((char *)this + 32), &cylinder);
  RBX::Constraints::RayCastContext::processIntersectionResult(this, v10, radius, v8.m128_f32[0]);
}


// Address: 0x13de740 | Name: _ZN3RBX11Constraints14RayCastContext7coneImpERKN3G3D7Vector3ES5_ffRKNS2_6Color3E
void __fastcall RBX::Constraints::RayCastContext::coneImp(
        RBX::Constraints::RayCastContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction,
        __m128 length,
        float radius,
        const RBX::Color3 *color)
{
  __m128 v6; // xmm3
  float z; // xmm2_4
  float v8; // xmm5_4
  float v9; // xmm5_4
  float v10; // xmm4_4
  __m128 v11; // xmm5
  float v12; // xmm2_4
  float v13; // xmm0_4
  G3D::Cone v14; // [rsp+0h] [rbp-28h] BYREF

  v6 = (__m128)*(unsigned __int64 *)&direction->x;
  z = direction->z;
  v8 = (float)(z * length.m128_f32[0]) + basePoint->z;
  _mm_storel_ps(
    (double *)&v14.apex.x,
    _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, _mm_mul_ps(_mm_shuffle_ps(length, length, 224), v6)));
  v14.apex.z = v8;
  v9 = *(float *)_mm_shuffle_epi32((__m128i)v6, 229).m128i_i32;
  v10 = fsqrt((float)(z * z) + (float)((float)(v9 * v9) + (float)(v6.m128_f32[0] * v6.m128_f32[0])));
  v11 = (__m128)0x3F800000u;
  v11.m128_f32[0] = 1.0 / v10;
  v12 = -(float)(z * (float)(1.0 / v10));
  _mm_storel_ps(
    (double *)&v14.direction.x,
    _mm_xor_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v6), *(__m128 *)&stru_3E4970.x));
  v14.direction.z = v12;
  LODWORD(v14.height) = length.m128_i32[0];
  v14.radius = radius;
  v13 = RBX::RbxRay::intersectionTime((const RBX::RbxRay *)((char *)this + 32), &v14, 0);
  RBX::Constraints::RayCastContext::processIntersectionResult(this, v13, radius, v12);
}


// Address: 0x13de800 | Name: _ZN3RBX11Constraints14RayCastContext11openConeImpERKN3G3D7Vector3ES5_ffRKNS2_6Color3E
void __fastcall RBX::Constraints::RayCastContext::openConeImp(
        RBX::Constraints::RayCastContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction,
        __m128 length,
        float radius,
        const RBX::Color3 *color)
{
  __m128 v6; // xmm3
  float z; // xmm2_4
  float v8; // xmm5_4
  float v9; // xmm5_4
  float v10; // xmm4_4
  __m128 v11; // xmm5
  float v12; // xmm2_4
  float v13; // xmm0_4
  G3D::Cone v14; // [rsp+0h] [rbp-28h] BYREF

  v6 = (__m128)*(unsigned __int64 *)&direction->x;
  z = direction->z;
  v8 = (float)(z * length.m128_f32[0]) + basePoint->z;
  _mm_storel_ps(
    (double *)&v14.apex.x,
    _mm_add_ps((__m128)*(unsigned __int64 *)&basePoint->x, _mm_mul_ps(_mm_shuffle_ps(length, length, 224), v6)));
  v14.apex.z = v8;
  v9 = *(float *)_mm_shuffle_epi32((__m128i)v6, 229).m128i_i32;
  v10 = fsqrt((float)(z * z) + (float)((float)(v9 * v9) + (float)(v6.m128_f32[0] * v6.m128_f32[0])));
  v11 = (__m128)0x3F800000u;
  v11.m128_f32[0] = 1.0 / v10;
  v12 = -(float)(z * (float)(1.0 / v10));
  _mm_storel_ps(
    (double *)&v14.direction.x,
    _mm_xor_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v6), *(__m128 *)&stru_3E4970.x));
  v14.direction.z = v12;
  LODWORD(v14.height) = length.m128_i32[0];
  v14.radius = radius;
  v13 = RBX::RbxRay::intersectionTime((const RBX::RbxRay *)((char *)this + 32), &v14, 1);
  RBX::Constraints::RayCastContext::processIntersectionResult(this, v13, radius, v12);
}


// Address: 0x13de8c0 | Name: _ZN3RBX11Constraints14RayCastContext9sphereImpERKN3G3D7Vector3EfRKNS2_6Color3E
void __fastcall RBX::Constraints::RayCastContext::sphereImp(
        RBX::Constraints::RayCastContext *this,
        const RBX::Vector3 *center,
        float radius,
        const RBX::Color3 *color,
        float a5,
        float a6)
{
  float v6; // xmm0_4
  G3D::Sphere v7; // [rsp+0h] [rbp-18h] BYREF

  v7.center = *center;
  v7.radius = radius;
  v6 = RBX::RbxRay::intersectionTime((const RBX::RbxRay *)((char *)this + 32), &v7);
  RBX::Constraints::RayCastContext::processIntersectionResult(this, v6, a5, a6);
}


// Address: 0x13de900 | Name: _ZN3RBX11Constraints14RayCastContext19sphericalAnnulusImpERKN3G3D7Vector3ES5_fRKNS2_6Color3E
void __fastcall RBX::Constraints::RayCastContext::sphericalAnnulusImp(
        RBX::Constraints::RayCastContext *this,
        const RBX::Vector3 *center,
        const RBX::Vector3 *direction,
        __m128 radius,
        const RBX::Color3 *color)
{
  __m128 x_low; // xmm9
  __m128 v7; // xmm8
  float v8; // xmm10_4
  float v9; // xmm4_4
  __m128 v10; // xmm5
  __m128 v11; // xmm6
  __m128 v12; // xmm11
  __m128 v13; // xmm0
  float v14; // xmm1_4
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  __m128 v17; // xmm15
  float v18; // xmm3_4
  __m128 v19; // xmm5
  __m128 v20; // xmm1
  __m128 v21; // xmm5
  __m128 v22; // xmm14
  __m128 v23; // xmm5
  __m128 v24; // xmm2
  __m128 v25; // xmm2
  float v26; // xmm13_4
  float v27; // xmm12_4
  __m128 v28; // xmm6
  __m128 v29; // xmm7
  __m128 v30; // xmm3
  __m128 v31; // xmm6
  __m128 v32; // xmm3
  __m128 v33; // xmm8
  __m128 v34; // xmm6
  __m128 v35; // xmm13
  __m128 v36; // xmm3
  __m128 v37; // xmm6
  float v38; // xmm6_4
  float v39; // xmm2_4
  __m128 v40; // xmm2
  float v41; // xmm2_4
  __m128 v42; // xmm8
  float v43; // xmm0_4
  __m128 v44; // xmm8
  __m128 v45; // xmm14
  __m128 v46; // xmm14
  __m128 v47; // xmm8
  float v48; // xmm0_4
  __m128 v49; // xmm8
  __m128 v50; // xmm14
  __m128 v51; // xmm14
  __int64 v52; // [rsp+0h] [rbp-38h]
  __m128i v53; // [rsp+10h] [rbp-28h]
  __m128 v54; // [rsp+20h] [rbp-18h]

  x_low = (__m128)LODWORD(center->x);
  v7 = (__m128)*((unsigned int *)this + 8);
  v8 = *((float *)this + 11);
  v9 = center->x - v7.m128_f32[0];
  v10 = (__m128)*(unsigned __int64 *)((char *)this + 36);
  v11 = _mm_sub_ps((__m128)*(unsigned __int64 *)&center->y, v10);
  v12 = (__m128)*((unsigned __int64 *)this + 6);
  v13 = _mm_mul_ps(v11, v12);
  v14 = (float)(v9 * v8) + v13.m128_f32[0];
  v15 = _mm_shuffle_ps(v13, v13, 229);
  v15.m128_f32[0] = v15.m128_f32[0] + v14;
  v16 = (__m128)_mm_shuffle_epi32((__m128i)v12, 229);
  v17 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v8), v16, 0), v16, 226);
  v18 = (float)(COERCE_FLOAT(*((_QWORD *)this + 6)) * v15.m128_f32[0]) + v10.m128_f32[0];
  v52 = *(_QWORD *)((char *)this + 36);
  v19 = (__m128)_mm_shuffle_epi32((__m128i)v10, 229);
  v20 = _mm_shuffle_ps(_mm_shuffle_ps(v7, v19, 0), v19, 226);
  v53 = (__m128i)*(unsigned __int64 *)&center->y;
  v21 = (__m128)_mm_shuffle_epi32(v53, 229);
  v22 = _mm_shuffle_ps(_mm_shuffle_ps(x_low, v21, 0), v21, 226);
  v23 = radius;
  v24 = _mm_sub_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v17), v20), v22);
  v25 = _mm_mul_ps(v24, v24);
  v26 = (float)(_mm_shuffle_ps(v25, v25, 229).m128_f32[0]
              + (float)((float)(v18 - *(float *)v53.m128i_i32) * (float)(v18 - *(float *)v53.m128i_i32)))
      + v25.m128_f32[0];
  v27 = radius.m128_f32[0] * radius.m128_f32[0];
  if ( v26 <= v27 )
  {
    v28 = _mm_mul_ps(v11, v11);
    if ( (float)(_mm_shuffle_ps(v28, v28, 229).m128_f32[0] + (float)((float)(v9 * v9) + v28.m128_f32[0])) <= v27
      || v15.m128_f32[0] >= 0.0 )
    {
      v29 = (__m128)0xBEFFFFFF;
      v29.m128_f32[0] = -0.49999997 * v23.m128_f32[0];
      v23.m128_f32[0] = v23.m128_f32[0] * 0.50000006;
      v15.m128_f32[0] = v15.m128_f32[0] - fsqrt(v27 - v26);
      v30 = (__m128)*((unsigned __int64 *)this + 6);
      v30.m128_f32[0] = v8;
      v31 = _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v30);
      v32 = (__m128)*(unsigned __int64 *)((char *)this + 36);
      v32.m128_f32[0] = v7.m128_f32[0];
      v54 = v32;
      v33 = (__m128)*(unsigned __int64 *)&center->y;
      v33.m128_f32[0] = x_low.m128_f32[0];
      v34 = _mm_sub_ps(_mm_add_ps(v31, v32), v33);
      v35 = (__m128)*(unsigned __int64 *)&direction->y;
      v36 = v35;
      v36.m128_f32[0] = direction->x;
      v37 = _mm_mul_ps(v34, v36);
      v38 = _mm_shuffle_ps(v37, v37, 229).m128_f32[0]
          + (float)((float)((float)((float)((float)(v12.m128_f32[0] * v15.m128_f32[0]) + *(float *)&v52)
                                  - *(float *)v53.m128i_i32)
                          * v35.m128_f32[0])
                  + v37.m128_f32[0]);
      if ( v38 < v29.m128_f32[0] || (v39 = 0.0, v15.m128_f32[0] <= 0.0) || v23.m128_f32[0] < v38 )
      {
        v40 = _mm_mul_ps(v12, v35);
        v41 = _mm_shuffle_ps(v40, v40, 229).m128_f32[0] + (float)((float)(v8 * direction->x) + v40.m128_f32[0]);
        if ( v41 == 0.0 )
          return;
        if ( v41 >= 0.0 )
        {
          v47 = _mm_mul_ps(_mm_sub_ps(_mm_add_ps(v33, _mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v36)), v54), v36);
          v48 = (float)((float)((float)((float)(v29.m128_f32[0] * v35.m128_f32[0]) + *(float *)v53.m128i_i32)
                              - *(float *)&v52)
                      * v35.m128_f32[0])
              + v47.m128_f32[0];
          v49 = _mm_shuffle_ps(v47, v47, 229);
          v49.m128_f32[0] = (float)(v49.m128_f32[0] + v48) / v41;
          if ( v49.m128_f32[0] <= 0.0 )
            return;
          v20 = _mm_add_ps(v20, _mm_mul_ps(v17, _mm_shuffle_ps(v49, v49, 224)));
          v50 = _mm_sub_ps(v22, v20);
          v39 = (float)(*(float *)v53.m128i_i32 - (float)((float)(v12.m128_f32[0] * v49.m128_f32[0]) + *(float *)&v52))
              * (float)(*(float *)v53.m128i_i32 - (float)((float)(v12.m128_f32[0] * v49.m128_f32[0]) + *(float *)&v52));
          v51 = _mm_mul_ps(v50, v50);
          if ( v27 <= (float)((float)(_mm_shuffle_ps(v51, v51, 229).m128_f32[0] + v39) + v51.m128_f32[0]) )
            return;
          v15.m128_i32[0] = v49.m128_i32[0];
        }
        else
        {
          v42 = _mm_mul_ps(_mm_sub_ps(_mm_add_ps(v33, _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v36)), v54), v36);
          v43 = (float)((float)((float)((float)(v23.m128_f32[0] * v35.m128_f32[0]) + *(float *)v53.m128i_i32)
                              - *(float *)&v52)
                      * v35.m128_f32[0])
              + v42.m128_f32[0];
          v44 = _mm_shuffle_ps(v42, v42, 229);
          v44.m128_f32[0] = (float)(v44.m128_f32[0] + v43) / v41;
          if ( v44.m128_f32[0] <= 0.0 )
            return;
          v20 = _mm_add_ps(v20, _mm_mul_ps(v17, _mm_shuffle_ps(v44, v44, 224)));
          v45 = _mm_sub_ps(v22, v20);
          v39 = (float)(*(float *)v53.m128i_i32 - (float)((float)(v12.m128_f32[0] * v44.m128_f32[0]) + *(float *)&v52))
              * (float)(*(float *)v53.m128i_i32 - (float)((float)(v12.m128_f32[0] * v44.m128_f32[0]) + *(float *)&v52));
          v46 = _mm_mul_ps(v45, v45);
          if ( v27 <= (float)((float)(_mm_shuffle_ps(v46, v46, 229).m128_f32[0] + v39) + v46.m128_f32[0]) )
            return;
          v15.m128_i32[0] = v44.m128_i32[0];
        }
      }
      RBX::Constraints::RayCastContext::processIntersectionResult(this, v15.m128_f32[0], v20.m128_f32[0], v39);
    }
  }
}


// Address: 0x13df420 | Name: _GLOBAL__sub_I_ConstraintWidgetContext.cpp
void __cdecl GLOBAL__sub_I_ConstraintWidgetContext_cpp()
{
  qword_2A1DCF0 = (__int64)boost::system::generic_category();
  qword_2A1DCF8 = (__int64)boost::system::generic_category();
  qword_2A1DD00 = (__int64)boost::system::system_category();
}


