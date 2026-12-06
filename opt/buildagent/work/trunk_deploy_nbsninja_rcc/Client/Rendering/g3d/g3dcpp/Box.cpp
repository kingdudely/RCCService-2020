// Address: 0x20fd450 | Name: _ZN3G3D3Box4initERKNS_7Vector3ES3_
void __fastcall G3D::Box::init(G3D::Box *this, const G3D::Vector3 *min, const G3D::Vector3 *max)
{
  float z; // eax
  float v5; // eax
  float x; // eax
  float v7; // eax
  float y; // eax
  float v9; // eax
  float v10; // xmm2_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm3_4
  float v14; // xmm2_4
  float v15; // xmm1_4

  z = max->z;
  this->_corner[3].z = z;
  this->_corner[2].z = z;
  this->_corner[1].z = z;
  this->_corner[0].z = z;
  v5 = min->z;
  this->_corner[7].z = v5;
  this->_corner[6].z = v5;
  this->_corner[5].z = v5;
  this->_corner[4].z = v5;
  x = max->x;
  this->_corner[6].x = max->x;
  this->_corner[5].x = x;
  this->_corner[2].x = x;
  this->_corner[1].x = x;
  v7 = min->x;
  this->_corner[7].x = min->x;
  this->_corner[4].x = v7;
  this->_corner[3].x = v7;
  this->_corner[0].x = v7;
  y = max->y;
  this->_corner[7].y = y;
  this->_corner[6].y = y;
  this->_corner[2].y = y;
  this->_corner[3].y = y;
  v9 = min->y;
  this->_corner[4].y = v9;
  this->_corner[5].y = v9;
  this->_corner[1].y = v9;
  this->_corner[0].y = v9;
  v10 = max->z - min->z;
  _mm_storel_ps(
    (double *)&this->_extent.x,
    _mm_sub_ps((__m128)*(unsigned __int64 *)&max->x, (__m128)*(unsigned __int64 *)&min->x));
  this->_extent.z = v10;
  _mm_storel_ps((double *)&this->_axis[0].x, (__m128)0x3F800000u);
  this->_axis[0].z = 0.0;
  *(_QWORD *)&this->_axis[1].x = 0x3F80000000000000LL;
  this->_axis[1].z = 0.0;
  _mm_storel_ps((double *)&this->_axis[2].x, (__m128)0LL);
  this->_axis[2].z = 1.0;
  if ( G3D::isFinite(0.0) && G3D::isFinite(0.0) && G3D::isFinite(0.0) )
  {
    v11 = this->_extent.x;
    v12 = this->_extent.y;
    v13 = v11 * v12;
    v14 = this->_extent.z;
    this->_volume = (float)(v11 * v12) * v14;
  }
  else
  {
    this->_volume = G3D::finf();
    v11 = this->_extent.x;
    v12 = this->_extent.y;
    v14 = this->_extent.z;
    v13 = v11 * v12;
  }
  this->_area = (float)((float)(v14 * v11) + (float)((float)(v12 * v14) + v13))
              + (float)((float)(v14 * v11) + (float)((float)(v12 * v14) + v13));
  v15 = (float)(max->z + min->z) * 0.5;
  _mm_storel_ps(
    (double *)&this->_center.x,
    _mm_mul_ps(
      _mm_add_ps((__m128)*(unsigned __int64 *)&min->x, (__m128)*(unsigned __int64 *)&max->x),
      *(__m128 *)&stru_3EB1B0.x));
  this->_center.z = v15;
  if ( !G3D::isFinite(v15) )
    this->_center.x = 0.0;
  if ( !G3D::isFinite(v15) )
    this->_center.y = 0.0;
  if ( !G3D::isFinite(v15) )
    this->_center.z = 0.0;
}


