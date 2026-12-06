// Address: 0x20f52b0 | Name: _ZN3G3D5AABox9maxFiniteEv
const G3D::AABox *__cdecl G3D::AABox::maxFinite()
{
  if ( !(_BYTE)byte_2AD5920 && __cxa_guard_acquire(&byte_2AD5920) )
  {
    *(_QWORD *)&stru_2AD5908.lo.x = 0xFF7FFFFFFF7FFFFFLL;
    stru_2AD5908.lo.z = -3.4028235e38;
    *(_QWORD *)&stru_2AD5908.hi.x = 0x7F7FFFFF7F7FFFFFLL;
    stru_2AD5908.hi.z = 3.4028235e38;
    __cxa_guard_release(&byte_2AD5920);
  }
  return &stru_2AD5908;
}


// Address: 0x20f5320 | Name: _ZN3G3D5AABox5largeEv
const G3D::AABox *__cdecl G3D::AABox::large()
{
  if ( !(_BYTE)byte_2AD5940 && __cxa_guard_acquire(&byte_2AD5940) )
  {
    *(_QWORD *)&stru_2AD5928.lo.x = 0xFEFFFFFFFEFFFFFFLL;
    stru_2AD5928.lo.z = -1.7014117e38;
    *(_QWORD *)&stru_2AD5928.hi.x = 0x7EFFFFFF7EFFFFFFLL;
    stru_2AD5928.hi.z = 1.7014117e38;
    __cxa_guard_release(&byte_2AD5940);
  }
  return &stru_2AD5928;
}


// Address: 0x20f5390 | Name: _ZN3G3D5AABox3infEv
const G3D::AABox *__cdecl G3D::AABox::inf()
{
  if ( !(_BYTE)byte_2AD5960 && __cxa_guard_acquire(&byte_2AD5960) )
  {
    *(_QWORD *)&stru_2AD5948.lo.x = 0xFF800000FF800000LL;
    stru_2AD5948.lo.z = -INFINITY;
    *(_QWORD *)&stru_2AD5948.hi.x = 0x7F8000007F800000LL;
    stru_2AD5948.hi.z = INFINITY;
    __cxa_guard_release(&byte_2AD5960);
  }
  return &stru_2AD5948;
}


// Address: 0x20f5400 | Name: _ZN3G3D5AABox4zeroEv
const G3D::AABox *__cdecl G3D::AABox::zero()
{
  if ( !(_BYTE)byte_2AD5980 && __cxa_guard_acquire(&byte_2AD5980) )
  {
    *(_OWORD *)&stru_2AD5968.lo.x = 0;
    *(_QWORD *)&stru_2AD5968.hi.y = 0;
    __cxa_guard_release(&byte_2AD5980);
  }
  return &stru_2AD5968;
}


// Address: 0x20f5450 | Name: _ZNK3G3D5AABox5splitERKNS_7Vector34AxisEfRS0_S5_
void __fastcall G3D::AABox::split(
        const G3D::AABox *this,
        const G3D::Vector3::Axis *axis,
        float location,
        G3D::AABox *low,
        G3D::AABox *high)
{
  __int64 v5; // rax
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm2_4
  __int128 v9; // xmm0
  __int64 v10; // rax

  v5 = *(int *)axis;
  v6 = fminf(*(&this->lo.x + v5), location);
  v7 = fminf(*(&this->hi.x + v5), fmaxf(*(&this->lo.x + v5), location));
  v8 = fmaxf(*(&this->hi.x + v5), location);
  *low = *this;
  v9 = *(_OWORD *)&this->lo.x;
  *(_QWORD *)&high->hi.y = *(_QWORD *)&this->hi.y;
  *(_OWORD *)&high->lo.x = v9;
  v10 = *(int *)axis;
  *(&low->lo.x + v10) = v6;
  *(&low->hi.x + v10) = v7;
  *(&high->lo.x + v10) = v7;
  *(&high->hi.x + v10) = v8;
}


