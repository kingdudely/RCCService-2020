// Address: 0x2118fa0 | Name: _ZN3G3D7Matrix48identityEv
const G3D::Matrix4 *__cdecl G3D::Matrix4::identity()
{
  if ( !(_BYTE)byte_2AD5CA0 && __cxa_guard_acquire(&byte_2AD5CA0) )
  {
    stru_2AD5C60.elt[0][0] = 1.0;
    *(_OWORD *)&stru_2AD5C60.elt[0][1] = 0;
    stru_2AD5C60.elt[1][1] = 1.0;
    *(_OWORD *)&stru_2AD5C60.elt[1][2] = 0;
    stru_2AD5C60.elt[2][2] = 1.0;
    *(_OWORD *)&stru_2AD5C60.elt[2][3] = 0;
    stru_2AD5C60.elt[3][3] = 1.0;
    __cxa_guard_release(&byte_2AD5CA0);
  }
  return &stru_2AD5C60;
}


// Address: 0x2119020 | Name: _ZN3G3D7Matrix44zeroEv
const G3D::Matrix4 *__cdecl G3D::Matrix4::zero()
{
  if ( !(_BYTE)byte_2AD5CE8 && __cxa_guard_acquire(&byte_2AD5CE8) )
  {
    *(_OWORD *)&stru_2AD5CA8.elt[3][0] = 0;
    *(_OWORD *)&stru_2AD5CA8.elt[2][0] = 0;
    *(_OWORD *)&stru_2AD5CA8.elt[1][0] = 0;
    *(_OWORD *)&stru_2AD5CA8.elt[0][0] = 0;
    __cxa_guard_release(&byte_2AD5CE8);
  }
  return &stru_2AD5CA8;
}


// Address: 0x2119080 | Name: _ZN3G3D7Matrix4C2ERKNS_15CoordinateFrameE
void __fastcall G3D::Matrix4::Matrix4(G3D::Matrix4 *this, const G3D::CoordinateFrame *cframe)
{
  *(_QWORD *)&this->elt[0][0] = *(_QWORD *)&cframe->rotation.elt[0][0];
  this->elt[0][2] = cframe->rotation.elt[0][2];
  this->elt[0][3] = cframe->translation.x;
  *(_QWORD *)&this->elt[1][0] = *(_QWORD *)&cframe->rotation.elt[1][0];
  this->elt[1][2] = cframe->rotation.elt[1][2];
  this->elt[1][3] = cframe->translation.y;
  *(_QWORD *)&this->elt[2][0] = *(_QWORD *)&cframe->rotation.elt[2][0];
  this->elt[2][2] = cframe->rotation.elt[2][2];
  this->elt[2][3] = cframe->translation.z;
  *(_OWORD *)&this->elt[3][0] = xmmword_3EA480;
}


// Address: 0x21190e0 | Name: _ZN3G3D7Matrix4C2ERKNS_7Matrix3ERKNS_7Vector3E
void __fastcall G3D::Matrix4::Matrix4(G3D::Matrix4 *this, const G3D::Matrix3 *upper3x3, const G3D::Vector3 *lastCol)
{
  *(_QWORD *)&this->elt[0][0] = *(_QWORD *)&upper3x3->elt[0][0];
  this->elt[0][2] = upper3x3->elt[0][2];
  this->elt[0][3] = lastCol->x;
  *(_QWORD *)&this->elt[1][0] = *(_QWORD *)&upper3x3->elt[1][0];
  this->elt[1][2] = upper3x3->elt[1][2];
  this->elt[1][3] = lastCol->y;
  *(_QWORD *)&this->elt[2][0] = *(_QWORD *)&upper3x3->elt[2][0];
  this->elt[2][2] = upper3x3->elt[2][2];
  this->elt[2][3] = lastCol->z;
  *(_OWORD *)&this->elt[3][0] = xmmword_3EA480;
}


// Address: 0x2119140 | Name: _ZNK3G3D7Matrix48upper3x3Ev
G3D::Matrix3 *__fastcall G3D::Matrix4::upper3x3(G3D::Matrix3 *__return_ptr retstr, const G3D::Matrix4 *this)
{
  G3D::Matrix3::Matrix3(
    retstr,
    this->elt[0][0],
    this->elt[0][1],
    this->elt[0][2],
    this->elt[1][0],
    this->elt[1][1],
    this->elt[1][2],
    this->elt[2][0],
    this->elt[2][1],
    this->elt[2][2]);
  return retstr;
}


// Address: 0x2119270 | Name: _ZN3G3D7Matrix420orthogonalProjectionEfffffff
G3D::Matrix4 *__fastcall G3D::Matrix4::orthogonalProjection(
        G3D::Matrix4 *this,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  this->elt[0][0] = 2.0 / (float)(a3 - a2);
  *(_QWORD *)&this->elt[0][1] = 0;
  this->elt[0][3] = (float)-(float)(a2 + a3) / (float)(a3 - a2);
  this->elt[1][0] = 0.0;
  this->elt[1][1] = (float)(2.0 / (float)(a5 - a4)) * a8;
  this->elt[1][2] = 0.0;
  this->elt[1][3] = (float)((float)-(float)(a4 + a5) / (float)(a5 - a4)) * a8;
  *(_QWORD *)&this->elt[2][0] = 0;
  this->elt[2][2] = -2.0 / (float)(a7 - a6);
  this->elt[2][3] = (float)-(float)(a6 + a7) / (float)(a7 - a6);
  *(_OWORD *)&this->elt[3][0] = xmmword_3EA480;
  return this;
}