// Address: 0x20fd640 | Name: _ZN3G3D3BoxC2ERKNS_7Vector3ES3_
void __fastcall G3D::Box::Box(G3D::Box *this, const G3D::Vector3 *min, const G3D::Vector3 *max)
{
  __m128 x_low; // xmm0
  __m128 y_low; // xmm1
  float x; // xmm2_4
  float y; // xmm3_4
  __m128 v7; // xmm4
  __m128 v8; // xmm5
  __m128 v9; // xmm4
  float z; // xmm6_4
  G3D::Vector3 v11; // [rsp+8h] [rbp-20h] BYREF
  G3D::Vector3 v12; // [rsp+18h] [rbp-10h] BYREF

  *(_OWORD *)&this->_center.z = 0;
  *(_OWORD *)&this->_axis[2].z = 0;
  *(_OWORD *)&this->_axis[1].y = 0;
  *(_OWORD *)&this->_axis[0].x = 0;
  *(_OWORD *)&this->_corner[6].z = 0;
  *(_OWORD *)&this->_corner[5].y = 0;
  *(_OWORD *)&this->_corner[4].x = 0;
  *(_OWORD *)&this->_corner[2].z = 0;
  *(_OWORD *)&this->_corner[1].y = 0;
  *(_OWORD *)&this->_corner[0].x = 0;
  x_low = (__m128)LODWORD(min->x);
  y_low = (__m128)LODWORD(min->y);
  x = max->x;
  y = max->y;
  v7 = x_low;
  v7.m128_f32[0] = fminf(x_low.m128_f32[0], max->x);
  v8 = y_low;
  v8.m128_f32[0] = fminf(y_low.m128_f32[0], y);
  v9 = _mm_unpacklo_ps(v7, v8);
  v8.m128_i32[0] = LODWORD(min->z);
  z = max->z;
  _mm_storel_ps((double *)&v12.x, v9);
  v12.z = fminf(v8.m128_f32[0], z);
  x_low.m128_f32[0] = fmaxf(x_low.m128_f32[0], x);
  y_low.m128_f32[0] = fmaxf(y_low.m128_f32[0], y);
  _mm_storel_ps((double *)&v11.x, _mm_unpacklo_ps(x_low, y_low));
  v11.z = fmaxf(v8.m128_f32[0], z);
  G3D::Box::init(this, &v12, &v11);
}


// Address: 0x20fd6f0 | Name: _ZNK3G3D3Box6volumeEv
float __fastcall G3D::Box::volume(const G3D::Box *this)
{
  return this->_volume;
}


// Address: 0x20fd700 | Name: _ZNK3G3D3Box4areaEv
float __fastcall G3D::Box::area(const G3D::Box *this)
{
  return this->_area;
}


// Address: 0x20fd710 | Name: _ZNK3G3D3Box13getLocalFrameERNS_15CoordinateFrameE
void __fastcall G3D::Box::getLocalFrame(const G3D::Box *this, G3D::CoordinateFrame *frame)
{
  __int128 v2; // xmm0
  G3D::Matrix3 v3; // [rsp+10h] [rbp-38h] BYREF

  G3D::Matrix3::Matrix3(
    &v3,
    this->_axis[1].x,
    this->_axis[2].x,
    this->_axis[0].y,
    this->_axis[1].y,
    this->_axis[2].y,
    this->_axis[0].z,
    this->_axis[1].z,
    this->_axis[2].z,
    this->_axis[2].z);
  frame->rotation.elt[2][2] = v3.elt[2][2];
  v2 = *(_OWORD *)&v3.elt[0][0];
  *(_OWORD *)&frame->rotation.elt[1][1] = *(_OWORD *)&v3.elt[1][1];
  *(_OWORD *)&frame->rotation.elt[0][0] = v2;
  frame->translation = this->_center;
}


// Address: 0x20fd7a0 | Name: _ZNK3G3D3Box10localFrameEv
G3D::CoordinateFrame *__fastcall G3D::Box::localFrame(G3D::CoordinateFrame *__return_ptr retstr, const G3D::Box *this)
{
  __int128 v2; // xmm0
  G3D::Matrix3 v4; // [rsp+10h] [rbp-38h] BYREF

  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  retstr->rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
  retstr->translation.z = 0.0;
  G3D::Matrix3::Matrix3(
    &v4,
    this->_axis[1].x,
    this->_axis[2].x,
    this->_axis[0].y,
    this->_axis[1].y,
    this->_axis[2].y,
    this->_axis[0].z,
    this->_axis[1].z,
    this->_axis[2].z,
    this->_axis[2].z);
  retstr->rotation.elt[2][2] = v4.elt[2][2];
  v2 = *(_OWORD *)&v4.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v4.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v2;
  retstr->translation = this->_center;
  return retstr;
}


