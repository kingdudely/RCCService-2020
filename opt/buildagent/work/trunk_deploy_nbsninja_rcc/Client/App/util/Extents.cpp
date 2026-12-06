// Address: 0x1274e10 | Name: _ZN3RBX7Extents11closestFaceERKN3G3D7Vector3E
RBX::NormalId __fastcall RBX::Extents::closestFace(RBX::Extents *this, const RBX::Vector3 *point)
{
  __m128 v2; // xmm0
  float v3; // xmm1_4
  __m128i v4; // xmm4
  float v5; // xmm0_4
  float v6; // xmm1_4
  float v7; // xmm6_4
  _BOOL8 v8; // rax
  float v9; // xmm5_4
  float v10; // xmm6_4
  int v11; // ecx
  float v12; // xmm0_4
  float v13; // xmm5_4
  int v14; // eax
  float v15; // xmm1_4
  float v16; // xmm0_4
  RBX::NormalId v17; // ecx
  RBX::NormalId result; // eax

  v2 = (__m128)_mm_loadl_epi64((const __m128i *)point);
  v3 = *(float *)_mm_shuffle_epi32((__m128i)v2, 229).m128i_i32;
  v4 = (__m128i)_mm_and_ps(_mm_sub_ps(v2, (__m128)*(unsigned __int64 *)&this->high.x), (__m128)xmmword_3E5B40);
  v5 = v2.m128_f32[0] - this->low.x;
  v6 = v3 - this->low.y;
  v7 = *(float *)_mm_shuffle_epi32(v4, 229).m128i_i32;
  v8 = *(float *)v4.m128i_i32 > v7;
  v9 = fabs(point->z - this->high.z);
  v10 = fminf(v7, *(float *)v4.m128i_i32);
  v11 = 2;
  if ( v10 <= v9 )
    v11 = v8;
  v12 = fabs(v5);
  v13 = fminf(v9, v10);
  v14 = 3;
  if ( v13 <= v12 )
    v14 = v11;
  v15 = fabs(v6);
  v16 = fminf(v12, v13);
  v17 = RBX::NormalId::NORM_Y_NEG;
  if ( v16 <= v15 )
    v17 = v14;
  result = RBX::NormalId::NORM_Z_NEG;
  if ( fminf(v15, v16) <= fabs(point->z - this->low.z) )
    return v17;
  return result;
}


// Address: 0x1274eb0 | Name: _ZNK3RBX7Extents14getCornerIndexEi
RBX::Vector3int16 __fastcall RBX::Extents::getCornerIndex(const RBX::Extents *this, int i)
{
  return (RBX::Vector3int16)(((i / 2 - (((unsigned __int16)(i / 2) + ((i + ((unsigned int)i >> 31)) >> 31)) & 0xFFFE)) << 16)
                           | ((unsigned __int64)(unsigned int)(i % 2) << 32)
                           | (unsigned __int16)(i / 4));
}


// Address: 0x1274ef0 | Name: _ZNK3RBX7Extents9getCornerEi
RBX::Vector3 __fastcall RBX::Extents::getCorner(const RBX::Extents *this, int i)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps(
                           (__m128)*((unsigned int *)&this->low.x + 3 * (__int16)(i / 4)),
                           (__m128)*((unsigned int *)&this->low.y
                                   + 3 * (__int16)(i / 2 - ((i / 2 + ((i + ((unsigned int)i >> 31)) >> 31)) & 0xFFFE)))).m128_u64[0];
  result.z = *(&this->low.z + 3 * (i % 2));
  return result;
}


