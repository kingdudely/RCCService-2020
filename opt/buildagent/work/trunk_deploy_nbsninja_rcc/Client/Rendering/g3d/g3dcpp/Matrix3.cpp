// Address: 0x2113500 | Name: _ZNK3G3D7Matrix37fuzzyEqERKS0_
bool __fastcall G3D::Matrix3::fuzzyEq(const G3D::Matrix3 *this, const G3D::Matrix3 *b)
{
  __int64 v2; // r12
  __int64 i; // rbx
  float v4; // xmm1_4
  float v5; // xmm0_4
  __m128d v6; // xmm0
  __m128d v7; // xmm2
  float v8; // xmm1_4
  float v9; // xmm0_4
  __m128d v10; // xmm0
  __m128d v11; // xmm2
  float v12; // xmm1_4
  float v13; // xmm0_4
  __m128d v14; // xmm0
  __m128d v15; // xmm2
  double v17; // [rsp+10h] [rbp-38h]
  double v18; // [rsp+10h] [rbp-38h]
  double v19; // [rsp+10h] [rbp-38h]

  v2 = 0;
  for ( i = 2; ; i += 3 )
  {
    v4 = this->elt[0][i - 2];
    v5 = b->elt[0][i - 2];
    if ( v4 != v5 )
    {
      v6.m128d_f64[1] = NAN;
      v17 = fabs(v4 - v5);
      v7.m128d_f64[0] = fabs(v4) + 1.0;
      v6.m128d_f64[0] = G3D::inf();
      v6.m128d_f64[0] = _mm_cmpeq_sd(v6, v7).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v6.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v6.m128d_f64[0] & COERCE_UNSIGNED_INT64(v7.m128d_f64[0] * 0.000009999999747378752)) < v17 )
        break;
    }
    v8 = this->elt[0][i - 1];
    v9 = b->elt[0][i - 1];
    if ( v8 != v9 )
    {
      v10.m128d_f64[1] = NAN;
      v18 = fabs(v8 - v9);
      v11.m128d_f64[0] = fabs(v8) + 1.0;
      v10.m128d_f64[0] = G3D::inf();
      v10.m128d_f64[0] = _mm_cmpeq_sd(v10, v11).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v10.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v10.m128d_f64[0] & COERCE_UNSIGNED_INT64(v11.m128d_f64[0] * 0.000009999999747378752)) < v18 )
        break;
    }
    v12 = this->elt[0][i];
    v13 = b->elt[0][i];
    if ( v12 != v13 )
    {
      v14.m128d_f64[1] = NAN;
      v19 = fabs(v12 - v13);
      v15.m128d_f64[0] = fabs(v12) + 1.0;
      v14.m128d_f64[0] = G3D::inf();
      v14.m128d_f64[0] = _mm_cmpeq_sd(v14, v15).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v14.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v14.m128d_f64[0] & COERCE_UNSIGNED_INT64(v15.m128d_f64[0] * 0.000009999999747378752)) < v19 )
        break;
    }
    if ( (unsigned __int64)++v2 >= 3 )
      return 1;
  }
  return 0;
}


// Address: 0x21136e0 | Name: _ZNK3G3D7Matrix313isRightHandedEv
bool __fastcall G3D::Matrix3::isRightHanded(const G3D::Matrix3 *this)
{
  __m128 v1; // xmm3
  __m128 v2; // xmm4
  __m128 v3; // xmm0
  float v4; // xmm6_4
  __m128 v5; // xmm2
  __m128 v6; // xmm0

  v1 = (__m128)LODWORD(this->elt[0][1]);
  v2 = (__m128)*(unsigned __int64 *)&this->elt[1][0];
  v3 = (__m128)LODWORD(this->elt[2][1]);
  v4 = (float)(this->elt[2][0] * v1.m128_f32[0]) - (float)(this->elt[0][0] * v3.m128_f32[0]);
  v5 = (__m128)_mm_shuffle_epi32((__m128i)v2, 229);
  v6 = _mm_mul_ps(
         _mm_sub_ps(
           _mm_mul_ps(_mm_unpacklo_ps(v3, (__m128)LODWORD(this->elt[0][0])), v2),
           _mm_mul_ps(
             _mm_shuffle_ps(_mm_shuffle_ps(v1, v5, 0), v5, 226),
             _mm_unpacklo_ps((__m128)LODWORD(this->elt[2][0]), v2))),
         _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][2]), (__m128)LODWORD(this->elt[2][2])));
  return (float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0] + (float)((float)(v4 * this->elt[1][2]) + v6.m128_f32[0])) > 0.0;
}


// Address: 0x2113760 | Name: _ZNK3G3D7Matrix36columnEi
G3D::Vector3 __fastcall G3D::Matrix3::column(const G3D::Matrix3 *this, int iCol)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][iCol]), (__m128)LODWORD(this->elt[1][iCol])).m128_u64[0];
  result.z = this->elt[2][iCol];
  return result;
}


// Address: 0x2113780 | Name: _ZNK3G3D7Matrix313isOrthonormalEv
bool __fastcall G3D::Matrix3::isOrthonormal(const G3D::Matrix3 *this)
{
  float v1; // xmm5_4
  float v2; // xmm9_4
  float v3; // xmm7_4
  __m128 v4; // xmm4
  float v5; // xmm11_4
  __m128 v6; // xmm10
  float v7; // xmm8_4
  float v8; // xmm3_4
  float v9; // xmm2_4
  __m128 v10; // xmm0
  __m128d v11; // xmm0
  bool result; // al
  __m128 v13; // xmm0
  __m128d v14; // xmm0
  __m128 v15; // xmm0
  __m128d v16; // xmm0
  float v17; // xmm4_4
  double v18; // xmm4_8
  double v19; // xmm1_8
  __m128d v20; // xmm0
  float v21; // xmm10_4
  __m128d v22; // xmm0
  float v23; // xmm2_4
  double v24; // xmm2_8
  double v25; // xmm1_8
  __m128d v26; // xmm0
  __m128d v27; // xmm2
  float v28; // [rsp+Ch] [rbp-7Ch]
  unsigned __int64 v29; // [rsp+10h] [rbp-78h]
  unsigned __int64 v30; // [rsp+10h] [rbp-78h]
  unsigned __int64 v31; // [rsp+10h] [rbp-78h]
  double v32; // [rsp+18h] [rbp-70h]
  double v33; // [rsp+18h] [rbp-70h]
  double v34; // [rsp+18h] [rbp-70h]
  __m128d v35; // [rsp+40h] [rbp-48h]
  float v36; // [rsp+50h] [rbp-38h]
  __m128d v37; // [rsp+60h] [rbp-28h]
  float v38; // [rsp+70h] [rbp-18h]

  v1 = this->elt[0][0];
  v2 = this->elt[0][1];
  v3 = this->elt[1][0];
  v4 = (__m128)LODWORD(this->elt[2][0]);
  v5 = this->elt[1][1];
  v6 = (__m128)LODWORD(this->elt[2][1]);
  v7 = this->elt[0][2];
  v8 = this->elt[1][2];
  v9 = this->elt[2][2];
  v10 = v4;
  v10.m128_f32[0] = (float)(v4.m128_f32[0] * v6.m128_f32[0]) + (float)((float)(v3 * v5) + (float)(this->elt[0][0] * v2));
  v36 = this->elt[2][1];
  v38 = this->elt[2][0];
  v28 = this->elt[0][0];
  if ( v10.m128_f32[0] != 0.0 )
  {
    v11 = (__m128d)_mm_and_ps(v10, (__m128)xmmword_3E5B40);
    v32 = *(float *)v11.m128d_f64;
    *(double *)&v29 = *(float *)v11.m128d_f64 + 1.0;
    v11.m128d_f64[0] = G3D::inf();
    v1 = v28;
    v4 = (__m128)LODWORD(v38);
    v6 = (__m128)LODWORD(v36);
    v11.m128d_f64[0] = _mm_cmpeq_sd(v11, (__m128d)v29).m128d_f64[0];
    if ( COERCE_DOUBLE(
           *(_QWORD *)&v11.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v11.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v29 * 0.000009999999747378752)) < v32 )
      return 0;
  }
  v13 = v6;
  v13.m128_f32[0] = (float)(v6.m128_f32[0] * v9) + (float)((float)(v5 * v8) + (float)(v2 * v7));
  if ( v13.m128_f32[0] != 0.0 )
  {
    v14 = (__m128d)_mm_and_ps(v13, (__m128)xmmword_3E5B40);
    v33 = *(float *)v14.m128d_f64;
    *(double *)&v30 = *(float *)v14.m128d_f64 + 1.0;
    v14.m128d_f64[0] = G3D::inf();
    v1 = v28;
    v4 = (__m128)LODWORD(v38);
    v6.m128_f32[0] = v36;
    v14.m128d_f64[0] = _mm_cmpeq_sd(v14, (__m128d)v30).m128d_f64[0];
    if ( COERCE_DOUBLE(
           *(_QWORD *)&v14.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v14.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v30 * 0.000009999999747378752)) < v33 )
      return 0;
  }
  v15 = v4;
  v15.m128_f32[0] = (float)(v4.m128_f32[0] * v9) + (float)((float)(v3 * v8) + (float)(v1 * v7));
  if ( v15.m128_f32[0] != 0.0 )
  {
    v16 = (__m128d)_mm_and_ps(v15, (__m128)xmmword_3E5B40);
    v34 = *(float *)v16.m128d_f64;
    *(double *)&v31 = *(float *)v16.m128d_f64 + 1.0;
    v16.m128d_f64[0] = G3D::inf();
    v1 = v28;
    v4.m128_f32[0] = v38;
    v6.m128_f32[0] = v36;
    v16.m128d_f64[0] = _mm_cmpeq_sd(v16, (__m128d)v31).m128d_f64[0];
    if ( COERCE_DOUBLE(
           *(_QWORD *)&v16.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v16.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v31 * 0.000009999999747378752)) < v34 )
      return 0;
  }
  v17 = (float)(v4.m128_f32[0] * v4.m128_f32[0]) + (float)((float)(v3 * v3) + (float)(v1 * v1));
  if ( v17 != 1.0 )
  {
    v18 = v17;
    v19 = v18 + -1.0;
    v20.m128d_f64[1] = NAN;
    v37.m128d_f64[0] = fabs(v18) + 1.0;
    v20.m128d_f64[0] = G3D::inf();
    v6.m128_f32[0] = v36;
    v20.m128d_f64[0] = _mm_cmpeq_sd(v20, v37).m128d_f64[0];
    if ( COERCE_DOUBLE(
           *(_QWORD *)&v20.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v20.m128d_f64[0] & COERCE_UNSIGNED_INT64(v37.m128d_f64[0] * 0.000009999999747378752)) < fabs(v19) )
      return 0;
  }
  v21 = (float)(v6.m128_f32[0] * v6.m128_f32[0]) + (float)((float)(v5 * v5) + (float)(v2 * v2));
  if ( v21 != 1.0 )
  {
    v22.m128d_f64[1] = NAN;
    v35.m128d_f64[0] = fabs(v21) + 1.0;
    v22.m128d_f64[0] = G3D::inf();
    v22.m128d_f64[0] = _mm_cmpeq_sd(v22, v35).m128d_f64[0];
    if ( COERCE_DOUBLE(
           *(_QWORD *)&v22.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v22.m128d_f64[0] & COERCE_UNSIGNED_INT64(v35.m128d_f64[0] * 0.000009999999747378752)) < fabs(v21 + -1.0) )
      return 0;
  }
  v23 = (float)(v9 * v9) + (float)((float)(v8 * v8) + (float)(v7 * v7));
  result = 1;
  if ( v23 != 1.0 )
  {
    v24 = v23;
    v25 = v24 + -1.0;
    v26.m128d_f64[1] = NAN;
    v27.m128d_f64[0] = fabs(v24) + 1.0;
    v26.m128d_f64[0] = G3D::inf();
    v26.m128d_f64[0] = _mm_cmpeq_sd(v26, v27).m128d_f64[0];
    return COERCE_DOUBLE(
             *(_QWORD *)&v26.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v26.m128d_f64[0] & COERCE_UNSIGNED_INT64(v27.m128d_f64[0] * 0.000009999999747378752)) >= fabs(v25);
  }
  return result;
}


// Address: 0x2113c70 | Name: _ZN3G3D7Matrix3C2ERKNS_4QuatE
void __fastcall G3D::Matrix3::Matrix3(G3D::Matrix3 *this, const G3D::Quat *_q)
{
  float y; // xmm1_4
  float z; // xmm4_4
  float w; // xmm0_4
  float v5; // xmm5_4
  float v6; // xmm8_4
  float v7; // xmm1_4
  float v8; // xmm4_4
  float v9; // xmm7_4
  float v10; // xmm9_4
  float v11; // xmm10_4
  float v12; // xmm5_4
  float v13; // xmm0_4
  float v14; // xmm1_4
  float v15; // xmm6_4
  float v16; // xmm0_4
  float v17; // xmm2_4
  float v18; // xmm4_4
  float v19; // xmm2_4
  float v20; // xmm13_4

  y = _q->y;
  z = _q->z;
  w = _q->w;
  v5 = fsqrt((float)(w * w) + (float)((float)(z * z) + (float)((float)(y * y) + (float)(_q->x * _q->x))));
  v6 = _q->x * (float)(1.0 / v5);
  v7 = y * (float)(1.0 / v5);
  v8 = z * (float)(1.0 / v5);
  v9 = (float)(1.0 / v5) * w;
  v10 = v7 * (float)(v6 + v6);
  v11 = v8 * (float)(v6 + v6);
  v12 = (float)(v6 + v6) * v9;
  v13 = v7 + v7;
  v14 = v7 * (float)(v7 + v7);
  v15 = v8 * v13;
  v16 = v13 * v9;
  v17 = v8 + v8;
  v18 = v8 * (float)(v8 + v8);
  v19 = v17 * v9;
  v20 = 1.0 - (float)(v6 * (float)(v6 + v6));
  this->elt[0][0] = (float)(1.0 - v14) - v18;
  this->elt[0][1] = v10 - v19;
  this->elt[0][2] = v11 + v16;
  this->elt[1][0] = v19 + v10;
  this->elt[1][1] = v20 - v18;
  this->elt[1][2] = v15 - v12;
  this->elt[2][0] = v11 - v16;
  this->elt[2][1] = v15 + v12;
  this->elt[2][2] = v20 - v14;
}


// Address: 0x2113da0 | Name: _ZN3G3D7Matrix33setEfffffffff
void __fastcall G3D::Matrix3::set(
        G3D::Matrix3 *this,
        float a2,
        float fEntry00,
        float fEntry01,
        float fEntry02,
        float fEntry10,
        float fEntry11,
        float fEntry12,
        float fEntry20,
        float fEntry22)
{
  this->elt[0][0] = a2;
  this->elt[0][1] = fEntry00;
  this->elt[0][2] = fEntry01;
  this->elt[1][0] = fEntry02;
  this->elt[1][1] = fEntry10;
  this->elt[1][2] = fEntry11;
  this->elt[2][0] = fEntry12;
  this->elt[2][1] = fEntry20;
  this->elt[2][2] = fEntry22;
}


// Address: 0x2113de0 | Name: _ZN3G3D7Matrix3C2EPA3_Kf
void __fastcall G3D::Matrix3::Matrix3(G3D::Matrix3 *this, const float (*aafEntry)[3])
{
  __int128 v2; // xmm0

  this->elt[2][2] = (*aafEntry)[8];
  v2 = *(_OWORD *)&(*aafEntry)[0];
  *(_OWORD *)&this->elt[1][1] = *(_OWORD *)&(*aafEntry)[4];
  *(_OWORD *)&this->elt[0][0] = v2;
}


// Address: 0x2113e00 | Name: _ZN3G3D7Matrix3C2Efffffffff
void __fastcall G3D::Matrix3::Matrix3(
        G3D::Matrix3 *this,
        float a2,
        float fEntry00,
        float fEntry01,
        float fEntry02,
        float fEntry10,
        float fEntry11,
        float fEntry12,
        float fEntry20,
        float fEntry22)
{
  this->elt[0][0] = a2;
  this->elt[0][1] = fEntry00;
  this->elt[0][2] = fEntry01;
  this->elt[1][0] = fEntry02;
  this->elt[1][1] = fEntry10;
  this->elt[1][2] = fEntry11;
  this->elt[2][0] = fEntry12;
  this->elt[2][1] = fEntry20;
  this->elt[2][2] = fEntry22;
}


// Address: 0x2113e40 | Name: _ZN3G3D7Matrix39setColumnEiRKNS_7Vector3E
void __fastcall G3D::Matrix3::setColumn(G3D::Matrix3 *this, int iCol, const G3D::Vector3 *vector)
{
  this->elt[0][iCol] = vector->x;
  this->elt[1][iCol] = vector->y;
  this->elt[2][iCol] = vector->z;
}


// Address: 0x2113e60 | Name: _ZN3G3D7Matrix36setRowEiRKNS_7Vector3E
void __fastcall G3D::Matrix3::setRow(G3D::Matrix3 *this, int iRow, const G3D::Vector3 *vector)
{
  __int64 v3; // rcx

  v3 = iRow;
  this->elt[v3][0] = vector->x;
  this->elt[v3][1] = vector->y;
  this->elt[v3][2] = vector->z;
}


// Address: 0x2113e80 | Name: _ZNK3G3D7Matrix3eqERKS0_
bool __fastcall G3D::Matrix3::operator==(const G3D::Matrix3 *this, const G3D::Matrix3 *rkMatrix)
{
  return this->elt[0][0] == rkMatrix->elt[0][0]
      && this->elt[0][1] == rkMatrix->elt[0][1]
      && this->elt[0][2] == rkMatrix->elt[0][2]
      && this->elt[1][0] == rkMatrix->elt[1][0]
      && this->elt[1][1] == rkMatrix->elt[1][1]
      && this->elt[1][2] == rkMatrix->elt[1][2]
      && this->elt[2][0] == rkMatrix->elt[2][0]
      && this->elt[2][1] == rkMatrix->elt[2][1]
      && this->elt[2][2] == rkMatrix->elt[2][2];
}


// Address: 0x2113f00 | Name: _ZNK3G3D7Matrix3neERKS0_
bool __fastcall G3D::Matrix3::operator!=(const G3D::Matrix3 *this, const G3D::Matrix3 *rkMatrix)
{
  bool result; // al

  result = 1;
  if ( this->elt[0][0] == rkMatrix->elt[0][0]
    && this->elt[0][1] == rkMatrix->elt[0][1]
    && this->elt[0][2] == rkMatrix->elt[0][2]
    && this->elt[1][0] == rkMatrix->elt[1][0]
    && this->elt[1][1] == rkMatrix->elt[1][1]
    && this->elt[1][2] == rkMatrix->elt[1][2]
    && this->elt[2][0] == rkMatrix->elt[2][0]
    && this->elt[2][1] == rkMatrix->elt[2][1] )
  {
    return this->elt[2][2] != rkMatrix->elt[2][2];
  }
  return result;
}


// Address: 0x2113f80 | Name: _ZNK3G3D7Matrix3plERKS0_
G3D::Matrix3 *__fastcall G3D::Matrix3::operator+(
        G3D::Matrix3 *__return_ptr retstr,
        const G3D::Matrix3 *this,
        const G3D::Matrix3 *rkMatrix)
{
  *(__m128 *)&retstr->elt[0][0] = _mm_add_ps(*(__m128 *)&rkMatrix->elt[0][0], *(__m128 *)&this->elt[0][0]);
  *(__m128 *)&retstr->elt[1][1] = _mm_add_ps(*(__m128 *)&rkMatrix->elt[1][1], *(__m128 *)&this->elt[1][1]);
  retstr->elt[2][2] = this->elt[2][2] + rkMatrix->elt[2][2];
  return retstr;
}


// Address: 0x2113fb0 | Name: _ZNK3G3D7Matrix3miERKS0_
G3D::Matrix3 *__fastcall G3D::Matrix3::operator-(
        G3D::Matrix3 *__return_ptr retstr,
        const G3D::Matrix3 *this,
        const G3D::Matrix3 *rkMatrix)
{
  *(__m128 *)&retstr->elt[0][0] = _mm_sub_ps(*(__m128 *)&this->elt[0][0], *(__m128 *)&rkMatrix->elt[0][0]);
  *(__m128 *)&retstr->elt[1][1] = _mm_sub_ps(*(__m128 *)&this->elt[1][1], *(__m128 *)&rkMatrix->elt[1][1]);
  retstr->elt[2][2] = this->elt[2][2] - rkMatrix->elt[2][2];
  return retstr;
}


// Address: 0x2113fe0 | Name: _ZNK3G3D7Matrix3mlERKS0_
G3D::Matrix3 *__fastcall G3D::Matrix3::operator*(
        G3D::Matrix3 *__return_ptr retstr,
        const G3D::Matrix3 *this,
        const G3D::Matrix3 *rkMatrix)
{
  __m128 v3; // xmm7
  __m128 v4; // xmm14
  __m128 v5; // xmm12
  float v6; // xmm8_4
  __m128 v7; // xmm2
  __m128 v8; // xmm3
  __m128 v9; // xmm10
  __m128 v10; // xmm9
  __m128 v11; // xmm1
  __m128 v12; // xmm7
  __m128 v13; // xmm4
  __m128 v14; // xmm5
  __m128 v15; // xmm0
  __m128 v16; // xmm6
  __m128 v17; // xmm6
  __m128 v18; // xmm15
  __m128 v19; // xmm5
  __m128 v20; // xmm0
  __m128 v21; // xmm5
  __m128 v22; // xmm6

  v3 = (__m128)*(unsigned __int64 *)&rkMatrix->elt[0][0];
  v4 = (__m128)*(unsigned __int64 *)&rkMatrix->elt[1][0];
  v5 = (__m128)*(unsigned __int64 *)&rkMatrix->elt[2][0];
  v6 = rkMatrix->elt[0][2];
  v7 = (__m128)LODWORD(rkMatrix->elt[1][2]);
  v8 = (__m128)LODWORD(rkMatrix->elt[2][2]);
  v9 = (__m128)LODWORD(this->elt[1][0]);
  v10 = (__m128)LODWORD(this->elt[1][1]);
  v11 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v6), v3, 80), v3, 66);
  v12 = _mm_shuffle_ps(v3, _mm_shuffle_ps((__m128)LODWORD(v6), v3, 48), 132);
  v13 = (__m128)LODWORD(this->elt[1][2]);
  v14 = _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][0]), v9);
  v15 = _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][1]), v10);
  v16 = _mm_shuffle_ps(v4, _mm_shuffle_ps(v7, v4, 48), 132);
  v17 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v16, _mm_shuffle_ps(v4, v16, 32), 36), _mm_shuffle_ps(v15, v15, 64)),
          _mm_mul_ps(
            _mm_shuffle_ps(v12, _mm_shuffle_ps((__m128)*(unsigned __int64 *)&rkMatrix->elt[0][0], v12, 32), 36),
            _mm_shuffle_ps(v14, v14, 64)));
  v18 = _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][2]), v13);
  v19 = _mm_shuffle_ps(v5, _mm_shuffle_ps(v8, v5, 48), 132);
  *(__m128 *)&retstr->elt[0][0] = _mm_add_ps(
                                    _mm_mul_ps(
                                      _mm_shuffle_ps(v19, _mm_shuffle_ps(v5, v19, 32), 36),
                                      _mm_shuffle_ps(v18, v18, 64)),
                                    v17);
  v20 = (__m128)LODWORD(this->elt[2][0]);
  v21 = (__m128)LODWORD(this->elt[2][1]);
  v22 = (__m128)LODWORD(this->elt[2][2]);
  *(__m128 *)&retstr->elt[1][1] = _mm_add_ps(
                                    _mm_mul_ps(
                                      _mm_shuffle_ps(_mm_shuffle_ps(v8, v5, 80), v5, 66),
                                      _mm_shuffle_ps(v13, v22, 0)),
                                    _mm_add_ps(
                                      _mm_mul_ps(
                                        _mm_shuffle_ps(_mm_shuffle_ps(v7, v4, 80), v4, 66),
                                        _mm_shuffle_ps(v10, v21, 0)),
                                      _mm_mul_ps(v11, _mm_shuffle_ps(v9, v20, 0))));
  retstr->elt[2][2] = (float)((float)(v20.m128_f32[0] * v6) + (float)(v21.m128_f32[0] * v7.m128_f32[0]))
                    + (float)(v22.m128_f32[0] * v8.m128_f32[0]);
  return retstr;
}


