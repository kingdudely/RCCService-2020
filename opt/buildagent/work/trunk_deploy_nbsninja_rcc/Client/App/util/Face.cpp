// Address: 0x1866550 | Name: _ZNK3RBX4FaceixEi
const RBX::Vector3 *__fastcall RBX::Face::operator[](const RBX::Face *this, int i)
{
  return &this->c0 + i;
}


// Address: 0x1866560 | Name: _ZN3RBX4FaceixEi
RBX::Vector3 *__fastcall RBX::Face::operator[](RBX::Face *this, int i)
{
  return &this->c0 + i;
}


// Address: 0x1866570 | Name: _ZN3RBX4Face10snapToGridEf
void __fastcall RBX::Face::snapToGrid(RBX::Face *this, float a2, float grid)
{
  _mm_storel_ps((double *)&this->c0.x, RBX::Math::toGrid(&this->c0, a2, grid));
  this->c0.z = grid;
  _mm_storel_ps((double *)&this->c1.x, RBX::Math::toGrid(&this->c1, a2, grid));
  this->c1.z = grid;
  _mm_storel_ps((double *)&this->c2.x, RBX::Math::toGrid(&this->c2, a2, grid));
  this->c2.z = grid;
  _mm_storel_ps((double *)&this->c3.x, RBX::Math::toGrid(&this->c3, a2, grid));
  this->c3.z = grid;
}


// Address: 0x18665e0 | Name: _ZN3RBX4Face19overlapWithinPlanesERKS0_S2_f
bool __fastcall RBX::Face::overlapWithinPlanes(const RBX::Face *f0, const RBX::Face *f1, float a3, float tolerance)
{
  __m128 v4; // xmm4
  __m128 v5; // xmm4
  __m128 v6; // xmm4
  __m128 v7; // xmm1
  __m128 v8; // xmm4
  __m128 v9; // xmm4
  __m128 v10; // xmm4
  __m128 v11; // xmm1
  float d; // [rsp+Ch] [rbp-6Ch] BYREF
  G3D::Vector3 n; // [rsp+10h] [rbp-68h] BYREF
  float v15; // [rsp+1Ch] [rbp-5Ch]
  RBX::Face v16; // [rsp+20h] [rbp-58h] BYREF
  G3D::Plane v17; // [rsp+50h] [rbp-28h] BYREF

  v15 = a3;
  G3D::Plane::Plane(&v17, &f0->c0, &f0->c1, &f0->c3);
  *(_QWORD *)&n.x = 0;
  n.z = 0.0;
  G3D::Plane::getEquation(&v17, &n, &d);
  RBX::Face::projectOverlapOnMe(&v16, f1, f0);
  v4 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v16.c0.y, (__m128)*(unsigned __int64 *)&n.y);
  if ( fabs((float)(_mm_shuffle_ps(v4, v4, 229).m128_f32[0] + (float)((float)(v16.c0.x * n.x) + v4.m128_f32[0])) + d) > v15 )
    return 0;
  v5 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v16.c1.y, (__m128)*(unsigned __int64 *)&n.y);
  if ( fabs((float)(_mm_shuffle_ps(v5, v5, 229).m128_f32[0] + (float)((float)(v16.c1.x * n.x) + v5.m128_f32[0])) + d) > v15 )
    return 0;
  v6 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v16.c2.y, (__m128)*(unsigned __int64 *)&n.y);
  if ( fabs((float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0] + (float)((float)(v16.c2.x * n.x) + v6.m128_f32[0])) + d) > v15 )
    return 0;
  v7 = _mm_mul_ps((__m128)*(unsigned __int64 *)&n.y, (__m128)*(unsigned __int64 *)&v16.c3.y);
  if ( fabs(d + (float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0] + (float)((float)(n.x * v16.c3.x) + v7.m128_f32[0]))) > v15 )
    return 0;
  G3D::Plane::Plane(&v17, &f1->c0, &f1->c1, &f1->c3);
  *(_QWORD *)&n.x = 0;
  n.z = 0.0;
  G3D::Plane::getEquation(&v17, &n, &d);
  RBX::Face::projectOverlapOnMe(&v16, f0, f1);
  v8 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v16.c0.y, (__m128)*(unsigned __int64 *)&n.y);
  if ( fabs((float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0] + (float)((float)(v16.c0.x * n.x) + v8.m128_f32[0])) + d) > v15 )
    return 0;
  v9 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v16.c1.y, (__m128)*(unsigned __int64 *)&n.y);
  if ( fabs((float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + (float)((float)(v16.c1.x * n.x) + v9.m128_f32[0])) + d) > v15 )
    return 0;
  v10 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v16.c2.y, (__m128)*(unsigned __int64 *)&n.y);
  if ( fabs((float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + (float)((float)(v16.c2.x * n.x) + v10.m128_f32[0])) + d) > v15 )
    return 0;
  v11 = _mm_mul_ps((__m128)*(unsigned __int64 *)&n.y, (__m128)*(unsigned __int64 *)&v16.c3.y);
  return fabs(d + (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] + (float)((float)(n.x * v16.c3.x) + v11.m128_f32[0]))) <= v15;
}