// Address: 0x2119330 | Name: _ZN3G3D7Matrix421perspectiveProjectionEfffffff
G3D::Matrix4 *__fastcall G3D::Matrix4::perspectiveProjection(
        G3D::Matrix4 *this,
        float a2,
        float a3,
        float a4,
        float a5,
        __m128 a6,
        __m128 a7,
        float a8)
{
  float v8; // xmm6_4
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm3
  __m128 v12; // xmm2
  __m128 v13; // xmm1
  __m128 v14; // xmm0
  __m128 v15; // xmm1
  float v17; // [rsp+4h] [rbp-54h]
  float v19; // [rsp+Ch] [rbp-4Ch]
  float v22; // [rsp+30h] [rbp-28h]

  v22 = (float)(a6.m128_f32[0] + a6.m128_f32[0]) / (float)(a3 - a2);
  v8 = (float)(a6.m128_f32[0] + a6.m128_f32[0]) / (float)(a5 - a4);
  v17 = (float)(a2 + a3) / (float)(a3 - a2);
  v19 = (float)(a4 + a5) / (float)(a5 - a4);
  if ( a7.m128_f32[0] >= G3D::finf() )
  {
    v15 = a6;
    v15.m128_f32[0] = a6.m128_f32[0] * -2.0;
    v14 = _mm_unpacklo_ps((__m128)xmmword_3E4E60, v15);
  }
  else
  {
    v9 = a7;
    v9.m128_f32[0] = a7.m128_f32[0] - a6.m128_f32[0];
    v10 = a7;
    v10.m128_f32[0] = a7.m128_f32[0] + a7.m128_f32[0];
    v11 = _mm_unpacklo_ps(a7, a6);
    v12 = _mm_unpacklo_ps(a6, v10);
    v13 = _mm_add_ps(v12, v11);
    v14 = _mm_div_ps(
            _mm_xor_ps(
              _mm_shuffle_ps(_mm_shuffle_ps(_mm_mul_ps(v12, v11), v13, 1), v13, 226),
              *(__m128 *)&stru_3E4970.x),
            _mm_shuffle_ps(v9, v9, 224));
  }
  *(_QWORD *)&this->elt[0][0] = LODWORD(v22);
  this->elt[0][2] = v17;
  *(_QWORD *)&this->elt[0][3] = 0;
  this->elt[1][1] = v8 * a8;
  this->elt[1][2] = v19 * a8;
  *(_QWORD *)&this->elt[1][3] = 0;
  this->elt[2][1] = 0.0;
  LODWORD(this->elt[2][2]) = v14.m128_i32[0];
  LODWORD(this->elt[2][3]) = _mm_shuffle_ps(v14, v14, 229).m128_u32[0];
  *(_OWORD *)&this->elt[3][0] = xmmword_3E4A60;
  return this;
}


// Address: 0x2119470 | Name: _ZNK3G3D7Matrix434getPerspectiveProjectionParametersERfS1_S1_S1_S1_S1_f
void __fastcall G3D::Matrix4::getPerspectiveProjectionParameters(
        const G3D::Matrix4 *this,
        float *left,
        float *right,
        float *bottom,
        float *top,
        float *nearval,
        float upDirection,
        float *farval)
{
  float v12; // xmm7_4
  float v13; // xmm6_4
  float v14; // xmm5_4
  float v15; // xmm4_4
  float v16; // xmm0_4
  float v17; // xmm3_4
  float v18; // xmm0_4
  float v19; // xmm1_4
  float v20; // xmm0_4
  float v21; // xmm2_4
  float v22; // xmm3_4
  float v23; // xmm6_4
  float v24; // xmm4_4
  float v25; // [rsp+10h] [rbp-38h]
  float v26; // [rsp+14h] [rbp-34h]

  v12 = this->elt[0][0];
  v13 = this->elt[0][2];
  v14 = this->elt[1][1] * upDirection;
  v15 = upDirection * this->elt[1][2];
  v16 = this->elt[2][2];
  v17 = this->elt[2][3];
  if ( v16 == -1.0 )
  {
    v26 = v15;
    v25 = v14;
    v18 = G3D::finf();
    v14 = v25;
    v15 = v26;
    *farval = v18;
    v19 = v17 * -0.5;
    *nearval = v17 * -0.5;
  }
  else
  {
    v20 = v16 + 1.0;
    v21 = this->elt[2][2] + -1.0;
    v22 = (float)(v17 * (float)((float)(v21 / v20) + -1.0)) / (float)((float)(v21 * -2.0) / v20);
    *nearval = v22;
    *farval = v22 * (float)(v21 / v20);
    v19 = *nearval;
  }
  v23 = (float)((float)(v13 + -1.0) * v19) / v12;
  *left = v23;
  *right = (float)((float)(*nearval + *nearval) / v12) + v23;
  v24 = (float)((float)(v15 + -1.0) * *nearval) / v14;
  *bottom = v24;
  *top = (float)((float)(*nearval + *nearval) / v14) + v24;
}