// Address: 0x2114110 | Name: _ZN3G3D7Matrix3pLERKS0_
G3D::Matrix3 *__fastcall G3D::Matrix3::operator+=(G3D::Matrix3 *this, const G3D::Matrix3 *rkMatrix)
{
  float v2; // xmm1_4

  v2 = this->elt[0][1];
  this->elt[0][0] = this->elt[0][0] + rkMatrix->elt[0][0];
  this->elt[0][1] = v2 + rkMatrix->elt[0][1];
  this->elt[0][2] = this->elt[0][2] + rkMatrix->elt[0][2];
  this->elt[1][0] = this->elt[1][0] + rkMatrix->elt[1][0];
  this->elt[1][1] = this->elt[1][1] + rkMatrix->elt[1][1];
  this->elt[1][2] = this->elt[1][2] + rkMatrix->elt[1][2];
  this->elt[2][0] = this->elt[2][0] + rkMatrix->elt[2][0];
  this->elt[2][1] = this->elt[2][1] + rkMatrix->elt[2][1];
  this->elt[2][2] = this->elt[2][2] + rkMatrix->elt[2][2];
  return this;
}


// Address: 0x21141a0 | Name: _ZN3G3D7Matrix3mIERKS0_
G3D::Matrix3 *__fastcall G3D::Matrix3::operator-=(G3D::Matrix3 *this, const G3D::Matrix3 *rkMatrix)
{
  float v2; // xmm1_4

  v2 = this->elt[0][1];
  this->elt[0][0] = this->elt[0][0] - rkMatrix->elt[0][0];
  this->elt[0][1] = v2 - rkMatrix->elt[0][1];
  this->elt[0][2] = this->elt[0][2] - rkMatrix->elt[0][2];
  this->elt[1][0] = this->elt[1][0] - rkMatrix->elt[1][0];
  this->elt[1][1] = this->elt[1][1] - rkMatrix->elt[1][1];
  this->elt[1][2] = this->elt[1][2] - rkMatrix->elt[1][2];
  this->elt[2][0] = this->elt[2][0] - rkMatrix->elt[2][0];
  this->elt[2][1] = this->elt[2][1] - rkMatrix->elt[2][1];
  this->elt[2][2] = this->elt[2][2] - rkMatrix->elt[2][2];
  return this;
}


// Address: 0x2114230 | Name: _ZN3G3D7Matrix3mLERKS0_
G3D::Matrix3 *__fastcall G3D::Matrix3::operator*=(G3D::Matrix3 *this, const G3D::Matrix3 *rkMatrix)
{
  __m128 v2; // xmm7
  __m128 v3; // xmm14
  __m128 v4; // xmm12
  __m128 v5; // xmm2
  __m128 v6; // xmm3
  __m128 v7; // xmm10
  __m128 v8; // xmm9
  __m128 v9; // xmm1
  __m128 v10; // xmm7
  __m128 v11; // xmm4
  __m128 v12; // xmm5
  __m128 v13; // xmm0
  __m128 v14; // xmm6
  __m128 v15; // xmm6
  __m128 v16; // xmm15
  __m128 v17; // xmm5
  __m128 v18; // xmm0
  __m128 v19; // xmm5
  __m128 v20; // xmm6
  __m128 v22; // [rsp+0h] [rbp-28h]
  float v23; // [rsp+20h] [rbp-8h]

  v2 = (__m128)*(unsigned __int64 *)&rkMatrix->elt[0][0];
  v3 = (__m128)*(unsigned __int64 *)&rkMatrix->elt[1][0];
  v4 = (__m128)*(unsigned __int64 *)&rkMatrix->elt[2][0];
  v5 = (__m128)LODWORD(rkMatrix->elt[1][2]);
  v6 = (__m128)LODWORD(rkMatrix->elt[2][2]);
  v7 = (__m128)LODWORD(this->elt[1][0]);
  v8 = (__m128)LODWORD(this->elt[1][1]);
  v9 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(rkMatrix->elt[0][2]), v2, 80), v2, 66);
  v10 = _mm_shuffle_ps(v2, _mm_shuffle_ps((__m128)LODWORD(rkMatrix->elt[0][2]), v2, 48), 132);
  v11 = (__m128)LODWORD(this->elt[1][2]);
  v12 = _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][0]), v7);
  v13 = _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][1]), v8);
  v14 = _mm_shuffle_ps(v3, _mm_shuffle_ps(v5, v3, 48), 132);
  v15 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v14, _mm_shuffle_ps(v3, v14, 32), 36), _mm_shuffle_ps(v13, v13, 64)),
          _mm_mul_ps(
            _mm_shuffle_ps(v10, _mm_shuffle_ps((__m128)*(unsigned __int64 *)&rkMatrix->elt[0][0], v10, 32), 36),
            _mm_shuffle_ps(v12, v12, 64)));
  v16 = _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][2]), v11);
  v17 = _mm_shuffle_ps(v4, _mm_shuffle_ps(v6, v4, 48), 132);
  v22 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v17, _mm_shuffle_ps(v4, v17, 32), 36), _mm_shuffle_ps(v16, v16, 64)), v15);
  v18 = (__m128)LODWORD(this->elt[2][0]);
  v19 = (__m128)LODWORD(this->elt[2][1]);
  v20 = (__m128)LODWORD(this->elt[2][2]);
  v23 = (float)((float)(v18.m128_f32[0] * rkMatrix->elt[0][2]) + (float)(v19.m128_f32[0] * v5.m128_f32[0]))
      + (float)(v20.m128_f32[0] * v6.m128_f32[0]);
  *(__m128 *)&this->elt[0][0] = v22;
  this->elt[2][2] = v23;
  *(__m128 *)&this->elt[1][1] = _mm_add_ps(
                                  _mm_mul_ps(
                                    _mm_shuffle_ps(_mm_shuffle_ps(v6, v4, 80), v4, 66),
                                    _mm_shuffle_ps(v11, v20, 0)),
                                  _mm_add_ps(
                                    _mm_mul_ps(
                                      _mm_shuffle_ps(_mm_shuffle_ps(v5, v3, 80), v3, 66),
                                      _mm_shuffle_ps(v8, v19, 0)),
                                    _mm_mul_ps(v9, _mm_shuffle_ps(v7, v18, 0))));
  return this;
}


// Address: 0x2114380 | Name: _ZNK3G3D7Matrix3ngEv
G3D::Matrix3 *__fastcall G3D::Matrix3::operator-(G3D::Matrix3 *__return_ptr retstr, const G3D::Matrix3 *this)
{
  *(__m128 *)&retstr->elt[0][0] = _mm_xor_ps(*(__m128 *)&this->elt[0][0], *(__m128 *)&stru_3E4970.x);
  *(__m128 *)&retstr->elt[1][1] = _mm_xor_ps(*(__m128 *)&this->elt[1][1], *(__m128 *)&stru_3E4970.x);
  retstr->elt[2][2] = -this->elt[2][2];
  return retstr;
}


// Address: 0x21143b0 | Name: _ZNK3G3D7Matrix3mlEf
__m128 *__fastcall G3D::Matrix3::operator*(__m128 *a1, __m128 *a2, __m128 a3)
{
  __m128 v3; // xmm2

  v3 = _mm_shuffle_ps(a3, a3, 0);
  *a1 = _mm_mul_ps(*a2, v3);
  a1[1] = _mm_mul_ps(a2[1], v3);
  a1[2].m128_f32[0] = a3.m128_f32[0] * a2[2].m128_f32[0];
  return a1;
}


// Address: 0x21143e0 | Name: _ZN3G3D7Matrix3dVEf
G3D::Matrix3 *__fastcall G3D::Matrix3::operator/=(G3D::Matrix3 *this, float a2, float fScalar)
{
  __m128 v3; // xmm1
  __m128 v4; // xmm0
  __m128 v5; // xmm3

  v3 = (__m128)0x3F800000u;
  v3.m128_f32[0] = 1.0 / a2;
  v4 = _mm_shuffle_ps(v3, v3, 0);
  v5 = *(__m128 *)&this->elt[1][1];
  *(__m128 *)&this->elt[0][0] = _mm_mul_ps(*(__m128 *)&this->elt[0][0], v4);
  *(__m128 *)&this->elt[1][1] = _mm_mul_ps(v5, v4);
  this->elt[2][2] = v3.m128_f32[0] * this->elt[2][2];
  return this;
}


// Address: 0x2114420 | Name: _ZN3G3D7Matrix3mLEf
G3D::Matrix3 *__fastcall G3D::Matrix3::operator*=(G3D::Matrix3 *this, __m128 a2, float fScalar)
{
  __m128 v3; // xmm1
  __m128 v4; // xmm3

  v3 = _mm_shuffle_ps(a2, a2, 0);
  v4 = *(__m128 *)&this->elt[1][1];
  *(__m128 *)&this->elt[0][0] = _mm_mul_ps(*(__m128 *)&this->elt[0][0], v3);
  *(__m128 *)&this->elt[1][1] = _mm_mul_ps(v4, v3);
  this->elt[2][2] = a2.m128_f32[0] * this->elt[2][2];
  return this;
}


// Address: 0x2114450 | Name: _ZN3G3DmlEdRKNS_7Matrix3E
__int64 __fastcall G3D::operator*(__int64 a1, __m64 *a2, __m128d a3)
{
  __m128d v3; // xmm3
  float v4; // xmm0_4

  v3 = _mm_unpacklo_pd(a3, a3);
  *(__m128d *)a1 = _mm_unpacklo_pd(
                     (__m128d)_mm_cvtpd_ps(_mm_mul_pd(_mm_cvtps_pd((__m64)a2->m64_u64), v3)),
                     (__m128d)_mm_cvtpd_ps(_mm_mul_pd(_mm_cvtps_pd(a2[1]), v3)));
  *(__m128d *)(a1 + 16) = _mm_unpacklo_pd(
                            (__m128d)_mm_cvtpd_ps(_mm_mul_pd(_mm_cvtps_pd(a2[2]), v3)),
                            (__m128d)_mm_cvtpd_ps(_mm_mul_pd(_mm_cvtps_pd(a2[3]), v3)));
  v4 = *(float *)&a2[4].m64_u64 * a3.m128d_f64[0];
  *(float *)(a1 + 32) = v4;
  return a1;
}


// Address: 0x21144c0 | Name: _ZN3G3DmlEfRKNS_7Matrix3E
__m128 *__fastcall G3D::operator*(__m128 *a1, __m128 *a2, __m128 a3)
{
  __m128 v3; // xmm2

  v3 = _mm_shuffle_ps(a3, a3, 0);
  *a1 = _mm_mul_ps(*a2, v3);
  a1[1] = _mm_mul_ps(a2[1], v3);
  a1[2].m128_f32[0] = a3.m128_f32[0] * a2[2].m128_f32[0];
  return a1;
}


// Address: 0x21144f0 | Name: _ZN3G3DmlEiRKNS_7Matrix3E
G3D::Matrix3 *__fastcall G3D::operator*(G3D::Matrix3 *__return_ptr retstr, int fScalar, const G3D::Matrix3 *rkMatrix)
{
  __m128d v3; // xmm3
  float v4; // xmm0_4

  v3 = _mm_cvtepi32_pd(_mm_shuffle_epi32(_mm_cvtsi32_si128(fScalar), 80));
  *(__m128d *)&retstr->elt[0][0] = _mm_unpacklo_pd(
                                     (__m128d)_mm_cvtpd_ps(_mm_mul_pd(_mm_cvtps_pd(*(__m64 *)&rkMatrix->elt[0][0]), v3)),
                                     (__m128d)_mm_cvtpd_ps(_mm_mul_pd(_mm_cvtps_pd(*(__m64 *)&rkMatrix->elt[0][2]), v3)));
  *(__m128d *)&retstr->elt[1][1] = _mm_unpacklo_pd(
                                     (__m128d)_mm_cvtpd_ps(_mm_mul_pd(_mm_cvtps_pd(*(__m64 *)&rkMatrix->elt[1][1]), v3)),
                                     (__m128d)_mm_cvtpd_ps(_mm_mul_pd(_mm_cvtps_pd(*(__m64 *)&rkMatrix->elt[2][0]), v3)));
  v4 = rkMatrix->elt[2][2] * (double)fScalar;
  retstr->elt[2][2] = v4;
  return retstr;
}


// Address: 0x2114560 | Name: _ZNK3G3D7Matrix39transposeEv
G3D::Matrix3 *__fastcall G3D::Matrix3::transpose(G3D::Matrix3 *__return_ptr retstr, const G3D::Matrix3 *this)
{
  retstr->elt[0][0] = this->elt[0][0];
  retstr->elt[0][1] = this->elt[1][0];
  retstr->elt[0][2] = this->elt[2][0];
  retstr->elt[1][0] = this->elt[0][1];
  retstr->elt[1][1] = this->elt[1][1];
  retstr->elt[1][2] = this->elt[2][1];
  retstr->elt[2][0] = this->elt[0][2];
  retstr->elt[2][1] = this->elt[1][2];
  retstr->elt[2][2] = this->elt[2][2];
  return retstr;
}


// Address: 0x21145a0 | Name: _ZNK3G3D7Matrix37inverseERS0_f
char __fastcall G3D::Matrix3::inverse(const G3D::Matrix3 *this, G3D::Matrix3 *rkInverse, float a3, float fTolerance)
{
  __m128 v4; // xmm1
  __m128 v5; // xmm8
  __m128 v6; // xmm9
  __m128 v7; // xmm11
  __m128 v8; // xmm4
  __m128 v9; // xmm10
  __m128 v10; // xmm7
  __m128 v11; // xmm3
  float v12; // xmm2_4
  __m128 v13; // xmm5
  float v14; // xmm5_4
  __m128 v15; // xmm0
  __m128 v16; // xmm5

  v4 = _mm_mul_ps(
         (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&this->elt[2][1]), 225),
         (__m128)*(unsigned __int64 *)&this->elt[1][1]);
  v4.m128_f32[0] = v4.m128_f32[0] - _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
  LODWORD(rkInverse->elt[0][0]) = v4.m128_i32[0];
  v5 = (__m128)LODWORD(this->elt[0][2]);
  v5.m128_f32[0] = (float)(v5.m128_f32[0] * this->elt[2][1]) - (float)(this->elt[0][1] * this->elt[2][2]);
  LODWORD(rkInverse->elt[0][1]) = v5.m128_i32[0];
  v6 = (__m128)LODWORD(this->elt[0][1]);
  v6.m128_f32[0] = (float)(v6.m128_f32[0] * this->elt[1][2]) - (float)(this->elt[0][2] * this->elt[1][1]);
  LODWORD(rkInverse->elt[0][2]) = v6.m128_i32[0];
  v7 = (__m128)LODWORD(this->elt[1][2]);
  v7.m128_f32[0] = (float)(v7.m128_f32[0] * this->elt[2][0]) - (float)(this->elt[1][0] * this->elt[2][2]);
  LODWORD(rkInverse->elt[1][0]) = v7.m128_i32[0];
  v8 = (__m128)LODWORD(this->elt[0][0]);
  v8.m128_f32[0] = (float)(v8.m128_f32[0] * this->elt[2][2]) - (float)(this->elt[0][2] * this->elt[2][0]);
  LODWORD(rkInverse->elt[1][1]) = v8.m128_i32[0];
  v9 = (__m128)LODWORD(this->elt[0][2]);
  v9.m128_f32[0] = (float)(v9.m128_f32[0] * this->elt[1][0]) - (float)(this->elt[0][0] * this->elt[1][2]);
  LODWORD(rkInverse->elt[1][2]) = v9.m128_i32[0];
  v10 = _mm_mul_ps(
          (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)this->elt[2]), 225),
          (__m128)*(unsigned __int64 *)&this->elt[1][0]);
  v10.m128_f32[0] = v10.m128_f32[0] - _mm_shuffle_ps(v10, v10, 229).m128_f32[0];
  LODWORD(rkInverse->elt[2][0]) = v10.m128_i32[0];
  v11 = (__m128)LODWORD(this->elt[0][1]);
  v11.m128_f32[0] = (float)(v11.m128_f32[0] * this->elt[2][0]) - (float)(this->elt[0][0] * this->elt[2][1]);
  LODWORD(rkInverse->elt[2][1]) = v11.m128_i32[0];
  v12 = (float)(this->elt[0][0] * this->elt[1][1]) - (float)(this->elt[0][1] * this->elt[1][0]);
  rkInverse->elt[2][2] = v12;
  v13 = _mm_mul_ps(_mm_unpacklo_ps(v7, v10), (__m128)*(unsigned __int64 *)&this->elt[0][1]);
  v14 = _mm_shuffle_ps(v13, v13, 229).m128_f32[0] + (float)((float)(this->elt[0][0] * v4.m128_f32[0]) + v13.m128_f32[0]);
  if ( a3 >= fabs(v14) )
    return 0;
  v15 = (__m128)0x3F800000u;
  v15.m128_f32[0] = 1.0 / v14;
  v16 = _mm_shuffle_ps(v15, v15, 0);
  *(__m128 *)&rkInverse->elt[0][0] = _mm_mul_ps(_mm_movelh_ps(_mm_unpacklo_ps(v4, v5), _mm_unpacklo_ps(v6, v7)), v16);
  *(__m128 *)&rkInverse->elt[1][1] = _mm_mul_ps(_mm_movelh_ps(_mm_unpacklo_ps(v8, v9), _mm_unpacklo_ps(v10, v11)), v16);
  rkInverse->elt[2][2] = v15.m128_f32[0] * v12;
  return 1;
}


// Address: 0x2114740 | Name: _ZNK3G3D7Matrix37inverseEf
G3D::Matrix3 *__fastcall G3D::Matrix3::inverse(G3D::Matrix3 *this, float a2, const G3D::Matrix3 *a3)
{
  *(_OWORD *)&this->elt[1][1] = 0;
  *(_OWORD *)&this->elt[0][0] = 0;
  this->elt[2][2] = 0.0;
  G3D::Matrix3::inverse(a3, this, a2, 0.0);
  return this;
}


// Address: 0x2114770 | Name: _ZNK3G3D7Matrix311determinantEv
float __fastcall G3D::Matrix3::determinant(const G3D::Matrix3 *this)
{
  __m128 v1; // xmm4
  __m128 v2; // xmm5
  __m128 v3; // xmm0

  v1 = (__m128)_mm_loadl_epi64((const __m128i *)&this->elt[1][2]);
  v2 = (__m128)LODWORD(this->elt[1][0]);
  v3 = _mm_mul_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][0]), (__m128)LODWORD(this->elt[0][2])),
         _mm_sub_ps(
           _mm_mul_ps(
             _mm_unpacklo_ps((__m128)LODWORD(this->elt[2][2]), v2),
             _mm_unpacklo_ps((__m128)LODWORD(this->elt[1][1]), (__m128)LODWORD(this->elt[2][1]))),
           _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(this->elt[2][1]), (__m128)LODWORD(this->elt[1][1])), v1)));
  return _mm_shuffle_ps(v3, v3, 229).m128_f32[0]
       + (float)((float)((float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v1, 229).m128i_i32 * v1.m128_f32[0])
                               - (float)(this->elt[2][2] * v2.m128_f32[0]))
                       * this->elt[0][1])
               + v3.m128_f32[0]);
}


// Address: 0x21147e0 | Name: _ZN3G3D7Matrix313bidiagonalizeERS0_S1_S1_
void __fastcall G3D::Matrix3::bidiagonalize(G3D::Matrix3 *kA, G3D::Matrix3 *kL, G3D::Matrix3 *kR)
{
  float v3; // xmm12_4
  float v4; // xmm6_4
  float v5; // xmm5_4
  float v6; // xmm1_4
  float v7; // xmm1_4
  float v8; // xmm4_4
  float v9; // xmm0_4
  float v10; // xmm3_4
  float v11; // xmm5_4
  float *v12; // rcx
  float v13; // xmm10_4
  float v14; // xmm6_4
  float v15; // xmm14_4
  float v16; // xmm9_4
  float v17; // xmm7_4
  float *v18; // rax
  float v19; // xmm13_4
  float v20; // xmm11_4
  float v21; // xmm1_4
  float v22; // xmm1_4
  float v23; // xmm3_4
  float v24; // xmm1_4
  char v25; // r8
  float v26; // xmm1_4
  float v27; // xmm2_4
  float v28; // xmm3_4
  float v29; // xmm5_4
  float v30; // xmm3_4
  float *v31; // rax
  float v32; // xmm4_4
  float v33; // xmm8_4
  float v34; // xmm6_4
  float *v35; // rcx
  float v36; // xmm7_4
  float v37; // xmm9_4
  float v38; // xmm0_4
  float v39; // xmm2_4
  float v40; // xmm3_4
  float v41; // xmm1_4
  float v42; // xmm0_4
  float v43; // xmm1_4
  float v44; // xmm4_4
  float v45; // xmm5_4
  float v46; // xmm6_4
  float v47; // xmm2_4
  float v48; // xmm1_4
  float v49; // xmm0_4
  float v50; // xmm3_4
  float v51; // xmm4_4
  float v52; // xmm3_4
  float v53; // xmm4_4
  float v54; // xmm3_4
  float v55; // xmm4_4

  v3 = kA->elt[0][0];
  v4 = kA->elt[1][0];
  v5 = kA->elt[2][0];
  v6 = fsqrt((float)(v5 * v5) + (float)((float)(v4 * v4) + (float)(v3 * v3)));
  if ( v6 <= 0.0 )
  {
    kL->elt[2][2] = 1.0;
    *(_OWORD *)&kL->elt[1][1] = xmmword_58DFA0;
    *(_OWORD *)&kL->elt[0][0] = xmmword_58DF90;
    v12 = &kA->elt[0][1];
    v18 = &kA->elt[0][2];
    v25 = 1;
  }
  else
  {
    v7 = (float)(v6 * flt_490280[v3 > 0.0]) + v3;
    v8 = v4 * (float)(1.0 / v7);
    v9 = (float)(1.0 / v7) * v5;
    v10 = -2.0 / ((float)(v9 * v9) + (float)(v8 * v8) + 1.0);
    v11 = (float)((float)(v5 * v9) + (float)((float)(v4 * v8) + v3)) * v10;
    v12 = &kA->elt[0][1];
    v13 = kA->elt[1][1];
    v14 = kA->elt[0][1];
    v15 = kA->elt[0][2];
    v16 = kA->elt[2][1];
    v17 = (float)((float)(v9 * v16) + (float)((float)(v8 * v13) + v14)) * v10;
    v18 = &kA->elt[0][2];
    v19 = kA->elt[1][2];
    v20 = kA->elt[2][2];
    v21 = (float)((float)(v9 * v20) + (float)((float)(v8 * v19) + v15)) * v10;
    kA->elt[0][0] = v11 + v3;
    kA->elt[0][1] = v14 + v17;
    kA->elt[0][2] = v15 + v21;
    kA->elt[1][1] = (float)(v8 * v17) + v13;
    kA->elt[1][2] = (float)(v8 * v21) + v19;
    kA->elt[2][1] = (float)(v17 * v9) + v16;
    kA->elt[2][2] = (float)(v21 * v9) + v20;
    kL->elt[0][0] = v10 + 1.0;
    v22 = v8 * v10;
    kL->elt[1][0] = v8 * v10;
    kL->elt[0][1] = v8 * v10;
    v23 = v10 * v9;
    kL->elt[2][0] = v23;
    kL->elt[0][2] = v23;
    kL->elt[1][1] = (float)(v8 * v22) + 1.0;
    v24 = v22 * v9;
    kL->elt[2][1] = v24;
    kL->elt[1][2] = v24;
    kL->elt[2][2] = (float)(v23 * v9) + 1.0;
    v25 = 0;
  }
  v26 = *v12;
  v27 = *v18;
  v28 = fsqrt((float)(v27 * v27) + (float)(v26 * v26));
  if ( v28 <= 0.0 )
  {
    kR->elt[2][2] = 1.0;
    *(_OWORD *)&kR->elt[1][1] = xmmword_58DFA0;
    *(_OWORD *)&kR->elt[0][0] = xmmword_58DF90;
    v31 = &kA->elt[1][1];
    v35 = &kA->elt[2][1];
  }
  else
  {
    v29 = v27 / (float)((float)(v28 * flt_490280[v26 > 0.0]) + v26);
    v30 = -2.0 / ((float)(v29 * v29) + 1.0);
    v31 = &kA->elt[1][1];
    v32 = kA->elt[1][1];
    v33 = kA->elt[1][2];
    v34 = (float)((float)(v29 * v33) + v32) * v30;
    v35 = &kA->elt[2][1];
    v36 = kA->elt[2][1];
    v37 = kA->elt[2][2];
    v38 = (float)((float)(v29 * v37) + v36) * v30;
    kA->elt[0][1] = (float)((float)((float)(v27 * v29) + v26) * v30) + v26;
    kA->elt[1][1] = v32 + v34;
    kA->elt[1][2] = (float)(v34 * v29) + v33;
    kA->elt[2][1] = v36 + v38;
    kA->elt[2][2] = (float)(v38 * v29) + v37;
    kR->elt[2][0] = 0.0;
    *(_OWORD *)&kR->elt[0][0] = 0x3F800000u;
    kR->elt[1][1] = v30 + 1.0;
    kR->elt[2][1] = v29 * v30;
    kR->elt[1][2] = v29 * v30;
    kR->elt[2][2] = (float)((float)(v29 * v30) * v29) + 1.0;
  }
  v39 = *v31;
  v40 = *v35;
  v41 = fsqrt((float)(v40 * v40) + (float)(v39 * v39));
  if ( v41 > 0.0 )
  {
    v42 = v40 / (float)((float)(v41 * flt_490280[v39 > 0.0]) + v39);
    v43 = -2.0 / ((float)(v42 * v42) + 1.0);
    v44 = kA->elt[1][2];
    v45 = kA->elt[2][2];
    v46 = (float)((float)(v42 * v45) + v44) * v43;
    kA->elt[1][1] = (float)((float)((float)(v40 * v42) + v39) * v43) + v39;
    kA->elt[1][2] = v44 + v46;
    kA->elt[2][2] = (float)(v46 * v42) + v45;
    v47 = v42 * v43;
    v48 = v43 + 1.0;
    v49 = (float)(v42 * v47) + 1.0;
    if ( v25 )
    {
      kL->elt[2][0] = 0.0;
      *(_OWORD *)&kL->elt[0][0] = 0x3F800000u;
      kL->elt[1][1] = v48;
      kL->elt[2][1] = v47;
      kL->elt[1][2] = v47;
    }
    else
    {
      v50 = kL->elt[0][1];
      v51 = kL->elt[0][2];
      kL->elt[0][1] = (float)(v47 * v51) + (float)(v48 * v50);
      kL->elt[0][2] = (float)(v51 * v49) + (float)(v50 * v47);
      v52 = kL->elt[1][1];
      v53 = kL->elt[1][2];
      kL->elt[1][1] = (float)(v47 * v53) + (float)(v48 * v52);
      kL->elt[1][2] = (float)(v53 * v49) + (float)(v52 * v47);
      v54 = kL->elt[2][1];
      v55 = kL->elt[2][2];
      kL->elt[2][1] = (float)(v47 * v55) + (float)(v48 * v54);
      v49 = (float)(v49 * v55) + (float)(v47 * v54);
    }
    kL->elt[2][2] = v49;
  }
}


