// Address: 0x20bd8c0 | Name: _ZN3RBX8IndexBoxC2Ev
void __fastcall RBX::IndexBox::IndexBox(RBX::IndexBox *this)
{
  this->_vptr$IndexBox = (int (**)(void))off_29A8388;
  *(_OWORD *)&this->corner[6].z = 0;
  *(_OWORD *)&this->corner[5].y = 0;
  *(_OWORD *)&this->corner[4].x = 0;
  *(_OWORD *)&this->corner[2].z = 0;
  *(_OWORD *)&this->corner[1].y = 0;
  *(_OWORD *)&this->corner[0].x = 0;
}


// Address: 0x20bd8f0 | Name: _ZN3RBX8IndexBoxC2ERKN3G3D7Vector3ES4_
void __fastcall RBX::IndexBox::IndexBox(RBX::IndexBox *this, const RBX::Vector3 *min, const RBX::Vector3 *max)
{
  float x; // eax
  float v4; // eax
  float y; // eax
  float v6; // eax
  float z; // eax
  float v8; // eax

  this->_vptr$IndexBox = (int (**)(void))off_29A8388;
  *(_OWORD *)&this->corner[6].z = 0;
  *(_OWORD *)&this->corner[5].y = 0;
  *(_OWORD *)&this->corner[4].x = 0;
  *(_OWORD *)&this->corner[2].z = 0;
  *(_OWORD *)&this->corner[1].y = 0;
  *(_OWORD *)&this->corner[0].x = 0;
  x = max->x;
  this->corner[3].x = max->x;
  this->corner[2].x = x;
  this->corner[1].x = x;
  this->corner[0].x = x;
  v4 = min->x;
  this->corner[7].x = min->x;
  this->corner[6].x = v4;
  this->corner[5].x = v4;
  this->corner[4].x = v4;
  y = max->y;
  this->corner[5].y = y;
  this->corner[4].y = y;
  this->corner[1].y = y;
  this->corner[0].y = y;
  v6 = min->y;
  this->corner[7].y = v6;
  this->corner[6].y = v6;
  this->corner[3].y = v6;
  this->corner[2].y = v6;
  z = max->z;
  this->corner[6].z = z;
  this->corner[4].z = z;
  this->corner[2].z = z;
  this->corner[0].z = z;
  v8 = min->z;
  this->corner[7].z = v8;
  this->corner[5].z = v8;
  this->corner[3].z = v8;
  this->corner[1].z = v8;
}


// Address: 0x20bd970 | Name: _ZNK3RBX8IndexBox9getCenterEv
RBX::Vector3 __fastcall RBX::IndexBox::getCenter(const RBX::IndexBox *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_mul_ps(
                           _mm_add_ps(
                             (__m128)*(unsigned __int64 *)&this->corner[7].x,
                             _mm_add_ps(
                               (__m128)*(unsigned __int64 *)&this->corner[6].x,
                               _mm_add_ps(
                                 (__m128)*(unsigned __int64 *)&this->corner[5].x,
                                 _mm_add_ps(
                                   (__m128)*(unsigned __int64 *)&this->corner[4].x,
                                   _mm_add_ps(
                                     (__m128)*(unsigned __int64 *)&this->corner[3].x,
                                     _mm_add_ps(
                                       (__m128)*(unsigned __int64 *)&this->corner[2].x,
                                       _mm_add_ps(
                                         (__m128)*(unsigned __int64 *)&this->corner[1].x,
                                         (__m128)*(unsigned __int64 *)&this->corner[0].x))))))),
                           (__m128)xmmword_3E7FF0).m128_u64[0];
  result.z = (float)((float)((float)((float)((float)((float)((float)(this->corner[0].z + this->corner[1].z)
                                                           + this->corner[2].z)
                                                   + this->corner[3].z)
                                           + this->corner[4].z)
                                   + this->corner[5].z)
                           + this->corner[6].z)
                   + this->corner[7].z)
           * 0.125;
  return result;
}