// Address: 0x21195d0 | Name: _ZN3G3D7Matrix4C2Effffffffffffffff
void __fastcall G3D::Matrix4::Matrix4(
        G3D::Matrix4 *this,
        float a2,
        float r1c1,
        float r1c2,
        float r1c3,
        float r1c4,
        float r2c1,
        float r2c2,
        float r2c3,
        float r3c1,
        float r3c2,
        float r3c3,
        float r3c4,
        float r4c1,
        float r4c2,
        float r4c3,
        float r4c4)
{
  this->elt[0][0] = a2;
  this->elt[0][1] = r1c1;
  this->elt[0][2] = r1c2;
  this->elt[0][3] = r1c3;
  this->elt[1][0] = r1c4;
  this->elt[1][1] = r2c1;
  this->elt[1][2] = r2c2;
  this->elt[1][3] = r2c3;
  this->elt[2][0] = r3c1;
  this->elt[2][1] = r3c2;
  this->elt[2][2] = r3c3;
  this->elt[2][3] = r3c4;
  this->elt[3][0] = r4c1;
  this->elt[3][1] = r4c2;
  this->elt[3][2] = r4c3;
  this->elt[3][3] = r4c4;
}


// Address: 0x2119660 | Name: _ZN3G3D7Matrix4C2EPKf
void __fastcall G3D::Matrix4::Matrix4(G3D::Matrix4 *this, const float *init)
{
  *this = *(G3D::Matrix4 *)init;
}


// Address: 0x21196c0 | Name: _ZN3G3D7Matrix4C2EPKd
void __fastcall G3D::Matrix4::Matrix4(G3D::Matrix4 *this, const double *init)
{
  *(__m128d *)&this->elt[0][0] = _mm_unpacklo_pd(
                                   (__m128d)_mm_cvtpd_ps(*(__m128d *)init),
                                   (__m128d)_mm_cvtpd_ps(*(__m128d *)(init + 2)));
  *(__m128d *)&this->elt[1][0] = _mm_unpacklo_pd(
                                   (__m128d)_mm_cvtpd_ps(*(__m128d *)(init + 4)),
                                   (__m128d)_mm_cvtpd_ps(*(__m128d *)(init + 6)));
  *(__m128d *)&this->elt[2][0] = _mm_unpacklo_pd(
                                   (__m128d)_mm_cvtpd_ps(*(__m128d *)(init + 8)),
                                   (__m128d)_mm_cvtpd_ps(*(__m128d *)(init + 10)));
  *(__m128d *)&this->elt[3][0] = _mm_unpacklo_pd(
                                   (__m128d)_mm_cvtpd_ps(*(__m128d *)(init + 12)),
                                   (__m128d)_mm_cvtpd_ps(*(__m128d *)(init + 14)));
}


// Address: 0x2119730 | Name: _ZN3G3D7Matrix4C2Ev
void __fastcall G3D::Matrix4::Matrix4(G3D::Matrix4 *this)
{
  *(_OWORD *)&this->elt[3][0] = 0;
  *(_OWORD *)&this->elt[2][0] = 0;
  *(_OWORD *)&this->elt[1][0] = 0;
  *(_OWORD *)&this->elt[0][0] = 0;
}


// Address: 0x2119750 | Name: _ZN3G3D7Matrix46setRowEiRKNS_7Vector4E
void __fastcall G3D::Matrix4::setRow(G3D::Matrix4 *this, int r, const G3D::Vector4 *v)
{
  *(G3D::Vector4 *)&this->elt[r][0] = *v;
}


// Address: 0x2119780 | Name: _ZN3G3D7Matrix49setColumnEiRKNS_7Vector4E
void __fastcall G3D::Matrix4::setColumn(G3D::Matrix4 *this, int c, const G3D::Vector4 *v)
{
  this->elt[0][c] = v->x;
  this->elt[1][c] = v->y;
  this->elt[2][c] = v->z;
  this->elt[3][c] = v->w;
}


// Address: 0x21197a0 | Name: _ZNK3G3D7Matrix43rowEi
const G3D::Vector4 *__fastcall G3D::Matrix4::row(const G3D::Matrix4 *this, int r)
{
  return (const G3D::Vector4 *)this->elt[r];
}


// Address: 0x21197b0 | Name: _ZNK3G3D7Matrix46columnEi
G3D::Vector4 __fastcall G3D::Matrix4::column(const G3D::Matrix4 *this, int c)
{
  __int64 v4; // [rsp+0h] [rbp-10h]
  __int64 v5; // [rsp+8h] [rbp-8h]
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  *(float *)&v4 = this->elt[0][c];
  HIDWORD(v4) = LODWORD(this->elt[1][c]);
  *(float *)&v5 = this->elt[2][c];
  HIDWORD(v5) = LODWORD(this->elt[3][c]);
  *(_QWORD *)&result.x = v4;
  *(_QWORD *)&result.z = v5;
  return result;
}