// Address: 0x20fd850 | Name: _ZNK3G3D3Box14getFaceCornersEiRNS_7Vector3ES2_S2_S2_
void __fastcall G3D::Box::getFaceCorners(
        const G3D::Box *this,
        int f,
        G3D::Vector3 *v0,
        G3D::Vector3 *v1,
        G3D::Vector3 *v2,
        G3D::Vector3 *v3)
{
  __int64 v6; // rax

  switch ( f )
  {
    case 0:
      *v0 = this->_corner[0];
      *v1 = this->_corner[1];
      v2->z = this->_corner[2].z;
      v6 = *(_QWORD *)&this->_corner[2].x;
      goto LABEL_6;
    case 1:
      *v0 = this->_corner[1];
      *v1 = this->_corner[5];
      *v2 = this->_corner[6];
      *v3 = this->_corner[2];
      break;
    case 2:
      *v0 = this->_corner[7];
      *v1 = this->_corner[6];
      *v2 = this->_corner[5];
      *v3 = this->_corner[4];
      break;
    case 3:
      *v0 = this->_corner[2];
      *v1 = this->_corner[6];
      v2->z = this->_corner[7].z;
      v6 = *(_QWORD *)&this->_corner[7].x;
LABEL_6:
      *(_QWORD *)&v2->x = v6;
      *v3 = this->_corner[3];
      break;
    case 4:
      *v0 = this->_corner[3];
      *v1 = this->_corner[7];
      *v2 = this->_corner[4];
      *v3 = this->_corner[0];
      break;
    case 5:
      *v0 = this->_corner[1];
      *v1 = this->_corner[0];
      *v2 = this->_corner[4];
      *v3 = this->_corner[5];
      break;
    default:
      return;
  }
}


// Address: 0x20fd9b0 | Name: _ZNK3G3D3Box8culledByERKNS_5ArrayINS_5PlaneELi10ELm32EEERijRj
bool __fastcall G3D::Box::culledBy(
        const G3D::Box *this,
        const G3D::Array<G3D::Plane,10,32> *plane,
        int *cullingPlane,
        const G3D::uint32 _inMask,
        G3D::uint32 *childMask)
{
  int num; // r9d
  float *p_z; // rdi
  G3D::uint32 v7; // r10d
  __int64 i; // r11
  unsigned __int64 v9; // r12
  float *v10; // rax
  unsigned int v11; // ebp
  __m128i v12; // xmm4
  float v13; // xmm7_4
  __m128 v14; // xmm4
  __m128 v15; // xmm4

  *childMask = 0;
  num = plane->num;
  if ( num > 0 )
  {
    p_z = &this->_corner[0].z;
    v7 = 0;
    for ( i = 0; i < num; ++i )
    {
      if ( (_inMask & 1) != 0 )
      {
        v9 = 0;
        v10 = p_z;
        v11 = 0;
        while ( !v11 || v9 == v11 )
        {
          v12 = (__m128i)*((unsigned __int64 *)v10 - 1);
          v13 = fminf(3.4028235e38, fmaxf(-3.4028235e38, *(float *)v12.m128i_i32));
          v14 = (__m128)_mm_shuffle_epi32(v12, 229);
          v15 = _mm_mul_ps(
                  (__m128)*(unsigned __int64 *)&plane->data[i]._normal.y,
                  _mm_min_ps(
                    *(__m128 *)&stru_3E61A0.x,
                    _mm_max_ps(
                      (__m128)xmmword_3E7600,
                      _mm_shuffle_ps(_mm_shuffle_ps((__m128)*(unsigned int *)v10, v14, 0), v14, 226))));
          v11 += (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0]
                       + (float)((float)(v13 * plane->data[i]._normal.x) + v15.m128_f32[0])) >= plane->data[i]._distance;
          ++v9;
          v10 += 3;
          if ( v9 >= 8 )
          {
            if ( !v11 )
            {
              *cullingPlane = i;
              *childMask = 1 << i;
              return 1;
            }
            break;
          }
        }
        if ( v11 < (unsigned int)v9 )
        {
          v7 |= 1 << i;
          *childMask = v7;
          num = plane->num;
        }
      }
      _inMask >>= 1;
    }
  }
  *cullingPlane = -1;
  return 0;
}