// Address: 0x20bd9f0 | Name: _ZNK3RBX8IndexBox14getFaceCornersEiRN3G3D7Vector3ES3_S3_S3_
void __fastcall RBX::IndexBox::getFaceCorners(
        const RBX::IndexBox *this,
        int f,
        RBX::Vector3 *v0,
        RBX::Vector3 *v1,
        RBX::Vector3 *v2,
        RBX::Vector3 *v3)
{
  __int64 v6; // rax
  __int64 v7; // r11
  __int64 v8; // rdx
  __int64 v9; // rcx

  v6 = 16LL * f;
  v7 = *(int *)((char *)&unk_58D930 + v6);
  v0->z = this->corner[*(int *)((char *)&unk_58D930 + v6)].z;
  *(_QWORD *)&v0->x = *(_QWORD *)&this->corner[v7].x;
  v8 = *(int *)((char *)&unk_58D930 + v6 + 4);
  v1->z = this->corner[*(int *)((char *)&unk_58D930 + v6 + 4)].z;
  *(_QWORD *)&v1->x = *(_QWORD *)&this->corner[v8].x;
  v9 = *(int *)((char *)&unk_58D930 + v6 + 8);
  v2->z = this->corner[*(int *)((char *)&unk_58D930 + v6 + 8)].z;
  *(_QWORD *)&v2->x = *(_QWORD *)&this->corner[v9].x;
  *v3 = this->corner[*(int *)((char *)&unk_58D930 + v6 + 12)];
}


// Address: 0x20bda70 | Name: _ZNK3RBX8IndexBox7getEdgeEiRN3G3D7Vector3ES3_S3_S3_
void __fastcall RBX::IndexBox::getEdge(
        const RBX::IndexBox *this,
        int e,
        RBX::Vector3 *v0,
        RBX::Vector3 *v1,
        RBX::Vector3 *nL,
        RBX::Vector3 *nR)
{
  __int64 v6; // rax
  __int64 v7; // r11
  __int64 v8; // rdx
  __int64 v9; // rcx

  v6 = 16LL * e;
  v7 = *(int *)((char *)&unk_58D990 + v6);
  v0->z = this->corner[*(int *)((char *)&unk_58D990 + v6)].z;
  *(_QWORD *)&v0->x = *(_QWORD *)&this->corner[v7].x;
  v8 = *(int *)((char *)&unk_58D990 + v6 + 4);
  v1->z = this->corner[*(int *)((char *)&unk_58D990 + v6 + 4)].z;
  *(_QWORD *)&v1->x = *(_QWORD *)&this->corner[v8].x;
  v9 = 3LL * *(int *)((char *)&unk_58D990 + v6 + 8);
  nL->z = *((float *)&unk_58D8E0 + 3 * *(int *)((char *)&unk_58D990 + v6 + 8) + 2);
  *(_QWORD *)&nL->x = *(_QWORD *)((char *)&unk_58D8E0 + 4 * v9);
  *nR = *(RBX::Vector3 *)((_BYTE *)&unk_58D8E0 + *(int *)((char *)&unk_58D990 + v6 + 12));
}


// Address: 0x20bdaf0 | Name: _ZN3RBX9tempSetV4ERKN3G3D7Vector3EfRNS0_7Vector4E
void __fastcall RBX::tempSetV4(const RBX::Vector3 *v, float a2, float _w, RBX::Vector4 *set)
{
  set->x = v->x;
  set->y = v->y;
  set->z = v->z;
  set->w = a2;
}


// Address: 0x20bdb10 | Name: _ZNK3RBX8IndexBox7getEdgeEiRN3G3D7Vector4ES3_RNS1_7Vector3ES5_
void __fastcall RBX::IndexBox::getEdge(
        const RBX::IndexBox *this,
        int e,
        RBX::Vector4 *v0,
        RBX::Vector4 *v1,
        RBX::Vector3 *nL,
        RBX::Vector3 *nR)
{
  __int64 v6; // r11
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax

  v6 = 16LL * e;
  v7 = *(int *)((char *)&unk_58D990 + v6);
  v0->x = this->corner[*(int *)((char *)&unk_58D990 + v6)].x;
  v0->y = this->corner[v7].y;
  v0->z = this->corner[v7].z;
  v0->w = 1.0;
  v8 = *(int *)((char *)&unk_58D990 + v6 + 4);
  v1->x = this->corner[*(int *)((char *)&unk_58D990 + v6 + 4)].x;
  v1->y = this->corner[v8].y;
  v1->z = this->corner[v8].z;
  v1->w = 1.0;
  v9 = 3LL * *(int *)((char *)&unk_58D990 + v6 + 8);
  nL->z = *((float *)&unk_58D8E0 + 3 * *(int *)((char *)&unk_58D990 + v6 + 8) + 2);
  *(_QWORD *)&nL->x = *(_QWORD *)((char *)&unk_58D8E0 + 4 * v9);
  v10 = 3LL * *(int *)((char *)&unk_58D990 + v6 + 12);
  nR->z = *((float *)&unk_58D8E0 + 3 * *(int *)((char *)&unk_58D990 + v6 + 12) + 2);
  *(_QWORD *)&nR->x = *(_QWORD *)((char *)&unk_58D8E0 + 4 * v10);
}