// Address: 0x21197e0 | Name: _ZNK3G3D7Matrix4mlERKS0_
G3D::Matrix4 *__fastcall G3D::Matrix4::operator*(
        G3D::Matrix4 *__return_ptr retstr,
        const G3D::Matrix4 *this,
        const G3D::Matrix4 *other)
{
  __m128 v3; // xmm9
  __m128 v4; // xmm2
  __m128 v5; // xmm3
  __m128 v6; // xmm11
  __m128 v7; // xmm10
  __m128 v8; // xmm8
  __m128 v9; // xmm9
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  __m128 v12; // xmm4
  __m128 v13; // xmm2
  __m128 v14; // xmm3
  __m128 v15; // xmm6
  __m128 v16; // xmm0
  __m128 v17; // xmm4
  __m128 v18; // xmm7
  __m128 v19; // xmm5
  __m128 v20; // xmm0

  *(_OWORD *)&retstr->elt[3][0] = 0;
  *(_OWORD *)&retstr->elt[2][0] = 0;
  *(_OWORD *)&retstr->elt[1][0] = 0;
  *(_OWORD *)&retstr->elt[0][0] = 0;
  v3 = *(__m128 *)&retstr->elt[1][0];
  v4 = *(__m128 *)&retstr->elt[2][0];
  v5 = *(__m128 *)&retstr->elt[3][0];
  v6 = _mm_shuffle_ps(_mm_unpacklo_ps(*(__m128 *)&retstr->elt[0][0], v3), _mm_shuffle_ps(v5, v4, 0), 36);
  v7 = _mm_shuffle_ps(_mm_shuffle_ps(v3, *(__m128 *)&retstr->elt[0][0], 17), _mm_unpacklo_ps(v4, v5), 226);
  v8 = _mm_shuffle_ps(_mm_unpackhi_ps(*(__m128 *)&retstr->elt[0][0], v3), _mm_shuffle_ps(v5, v4, 34), 36);
  v9 = _mm_shuffle_ps(_mm_shuffle_ps(v3, *(__m128 *)&retstr->elt[0][0], 51), _mm_unpackhi_ps(v4, v5), 226);
  v10 = *(__m128 *)&this->elt[1][0];
  v11 = *(__m128 *)&this->elt[2][0];
  v12 = *(__m128 *)&this->elt[3][0];
  v13 = _mm_shuffle_ps(_mm_unpacklo_ps(*(__m128 *)&this->elt[0][0], v10), _mm_shuffle_ps(v12, v11, 0), 36);
  v14 = _mm_shuffle_ps(_mm_shuffle_ps(v10, *(__m128 *)&this->elt[0][0], 17), _mm_unpacklo_ps(v11, v12), 226);
  v15 = _mm_shuffle_ps(_mm_unpackhi_ps(*(__m128 *)&this->elt[0][0], v10), _mm_shuffle_ps(v12, v11, 34), 36);
  v16 = _mm_shuffle_ps(_mm_shuffle_ps(v10, *(__m128 *)&this->elt[0][0], 51), _mm_unpackhi_ps(v11, v12), 226);
  v17 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(other->elt[3][0]), (__m128)LODWORD(other->elt[3][0]), 0), v16),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(other->elt[2][0]), (__m128)LODWORD(other->elt[2][0]), 0), v15),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(other->elt[1][0]), (__m128)LODWORD(other->elt[1][0]), 0), v14),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(other->elt[0][0]), (__m128)LODWORD(other->elt[0][0]), 0), v13),
                v6))));
  v18 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(other->elt[3][1]), (__m128)LODWORD(other->elt[3][1]), 0), v16),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(other->elt[2][1]), (__m128)LODWORD(other->elt[2][1]), 0), v15),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(other->elt[1][1]), (__m128)LODWORD(other->elt[1][1]), 0), v14),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(other->elt[0][1]), (__m128)LODWORD(other->elt[0][1]), 0), v13),
                v7))));
  v19 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(other->elt[3][2]), (__m128)LODWORD(other->elt[3][2]), 0), v16),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(other->elt[2][2]), (__m128)LODWORD(other->elt[2][2]), 0), v15),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(other->elt[1][2]), (__m128)LODWORD(other->elt[1][2]), 0), v14),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(other->elt[0][2]), (__m128)LODWORD(other->elt[0][2]), 0), v13),
                v8))));
  v20 = _mm_add_ps(
          _mm_mul_ps(v16, _mm_shuffle_ps((__m128)LODWORD(other->elt[3][3]), (__m128)LODWORD(other->elt[3][3]), 0)),
          _mm_add_ps(
            _mm_mul_ps(v15, _mm_shuffle_ps((__m128)LODWORD(other->elt[2][3]), (__m128)LODWORD(other->elt[2][3]), 0)),
            _mm_add_ps(
              _mm_mul_ps(v14, _mm_shuffle_ps((__m128)LODWORD(other->elt[1][3]), (__m128)LODWORD(other->elt[1][3]), 0)),
              _mm_add_ps(
                _mm_mul_ps(v13, _mm_shuffle_ps((__m128)LODWORD(other->elt[0][3]), (__m128)LODWORD(other->elt[0][3]), 0)),
                v9))));
  *(__m128 *)&retstr->elt[3][0] = _mm_shuffle_ps(_mm_shuffle_ps(v18, v17, 51), _mm_unpackhi_ps(v19, v20), 226);
  *(__m128 *)&retstr->elt[2][0] = _mm_shuffle_ps(_mm_unpackhi_ps(v17, v18), _mm_shuffle_ps(v20, v19, 34), 36);
  *(__m128 *)&retstr->elt[1][0] = _mm_shuffle_ps(_mm_shuffle_ps(v18, v17, 17), _mm_unpacklo_ps(v19, v20), 226);
  *(__m128 *)&retstr->elt[0][0] = _mm_shuffle_ps(_mm_unpacklo_ps(v17, v18), _mm_shuffle_ps(v20, v19, 0), 36);
  return retstr;
}