// Address: 0x1866850 | Name: _ZNK3RBX4Face18projectOverlapOnMeERKS0_
RBX::Face *__fastcall RBX::Face::projectOverlapOnMe(
        RBX::Face *__return_ptr retstr,
        const RBX::Face *this,
        const RBX::Face *other)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm2
  float z; // xmm1_4
  float v7; // xmm5_4
  float v8; // xmm4_4
  float v9; // xmm3_4
  __m128 v10; // xmm6
  __m128 v11; // xmm4
  float v12; // xmm5_4
  __m128 v13; // xmm2
  float v14; // xmm3_4
  float v15; // xmm1_4
  float v16; // xmm3_4
  __m128 v17; // xmm0
  __m128 v18; // xmm0
  __m128 v19; // xmm2
  __m128 v20; // xmm0
  __m128 v21; // xmm1
  __m128 v22; // xmm4
  __m128 v23; // xmm8
  float v24; // xmm10_4
  float v25; // xmm12_4
  float v26; // xmm7_4
  __m128 v27; // xmm0
  float v28; // xmm3_4
  __m128 v29; // xmm5
  float v30; // xmm7_4
  float max; // [rsp+8h] [rbp-B0h] BYREF
  float min; // [rsp+Ch] [rbp-ACh] BYREF
  float v34; // [rsp+10h] [rbp-A8h] BYREF
  float v35; // [rsp+14h] [rbp-A4h] BYREF
  float v36; // [rsp+18h] [rbp-A0h]
  float v37; // [rsp+1Ch] [rbp-9Ch]
  RBX::Vector3 v38; // [rsp+20h] [rbp-98h] BYREF
  RBX::Vector3 v39; // [rsp+2Ch] [rbp-8Ch] BYREF
  __m128 v40; // [rsp+40h] [rbp-78h]
  __m128 v41; // [rsp+50h] [rbp-68h]
  __m128 v42; // [rsp+60h] [rbp-58h]
  __m128 v43; // [rsp+70h] [rbp-48h]

  v4 = (__m128)*(unsigned __int64 *)&this->c0.x;
  v5 = _mm_sub_ps((__m128)*(unsigned __int64 *)&this->c1.x, v4);
  z = this->c0.z;
  v7 = this->c1.z - z;
  v8 = _mm_shuffle_ps(v5, v5, 229).m128_f32[0];
  v9 = fsqrt((float)(v7 * v7) + (float)((float)(v8 * v8) + (float)(v5.m128_f32[0] * v5.m128_f32[0])));
  v10 = (__m128)0x3F800000u;
  v11 = (__m128)0x3F800000u;
  v11.m128_f32[0] = 1.0 / v9;
  v12 = v7 * (float)(1.0 / v9);
  v37 = v12;
  v43 = _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v5);
  _mm_storel_ps((double *)&v38.x, v43);
  v38.z = v12;
  v13 = _mm_sub_ps((__m128)*(unsigned __int64 *)&this->c3.x, v4);
  v14 = this->c3.z - z;
  v15 = _mm_shuffle_ps(v13, v13, 229).m128_f32[0];
  v10.m128_f32[0] = 1.0
                  / fsqrt((float)(v14 * v14) + (float)((float)(v15 * v15) + (float)(v13.m128_f32[0] * v13.m128_f32[0])));
  v16 = v14 * v10.m128_f32[0];
  v36 = v16;
  v42 = _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), v13);
  _mm_storel_ps((double *)&v39.x, v42);
  v39.z = v16;
  RBX::Face::minMax(this, &this->c0, &v38, &min, &max);
  RBX::Face::minMax(other, &this->c0, &v38, &v35, &v34);
  v17 = (__m128)LODWORD(v35);
  v17.m128_f32[0] = fmaxf(v35, min);
  v40 = v17;
  v18 = (__m128)LODWORD(v34);
  v18.m128_f32[0] = fminf(v34, max);
  v41 = v18;
  RBX::Face::minMax(this, &this->c0, &v39, &min, &max);
  RBX::Face::minMax(other, &this->c0, &v39, &v35, &v34);
  v19 = (__m128)LODWORD(v35);
  v19.m128_f32[0] = fmaxf(v35, min);
  v20 = (__m128)LODWORD(v34);
  v20.m128_f32[0] = fminf(v34, max);
  v21 = _mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), v43);
  v22 = _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v42);
  v19.m128_f32[0] = v19.m128_f32[0] * v36;
  v23 = (__m128)*(unsigned __int64 *)&this->c0.x;
  v24 = this->c0.z;
  v25 = (float)((float)(v40.m128_f32[0] * v37) + v19.m128_f32[0]) + v24;
  v26 = v36 * v20.m128_f32[0];
  v27 = _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v42);
  v28 = (float)((float)(v40.m128_f32[0] * v37) + v26) + v24;
  v29 = _mm_mul_ps(_mm_shuffle_ps(v41, v41, 224), v43);
  v30 = (float)(v26 + (float)(v37 * v41.m128_f32[0])) + v24;
  v10.m128_f32[0] = (float)((float)(v37 * v41.m128_f32[0]) + v19.m128_f32[0]) + v24;
  _mm_storel_ps((double *)&retstr->c0.x, _mm_add_ps(_mm_add_ps(v21, v22), v23));
  retstr->c0.z = v25;
  _mm_storel_ps((double *)&retstr->c1.x, _mm_add_ps(_mm_add_ps(v21, v27), v23));
  retstr->c1.z = v28;
  _mm_storel_ps((double *)&retstr->c2.x, _mm_add_ps(_mm_add_ps(v27, v29), v23));
  retstr->c2.z = v30;
  _mm_storel_ps((double *)&retstr->c3.x, _mm_add_ps(_mm_add_ps(v29, v22), v23));
  LODWORD(retstr->c3.z) = v10.m128_i32[0];
  return retstr;
}