// Address: 0x2114cd0 | Name: _ZN3G3D7Matrix314golubKahanStepERS0_S1_S1_
void __fastcall G3D::Matrix3::golubKahanStep(G3D::Matrix3 *kA, G3D::Matrix3 *kL, G3D::Matrix3 *kR)
{
  float v3; // xmm10_4
  __m128 v4; // xmm4
  float v5; // xmm11_4
  __m128 v6; // xmm6
  __m128 v7; // xmm0
  __m128 v8; // xmm0
  __m128 v9; // xmm7
  __m128 v10; // xmm7
  float v11; // xmm5_4
  __m128 v12; // xmm2
  float v13; // xmm1_4
  __m128 v14; // xmm6
  __m128 v15; // xmm1
  __m128 v16; // xmm3
  __m128 v17; // xmm1
  __m128 v18; // xmm3
  __m128 v19; // xmm1
  __m128 v20; // xmm0
  __m128 v21; // xmm3
  __m128 v22; // xmm5
  __m128 v23; // xmm3
  float v24; // xmm10_4
  __m128 v25; // xmm1
  __m128 v26; // xmm2
  __m128 v27; // xmm0
  __m128 v28; // xmm7
  __m128 v29; // xmm4
  __m128 v30; // xmm4
  __m128 v31; // xmm0
  __m128 v32; // xmm0
  __m128 v33; // xmm1
  float v34; // xmm9_4
  float v35; // xmm9_4
  int v36; // xmm10_4

  v3 = kA->elt[0][0];
  v4 = (__m128)LODWORD(kA->elt[0][1]);
  v5 = kA->elt[1][1];
  v6 = (__m128)LODWORD(kA->elt[1][2]);
  v7 = _mm_unpacklo_ps(v4, v6);
  v8 = _mm_mul_ps(v7, v7);
  v9 = _mm_unpacklo_ps((__m128)LODWORD(v5), (__m128)LODWORD(kA->elt[2][2]));
  v10 = _mm_add_ps(_mm_mul_ps(v9, v9), v8);
  v11 = _mm_shuffle_ps(v10, v10, 229).m128_f32[0];
  v12 = v10;
  v12.m128_f32[0] = v10.m128_f32[0] + v11;
  v13 = sqrt(
          4.0 * (float)(v6.m128_f32[0] * v5) * (float)(v6.m128_f32[0] * v5)
        + (float)((float)(v10.m128_f32[0] - v11) * (float)(v10.m128_f32[0] - v11)));
  v14 = v12;
  v14.m128_f32[0] = (float)((float)(v10.m128_f32[0] + v11) + v13) * 0.5;
  v12.m128_f32[0] = (float)((float)(v10.m128_f32[0] + v11) - v13) * 0.5;
  v15 = v14;
  v15.m128_f32[0] = v14.m128_f32[0] - v11;
  v16.m128_i32[0] = fabs(v12.m128_f32[0] - v11);
  v17 = _mm_cmple_ss(_mm_and_ps(v15, (__m128)xmmword_3E5B40), v16);
  v18 = (__m128)LODWORD(kA->elt[0][0]);
  v18.m128_f32[0] = v18.m128_f32[0]
                  - COERCE_FLOAT(_mm_andnot_ps(v17, v12).m128_u32[0] | v14.m128_i32[0] & v17.m128_i32[0]);
  v19 = (__m128)0x3F800000u;
  v19.m128_f32[0] = 1.0 / fsqrt((float)(v18.m128_f32[0] * v18.m128_f32[0]) + v8.m128_f32[0]);
  v18.m128_f32[0] = v18.m128_f32[0] * v19.m128_f32[0];
  v20 = _mm_unpacklo_ps((__m128)xmmword_3E7630, v4);
  v21 = _mm_unpacklo_ps(v18, v19);
  v22 = _mm_sub_ps(v20, v21);
  v23 = _mm_mul_ps(v21, v20);
  v14.m128_f32[0] = _mm_shuffle_ps(v23, v23, 229).m128_f32[0];
  kA->elt[0][0] = (float)(kA->elt[0][0] * v22.m128_f32[0]) - (float)(kA->elt[0][1] * v14.m128_f32[0]);
  kA->elt[0][1] = (float)(v4.m128_f32[0] * v22.m128_f32[0]) + (float)(v3 * v14.m128_f32[0]);
  v24 = _mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0).m128_f32[0];
  LODWORD(kA->elt[1][0]) = COERCE_UNSIGNED_INT(v5 * v14.m128_f32[0]) ^ LODWORD(v24);
  kA->elt[1][1] = v5 * v22.m128_f32[0];
  v25 = (__m128)_mm_loadl_epi64((const __m128i *)kR);
  v26 = (__m128)_mm_loadl_epi64((const __m128i *)kR->elt[1]);
  kR->elt[1][1] = (float)(*(float *)_mm_shuffle_epi32((__m128i)v26, 229).m128i_i32 * v22.m128_f32[0])
                + (float)(*(float *)_mm_shuffle_epi32((__m128i)v25, 229).m128i_i32 * v14.m128_f32[0]);
  v27 = (__m128)LODWORD(kR->elt[0][2]);
  v28 = (__m128)LODWORD(kR->elt[1][2]);
  v14.m128_f32[0] = v14.m128_f32[0] * v27.m128_f32[0];
  v29 = _mm_shuffle_ps(v25, _mm_shuffle_ps(v27, v25, 48), 132);
  v30 = _mm_mul_ps(
          _mm_shuffle_ps(v29, _mm_shuffle_ps(v25, v29, 32), 36),
          _mm_shuffle_ps(v22, _mm_shuffle_ps(v23, v22, 1), 32));
  v31 = _mm_shuffle_ps(v26, _mm_shuffle_ps(v28, v26, 48), 132);
  v32 = _mm_mul_ps(
          _mm_shuffle_ps(v31, _mm_shuffle_ps(v26, v31, 32), 36),
          _mm_shuffle_ps(v23, _mm_shuffle_ps(v22, v23, 16), 37));
  v33 = _mm_sub_ps(v30, v32);
  *(__m128 *)&kR->elt[0][0] = _mm_shuffle_ps(v33, _mm_shuffle_ps(_mm_add_ps(v32, v30), v33, 35), 36);
  kR->elt[1][2] = (float)(v22.m128_f32[0] * v28.m128_f32[0]) + v14.m128_f32[0];
  v32.m128_i32[0] = LODWORD(kA->elt[1][0]);
  v22.m128_i32[0] = LODWORD(kA->elt[0][1]);
  v26.m128_f32[0] = 1.0 / fsqrt((float)(v32.m128_f32[0] * v32.m128_f32[0]) + (float)(kA->elt[0][0] * kA->elt[0][0]));
  v23.m128_f32[0] = v32.m128_f32[0] * v26.m128_f32[0];
  v26.m128_f32[0] = v26.m128_f32[0] * kA->elt[0][0];
  kA->elt[0][0] = (float)(kA->elt[0][0] * COERCE_FLOAT(v26.m128_i32[0] ^ LODWORD(v24)))
                - (float)(v32.m128_f32[0] * v23.m128_f32[0]);
  v32.m128_i32[0] = LODWORD(kA->elt[1][1]);
  kA->elt[0][1] = (float)(v22.m128_f32[0] * COERCE_FLOAT(v26.m128_i32[0] ^ LODWORD(v24)))
                - (float)(v32.m128_f32[0] * v23.m128_f32[0]);
  kA->elt[1][1] = (float)(v22.m128_f32[0] * v23.m128_f32[0]) - (float)(v32.m128_f32[0] * v26.m128_f32[0]);
  v32.m128_i32[0] = LODWORD(kA->elt[1][2]);
  LODWORD(kA->elt[0][2]) = COERCE_UNSIGNED_INT(v23.m128_f32[0] * v32.m128_f32[0]) ^ LODWORD(v24);
  kA->elt[1][2] = v32.m128_f32[0] * COERCE_FLOAT(v26.m128_i32[0] ^ LODWORD(v24));
  v33.m128_i32[0] = LODWORD(kL->elt[0][1]);
  v22.m128_f32[0] = v23.m128_f32[0] * kL->elt[0][0];
  kL->elt[0][0] = (float)(kL->elt[0][0] * COERCE_FLOAT(v26.m128_i32[0] ^ LODWORD(v24)))
                - (float)(v23.m128_f32[0] * v33.m128_f32[0]);
  kL->elt[0][1] = v22.m128_f32[0] - (float)(v33.m128_f32[0] * v26.m128_f32[0]);
  v32.m128_i32[0] = LODWORD(kL->elt[1][0]);
  v33.m128_i32[0] = LODWORD(kL->elt[1][1]);
  kL->elt[1][0] = (float)(v32.m128_f32[0] * COERCE_FLOAT(v26.m128_i32[0] ^ LODWORD(v24)))
                - (float)(v23.m128_f32[0] * v33.m128_f32[0]);
  kL->elt[1][1] = (float)(v23.m128_f32[0] * v32.m128_f32[0]) - (float)(v33.m128_f32[0] * v26.m128_f32[0]);
  v32.m128_i32[0] = LODWORD(kL->elt[2][0]);
  v33.m128_i32[0] = LODWORD(kL->elt[2][1]);
  kL->elt[2][0] = (float)(COERCE_FLOAT(v26.m128_i32[0] ^ LODWORD(v24)) * v32.m128_f32[0])
                - (float)(v23.m128_f32[0] * v33.m128_f32[0]);
  kL->elt[2][1] = (float)(v23.m128_f32[0] * v32.m128_f32[0]) - (float)(v26.m128_f32[0] * v33.m128_f32[0]);
  v32.m128_i32[0] = LODWORD(kA->elt[0][1]);
  v33.m128_i32[0] = LODWORD(kA->elt[0][2]);
  v26.m128_f32[0] = 1.0 / fsqrt((float)(v33.m128_f32[0] * v33.m128_f32[0]) + (float)(v32.m128_f32[0] * v32.m128_f32[0]));
  v23.m128_f32[0] = v33.m128_f32[0] * v26.m128_f32[0];
  v26.m128_f32[0] = v26.m128_f32[0] * v32.m128_f32[0];
  kA->elt[0][1] = (float)(v32.m128_f32[0] * COERCE_FLOAT(v26.m128_i32[0] ^ LODWORD(v24)))
                - (float)(v33.m128_f32[0] * v23.m128_f32[0]);
  v32.m128_i32[0] = LODWORD(kA->elt[1][1]);
  v33.m128_i32[0] = LODWORD(kA->elt[1][2]);
  kA->elt[1][1] = (float)(v32.m128_f32[0] * COERCE_FLOAT(v26.m128_i32[0] ^ LODWORD(v24)))
                - (float)(v33.m128_f32[0] * v23.m128_f32[0]);
  kA->elt[1][2] = (float)(v32.m128_f32[0] * v23.m128_f32[0]) - (float)(v33.m128_f32[0] * v26.m128_f32[0]);
  v32.m128_i32[0] = LODWORD(kA->elt[2][2]);
  LODWORD(kA->elt[2][1]) = COERCE_UNSIGNED_INT(v23.m128_f32[0] * v32.m128_f32[0]) ^ LODWORD(v24);
  kA->elt[2][2] = v32.m128_f32[0] * COERCE_FLOAT(v26.m128_i32[0] ^ LODWORD(v24));
  v32.m128_i32[0] = LODWORD(kR->elt[2][0]);
  v33.m128_i32[0] = LODWORD(kR->elt[1][0]);
  v22.m128_i32[0] = LODWORD(kR->elt[1][1]);
  kR->elt[1][0] = (float)(v33.m128_f32[0] * COERCE_FLOAT(v26.m128_i32[0] ^ LODWORD(v24)))
                - (float)(v23.m128_f32[0] * v32.m128_f32[0]);
  kR->elt[2][0] = (float)(v23.m128_f32[0] * v33.m128_f32[0]) - (float)(v32.m128_f32[0] * v26.m128_f32[0]);
  v32.m128_i32[0] = LODWORD(kR->elt[2][1]);
  kR->elt[1][1] = (float)(v22.m128_f32[0] * COERCE_FLOAT(v26.m128_i32[0] ^ LODWORD(v24)))
                - (float)(v23.m128_f32[0] * v32.m128_f32[0]);
  kR->elt[2][1] = (float)(v23.m128_f32[0] * v22.m128_f32[0]) - (float)(v32.m128_f32[0] * v26.m128_f32[0]);
  v32.m128_i32[0] = LODWORD(kR->elt[1][2]);
  v33.m128_i32[0] = LODWORD(kR->elt[2][2]);
  kR->elt[1][2] = (float)(COERCE_FLOAT(v26.m128_i32[0] ^ LODWORD(v24)) * v32.m128_f32[0])
                - (float)(v23.m128_f32[0] * v33.m128_f32[0]);
  kR->elt[2][2] = (float)(v23.m128_f32[0] * v32.m128_f32[0]) - (float)(v26.m128_f32[0] * v33.m128_f32[0]);
  v32.m128_i32[0] = LODWORD(kA->elt[2][1]);
  v33.m128_i32[0] = LODWORD(kA->elt[1][1]);
  v23.m128_i32[0] = LODWORD(kA->elt[1][2]);
  v34 = 1.0 / fsqrt((float)(v32.m128_f32[0] * v32.m128_f32[0]) + (float)(v33.m128_f32[0] * v33.m128_f32[0]));
  v26.m128_f32[0] = v32.m128_f32[0] * v34;
  v35 = v34 * v33.m128_f32[0];
  v36 = LODWORD(v24) ^ LODWORD(v35);
  kA->elt[1][1] = (float)(v33.m128_f32[0] * *(float *)&v36) - (float)(v32.m128_f32[0] * v26.m128_f32[0]);
  v32.m128_i32[0] = LODWORD(kA->elt[2][2]);
  kA->elt[1][2] = (float)(v23.m128_f32[0] * *(float *)&v36) - (float)(v32.m128_f32[0] * v26.m128_f32[0]);
  kA->elt[2][2] = (float)(v23.m128_f32[0] * v26.m128_f32[0]) - (float)(v32.m128_f32[0] * v35);
  v32.m128_i32[0] = LODWORD(kL->elt[0][1]);
  v33.m128_i32[0] = LODWORD(kL->elt[0][2]);
  kL->elt[0][1] = (float)(v32.m128_f32[0] * *(float *)&v36) - (float)(v26.m128_f32[0] * v33.m128_f32[0]);
  kL->elt[0][2] = (float)(v26.m128_f32[0] * v32.m128_f32[0]) - (float)(v33.m128_f32[0] * v35);
  v32.m128_i32[0] = LODWORD(kL->elt[1][1]);
  v33.m128_i32[0] = LODWORD(kL->elt[1][2]);
  kL->elt[1][1] = (float)(v32.m128_f32[0] * *(float *)&v36) - (float)(v26.m128_f32[0] * v33.m128_f32[0]);
  kL->elt[1][2] = (float)(v26.m128_f32[0] * v32.m128_f32[0]) - (float)(v33.m128_f32[0] * v35);
  v32.m128_i32[0] = LODWORD(kL->elt[2][1]);
  v33.m128_i32[0] = LODWORD(kL->elt[2][2]);
  kL->elt[2][1] = (float)(*(float *)&v36 * v32.m128_f32[0]) - (float)(v26.m128_f32[0] * v33.m128_f32[0]);
  kL->elt[2][2] = (float)(v26.m128_f32[0] * v32.m128_f32[0]) - (float)(v35 * v33.m128_f32[0]);
}


// Address: 0x2115240 | Name: _ZNK3G3D7Matrix326singularValueDecompositionERS0_RNS_7Vector3ES1_
void __fastcall G3D::Matrix3::singularValueDecomposition(
        const G3D::Matrix3 *this,
        G3D::Matrix3 *kL,
        G3D::Vector3 *kS,
        G3D::Matrix3 *kR)
{
  __int128 v6; // xmm0
  int v7; // ebp
  float x; // xmm14_4
  __m128 v9; // xmm2
  float v10; // xmm15_4
  __m128 v11; // xmm4
  double v12; // xmm7_8
  bool v13; // cf
  __m128 v14; // xmm4
  double v15; // xmm5_8
  float v16; // xmm3_4
  double v17; // xmm6_8
  float v18; // xmm4_4
  float v19; // xmm9_4
  float v20; // xmm8_4
  float v21; // xmm10_4
  float v22; // xmm5_4
  float v23; // xmm3_4
  float v24; // xmm3_4
  float v25; // xmm4_4
  float v26; // xmm3_4
  float v27; // xmm4_4
  __m128 v28; // xmm5
  __m128 v29; // xmm9
  __m128 v30; // xmm7
  __m128 v31; // xmm6
  __m128 v32; // xmm13
  float v33; // xmm11_4
  float v34; // xmm12_4
  __m128 v35; // xmm3
  __m128 v36; // xmm4
  __m128 v37; // xmm4
  __m128 v38; // xmm6
  __m128 v39; // xmm7
  __m128 v40; // xmm7
  __m128 v41; // xmm3
  float v42; // xmm2_4
  float v43; // xmm9_4
  float v44; // xmm8_4
  float v45; // xmm10_4
  float v46; // xmm2_4
  float v47; // xmm5_4
  float v48; // xmm1_4
  float v49; // xmm2_4
  float v50; // xmm1_4
  float v51; // xmm2_4
  float v52; // xmm2_4
  __m128 v53; // xmm5
  __m128 v54; // xmm9
  __m128 v55; // xmm7
  __m128 v56; // xmm6
  __m128 v57; // xmm13
  float v58; // xmm11_4
  float v59; // xmm12_4
  __m128 v60; // xmm1
  __m128 v61; // xmm2
  __m128 v62; // xmm2
  __m128 v63; // xmm6
  __m128 v64; // xmm7
  __m128 v65; // xmm7
  __m128 v66; // xmm1
  float v67; // eax
  float v68; // xmm3_4
  __m128d y_low; // xmm1
  __m128d v70; // xmm2
  __m128d z_low; // xmm0
  __m128d v72; // xmm2
  G3D::Matrix3 v73[2]; // [rsp+0h] [rbp-58h] BYREF

  v73[0].elt[2][2] = this->elt[2][2];
  v6 = *(_OWORD *)&this->elt[0][0];
  *(_OWORD *)&v73[0].elt[1][1] = *(_OWORD *)&this->elt[1][1];
  *(_OWORD *)&v73[0].elt[0][0] = v6;
  G3D::Matrix3::bidiagonalize(v73, kL, kR);
  v7 = 0;
  while ( 1 )
  {
    x = v73[0].elt[0][0];
    v9 = (__m128)LODWORD(v73[0].elt[0][1]);
    v10 = v73[0].elt[1][1];
    v11 = (__m128)_mm_cvtps_pd(
                    _mm_and_ps(
                      _mm_unpacklo_ps((__m128)LODWORD(v73[0].elt[0][0]), (__m128)LODWORD(v73[0].elt[1][1])),
                      (__m128)xmmword_3E5B40));
    v12 = *(double *)_mm_movehl_ps(v11, v11).m128_u64;
    v13 = (*(double *)v11.m128_u64 + v12) * 0.00009999999747378752 < fabs(v73[0].elt[0][1]);
    v14 = (__m128)LODWORD(v73[0].elt[1][2]);
    v15 = COERCE_FLOAT(LODWORD(v73[0].elt[1][2]) & 0x7FFFFFFF);
    v16 = v73[0].elt[2][2];
    v17 = (fabs(v73[0].elt[2][2]) + v12) * 0.00009999999747378752;
    if ( !v13 )
      break;
    if ( v17 >= v15 )
    {
      v18 = (float)((float)((float)(v73[0].elt[1][1] * v73[0].elt[1][1]) + (float)(v73[0].elt[0][0] * v73[0].elt[0][0]))
                  - (float)(v73[0].elt[0][1] * v73[0].elt[0][1]))
          / (float)(v73[0].elt[0][1] * v73[0].elt[1][1]);
      v19 = (sqrt((float)(v18 * v18) + 4.0) - v18) * 0.5;
      v20 = 1.0 / sqrt((float)(v19 * v19) + 1.0);
      v21 = v19 * v20;
      v22 = kL->elt[0][1];
      v23 = (float)(v19 * v20) * kL->elt[0][0];
      kL->elt[0][0] = (float)(kL->elt[0][0] * v20) - (float)((float)(v19 * v20) * v22);
      kL->elt[0][1] = (float)(v22 * v20) + v23;
      v24 = kL->elt[1][0];
      v25 = kL->elt[1][1];
      kL->elt[1][0] = (float)(v24 * v20) - (float)((float)(v19 * v20) * v25);
      kL->elt[1][1] = (float)(v25 * v20) + (float)((float)(v19 * v20) * v24);
      v26 = kL->elt[2][0];
      v27 = kL->elt[2][1];
      kL->elt[2][0] = (float)(v26 * v20) - (float)((float)(v19 * v20) * v27);
      kL->elt[2][1] = (float)(v27 * v20) + (float)((float)(v19 * v20) * v26);
      v28 = v9;
      v28.m128_f32[0] = (float)(v9.m128_f32[0] - (float)(v19 * v10)) / x;
      v29 = 0;
      v29.m128_f32[0] = 1.0 / sqrt((float)(v28.m128_f32[0] * v28.m128_f32[0]) + 1.0);
      v28.m128_f32[0] = v28.m128_f32[0] * v29.m128_f32[0];
      v30 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v28);
      v31 = (__m128)_mm_loadl_epi64((const __m128i *)kR);
      v32 = (__m128)_mm_loadl_epi64((const __m128i *)kR->elt[1]);
      kR->elt[1][1] = (float)(*(float *)_mm_shuffle_epi32((__m128i)v32, 229).m128i_i32 * v29.m128_f32[0])
                    - (float)(*(float *)_mm_shuffle_epi32((__m128i)v31, 229).m128i_i32 * v28.m128_f32[0]);
      v33 = kR->elt[0][2];
      v34 = kR->elt[1][2];
      v35 = _mm_shuffle_ps(v31, _mm_shuffle_ps((__m128)LODWORD(v33), v31, 48), 132);
      v36 = _mm_unpacklo_ps(v29, v30);
      v37 = _mm_mul_ps(_mm_shuffle_ps(v36, v36, 64), _mm_shuffle_ps(v35, _mm_shuffle_ps(v31, v35, 32), 36));
      v38 = _mm_shuffle_ps(v32, _mm_shuffle_ps((__m128)LODWORD(v34), v32, 48), 132);
      v39 = _mm_unpacklo_ps(v30, v29);
      v40 = _mm_mul_ps(_mm_shuffle_ps(v39, v39, 64), _mm_shuffle_ps(v38, _mm_shuffle_ps(v32, v38, 32), 36));
      v41 = _mm_sub_ps(v37, v40);
      *(__m128 *)&kR->elt[0][0] = _mm_shuffle_ps(v41, _mm_shuffle_ps(_mm_add_ps(v40, v37), v41, 35), 36);
      kR->elt[1][2] = (float)(v34 * v29.m128_f32[0]) - (float)(v33 * v28.m128_f32[0]);
      kS->x = (float)((float)((float)(v9.m128_f32[0] * v20) - (float)(v10 * v21)) * v28.m128_f32[0])
            + (float)((float)(v20 * v29.m128_f32[0]) * x);
      kS->y = (float)((float)((float)(v10 * v20) + (float)(v21 * v9.m128_f32[0])) * v29.m128_f32[0])
            - (float)((float)(v28.m128_f32[0] * v21) * x);
      kS->z = v73[0].elt[2][2];
      x = (float)((float)((float)(v9.m128_f32[0] * v20) - (float)(v10 * v21)) * v28.m128_f32[0])
        + (float)((float)(v20 * v29.m128_f32[0]) * x);
      goto LABEL_10;
    }
    G3D::Matrix3::golubKahanStep(v73, kL, kR);
    if ( (unsigned int)++v7 >= 0x20 )
    {
      x = kS->x;
      goto LABEL_10;
    }
  }
  if ( v17 < v15 )
  {
    v42 = (float)((float)(v73[0].elt[1][2] * v73[0].elt[1][2])
                + (float)((float)(v73[0].elt[1][1] * v73[0].elt[1][1]) - (float)(v73[0].elt[2][2] * v73[0].elt[2][2])))
        / (float)(v73[0].elt[1][2] * v73[0].elt[2][2]);
    v43 = (sqrt((float)(v42 * v42) + 4.0) + v42) * 0.5;
    v44 = 1.0 / sqrt((float)(v43 * v43) + 1.0);
    v45 = v43 * v44;
    v46 = kL->elt[0][1];
    v47 = kL->elt[0][2];
    kL->elt[0][1] = (float)(v46 * v44) - (float)((float)(v43 * v44) * v47);
    kL->elt[0][2] = (float)(v47 * v44) + (float)((float)(v43 * v44) * v46);
    v48 = kL->elt[1][1];
    v49 = kL->elt[1][2];
    kL->elt[1][1] = (float)(v48 * v44) - (float)((float)(v43 * v44) * v49);
    kL->elt[1][2] = (float)(v49 * v44) + (float)((float)(v43 * v44) * v48);
    v50 = kL->elt[2][1];
    v51 = kL->elt[2][2];
    kL->elt[2][1] = (float)(v50 * v44) - (float)((float)(v43 * v44) * v51);
    v52 = (float)(v51 * v44) + (float)((float)(v43 * v44) * v50);
    v53 = v14;
    v53.m128_f32[0] = (float)(v14.m128_f32[0] - (float)(v43 * v16)) / v10;
    v54 = 0;
    v54.m128_f32[0] = 1.0 / sqrt((float)(v53.m128_f32[0] * v53.m128_f32[0]) + 1.0);
    kL->elt[2][2] = v52;
    v53.m128_f32[0] = v53.m128_f32[0] * v54.m128_f32[0];
    v55 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v53);
    v56 = (__m128)_mm_loadl_epi64((const __m128i *)kR->elt[1]);
    v57 = (__m128)_mm_loadl_epi64((const __m128i *)kR->elt[2]);
    kR->elt[2][1] = (float)(*(float *)_mm_shuffle_epi32((__m128i)v57, 229).m128i_i32 * v54.m128_f32[0])
                  - (float)(*(float *)_mm_shuffle_epi32((__m128i)v56, 229).m128i_i32 * v53.m128_f32[0]);
    v58 = kR->elt[1][2];
    v59 = kR->elt[2][2];
    v60 = _mm_shuffle_ps(v56, _mm_shuffle_ps((__m128)LODWORD(v58), v56, 48), 132);
    v61 = _mm_unpacklo_ps(v54, v55);
    v62 = _mm_mul_ps(_mm_shuffle_ps(v61, v61, 64), _mm_shuffle_ps(v60, _mm_shuffle_ps(v56, v60, 32), 36));
    v63 = _mm_shuffle_ps(v57, _mm_shuffle_ps((__m128)LODWORD(v59), v57, 48), 132);
    v64 = _mm_unpacklo_ps(v55, v54);
    v65 = _mm_mul_ps(_mm_shuffle_ps(v64, v64, 64), _mm_shuffle_ps(v63, _mm_shuffle_ps(v57, v63, 32), 36));
    v66 = _mm_sub_ps(v62, v65);
    *(__m128 *)&kR->elt[1][0] = _mm_shuffle_ps(v66, _mm_shuffle_ps(_mm_add_ps(v65, v62), v66, 35), 36);
    kR->elt[2][2] = (float)(v59 * v54.m128_f32[0]) - (float)(v58 * v53.m128_f32[0]);
    v67 = v73[0].elt[0][0];
    kS->x = v73[0].elt[0][0];
    kS->y = (float)((float)((float)(v14.m128_f32[0] * v44) - (float)(v16 * v45)) * v53.m128_f32[0])
          + (float)((float)(v44 * v54.m128_f32[0]) * v10);
    kS->z = (float)((float)((float)(v16 * v44) + (float)(v45 * v14.m128_f32[0])) * v54.m128_f32[0])
          - (float)((float)(v53.m128_f32[0] * v45) * v10);
    x = v67;
  }
  else
  {
    kS->x = v73[0].elt[0][0];
    kS->y = v10;
    kS->z = v16;
  }