// Address: 0x21199e0 | Name: _ZNK3G3D7Matrix4mlEf
__m128 *__fastcall G3D::Matrix4::operator*(__m128 *a1, __m128 *a2, __m128 a3)
{
  __m128 v3; // xmm0

  v3 = _mm_shuffle_ps(a3, a3, 0);
  *a1 = _mm_mul_ps(*a2, v3);
  a1[1] = _mm_mul_ps(a2[1], v3);
  a1[2] = _mm_mul_ps(a2[2], v3);
  a1[3] = _mm_mul_ps(a2[3], v3);
  return a1;
}


// Address: 0x2119a20 | Name: _ZNK3G3D7Matrix47homoMulERKNS_7Vector3Ef
__m128 __fastcall G3D::Matrix4::homoMul(const G3D::Matrix4 *this, const G3D::Vector3 *v, __m128 a3, float w)
{
  __m128 v4; // xmm4
  __m128 v5; // xmm10
  __m128 v6; // xmm9
  __m128 v7; // xmm0
  __m128 v8; // xmm2
  G3D::Vector4 v10; // [rsp+8h] [rbp-10h] BYREF

  v4 = _mm_shuffle_ps((__m128)LODWORD(v->x), (__m128)LODWORD(v->x), 224);
  v5 = _mm_shuffle_ps((__m128)LODWORD(v->y), (__m128)LODWORD(v->y), 224);
  v6 = _mm_shuffle_ps((__m128)LODWORD(v->z), (__m128)LODWORD(v->z), 224);
  v7 = _mm_shuffle_ps(a3, a3, 224);
  v10 = (G3D::Vector4)_mm_movelh_ps(
                        _mm_add_ps(
                          _mm_mul_ps(
                            _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][3]), (__m128)LODWORD(this->elt[1][3])),
                            v7),
                          _mm_add_ps(
                            _mm_mul_ps(
                              _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][2]), (__m128)LODWORD(this->elt[1][2])),
                              v6),
                            _mm_add_ps(
                              _mm_mul_ps(
                                _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][1]), (__m128)LODWORD(this->elt[1][1])),
                                v5),
                              _mm_add_ps(
                                _mm_mul_ps(
                                  _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][0]), (__m128)LODWORD(this->elt[1][0])),
                                  v4),
                                (__m128)0LL)))),
                        _mm_add_ps(
                          _mm_mul_ps(
                            _mm_unpacklo_ps((__m128)LODWORD(this->elt[2][3]), (__m128)LODWORD(this->elt[3][3])),
                            v7),
                          _mm_add_ps(
                            _mm_mul_ps(
                              _mm_unpacklo_ps((__m128)LODWORD(this->elt[2][2]), (__m128)LODWORD(this->elt[3][2])),
                              v6),
                            _mm_add_ps(
                              _mm_mul_ps(
                                _mm_unpacklo_ps((__m128)LODWORD(this->elt[2][1]), (__m128)LODWORD(this->elt[3][1])),
                                v5),
                              _mm_add_ps(
                                _mm_mul_ps(
                                  _mm_unpacklo_ps((__m128)LODWORD(this->elt[2][0]), (__m128)LODWORD(this->elt[3][0])),
                                  v4),
                                (__m128)0LL)))));
  v7.m128_u64[0] = (unsigned __int64)G3D::Vector4::xyz(&v10);
  v8 = (__m128)0x3F800000u;
  v8.m128_f32[0] = 1.0 / v10.w;
  return _mm_mul_ps(v7, _mm_shuffle_ps(v8, v8, 224));
}


// Address: 0x2119b20 | Name: _ZNK3G3D7Matrix4mlERKNS_7Vector4E
G3D::Vector4 __fastcall G3D::Matrix4::operator*(const G3D::Matrix4 *this, const G3D::Vector4 *vector)
{
  __m128 v2; // xmm0
  G3D::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v2 = _mm_add_ps(
         _mm_mul_ps(
           _mm_shuffle_ps((__m128)LODWORD(vector->w), (__m128)LODWORD(vector->w), 0),
           _mm_movelh_ps(
             _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][3]), (__m128)LODWORD(this->elt[1][3])),
             _mm_unpacklo_ps((__m128)LODWORD(this->elt[2][3]), (__m128)LODWORD(this->elt[3][3])))),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps((__m128)LODWORD(vector->z), (__m128)LODWORD(vector->z), 0),
             _mm_movelh_ps(
               _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][2]), (__m128)LODWORD(this->elt[1][2])),
               _mm_unpacklo_ps((__m128)LODWORD(this->elt[2][2]), (__m128)LODWORD(this->elt[3][2])))),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)LODWORD(vector->y), (__m128)LODWORD(vector->y), 0),
               _mm_movelh_ps(
                 _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][1]), (__m128)LODWORD(this->elt[1][1])),
                 _mm_unpacklo_ps((__m128)LODWORD(this->elt[2][1]), (__m128)LODWORD(this->elt[3][1])))),
             _mm_add_ps(
               (__m128)0LL,
               _mm_mul_ps(
                 _mm_shuffle_ps((__m128)LODWORD(vector->x), (__m128)LODWORD(vector->x), 0),
                 _mm_movelh_ps(
                   _mm_unpacklo_ps((__m128)LODWORD(this->elt[0][0]), (__m128)LODWORD(this->elt[1][0])),
                   _mm_unpacklo_ps((__m128)LODWORD(this->elt[2][0]), (__m128)LODWORD(this->elt[3][0]))))))));
  *(_QWORD *)&result.z = v2.m128_u64[1];
  result.x = v2.m128_f32[0];
  result.y = v2.m128_f32[1];
  return result;
}