// Address: 0x1866ad0 | Name: _ZNK3RBX4Face24fuzzyContainsInExtrusionERKN3G3D7Vector3Ef
bool __fastcall RBX::Face::fuzzyContainsInExtrusion(
        const RBX::Face *this,
        const RBX::Vector3 *point,
        float a3,
        float tolerance)
{
  float y; // xmm8_4
  float v5; // xmm0_4
  __m128 v6; // xmm1
  __m128 v7; // xmm3
  __m128 v8; // xmm7
  __m128 v9; // xmm2
  __m128 v10; // xmm6
  __m128 v11; // xmm2
  __m128 v12; // xmm6
  __m128 v13; // xmm2
  __m128 v14; // xmm4
  bool result; // al

  y = point->y;
  v5 = -a3;
  v6 = _mm_unpacklo_ps((__m128)LODWORD(point->x), (__m128)LODWORD(point->z));
  v7 = _mm_unpacklo_ps((__m128)LODWORD(this->c0.x), (__m128)LODWORD(this->c0.z));
  v8 = _mm_mul_ps(
         _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(this->c1.x), (__m128)LODWORD(this->c1.z)), v7),
         _mm_sub_ps(v6, v7));
  result = 0;
  if ( v5 <= (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0]
                   + (float)((float)((float)(this->c1.y - this->c0.y) * (float)(y - this->c0.y)) + v8.m128_f32[0])) )
  {
    v9 = _mm_unpacklo_ps((__m128)LODWORD(this->c1.x), (__m128)LODWORD(this->c1.z));
    v10 = _mm_mul_ps(
            _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(this->c2.x), (__m128)LODWORD(this->c2.z)), v9),
            _mm_sub_ps(v6, v9));
    if ( v5 <= (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0]
                     + (float)((float)((float)(this->c2.y - this->c1.y) * (float)(y - this->c1.y)) + v10.m128_f32[0])) )
    {
      v11 = _mm_unpacklo_ps((__m128)LODWORD(this->c2.x), (__m128)LODWORD(this->c2.z));
      v12 = _mm_mul_ps(
              _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(this->c3.x), (__m128)LODWORD(this->c3.z)), v11),
              _mm_sub_ps(v6, v11));
      if ( v5 <= (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0]
                       + (float)((float)((float)(this->c3.y - this->c2.y) * (float)(y - this->c2.y)) + v12.m128_f32[0])) )
      {
        v13 = _mm_unpacklo_ps((__m128)LODWORD(this->c3.x), (__m128)LODWORD(this->c3.z));
        v14 = _mm_mul_ps(
                _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(this->c0.x), (__m128)LODWORD(this->c0.z)), v13),
                _mm_sub_ps(v6, v13));
        if ( v5 <= (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0]
                         + (float)((float)((float)(this->c0.y - this->c3.y) * (float)(y - this->c3.y)) + v14.m128_f32[0])) )
          return 1;
      }
    }
  }
  return result;
}