// Address: 0x1274f50 | Name: _ZNK3RBX7Extents14getFaceCornersENS_8NormalIdERN3G3D7Vector3ES4_S4_S4_
void __fastcall RBX::Extents::getFaceCorners(
        const RBX::Extents *this,
        RBX::NormalId faceId,
        RBX::Vector3 *v0,
        RBX::Vector3 *v1,
        RBX::Vector3 *v2,
        RBX::Vector3 *v3)
{
  const RBX::Extents *p_high; // r10
  float *p_y; // rsi
  float z; // eax
  float v9; // edx
  __m128 v10; // xmm0
  float *p_z; // rax
  float v12; // r11d
  float v13; // edx
  float *v14; // rdi
  float v15; // esi
  float v16; // edx
  float v17; // esi
  float v18; // esi
  __m128 x_low; // xmm0
  __m128 y_low; // xmm1
  float v21; // r11d
  float v22; // eax
  float v23; // esi
  float v24; // edx
  float v25; // ecx
  float v26; // eax

  switch ( faceId )
  {
    case RBX::NormalId::NORM_X:
      p_high = (const RBX::Extents *)&this->high;
      p_y = &this->low.y;
      z = this->low.z;
      _mm_storel_ps((double *)&v0->x, _mm_unpacklo_ps((__m128)LODWORD(this->high.x), (__m128)LODWORD(this->low.y)));
      v0->z = z;
      v9 = this->low.z;
      *(_QWORD *)&v1->x = *(_QWORD *)&this->high.x;
      v1->z = v9;
      v10 = (__m128)*(unsigned __int64 *)&this->high.x;
      goto LABEL_7;
    case RBX::NormalId::NORM_Y:
      p_y = &this->high.y;
      p_high = (const RBX::Extents *)&this->high;
      p_z = &this->low.z;
      v12 = this->low.z;
      _mm_storel_ps((double *)&v0->x, _mm_unpacklo_ps((__m128)LODWORD(this->low.x), (__m128)LODWORD(this->high.y)));
      v0->z = v12;
      v13 = this->high.z;
      _mm_storel_ps((double *)&v1->x, _mm_unpacklo_ps((__m128)LODWORD(this->low.x), (__m128)LODWORD(this->high.y)));
      v1->z = v13;
      v10 = (__m128)*(unsigned __int64 *)&this->high.x;
      v14 = &this->high.z;
      goto LABEL_10;
    case RBX::NormalId::NORM_Z:
      p_high = this;
      p_z = &this->high.z;
      v15 = this->high.z;
      *(_QWORD *)&v0->x = *(_QWORD *)&this->low.x;
      v0->z = v15;
      v16 = this->high.z;
      _mm_storel_ps((double *)&v1->x, _mm_unpacklo_ps((__m128)LODWORD(this->high.x), (__m128)LODWORD(this->low.y)));
      v1->z = v16;
      v10 = (__m128)*(unsigned __int64 *)&this->high.x;
      p_y = &this->high.y;
      goto LABEL_9;
    case RBX::NormalId::NORM_X_NEG:
      p_high = this;
      p_z = &this->low.z;
      v17 = this->low.z;
      *(_QWORD *)&v0->x = *(_QWORD *)&this->low.x;
      v0->z = v17;
      v18 = this->high.z;
      *(_QWORD *)&v1->x = *(_QWORD *)&this->low.x;
      v1->z = v18;
      p_y = &this->high.y;
      x_low = (__m128)LODWORD(this->low.x);
      y_low = (__m128)LODWORD(this->high.y);
      v14 = &this->high.z;
      v10 = _mm_unpacklo_ps(x_low, y_low);
      goto LABEL_10;
    case RBX::NormalId::NORM_Y_NEG:
      p_high = this;
      p_y = &this->low.y;
      v21 = this->low.z;
      *(_QWORD *)&v0->x = *(_QWORD *)&this->low.x;
      v0->z = v21;
      v22 = this->low.z;
      _mm_storel_ps((double *)&v1->x, _mm_unpacklo_ps((__m128)LODWORD(this->high.x), (__m128)LODWORD(this->low.y)));
      v1->z = v22;
      v10 = _mm_unpacklo_ps((__m128)LODWORD(this->high.x), (__m128)LODWORD(this->low.y));
LABEL_7:
      v14 = &this->high.z;
      p_z = v14;
      goto LABEL_10;
    case RBX::NormalId::NORM_Z_NEG:
      p_z = &this->low.z;
      v23 = this->low.z;
      *(_QWORD *)&v0->x = *(_QWORD *)&this->low.x;
      v0->z = v23;
      p_high = (const RBX::Extents *)&this->high;
      v24 = this->low.z;
      _mm_storel_ps((double *)&v1->x, _mm_unpacklo_ps((__m128)LODWORD(this->low.x), (__m128)LODWORD(this->high.y)));
      v1->z = v24;
      v10 = (__m128)*(unsigned __int64 *)&this->high.x;
      p_y = &this->low.y;
LABEL_9:
      v14 = p_z;
LABEL_10:
      v25 = *v14;
      _mm_storel_ps((double *)&v2->x, v10);
      v2->z = v25;
      v26 = *p_z;
      _mm_storel_ps((double *)&v3->x, _mm_unpacklo_ps((__m128)LODWORD(p_high->low.x), (__m128)*(unsigned int *)p_y));
      v3->z = v26;
      break;
    default:
      return;
  }
}