// Address: 0x2119bf0 | Name: _ZNK3G3D7Matrix49transposeEv
G3D::Matrix4 *__fastcall G3D::Matrix4::transpose(G3D::Matrix4 *__return_ptr retstr, const G3D::Matrix4 *this)
{
  retstr->elt[0][0] = this->elt[0][0];
  retstr->elt[1][0] = this->elt[0][1];
  retstr->elt[2][0] = this->elt[0][2];
  retstr->elt[3][0] = this->elt[0][3];
  retstr->elt[0][1] = this->elt[1][0];
  retstr->elt[1][1] = this->elt[1][1];
  retstr->elt[2][1] = this->elt[1][2];
  retstr->elt[3][1] = this->elt[1][3];
  retstr->elt[0][2] = this->elt[2][0];
  retstr->elt[1][2] = this->elt[2][1];
  retstr->elt[2][2] = this->elt[2][2];
  retstr->elt[3][2] = this->elt[2][3];
  retstr->elt[0][3] = this->elt[3][0];
  retstr->elt[1][3] = this->elt[3][1];
  retstr->elt[2][3] = this->elt[3][2];
  retstr->elt[3][3] = this->elt[3][3];
  return retstr;
}


// Address: 0x2119c60 | Name: _ZNK3G3D7Matrix4neERKS0_
bool __fastcall G3D::Matrix4::operator!=(const G3D::Matrix4 *this, const G3D::Matrix4 *other)
{
  return !G3D::Matrix4::operator==(this, other);
}


// Address: 0x2119c70 | Name: _ZNK3G3D7Matrix4eqERKS0_
bool __fastcall G3D::Matrix4::operator==(const G3D::Matrix4 *this, const G3D::Matrix4 *other)
{
  return this->elt[0][0] == other->elt[0][0]
      && this->elt[0][1] == other->elt[0][1]
      && this->elt[0][2] == other->elt[0][2]
      && this->elt[0][3] == other->elt[0][3]
      && this->elt[1][0] == other->elt[1][0]
      && this->elt[1][1] == other->elt[1][1]
      && this->elt[1][2] == other->elt[1][2]
      && this->elt[1][3] == other->elt[1][3]
      && this->elt[2][0] == other->elt[2][0]
      && this->elt[2][1] == other->elt[2][1]
      && this->elt[2][2] == other->elt[2][2]
      && this->elt[2][3] == other->elt[2][3]
      && this->elt[3][0] == other->elt[3][0]
      && this->elt[3][1] == other->elt[3][1]
      && this->elt[3][2] == other->elt[3][2]
      && this->elt[3][3] == other->elt[3][3];
}


// Address: 0x2119d80 | Name: _ZNK3G3D7Matrix411determinantEv
float __fastcall G3D::Matrix4::determinant(const G3D::Matrix4 *this)
{
  __m128 v1; // xmm0
  G3D::Matrix4 v3; // [rsp+0h] [rbp-48h] BYREF

  G3D::Matrix4::cofactor(&v3, this);
  v1 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->elt[0][2], (__m128)*(unsigned __int64 *)&v3.elt[0][2]);
  return _mm_shuffle_ps(v1, v1, 229).m128_f32[0]
       + (float)((float)((float)(v3.elt[0][1] * this->elt[0][1]) + (float)(v3.elt[0][0] * this->elt[0][0]))
               + v1.m128_f32[0]);
}