LABEL_10:
  if ( x < 0.0 )
  {
    kS->x = -x;
    v68 = kR->elt[0][1];
    kR->elt[0][0] = -kR->elt[0][0];
    kR->elt[0][1] = -v68;
    kR->elt[0][2] = -kR->elt[0][2];
  }
  y_low = (__m128d)LODWORD(kS->y);
  if ( *(float *)y_low.m128d_f64 < 0.0 )
  {
    LODWORD(kS->y) = *(_OWORD *)&_mm_xor_pd(y_low, *(__m128d *)&stru_3E4970.x);
    v70 = (__m128d)LODWORD(kR->elt[1][1]);
    LODWORD(kR->elt[1][0]) = *(_OWORD *)&_mm_xor_pd((__m128d)LODWORD(kR->elt[1][0]), *(__m128d *)&stru_3E4970.x);
    LODWORD(kR->elt[1][1]) = *(_OWORD *)&_mm_xor_pd(v70, *(__m128d *)&stru_3E4970.x);
    LODWORD(kR->elt[1][2]) = *(_OWORD *)&_mm_xor_pd((__m128d)LODWORD(kR->elt[1][2]), *(__m128d *)&stru_3E4970.x);
  }
  z_low = (__m128d)LODWORD(kS->z);
  if ( *(float *)z_low.m128d_f64 < 0.0 )
  {
    LODWORD(kS->z) = *(_OWORD *)&_mm_xor_pd(z_low, *(__m128d *)&stru_3E4970.x);
    v72 = (__m128d)LODWORD(kR->elt[2][1]);
    LODWORD(kR->elt[2][0]) = *(_OWORD *)&_mm_xor_pd((__m128d)LODWORD(kR->elt[2][0]), *(__m128d *)&stru_3E4970.x);
    LODWORD(kR->elt[2][1]) = *(_OWORD *)&_mm_xor_pd(v72, *(__m128d *)&stru_3E4970.x);
    LODWORD(kR->elt[2][2]) = *(_OWORD *)&_mm_xor_pd((__m128d)LODWORD(kR->elt[2][2]), *(__m128d *)&stru_3E4970.x);
  }
}


// Address: 0x2115970 | Name: _ZN3G3D7Matrix324singularValueCompositionERKS0_RKNS_7Vector3ES2_
void __fastcall G3D::Matrix3::singularValueComposition(
        G3D::Matrix3 *this,
        const G3D::Matrix3 *kL,
        const G3D::Vector3 *kS,
        const G3D::Matrix3 *kR)
{
  float v4; // xmm8_4
  float v5; // xmm9_4
  float v6; // xmm10_4
  float y; // xmm3_4
  float v8; // xmm11_4
  float v9; // xmm5_4
  float v10; // xmm3_4
  float z; // xmm6_4
  float v12; // xmm7_4
  float v13; // xmm1_4
  float v14; // xmm6_4
  __int64 i; // rax
  float v16; // xmm0_4
  float v17; // xmm4_4
  float v18; // xmm0_4
  float v19; // xmm4_4
  float v20; // xmm0_4
  float v21; // xmm4_4

  v4 = kR->elt[0][0] * kS->x;
  v5 = kR->elt[0][1] * kS->x;
  v6 = kS->x * kR->elt[0][2];
  y = kS->y;
  v8 = kR->elt[1][0] * y;
  v9 = kR->elt[1][1] * y;
  v10 = y * kR->elt[1][2];
  z = kS->z;
  v12 = kR->elt[2][0] * z;
  v13 = kR->elt[2][1] * z;
  v14 = z * kR->elt[2][2];
  for ( i = 2; i != 11; i += 3 )
  {
    this->elt[0][i - 2] = 0.0;
    v16 = (float)(kL->elt[0][i - 2] * v4) + 0.0;
    this->elt[0][i - 2] = v16;
    v17 = (float)(kL->elt[0][i - 1] * v8) + v16;
    this->elt[0][i - 2] = v17;
    this->elt[0][i - 2] = (float)(kL->elt[0][i] * v12) + v17;
    this->elt[0][i - 1] = 0.0;
    v18 = (float)(kL->elt[0][i - 2] * v5) + 0.0;
    this->elt[0][i - 1] = v18;
    v19 = (float)(kL->elt[0][i - 1] * v9) + v18;
    this->elt[0][i - 1] = v19;
    this->elt[0][i - 1] = (float)(kL->elt[0][i] * v13) + v19;
    this->elt[0][i] = 0.0;
    v20 = (float)(kL->elt[0][i - 2] * v6) + 0.0;
    this->elt[0][i] = v20;
    v21 = (float)(kL->elt[0][i - 1] * v10) + v20;
    this->elt[0][i] = v21;
    this->elt[0][i] = (float)(kL->elt[0][i] * v14) + v21;
  }
}


// Address: 0x2115ac0 | Name: _ZN3G3D7Matrix314orthonormalizeEv
void __fastcall G3D::Matrix3::orthonormalize(G3D::Matrix3 *this)
{
  float v1; // xmm2_4
  float v2; // xmm10_4
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm11_4
  float v6; // xmm10_4
  float v7; // xmm12_4
  float v8; // xmm5_4
  float v9; // xmm6_4
  float v10; // xmm0_4
  float v11; // xmm2_4
  float v12; // xmm5_4
  float v13; // xmm6_4
  float v14; // xmm1_4
  float v15; // xmm2_4
  float v16; // xmm5_4
  float v17; // xmm0_4
  float v18; // xmm6_4
  float v19; // xmm3_4
  float v20; // xmm9_4
  float v21; // xmm1_4
  float v22; // xmm7_4
  float v23; // xmm6_4
  float v24; // xmm3_4
  float v25; // xmm9_4
  float v26; // xmm0_4

  v1 = this->elt[0][1];
  v2 = this->elt[1][0];
  v3 = this->elt[2][0];
  v4 = fsqrt((float)(v3 * v3) + (float)((float)(v2 * v2) + (float)(this->elt[0][0] * this->elt[0][0])));
  v5 = this->elt[0][0] * (float)(1.0 / v4);
  this->elt[0][0] = v5;
  v6 = v2 * (float)(1.0 / v4);
  this->elt[1][0] = v6;
  v7 = (float)(1.0 / v4) * v3;
  this->elt[2][0] = v7;
  v8 = this->elt[1][1];
  v9 = this->elt[2][1];
  v10 = (float)(v7 * v9) + (float)((float)(v6 * v8) + (float)(v1 * v5));
  v11 = v1 - (float)(v5 * v10);
  v12 = v8 - (float)(v6 * v10);
  v13 = v9 - (float)(v10 * v7);
  v14 = fsqrt((float)(v13 * v13) + (float)((float)(v12 * v12) + (float)(v11 * v11)));
  v15 = v11 * (float)(1.0 / v14);
  this->elt[0][1] = v15;
  v16 = v12 * (float)(1.0 / v14);
  this->elt[1][1] = v16;
  v17 = (float)(1.0 / v14) * v13;
  this->elt[2][1] = v17;
  v18 = this->elt[0][2];
  v19 = this->elt[1][2];
  v20 = this->elt[2][2];
  v21 = (float)(v20 * v17) + (float)((float)(v19 * v16) + (float)(v18 * v15));
  v22 = (float)(v7 * v20) + (float)((float)(v6 * v19) + (float)(v5 * v18));
  v23 = v18 - (float)((float)(v15 * v21) + (float)(v5 * v22));
  v24 = v19 - (float)((float)(v16 * v21) + (float)(v6 * v22));
  v25 = v20 - (float)((float)(v21 * v17) + (float)(v22 * v7));
  v26 = fsqrt((float)(v25 * v25) + (float)((float)(v24 * v24) + (float)(v23 * v23)));
  this->elt[0][2] = v23 * (float)(1.0 / v26);
  this->elt[1][2] = v24 * (float)(1.0 / v26);
  this->elt[2][2] = (float)(1.0 / v26) * v25;
}


// Address: 0x2115c90 | Name: _ZNK3G3D7Matrix316qDUDecompositionERS0_RNS_7Vector3ES3_
void __fastcall G3D::Matrix3::qDUDecomposition(
        const G3D::Matrix3 *this,
        G3D::Matrix3 *kQ,
        G3D::Vector3 *kD,
        G3D::Vector3 *kU)
{
  float v4; // xmm0_4
  float v5; // xmm10_4
  float v6; // xmm7_4
  float v7; // xmm6_4
  __m128 v8; // xmm0
  float v9; // xmm1_4
  __m128 v10; // xmm3
  __m128 v11; // xmm14
  __m128 v12; // xmm12
  __m128 v13; // xmm14
  __m128 v14; // xmm9
  __m128 v15; // xmm13
  float v16; // xmm1_4
  float v17; // xmm4_4
  __m128 v18; // xmm5
  __m128 v19; // xmm0
  __m128 v20; // xmm7
  __m128 v21; // xmm5
  __m128 v22; // xmm3
  __m128 v23; // xmm0
  __m128 v24; // xmm11
  float v25; // xmm7_4
  float v26; // xmm1_4
  __m128 v27; // xmm6
  __m128 v28; // xmm15
  float v29; // xmm10_4
  float v30; // xmm13_4
  float v31; // xmm5_4
  float v32; // xmm2_4
  float v33; // xmm1_4
  float v34; // xmm4_4
  float v35; // xmm3_4
  float v36; // xmm1_4
  float v37; // xmm2_4
  float v38; // xmm5_4

  v4 = fsqrt(
         (float)(this->elt[2][0] * this->elt[2][0])
       + (float)((float)(this->elt[1][0] * this->elt[1][0]) + (float)(this->elt[0][0] * this->elt[0][0])));
  v5 = this->elt[0][0] * (float)(1.0 / v4);
  kQ->elt[0][0] = v5;
  v6 = this->elt[1][0] * (float)(1.0 / v4);
  kQ->elt[1][0] = v6;
  v7 = (float)(1.0 / v4) * this->elt[2][0];
  kQ->elt[2][0] = v7;
  v8 = (__m128)LODWORD(this->elt[0][1]);
  v9 = (float)(this->elt[2][1] * v7) + (float)((float)(this->elt[1][1] * v6) + (float)(v5 * v8.m128_f32[0]));
  v8.m128_f32[0] = v8.m128_f32[0] - (float)(v5 * v9);
  LODWORD(kQ->elt[0][1]) = v8.m128_i32[0];
  v12 = (__m128)LODWORD(this->elt[1][1]);
  v12.m128_f32[0] = v12.m128_f32[0] - (float)(v6 * v9);
  LODWORD(kQ->elt[1][1]) = v12.m128_i32[0];
  v10 = (__m128)LODWORD(this->elt[2][1]);
  v10.m128_f32[0] = v10.m128_f32[0] - (float)(v9 * v7);
  v11 = (__m128)0x3F800000u;
  v11.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v10.m128_f32[0] * v10.m128_f32[0])
                    + (float)((float)(v12.m128_f32[0] * v12.m128_f32[0]) + (float)(v8.m128_f32[0] * v8.m128_f32[0])));
  v12.m128_f32[0] = v12.m128_f32[0] * v11.m128_f32[0];
  v13 = _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), _mm_unpacklo_ps(v10, v8));
  v14 = _mm_shuffle_ps(v13, v13, 229);
  LODWORD(kQ->elt[0][1]) = v14.m128_i32[0];
  LODWORD(kQ->elt[1][1]) = v12.m128_i32[0];
  LODWORD(kQ->elt[2][1]) = v13.m128_i32[0];
  v15 = (__m128)LODWORD(this->elt[0][2]);
  v10.m128_f32[0] = (float)(this->elt[2][2] * v7)
                  + (float)((float)(this->elt[1][2] * v6) + (float)(v5 * v15.m128_f32[0]));
  v15.m128_f32[0] = v15.m128_f32[0] - (float)(v5 * v10.m128_f32[0]);
  LODWORD(kQ->elt[0][2]) = v15.m128_i32[0];
  v24 = (__m128)LODWORD(this->elt[1][2]);
  v16 = v6;
  v17 = v14.m128_f32[0] * v6;
  v24.m128_f32[0] = v24.m128_f32[0] - (float)(v6 * v10.m128_f32[0]);
  LODWORD(kQ->elt[1][2]) = v24.m128_i32[0];
  v18 = (__m128)LODWORD(this->elt[2][2]);
  v18.m128_f32[0] = v18.m128_f32[0] - (float)(v10.m128_f32[0] * v7);
  LODWORD(kQ->elt[2][2]) = v18.m128_i32[0];
  v19 = _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(this->elt[2][2]), (__m128)LODWORD(this->elt[0][2])), v13);
  v20 = _mm_shuffle_ps(v19, v19, 229);
  v20.m128_f32[0] = (float)(v20.m128_f32[0] + (float)(this->elt[1][2] * v12.m128_f32[0])) + v19.m128_f32[0];
  v24.m128_f32[0] = v24.m128_f32[0] - (float)(v12.m128_f32[0] * v20.m128_f32[0]);
  v21 = _mm_sub_ps(_mm_unpacklo_ps(v18, v15), _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v13));
  v22 = _mm_mul_ps(v21, v21);
  v20.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(_mm_shuffle_ps(v22, v22, 229).m128_f32[0] + (float)(v24.m128_f32[0] * v24.m128_f32[0]))
                    + v22.m128_f32[0]);
  v23 = _mm_shuffle_ps(v21, v21, 229);
  v23.m128_f32[0] = v23.m128_f32[0] * v20.m128_f32[0];
  LODWORD(kQ->elt[0][2]) = v23.m128_i32[0];
  v24.m128_f32[0] = v24.m128_f32[0] * v20.m128_f32[0];
  LODWORD(kQ->elt[1][2]) = v24.m128_i32[0];
  v25 = v20.m128_f32[0] * v21.m128_f32[0];
  kQ->elt[2][2] = v25;
  v26 = (float)((float)((float)((float)((float)(v16 * v23.m128_f32[0]) * v13.m128_f32[0])
                              + (float)((float)((float)(v14.m128_f32[0] * v24.m128_f32[0]) * v7)
                                      + (float)((float)(v5 * v12.m128_f32[0]) * v25)))
                      - (float)((float)(v12.m128_f32[0] * v23.m128_f32[0]) * v7))
              - (float)(v17 * v25))
      - (float)((float)(v5 * v24.m128_f32[0]) * v13.m128_f32[0]);
  v27 = (__m128)LODWORD(kQ->elt[0][0]);
  v28 = (__m128)LODWORD(kQ->elt[1][0]);
  if ( v26 >= 0.0 )
  {
    v29 = kQ->elt[2][0];
  }
  else
  {
    v27 = _mm_xor_ps(_mm_movelh_ps(_mm_unpacklo_ps(v27, v14), _mm_unpacklo_ps(v23, v28)), *(__m128 *)&stru_3E4970.x);
    *(__m128 *)&kQ->elt[0][0] = v27;
    v12 = _mm_xor_ps(
            _mm_movelh_ps(_mm_unpacklo_ps(v12, v24), _mm_unpacklo_ps((__m128)LODWORD(kQ->elt[2][0]), v13)),
            *(__m128 *)&stru_3E4970.x);
    *(__m128 *)&kQ->elt[1][1] = v12;
    v25 = -v25;
    kQ->elt[2][2] = v25;
    v14.m128_i32[0] = _mm_shuffle_epi32((__m128i)v27, 229).m128i_u32[0];
    v23.m128_i32[0] = _mm_shuffle_epi32((__m128i)v27, 238).m128i_u32[0];
    v28.m128_i32[0] = _mm_shuffle_epi32((__m128i)v27, 231).m128i_u32[0];
    v24.m128_i32[0] = _mm_shuffle_epi32((__m128i)v12, 229).m128i_u32[0];
    LODWORD(v29) = _mm_shuffle_epi32((__m128i)v12, 238).m128i_u32[0];
    v13.m128_i32[0] = _mm_shuffle_epi32((__m128i)v12, 231).m128i_u32[0];
  }
  v30 = (float)(this->elt[2][0] * v29)
      + (float)((float)(this->elt[1][0] * v28.m128_f32[0]) + (float)(this->elt[0][0] * v27.m128_f32[0]));
  v31 = this->elt[0][1];
  v32 = this->elt[1][1];
  v33 = this->elt[2][1];
  v34 = (float)(v29 * v33) + (float)((float)(v28.m128_f32[0] * v32) + (float)(v27.m128_f32[0] * v31));
  v35 = this->elt[0][2];
  v36 = (float)(v33 * v13.m128_f32[0]) + (float)((float)(v32 * v12.m128_f32[0]) + (float)(v31 * v14.m128_f32[0]));
  v37 = this->elt[1][2];
  v38 = this->elt[2][2];
  kD->x = v30;
  kD->y = v36;
  kD->z = (float)(v25 * v38) + (float)((float)(v24.m128_f32[0] * v37) + (float)(v23.m128_f32[0] * v35));
  kU->x = v34 * (float)(1.0 / v30);
  kU->y = (float)(1.0 / v30)
        * (float)((float)(v29 * v38) + (float)((float)(v28.m128_f32[0] * v37) + (float)(v27.m128_f32[0] * v35)));
  kU->z = (float)((float)(v13.m128_f32[0] * v38)
                + (float)((float)(v12.m128_f32[0] * v37) + (float)(v14.m128_f32[0] * v35)))
        / kD->y;
}


