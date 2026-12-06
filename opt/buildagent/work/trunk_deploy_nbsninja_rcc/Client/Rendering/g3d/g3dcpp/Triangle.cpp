// Address: 0x211ede0 | Name: _ZN3G3D8Triangle4initERKNS_7Vector3ES3_S3_
void __fastcall G3D::Triangle::init(
        G3D::Triangle *this,
        const G3D::Vector3 *v0,
        const G3D::Vector3 *v1,
        const G3D::Vector3 *v2)
{
  unsigned __int64 v6; // rax
  __m128 v7; // xmm5
  __m128 v8; // xmm11
  float z; // xmm3_4
  float v10; // xmm9_4
  float v11; // xmm0_4
  __m128 v12; // xmm1
  float v13; // xmm7_4
  float v14; // xmm6_4
  __m128 v15; // xmm10
  __m128 v16; // xmm1
  float v17; // xmm4_4
  __m128 v18; // xmm1
  __m128 v19; // xmm1
  __m128 v20; // xmm4
  float v21; // xmm7_4
  float v22; // xmm5_4
  __m128 v23; // xmm2
  float v24; // xmm2_4
  __m128 v25; // xmm3
  __m128 v26; // xmm3
  float v27; // xmm4_4
  __m128 v28; // xmm2
  float v29; // xmm5_4
  float v30; // xmm6_4
  __m128 v31; // xmm2
  __m128 v32; // xmm2
  float x; // xmm0_4
  float v34; // xmm2_4
  float y; // xmm5_4
  float v36; // xmm3_4
  float v37; // xmm6_4
  float v38; // xmm5_4
  G3D::Plane v39; // [rsp+8h] [rbp-30h] BYREF

  G3D::Plane::Plane(&v39, v0, v1, v2);
  this->_plane = v39;
  this->_vertex[0].z = v0->z;
  v6 = *(_QWORD *)&v0->x;
  *(_QWORD *)&this->_vertex[0].x = *(_QWORD *)&v0->x;
  this->_vertex[1] = *v1;
  this->_vertex[2] = *v2;
  v7 = (__m128)*(unsigned __int64 *)&this->_vertex[1].x;
  v8 = _mm_sub_ps(v7, (__m128)v6);
  z = this->_vertex[1].z;
  v10 = this->_vertex[0].z;
  v11 = z - v10;
  v12 = _mm_mul_ps(v8, v8);
  v13 = fsqrt((float)(v11 * v11) + (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] + v12.m128_f32[0]));
  this->edgeMagnitude[0] = v13;
  v14 = 0.0;
  v15 = 0;
  v16 = 0;
  v17 = 0.0;
  if ( v13 != 0.0 )
  {
    v18 = (__m128)0x3F800000u;
    v18.m128_f32[0] = 1.0 / v13;
    v17 = v11 * (float)(1.0 / v13);
    v16 = _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v8);
  }
  _mm_storel_ps((double *)&this->edgeDirection[0].x, v16);
  this->edgeDirection[0].z = v17;
  v19 = (__m128)*(unsigned __int64 *)&this->_vertex[2].x;
  v20 = _mm_sub_ps(v19, v7);
  v21 = this->_vertex[2].z;
  v22 = v21 - z;
  v23 = _mm_mul_ps(v20, v20);
  v24 = fsqrt((float)(v22 * v22) + (float)(_mm_shuffle_ps(v23, v23, 229).m128_f32[0] + v23.m128_f32[0]));
  this->edgeMagnitude[1] = v24;
  if ( v24 != 0.0 )
  {
    v25 = (__m128)0x3F800000u;
    v25.m128_f32[0] = 1.0 / v24;
    v15 = _mm_mul_ps(v20, _mm_shuffle_ps(v25, v25, 224));
    v14 = v22 * (float)(1.0 / v24);
  }
  _mm_storel_ps((double *)&this->edgeDirection[1].x, v15);
  this->edgeDirection[1].z = v14;
  v26 = _mm_sub_ps((__m128)v6, v19);
  v27 = v10 - v21;
  v28 = _mm_mul_ps(v26, v26);
  v29 = fsqrt((float)(v27 * v27) + (float)(_mm_shuffle_ps(v28, v28, 229).m128_f32[0] + v28.m128_f32[0]));
  this->edgeMagnitude[2] = v29;
  v30 = 0.0;
  v31 = 0;
  if ( v29 != 0.0 )
  {
    v32 = (__m128)0x3F800000u;
    v32.m128_f32[0] = 1.0 / v29;
    v31 = _mm_mul_ps(v26, _mm_shuffle_ps(v32, v32, 224));
    v30 = v27 * (float)(1.0 / v29);
  }
  _mm_storel_ps((double *)&this->edgeDirection[2].x, v31);
  this->edgeDirection[2].z = v30;
  _mm_storel_ps((double *)&this->_edge01.x, v8);
  this->_edge01.z = v11;
  _mm_storel_ps((double *)&this->_edge02.x, _mm_sub_ps(v19, (__m128)v6));
  this->_edge02.z = v21 - v10;
  this->_primaryAxis = G3D::Vector3::primaryAxis(&this->_plane._normal);
  x = this->edgeDirection[0].x;
  v34 = this->edgeDirection[2].z;
  y = this->edgeDirection[2].y;
  v36 = (float)(this->edgeDirection[0].y * v34) - (float)(this->edgeDirection[0].z * y);
  v37 = this->edgeDirection[2].x;
  v38 = (float)(y * x) - (float)(this->edgeDirection[0].y * v37);
  this->_area = (float)(this->edgeMagnitude[0] * this->edgeMagnitude[2])
              * (float)(fsqrt(
                          (float)(v38 * v38)
                        + (float)((float)((float)((float)(this->edgeDirection[0].z * v37) - (float)(v34 * x))
                                        * (float)((float)(this->edgeDirection[0].z * v37) - (float)(v34 * x)))
                                + (float)(v36 * v36)))
                      * 0.5);
}