// Address: 0x2119dd0 | Name: _ZNK3G3D7Matrix48cofactorEv
G3D::Matrix4 *__fastcall G3D::Matrix4::cofactor(G3D::Matrix4 *__return_ptr retstr, const G3D::Matrix4 *this)
{
  unsigned int v2; // r9d
  unsigned __int64 v3; // r10
  G3D::Matrix4 *v4; // r8
  _BOOL8 v5; // rax
  _BOOL8 v6; // rcx
  __m128 v7; // xmm5
  __m128 v8; // xmm4
  __m128 v9; // xmm0
  __m128 v10; // xmm7
  __m128i v11; // xmm10
  float v12; // xmm9_4
  __m128 v13; // xmm1
  __m128i v14; // xmm11
  __m128 v15; // xmm3
  __m128 v16; // xmm6
  __m128 v17; // xmm4
  __m128i v18; // xmm8
  __m128 v19; // xmm2
  _BOOL8 v20; // rdx
  __m128 v21; // xmm6
  __m128 v22; // xmm5
  __m128 v23; // xmm7
  __m128 v24; // xmm4
  __m128 v25; // xmm2
  __m128 v26; // xmm2
  __m128 v27; // xmm0
  __m128 v28; // xmm0
  __m128 v29; // xmm1

  *(_OWORD *)&retstr->elt[3][0] = 0;
  *(_OWORD *)&retstr->elt[2][0] = 0;
  *(_OWORD *)&retstr->elt[1][0] = 0;
  *(_OWORD *)&retstr->elt[0][0] = 0;
  v2 = 1;
  v3 = 0;
  v4 = retstr;
  do
  {
    v5 = v3 < 2;
    v6 = v3 < 3;
    v7 = (__m128)LODWORD(this->elt[v6 + 2][2]);
    v8 = (__m128)LODWORD(this->elt[v6 + 2][3]);
    v9 = (__m128)LODWORD(this->elt[v5 + 1][2]);
    v10 = v9;
    v10.m128_f32[0] = (float)(v9.m128_f32[0] * v8.m128_f32[0]) - (float)(this->elt[v5 + 1][3] * v7.m128_f32[0]);
    v11 = _mm_loadl_epi64((const __m128i *)this->elt[v5 + 1]);
    v12 = *(float *)_mm_shuffle_epi32(v11, 229).m128i_i32;
    v13 = v7;
    v14 = _mm_loadl_epi64((const __m128i *)this->elt[v6 + 2]);
    v15 = (__m128)_mm_shuffle_epi32(v14, 229);
    v13.m128_f32[0] = (float)(v7.m128_f32[0] * v12) - (float)(this->elt[v5 + 1][2] * v15.m128_f32[0]);
    v16 = _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(this->elt[v5 + 1][3]), (__m128)LODWORD(this->elt[v5 + 1][3]), 224),
            (__m128)_mm_shuffle_epi32(v14, 225));
    v17 = _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), (__m128)_mm_shuffle_epi32(v11, 225));
    v18 = _mm_cvtsi32_si128(v2);
    v2 = -v2;
    v19 = _mm_sub_ps(v16, v17);
    v17.m128_f32[0] = v17.m128_f32[0] - v16.m128_f32[0];
    v7.m128_f32[0] = v7.m128_f32[0] * *(float *)v11.m128i_i32;
    v9.m128_f32[0] = v9.m128_f32[0] * *(float *)v14.m128i_i32;
    v20 = v3 == 0;
    v15.m128_f32[0] = (float)(v15.m128_f32[0] * *(float *)v11.m128i_i32) - (float)(v12 * *(float *)v14.m128i_i32);
    v21 = v7;
    v21.m128_f32[0] = v7.m128_f32[0] - v9.m128_f32[0];
    v9.m128_f32[0] = v9.m128_f32[0] - v7.m128_f32[0];
    v22 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)this + v20 * 16));
    v23 = _mm_mul_ps(_mm_shuffle_ps(v10, _mm_unpacklo_ps(v17, v13), 64), (__m128)_mm_shuffle_epi32((__m128i)v22, 1));
    v24 = (__m128)LODWORD(this->elt[v20][2]);
    v25 = _mm_shuffle_ps(v19, v19, 212);
    v26 = _mm_shuffle_ps(v25, _mm_shuffle_ps(v9, v25, 32), 36);
    v27 = _mm_unpacklo_ps((__m128)LODWORD(this->elt[v20][3]), v24);
    v28 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v27, v27, 64), _mm_shuffle_ps(_mm_unpacklo_ps(v13, v21), v15, 4)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v24, v22, 80), v26), v23));
    v29 = _mm_cvtepi32_ps(_mm_unpacklo_epi32(v18, _mm_cvtsi32_si128(v2)));
    *(__m128 *)&v4->elt[0][0] = _mm_mul_ps(v28, _mm_movelh_ps(v29, v29));
    ++v3;
    v4 = (G3D::Matrix4 *)((char *)v4 + 16);
  }
  while ( v3 != 4 );
  return retstr;
}


// Address: 0x2119f40 | Name: _ZNK3G3D7Matrix47adjointEv
G3D::Matrix4 *__fastcall G3D::Matrix4::adjoint(G3D::Matrix4 *__return_ptr retstr, const G3D::Matrix4 *this)
{
  G3D::Matrix4 v3; // [rsp+0h] [rbp-48h] BYREF

  G3D::Matrix4::cofactor(&v3, this);
  retstr->elt[0][0] = v3.elt[0][0];
  retstr->elt[1][0] = v3.elt[0][1];
  retstr->elt[2][0] = v3.elt[0][2];
  retstr->elt[3][0] = v3.elt[0][3];
  retstr->elt[0][1] = v3.elt[1][0];
  retstr->elt[1][1] = v3.elt[1][1];
  retstr->elt[2][1] = v3.elt[1][2];
  retstr->elt[3][1] = v3.elt[1][3];
  retstr->elt[0][2] = v3.elt[2][0];
  retstr->elt[1][2] = v3.elt[2][1];
  retstr->elt[2][2] = v3.elt[2][2];
  retstr->elt[3][2] = v3.elt[2][3];
  retstr->elt[0][3] = v3.elt[3][0];
  retstr->elt[1][3] = v3.elt[3][1];
  retstr->elt[2][3] = v3.elt[3][2];
  retstr->elt[3][3] = v3.elt[3][3];
  return retstr;
}