// Address: 0x20f54b0 | Name: _ZNK3G3D5AABox18randomSurfacePointEv
G3D::Vector3 __fastcall G3D::AABox::randomSurfacePoint(const G3D::AABox *this)
{
  __m128 z_low; // xmm1
  __m128 v2; // xmm2
  __m128 v3; // xmm0
  float v4; // xmm3_4
  __m128 v5; // xmm1
  __m128 v6; // rt1
  __m128 v7; // xmm1
  __m128 v8; // xmm1
  int v9; // eax
  __m128 v10; // xmm0
  float z; // xmm2_4
  __m128 v12; // xmm3
  float v13; // xmm1_4
  __m128 v14; // xmm1
  int v15; // eax
  __m128 v16; // xmm4
  __m128 v17; // xmm1
  __m128 v18; // xmm0
  int v19; // eax
  float v22; // [rsp+0h] [rbp-68h]
  __m128 v23; // [rsp+0h] [rbp-68h]
  __m128 v24; // [rsp+0h] [rbp-68h]
  __m128 v25; // [rsp+0h] [rbp-68h]
  float v26; // [rsp+20h] [rbp-48h]
  float v27; // [rsp+40h] [rbp-28h]
  float v28; // [rsp+50h] [rbp-18h]
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  z_low = (__m128)LODWORD(this->hi.z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - this->lo.z;
  v2 = _mm_sub_ps((__m128)*(unsigned __int64 *)&this->hi.x, (__m128)*(unsigned __int64 *)&this->lo.x);
  v26 = _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
  v27 = z_low.m128_f32[0];
  v3 = _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v2);
  v28 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
  v4 = (float)((float)((float)rand() * (float)((float)((float)(v26 * v2.m128_f32[0]) + v28) + v3.m128_f32[0]))
             * 4.6566129e-10)
     + 0.0;
  v5 = 0;
  v5.m128_f32[0] = (float)((float)rand() * 4.6566129e-10) + 0.0;
  v6.m128_i32[0] = 1056964608;
  v7 = _mm_andnot_ps(_mm_cmplt_ss(v5, v6), (__m128)0x3F800000u);
  if ( (float)(v26 * v2.m128_f32[0]) <= v4 )
  {
    if ( v28 <= v4 )
    {
      v24 = v7;
      v17 = 0;
      v17.m128_f32[0] = (float)((float)((float)rand() * v2.m128_f32[0]) * 4.6566129e-10) + 0.0;
      v18 = v24;
      v18.m128_f32[0] = v24.m128_f32[0] * v26;
      v25 = v18;
      v19 = rand();
      v10 = v17;
      v10.m128_f32[0] = v17.m128_f32[0] + this->lo.x;
      v13 = (float)((float)(v27 * (float)v19) * 4.6566129e-10) + 0.0;
      v12 = v25;
      v12.m128_f32[0] = v25.m128_f32[0] + this->lo.y;
      z = this->lo.z;
    }
    else
    {
      v7.m128_f32[0] = v7.m128_f32[0] * v2.m128_f32[0];
      v23 = v7;
      v14 = 0;
      v14.m128_f32[0] = (float)((float)((float)rand() * v26) * 4.6566129e-10) + 0.0;
      v15 = rand();
      v12 = v14;
      v16 = v23;
      v16.m128_f32[0] = v23.m128_f32[0] + this->lo.x;
      v13 = (float)((float)(v27 * (float)v15) * 4.6566129e-10) + 0.0;
      v12.m128_f32[0] = v12.m128_f32[0] + this->lo.y;
      z = this->lo.z;
      v10 = v16;
    }
  }
  else
  {
    v22 = v7.m128_f32[0];
    v8 = 0;
    v8.m128_f32[0] = (float)((float)((float)rand() * v2.m128_f32[0]) * 4.6566129e-10) + 0.0;
    v9 = rand();
    v10 = v8;
    v12 = 0;
    v10.m128_f32[0] = v8.m128_f32[0] + this->lo.x;
    z = v27 * v22;
    v12.m128_f32[0] = (float)((float)((float)((float)v9 * v26) * 4.6566129e-10) + 0.0) + this->lo.y;
    v13 = this->lo.z;
  }
  *(_QWORD *)&result.x = _mm_unpacklo_ps(v10, v12).m128_u64[0];
  result.z = v13 + z;
  return result;
}