// Address: 0x20fdbe0 | Name: _ZNK3G3D3Box8containsERKNS_7Vector3E
bool __fastcall G3D::Box::contains(const G3D::Box *this, const G3D::Vector3 *point)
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

  z = this->_corner[0].z;
  G3D::Matrix3::Matrix3(
    &v12,
    this->_corner[3].x - this->_corner[0].x,
    this->_corner[1].x - this->_corner[0].x,
    this->_corner[4].y - this->_corner[0].y,
    this->_corner[3].y - this->_corner[0].y,
    this->_corner[1].y - this->_corner[0].y,
    this->_corner[4].z - z,
    this->_corner[3].z - z,
    this->_corner[1].z - z,
    this->_corner[1].z - z);
  G3D::Matrix3::inverse(&v11, 0.000001);
  v3 = point->x - this->_corner[0].x;
  v4 = _mm_sub_ps((__m128)*(unsigned __int64 *)&point->y, (__m128)*(unsigned __int64 *)&this->_corner[0].y);
  v5 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v11.elt[0][1], v4);
  v6 = _mm_shuffle_ps(v5, v5, 229).m128_f32[0] + (float)((float)(v11.elt[0][0] * v3) + v5.m128_f32[0]);
  if ( v6 < 0.0 )
    return 0;
  v8 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
  v9 = (float)(v11.elt[1][2] * v8) + (float)((float)(v11.elt[1][1] * v4.m128_f32[0]) + (float)(v11.elt[1][0] * v3));
  v10 = (float)(v8 * v11.elt[2][2]) + (float)((float)(v11.elt[2][1] * v4.m128_f32[0]) + (float)(v3 * v11.elt[2][0]));
  return v10 <= 1.0 && v9 >= 0.0 && v10 >= 0.0 && v6 <= 1.0 && v9 <= 1.0;
}