// Address: 0x2116070 | Name: _ZNK3G3D7Matrix318polarDecompositionERS0_S1_
void __fastcall G3D::Matrix3::polarDecomposition(const G3D::Matrix3 *this, G3D::Matrix3 *R, G3D::Matrix3 *S)
{
  __m128 v3; // xmm12
  __m128 v4; // xmm14
  __m128 v5; // xmm2
  __m128 v6; // xmm9
  float v7; // xmm13_4
  float v8; // xmm8_4
  float v9; // xmm11_4
  __m128 v10; // xmm3
  __m128 v11; // xmm7
  __m128 v12; // xmm10
  __m128 v13; // xmm4
  __m128 v14; // xmm0
  __m128 v15; // xmm1
  __m128 v16; // xmm7
  __m128 v17; // xmm3
  float v18; // xmm6_4
  __m128 v19; // xmm5
  float v20; // xmm4_4
  __m128 v21; // xmm0
  __m128 v22; // xmm0
  __m128i v23; // xmm0
  float v24; // xmm11_4
  __m128i v25; // xmm0
  __m128i v26; // xmm9
  __m128 v27; // xmm5
  float v28; // xmm15_4
  unsigned int v29; // eax
  float v30; // xmm8_4
  float v31; // xmm3_4
  __m128 v32; // xmm11
  __m128 v33; // xmm6
  __m128 v34; // xmm0
  __m128 v35; // xmm1
  __m128 v36; // xmm10
  __m128 v37; // xmm11
  __m128 v38; // xmm11
  float v39; // xmm2_4
  __m128 v40; // xmm0
  float v41; // xmm0_4
  __m128 v42; // xmm1
  __m128 v43; // xmm1
  float v44; // xmm6_4
  float v45; // xmm15_4
  float v46; // xmm7_4
  float v47; // xmm3_4
  float v48; // xmm2_4
  float v49; // xmm1_4
  float v50; // xmm4_4
  __m128 v51; // xmm9
  __m128 v52; // xmm12
  __m128 v53; // xmm14
  float v54; // xmm2_4
  float v55; // xmm7_4
  float v56; // xmm8_4
  float v57; // xmm6_4
  float v58; // xmm4_4
  float v59; // xmm0_4
  float v60; // xmm2_4
  __m128 v61; // xmm0
  __m128 v62; // xmm1
  __m128 v63; // xmm0
  __m128 v64; // xmm9
  __m128 v65; // xmm0
  float v66; // xmm2_4
  __m128 v67; // xmm1
  __m128 v68; // xmm0
  __m128i v69; // xmm0
  __m128i v70; // xmm1
  __m128 v71; // xmm0
  __m128 v72; // xmm10
  __m128i v73; // xmm2
  __m128 v75; // xmm7
  __m128 v76; // xmm4
  __m128 v77; // xmm1
  __m128 v78; // xmm3
  float v79; // xmm0_4
  __m128i v80; // xmm11
  __m128i v81; // xmm8
  __m128 v82; // xmm15
  __m128i v83; // xmm10
  __m128 v84; // xmm2
  float v85; // xmm5_4
  float v86; // xmm6_4
  float v87; // xmm6_4
  __m128 v88; // xmm5
  __m128 v89; // xmm4
  float v90; // [rsp+0h] [rbp-38h]
  float v91; // [rsp+10h] [rbp-28h]

  v3 = *(__m128 *)&this->elt[0][0];
  v4 = *(__m128 *)&this->elt[1][1];
  v5 = (__m128)LODWORD(this->elt[2][2]);
  v6 = _mm_shuffle_ps(v4, v4, 229);
  LODWORD(v7) = _mm_shuffle_ps(v4, v4, 231).m128_u32[0];
  v8 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
  LODWORD(v9) = _mm_movehl_ps(v4, v4).m128_u32[0];
  v10 = _mm_shuffle_ps(v4, *(__m128 *)&this->elt[0][0], 100);
  v11 = _mm_shuffle_ps(v4, v4, 156);
  v11.m128_f32[0] = v5.m128_f32[0];
  v12 = _mm_movehl_ps(*(__m128 *)&this->elt[0][0], *(__m128 *)&this->elt[0][0]);
  v13 = _mm_movelh_ps(_mm_unpacklo_ps(v12, *(__m128 *)&this->elt[0][0]), v4);
  v14 = _mm_shuffle_ps(v4, v4, 199);
  v15 = _mm_shuffle_ps(_mm_shuffle_ps(v5, v14, 0), v14, 226);
  v16 = _mm_sub_ps(
          _mm_mul_ps(v11, _mm_shuffle_ps(v10, v10, 120)),
          _mm_mul_ps(
            _mm_shuffle_ps(v15, _mm_shuffle_ps(v5, v15, 32), 36),
            _mm_shuffle_ps(_mm_shuffle_ps(v4, *(__m128 *)&this->elt[0][0], 17), *(__m128 *)&this->elt[0][0], 232)));
  v17 = _mm_sub_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(*(__m128 *)&this->elt[0][0], v5, 3), v4, 178),
            _mm_shuffle_ps(*(__m128 *)&this->elt[0][0], *(__m128 *)&this->elt[0][0], 120)),
          _mm_mul_ps(
            _mm_shuffle_ps(v4, v4, 230),
            _mm_shuffle_ps(v13, _mm_shuffle_ps(*(__m128 *)&this->elt[0][0], v13, 32), 36)));
  v18 = (float)(COERCE_FLOAT(*(_OWORD *)&this->elt[0][0]) * v4.m128_f32[0])
      - (float)(_mm_shuffle_ps(*(__m128 *)&this->elt[0][0], *(__m128 *)&this->elt[0][0], 231).m128_f32[0] * v8);
  v19 = _mm_mul_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v16, v17, 32), v17, 226),
          _mm_shuffle_ps(*(__m128 *)&this->elt[0][0], *(__m128 *)&this->elt[0][0], 226));
  v20 = (float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] + (float)(_mm_shuffle_ps(v16, v16, 231).m128_f32[0] * v8))
      + v19.m128_f32[0];
  if ( fabs(v20) > 0.000001 )
  {
    v21 = (__m128)0x3F800000u;
    v21.m128_f32[0] = 1.0 / v20;
    v18 = v18 * (float)(1.0 / v20);
    v22 = _mm_shuffle_ps(v21, v21, 0);
    v17 = _mm_mul_ps(v17, v22);
    v16 = _mm_mul_ps(v16, v22);
  }
  v23 = (__m128i)_mm_and_ps(_mm_sub_ps(_mm_shuffle_ps(v3, v3, 236), v16), (__m128)xmmword_3E5B40);
  v24 = fmaxf(
          fabs(v9 - _mm_movehl_ps(v16, v16).m128_f32[0])
        + (float)(*(float *)_mm_shuffle_epi32(v23, 229).m128i_i32 + *(float *)v23.m128i_i32),
          0.0);
  v25 = (__m128i)_mm_and_ps(
                   _mm_sub_ps(
                     _mm_shuffle_ps(_mm_shuffle_ps(v4, v3, 16), v3, 226),
                     _mm_shuffle_ps(_mm_shuffle_ps(v17, v16, 48), v16, 226)),
                   (__m128)xmmword_3E5B40);
  v26 = (__m128i)_mm_and_ps(
                   _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v6, v12, 0), v12, 226), _mm_movehl_ps(v17, v17)),
                   (__m128)xmmword_3E5B40);
  v27 = (__m128)LODWORD(this->elt[2][2]);
  v28 = fmaxf(
          fabs(this->elt[2][2] - v18)
        + (float)(*(float *)_mm_shuffle_epi32(v26, 229).m128i_i32 + *(float *)v26.m128i_i32),
          fmaxf(
            fabs(v7 - _mm_shuffle_ps(v17, v17, 229).m128_f32[0])
          + (float)(*(float *)_mm_shuffle_epi32(v25, 229).m128i_i32 + *(float *)v25.m128i_i32),
            v24));
  if ( v28 > 0.0000059604645 )
  {
    v29 = 1;
    do
    {
      v30 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
      v31 = _mm_shuffle_ps(v3, v3, 231).m128_f32[0];
      v32 = _mm_shuffle_ps(_mm_shuffle_ps(v4, v27, 2), v27, 226);
      v33 = _mm_shuffle_ps(v4, v4, 231);
      v34 = _mm_shuffle_ps(v4, v3, 113);
      v35 = _mm_shuffle_ps(_mm_shuffle_ps(v27, v33, 0), v33, 226);
      v36 = _mm_sub_ps(
              _mm_mul_ps(_mm_shuffle_ps(v32, v4, 244), _mm_shuffle_ps(v4, v3, 180)),
              _mm_mul_ps(_mm_shuffle_ps(v35, _mm_shuffle_ps(v27, v35, 32), 36), _mm_shuffle_ps(v34, v34, 216)));
      v37 = _mm_shuffle_ps(v32, v4, 212);
      v38 = _mm_sub_ps(
              _mm_mul_ps(_mm_shuffle_ps(v37, _mm_shuffle_ps(v3, v37, 35), 36), _mm_shuffle_ps(v3, v3, 148)),
              _mm_mul_ps((__m128)_mm_shuffle_pd((__m128d)v4, (__m128d)v4, 1), _mm_shuffle_ps(v3, v3, 34)));
      v39 = (float)(v3.m128_f32[0] * v4.m128_f32[0]) - (float)(v30 * v31);
      v40 = _mm_mul_ps(v3, v36);
      v41 = _mm_movehl_ps(v40, v40).m128_f32[0]
          + (float)((float)(_mm_shuffle_ps(v36, v36, 229).m128_f32[0] * v30) + v40.m128_f32[0]);
      if ( fabs(v41) > 0.000001 )
      {
        v42 = (__m128)0x3F800000u;
        v42.m128_f32[0] = 1.0 / v41;
        v39 = v39 * (float)(1.0 / v41);
        v43 = _mm_shuffle_ps(v42, v42, 0);
        v36 = _mm_mul_ps(v36, v43);
        v38 = _mm_mul_ps(v38, v43);
      }
      if ( v28 >= 0.00029802322 )
      {
        v90 = v39;
        v45 = fabs(_mm_shuffle_ps(v36, v36, 231).m128_f32[0]);
        v46 = _mm_shuffle_ps(v36, v36, 229).m128_f32[0];
        v91 = v31;
        v47 = fabs(_mm_movehl_ps(v38, v38).m128_f32[0]);
        v48 = fabs(_mm_shuffle_ps(v38, v38, 231).m128_f32[0]);
        v49 = fabs(_mm_movehl_ps(v36, v36).m128_f32[0]);
        v50 = fabs(_mm_shuffle_ps(v38, v38, 229).m128_f32[0]);
        v51 = v3;
        v52 = v4;
        v53 = v27;
        v54 = fmaxf(
                (float)(v48 + v47) + COERCE_FLOAT(LODWORD(v90) & 0x7FFFFFFF),
                fmaxf(
                  (float)(COERCE_FLOAT(v38.m128_i32[0] & 0x7FFFFFFF) + v45) + v50,
                  fmaxf((float)(fabs(v46) + COERCE_FLOAT(v36.m128_i32[0] & 0x7FFFFFFF)) + v49, 0.0)))
            * fmaxf(
                (float)(v49 + v50) + COERCE_FLOAT(LODWORD(v90) & 0x7FFFFFFF),
                fmaxf(
                  (float)(fabs(v46) + COERCE_FLOAT(v38.m128_i32[0] & 0x7FFFFFFF)) + v48,
                  fmaxf((float)(COERCE_FLOAT(v36.m128_i32[0] & 0x7FFFFFFF) + v45) + v47, 0.0)));
        v55 = fabs(_mm_movehl_ps(v52, v52).m128_f32[0]);
        v56 = fabs(v30);
        v57 = fabs(v33.m128_f32[0]);
        v58 = fabs(_mm_movehl_ps(v51, v51).m128_f32[0]);
        v59 = fabs(_mm_shuffle_ps(v52, v52, 229).m128_f32[0]);
        v60 = v54
            / (float)(fmaxf(
                        (float)(v57 + v55) + COERCE_FLOAT(v27.m128_i32[0] & 0x7FFFFFFF),
                        fmaxf(
                          (float)(COERCE_FLOAT(v52.m128_i32[0] & 0x7FFFFFFF) + fabs(v91)) + v59,
                          fmaxf((float)(COERCE_FLOAT(v51.m128_i32[0] & 0x7FFFFFFF) + v56) + v58, 0.0)))
                    * fmaxf(
                        (float)(v58 + v59) + COERCE_FLOAT(v27.m128_i32[0] & 0x7FFFFFFF),
                        fmaxf(
                          (float)(v56 + COERCE_FLOAT(v52.m128_i32[0] & 0x7FFFFFFF)) + v57,
                          fmaxf((float)(COERCE_FLOAT(v51.m128_i32[0] & 0x7FFFFFFF) + fabs(v91)) + v55, 0.0))));
        v44 = v90;
        v61 = 0;
        v61.m128_f32[0] = fsqrt(fsqrt(v60));
        v62 = (__m128)0x3F000000u;
        v62.m128_f32[0] = 0.5 / v61.m128_f32[0];
        v61.m128_f32[0] = v61.m128_f32[0] * 0.5;
        v53.m128_f32[0] = v27.m128_f32[0] * v61.m128_f32[0];
        v63 = _mm_shuffle_ps(v61, v61, 0);
        v64 = _mm_mul_ps(v51, v63);
        v65 = _mm_mul_ps(v63, v52);
        v66 = v90 * v62.m128_f32[0];
        v67 = _mm_shuffle_ps(v62, v62, 0);
        v3 = _mm_add_ps(v64, _mm_mul_ps(v36, v67));
        v53.m128_f32[0] = v53.m128_f32[0] + v66;
        v27 = v53;
        v4 = _mm_add_ps(_mm_mul_ps(v67, v38), v65);
      }
      else
      {
        v3 = _mm_mul_ps(_mm_add_ps(v3, v36), (__m128)xmmword_3E72A0);
        v4 = _mm_mul_ps(_mm_add_ps(v4, v38), (__m128)xmmword_3E72A0);
        v27.m128_f32[0] = (float)(v27.m128_f32[0] + v39) * 0.5;
        v44 = v39;
      }
      v68 = _mm_sub_ps(v3, v36);
      v69 = (__m128i)_mm_and_ps(_mm_shuffle_ps(v68, v68, 236), (__m128)xmmword_3E5B40);
      v70 = (__m128i)_mm_and_ps(
                       _mm_sub_ps(
                         _mm_shuffle_ps(_mm_shuffle_ps(v4, v3, 16), v3, 226),
                         _mm_shuffle_ps(_mm_shuffle_ps(v38, v36, 16), v36, 226)),
                       (__m128)xmmword_3E5B40);
      *(float *)v70.m128i_i32 = fmaxf(
                                  fabs(_mm_shuffle_ps(v4, v4, 231).m128_f32[0] - _mm_shuffle_ps(v38, v38, 231).m128_f32[0])
                                + (float)(*(float *)_mm_shuffle_epi32(v70, 229).m128i_i32 + *(float *)v70.m128i_i32),
                                  fmaxf(
                                    fabs(_mm_movehl_ps(v4, v4).m128_f32[0] - _mm_movehl_ps(v38, v38).m128_f32[0])
                                  + (float)(*(float *)_mm_shuffle_epi32(v69, 229).m128i_i32 + *(float *)v69.m128i_i32),
                                    0.0));
      v71 = _mm_movehl_ps(v3, v3);
      v72 = _mm_movehl_ps(v36, v36);
      v73 = (__m128i)_mm_and_ps(
                       _mm_sub_ps(
                         _mm_shuffle_ps(_mm_shuffle_ps(v4, v71, 1), v71, 226),
                         _mm_shuffle_ps(_mm_shuffle_ps(v38, v72, 1), v72, 226)),
                       (__m128)xmmword_3E5B40);
      v28 = fmaxf(
              fabs(v27.m128_f32[0] - v44)
            + (float)(*(float *)_mm_shuffle_epi32(v73, 229).m128i_i32 + *(float *)v73.m128i_i32),
              *(float *)v70.m128i_i32);
      if ( v28 <= 0.0000059604645 )
        break;
    }
    while ( v29++ < 0x64 );
  }
  *(__m128 *)&R->elt[0][0] = v3;
  *(__m128 *)&R->elt[1][1] = v4;
  LODWORD(R->elt[2][2]) = v27.m128_i32[0];
  v75 = (__m128)LODWORD(this->elt[0][0]);
  v76 = (__m128)LODWORD(this->elt[1][0]);
  v77 = (__m128)LODWORD(this->elt[2][0]);
  v78 = _mm_movehl_ps(v4, v4);
  v79 = (float)(v78.m128_f32[0] * v77.m128_f32[0])
      + (float)((float)(_mm_shuffle_ps(v3, v3, 231).m128_f32[0] * v76.m128_f32[0])
              + (float)(v3.m128_f32[0] * v75.m128_f32[0]));
  v80 = _mm_loadl_epi64((const __m128i *)&this->elt[0][1]);
  v81 = _mm_loadl_epi64((const __m128i *)&this->elt[1][1]);
  v82 = v27;
  v83 = _mm_loadl_epi64((const __m128i *)&this->elt[2][1]);
  v84 = _mm_add_ps(
          _mm_mul_ps(_mm_unpackhi_ps(v4, v4), (__m128)_mm_shuffle_epi32(v83, 65)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v3, v4, 15), (__m128)_mm_shuffle_epi32(v81, 65)),
            _mm_mul_ps(_mm_unpacklo_ps(v3, v3), (__m128)_mm_shuffle_epi32(v80, 65))));
  v85 = _mm_movehl_ps(v3, v3).m128_f32[0];
  v86 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
  v78.m128_f32[0] = v82.m128_f32[0];
  v77.m128_u64[0] = _mm_add_ps(
                      _mm_mul_ps(_mm_shuffle_ps(v77, v77, 224), v78),
                      _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(v76, v76, 224), _mm_shuffle_ps(v4, v4, 225)),
                        _mm_mul_ps(_mm_shuffle_ps(v75, v75, 224), _mm_shuffle_ps(v3, v3, 230)))).m128_u64[0];
  v78.m128_f32[0] = *(float *)_mm_shuffle_epi32(v80, 229).m128i_i32 * v85;
  v76.m128_f32[0] = *(float *)_mm_shuffle_epi32(v81, 229).m128i_i32 * v86;
  v87 = (float)(v86 * *(float *)v81.m128i_i32) + (float)(v85 * *(float *)v80.m128i_i32);
  v88 = v82;
  v88.m128_f32[0] = (float)(v82.m128_f32[0] * *(float *)v83.m128i_i32) + v87;
  v78.m128_f32[0] = (float)(*(float *)_mm_shuffle_epi32(v83, 229).m128i_i32 * v82.m128_f32[0])
                  + (float)(v76.m128_f32[0] + v78.m128_f32[0]);
  v76.m128_u64[1] = v84.m128_u64[1];
  v76.m128_u64[0] = v77.m128_u64[0];
  S->elt[0][0] = (float)(v79 + v79) * 0.5;
  v89 = _mm_mul_ps(_mm_add_ps(_mm_shuffle_ps(v76, _mm_shuffle_ps(v88, v76, 32), 36), v84), (__m128)xmmword_3E72A0);
  LODWORD(S->elt[0][1]) = _mm_shuffle_ps(v89, v89, 229).m128_u32[0];
  *(__m128 *)&S->elt[0][2] = v89;
  LODWORD(S->elt[2][0]) = v89.m128_i32[0];
  LODWORD(S->elt[2][1]) = _mm_shuffle_ps(v89, v89, 231).m128_u32[0];
  S->elt[2][2] = (float)(v78.m128_f32[0] + v78.m128_f32[0]) * 0.5;
}


// Address: 0x2116830 | Name: _ZNK3G3D7Matrix311diffOneNormERKS0_
float __fastcall G3D::Matrix3::diffOneNorm(const G3D::Matrix3 *this, const G3D::Matrix3 *y)
{
  __m128i v2; // xmm2
  __m128i v3; // xmm0
  float v4; // xmm4_4
  __m128i v5; // xmm2

  v2 = (__m128i)_mm_and_ps(
                  _mm_sub_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][0]), (__m128)LODWORD(this->elt[1][0])),
                    _mm_unpacklo_ps((__m128)LODWORD(y->elt[0][0]), (__m128)LODWORD(y->elt[1][0]))),
                  (__m128)xmmword_3E5B40);
  v3 = (__m128i)_mm_and_ps(
                  _mm_sub_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][1]), (__m128)LODWORD(this->elt[1][1])),
                    _mm_unpacklo_ps((__m128)LODWORD(y->elt[0][1]), (__m128)LODWORD(y->elt[1][1]))),
                  (__m128)xmmword_3E5B40);
  v4 = fmaxf(
         fabs(this->elt[2][1] - y->elt[2][1])
       + (float)(*(float *)_mm_shuffle_epi32(v3, 229).m128i_i32 + *(float *)v3.m128i_i32),
         fmaxf(
           fabs(this->elt[2][0] - y->elt[2][0])
         + (float)(*(float *)_mm_shuffle_epi32(v2, 229).m128i_i32 + *(float *)v2.m128i_i32),
           0.0));
  v5 = (__m128i)_mm_and_ps(
                  _mm_sub_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][2]), (__m128)LODWORD(this->elt[1][2])),
                    _mm_unpacklo_ps((__m128)LODWORD(y->elt[0][2]), (__m128)LODWORD(y->elt[1][2]))),
                  (__m128)xmmword_3E5B40);
  return fmaxf(
           fabs(this->elt[2][2] - y->elt[2][2])
         + (float)(*(float *)_mm_shuffle_epi32(v5, 229).m128i_i32 + *(float *)v5.m128i_i32),
           v4);
}


// Address: 0x2116900 | Name: _ZNK3G3D7Matrix36l1NormEv
float __fastcall G3D::Matrix3::l1Norm(const G3D::Matrix3 *this)
{
  return fmaxf(
           fabs(this->elt[2][2]) + (float)(fabs(this->elt[1][2]) + fabs(this->elt[0][2])),
           fmaxf(
             fabs(this->elt[2][1]) + (float)(fabs(this->elt[1][1]) + fabs(this->elt[0][1])),
             fmaxf(fabs(this->elt[2][0]) + (float)(fabs(this->elt[1][0]) + fabs(this->elt[0][0])), 0.0)));
}


// Address: 0x2116980 | Name: _ZNK3G3D7Matrix38lInfNormEv
float __fastcall G3D::Matrix3::lInfNorm(const G3D::Matrix3 *this)
{
  __m128i si128; // xmm1
  __m128i v2; // xmm0
  __m128i v3; // xmm2
  float v4; // xmm3_4
  __m128i v5; // xmm0

  si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
  v2 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)this), si128);
  v3 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)this->elt[1]), si128);
  v4 = fmaxf(
         *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(this->elt[1][2])), si128).m128i_i32
       + (float)(*(float *)_mm_shuffle_epi32(v3, 229).m128i_i32 + *(float *)v3.m128i_i32),
         fmaxf(
           *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(this->elt[0][2])), si128).m128i_i32
         + (float)(*(float *)_mm_shuffle_epi32(v2, 229).m128i_i32 + *(float *)v2.m128i_i32),
           0.0));
  v5 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)this->elt[2]), si128);
  return fmaxf(
           *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(this->elt[2][2])), si128).m128i_i32
         + (float)(*(float *)_mm_shuffle_epi32(v5, 229).m128i_i32 + *(float *)v5.m128i_i32),
           v4);
}


// Address: 0x2116a00 | Name: _ZN3G3D7Matrix312maxCubicRootEPf
float __fastcall G3D::Matrix3::maxCubicRoot(float *afCoeff)
{
  float v1; // xmm2_4
  float v2; // xmm7_4
  float v3; // xmm4_4
  float result; // xmm0_4
  unsigned int i; // eax
  float v6; // xmm3_4

  v1 = afCoeff[1];
  v2 = afCoeff[2];
  if ( (float)((float)(-3.0 * v1) + (float)(v2 * v2)) <= 0.000001 )
    return v2 * -0.33333334;
  v3 = *afCoeff;
  result = 1.0;
  if ( (float)((float)((float)(v2 + 1.0) + v1) + *afCoeff) < 0.0 )
    result = fmaxf(fabs(v2) + 1.0, fmaxf(fabs(v1) + 1.0, fabs(v3)));
  for ( i = 0; i < 0x10; ++i )
  {
    v6 = (float)((float)((float)((float)(v2 + result) * result) + v1) * result) + v3;
    if ( fabs(v6) <= 0.000001 )
      break;
    result = result - (float)(v6 / (float)((float)((float)((float)(result * 3.0) + (float)(v2 + v2)) * result) + v1));
  }
  return result;
}