// Address: 0x20f56f0 | Name: _ZNK3G3D5AABox19randomInteriorPointEv
G3D::Vector3 __fastcall G3D::AABox::randomInteriorPoint(const G3D::AABox *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm0
  float v5; // [rsp+8h] [rbp-20h]
  float y; // [rsp+8h] [rbp-20h]
  float z; // [rsp+8h] [rbp-20h]
  float v8; // [rsp+Ch] [rbp-1Ch]
  float v9; // [rsp+Ch] [rbp-1Ch]
  float x; // [rsp+10h] [rbp-18h]
  __m128 v11; // [rsp+10h] [rbp-18h]
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x = this->lo.x;
  v5 = this->hi.x - this->lo.x;
  v1 = 0;
  v1.m128_f32[0] = (float)((float)((float)rand() * v5) * 4.6566129e-10) + x;
  v11 = v1;
  y = this->lo.y;
  v8 = this->hi.y - y;
  v2 = 0;
  v2.m128_f32[0] = (float)((float)((float)rand() * v8) * 4.6566129e-10) + y;
  z = this->lo.z;
  v9 = this->hi.z - z;
  result.z = (float)((float)((float)rand() * v9) * 4.6566129e-10) + z;
  *(_QWORD *)&result.x = _mm_unpacklo_ps(v11, v2).m128_u64[0];
  return result;
}


// Address: 0x20f57d0 | Name: _ZNK3G3D5AABox10intersectsERKS0_
bool __fastcall G3D::AABox::intersects(const G3D::AABox *this, const G3D::AABox *other)
{
  return this->lo.x <= other->hi.x
      && other->lo.x <= this->hi.x
      && this->lo.y <= other->hi.y
      && other->lo.y <= this->hi.y
      && this->lo.z <= other->hi.z
      && other->lo.z <= this->hi.z;
}


// Address: 0x20f5820 | Name: _ZNK3G3D5AABox8culledByERKNS_5ArrayINS_5PlaneELi10ELm32EEERijRj
bool __fastcall G3D::AABox::culledBy(
        const G3D::AABox *this,
        const G3D::Array<G3D::Plane,10,32> *plane,
        int *cullingPlane,
        const G3D::uint32 _inMask,
        G3D::uint32 *childMask)
{
  bool v7; // r10
  int num; // edx
  __int64 i; // rcx
  float *p_x; // r15
  float *v11; // r12
  unsigned int v12; // eax
  unsigned int v13; // edx
  const G3D::AABox *p_hi; // rdi
  float x; // xmm3_4
  float *p_y; // rdi
  float v17; // xmm2_4
  float *p_z; // rdi
  float v19; // xmm2_4
  float v20; // xmm3_4
  float v21; // xmm6_4
  bool v22; // cf
  float v24; // [rsp+0h] [rbp-68h]
  float v25; // [rsp+0h] [rbp-68h]
  float v26; // [rsp+0h] [rbp-68h]
  float v27; // [rsp+0h] [rbp-68h]
  float v28; // [rsp+0h] [rbp-68h]
  float v29; // [rsp+0h] [rbp-68h]
  int v30; // [rsp+0h] [rbp-68h]
  G3D::Plane *data; // [rsp+30h] [rbp-38h]

  *childMask = 0;
  v24 = fabs(this->lo.x);
  if ( G3D::finf() <= v24
    || (v25 = fabs(this->hi.x), G3D::finf() <= v25)
    || (v26 = fabs(this->lo.y), G3D::finf() <= v26)
    || (v27 = fabs(this->hi.y), G3D::finf() <= v27)
    || (v28 = fabs(this->lo.z), G3D::finf() <= v28) )
  {
    v7 = 0;
  }
  else
  {
    v29 = fabs(this->hi.z);
    v7 = G3D::finf() > v29;
  }
  num = plane->num;
  if ( num > 0 )
  {
    data = plane->data;
    for ( i = 0; i < num; ++i )
    {
      if ( (_inMask & 1) != 0 )
      {
        v30 = num;
        p_x = &data[i]._normal.x;
        v11 = p_x + 1;
        v12 = 0;
        v13 = 0;
        while ( !v13 || v12 == v13 )
        {
          p_hi = (const G3D::AABox *)&this->hi;
          if ( (v12 & 1) == 0 )
            p_hi = this;
          x = p_hi->lo.x;
          p_y = &this->hi.y;
          if ( (v12 & 2) == 0 )
            p_y = &this->lo.y;
          v17 = *p_y;
          p_z = &this->hi.z;
          if ( (v12 & 4) == 0 )
            p_z = &this->lo.z;
          if ( v7 )
          {
            v19 = (float)(v17 * *v11) + (float)(x * *p_x);
            v20 = *p_z;
          }
          else
          {
            v21 = fminf(3.4028235e38, fmaxf(-3.4028235e38, x));
            v20 = fminf(3.4028235e38, fmaxf(-3.4028235e38, *p_z));
            v19 = (float)(fminf(3.4028235e38, fmaxf(-3.4028235e38, v17)) * *v11) + (float)(v21 * *p_x);
          }
          v13 += (float)((float)(v20 * data[i]._normal.z) + v19) >= data[i]._distance;
          if ( ++v12 >= 8 )
          {
            if ( !v13 )
            {
              *cullingPlane = i;
              *childMask = 1 << i;
              return 1;
            }
            break;
          }
        }
        v22 = v13 < v12;
        num = v30;
        if ( v22 )
        {
          *childMask |= 1 << i;
          num = plane->num;
        }
      }
      _inMask >>= 1;
    }
  }
  *cullingPlane = -1;
  return 0;
}