// Address: 0x12750f0 | Name: _ZNK3RBX7Extents7expressERKN3G3D15CoordinateFrameES4_
RBX::Extents *__fastcall RBX::Extents::express(
        RBX::Extents *__return_ptr retstr,
        const RBX::Extents *this,
        const RBX::CoordinateFrame *myFrame,
        const RBX::CoordinateFrame *expressInFrame)
{
  __m128 v4; // xmm7
  __m128 v5; // xmm8
  __m128 v6; // xmm6
  float v7; // xmm5_4
  unsigned int v8; // r8d
  __m128 v9; // xmm3
  float v10; // xmm1_4
  __m128 v11; // xmm14
  __m128 v12; // xmm13
  __m128 v13; // xmm10
  __m128 v14; // xmm11
  float v15; // xmm12_4
  __m128 v16; // xmm11
  __m128 v17; // xmm10
  __m128 v18; // xmm0
  __m128 v19; // xmm10
  __m128 v21; // [rsp+2Ch] [rbp-48h]
  __m128 v22; // [rsp+3Ch] [rbp-38h]
  __m128 v23; // [rsp+4Ch] [rbp-28h]
  __m128 v24; // [rsp+5Ch] [rbp-18h]

  v24 = _mm_unpacklo_ps((__m128)LODWORD(myFrame->rotation.elt[0][0]), (__m128)LODWORD(myFrame->rotation.elt[2][0]));
  v23 = _mm_unpacklo_ps((__m128)LODWORD(myFrame->rotation.elt[0][1]), (__m128)LODWORD(myFrame->rotation.elt[2][1]));
  v22 = _mm_unpacklo_ps((__m128)LODWORD(myFrame->rotation.elt[0][2]), (__m128)LODWORD(myFrame->rotation.elt[2][2]));
  v21 = _mm_unpacklo_ps((__m128)LODWORD(myFrame->translation.x), (__m128)LODWORD(myFrame->translation.z));
  v4 = _mm_unpacklo_ps((__m128)LODWORD(expressInFrame->translation.x), (__m128)LODWORD(expressInFrame->translation.z));
  v5 = _mm_unpacklo_ps(
         (__m128)LODWORD(expressInFrame->rotation.elt[0][2]),
         (__m128)LODWORD(expressInFrame->rotation.elt[2][2]));
  v6 = (__m128)xmmword_3E9960;
  v7 = -INFINITY;
  v8 = 0;
  v9 = *(__m128 *)&xmmword_3E8CC0;
  v10 = INFINITY;
  do
  {
    v11 = (__m128)*((unsigned int *)&this->low.x + 3 * ((unsigned __int8)v8 >> 2));
    v12 = (__m128)*((unsigned int *)&this->low.y + 3 * ((v8 >> 1) & 1));
    v13 = (__m128)*((unsigned int *)&this->low.z + 3 * (v8 & 1));
    v14 = _mm_mul_ps(_mm_unpacklo_ps(v12, v13), (__m128)*(unsigned __int64 *)&myFrame->rotation.elt[1][1]);
    v15 = (float)(*(&this->low.x + 3 * ((unsigned __int8)v8 >> 2)) * myFrame->rotation.elt[1][0]) + v14.m128_f32[0];
    v16 = _mm_shuffle_ps(v14, v14, 229);
    v17 = _mm_sub_ps(
            _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v22),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v23),
                  _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v24))),
              v21),
            v4);
    v16.m128_f32[0] = (float)((float)(v16.m128_f32[0] + v15) + myFrame->translation.y) - expressInFrame->translation.y;
    v18 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v17, v17, 229), (__m128)*(unsigned __int64 *)&expressInFrame->rotation.elt[2][0]),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v16, v16, 224),
                (__m128)*(unsigned __int64 *)&expressInFrame->rotation.elt[1][0]),
              _mm_mul_ps(
                _mm_shuffle_ps(v17, v17, 224),
                (__m128)*(unsigned __int64 *)&expressInFrame->rotation.elt[0][0])));
    v19 = _mm_mul_ps(v17, v5);
    v19.m128_f32[0] = _mm_shuffle_ps(v19, v19, 229).m128_f32[0]
                    + (float)((float)(v16.m128_f32[0] * expressInFrame->rotation.elt[1][2]) + v19.m128_f32[0]);
    v9 = _mm_min_ps(v9, v18);
    v6 = _mm_max_ps(v6, v18);
    v10 = fminf(v10, v19.m128_f32[0]);
    v7 = fmaxf(v7, v19.m128_f32[0]);
    ++v8;
  }
  while ( v8 != 8 );
  _mm_storel_ps((double *)&retstr->low.x, _mm_min_ps(v9, v6));
  retstr->low.z = fminf(v10, v7);
  _mm_storel_ps((double *)&retstr->high.x, _mm_max_ps(v9, v6));
  retstr->high.z = fmaxf(v10, v7);
  return retstr;
}