// Address: 0x2116b00 | Name: _ZNK3G3D7Matrix312spectralNormEv
float __fastcall G3D::Matrix3::spectralNorm(const G3D::Matrix3 *this)
{
  float v1; // xmm10_4
  float v2; // xmm13_4
  float v3; // xmm15_4
  float v4; // xmm9_4
  float v5; // xmm11_4
  float v6; // xmm12_4
  float v7; // xmm14_4
  float v8; // xmm5_4
  float *v9; // rax
  __int64 v10; // rcx
  float v11; // xmm8_4
  float v12; // xmm4_4
  float v13; // xmm2_4
  float v14; // xmm0_4
  float v15; // xmm3_4
  float v16; // xmm6_4
  float v17; // xmm8_4
  float v18; // xmm8_4
  __m128 v19; // xmm5
  __m128 v20; // xmm6
  __m128 v21; // xmm7
  __m128 v22; // xmm6
  float v23; // xmm5_4
  float v24; // xmm11_4
  float v25; // xmm9_4
  float v26; // xmm13_4
  float v27; // xmm10_4
  float v28; // xmm2_4
  float v29; // xmm3_4
  float v30; // xmm4_4
  float v31; // xmm2_4
  unsigned int i; // eax
  float v33; // xmm7_4
  float v35; // [rsp+0h] [rbp-38h]
  float v36; // [rsp+0h] [rbp-38h]
  __m128 v37; // [rsp+10h] [rbp-28h] BYREF
  __m128 v38; // [rsp+20h] [rbp-18h]
  float v39; // [rsp+30h] [rbp-8h]

  v1 = this->elt[0][0];
  v35 = this->elt[0][1];
  v2 = this->elt[1][0];
  v3 = this->elt[2][0];
  v4 = this->elt[1][1];
  v5 = this->elt[2][1];
  v6 = this->elt[0][2];
  v7 = this->elt[1][2];
  v8 = this->elt[2][2];
  v9 = &v37.m128_f32[2];
  v10 = -2;
  v11 = v3;
  v12 = v2;
  v13 = this->elt[0][0];
  v14 = 0.0;
  while ( 1 )
  {
    v15 = (float)(v11 * v3) + (float)((float)(v12 * v2) + (float)((float)(v13 * v1) + 0.0));
    *(v9 - 2) = v15;
    v16 = (float)(v11 * v5) + (float)((float)(v12 * v4) + (float)((float)(v13 * v35) + 0.0));
    *(v9 - 1) = v16;
    v17 = (float)(v11 * v8) + (float)((float)(v12 * v7) + (float)((float)(v13 * v6) + 0.0));
    *v9 = v17;
    v14 = fmaxf(v17, fmaxf(v16, fmaxf(v15, v14)));
    if ( !v10 )
      break;
    v13 = this->elt[1][v10];
    v12 = this->elt[2][v10];
    v11 = *((float *)this + v10 + 9);
    v9 += 3;
    ++v10;
  }
  v18 = 1.0;
  v19 = (__m128)0x3F800000u;
  v19.m128_f32[0] = 1.0 / v14;
  v20 = _mm_shuffle_ps(v19, v19, 0);
  v21 = _mm_mul_ps(v37, v20);
  v37 = v21;
  v22 = _mm_mul_ps(v20, v38);
  v38 = v22;
  v23 = (float)(1.0 / v14) * v39;
  v24 = _mm_shuffle_ps(v22, v22, 229).m128_f32[0];
  v25 = _mm_shuffle_ps(v22, v22, 231).m128_f32[0];
  v26 = _mm_shuffle_ps(v21, v21, 231).m128_f32[0];
  v27 = _mm_shuffle_ps(v21, v21, 229).m128_f32[0];
  v28 = _mm_movehl_ps(v21, v21).m128_f32[0];
  v36 = _mm_movehl_ps(v22, v22).m128_f32[0];
  v29 = (float)((float)((float)((float)(v21.m128_f32[0] * v23)
                              + (float)((float)(v21.m128_f32[0] * v22.m128_f32[0]) - (float)(v27 * v26)))
                      - (float)(v36 * v28))
              + (float)(v22.m128_f32[0] * v23))
      - (float)(v24 * v25);
  v30 = (float)(v21.m128_f32[0] + v22.m128_f32[0]) + v23;
  v39 = v23;
  if ( (float)((float)(-3.0 * v29) + (float)(v30 * v30)) <= 0.000001 )
  {
    v18 = v30 * 0.33333334;
  }
  else
  {
    v31 = (float)(v28 * (float)((float)(v25 * v26) - (float)(v22.m128_f32[0] * v36)))
        + (float)((float)(v27 * (float)((float)(v24 * v36) - (float)(v23 * v26)))
                + (float)(v21.m128_f32[0] * (float)((float)(v22.m128_f32[0] * v23) - (float)(v24 * v25))));
    if ( (float)((float)((float)(1.0 - v30) + v29) - v31) < 0.0 )
      v18 = fmaxf(fabs(-v30) + 1.0, fmaxf(fabs(v29) + 1.0, fabs(-v31)));
    for ( i = 0; i < 0x10; ++i )
    {
      v33 = (float)((float)((float)((float)(v18 - v30) * v18) + v29) * v18) - v31;
      if ( fabs(v33) <= 0.000001 )
        break;
      v18 = v18 - (float)(v33 / (float)((float)((float)((float)(v18 * 3.0) - (float)(v30 + v30)) * v18) + v29));
    }
  }
  return fsqrt(v14 * v18);
}


// Address: 0x2116e20 | Name: _ZNK3G3D7Matrix320squaredFrobeniusNormEv
float __fastcall G3D::Matrix3::squaredFrobeniusNorm(const G3D::Matrix3 *this)
{
  float v1; // xmm1_4

  v1 = this->elt[0][0] * this->elt[0][0];
  return (float)((float)((float)((float)((float)((float)((float)((float)(v1 + 0.0) + v1) + v1) + v1) + v1) + v1) + v1)
               + v1)
       + v1;
}


// Address: 0x2116e50 | Name: _ZNK3G3D7Matrix313frobeniusNormEv
float __fastcall G3D::Matrix3::frobeniusNorm(const G3D::Matrix3 *this)
{
  float v1; // xmm0_4

  v1 = this->elt[0][0] * this->elt[0][0];
  return fsqrt(
           (float)((float)((float)((float)((float)((float)((float)((float)(v1 + 0.0) + v1) + v1) + v1) + v1) + v1) + v1)
                 + v1)
         + v1);
}


// Address: 0x2116e90 | Name: _ZNK3G3D7Matrix311toAxisAngleERNS_7Vector3ERf
void __fastcall G3D::Matrix3::toAxisAngle(const G3D::Matrix3 *this, G3D::Vector3 *rkAxis, float *rfRadians)
{
  float v4; // xmm0_4
  float v5; // xmm0_4
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm0_4

  v4 = (float)((float)((float)(this->elt[0][0] + this->elt[1][1]) + this->elt[2][2]) + -1.0) * 0.5;
  if ( v4 <= -1.0 )
  {
    *rfRadians = 3.1415927;
    v5 = 3.1415927;
  }
  else
  {
    if ( v4 >= 1.0 )
    {
      *rfRadians = 0.0;
LABEL_12:
      *(_QWORD *)&rkAxis->x = 1065353216;
      rkAxis->z = 0.0;
      return;
    }
    v5 = acos(v4);
    *rfRadians = v5;
    if ( v5 <= 0.000099999997 )
      goto LABEL_12;
  }
  if ( v5 < 3.141492653592326 )
  {
    rkAxis->x = this->elt[2][1] - this->elt[1][2];
    rkAxis->y = this->elt[0][2] - this->elt[2][0];
    rkAxis->z = this->elt[1][0] - this->elt[0][1];
    G3D::Vector3::unitize(rkAxis, -3.0037367e23);
    return;
  }
  v6 = this->elt[0][0];
  v7 = this->elt[1][1];
  v8 = this->elt[2][2];
  if ( this->elt[0][0] >= v7 )
  {
    if ( v6 >= v8 )
    {
      v12 = sqrt((float)((float)(v6 - v7) - v8) + 1.0) * 0.5;
      rkAxis->x = v12;
      rkAxis->y = this->elt[0][1] * (float)(0.5 / v12);
      v10 = (float)(0.5 / v12) * this->elt[0][2];
      goto LABEL_16;
    }
LABEL_14:
    v11 = sqrt((float)((float)(v8 - v6) - v7) + 1.0) * 0.5;
    rkAxis->z = v11;
    rkAxis->x = this->elt[0][2] * (float)(0.5 / v11);
    rkAxis->y = (float)(0.5 / v11) * this->elt[1][2];
    return;
  }
  if ( v7 < v8 )
    goto LABEL_14;
  v9 = sqrt((float)((float)(v7 - v6) - v8) + 1.0) * 0.5;
  rkAxis->y = v9;
  rkAxis->x = this->elt[0][1] * (float)(0.5 / v9);
  v10 = (float)(0.5 / v9) * this->elt[1][2];
LABEL_16:
  rkAxis->z = v10;
}


// Address: 0x2117090 | Name: _ZN3G3D7Matrix317fromAxisAngleFastERKNS_7Vector3Ef
G3D::Matrix3 *__fastcall G3D::Matrix3::fromAxisAngleFast(G3D::Matrix3 *this, const G3D::Vector3 *a2, float a3)
{
  __int64 v3; // rax
  float v4; // xmm8_4
  float v5; // xmm1_4
  float y; // xmm2_4
  float v7; // xmm5_4
  float z; // xmm0_4
  float v9; // xmm9_4
  float v10; // xmm10_4
  float v11; // xmm4_4
  float v12; // xmm6_4
  float v13; // xmm3_4
  float v14; // xmm2_4
  _QWORD v16[3]; // [rsp+0h] [rbp-18h] BYREF

  v16[0] = v3;
  sincosf(a3, (float *)v16 + 1, (float *)v16);
  v4 = *(float *)v16;
  v5 = 1.0 - *(float *)v16;
  y = a2->y;
  v7 = y * y;
  z = a2->z;
  v9 = *((float *)v16 + 1) * a2->x;
  v10 = *((float *)v16 + 1) * y;
  v11 = *((float *)v16 + 1) * z;
  v12 = (float)(a2->x * y) * (float)(1.0 - *(float *)v16);
  v13 = (float)(a2->x * z) * (float)(1.0 - *(float *)v16);
  v14 = (float)(y * z) * (float)(1.0 - *(float *)v16);
  this->elt[0][0] = (float)((float)(a2->x * a2->x) * (float)(1.0 - *(float *)v16)) + *(float *)v16;
  this->elt[0][1] = v12 - v11;
  this->elt[0][2] = v10 + v13;
  this->elt[1][0] = v11 + v12;
  this->elt[1][1] = (float)(v7 * v5) + v4;
  this->elt[1][2] = v14 - v9;
  this->elt[2][0] = v13 - v10;
  this->elt[2][1] = v14 + v9;
  this->elt[2][2] = (float)((float)(z * z) * v5) + v4;
  return this;
}


// Address: 0x2117190 | Name: _ZNK3G3D7Matrix316toEulerAnglesXYZERfS1_S1_
bool __fastcall G3D::Matrix3::toEulerAnglesXYZ(
        const G3D::Matrix3 *this,
        float *rfXAngle,
        float *rfYAngle,
        float *rfZAngle)
{
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  float v11; // xmm0_4
  float v12; // xmm0_4
  bool result; // al

  v6 = this->elt[0][2];
  if ( v6 >= 1.0 )
  {
    v10 = atan2(this->elt[1][0], this->elt[1][1]);
    *rfXAngle = v10;
    *rfYAngle = 1.5707964;
LABEL_8:
    v12 = 0.0;
    result = 0;
    goto LABEL_12;
  }
  if ( v6 <= -1.0 )
  {
    v11 = atan2(this->elt[1][0], this->elt[1][1]);
    *rfXAngle = -v11;
    *rfYAngle = -1.5707964;
    goto LABEL_8;
  }
  v7 = atan2((float)-this->elt[1][2], this->elt[2][2]);
  *rfXAngle = v7;
  v8 = this->elt[0][2];
  if ( v8 <= -1.0 )
  {
    v9 = 1.5707964;
  }
  else if ( v8 >= 1.0 )
  {
    v9 = -1.5707964;
  }
  else
  {
    v9 = asin(v8);
  }
  *rfYAngle = v9;
  v12 = atan2((float)-this->elt[0][1], this->elt[0][0]);
  result = 1;
LABEL_12:
  *rfZAngle = v12;
  return result;
}


// Address: 0x21172c0 | Name: _ZNK3G3D7Matrix316toEulerAnglesXZYERfS1_S1_
bool __fastcall G3D::Matrix3::toEulerAnglesXZY(
        const G3D::Matrix3 *this,
        float *rfXAngle,
        float *rfZAngle,
        float *rfYAngle)
{
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  bool result; // al
  float v10; // xmm0_4
  float v11; // xmm0_4

  v6 = this->elt[0][1];
  if ( v6 >= 1.0 )
  {
    v10 = atan2((float)-this->elt[2][0], this->elt[2][2]);
    *rfXAngle = v10;
    *rfZAngle = -1.5707964;
LABEL_6:
    v8 = 0.0;
    result = 0;
    goto LABEL_7;
  }
  if ( v6 <= -1.0 )
  {
    v11 = atan2(this->elt[2][0], this->elt[2][2]);
    *rfXAngle = v11;
    *rfZAngle = 1.5707964;
    goto LABEL_6;
  }
  v7 = atan2(this->elt[2][1], this->elt[1][1]);
  *rfXAngle = v7;
  *rfZAngle = asinf(-this->elt[0][1]);
  v8 = atan2(this->elt[0][2], this->elt[0][0]);
  result = 1;
LABEL_7:
  *rfYAngle = v8;
  return result;
}


// Address: 0x21173c0 | Name: _ZNK3G3D7Matrix316toEulerAnglesYXZERfS1_S1_
bool __fastcall G3D::Matrix3::toEulerAnglesYXZ(
        const G3D::Matrix3 *this,
        float *rfYAngle,
        float *rfXAngle,
        float *rfZAngle)
{
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  bool result; // al
  float v10; // xmm0_4
  float v11; // xmm0_4

  v6 = this->elt[1][2];
  if ( v6 >= 1.0 )
  {
    v10 = atan2((float)-this->elt[0][1], this->elt[0][0]);
    *rfYAngle = v10;
    *rfXAngle = -1.5707964;
LABEL_6:
    v8 = 0.0;
    result = 0;
    goto LABEL_7;
  }
  if ( v6 <= -1.0 )
  {
    v11 = atan2(this->elt[0][1], this->elt[0][0]);
    *rfYAngle = v11;
    *rfXAngle = 1.5707964;
    goto LABEL_6;
  }
  v7 = atan2(this->elt[0][2], this->elt[2][2]);
  *rfYAngle = v7;
  *rfXAngle = asinf(-this->elt[1][2]);
  v8 = atan2(this->elt[1][0], this->elt[1][1]);
  result = 1;
LABEL_7:
  *rfZAngle = v8;
  return result;
}


// Address: 0x21174c0 | Name: _ZNK3G3D7Matrix316toEulerAnglesYZXERfS1_S1_
bool __fastcall G3D::Matrix3::toEulerAnglesYZX(
        const G3D::Matrix3 *this,
        float *rfYAngle,
        float *rfZAngle,
        float *rfXAngle)
{
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  bool result; // al
  float v10; // xmm0_4
  float v11; // xmm0_4

  v6 = this->elt[1][0];
  if ( v6 >= 1.0 )
  {
    v10 = atan2(this->elt[2][1], this->elt[2][2]);
    *rfYAngle = v10;
    *rfZAngle = 1.5707964;
LABEL_6:
    v8 = 0.0;
    result = 0;
    goto LABEL_7;
  }
  if ( v6 <= -1.0 )
  {
    v11 = atan2(this->elt[2][1], this->elt[2][2]);
    *rfYAngle = -v11;
    *rfZAngle = -1.5707964;
    goto LABEL_6;
  }
  v7 = atan2((float)-this->elt[2][0], this->elt[0][0]);
  *rfYAngle = v7;
  *rfZAngle = asinf(this->elt[1][0]);
  v8 = atan2((float)-this->elt[1][2], this->elt[1][1]);
  result = 1;
LABEL_7:
  *rfXAngle = v8;
  return result;
}


// Address: 0x21175c0 | Name: _ZNK3G3D7Matrix316toEulerAnglesZXYERfS1_S1_
bool __fastcall G3D::Matrix3::toEulerAnglesZXY(
        const G3D::Matrix3 *this,
        float *rfZAngle,
        float *rfXAngle,
        float *rfYAngle)
{
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  bool result; // al
  float v10; // xmm0_4
  float v11; // xmm0_4

  v6 = this->elt[2][1];
  if ( v6 >= 1.0 )
  {
    v10 = atan2(this->elt[0][2], this->elt[0][0]);
    *rfZAngle = v10;
    *rfXAngle = 1.5707964;
LABEL_6:
    v8 = 0.0;
    result = 0;
    goto LABEL_7;
  }
  if ( v6 <= -1.0 )
  {
    v11 = atan2(this->elt[0][2], this->elt[0][0]);
    *rfZAngle = -v11;
    *rfXAngle = -1.5707964;
    goto LABEL_6;
  }
  v7 = atan2((float)-this->elt[0][1], this->elt[1][1]);
  *rfZAngle = v7;
  *rfXAngle = asinf(this->elt[2][1]);
  v8 = atan2((float)-this->elt[2][0], this->elt[2][2]);
  result = 1;
LABEL_7:
  *rfYAngle = v8;
  return result;
}


// Address: 0x21176c0 | Name: _ZNK3G3D7Matrix316toEulerAnglesZYXERfS1_S1_
bool __fastcall G3D::Matrix3::toEulerAnglesZYX(
        const G3D::Matrix3 *this,
        float *rfZAngle,
        float *rfYAngle,
        float *rfXAngle)
{
  float v6; // xmm0_4
  float v7; // xmm0_4
  bool result; // al
  float v9; // xmm0_4
  float v10; // xmm0_4

  v6 = this->elt[2][0];
  if ( v6 >= 1.0 )
  {
    v9 = atan2((float)-this->elt[0][1], (float)-this->elt[0][2]);
    *rfZAngle = v9;
    *rfYAngle = -1.5707964;
LABEL_6:
    v7 = 0.0;
    result = 0;
    goto LABEL_7;
  }
  if ( v6 <= -1.0 )
  {
    v10 = atan2(this->elt[0][1], this->elt[0][2]);
    *rfZAngle = -v10;
    *rfYAngle = 1.5707964;
    goto LABEL_6;
  }
  *rfZAngle = atan2f(this->elt[1][0], this->elt[0][0]);
  *rfYAngle = asinf(-this->elt[2][1]);
  v7 = atan2f(this->elt[2][1], this->elt[2][2]);
  result = 1;
LABEL_7:
  *rfXAngle = v7;
  return result;
}


// Address: 0x21177b0 | Name: _ZN3G3D7Matrix318fromEulerAnglesXYZEfff
G3D::Matrix3 *__fastcall G3D::Matrix3::fromEulerAnglesXYZ(G3D::Matrix3 *this, float a2, float a3, float a4)
{
  __m128 v4; // xmm6
  __m128 v5; // xmm0
  __m128 v6; // xmm1
  __m128 v7; // xmm4
  __m128 v8; // xmm7
  __m128 v9; // xmm9
  __m128 v10; // xmm14
  __m128 v11; // xmm5
  __m128 v12; // xmm3
  __m128 v13; // xmm2
  __m128 v14; // xmm7
  __m128 v15; // xmm2
  __m128 v16; // xmm11
  __m128 v17; // xmm12
  __m128 v18; // xmm7
  __m128 v19; // xmm2
  __m128 v20; // xmm5
  __m128 v21; // xmm6
  __m128 v22; // xmm13
  __m128 v23; // xmm10
  __m128 v24; // xmm4
  __m128 v25; // xmm0
  __m128 v26; // xmm1
  float x; // [rsp+0h] [rbp-68h]
  unsigned int v29; // [rsp+8h] [rbp-60h] BYREF
  unsigned int v30; // [rsp+Ch] [rbp-5Ch] BYREF
  float v31; // [rsp+10h] [rbp-58h] BYREF
  unsigned int v32; // [rsp+14h] [rbp-54h] BYREF
  unsigned int cosx; // [rsp+18h] [rbp-50h] BYREF
  unsigned int sinx; // [rsp+1Ch] [rbp-4Ch] BYREF
  __m128 v35; // [rsp+20h] [rbp-48h]
  __m128 v36; // [rsp+30h] [rbp-38h]
  __m128 v37; // [rsp+40h] [rbp-28h]
  __m128 v38; // [rsp+50h] [rbp-18h]

  sincosf(a2, (float *)&sinx, (float *)&cosx);
  v36 = (__m128)cosx;
  v38 = (__m128)sinx;
  v37 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, (__m128)sinx);
  sincosf(a3, (float *)&v32, &v31);
  v35 = (__m128)v32;
  x = v31;
  sincosf(a4, (float *)&v30, (float *)&v29);
  v4 = (__m128)v30;
  v5 = (__m128)v29;
  v6 = v35;
  v7 = (__m128)v29;
  v8 = (__m128)LODWORD(x);
  v8.m128_f32[0] = x * 0.0;
  v9 = v8;
  v9.m128_f32[0] = (float)((float)(x * 0.0) + 0.0) + v35.m128_f32[0];
  v10 = (__m128)v30;
  v11 = (__m128)LODWORD(x);
  v11.m128_f32[0] = (float)((float)(x * *(float *)&v29) + (float)(*(float *)&v30 * 0.0))
                  + (float)(v35.m128_f32[0] * 0.0);
  v7.m128_f32[0] = (float)((float)(*(float *)&v29 * 0.0) - (float)(x * *(float *)&v30)) + (float)(v35.m128_f32[0] * 0.0);
  v10.m128_f32[0] = (float)(*(float *)&v30 + (float)(*(float *)&v29 * 0.0)) + 0.0;
  v5.m128_f32[0] = (float)(*(float *)&v29 - (float)(*(float *)&v30 * 0.0)) + 0.0;
  v4.m128_f32[0] = (float)((float)(*(float *)&v30 * 0.0) - (float)(v35.m128_f32[0] * *(float *)&v29)) + (float)(x * 0.0);
  v6.m128_f32[0] = (float)((float)(v35.m128_f32[0] * *(float *)&v30) + (float)(*(float *)&v29 * 0.0)) + (float)(x * 0.0);
  v12 = 0;
  v12.m128_f32[0] = (float)(0.0 - (float)(v35.m128_f32[0] * 0.0)) + x;
  v13 = v10;
  v13.m128_f32[0] = v10.m128_f32[0] * 0.0;
  v14 = v5;
  v14.m128_f32[0] = v5.m128_f32[0] * 0.0;
  v15 = _mm_unpacklo_ps(v13, v14);
  v16 = v11;
  v16.m128_f32[0] = v11.m128_f32[0] * 0.0;
  v17 = v36;
  v18 = 0;
  v18.m128_f32[0] = v36.m128_f32[0] * v10.m128_f32[0];
  v19 = _mm_add_ps(_mm_shuffle_ps(v15, v18, 20), _mm_movelh_ps(_mm_unpacklo_ps(v11, v7), _mm_unpacklo_ps(v9, v16)));
  v20 = _mm_unpacklo_ps(v12, v4);
  v21 = _mm_unpacklo_ps(v4, v6);
  v22 = _mm_movelh_ps(_mm_unpacklo_ps(v6, v12), v21);
  v23 = v37;
  *(__m128 *)&this->elt[0][0] = _mm_add_ps(
                                  _mm_mul_ps(
                                    _mm_shuffle_ps((__m128)0LL, _mm_shuffle_ps(v37, (__m128)0LL, 32), 36),
                                    _mm_movelh_ps(v21, v20)),
                                  v19);
  v24 = _mm_mul_ps(_mm_unpacklo_ps(v7, v17), (__m128)0LL);
  v20.m128_i32[0] = v38.m128_i32[0];
  v25 = _mm_mul_ps(_mm_movelh_ps(_mm_unpacklo_ps(v5, v9), _mm_unpacklo_ps(v10, v5)), _mm_shuffle_ps(v17, v38, 4));
  v26 = _mm_shuffle_ps(v24, _mm_shuffle_ps(v16, v24, 48), 132);
  *(__m128 *)&this->elt[1][1] = _mm_add_ps(
                                  _mm_mul_ps(_mm_shuffle_ps(v23, v17, 0), v22),
                                  _mm_add_ps(_mm_shuffle_ps(v26, _mm_shuffle_ps(v24, v26, 32), 36), v25));
  this->elt[2][2] = (float)(v12.m128_f32[0] * v17.m128_f32[0])
                  + (float)(_mm_shuffle_ps(v25, v25, 229).m128_f32[0] + (float)(v20.m128_f32[0] * 0.0));
  return this;
}