// Address: 0x1866c40 | Name: _ZNK3RBX4Face6minMaxERKN3G3D7Vector3ES4_RfS5_
void __fastcall RBX::Face::minMax(
        const RBX::Face *this,
        const RBX::Vector3 *point,
        const RBX::Vector3 *normal,
        float *min,
        float *max)
{
  __m128 v5; // xmm2
  float v6; // xmm2_4
  float *v7; // r9
  float *v8; // rax
  float *v9; // rax
  __m128 v10; // xmm2
  float v11; // xmm2_4
  float *v12; // rax
  float *v13; // rax
  __m128 v14; // xmm2
  float v15; // xmm2_4
  float *v16; // rax
  float *v17; // rax
  __m128 v18; // xmm2
  float v19; // xmm2_4
  float *v20; // rax
  float v21; // [rsp+0h] [rbp-4h] BYREF

  *min = 3.4028235e38;
  *max = -3.4028235e38;
  v5 = _mm_mul_ps(
         (__m128)*(unsigned __int64 *)&normal->y,
         _mm_sub_ps((__m128)*(unsigned __int64 *)&this->c0.y, (__m128)*(unsigned __int64 *)&point->y));
  v6 = _mm_shuffle_ps(v5, v5, 229).m128_f32[0]
     + (float)((float)((float)(this->c0.x - point->x) * normal->x) + v5.m128_f32[0]);
  v21 = v6;
  v7 = &v21;
  v8 = min;
  if ( *min > v6 )
    v8 = &v21;
  *min = *v8;
  v9 = max;
  if ( v6 > *max )
    v9 = &v21;
  *max = *v9;
  v10 = _mm_mul_ps(
          (__m128)*(unsigned __int64 *)&normal->y,
          _mm_sub_ps((__m128)*(unsigned __int64 *)&this->c1.y, (__m128)*(unsigned __int64 *)&point->y));
  v11 = _mm_shuffle_ps(v10, v10, 229).m128_f32[0]
      + (float)((float)((float)(this->c1.x - point->x) * normal->x) + v10.m128_f32[0]);
  v21 = v11;
  v12 = min;
  if ( *min > v11 )
    v12 = &v21;
  *min = *v12;
  v13 = max;
  if ( v11 > *max )
    v13 = &v21;
  *max = *v13;
  v14 = _mm_mul_ps(
          (__m128)*(unsigned __int64 *)&normal->y,
          _mm_sub_ps((__m128)*(unsigned __int64 *)&this->c2.y, (__m128)*(unsigned __int64 *)&point->y));
  v15 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0]
      + (float)((float)((float)(this->c2.x - point->x) * normal->x) + v14.m128_f32[0]);
  v21 = v15;
  v16 = min;
  if ( *min > v15 )
    v16 = &v21;
  *min = *v16;
  v17 = max;
  if ( v15 > *max )
    v17 = &v21;
  *max = *v17;
  v18 = _mm_mul_ps(
          (__m128)*(unsigned __int64 *)&normal->y,
          _mm_sub_ps((__m128)*(unsigned __int64 *)&this->c3.y, (__m128)*(unsigned __int64 *)&point->y));
  v19 = _mm_shuffle_ps(v18, v18, 229).m128_f32[0]
      + (float)((float)((float)(this->c3.x - point->x) * normal->x) + v18.m128_f32[0]);
  v21 = v19;
  v20 = min;
  if ( *min > v19 )
    v20 = &v21;
  *min = *v20;
  if ( v19 <= *max )
    v7 = max;
  *max = *v7;
}