// Address: 0x20f5aa0 | Name: _ZNK3G3D5AABox8culledByERKNS_5ArrayINS_5PlaneELi10ELm32EEERij
bool __fastcall G3D::AABox::culledBy(
        const G3D::AABox *this,
        const G3D::Array<G3D::Plane,10,32> *plane,
        int *cullingPlane,
        const G3D::uint32 _inMask)
{
  bool v6; // r8
  __int64 num; // r9
  int v8; // ecx
  G3D::Plane *data; // r10
  __int64 v10; // r11
  float *p_x; // rbp
  float *v12; // rdx
  float v13; // xmm2_4
  unsigned int v14; // ecx
  __int64 v15; // rax
  float v16; // xmm4_4
  __int64 v17; // rax
  float v18; // xmm3_4
  float *p_z; // rax
  float v20; // xmm3_4
  float v21; // xmm4_4
  float v22; // xmm7_4
  float v23; // xmm4_4
  bool result; // al
  float v25; // [rsp+0h] [rbp-48h]
  float v26; // [rsp+0h] [rbp-48h]
  float v27; // [rsp+0h] [rbp-48h]
  float v28; // [rsp+0h] [rbp-48h]
  float v29; // [rsp+0h] [rbp-48h]
  float v30; // [rsp+0h] [rbp-48h]
  int *v31; // [rsp+0h] [rbp-48h]

  v25 = fabs(this->lo.x);
  if ( G3D::finf() <= v25
    || (v26 = fabs(this->hi.x), G3D::finf() <= v26)
    || (v27 = fabs(this->lo.y), G3D::finf() <= v27)
    || (v28 = fabs(this->hi.y), G3D::finf() <= v28)
    || (v29 = fabs(this->lo.z), G3D::finf() <= v29) )
  {
    v6 = 0;
  }
  else
  {
    v30 = fabs(this->hi.z);
    v6 = G3D::finf() > v30;
  }
  num = plane->num;
  v8 = -1;
  if ( num <= 0 )
  {
    result = 0;
  }
  else
  {
    v31 = cullingPlane;
    data = plane->data;
    v10 = 0;
    while ( 1 )
    {
      if ( (_inMask & 1) != 0 )
      {
        p_x = &data[v10]._normal.x;
        v12 = p_x + 1;
        v13 = p_x[3];
        v14 = 0;
        do
        {
          v15 = 12;
          if ( (v14 & 1) == 0 )
            v15 = 0;
          v16 = *(float *)((char *)&this->lo.x + v15);
          v17 = 16;
          if ( (v14 & 2) == 0 )
            v17 = 4;
          v18 = *(float *)((char *)&this->lo.x + v17);
          p_z = &this->hi.z;
          if ( (v14 & 4) == 0 )
            p_z = &this->lo.z;
          if ( v6 )
          {
            v20 = (float)(v18 * *v12) + (float)(v16 * *p_x);
            v21 = *p_z;
          }
          else
          {
            v22 = fminf(3.4028235e38, fmaxf(-3.4028235e38, v16));
            v21 = fminf(3.4028235e38, fmaxf(-3.4028235e38, *p_z));
            v20 = (float)(fminf(3.4028235e38, fmaxf(-3.4028235e38, v18)) * *v12) + (float)(v22 * *p_x);
          }
          v23 = (float)(v21 * data[v10]._normal.z) + v20;
          ++v14;
        }
        while ( v14 <= 7 && v23 < v13 );
        if ( v23 < v13 )
          break;
      }
      _inMask >>= 1;
      if ( ++v10 >= num )
      {
        result = 0;
        cullingPlane = v31;
        v8 = -1;
        goto LABEL_28;
      }
    }
    result = 1;
    v8 = v10;
    cullingPlane = v31;
  }
LABEL_28:
  *cullingPlane = v8;
  return result;
}