// Address: 0x20fdd50 | Name: _ZNK3G3D3Box21getRandomSurfacePointERNS_7Vector3ES2_
void __fastcall G3D::Box::getRandomSurfacePoint(const G3D::Box *this, G3D::Vector3 *P, G3D::Vector3 *N)
{
  float y; // xmm2_4
  float z; // xmm1_4
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  float v9; // xmm3_4
  float v10; // xmm6_4
  float v11; // xmm1_4
  float v12; // xmm2_4
  float v13; // xmm0_4
  G3D::Vector3 *axis; // r12
  float v15; // xmm7_4
  __m128 x_low; // xmm3
  float *p_y; // rax
  __m128 y_low; // xmm4
  float v19; // xmm5_4
  float *p_z; // rbx
  float v21; // xmm0_4
  float v22; // xmm3_4
  float v23; // xmm1_4
  float v24; // xmm2_4
  float v25; // xmm0_4
  float v26; // xmm0_4
  float v27; // xmm3_4
  float v28; // xmm3_4
  float v29; // xmm1_4
  float v30; // xmm2_4
  float v31; // xmm0_4
  float v32; // xmm0_4
  float x; // xmm3_4
  __m128 v34; // xmm0
  __m128 v35; // xmm1
  float v36; // xmm7_4
  float v37; // [rsp+8h] [rbp-30h]
  float v38; // [rsp+8h] [rbp-30h]
  float v39; // [rsp+8h] [rbp-30h]
  float v40; // [rsp+8h] [rbp-30h]
  float v41; // [rsp+8h] [rbp-30h]
  float v42; // [rsp+Ch] [rbp-2Ch]
  float v43; // [rsp+Ch] [rbp-2Ch]
  float v44; // [rsp+Ch] [rbp-2Ch]
  float v45; // [rsp+10h] [rbp-28h]
  float v46; // [rsp+10h] [rbp-28h]
  float v47; // [rsp+10h] [rbp-28h]
  float v48; // [rsp+10h] [rbp-28h]
  float v49; // [rsp+14h] [rbp-24h]

  y = this->_extent.y;
  v45 = this->_extent.x * y;
  z = this->_extent.z;
  v37 = (float)(v45 + (float)(y * z)) + (float)(this->_extent.x * z);
  v38 = (float)((float)((float)rand() * v37) * 4.6566129e-10) + 0.0;
  v49 = flt_4900F0[(float)((float)((float)rand() * 4.6566129e-10) + 0.0) < 0.5];
  if ( v45 <= v38 )
  {
    v21 = (float)((float)rand() * 4.6566129e-10) + -0.5;
    if ( (float)(y * z) <= v38 )
    {
      v28 = this->_axis[2].x * v21;
      v29 = this->_axis[2].y * v21;
      v30 = v21 * this->_axis[2].z;
      v31 = this->_extent.z;
      v44 = v28 * v31;
      v48 = v29 * v31;
      v41 = v30 * v31;
      v32 = (float)((float)rand() * 4.6566129e-10) + -0.5;
      x = this->_extent.x;
      v10 = this->_extent.y;
      v11 = (float)((float)((float)(this->_axis[0].x * v32) * x) + v44) + this->_center.x;
      v12 = (float)((float)((float)(this->_axis[0].y * v32) * x) + v48) + this->_center.y;
      v13 = (float)((float)((float)(v32 * this->_axis[0].z) * x) + v41) + this->_center.z;
      x_low = (__m128)LODWORD(this->_axis[1].x);
      v15 = v49;
      x_low.m128_f32[0] = x_low.m128_f32[0] * v49;
      p_y = &this->_axis[1].y;
      y_low = (__m128)LODWORD(this->_axis[1].y);
      y_low.m128_f32[0] = y_low.m128_f32[0] * v49;
      axis = &this->_axis[1];
      p_z = &this->_axis[1].z;
      v19 = this->_axis[1].z * v49;
    }
    else
    {
      axis = this->_axis;
      v22 = this->_axis[1].x * v21;
      v23 = this->_axis[1].y * v21;
      v24 = v21 * this->_axis[1].z;
      v25 = this->_extent.y;
      v43 = v22 * v25;
      v47 = v23 * v25;
      v40 = v24 * v25;
      v26 = (float)((float)rand() * 4.6566129e-10) + -0.5;
      v27 = this->_extent.z;
      v11 = (float)((float)((float)(this->_axis[2].x * v26) * v27) + v43) + this->_center.x;
      v12 = (float)((float)((float)(this->_axis[2].y * v26) * v27) + v47) + this->_center.y;
      v13 = (float)((float)((float)(v26 * this->_axis[2].z) * v27) + v40) + this->_center.z;
      v10 = this->_extent.x;
      x_low = (__m128)LODWORD(this->_axis[0].x);
      v15 = v49;
      x_low.m128_f32[0] = x_low.m128_f32[0] * v49;
      p_y = &this->_axis[0].y;
      y_low = (__m128)LODWORD(this->_axis[0].y);
      y_low.m128_f32[0] = y_low.m128_f32[0] * v49;
      v19 = this->_axis[0].z * v49;
      p_z = &this->_axis[0].z;
    }
  }
  else
  {
    v6 = (float)((float)rand() * 4.6566129e-10) + -0.5;
    v7 = this->_extent.x;
    v42 = (float)(this->_axis[0].x * v6) * v7;
    v46 = (float)(this->_axis[0].y * v6) * v7;
    v39 = (float)(v6 * this->_axis[0].z) * v7;
    v8 = (float)((float)rand() * 4.6566129e-10) + -0.5;
    v9 = this->_extent.y;
    v10 = this->_extent.z;
    v11 = (float)((float)((float)(this->_axis[1].x * v8) * v9) + v42) + this->_center.x;
    v12 = (float)((float)((float)(this->_axis[1].y * v8) * v9) + v46) + this->_center.y;
    v13 = (float)((float)((float)(v8 * this->_axis[1].z) * v9) + v39) + this->_center.z;
    axis = &this->_axis[2];
    x_low = (__m128)LODWORD(this->_axis[2].x);
    v15 = v49;
    x_low.m128_f32[0] = x_low.m128_f32[0] * v49;
    p_y = &this->_axis[2].y;
    y_low = (__m128)LODWORD(this->_axis[2].y);
    y_low.m128_f32[0] = y_low.m128_f32[0] * v49;
    v19 = this->_axis[2].z * v49;
    p_z = &this->_axis[2].z;
  }
  x_low.m128_f32[0] = (float)((float)(x_low.m128_f32[0] * v10) * 0.5) + v11;
  y_low.m128_f32[0] = (float)((float)(y_low.m128_f32[0] * v10) * 0.5) + v12;
  _mm_storel_ps((double *)&P->x, _mm_unpacklo_ps(x_low, y_low));
  P->z = (float)((float)(v19 * v10) * 0.5) + v13;
  v34 = (__m128)LODWORD(axis->x);
  v34.m128_f32[0] = v34.m128_f32[0] * v15;
  v35 = (__m128)*(unsigned int *)p_y;
  v35.m128_f32[0] = v35.m128_f32[0] * v15;
  v36 = v15 * *p_z;
  _mm_storel_ps((double *)&N->x, _mm_unpacklo_ps(v34, v35));
  N->z = v36;
}