// Address: 0x1866db0 | Name: _ZN3RBX4Face10hasOverlapERKS0_S2_f
bool __fastcall RBX::Face::hasOverlap(const RBX::Face *f0, const RBX::Face *f1, float a3, float byAtLeast)
{
  __m128 v4; // xmm0
  float v5; // xmm1_4
  float v6; // xmm3_4
  float v7; // xmm2_4
  __m128 v8; // xmm3
  __m128 v9; // xmm0
  float v10; // xmm1_4
  float v11; // xmm3_4
  float v12; // xmm2_4
  __m128 v13; // xmm3
  float v15; // [rsp+Ch] [rbp-3Ch] BYREF
  float v16; // [rsp+10h] [rbp-38h] BYREF
  float max; // [rsp+14h] [rbp-34h] BYREF
  float min; // [rsp+18h] [rbp-30h] BYREF
  float v19; // [rsp+1Ch] [rbp-2Ch]
  RBX::Vector3 normal; // [rsp+20h] [rbp-28h] BYREF

  v19 = a3;
  v4 = _mm_sub_ps((__m128)*(unsigned __int64 *)&f0->c1.x, (__m128)*(unsigned __int64 *)&f0->c0.x);
  v5 = f0->c1.z - f0->c0.z;
  v6 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
  v7 = fsqrt((float)(v5 * v5) + (float)((float)(v6 * v6) + (float)(v4.m128_f32[0] * v4.m128_f32[0])));
  v8 = (__m128)0x3F800000u;
  v8.m128_f32[0] = 1.0 / v7;
  _mm_storel_ps((double *)&normal.x, _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), v4));
  normal.z = v5 * (float)(1.0 / v7);
  RBX::Face::minMax(f0, &f0->c0, &normal, &min, &max);
  RBX::Face::minMax(f1, &f0->c0, &normal, &v16, &v15);
  if ( min > (float)(v15 - v19) )
    return 0;
  if ( (float)(v16 + v19) > max )
    return 0;
  v9 = _mm_sub_ps((__m128)*(unsigned __int64 *)&f0->c3.x, (__m128)*(unsigned __int64 *)&f0->c0.x);
  v10 = f0->c3.z - f0->c0.z;
  v11 = _mm_shuffle_ps(v9, v9, 229).m128_f32[0];
  v12 = fsqrt((float)(v10 * v10) + (float)((float)(v11 * v11) + (float)(v9.m128_f32[0] * v9.m128_f32[0])));
  v13 = (__m128)0x3F800000u;
  v13.m128_f32[0] = 1.0 / v12;
  _mm_storel_ps((double *)&normal.x, _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v9));
  normal.z = v10 * (float)(1.0 / v12);
  RBX::Face::minMax(f0, &f0->c0, &normal, &min, &max);
  RBX::Face::minMax(f1, &f0->c0, &normal, &v16, &v15);
  if ( min > (float)(v15 - v19) )
    return 0;
  return (float)(v19 + v16) <= max;
}


