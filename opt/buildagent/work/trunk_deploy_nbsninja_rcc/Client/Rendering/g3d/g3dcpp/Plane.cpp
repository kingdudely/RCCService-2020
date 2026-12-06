// Address: 0x211a200 | Name: _ZN3G3D5PlaneC2ENS_7Vector4ES1_S1_
// local variable allocation has failed, the output may be wrong!
void __fastcall G3D::Plane::Plane(G3D::Plane *this, G3D::Vector4 point0, G3D::Vector4 point1, G3D::Vector4 point2)
{
  __m128 v4; // xmm1
  float w; // xmm3_4
  __m128 v6; // xmm0
  __m128 v7; // xmm7
  __m128 v8; // xmm4
  __m128 v9; // xmm5
  __m128 v10; // xmm6
  __m128 w_low; // xmm0
  __m128 v12; // xmm0
  __m128 v13; // xmm0
  float v14; // xmm2_4
  __m128 v15; // xmm0
  float v16; // xmm1_4
  float v17; // xmm1_4
  float v18; // xmm2_4
  __m128 v19; // xmm0
  __m128 v20; // [rsp+10h] [rbp-78h]
  __m128 v21; // [rsp+10h] [rbp-78h]
  __m128 v22; // [rsp+10h] [rbp-78h]
  __m128 v23; // [rsp+20h] [rbp-68h]
  __m128 v24; // [rsp+20h] [rbp-68h]
  __m128 v25; // [rsp+20h] [rbp-68h]
  G3D::Vector4 v26; // [rsp+30h] [rbp-58h] BYREF
  G3D::Vector4 v27; // [rsp+40h] [rbp-48h] BYREF
  G3D::Vector4 v28; // [rsp+50h] [rbp-38h] BYREF
  __m128 v29; // [rsp+60h] [rbp-28h]
  G3D::Vector4 v30; // [rsp+70h] [rbp-18h]
  G3D::Vector3 v31; // 0:kr00_12.12
  G3D::Vector3 v32; // 0:kr14_12.12
  G3D::Vector3 v33; // 0:kr20_12.12
  G3D::Vector3 v34; // 0:kr34_12.12
  G3D::Vector3 v35; // 0:kr40_12.12
  G3D::Vector3 v36; // 0:kr54_12.12
  G3D::Vector3 v37; // 0:kr60_12.12

  v27 = (G3D::Vector4)_mm_movelh_ps((__m128)point0, *(__m128 *)&point0.z);
  v28 = (G3D::Vector4)_mm_movelh_ps((__m128)point1, *(__m128 *)&point1.z);
  v26 = (G3D::Vector4)_mm_movelh_ps((__m128)point2, *(__m128 *)&point2.z);
  *(_QWORD *)&this->_normal.x = 0;
  this->_normal.z = 0.0;
  v4 = _mm_shuffle_ps(*(__m128 *)&point0.z, *(__m128 *)&point0.z, 229);
  LODWORD(w) = _mm_shuffle_ps(*(__m128 *)&point1.z, *(__m128 *)&point1.z, 229).m128_u32[0];
  v6 = 0;
  if ( v4.m128_f32[0] == 0.0 )
  {
    if ( w == 0.0 || (v4 = 0, _mm_shuffle_ps(*(__m128 *)&point2.z, *(__m128 *)&point2.z, 229).m128_f32[0] != 0.0) )
    {
      v4 = 0;
      do
      {
        v30 = v27;
        v27 = v28;
        v28 = v26;
        v26 = v30;
        w = v28.w;
      }
      while ( v27.w == 0.0 && (v28.w == 0.0 || v26.w != 0.0) );
    }
  }
  if ( w == 0.0 )
  {
    v31 = G3D::Vector4::xyz(&v28);
    v6.m128_i32[0] = LODWORD(v31.x);
    v6.m128_i32[1] = LODWORD(v31.y);
    v4.m128_i32[0] = LODWORD(v31.z);
    v20 = v6;
    v23 = v4;
    v32 = G3D::Vector4::xyz(&v26);
    v6.m128_i32[0] = LODWORD(v32.x);
    v6.m128_i32[1] = LODWORD(v32.y);
    v4.m128_i32[0] = LODWORD(v32.z);
    v7 = v20;
    v8 = v23;
    v9 = v6;
    v10 = v4;
  }
  else
  {
    w_low = (__m128)LODWORD(v26.w);
    v29.m128_i32[0] = LODWORD(v26.w);
    v33 = G3D::Vector4::xyz(&v28);
    w_low.m128_i32[0] = LODWORD(v33.x);
    w_low.m128_i32[1] = LODWORD(v33.y);
    v4.m128_i32[0] = LODWORD(v33.z);
    v21 = w_low;
    v24 = v4;
    v34 = G3D::Vector4::xyz(&v27);
    w_low.m128_i32[0] = LODWORD(v34.x);
    w_low.m128_i32[1] = LODWORD(v34.y);
    v22 = _mm_sub_ps(v21, w_low);
    v12 = v24;
    v12.m128_f32[0] = v24.m128_f32[0] - v34.z;
    v25 = v12;
    v35 = G3D::Vector4::xyz(&v26);
    v12.m128_i32[0] = LODWORD(v35.x);
    v12.m128_i32[1] = LODWORD(v35.y);
    v4.m128_i32[0] = LODWORD(v35.z);
    v9 = v12;
    v10 = v4;
    v13 = 0;
    if ( v29.m128_f32[0] != 0.0 )
    {
      v29 = v9;
      v36 = G3D::Vector4::xyz(&v27);
      v13.m128_i32[0] = LODWORD(v36.x);
      v13.m128_i32[1] = LODWORD(v36.y);
      v10 = (__m128)v10.m128_u32[0];
      v9 = _mm_sub_ps(v29, v13);
      v10.m128_f32[0] = v10.m128_f32[0] - v36.z;
    }
    v8 = v25;
    v7 = v22;
  }
  v14 = _mm_shuffle_ps(v7, v7, 229).m128_f32[0];
  v15 = v10;
  v16 = _mm_shuffle_ps(v9, v9, 229).m128_f32[0];
  v15.m128_f32[0] = (float)(v10.m128_f32[0] * v14) - (float)(v16 * v8.m128_f32[0]);
  v8.m128_f32[0] = (float)(v8.m128_f32[0] * v9.m128_f32[0]) - (float)(v10.m128_f32[0] * v7.m128_f32[0]);
  v17 = (float)(v16 * v7.m128_f32[0]) - (float)(v14 * v9.m128_f32[0]);
  v18 = fsqrt(
          (float)(v17 * v17)
        + (float)((float)(v8.m128_f32[0] * v8.m128_f32[0]) + (float)(v15.m128_f32[0] * v15.m128_f32[0])));
  v15.m128_f32[0] = v15.m128_f32[0] * (float)(1.0 / v18);
  v8.m128_f32[0] = v8.m128_f32[0] * (float)(1.0 / v18);
  v19 = _mm_unpacklo_ps(v15, v8);
  _mm_storel_ps((double *)&this->_normal.x, v19);
  this->_normal.z = (float)(1.0 / v18) * v17;
  v37 = G3D::Vector4::xyz(&v27);
  v19.m128_i32[0] = LODWORD(v37.x);
  v19.m128_i32[1] = LODWORD(v37.y);
  this->_distance = (float)(v37.z * this->_normal.z)
                  + (float)((float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] * this->_normal.y)
                          + (float)(this->_normal.x * v37.x));
}