// Address: 0x20fe1a0 | Name: _ZNK3G3D3Box19randomInteriorPointEv
G3D::Vector3 __fastcall G3D::Box::randomInteriorPoint(const G3D::Box *this)
{
  __m128 v1; // xmm2
  __m128 x_low; // xmm0
  __m128 v3; // xmm2
  __m128 y_low; // xmm0
  __m128 v5; // xmm1
  __m128 v6; // xmm2
  __m128 z_low; // xmm0
  __m128 v10; // [rsp+0h] [rbp-38h]
  float z; // [rsp+10h] [rbp-28h]
  __m128 v12; // [rsp+10h] [rbp-28h]
  __m128 v13; // [rsp+20h] [rbp-18h]
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v10 = (__m128)*(unsigned __int64 *)&this->_center.x;
  z = this->_center.z;
  v1.m128_f32[0] = (float)((float)rand() * 4.6566129e-10) + -0.5;
  x_low = (__m128)LODWORD(this->_extent.x);
  v13 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(x_low, x_low, 224),
            _mm_mul_ps(_mm_shuffle_ps(v1, v1, 224), (__m128)*(unsigned __int64 *)&this->_axis[0].x)),
          v10);
  v10.m128_f32[0] = (float)((float)(v1.m128_f32[0] * this->_axis[0].z) * x_low.m128_f32[0]) + z;
  v3 = 0;
  v3.m128_f32[0] = (float)((float)rand() * 4.6566129e-10) + -0.5;
  y_low = (__m128)LODWORD(this->_extent.y);
  v12 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(y_low, y_low, 224),
            _mm_mul_ps(_mm_shuffle_ps(v3, v3, 224), (__m128)*(unsigned __int64 *)&this->_axis[1].x)),
          v13);
  v10.m128_f32[0] = (float)((float)(v3.m128_f32[0] * this->_axis[1].z) * y_low.m128_f32[0]) + v10.m128_f32[0];
  v5 = 0;
  v5.m128_f32[0] = (float)((float)rand() * 4.6566129e-10) + -0.5;
  v6 = _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), (__m128)*(unsigned __int64 *)&this->_axis[2].x);
  z_low = (__m128)LODWORD(this->_extent.z);
  v5.m128_f32[0] = (float)(v5.m128_f32[0] * this->_axis[2].z) * z_low.m128_f32[0];
  *(_QWORD *)&result.x = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v6), v12).m128_u64[0];
  result.z = v5.m128_f32[0] + v10.m128_f32[0];
  return result;
}


// Address: 0x20fe2d0 | Name: _ZN3G3D3Box3infEv
G3D::Box *__cdecl G3D::Box::inf(G3D::Box *__return_ptr retstr)
{
  G3D::Vector3 v2; // [rsp+0h] [rbp-28h] BYREF
  G3D::Vector3 min; // [rsp+10h] [rbp-18h] BYREF

  *(_OWORD *)&retstr->_center.z = 0;
  *(_OWORD *)&retstr->_axis[2].z = 0;
  *(_OWORD *)&retstr->_axis[1].y = 0;
  *(_OWORD *)&retstr->_axis[0].x = 0;
  *(_OWORD *)&retstr->_corner[6].z = 0;
  *(_OWORD *)&retstr->_corner[5].y = 0;
  *(_OWORD *)&retstr->_corner[4].x = 0;
  *(_OWORD *)&retstr->_corner[2].z = 0;
  *(_OWORD *)&retstr->_corner[1].y = 0;
  *(_OWORD *)&retstr->_corner[0].x = 0;
  *(_QWORD *)&min.x = 0xFF800000FF800000LL;
  min.z = -INFINITY;
  *(_QWORD *)&v2.x = 0x7F8000007F800000LL;
  v2.z = INFINITY;
  G3D::Box::init(retstr, &min, &v2);
  return retstr;
}