// Address: 0x12754b0 | Name: _ZNK3RBX7Extents8getPlaneENS_8NormalIdE
RBX::Plane __fastcall RBX::Extents::getPlane(const RBX::Extents *this, RBX::NormalId normalId)
{
  float v2; // xmm0_4
  const RBX::Extents *p_high; // rcx
  __int32 v5; // esi
  G3D::Vector3 point; // [rsp+8h] [rbp-30h] BYREF
  G3D::Vector3 __normal; // [rsp+18h] [rbp-20h] BYREF
  G3D::Plane v10; // [rsp+28h] [rbp-10h] BYREF
  RBX::Plane result; // 0:xmm0_8.8,8:xmm1_8.8

  v2 = (float)(this->low.z + this->high.z) * 0.5;
  p_high = (const RBX::Extents *)&this->high;
  _mm_storel_ps(
    (double *)&point.x,
    _mm_mul_ps(
      _mm_add_ps((__m128)*(unsigned __int64 *)&this->high.x, (__m128)*(unsigned __int64 *)&this->low.x),
      *(__m128 *)&stru_3EB1B0.x));
  point.z = v2;
  v5 = normalId % 3;
  if ( normalId >= RBX::NormalId::NORM_X_NEG )
    p_high = this;
  *((_DWORD *)&point.x + v5) = *((_DWORD *)&p_high->low.x + v5);
  __normal = *RBX::normalIdToVector3(normalId);
  G3D::Plane::Plane(&v10, &__normal, &point);
  *(_QWORD *)&result._normal.x = *(_QWORD *)&v10._normal.x;
  *(_QWORD *)&result._normal.z = *(_QWORD *)&v10._normal.z;
  return result;
}


// Address: 0x12755e0 | Name: _ZNK3RBX7Extents5clampERKS0_
RBX::Vector3 __fastcall RBX::Extents::clamp(const RBX::Extents *this, const RBX::Extents *innerExtents)
{
  float x; // xmm1_4
  float v3; // xmm0_4
  float y; // xmm1_4
  float v5; // xmm0_4
  float z; // xmm0_4
  float v7; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm2_4
  __int64 v12; // [rsp+0h] [rbp-10h] BYREF
  float v13; // [rsp+8h] [rbp-8h]
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  _mm_storel_ps((double *)&v12, (__m128)0LL);
  v13 = 0.0;
  x = innerExtents->high.x;
  v3 = this->high.x;
  if ( x > v3 || (x = innerExtents->low.x, v3 = this->low.x, this->low.x > innerExtents->low.x) )
    *(float *)&v12 = v3 - x;
  y = innerExtents->high.y;
  v5 = this->high.y;
  if ( y > v5 || (y = innerExtents->low.y, v5 = this->low.y, v5 > y) )
    *((float *)&v12 + 1) = v5 - y;
  z = innerExtents->high.z;
  v7 = this->high.z;
  if ( z > v7 )
  {
    result.z = v7 - z;
LABEL_11:
    v13 = result.z;
    goto LABEL_12;
  }
  v9 = innerExtents->low.z;
  v10 = this->low.z;
  result.z = 0.0;
  if ( v10 > v9 )
  {
    result.z = v10 - v9;
    goto LABEL_11;
  }
LABEL_12:
  *(_QWORD *)&result.x = v12;
  return result;
}


// Address: 0x12757b0 | Name: _ZNK3RBX7Extents19separatedByMoreThanERKS0_f
bool __fastcall RBX::Extents::separatedByMoreThan(
        const RBX::Extents *this,
        const RBX::Extents *other,
        float a3,
        float distance)
{
  bool result; // al

  result = 1;
  if ( (float)(this->low.x - a3) <= other->high.x
    && (float)(this->low.y - a3) <= other->high.y
    && (float)(this->low.z - a3) <= other->high.z
    && other->low.y <= (float)(this->high.y + a3)
    && other->low.x <= (float)(this->high.x + a3) )
  {
    return other->low.z > (float)(a3 + this->high.z);
  }
  return result;
}


// Address: 0x1275820 | Name: _GLOBAL__sub_I_Extents.cpp
void __cdecl GLOBAL__sub_I_Extents_cpp()
{
  qword_2A12858 = (__int64)boost::system::generic_category();
  qword_2A12860 = (__int64)boost::system::generic_category();
  qword_2A12868 = (__int64)boost::system::system_category();
}