// Address: 0x211f050 | Name: _ZN3G3D8TriangleC2Ev
void __fastcall G3D::Triangle::Triangle(G3D::Triangle *this)
{
  G3D::Vector3 v2; // [rsp+8h] [rbp-30h] BYREF
  G3D::Vector3 v1; // [rsp+18h] [rbp-20h] BYREF
  G3D::Vector3 v0; // [rsp+28h] [rbp-10h] BYREF

  *(_OWORD *)&this->edgeDirection[1].x = 0;
  *(_OWORD *)&this->_vertex[2].z = 0;
  *(_OWORD *)&this->_vertex[1].y = 0;
  *(_OWORD *)&this->_vertex[0].x = 0;
  *(_QWORD *)&this->edgeDirection[2].y = 0;
  *(_QWORD *)&this->_plane._normal.x = 0x3F80000000000000LL;
  *(_QWORD *)&this->_plane._normal.z = 0;
  *(_OWORD *)&this->_edge01.x = 0;
  *(_QWORD *)&this->_edge02.y = 0;
  _mm_storel_ps((double *)&v0.x, (__m128)0LL);
  v0.z = 0.0;
  _mm_storel_ps((double *)&v1.x, (__m128)0LL);
  v1.z = 0.0;
  _mm_storel_ps((double *)&v2.x, (__m128)0LL);
  v2.z = 0.0;
  G3D::Triangle::init(this, &v0, &v1, &v2);
}


// Address: 0x211f110 | Name: _ZNK3G3D8Triangle4areaEv
float __fastcall G3D::Triangle::area(const G3D::Triangle *this)
{
  return this->_area;
}


// Address: 0x211f130 | Name: _ZNK3G3D8Triangle5planeEv
const G3D::Plane *__fastcall G3D::Triangle::plane(const G3D::Triangle *this)
{
  return &this->_plane;
}