// Address: 0x1866f60 | Name: _ZN3RBX4Face14cornersAlignedERKS0_S2_f
char __fastcall RBX::Face::cornersAligned(const RBX::Face *f0, const RBX::Face *f1, float a3, float tolerance)
{
  float v4; // xmm0_4
  __m128 v5; // xmm1
  __m128 v6; // xmm3
  __m128 v7; // xmm11
  __m128 v8; // xmm9
  float *p_z; // rdi
  unsigned __int64 v10; // rax
  float v11; // xmm6_4
  __m128 v12; // xmm4
  __m128 v13; // xmm7
  __m128 v14; // xmm7
  __m128 v15; // xmm7
  __m128 v16; // xmm7
  __m128 v17; // xmm7
  __m128 v18; // xmm7
  __m128 v19; // xmm4
  __m128 v20; // xmm4

  v4 = a3 * a3;
  v5 = _mm_unpacklo_ps((__m128)LODWORD(f1->c0.x), (__m128)LODWORD(f1->c0.z));
  v6 = _mm_unpacklo_ps((__m128)LODWORD(f1->c1.x), (__m128)LODWORD(f1->c1.z));
  v7 = _mm_unpacklo_ps((__m128)LODWORD(f1->c2.x), (__m128)LODWORD(f1->c2.z));
  v8 = _mm_unpacklo_ps((__m128)LODWORD(f1->c3.x), (__m128)LODWORD(f1->c3.z));
  p_z = &f0->c0.z;
  v10 = 0;
  while ( 1 )
  {
    v11 = *(p_z - 1);
    v12 = _mm_unpacklo_ps((__m128)*((unsigned int *)p_z - 2), (__m128)*(unsigned int *)p_z);
    v13 = _mm_sub_ps(v12, v5);
    v14 = _mm_mul_ps(v13, v13);
    if ( v4 <= (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0]
                     + (float)((float)((float)(v11 - f1->c0.y) * (float)(v11 - f1->c0.y)) + v14.m128_f32[0])) )
    {
      v15 = _mm_sub_ps(v12, v6);
      v16 = _mm_mul_ps(v15, v15);
      if ( v4 <= (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0]
                       + (float)((float)((float)(v11 - f1->c1.y) * (float)(v11 - f1->c1.y)) + v16.m128_f32[0])) )
      {
        v17 = _mm_sub_ps(v12, v7);
        v18 = _mm_mul_ps(v17, v17);
        if ( v4 <= (float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0]
                         + (float)((float)((float)(v11 - f1->c2.y) * (float)(v11 - f1->c2.y)) + v18.m128_f32[0])) )
        {
          v19 = _mm_sub_ps(v12, v8);
          v20 = _mm_mul_ps(v19, v19);
          if ( v4 <= (float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0]
                           + (float)((float)((float)(v11 - f1->c3.y) * (float)(v11 - f1->c3.y)) + v20.m128_f32[0])) )
            break;
        }
      }
    }
    ++v10;
    p_z += 3;
    if ( v10 >= 4 )
      return 1;
  }
  return 0;
}


// Address: 0x1867090 | Name: _ZN3RBX4Face15fromExtentsSideERKNS_7ExtentsENS_8NormalIdE
RBX::Face *__fastcall RBX::Face::fromExtentsSide(
        RBX::Face *__return_ptr retstr,
        const RBX::Extents *e,
        RBX::NormalId faceId)
{
  *(_OWORD *)&retstr->c2.z = 0;
  *(_OWORD *)&retstr->c1.y = 0;
  *(_OWORD *)&retstr->c0.x = 0;
  RBX::Extents::getFaceCorners(e, faceId, &retstr->c0, &retstr->c1, &retstr->c2, &retstr->c3);
  return retstr;
}


// Address: 0x1867460 | Name: _GLOBAL__sub_I_Face.cpp
void __cdecl GLOBAL__sub_I_Face_cpp()
{
  qword_2A55518 = (__int64)boost::system::generic_category();
  qword_2A55520 = (__int64)boost::system::generic_category();
  qword_2A55528 = (__int64)boost::system::system_category();
}