// Address: 0x20fe350 | Name: _ZNK3G3D3Box9getBoundsERNS_5AABoxE
void __fastcall G3D::Box::getBounds(const G3D::Box *this, G3D::AABox *aabb)
{
  __m128 v2; // xmm4
  __m128 v3; // xmm2
  float z; // xmm5_4
  float v5; // xmm3_4
  __m128 v6; // xmm0
  float v7; // xmm1_4
  __m128 v8; // xmm4
  __m128 v9; // xmm2
  float v10; // xmm5_4
  float v11; // xmm3_4
  __m128 v12; // xmm0
  float v13; // xmm1_4
  __m128 v14; // xmm4
  __m128 v15; // xmm2
  float v16; // xmm5_4
  float v17; // xmm3_4
  __m128 v18; // xmm0
  float v19; // xmm1_4
  __m128 v20; // xmm4
  __m128 v21; // xmm2
  float v22; // xmm5_4
  float v23; // xmm3_4
  __m128 v24; // xmm0
  float v25; // xmm1_4
  __m128 v26; // xmm4
  __m128 v27; // xmm2
  float v28; // xmm5_4
  float v29; // xmm3_4
  __m128 v30; // xmm0
  float v31; // xmm1_4
  __m128 v32; // xmm4
  __m128 v33; // xmm2
  float v34; // xmm5_4
  float v35; // xmm3_4
  __m128 v36; // xmm0
  float v37; // xmm1_4
  __m128 v38; // xmm4
  float v39; // xmm5_4

  v2 = (__m128)*(unsigned __int64 *)&this->_corner[1].x;
  v3 = _mm_min_ps((__m128)*(unsigned __int64 *)&this->_corner[0].x, v2);
  z = this->_corner[1].z;
  v5 = fminf(this->_corner[0].z, z);
  v6 = _mm_max_ps((__m128)*(unsigned __int64 *)&this->_corner[0].x, v2);
  v7 = fmaxf(this->_corner[0].z, z);
  v8 = (__m128)*(unsigned __int64 *)&this->_corner[2].x;
  v9 = _mm_min_ps(v3, v8);
  v10 = this->_corner[2].z;
  v11 = fminf(v5, v10);
  v12 = _mm_max_ps(v6, v8);
  v13 = fmaxf(v7, v10);
  v14 = (__m128)*(unsigned __int64 *)&this->_corner[3].x;
  v15 = _mm_min_ps(v9, v14);
  v16 = this->_corner[3].z;
  v17 = fminf(v11, v16);
  v18 = _mm_max_ps(v12, v14);
  v19 = fmaxf(v13, v16);
  v20 = (__m128)*(unsigned __int64 *)&this->_corner[4].x;
  v21 = _mm_min_ps(v15, v20);
  v22 = this->_corner[4].z;
  v23 = fminf(v17, v22);
  v24 = _mm_max_ps(v18, v20);
  v25 = fmaxf(v19, v22);
  v26 = (__m128)*(unsigned __int64 *)&this->_corner[5].x;
  v27 = _mm_min_ps(v21, v26);
  v28 = this->_corner[5].z;
  v29 = fminf(v23, v28);
  v30 = _mm_max_ps(v24, v26);
  v31 = fmaxf(v25, v28);
  v32 = (__m128)*(unsigned __int64 *)&this->_corner[6].x;
  v33 = _mm_min_ps(v27, v32);
  v34 = this->_corner[6].z;
  v35 = fminf(v29, v34);
  v36 = _mm_max_ps(v30, v32);
  v37 = fmaxf(v31, v34);
  v38 = (__m128)*(unsigned __int64 *)&this->_corner[7].x;
  v39 = this->_corner[7].z;
  _mm_storel_ps((double *)&aabb->lo.x, _mm_min_ps(v33, v38));
  aabb->lo.z = fminf(v35, v39);
  _mm_storel_ps((double *)&aabb->hi.x, _mm_max_ps(v36, v38));
  aabb->hi.z = fmaxf(v37, v39);
}