// Address: 0x211f180 | Name: _ZNK3G3D8Triangle11randomPointEv
G3D::Vector3 __fastcall G3D::Triangle::randomPoint(const G3D::Triangle *this)
{
  __m128 v1; // xmm1
  __m128 v2; // xmm2
  int v3; // eax
  float v4; // xmm4_4
  __m128 v5; // xmm1
  __m128 v6; // xmm0
  __m128 v7; // xmm3
  __m128 v8; // xmm3
  __m128 v11; // [rsp+0h] [rbp-18h]
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1.m128_f32[0] = (float)((float)rand() * 4.6566129e-10) + 0.0;
  v11 = v1;
  v3 = rand();
  v4 = v1.m128_f32[0];
  v2.m128_f32[0] = (float)((float)v3 * 4.6566129e-10) + 0.0;
  v5 = (__m128)0x3F800000u;
  v6 = (__m128)0x3F800000u;
  v6.m128_f32[0] = 1.0 - v4;
  if ( v2.m128_f32[0] > (float)(1.0 - v4) )
    v5.m128_f32[0] = 1.0 - v2.m128_f32[0];
  else
    v5 = v2;
  v7 = _mm_cmplt_ss(v6, v2);
  v8 = _mm_or_ps(_mm_andnot_ps(v7, v11), _mm_and_ps(v6, v7));
  *(_QWORD *)&result.x = _mm_add_ps(
                           (__m128)*(unsigned __int64 *)&this->_vertex[0].x,
                           _mm_add_ps(
                             _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), (__m128)*(unsigned __int64 *)&this->_edge02.x),
                             _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), (__m128)*(unsigned __int64 *)&this->_edge01.x))).m128_u64[0];
  result.z = (float)((float)(v5.m128_f32[0] * this->_edge02.z) + (float)(v8.m128_f32[0] * this->_edge01.z))
           + this->_vertex[0].z;
  return result;
}


// Address: 0x211f230 | Name: _ZNK3G3D8Triangle9getBoundsERNS_5AABoxE
void __fastcall G3D::Triangle::getBounds(const G3D::Triangle *this, G3D::AABox *out)
{
  __m128 v2; // xmm0
  float x; // xmm8_4
  __m128 v4; // xmm2
  __m128 v5; // xmm4
  float y; // xmm5_4
  __m128 v7; // xmm6
  float z; // xmm7_4
  float v9; // xmm1_4
  float v10; // xmm3_4
  float v11; // xmm5_4
  float v12; // xmm7_4
  __m128 v13; // xmm2

  v2 = (__m128)*(unsigned __int64 *)&this->_vertex[0].x;
  x = this->_vertex[1].x;
  v4 = v2;
  v5 = (__m128)_mm_shuffle_epi32((__m128i)v2, 229);
  y = this->_vertex[1].y;
  v7 = v5;
  v7.m128_f32[0] = fminf(v5.m128_f32[0], y);
  z = this->_vertex[1].z;
  v9 = fminf(this->_vertex[0].z, z);
  v5.m128_f32[0] = fmaxf(v5.m128_f32[0], y);
  v10 = fmaxf(this->_vertex[0].z, z);
  v11 = this->_vertex[2].x;
  v4.m128_f32[0] = fminf(fminf(v2.m128_f32[0], x), v11);
  v12 = this->_vertex[2].y;
  v7.m128_f32[0] = fminf(v7.m128_f32[0], v12);
  v13 = _mm_unpacklo_ps(v4, v7);
  v7.m128_i32[0] = LODWORD(this->_vertex[2].z);
  v2.m128_f32[0] = fmaxf(fmaxf(v2.m128_f32[0], x), v11);
  v5.m128_f32[0] = fmaxf(v5.m128_f32[0], v12);
  _mm_storel_ps((double *)&out->lo.x, v13);
  out->lo.z = fminf(v9, v7.m128_f32[0]);
  _mm_storel_ps((double *)&out->hi.x, _mm_unpacklo_ps(v2, v5));
  out->hi.z = fmaxf(v10, v7.m128_f32[0]);
}