// Address: 0x21179e0 | Name: _ZN3G3D7Matrix318fromEulerAnglesXZYEfff
G3D::Matrix3 *__fastcall G3D::Matrix3::fromEulerAnglesXZY(G3D::Matrix3 *this, float a2, float a3, float a4)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm5
  __m128 v6; // xmm3
  __m128 v7; // xmm1
  __m128 v8; // xmm13
  __m128 v9; // xmm6
  __m128 v10; // xmm5
  __m128 v11; // xmm10
  __m128 v12; // xmm8
  __m128 v13; // xmm4
  __m128 v14; // xmm7
  __m128 v15; // xmm12
  __m128 v16; // xmm6
  __m128 v17; // xmm7
  __m128 v18; // xmm11
  __m128 v19; // xmm9
  __m128 v20; // xmm10
  __m128 v21; // xmm7
  __m128 v22; // xmm6
  __m128 v23; // xmm3
  __m128 v24; // xmm6
  __m128 v25; // xmm2
  __m128 v26; // xmm4
  __m128 v27; // xmm4
  __m128 v28; // xmm2
  __m128 v29; // xmm0
  unsigned int v31; // [rsp+8h] [rbp-70h] BYREF
  unsigned int v32; // [rsp+Ch] [rbp-6Ch] BYREF
  unsigned int v33; // [rsp+10h] [rbp-68h] BYREF
  unsigned int v34; // [rsp+14h] [rbp-64h] BYREF
  unsigned int cosx; // [rsp+18h] [rbp-60h] BYREF
  unsigned int sinx; // [rsp+1Ch] [rbp-5Ch] BYREF
  __m128 x; // [rsp+20h] [rbp-58h]
  __m128 v38; // [rsp+30h] [rbp-48h]
  __m128 v39; // [rsp+40h] [rbp-38h]
  __m128 v40; // [rsp+50h] [rbp-28h]
  __m128 v41; // [rsp+60h] [rbp-18h]

  x.m128_f32[0] = a3;
  sincosf(a2, (float *)&sinx, (float *)&cosx);
  v39 = (__m128)cosx;
  v41 = (__m128)sinx;
  v40 = _mm_xor_ps(_mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0), (__m128)sinx);
  sincosf(x.m128_f32[0], (float *)&v34, (float *)&v33);
  x = (__m128)v33;
  v38 = (__m128)v34;
  sincosf(a4, (float *)&v32, (float *)&v31);
  v4 = (__m128)v32;
  v5 = (__m128)0x80000000;
  v5.m128_f32[0] = -0.0 * v38.m128_f32[0];
  v6 = x;
  v6.m128_f32[0] = x.m128_f32[0] * 0.0;
  v7 = v6;
  v8 = v38;
  v7.m128_f32[0] = (float)((float)(x.m128_f32[0] * 0.0) - v38.m128_f32[0]) + 0.0;
  v9 = _mm_add_ps(
         _mm_shuffle_ps(v5, v5, 224),
         _mm_mul_ps(_mm_unpacklo_ps((__m128)v32, (__m128)v31), _mm_shuffle_ps(x, x, 224)));
  v10 = _mm_mul_ps(_mm_unpacklo_ps((__m128)v31, (__m128)v32), (__m128)xmmword_3E99E0);
  v11 = _mm_add_ps(v9, v10);
  v12 = 0;
  v13 = _mm_add_ps(
          _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v10, 17), v10, 226),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), (__m128)v31), _mm_unpacklo_ps(v6, x)));
  v8.m128_f32[0] = (float)((float)(v38.m128_f32[0] * *(float *)&v32) + (float)(x.m128_f32[0] * 0.0)) + v10.m128_f32[0];
  v10.m128_f32[0] = (float)(v10.m128_f32[0] + 0.0) - *(float *)&v32;
  v4.m128_f32[0] = (float)((float)(*(float *)&v32 * 0.0) + 0.0) + *(float *)&v31;
  v14 = _mm_shuffle_ps(v13, _mm_shuffle_ps(v8, v13, 48), 132);
  v15 = v39;
  v16 = _mm_mul_ps(
          _mm_shuffle_ps((__m128)0LL, _mm_shuffle_ps(v39, (__m128)0LL, 32), 36),
          _mm_shuffle_ps(v14, _mm_shuffle_ps(v13, v14, 32), 36));
  v17 = _mm_shuffle_ps(_mm_shuffle_ps(v7, v11, 80), v11, 66);
  v18 = _mm_mul_ps(v11, (__m128)0LL);
  v19 = v10;
  v19.m128_f32[0] = v10.m128_f32[0] * v40.m128_f32[0];
  v20 = _mm_unpacklo_ps(v40, v10);
  v21 = _mm_add_ps(_mm_shuffle_ps(v17, _mm_shuffle_ps(v18, v17, 33), 36), v16);
  v22 = v4;
  v22.m128_f32[0] = v4.m128_f32[0] * 0.0;
  v23 = 0;
  v23.m128_f32[0] = v10.m128_f32[0] * 0.0;
  *(__m128 *)&this->elt[0][0] = _mm_add_ps(_mm_movelh_ps(v23, _mm_unpacklo_ps(v22, v19)), v21);
  v7.m128_f32[0] = v7.m128_f32[0] * 0.0;
  v24 = v41;
  this->elt[1][1] = (float)((float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] * v15.m128_f32[0]) + v7.m128_f32[0])
                  - (float)(0.0 * v41.m128_f32[0]);
  v25 = _mm_unpacklo_ps(v15, v24);
  v26 = _mm_shuffle_ps(v13, v13, 208);
  v26.m128_f32[0] = v8.m128_f32[0];
  v27 = _mm_mul_ps(_mm_shuffle_ps(v26, _mm_shuffle_ps(v8, v26, 32), 36), _mm_shuffle_ps(v25, v25, 84));
  v28 = _mm_shuffle_ps(v18, _mm_shuffle_ps(v7, v18, 48), 132);
  v12.m128_f32[0] = v4.m128_f32[0];
  v29 = _mm_unpacklo_ps(v4, v15);
  *(__m128 *)&this->elt[1][2] = _mm_add_ps(
                                  _mm_mul_ps(_mm_shuffle_ps(v20, v12, 20), _mm_shuffle_ps(v29, v29, 84)),
                                  _mm_add_ps(_mm_shuffle_ps(v28, _mm_shuffle_ps(v18, v28, 32), 36), v27));
  return this;
}


// Address: 0x2117c40 | Name: _ZN3G3D7Matrix318fromEulerAnglesYXZEfff
G3D::Matrix3 *__fastcall G3D::Matrix3::fromEulerAnglesYXZ(G3D::Matrix3 *this, float a2, float a3, float a4)
{
  __m128 v4; // xmm10
  __m128 v5; // xmm4
  __m128 v6; // xmm9
  float v7; // xmm7_4
  __m128 v8; // xmm0
  __m128 v9; // xmm5
  __m128 v10; // xmm3
  __m128 v11; // xmm4
  __m128 v12; // xmm6
  __m128 v13; // xmm4
  __m128 v14; // xmm1
  __m128 v15; // xmm11
  __m128 v16; // xmm0
  __m128 v17; // xmm0
  __m128 v18; // xmm2
  __m128 v19; // xmm5
  __m128 v20; // xmm1
  __m128 v21; // xmm5
  __m128 v22; // xmm1
  __m128 v23; // xmm5
  __m128 v24; // xmm3
  __m128 v25; // xmm2
  __m128 v26; // xmm5
  __m128 v27; // xmm0
  float v28; // xmm7_4
  __m128 v29; // xmm1
  float v31; // [rsp+0h] [rbp-68h]
  unsigned int v32; // [rsp+8h] [rbp-60h] BYREF
  unsigned int v33; // [rsp+Ch] [rbp-5Ch] BYREF
  float v34; // [rsp+10h] [rbp-58h] BYREF
  unsigned int v35; // [rsp+14h] [rbp-54h] BYREF
  unsigned int cosx; // [rsp+18h] [rbp-50h] BYREF
  unsigned int sinx; // [rsp+1Ch] [rbp-4Ch] BYREF
  __m128 x; // [rsp+20h] [rbp-48h]
  __m128 v39; // [rsp+30h] [rbp-38h]
  __m128 v40; // [rsp+40h] [rbp-28h]
  __m128 v41; // [rsp+50h] [rbp-18h]

  x.m128_f32[0] = a3;
  sincosf(a2, (float *)&sinx, (float *)&cosx);
  v39 = (__m128)cosx;
  v40 = (__m128)sinx;
  v41 = _mm_xor_ps(_mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0), (__m128)sinx);
  sincosf(x.m128_f32[0], (float *)&v35, &v34);
  x = (__m128)v35;
  v31 = v34;
  sincosf(a4, (float *)&v33, (float *)&v32);
  v4 = (__m128)v33;
  v5 = _mm_mul_ps(_mm_unpacklo_ps((__m128)v32, (__m128)v33), (__m128)xmmword_3E99E0);
  v6 = v5;
  v6.m128_f32[0] = v5.m128_f32[0] - *(float *)&v33;
  v7 = (float)(v31 * *(float *)&v33) + v5.m128_f32[0];
  v8 = x;
  v9 = _mm_add_ps(_mm_mul_ps(_mm_unpacklo_ps((__m128)v33, (__m128)v32), _mm_shuffle_ps(x, x, 224)), v5);
  v10 = _mm_shuffle_ps(v5, v5, 229);
  v11 = (__m128)LODWORD(v31);
  v11.m128_f32[0] = v31 * 0.0;
  v12 = v11;
  v13 = _mm_add_ps(_mm_shuffle_ps(v11, v11, 224), v9);
  v4.m128_f32[0] = (float)((float)(*(float *)&v33 * 0.0) + *(float *)&v32) + 0.0;
  v6.m128_f32[0] = v6.m128_f32[0] + 0.0;
  v14 = (__m128)0x80000000;
  v14.m128_f32[0] = -0.0 * x.m128_f32[0];
  v10.m128_f32[0] = (float)(v10.m128_f32[0] + (float)(v31 * *(float *)&v32)) + (float)(-0.0 * x.m128_f32[0]);
  v12.m128_f32[0] = (float)(v12.m128_f32[0] + 0.0) - x.m128_f32[0];
  v8.m128_f32[0] = (float)((float)(x.m128_f32[0] * 0.0) + 0.0) + v31;
  v15 = v8;
  v16 = _mm_unpacklo_ps(v39, v14);
  v17 = _mm_shuffle_ps(v16, v16, 64);
  v18 = 0;
  v18.m128_f32[0] = v7;
  v19 = _mm_shuffle_ps(_mm_unpacklo_ps(v4, v6), v18, 20);
  v20 = _mm_mul_ps(v17, v19);
  v21 = _mm_add_ps(v19, v17);
  v22 = _mm_shuffle_ps(v20, _mm_shuffle_ps(v21, v20, 35), 36);
  v23 = _mm_unpacklo_ps(_mm_shuffle_ps(v21, v21, 231), v10);
  v24 = _mm_unpacklo_ps(v10, v12);
  v25 = _mm_shuffle_ps(v13, _mm_shuffle_ps(v15, v13, 48), 132);
  v26 = _mm_mul_ps(_mm_movelh_ps(v23, _mm_unpacklo_ps(v12, v4)), (__m128)0LL);
  v27 = _mm_shuffle_ps((__m128)0LL, v39, 4);
  v12.m128_f32[0] = v39.m128_f32[0] * v15.m128_f32[0];
  v28 = v40.m128_f32[0];
  *(__m128 *)&this->elt[0][0] = _mm_add_ps(
                                  _mm_mul_ps(
                                    _mm_shuffle_ps(v25, _mm_shuffle_ps(v13, v25, 32), 36),
                                    _mm_shuffle_ps(v40, v40, 64)),
                                  _mm_add_ps(v22, v26));
  v25.m128_i32[0] = v6.m128_i32[0];
  v4.m128_f32[0] = v4.m128_f32[0] * v41.m128_f32[0];
  v6.m128_f32[0] = v6.m128_f32[0] * v41.m128_f32[0];
  v29 = 0;
  v29.m128_f32[0] = v25.m128_f32[0] * 0.0;
  *(__m128 *)&this->elt[1][1] = _mm_add_ps(
                                  _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v15, v13, 80), v13, 66), v27),
                                  _mm_add_ps(_mm_movelh_ps(v29, v26), _mm_movelh_ps(v24, _mm_unpacklo_ps(v4, v6))));
  this->elt[2][2] = (float)(_mm_movehl_ps(v26, v26).m128_f32[0] - (float)(v28 * 0.0)) + v12.m128_f32[0];
  return this;
}


// Address: 0x2117e70 | Name: _ZN3G3D7Matrix318fromEulerAnglesYZXEfff
G3D::Matrix3 *__fastcall G3D::Matrix3::fromEulerAnglesYZX(G3D::Matrix3 *this, float a2, float a3, float a4)
{
  __m128 v4; // xmm5
  __m128 v5; // xmm13
  __m128 v6; // xmm6
  __m128 v7; // xmm3
  __m128 v8; // xmm7
  __m128 v9; // xmm10
  __m128 v10; // xmm2
  __m128 v11; // xmm4
  __m128 v12; // xmm12
  float v13; // xmm0_4
  __m128i v14; // xmm9
  __m128 v15; // xmm14
  __m128 v16; // xmm11
  __m128 v17; // xmm11
  __m128 v18; // xmm8
  __m128 v19; // xmm6
  __m128 v20; // xmm5
  __m128 v21; // xmm6
  __m128 v22; // xmm6
  __m128 v23; // xmm7
  __m128 v24; // xmm6
  __m128 v25; // xmm7
  __m128 v26; // xmm6
  __m128 v27; // xmm1
  __m128 v28; // xmm4
  __m128 v29; // xmm1
  __m128 v30; // xmm3
  __m128 v31; // xmm6
  __m128 v32; // xmm3
  __m128 v33; // xmm6
  __m128 v34; // xmm1
  unsigned int v36; // [rsp+8h] [rbp-70h] BYREF
  unsigned int v37; // [rsp+Ch] [rbp-6Ch] BYREF
  unsigned int v38; // [rsp+10h] [rbp-68h] BYREF
  unsigned int v39; // [rsp+14h] [rbp-64h] BYREF
  unsigned int cosx; // [rsp+18h] [rbp-60h] BYREF
  unsigned int sinx; // [rsp+1Ch] [rbp-5Ch] BYREF
  __m128 x; // [rsp+20h] [rbp-58h]
  __m128 v43; // [rsp+30h] [rbp-48h]
  __m128i v44; // [rsp+40h] [rbp-38h]
  __m128 v45; // [rsp+50h] [rbp-28h]
  __m128 v46; // [rsp+60h] [rbp-18h]

  x.m128_f32[0] = a3;
  sincosf(a2, (float *)&sinx, (float *)&cosx);
  v45 = (__m128)cosx;
  v44 = (__m128i)sinx;
  v46 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, (__m128)sinx);
  sincosf(x.m128_f32[0], (float *)&v39, (float *)&v38);
  x = (__m128)v39;
  v43 = (__m128)v38;
  sincosf(a4, (float *)&v37, (float *)&v36);
  v4 = (__m128)v37;
  v5 = 0;
  v6 = v43;
  v6.m128_f32[0] = v43.m128_f32[0] * 0.0;
  v7 = _mm_mul_ps(_mm_shuffle_ps(x, x, 224), _mm_unpacklo_ps((__m128)0LL, (__m128)v36));
  v8 = _mm_sub_ps(_mm_unpacklo_ps(v43, v6), v7);
  v9 = x;
  v10 = (__m128)v36;
  v9.m128_f32[0] = (float)((float)(x.m128_f32[0] * *(float *)&v37) + (float)(v43.m128_f32[0] * 0.0))
                 + (float)(*(float *)&v36 * 0.0);
  v11 = v43;
  v11.m128_f32[0] = (float)(v43.m128_f32[0] * *(float *)&v36) + v7.m128_f32[0];
  v7.m128_f32[0] = (float)(v7.m128_f32[0] - (float)(v43.m128_f32[0] * *(float *)&v37)) + (float)(*(float *)&v36 * 0.0);
  v10.m128_f32[0] = (float)((float)(*(float *)&v36 * 0.0) + 0.0) + *(float *)&v37;
  v4.m128_f32[0] = *(float *)&v37 * 0.0;
  v12 = _mm_add_ps(_mm_unpacklo_ps((__m128)0LL, v4), v8);
  v6.m128_f32[0] = (float)(v43.m128_f32[0] * 0.0) + x.m128_f32[0];
  v11.m128_f32[0] = v11.m128_f32[0] + (float)(*(float *)&v37 * 0.0);
  v13 = *(float *)v44.m128i_i32;
  v14 = v44;
  *(float *)v14.m128i_i32 = *(float *)v44.m128i_i32 * 0.0;
  v5.m128_f32[0] = (float)(0.0 - (float)(*(float *)&v37 * 0.0)) + *(float *)&v36;
  v15 = v45;
  v16 = _mm_unpacklo_ps(v45, v6);
  v17 = _mm_shuffle_ps(v16, v16, 64);
  v18 = (__m128)_mm_move_epi64((__m128i)v12);
  v19 = _mm_shuffle_ps(v12, v12, 229);
  v20 = _mm_shuffle_ps(v9, v19, 0);
  v21 = _mm_shuffle_ps(_mm_shuffle_ps(v19, v18, 0), v18, 226);
  v22 = _mm_shuffle_ps(v21, _mm_shuffle_ps(v9, v21, 48), 132);
  v23 = _mm_mul_ps(v17, v22);
  v24 = _mm_add_ps(v22, v17);
  v25 = _mm_shuffle_ps(v23, _mm_shuffle_ps(v24, v23, 35), 36);
  v26 = _mm_shuffle_ps(v24, v24, 231);
  v27 = _mm_shuffle_ps(_mm_shuffle_ps(v11, v26, 0), v26, 226);
  v28 = _mm_unpacklo_ps(v11, v7);
  v29 = _mm_shuffle_ps(v27, _mm_shuffle_ps(v7, v27, 48), 132);
  v30 = (__m128)v44;
  v30.m128_f32[0] = *(float *)v44.m128i_i32 * v10.m128_f32[0];
  v31 = (__m128)_mm_move_epi64(v14);
  v32 = _mm_shuffle_ps(_mm_shuffle_ps(v30, v31, 0), v31, 226);
  v33 = (__m128)v44;
  v33.m128_f32[0] = *(float *)v44.m128i_i32 * v5.m128_f32[0];
  v34 = _mm_mul_ps(_mm_shuffle_ps(v29, _mm_shuffle_ps(v12, v29, 32), 36), (__m128)0LL);
  *(__m128 *)&this->elt[0][0] = _mm_add_ps(_mm_shuffle_ps(v32, _mm_shuffle_ps(v33, v32, 48), 132), _mm_add_ps(v25, v34));
  *(__m128 *)&this->elt[1][1] = _mm_add_ps(
                                  _mm_mul_ps(
                                    _mm_shuffle_ps((__m128)0LL, _mm_shuffle_ps(v15, (__m128)0LL, 32), 36),
                                    _mm_movelh_ps(_mm_unpacklo_ps(v10, v5), _mm_unpacklo_ps(v15, v10))),
                                  _mm_add_ps(
                                    _mm_movelh_ps(v28, v34),
                                    _mm_mul_ps(_mm_shuffle_ps(v20, v12, 66), _mm_shuffle_ps((__m128)0LL, v46, 4))));
  this->elt[2][2] = (float)(v5.m128_f32[0] * v15.m128_f32[0])
                  + (float)(_mm_movehl_ps(v34, v34).m128_f32[0] - (float)(v9.m128_f32[0] * v13));
  return this;
}


// Address: 0x21180c0 | Name: _ZN3G3D7Matrix318fromEulerAnglesZXYEfff
G3D::Matrix3 *__fastcall G3D::Matrix3::fromEulerAnglesZXY(G3D::Matrix3 *this, float a2, float a3, float a4)
{
  __m128 v4; // xmm3
  __m128 v5; // xmm10
  __m128 v6; // xmm0
  __m128 v7; // xmm1
  __m128 v8; // xmm4
  __m128 v9; // xmm6
  __m128 v10; // xmm7
  __m128 v11; // xmm12
  __m128 v12; // xmm2
  __m128 v13; // xmm9
  __m128 v14; // xmm4
  __m128 v15; // xmm13
  __m128 v16; // xmm11
  __m128 v17; // xmm6
  __m128 v18; // xmm7
  __m128 v19; // xmm0
  __m128 v20; // xmm2
  __m128 v21; // xmm2
  __m128 v22; // xmm0
  __m128 v23; // xmm5
  __m128 v24; // xmm6
  __m128 v25; // xmm7
  __m128 v26; // xmm7
  __m128 v27; // xmm5
  __m128 v28; // xmm7
  __m128 v29; // xmm0
  __m128 v30; // xmm5
  unsigned int v32; // [rsp+8h] [rbp-70h] BYREF
  unsigned int v33; // [rsp+Ch] [rbp-6Ch] BYREF
  unsigned int v34; // [rsp+10h] [rbp-68h] BYREF
  unsigned int v35; // [rsp+14h] [rbp-64h] BYREF
  unsigned int cosx; // [rsp+18h] [rbp-60h] BYREF
  unsigned int sinx; // [rsp+1Ch] [rbp-5Ch] BYREF
  __m128 x; // [rsp+20h] [rbp-58h]
  __m128 v39; // [rsp+30h] [rbp-48h]
  __m128 v40; // [rsp+40h] [rbp-38h]
  __m128 v41; // [rsp+50h] [rbp-28h]
  __m128 v42; // [rsp+60h] [rbp-18h]

  x.m128_f32[0] = a3;
  sincosf(a2, (float *)&sinx, (float *)&cosx);
  v41 = (__m128)cosx;
  v40 = (__m128)sinx;
  v42 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, (__m128)sinx);
  sincosf(x.m128_f32[0], (float *)&v35, (float *)&v34);
  v39 = (__m128)v35;
  x = (__m128)v34;
  sincosf(a4, (float *)&v33, (float *)&v32);
  v4 = (__m128)v33;
  v5 = v39;
  v6 = (__m128)v33;
  v6.m128_f32[0] = *(float *)&v33 * 0.0;
  v7 = (__m128)v32;
  v8 = _mm_unpacklo_ps((__m128)0LL, (__m128)v32);
  v9 = _mm_mul_ps(_mm_shuffle_ps(x, x, 224), v8);
  v10 = _mm_mul_ps(_mm_shuffle_ps(v39, v39, 224), v8);
  v11 = _mm_add_ps(_mm_add_ps(_mm_unpacklo_ps(v39, v6), _mm_unpacklo_ps((__m128)0LL, v10)), v9);
  v5.m128_f32[0] = (float)(v39.m128_f32[0] * *(float *)&v33) + (float)(v9.m128_f32[0] + (float)(*(float *)&v32 * 0.0));
  v12 = (__m128)v32;
  v12.m128_f32[0] = (float)(*(float *)&v32 + 0.0) - (float)(*(float *)&v33 * 0.0);
  v4.m128_f32[0] = (float)(*(float *)&v33 + 0.0) + (float)(*(float *)&v32 * 0.0);
  v13 = 0;
  v14 = _mm_sub_ps(_mm_add_ps(_mm_unpacklo_ps(x, v6), _mm_unpacklo_ps((__m128)0LL, v9)), v10);
  v7.m128_f32[0] = (float)((float)(*(float *)&v32 * 0.0) + v10.m128_f32[0]) - (float)(x.m128_f32[0] * *(float *)&v33);
  v15 = v41;
  v16 = v40;
  v17 = _mm_unpacklo_ps(v41, v40);
  v18 = _mm_unpacklo_ps(v4, v12);
  v19 = 0;
  v19.m128_f32[0] = v12.m128_f32[0];
  v20 = 0;
  v20.m128_f32[0] = v4.m128_f32[0];
  v21 = _mm_shuffle_ps(v20, v19, 65);
  v22 = _mm_mul_ps(_mm_movelh_ps(v19, v18), _mm_shuffle_ps(v17, v17, 64));
  v23 = _mm_shuffle_ps(v14, v14, 208);
  v23.m128_f32[0] = v5.m128_f32[0];
  v24 = v7;
  v24.m128_f32[0] = v7.m128_f32[0] * 0.0;
  v25 = _mm_unpacklo_ps(v42, v5);
  v26 = _mm_mul_ps(_mm_shuffle_ps(v25, v25, 64), _mm_shuffle_ps(v23, _mm_shuffle_ps(v41, v23, 32), 36));
  v27 = _mm_mul_ps(v11, (__m128)0LL);
  v28 = _mm_add_ps(v26, v22);
  v29 = _mm_shuffle_ps(v27, v27, 208);
  v29.m128_f32[0] = v7.m128_f32[0] * 0.0;
  *(__m128 *)&this->elt[0][0] = _mm_add_ps(_mm_shuffle_ps(v29, _mm_shuffle_ps(v24, v29, 32), 36), v28);
  v13.m128_f32[0] = v5.m128_f32[0] * 0.0;
  v30 = _mm_shuffle_ps(v27, _mm_shuffle_ps(v7, v27, 48), 132);
  *(__m128 *)&this->elt[1][1] = _mm_add_ps(
                                  _mm_shuffle_ps(v30, _mm_shuffle_ps(v11, v30, 32), 36),
                                  _mm_add_ps(
                                    _mm_movelh_ps(_mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v14), v13),
                                    _mm_mul_ps(
                                      _mm_shuffle_ps(v16, (__m128)0LL, 64),
                                      _mm_shuffle_ps(v21, _mm_shuffle_ps(v14, v21, 32), 36))));
  this->elt[2][2] = (float)((float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0] * 0.0) + (float)(v4.m128_f32[0] * 0.0))
                  + _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
  return this;
}