// Address: 0x211a630 | Name: _ZNK3G3D5Plane11getEquationERNS_7Vector3ERf
void __fastcall G3D::Plane::getEquation(const G3D::Plane *this, G3D::Vector3 *n, float *d)
{
  *n = this->_normal;
  *d = -this->_distance;
}


// Address: 0x211a650 | Name: _ZNK3G3D5Plane11getEquationERNS_7Vector3ERd
void __fastcall G3D::Plane::getEquation(const G3D::Plane *this, G3D::Vector3 *n, double *d)
{
  *n = this->_normal;
  *d = (float)-this->_distance;
}


// Address: 0x211a680 | Name: _ZNK3G3D5Plane11getEquationERfS1_S1_S1_
void __fastcall G3D::Plane::getEquation(const G3D::Plane *this, float *a, float *b, float *c, float *d)
{
  float y; // r9d
  float z; // r10d
  float v7; // xmm0_4

  y = this->_normal.y;
  z = this->_normal.z;
  v7 = -this->_distance;
  *a = this->_normal.x;
  *b = y;
  *c = z;
  *d = v7;
}


// Address: 0x211a6b0 | Name: _ZNK3G3D5Plane11getEquationERdS1_S1_S1_
void __fastcall G3D::Plane::getEquation(const G3D::Plane *this, double *a, double *b, double *c, double *d)
{
  *a = this->_normal.x;
  *b = this->_normal.y;
  *c = this->_normal.z;
  *d = (float)-this->_distance;
}