// Address: 0x2119fd0 | Name: _ZNK3G3D7Matrix47inverseEv
G3D::Matrix4 *__fastcall G3D::Matrix4::inverse(G3D::Matrix4 *__return_ptr retstr, const G3D::Matrix4 *this)
{
  __m128 v2; // xmm4
  __m128 v3; // xmm1
  __m128 v4; // xmm0
  __m128 v5; // xmm10
  __m128 v6; // xmm9
  __m128 v7; // xmm8
  __m128 v8; // xmm5
  __m128 v9; // xmm13
  __m128 v10; // xmm12
  __m128 v11; // xmm3
  __m128 v12; // xmm3
  G3D::Matrix4 v14; // [rsp+8h] [rbp-50h] BYREF

  G3D::Matrix4::cofactor(&v14, this);
  v2 = (__m128)LODWORD(v14.elt[0][1]);
  v3 = (__m128)LODWORD(v14.elt[0][2]);
  v4 = (__m128)LODWORD(v14.elt[0][3]);
  v5 = (__m128)LODWORD(v14.elt[1][1]);
  v6 = (__m128)LODWORD(v14.elt[1][2]);
  v7 = (__m128)LODWORD(v14.elt[1][3]);
  v8 = _mm_unpacklo_ps((__m128)LODWORD(v14.elt[2][1]), (__m128)LODWORD(v14.elt[3][1]));
  v9 = _mm_unpacklo_ps((__m128)LODWORD(v14.elt[2][2]), (__m128)LODWORD(v14.elt[3][2]));
  v10 = _mm_unpacklo_ps((__m128)LODWORD(v14.elt[2][3]), (__m128)LODWORD(v14.elt[3][3]));
  v11 = (__m128)0x3F800000u;
  v11.m128_f32[0] = 1.0
                  / (float)((float)(this->elt[0][3] * v14.elt[0][3])
                          + (float)((float)(this->elt[0][2] * v14.elt[0][2])
                                  + (float)((float)(this->elt[0][1] * v14.elt[0][1])
                                          + (float)(this->elt[0][0] * v14.elt[0][0]))));
  v12 = _mm_shuffle_ps(v11, v11, 0);
  *(__m128 *)&retstr->elt[0][0] = _mm_mul_ps(
                                    _mm_movelh_ps(
                                      _mm_unpacklo_ps((__m128)LODWORD(v14.elt[0][0]), (__m128)LODWORD(v14.elt[1][0])),
                                      _mm_unpacklo_ps((__m128)LODWORD(v14.elt[2][0]), (__m128)LODWORD(v14.elt[3][0]))),
                                    v12);
  *(__m128 *)&retstr->elt[1][0] = _mm_mul_ps(_mm_movelh_ps(_mm_unpacklo_ps(v2, v5), v8), v12);
  *(__m128 *)&retstr->elt[2][0] = _mm_mul_ps(_mm_movelh_ps(_mm_unpacklo_ps(v3, v6), v9), v12);
  *(__m128 *)&retstr->elt[3][0] = _mm_mul_ps(_mm_movelh_ps(_mm_unpacklo_ps(v4, v7), v10), v12);
  return retstr;
}


// Address: 0x211a0f0 | Name: _ZNK3G3D7Matrix414subDeterminantEii
float __fastcall G3D::Matrix4::subDeterminant(const G3D::Matrix4 *this, int excludeRow, int excludeCol)
{
  char *v3; // rcx
  char *v4; // rax
  _BOOL8 v5; // r9
  _BOOL8 v6; // r8
  _BOOL8 v7; // r10
  _BOOL8 v8; // rsi
  __m128 v9; // xmm0
  __m128 v10; // xmm4
  __m128 v11; // xmm5
  __m128 v12; // xmm6
  char *v13; // r9
  __m128 v14; // xmm0

  v3 = (char *)this->elt[excludeRow < 3];
  v4 = (char *)this->elt[excludeRow < 2];
  v5 = excludeRow <= 0;
  v6 = excludeCol <= 0;
  v7 = excludeCol < 2;
  v8 = excludeCol < 3;
  v9 = (__m128)*(unsigned int *)&v4[4 * v7 + 20];
  v10 = (__m128)*(unsigned int *)&v3[4 * v7 + 36];
  v11 = (__m128)*(unsigned int *)&v3[4 * v6 + 32];
  v12 = (__m128)*(unsigned int *)&v4[4 * v6 + 16];
  v13 = (char *)this->elt[v5];
  v14 = _mm_mul_ps(
          _mm_unpacklo_ps((__m128)*(unsigned int *)&v13[4 * v6], (__m128)*(unsigned int *)&v13[4 * v8 + 8]),
          _mm_sub_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)*(unsigned int *)&v3[4 * v8 + 40], v12), _mm_unpacklo_ps(v9, v10)),
            _mm_mul_ps(_mm_unpacklo_ps(v10, v11), _mm_unpacklo_ps((__m128)*(unsigned int *)&v4[4 * v8 + 24], v9))));
  return _mm_shuffle_ps(v14, v14, 229).m128_f32[0]
       + (float)((float)((float)((float)(*(float *)&v4[4 * v8 + 24] * v11.m128_f32[0])
                               - (float)(*(float *)&v3[4 * v8 + 40] * v12.m128_f32[0]))
                       * *(float *)&v13[4 * v7 + 4])
               + v14.m128_f32[0]);
}


// Address: 0x211a1b0 | Name: _ZNK3G3D7Matrix421approxCoordinateFrameEv
G3D::CoordinateFrame *__fastcall G3D::Matrix4::approxCoordinateFrame(
        G3D::CoordinateFrame *__return_ptr retstr,
        const G3D::Matrix4 *this)
{
  retstr->rotation.elt[0][2] = this->elt[0][2];
  *(_QWORD *)&retstr->rotation.elt[0][0] = *(_QWORD *)&this->elt[0][0];
  retstr->translation.x = this->elt[0][3];
  retstr->rotation.elt[1][2] = this->elt[1][2];
  *(_QWORD *)&retstr->rotation.elt[1][0] = *(_QWORD *)&this->elt[1][0];
  retstr->translation.y = this->elt[1][3];
  retstr->rotation.elt[2][2] = this->elt[2][2];
  *(_QWORD *)&retstr->rotation.elt[2][0] = *(_QWORD *)&this->elt[2][0];
  retstr->translation.z = this->elt[2][3];
  G3D::Matrix3::orthonormalize(&retstr->rotation);
  return retstr;
}