// Address: 0x20f5cd0 | Name: _ZNK3G3D5AABox10intersectsERKNS_6SphereE
bool __fastcall G3D::AABox::intersects(const G3D::AABox *this, const G3D::Sphere *sphere)
{
  float x; // xmm1_4
  float v3; // xmm1_4
  float v4; // xmm2_4
  double v5; // xmm0_8
  float y; // xmm1_4
  float v7; // xmm2_4
  float z; // xmm1_4
  float v9; // xmm2_4

  x = sphere->center.x;
  if ( this->lo.x > sphere->center.x )
  {
    v3 = x - this->lo.x;
LABEL_5:
    v5 = (float)(v3 * v3) + 0.0;
    goto LABEL_6;
  }
  v4 = this->hi.x;
  v5 = 0.0;
  if ( x > v4 )
  {
    v3 = x - v4;
    goto LABEL_5;
  }
LABEL_6:
  y = sphere->center.y;
  v7 = this->lo.y;
  if ( v7 > y || (v7 = this->hi.y, y > v7) )
    v5 = v5 + (float)((float)(y - v7) * (float)(y - v7));
  z = sphere->center.z;
  v9 = this->lo.z;
  if ( v9 > z || (v9 = this->hi.z, z > v9) )
    v5 = v5 + (float)((float)(z - v9) * (float)(z - v9));
  return (float)(sphere->radius * sphere->radius) >= v5;
}


// Address: 0x20f5d70 | Name: _ZNK3G3D5AABox6cornerEi
G3D::Vector3 __fastcall G3D::AABox::corner(const G3D::AABox *this, int index)
{
  __m128 y_low; // xmm1
  __m128 x_low; // xmm0
  __m128 v6; // xmm1
  __m128 v7; // xmm0
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  switch ( index )
  {
    case 0:
      *(_QWORD *)&result.x = *(_QWORD *)&this->lo.x;
      result.z = this->hi.z;
      return result;
    case 1:
      y_low = (__m128)LODWORD(this->lo.y);
      x_low = (__m128)LODWORD(this->hi.x);
      goto LABEL_7;
    case 2:
      *(_QWORD *)&result.x = *(_QWORD *)&this->hi.x;
      result.z = this->hi.z;
      return result;
    case 3:
      x_low = (__m128)LODWORD(this->lo.x);
      y_low = (__m128)LODWORD(this->hi.y);
LABEL_7:
      *(_QWORD *)&result.x = _mm_unpacklo_ps(x_low, y_low).m128_u64[0];
      result.z = this->hi.z;
      return result;
    case 4:
      *(_QWORD *)&result.x = *(_QWORD *)&this->lo.x;
      goto LABEL_13;
    case 5:
      v6 = (__m128)LODWORD(this->lo.y);
      v7 = (__m128)LODWORD(this->hi.x);
      goto LABEL_12;
    case 6:
      *(_QWORD *)&result.x = *(_QWORD *)&this->hi.x;
      goto LABEL_13;
    case 7:
      v7 = (__m128)LODWORD(this->lo.x);
      v6 = (__m128)LODWORD(this->hi.y);
LABEL_12:
      *(_QWORD *)&result.x = _mm_unpacklo_ps(v7, v6).m128_u64[0];
LABEL_13:
      result.z = this->lo.z;
      break;
    default:
      *(_QWORD *)&result.x = 0;
      result.z = 0.0;
      break;
  }
  return result;
}