// Address: 0x20bdba0 | Name: _ZN3RBX8IndexBox25getTextureCornersCenteredEiRKN3G3D7Vector3ERNS1_7Vector2ES6_S6_S6_
void __fastcall RBX::IndexBox::getTextureCornersCentered(
        int f,
        const RBX::Vector3 *halfSize,
        RBX::Vector2 *t0,
        RBX::Vector2 *t1,
        RBX::Vector2 *t2,
        RBX::Vector2 *t3)
{
  float y; // xmm0_4
  float z; // xmm1_4
  float v8; // xmm3_4
  float v9; // xmm4_4
  float v10; // xmm1_4
  float v11; // xmm0_4

  switch ( f )
  {
    case 0:
    case 3:
      y = halfSize->y;
      z = halfSize->z;
      break;
    case 1:
      y = halfSize->x;
      z = halfSize->z;
      break;
    case 2:
      z = halfSize->x;
      y = halfSize->y;
      break;
    case 4:
      z = halfSize->x;
      y = halfSize->z;
      break;
    case 5:
      y = halfSize->x;
      z = halfSize->y;
      break;
    default:
      y = 0.0;
      z = 0.0;
      break;
  }
  v8 = 0.5 - z;
  v9 = 0.5 - y;
  v10 = z + 0.5;
  v11 = y + 0.5;
  t0->x = v8;
  t0->y = v9;
  t1->x = v10;
  t1->y = v9;
  t2->x = v10;
  t2->y = v11;
  t3->x = v8;
  t3->y = v11;
}


// Address: 0x20bdc40 | Name: _ZN3RBX8IndexBox21getTextureCornersGridEiRKN3G3D7Vector3ERNS1_7Vector2ES6_S6_S6_
void __fastcall RBX::IndexBox::getTextureCornersGrid(
        int f,
        const RBX::Vector3 *halfSize,
        RBX::Vector2 *t0,
        RBX::Vector2 *t1,
        RBX::Vector2 *t2,
        RBX::Vector2 *t3)
{
  float y; // xmm0_4
  float z; // xmm1_4
  float v8; // xmm1_4
  float v9; // xmm0_4

  switch ( f )
  {
    case 0:
    case 3:
      y = halfSize->y;
      z = halfSize->z;
      break;
    case 1:
      y = halfSize->x;
      z = halfSize->z;
      break;
    case 2:
      z = halfSize->x;
      y = halfSize->y;
      break;
    case 4:
      z = halfSize->x;
      y = halfSize->z;
      break;
    case 5:
      y = halfSize->x;
      z = halfSize->y;
      break;
    default:
      y = 0.0;
      z = 0.0;
      break;
  }
  v8 = z + z;
  v9 = y + y;
  *t0 = 0;
  t1->x = v8;
  t1->y = 0.0;
  t2->x = v8;
  t2->y = v9;
  t3->x = 0.0;
  t3->y = v9;
}