// Address: 0x2118300 | Name: _ZN3G3D7Matrix318fromEulerAnglesZYXEfff
G3D::Matrix3 *__fastcall G3D::Matrix3::fromEulerAnglesZYX(G3D::Matrix3 *this, float a2, float a3, float a4)
{
  __m128 v4; // xmm1
  __m128 v5; // xmm2
  __m128 v6; // xmm3
  __m128 v7; // xmm6
  __m128 v8; // xmm11
  __m128 v9; // xmm4
  __m128 v10; // xmm7
  __m128 v11; // xmm5
  __m128 v12; // xmm3
  __m128 v13; // xmm14
  __m128 v14; // xmm7
  __m128 v15; // xmm9
  __m128 v16; // xmm6
  __m128 v17; // xmm13
  __m128 v18; // xmm0
  __m128 v19; // xmm0
  __m128 v20; // xmm12
  __m128 v21; // xmm6
  __m128 v22; // xmm2
  __m128 v23; // xmm10
  __m128 v24; // xmm1
  __m128 v25; // xmm4
  __m128 v26; // xmm2
  __m128 v27; // xmm2
  __m128 v28; // xmm0
  __m128 v29; // xmm6
  __m128 v30; // xmm0
  unsigned int v32; // [rsp+8h] [rbp-70h] BYREF
  unsigned int v33; // [rsp+Ch] [rbp-6Ch] BYREF
  unsigned int v34; // [rsp+10h] [rbp-68h] BYREF
  unsigned int v35; // [rsp+14h] [rbp-64h] BYREF
  unsigned int cosx; // [rsp+18h] [rbp-60h] BYREF
  unsigned int sinx; // [rsp+1Ch] [rbp-5Ch] BYREF
  __m128 x; // [rsp+20h] [rbp-58h]
  __m128 v39; // [rsp+30h] [rbp-48h]
  __m128 v40; // [rsp+40h] [rbp-38h]
  __m128 v41; // [rsp+50h] [rbp-28h]
  __m128 v42; // [rsp+60h] [rbp-18h]

  x.m128_f32[0] = a3;
  sincosf(a2, (float *)&sinx, (float *)&cosx);
  v41 = (__m128)cosx;
  v40 = (__m128)sinx;
  v42 = _mm_xor_ps(_mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0), (__m128)sinx);
  sincosf(x.m128_f32[0], (float *)&v35, (float *)&v34);
  x = (__m128)v35;
  v39 = (__m128)v34;
  sincosf(a4, (float *)&v33, (float *)&v32);
  v4 = (__m128)v33;
  v5 = x;
  v5.m128_f32[0] = (float)(x.m128_f32[0] * 0.0) + (float)(v39.m128_f32[0] + 0.0);
  v6 = v39;
  v6.m128_f32[0] = v39.m128_f32[0] * 0.0;
  v7 = _mm_mul_ps(_mm_unpacklo_ps((__m128)v32, (__m128)v33), (__m128)xmmword_3E99E0);
  v8 = 0;
  v9 = x;
  v8.m128_f32[0] = (float)(0.0 - x.m128_f32[0]) + (float)(v39.m128_f32[0] * 0.0);
  v10 = _mm_unpacklo_ps((__m128)v33, (__m128)v32);
  v11 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v10), _mm_add_ps(_mm_shuffle_ps(v6, v6, 224), v7));
  v12 = 0;
  v4.m128_f32[0] = (float)(*(float *)&v33 * 0.0) + (float)(*(float *)&v32 + 0.0);
  v12.m128_f32[0] = (float)(0.0 - *(float *)&v33) + v7.m128_f32[0];
  v9.m128_f32[0] = x.m128_f32[0] * -0.0;
  v13 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v39, v39, 224), v10), _mm_add_ps(_mm_shuffle_ps(v9, v9, 224), v7));
  v14 = v8;
  v14.m128_f32[0] = v8.m128_f32[0] * 0.0;
  v15 = _mm_shuffle_ps(v11, v11, 229);
  v16 = 0;
  v16.m128_f32[0] = v11.m128_f32[0];
  v17 = v40;
  v18 = _mm_unpacklo_ps(v40, v41);
  v19 = _mm_mul_ps(_mm_shuffle_ps(v18, v18, 20), _mm_shuffle_ps(v16, _mm_unpacklo_ps(v15, v5), 65));
  v20 = v41;
  v21 = _mm_unpacklo_ps(v41, v42);
  v22 = _mm_unpacklo_ps(v5, v4);
  v23 = 0;
  v23.m128_f32[0] = v12.m128_f32[0];
  v24 = _mm_movelh_ps(_mm_unpacklo_ps(v4, v12), v22);
  v25 = 0;
  v26 = _mm_mul_ps(_mm_movelh_ps(v22, v23), _mm_shuffle_ps(v21, v21, 20));
  v21.m128_f32[0] = v26.m128_f32[0] - v19.m128_f32[0];
  v27 = _mm_add_ps(v26, v19);
  v28 = _mm_mul_ps(v13, (__m128)0LL);
  v27.m128_f32[0] = v21.m128_f32[0];
  v29 = _mm_shuffle_ps(v28, v28, 208);
  v29.m128_f32[0] = v8.m128_f32[0] * 0.0;
  *(__m128 *)&this->elt[0][0] = _mm_add_ps(_mm_shuffle_ps(v29, _mm_shuffle_ps(v14, v29, 32), 36), v27);
  v25.m128_f32[0] = v11.m128_f32[0] * 0.0;
  v30 = _mm_shuffle_ps(v28, _mm_shuffle_ps(v8, v28, 48), 132);
  *(__m128 *)&this->elt[1][1] = _mm_add_ps(
                                  _mm_shuffle_ps(v30, _mm_shuffle_ps(v13, v30, 32), 36),
                                  _mm_add_ps(
                                    _mm_shuffle_ps(_mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v11), v25, 20),
                                    _mm_mul_ps(v24, _mm_shuffle_ps(v20, (__m128)0LL, 64))));
  this->elt[2][2] = (float)((float)(v12.m128_f32[0] * 0.0) + (float)(v15.m128_f32[0] * 0.0))
                  + _mm_shuffle_ps(v13, v13, 229).m128_f32[0];
  return this;
}


// Address: 0x2118540 | Name: _ZN3G3D7Matrix311tridiagonalEPfS1_
void __fastcall G3D::Matrix3::tridiagonal(G3D::Matrix3 *this, float *afDiag, float *afSubDiag)
{
  float v3; // xmm0_4
  float v4; // xmm6_4
  float v5; // xmm4_4
  float v6; // xmm1_4
  float v7; // xmm3_4
  float v8; // xmm0_4
  float v9; // xmm2_4
  float v10; // xmm7_4
  float v11; // xmm0_4
  float v12; // xmm5_4

  v3 = this->elt[0][1];
  v4 = this->elt[0][2];
  v5 = this->elt[1][1];
  v6 = this->elt[1][2];
  v7 = this->elt[2][2];
  *afDiag = this->elt[0][0];
  afSubDiag[2] = 0.0;
  if ( fabs(v4) >= 0.000001 )
  {
    v10 = fsqrt((float)(v4 * v4) + (float)(v3 * v3));
    v11 = v3 * (float)(1.0 / v10);
    v9 = (float)(1.0 / v10) * v4;
    v12 = (float)((float)(v7 - v5) * v9) + v6 * (v11 + v11);
    afDiag[1] = v5 + (float)(v9 * v12);
    afDiag[2] = v7 - (float)(v9 * v12);
    *afSubDiag = v10;
    afSubDiag[1] = v6 - (float)(v12 * v11);
    *(_OWORD *)&this->elt[0][0] = 0x3F800000u;
    this->elt[1][1] = v11;
    this->elt[1][2] = v9;
    v8 = -v11;
  }
  else
  {
    afDiag[1] = v5;
    afDiag[2] = v7;
    *afSubDiag = v3;
    afSubDiag[1] = v6;
    v8 = 1.0;
    *(_OWORD *)&this->elt[0][0] = 0x3F800000u;
    *(_QWORD *)&this->elt[1][1] = 1065353216;
    v9 = 0.0;
  }
  this->elt[2][0] = 0.0;
  this->elt[2][1] = v9;
  this->elt[2][2] = v8;
}


// Address: 0x2118660 | Name: _ZN3G3D7Matrix311qLAlgorithmEPfS1_
bool __fastcall G3D::Matrix3::qLAlgorithm(G3D::Matrix3 *this, float *afDiag, float *afSubDiag)
{
  unsigned __int64 v3; // r8
  __m128i si128; // xmm11
  unsigned __int64 v5; // rax
  unsigned int i; // r10d
  __int64 v7; // rcx
  __m128i v8; // xmm1
  double v9; // xmm2_8
  __m128i v10; // xmm0
  double v11; // xmm1_8
  __int64 v12; // r11
  float v13; // xmm2_4
  float v14; // xmm4_4
  __m128 v15; // xmm3
  __m128 v16; // xmm6
  float v17; // xmm5_4
  __m128 v18; // xmm1
  float v19; // xmm4_4
  float v20; // xmm12_4
  float v21; // xmm6_4
  signed __int64 v22; // rbx
  float v23; // xmm0_4
  float v24; // xmm6_4
  float v25; // xmm12_4
  float v26; // xmm6_4
  float v27; // xmm0_4
  float v28; // xmm2_4
  float v29; // xmm1_4
  float v30; // xmm4_4
  float v31; // xmm0_4
  float v32; // xmm1_4
  float v33; // xmm4_4
  float v34; // xmm0_4
  float v35; // xmm1_4
  float v36; // xmm0_4
  float v37; // xmm1_4
  float v38; // xmm0_4
  float v39; // xmm1_4

  v3 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
  while ( 1 )
  {
    v5 = v3++;
    for ( i = 0; i < 0x20; ++i )
    {
      LODWORD(v7) = v5;
      if ( v5 <= 1 )
      {
        v8 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)&afDiag[v5]), si128);
        v9 = (float)(*(float *)_mm_shuffle_epi32(v8, 229).m128i_i32 + *(float *)v8.m128i_i32);
        LODWORD(v7) = v5;
        if ( *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(afSubDiag[v5])), si128).m128i_i32 + v9 != v9 )
        {
          LODWORD(v7) = v3;
          if ( v3 < 2 )
          {
            v10 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)&afDiag[v5 + 1]), si128);
            v11 = (float)(*(float *)_mm_shuffle_epi32(v10, 229).m128i_i32 + *(float *)v10.m128i_i32);
            LODWORD(v7) = v3;
            if ( *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(afSubDiag[v5 + 1])), si128).m128i_i32 + v11 != v11 )
              LODWORD(v7) = v5 + 2;
          }
        }
      }
      v12 = (unsigned int)v7;
      if ( (unsigned int)v7 == v5 )
        break;
      v13 = afDiag[v5];
      v14 = afSubDiag[v5];
      v15 = 0;
      v15.m128_f32[0] = (float)(afDiag[v5 + 1] - v13) / (v14 + v14);
      v16 = 0;
      v16.m128_f32[0] = sqrt((float)(v15.m128_f32[0] * v15.m128_f32[0]) + 1.0);
      v17 = 0.0;
      v18 = _mm_cmplt_ss(v15, (__m128)0LL);
      v19 = (float)(v14
                  / (float)(COERCE_FLOAT(
                              COERCE_UNSIGNED_INT(-v16.m128_f32[0]) & v18.m128_i32[0]
                            | _mm_andnot_ps(v18, v16).m128_u32[0])
                          + v15.m128_f32[0]))
          + (float)(afDiag[(unsigned int)v7] - v13);
      if ( (unsigned int)v7 > v5 )
      {
        v17 = 0.0;
        v7 = (unsigned int)v7;
        v20 = 1.0;
        v21 = 1.0;
        do
        {
          v22 = v7 - 1;
          v23 = afSubDiag[v7 - 1];
          v24 = v21 * v23;
          v25 = v20 * v23;
          if ( COERCE_FLOAT(LODWORD(v24) & si128.m128i_i32[0]) >= COERCE_FLOAT(LODWORD(v19) & si128.m128i_i32[0]) )
          {
            v30 = v19 / v24;
            v31 = sqrt((float)(v30 * v30) + 1.0);
            v29 = v24 * v31;
            v21 = 1.0 / v31;
            v28 = v30 * (float)(1.0 / v31);
          }
          else
          {
            v26 = v24 / v19;
            v27 = sqrt((float)(v26 * v26) + 1.0);
            v28 = 1.0 / v27;
            v21 = v26 * (float)(1.0 / v27);
            v29 = v19 * v27;
          }
          afSubDiag[v7] = v29;
          v32 = afDiag[v7] - v17;
          v33 = v28 * (v25 + v25) + (float)((float)(afDiag[v7 - 1] - v32) * v21);
          v17 = v21 * v33;
          afDiag[v7] = v32 + (float)(v21 * v33);
          v34 = this->elt[0][v7 - 1];
          v35 = this->elt[0][v7];
          this->elt[0][v7] = (float)(v28 * v35) + (float)(v21 * v34);
          this->elt[0][v7 - 1] = (float)(v34 * v28) - (float)(v35 * v21);
          v36 = this->elt[1][v7];
          v37 = this->elt[0][v7 + 2];
          this->elt[1][v7] = (float)(v28 * v36) + (float)(v21 * v37);
          this->elt[0][v7 + 2] = (float)(v37 * v28) - (float)(v36 * v21);
          v38 = this->elt[2][v7];
          v39 = this->elt[1][v7 + 2];
          this->elt[2][v7] = (float)(v28 * v38) + (float)(v21 * v39);
          this->elt[1][v7 + 2] = (float)(v39 * v28) - (float)(v38 * v21);
          v19 = (float)(v33 * v28) - v25;
          --v7;
          v20 = v28;
        }
        while ( v22 > (__int64)v5 );
        v13 = afDiag[v5];
      }
      afDiag[v5] = v13 - v17;
      afSubDiag[v5] = v19;
      afSubDiag[v12] = 0.0;
    }
    if ( i == 32 )
      break;
    if ( v3 > 2 )
      return 1;
  }
  return 0;
}


// Address: 0x21189b0 | Name: _ZNK3G3D7Matrix319eigenSolveSymmetricEPfPNS_7Vector3E
void __fastcall G3D::Matrix3::eigenSolveSymmetric(
        const G3D::Matrix3 *this,
        float *afEigenvalue,
        G3D::Vector3 *akEigenvector)
{
  __int128 v4; // xmm0
  float v5; // xmm4_4
  float v6; // xmm1_4
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm7_4
  float v10; // xmm5_4
  float v11; // r10d
  float v12; // r9d
  float v13; // r8d
  float v14; // esi
  float v15; // edi
  float v16; // eax
  float v17; // ecx
  float v18; // edx
  float v19; // ebx
  G3D::Matrix3 v20; // [rsp+0h] [rbp-48h] BYREF
  float v21; // [rsp+2Ch] [rbp-1Ch] BYREF
  float v22; // [rsp+30h] [rbp-18h]
  int v23; // [rsp+34h] [rbp-14h]

  v20.elt[2][2] = this->elt[2][2];
  v4 = *(_OWORD *)&this->elt[0][0];
  *(_OWORD *)&v20.elt[1][1] = *(_OWORD *)&this->elt[1][1];
  v5 = v20.elt[1][1];
  v6 = v20.elt[1][2];
  v7 = v20.elt[2][2];
  *(_DWORD *)afEigenvalue = v4;
  v23 = 0;
  if ( fabs(*((float *)&v4 + 2)) >= 0.000001 )
  {
    v9 = fsqrt((float)(*((float *)&v4 + 2) * *((float *)&v4 + 2)) + (float)(*((float *)&v4 + 1) * *((float *)&v4 + 1)));
    *(float *)&v4 = *((float *)&v4 + 1) * (float)(1.0 / v9);
    v8 = (float)(1.0 / v9) * *((float *)&v4 + 2);
    v10 = (float)((float)(v7 - v5) * v8) + v6 * (*(float *)&v4 + *(float *)&v4);
    afEigenvalue[1] = v5 + (float)(v8 * v10);
    afEigenvalue[2] = v7 - (float)(v8 * v10);
    v21 = v9;
    v22 = v6 - (float)(v10 * *(float *)&v4);
    *(_OWORD *)&v20.elt[0][0] = 0x3F800000u;
    v20.elt[1][1] = *(float *)&v4;
    v20.elt[1][2] = v8;
    *(float *)&v4 = -*(float *)&v4;
  }
  else
  {
    afEigenvalue[1] = v5;
    afEigenvalue[2] = v7;
    v21 = *((float *)&v4 + 1);
    v22 = v6;
    LODWORD(v4) = 1065353216;
    *(_OWORD *)&v20.elt[0][0] = 0x3F800000u;
    *(_QWORD *)&v20.elt[1][1] = 1065353216;
    v8 = 0.0;
  }
  v20.elt[2][0] = 0.0;
  *(_QWORD *)&v20.elt[2][1] = __PAIR64__(v4, LODWORD(v8));
  G3D::Matrix3::qLAlgorithm(&v20, afEigenvalue, &v21);
  v11 = v20.elt[0][0];
  akEigenvector->x = v20.elt[0][0];
  v12 = v20.elt[1][0];
  akEigenvector->y = v20.elt[1][0];
  v13 = v20.elt[2][0];
  akEigenvector->z = v20.elt[2][0];
  v14 = v20.elt[0][1];
  akEigenvector[1].x = v20.elt[0][1];
  v15 = v20.elt[1][1];
  akEigenvector[1].y = v20.elt[1][1];
  v16 = v20.elt[2][1];
  akEigenvector[1].z = v20.elt[2][1];
  v17 = v20.elt[0][2];
  akEigenvector[2].x = v20.elt[0][2];
  v18 = v20.elt[1][2];
  akEigenvector[2].y = v20.elt[1][2];
  v19 = v20.elt[2][2];
  akEigenvector[2].z = v20.elt[2][2];
  if ( (float)((float)(v13 * (float)((float)(v14 * v18) - (float)(v15 * v17)))
             + (float)((float)(v12 * (float)((float)(v16 * v17) - (float)(v19 * v14)))
                     + (float)(v11 * (float)((float)(v15 * v19) - (float)(v16 * v18))))) < 0.0 )
  {
    akEigenvector[2].x = -v17;
    akEigenvector[2].y = -v18;
    akEigenvector[2].z = -v19;
  }
}


// Address: 0x2118bf0 | Name: _ZN3G3D7Matrix313tensorProductERKNS_7Vector3ES3_RS0_
void __fastcall G3D::Matrix3::tensorProduct(const G3D::Vector3 *rkU, const G3D::Vector3 *rkV, G3D::Matrix3 *rkProduct)
{
  rkProduct->elt[0][0] = rkU->x * rkV->x;
  rkProduct->elt[0][1] = rkU->x * rkV->y;
  rkProduct->elt[0][2] = rkU->x * rkV->z;
  rkProduct->elt[1][0] = rkU->y * rkV->x;
  rkProduct->elt[1][1] = rkU->y * rkV->y;
  rkProduct->elt[1][2] = rkU->y * rkV->z;
  rkProduct->elt[2][0] = rkU->z * rkV->x;
  rkProduct->elt[2][1] = rkU->z * rkV->y;
  rkProduct->elt[2][2] = rkU->z * rkV->z;
}


// Address: 0x2118c80 | Name: _ZN3G3D7Matrix34_mulERKS0_S2_RS0_
void __fastcall G3D::Matrix3::_mul(const G3D::Matrix3 *A, const G3D::Matrix3 *B, G3D::Matrix3 *out)
{
  out->elt[0][0] = (float)(A->elt[0][2] * B->elt[2][0])
                 + (float)((float)(A->elt[0][1] * B->elt[1][0]) + (float)(A->elt[0][0] * B->elt[0][0]));
  out->elt[0][1] = (float)(A->elt[0][2] * B->elt[2][1])
                 + (float)((float)(A->elt[0][1] * B->elt[1][1]) + (float)(A->elt[0][0] * B->elt[0][1]));
  out->elt[0][2] = (float)(A->elt[0][2] * B->elt[2][2])
                 + (float)((float)(A->elt[0][1] * B->elt[1][2]) + (float)(A->elt[0][0] * B->elt[0][2]));
  out->elt[1][0] = (float)(A->elt[1][2] * B->elt[2][0])
                 + (float)((float)(A->elt[1][1] * B->elt[1][0]) + (float)(A->elt[1][0] * B->elt[0][0]));
  out->elt[1][1] = (float)(A->elt[1][2] * B->elt[2][1])
                 + (float)((float)(A->elt[1][1] * B->elt[1][1]) + (float)(A->elt[1][0] * B->elt[0][1]));
  out->elt[1][2] = (float)(A->elt[1][2] * B->elt[2][2])
                 + (float)((float)(A->elt[1][1] * B->elt[1][2]) + (float)(A->elt[1][0] * B->elt[0][2]));
  out->elt[2][0] = (float)(A->elt[2][2] * B->elt[2][0])
                 + (float)((float)(A->elt[2][1] * B->elt[1][0]) + (float)(A->elt[2][0] * B->elt[0][0]));
  out->elt[2][1] = (float)(A->elt[2][2] * B->elt[2][1])
                 + (float)((float)(A->elt[2][1] * B->elt[1][1]) + (float)(A->elt[2][0] * B->elt[0][1]));
  out->elt[2][2] = (float)(A->elt[2][2] * B->elt[2][2])
                 + (float)((float)(A->elt[2][1] * B->elt[1][2]) + (float)(A->elt[2][0] * B->elt[0][2]));
}


// Address: 0x2118e00 | Name: _ZN3G3D7Matrix310_transposeERKS0_RS0_
void __fastcall G3D::Matrix3::_transpose(const G3D::Matrix3 *A, G3D::Matrix3 *out)
{
  out->elt[0][0] = A->elt[0][0];
  out->elt[0][1] = A->elt[1][0];
  out->elt[0][2] = A->elt[2][0];
  out->elt[1][0] = A->elt[0][1];
  out->elt[1][1] = A->elt[1][1];
  out->elt[1][2] = A->elt[2][1];
  out->elt[2][0] = A->elt[0][2];
  out->elt[2][1] = A->elt[1][2];
  out->elt[2][2] = A->elt[2][2];
}


// Address: 0x2118e40 | Name: _ZNK3G3D7Matrix38toStringEv
G3D::Matrix3 *__fastcall G3D::Matrix3::toString(G3D::Matrix3 *this, float *a2)
{
  RBX::format(
    (RBX *)this,
    "[%g, %g, %g; %g, %g, %g; %g, %g, %g]",
    *a2,
    a2[1],
    a2[2],
    a2[3],
    a2[4],
    a2[5],
    a2[6],
    a2[7],
    a2[8]);
  return this;
}


// Address: 0x2118ec0 | Name: _ZN3G3DlsERNSt3__113basic_ostreamIcNS0_11char_traitsIcEEEERKNS_7Matrix3E
std::ostream *__fastcall G3D::operator<<(std::ostream *os, const G3D::Matrix3 *v)
{
  const char *p_str; // rsi
  size_t v3; // rdx
  std::ostream *v4; // rbx
  unsigned __int8 v6; // [rsp+8h] [rbp-20h] BYREF
  char __str; // [rsp+9h] [rbp-1Fh] BYREF
  size_t v8; // [rsp+10h] [rbp-18h]
  void *ptr; // [rsp+18h] [rbp-10h]

  RBX::format(
    (RBX *)&v6,
    "[%g, %g, %g; %g, %g, %g; %g, %g, %g]",
    v->elt[0][0],
    v->elt[0][1],
    v->elt[0][2],
    v->elt[1][0],
    v->elt[1][1],
    v->elt[1][2],
    v->elt[2][0],
    v->elt[2][1],
    v->elt[2][2]);
  if ( (v6 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v3 = v8;
  }
  else
  {
    v3 = (unsigned __int64)v6 >> 1;
    p_str = &__str;
  }
  v4 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)os, p_str, v3);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  return v4;
}