// Address: 0x20bdcd0 | Name: _ZNK3RBX8IndexBox8culledByEPKN3G3D5PlaneEi
bool __fastcall RBX::IndexBox::culledBy(const RBX::IndexBox *this, const RBX::Plane *plane, int numPlanes)
{
  __int64 v3; // r8
  float *p_z; // rdi
  __int64 v5; // rcx
  float distance; // xmm4_4
  unsigned __int64 v7; // rdx
  float *v8; // rax
  __m128i v9; // xmm7
  float v10; // xmm2_4
  __m128 v11; // xmm1
  __m128 v12; // xmm7
  float v13; // xmm7_4

  if ( numPlanes <= 0 )
    return 0;
  v3 = numPlanes;
  p_z = &this->corner[0].z;
  v5 = 0;
  while ( 1 )
  {
    distance = plane[v5]._distance;
    v7 = 1;
    v8 = p_z;
    do
    {
      v9 = (__m128i)*((unsigned __int64 *)v8 - 1);
      v10 = fminf(3.4028235e38, fmaxf(-3.4028235e38, *(float *)v9.m128i_i32));
      v11 = (__m128)_mm_shuffle_epi32(v9, 229);
      v12 = _mm_mul_ps(
              _mm_min_ps(
                *(__m128 *)&stru_3E61A0.x,
                _mm_max_ps(
                  (__m128)xmmword_3E7600,
                  _mm_shuffle_ps(_mm_shuffle_ps((__m128)*(unsigned int *)v8, v11, 0), v11, 226))),
              (__m128)*(unsigned __int64 *)&plane[v5]._normal.y);
      v13 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0] + (float)((float)(v10 * plane[v5]._normal.x) + v12.m128_f32[0]);
      if ( v7 > 7 )
        break;
      v8 += 3;
      ++v7;
    }
    while ( v13 < distance );
    if ( v13 < distance )
      break;
    if ( ++v5 >= v3 )
      return 0;
  }
  return 1;
}


// Address: 0x20bddb0 | Name: _ZNK3RBX8IndexBox8containsERKN3G3D7Vector3E
bool __fastcall RBX::IndexBox::contains(const RBX::IndexBox *this, const RBX::Vector3 *point)
{
  float z; // xmm9_4
  float v3; // xmm0_4
  __m128 v4; // xmm2
  __m128 v5; // xmm1
  float v6; // xmm1_4
  float v8; // xmm4_4
  float v9; // xmm6_4
  float v10; // xmm4_4
  G3D::Matrix3 v11; // [rsp+10h] [rbp-68h] BYREF
  G3D::Matrix3 v12; // [rsp+38h] [rbp-40h] BYREF

  z = this->corner[0].z;
  G3D::Matrix3::Matrix3(
    &v12,
    this->corner[3].x - this->corner[0].x,
    this->corner[1].x - this->corner[0].x,
    this->corner[4].y - this->corner[0].y,
    this->corner[3].y - this->corner[0].y,
    this->corner[1].y - this->corner[0].y,
    this->corner[4].z - z,
    this->corner[3].z - z,
    this->corner[1].z - z,
    this->corner[1].z - z);
  G3D::Matrix3::inverse(&v11, 0.000001);
  v3 = point->x - this->corner[0].x;
  v4 = _mm_sub_ps((__m128)*(unsigned __int64 *)&point->y, (__m128)*(unsigned __int64 *)&this->corner[0].y);
  v5 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v11.elt[0][1], v4);
  v6 = _mm_shuffle_ps(v5, v5, 229).m128_f32[0] + (float)((float)(v11.elt[0][0] * v3) + v5.m128_f32[0]);
  if ( v6 < 0.0 )
    return 0;
  v8 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
  v9 = (float)(v11.elt[1][2] * v8) + (float)((float)(v11.elt[1][1] * v4.m128_f32[0]) + (float)(v11.elt[1][0] * v3));
  v10 = (float)(v8 * v11.elt[2][2]) + (float)((float)(v11.elt[2][1] * v4.m128_f32[0]) + (float)(v3 * v11.elt[2][0]));
  return v10 <= 1.0 && v9 >= 0.0 && v10 >= 0.0 && v6 <= 1.0 && v9 <= 1.0;
}


// Address: 0x20bdf40 | Name: _GLOBAL__sub_I_IndexBox.cpp
void __cdecl GLOBAL__sub_I_IndexBox_cpp()
{
  qword_2AD5570 = (__int64)boost::system::generic_category();
  qword_2AD5578 = (__int64)boost::system::generic_category();
  qword_2AD5580 = (__int64)boost::system::system_category();
}


