// Address: 0x12fd7a0 | Name: _ZN3RBX4Math19mulMatrixDiagVectorERKN3G3D7Matrix3ERKNS1_7Vector3ERS2_
void __fastcall RBX::Math::mulMatrixDiagVector(
        const RBX::Matrix3 *_mat,
        const RBX::Vector3 *_vec,
        RBX::Matrix3 *_answer)
{
  _answer->elt[0][0] = _mat->elt[0][0] * _vec->x;
  _answer->elt[0][1] = _mat->elt[0][1] * _vec->y;
  _answer->elt[0][2] = _mat->elt[0][2] * _vec->z;
  _answer->elt[1][0] = _mat->elt[1][0] * _vec->x;
  _answer->elt[1][1] = _mat->elt[1][1] * _vec->y;
  _answer->elt[1][2] = _mat->elt[1][2] * _vec->z;
  _answer->elt[2][0] = _mat->elt[2][0] * _vec->x;
  _answer->elt[2][1] = _mat->elt[2][1] * _vec->y;
  _answer->elt[2][2] = _mat->elt[2][2] * _vec->z;
}


// Address: 0x12fd830 | Name: _ZN3RBX4Math24mulMatrixMatrixTransposeERKN3G3D7Matrix3ES4_RS2_
void __fastcall RBX::Math::mulMatrixMatrixTranspose(
        const RBX::Matrix3 *_m0,
        const RBX::Matrix3 *_m1,
        RBX::Matrix3 *_answer)
{
  _answer->elt[0][0] = (float)(_m0->elt[0][2] * _m1->elt[0][2])
                     + (float)((float)(_m0->elt[0][1] * _m1->elt[0][1]) + (float)(_m0->elt[0][0] * _m1->elt[0][0]));
  _answer->elt[0][1] = (float)(_m0->elt[0][2] * _m1->elt[1][2])
                     + (float)((float)(_m0->elt[0][1] * _m1->elt[1][1]) + (float)(_m0->elt[0][0] * _m1->elt[1][0]));
  _answer->elt[0][2] = (float)(_m0->elt[0][2] * _m1->elt[2][2])
                     + (float)((float)(_m0->elt[0][1] * _m1->elt[2][1]) + (float)(_m0->elt[0][0] * _m1->elt[2][0]));
  _answer->elt[1][0] = (float)(_m0->elt[1][2] * _m1->elt[0][2])
                     + (float)((float)(_m0->elt[1][1] * _m1->elt[0][1]) + (float)(_m0->elt[1][0] * _m1->elt[0][0]));
  _answer->elt[1][1] = (float)(_m0->elt[1][2] * _m1->elt[1][2])
                     + (float)((float)(_m0->elt[1][1] * _m1->elt[1][1]) + (float)(_m0->elt[1][0] * _m1->elt[1][0]));
  _answer->elt[1][2] = (float)(_m0->elt[1][2] * _m1->elt[2][2])
                     + (float)((float)(_m0->elt[1][1] * _m1->elt[2][1]) + (float)(_m0->elt[1][0] * _m1->elt[2][0]));
  _answer->elt[2][0] = (float)(_m0->elt[2][2] * _m1->elt[0][2])
                     + (float)((float)(_m0->elt[2][1] * _m1->elt[0][1]) + (float)(_m0->elt[2][0] * _m1->elt[0][0]));
  _answer->elt[2][1] = (float)(_m0->elt[2][2] * _m1->elt[1][2])
                     + (float)((float)(_m0->elt[2][1] * _m1->elt[1][1]) + (float)(_m0->elt[2][0] * _m1->elt[1][0]));
  _answer->elt[2][2] = (float)(_m0->elt[2][2] * _m1->elt[2][2])
                     + (float)((float)(_m0->elt[2][1] * _m1->elt[2][1]) + (float)(_m0->elt[2][0] * _m1->elt[2][0]));
}


// Address: 0x12fd9b0 | Name: _ZN3RBX4Math24mulMatrixTransposeMatrixERKN3G3D7Matrix3ES4_RS2_
void __fastcall RBX::Math::mulMatrixTransposeMatrix(
        const RBX::Matrix3 *_m0,
        const RBX::Matrix3 *_m1,
        RBX::Matrix3 *_answer)
{
  _answer->elt[0][0] = (float)(_m0->elt[2][0] * _m1->elt[2][0])
                     + (float)((float)(_m0->elt[1][0] * _m1->elt[1][0]) + (float)(_m0->elt[0][0] * _m1->elt[0][0]));
  _answer->elt[0][1] = (float)(_m0->elt[2][0] * _m1->elt[2][1])
                     + (float)((float)(_m0->elt[1][0] * _m1->elt[1][1]) + (float)(_m0->elt[0][0] * _m1->elt[0][1]));
  _answer->elt[0][2] = (float)(_m0->elt[2][0] * _m1->elt[2][2])
                     + (float)((float)(_m0->elt[1][0] * _m1->elt[1][2]) + (float)(_m0->elt[0][0] * _m1->elt[0][2]));
  _answer->elt[1][0] = (float)(_m0->elt[2][1] * _m1->elt[2][0])
                     + (float)((float)(_m0->elt[1][1] * _m1->elt[1][0]) + (float)(_m0->elt[0][1] * _m1->elt[0][0]));
  _answer->elt[1][1] = (float)(_m0->elt[2][1] * _m1->elt[2][1])
                     + (float)((float)(_m0->elt[1][1] * _m1->elt[1][1]) + (float)(_m0->elt[0][1] * _m1->elt[0][1]));
  _answer->elt[1][2] = (float)(_m0->elt[2][1] * _m1->elt[2][2])
                     + (float)((float)(_m0->elt[1][1] * _m1->elt[1][2]) + (float)(_m0->elt[0][1] * _m1->elt[0][2]));
  _answer->elt[2][0] = (float)(_m0->elt[2][2] * _m1->elt[2][0])
                     + (float)((float)(_m0->elt[1][2] * _m1->elt[1][0]) + (float)(_m0->elt[0][2] * _m1->elt[0][0]));
  _answer->elt[2][1] = (float)(_m0->elt[2][2] * _m1->elt[2][1])
                     + (float)((float)(_m0->elt[1][2] * _m1->elt[1][1]) + (float)(_m0->elt[0][2] * _m1->elt[0][1]));
  _answer->elt[2][2] = (float)(_m0->elt[2][2] * _m1->elt[2][2])
                     + (float)((float)(_m0->elt[1][2] * _m1->elt[1][2]) + (float)(_m0->elt[0][2] * _m1->elt[0][2]));
}


// Address: 0x12fdb30 | Name: _ZN3RBX11getQuadrantEd
__int64 __fastcall RBX::getQuadrant(double a1, double angle)
{
  __int64 result; // rax

  result = 2;
  if ( a1 <= 1.570796326794897 )
  {
    result = 1;
    if ( a1 <= 0.0 )
      return 4 - (unsigned int)(a1 < -1.570796326794897);
  }
  return result;
}


// Address: 0x12fdb70 | Name: _ZN3RBX4Math18deltaRotationCloseEff
float __fastcall RBX::Math::deltaRotationClose(float a1, float aRot, float bRot)
{
  double v3; // xmm1_8

  v3 = (float)(a1 - aRot);
  if ( v3 < -3.141592653589793 || v3 >= 3.141592653589793 )
    return v3 - floor((v3 + 3.141592653589793) / 6.283185307179586) * 6.283185307179586;
  else
    return v3;
}


// Address: 0x12fdbe0 | Name: _ZN3RBX4Math20averageRotationCloseEff
float __fastcall RBX::Math::averageRotationClose(float a1, float aRot, float bRot)
{
  double v3; // xmm2_8
  float v4; // xmm0_4
  double v5; // xmm1_8

  v3 = (float)(a1 - aRot);
  if ( v3 < -3.141592653589793 || v3 >= 3.141592653589793 )
    v3 = v3 - floor((v3 + 3.141592653589793) / 6.283185307179586) * 6.283185307179586;
  v4 = v3;
  v5 = (float)((float)(v4 * 0.5) + aRot);
  if ( v5 < -3.141592653589793 || v5 >= 3.141592653589793 )
    return v5 - floor((v5 + 3.141592653589793) / 6.283185307179586) * 6.283185307179586;
  return v5;
}


// Address: 0x12fdcb0 | Name: _ZN3RBX4Math18clampRotationCloseEfff
float __fastcall RBX::Math::clampRotationClose(float a1, __m128 rot, __m128 limitLo, float limitHi)
{
  double v4; // xmm3_8
  float result; // xmm0_4
  __m128 v6; // xmm3
  __m128 v7; // xmm0
  __m128 v8; // xmm3

  v4 = a1;
  if ( a1 < -3.141592653589793 || v4 >= 3.141592653589793 )
    v4 = v4 - floor((v4 + 3.141592653589793) / 6.283185307179586) * 6.283185307179586;
  result = v4;
  if ( limitLo.m128_f32[0] >= rot.m128_f32[0] )
  {
    if ( rot.m128_f32[0] <= result )
    {
      if ( result > limitLo.m128_f32[0] )
      {
        if ( rot.m128_f32[0] + 6.283185307179586 - result <= (float)(result - limitLo.m128_f32[0]) )
          limitLo.m128_i32[0] = rot.m128_i32[0];
        return limitLo.m128_f32[0];
      }
    }
    else
    {
      if ( result + 6.283185307179586 - limitLo.m128_f32[0] <= (float)(rot.m128_f32[0] - result) )
        rot.m128_i32[0] = limitLo.m128_i32[0];
      return rot.m128_f32[0];
    }
  }
  else if ( result < rot.m128_f32[0] && limitLo.m128_f32[0] < result )
  {
    v6 = rot;
    v6.m128_f32[0] = rot.m128_f32[0] - result;
    v7.m128_f32[0] = result - limitLo.m128_f32[0];
    v8 = _mm_cmplt_ss(v6, v7);
    LODWORD(result) = _mm_andnot_ps(v8, limitLo).m128_u32[0] | rot.m128_i32[0] & v8.m128_i32[0];
  }
  return result;
}


// Address: 0x12fddc0 | Name: _ZN3RBX4Math20advanceWoundRotationEdd
double __fastcall RBX::Math::advanceWoundRotation(__m128d a1, double currentRotationWound, double newRotationNotWound)
{
  double v3; // xmm0_8
  double v4; // xmm2_8
  __m128d v5; // rt1
  double v6; // xmm3_8
  float v7; // xmm2_4
  int v8; // eax
  int v9; // ecx

  v3 = floor((a1.m128d_f64[0] + 3.141592653589793) / 6.283185307179586);
  v4 = _mm_cmple_sd((__m128d)0xC00921FB54442D18LL, a1).m128d_f64[0];
  v5.m128d_f64[0] = 3.141592653589793;
  v6 = _mm_cmplt_sd(a1, v5).m128d_f64[0];
  v7 = COERCE_DOUBLE(
         (*(_QWORD *)&v6 & *(_QWORD *)&a1.m128d_f64[0]
        | ~*(_QWORD *)&v6 & COERCE_UNSIGNED_INT64(a1.m128d_f64[0] - 6.283185307179586 * v3))
       & *(_QWORD *)&v4
       | ~*(_QWORD *)&v4 & COERCE_UNSIGNED_INT64(a1.m128d_f64[0] - 6.283185307179586 * v3));
  v8 = 2;
  v9 = 2;
  if ( v7 <= 1.570796326794897 )
  {
    v9 = 1;
    if ( v7 <= 0.0 )
      v9 = 4 - (v7 < -1.570796326794897);
  }
  if ( currentRotationWound <= 1.570796326794897 )
  {
    v8 = 1;
    if ( currentRotationWound <= 0.0 )
      v8 = 4 - (currentRotationWound < -1.570796326794897);
  }
  if ( !(v9 ^ 2 | v8 ^ 3) )
    v3 = v3 + 1.0;
  if ( !(v9 ^ 3 | v8 ^ 2) )
    v3 = v3 + -1.0;
  return v3 * 6.283185307179586 + currentRotationWound;
}


// Address: 0x12fdef0 | Name: _ZN3RBX4Math13getFocusSpaceERKN3G3D15CoordinateFrameE
RBX::CoordinateFrame *__fastcall RBX::Math::getFocusSpace(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::CoordinateFrame *focus)
{
  float v2; // xmm0_4
  __int128 v3; // xmm2
  __int128 v4; // xmm3
  __m128 v5; // xmm3
  float v6; // xmm1_4
  __m128 x_low; // xmm0
  float v9; // [rsp+0h] [rbp-28h] BYREF
  float sinx; // [rsp+4h] [rbp-24h] BYREF
  G3D::Vector3 target; // [rsp+8h] [rbp-20h] BYREF
  G3D::Vector3 v12; // 0:kr00_12.12

  v12 = G3D::Matrix3::column(&focus->rotation, 2);
  v2 = atan2f(v12.x, v12.z);
  v3 = *(_OWORD *)&focus->rotation.elt[1][1];
  v4 = *(_OWORD *)&focus->rotation.elt[2][2];
  *(_OWORD *)&retstr->rotation.elt[0][0] = *(_OWORD *)&focus->rotation.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = v3;
  *(_OWORD *)&retstr->rotation.elt[2][2] = v4;
  sincosf(v2, &sinx, &v9);
  v5 = 0;
  *(float *)&v3 = fsqrt((float)(v9 * v9) + (float)((float)(sinx * sinx) + 0.0));
  v6 = sinx * (float)(1.0 / *(float *)&v3);
  v5.m128_f32[0] = 0.0 * (float)(1.0 / *(float *)&v3);
  x_low = (__m128)LODWORD(retstr->translation.x);
  *(float *)&v3 = retstr->translation.z - (float)((float)(1.0 / *(float *)&v3) * v9);
  v5.m128_f32[0] = v5.m128_f32[0] + retstr->translation.y;
  x_low.m128_f32[0] = x_low.m128_f32[0] - v6;
  _mm_storel_ps((double *)&target.x, _mm_unpacklo_ps(x_low, v5));
  LODWORD(target.z) = v3;
  G3D::CoordinateFrame::lookAt(retstr, &target);
  return retstr;
}


// Address: 0x12fdfc0 | Name: _ZN3RBX4Math19getHeadingElevationERKN3G3D15CoordinateFrameERfS5_
void __fastcall RBX::Math::getHeadingElevation(const RBX::CoordinateFrame *c, float *heading, float *elevation)
{
  __m128 v3; // xmm0
  float x; // [rsp+0h] [rbp-28h]
  G3D::Vector3 v6; // 0:kr00_12.12

  v6 = G3D::Matrix3::column(&c->rotation, 2);
  v3.m128_i32[0] = LODWORD(v6.x);
  v3.m128_i32[1] = LODWORD(v6.y);
  x = -_mm_shuffle_ps(v3, v3, 229).m128_f32[0];
  *heading = atan2f(v6.x, v6.z);
  *elevation = asinf(x);
}


// Address: 0x12fe010 | Name: _ZN3RBX4Math19setHeadingElevationERN3G3D15CoordinateFrameEff
void __fastcall RBX::Math::setHeadingElevation(RBX::CoordinateFrame *c, float a2, __m128 heading, float elevation)
{
  __m128 v4; // xmm0
  float v5; // xmm1_4
  __m128 v6; // xmm3
  float v7; // xmm4_4
  __m128 x_low; // xmm1
  float v9; // xmm2_4
  float v10; // [rsp+Ch] [rbp-3Ch]
  float cosx; // [rsp+18h] [rbp-30h] BYREF
  float sinx; // [rsp+1Ch] [rbp-2Ch] BYREF
  G3D::Vector3 target; // [rsp+20h] [rbp-28h] BYREF
  __m128 v15; // [rsp+30h] [rbp-18h]

  v4 = heading;
  v4.m128_f32[0] = sinf(heading.m128_f32[0]);
  v15 = v4;
  v10 = fsqrt(1.0 - (float)(v4.m128_f32[0] * v4.m128_f32[0]));
  sincosf(a2, &sinx, &cosx);
  v5 = fsqrt(
         (float)((float)(v10 * cosx) * (float)(v10 * cosx))
       + (float)((float)((float)(sinx * v10) * (float)(sinx * v10)) + (float)(v4.m128_f32[0] * v4.m128_f32[0])));
  v4.m128_f32[0] = (float)(sinx * v10) * (float)(1.0 / v5);
  v6 = v15;
  v6.m128_f32[0] = v15.m128_f32[0] * (float)(1.0 / v5);
  v7 = (float)(1.0 / v5) * (float)(v10 * cosx);
  x_low = (__m128)LODWORD(c->translation.x);
  v9 = c->translation.z - v7;
  v6.m128_f32[0] = v6.m128_f32[0] + c->translation.y;
  x_low.m128_f32[0] = x_low.m128_f32[0] - v4.m128_f32[0];
  _mm_storel_ps((double *)&target.x, _mm_unpacklo_ps(x_low, v6));
  target.z = v9;
  G3D::CoordinateFrame::lookAt(c, &target);
}


// Address: 0x12fe280 | Name: _ZN3RBX4Math8lessThanERKN3G3D7Vector3ES4_
bool __fastcall RBX::Math::lessThan(const RBX::Vector3 *min, const RBX::Vector3 *max)
{
  if ( max->x <= min->x )
    return 0;
  if ( max->y <= min->y )
    return 0;
  return max->z > min->z;
}


// Address: 0x12fe2b0 | Name: _ZN3RBX4Math10isDenormalEf
bool __fastcall RBX::Math::isDenormal(float a1, float f)
{
  return __fpclassifyf(a1) == 3;
}


// Address: 0x12fe2e0 | Name: _ZN3RBX4Math14isNanInfDenormEf
bool __fastcall RBX::Math::isNanInfDenorm(float a1, float f)
{
  int v2; // eax

  v2 = __fpclassifyf(a1);
  return v2 != 2 && v2 != 4;
}


// Address: 0x12fe300 | Name: _ZN3RBX4Math15isNanInfVector3ERKN3G3D7Vector3E
bool __fastcall RBX::Math::isNanInfVector3(const RBX::Vector3 *v)
{
  bool result; // al

  result = 1;
  if ( fabs(v->x) != INFINITY && fabs(v->y) != INFINITY )
    return fabs(v->z) == INFINITY;
  return result;
}


// Address: 0x12fe350 | Name: _ZN3RBX4Math21isNanInfDenormVector3ERKN3G3D7Vector3E
bool __fastcall RBX::Math::isNanInfDenormVector3(const RBX::Vector3 *v)
{
  int v1; // eax
  bool v2; // bl
  int v3; // eax
  int v4; // eax

  v1 = __fpclassifyf(v->x);
  v2 = 1;
  if ( v1 == 4 || v1 == 2 )
  {
    v3 = __fpclassifyf(v->y);
    if ( v3 == 4 || v3 == 2 )
    {
      v4 = __fpclassifyf(v->z);
      return v4 != 2 && v4 != 4;
    }
  }
  return v2;
}


// Address: 0x12fe3b0 | Name: _ZN3RBX4Math21isNanInfDenormMatrix3ERKN3G3D7Matrix3E
bool __fastcall RBX::Math::isNanInfDenormMatrix3(const RBX::Matrix3 *m)
{
  int v1; // eax
  bool v2; // bp
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax

  v1 = __fpclassifyf(m->elt[0][0]);
  v2 = 1;
  if ( v1 == 4 || v1 == 2 )
  {
    v3 = __fpclassifyf(m->elt[0][1]);
    if ( v3 == 2 || v3 == 4 )
    {
      v4 = __fpclassifyf(m->elt[0][2]);
      if ( v4 == 4 || v4 == 2 )
      {
        v5 = __fpclassifyf(m->elt[1][0]);
        if ( v5 == 4 || v5 == 2 )
        {
          v6 = __fpclassifyf(m->elt[1][1]);
          if ( v6 == 4 || v6 == 2 )
          {
            v7 = __fpclassifyf(m->elt[1][2]);
            if ( v7 == 4 || v7 == 2 )
            {
              v8 = __fpclassifyf(m->elt[2][0]);
              if ( v8 == 4 || v8 == 2 )
              {
                v9 = __fpclassifyf(m->elt[2][1]);
                if ( v9 == 4 || v9 == 2 )
                {
                  v10 = __fpclassifyf(m->elt[2][2]);
                  if ( v10 == 4 || v10 == 2 )
                    return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return v2;
}


// Address: 0x12fe480 | Name: _ZN3RBX4Math5isNanEf
bool __fastcall RBX::Math::isNan(float a1, float f)
{
  return __isnanf(a1) != 0;
}


// Address: 0x12fe490 | Name: _ZN3RBX4Math5isNanERKN3G3D7Vector3E
bool __fastcall RBX::Math::isNan(const RBX::Vector3 *v)
{
  bool v1; // bp

  v1 = 1;
  if ( !__isnanf(v->x) && !__isnanf(v->y) )
    return __isnanf(v->z) != 0;
  return v1;
}


// Address: 0x12fe4d0 | Name: _ZN3RBX4Math15hasNanOrInfFastERKN3G3D15CoordinateFrameE
bool __fastcall RBX::Math::hasNanOrInfFast(const RBX::CoordinateFrame *c)
{
  return fabs(
           (float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)(c->translation.x + 0.0)
                                                                                         + c->translation.y)
                                                                                 + c->translation.z)
                                                                         + c->rotation.elt[0][0])
                                                                 + c->rotation.elt[0][1])
                                                         + c->rotation.elt[0][2])
                                                 + c->rotation.elt[1][0])
                                         + c->rotation.elt[1][1])
                                 + c->rotation.elt[1][2])
                         + c->rotation.elt[2][0])
                 + c->rotation.elt[2][1])
         + c->rotation.elt[2][2]) == INFINITY;
}


// Address: 0x12fe520 | Name: _ZN3RBX4Math11hasNanOrInfERKN3G3D15CoordinateFrameE
bool __fastcall RBX::Math::hasNanOrInf(const RBX::CoordinateFrame *c)
{
  bool result; // al

  result = 1;
  if ( fabs(c->translation.x) != INFINITY
    && fabs(c->translation.y) != INFINITY
    && fabs(c->translation.z) != INFINITY
    && fabs(c->rotation.elt[0][0]) != INFINITY
    && fabs(c->rotation.elt[0][1]) != INFINITY
    && fabs(c->rotation.elt[0][2]) != INFINITY
    && fabs(c->rotation.elt[1][0]) != INFINITY
    && fabs(c->rotation.elt[1][1]) != INFINITY
    && fabs(c->rotation.elt[1][2]) != INFINITY
    && fabs(c->rotation.elt[2][0]) != INFINITY
    && fabs(c->rotation.elt[2][1]) != INFINITY )
  {
    return fabs(c->rotation.elt[2][2]) == INFINITY;
  }
  return result;
}


// Address: 0x12fe640 | Name: _ZN3RBX4Math11hasNanOrInfERKN3G3D7Matrix3E
bool __fastcall RBX::Math::hasNanOrInf(const RBX::Matrix3 *m)
{
  bool result; // al

  result = 1;
  if ( fabs(m->elt[0][0]) != INFINITY
    && fabs(m->elt[0][1]) != INFINITY
    && fabs(m->elt[0][2]) != INFINITY
    && fabs(m->elt[1][0]) != INFINITY
    && fabs(m->elt[1][1]) != INFINITY
    && fabs(m->elt[1][2]) != INFINITY
    && fabs(m->elt[2][0]) != INFINITY
    && fabs(m->elt[2][1]) != INFINITY )
  {
    return fabs(m->elt[2][2]) == INFINITY;
  }
  return result;
}


// Address: 0x12fe710 | Name: _ZN3RBX4Math9fixDenormERf
bool __fastcall RBX::Math::fixDenorm(float *f)
{
  if ( __fpclassifyf(*f) != 3 )
    return 0;
  *f = 0.0;
  return 1;
}


// Address: 0x12fe730 | Name: _ZN3RBX4Math9fixDenormERN3G3D7Vector3E
bool __fastcall RBX::Math::fixDenorm(RBX::Vector3 *v)
{
  bool v1; // bp

  if ( __fpclassifyf(v->x) == 3 )
  {
    v->x = 0.0;
    v1 = 1;
  }
  else
  {
    v1 = 0;
  }
  if ( __fpclassifyf(v->y) == 3 )
  {
    v->y = 0.0;
    v1 = 1;
  }
  if ( __fpclassifyf(v->z) == 3 )
  {
    v->z = 0.0;
    return 1;
  }
  return v1;
}


// Address: 0x12fe790 | Name: _ZN3RBX4Math16isIntegerVector3ERKN3G3D7Vector3E
bool __fastcall RBX::Math::isIntegerVector3(const RBX::Vector3 *v)
{
  __m128 z_low; // xmm0
  __m128 v2; // rt1
  _BOOL4 v3; // eax
  float x; // [rsp+Ch] [rbp-Ch]
  float y; // [rsp+Ch] [rbp-Ch]
  float z; // [rsp+Ch] [rbp-Ch]

  x = v->x;
  if ( x == floorf(v->x) && (y = v->y, y == floorf(y)) )
  {
    z_low = (__m128)LODWORD(v->z);
    z = v->z;
    z_low.m128_f32[0] = floorf(z_low.m128_f32[0]);
    v2.m128_f32[0] = z;
    return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss(z_low, v2)) & 1;
  }
  else
  {
    LOBYTE(v3) = 0;
  }
  return v3;
}


// Address: 0x12fe800 | Name: _ZN3RBX4Math16getIWorldAtPointERKN3G3D7Vector3ES4_RKNS1_7Matrix3Ef
RBX::Matrix3 *__fastcall RBX::Math::getIWorldAtPoint(
        RBX::Matrix3 *__return_ptr retstr,
        const RBX::Vector3 *cofmPos,
        const RBX::Vector3 *worldPos,
        const RBX::Matrix3 *iWorldAtCofm,
        float mass)
{
  float v5; // xmm8_4
  float v7; // xmm2_4
  __m128 v8; // xmm0
  float v9; // xmm5_4
  __m128 v10; // xmm6
  G3D::Matrix3 v13; // [rsp+18h] [rbp-70h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+40h] [rbp-48h] BYREF

  v7 = worldPos->x - cofmPos->x;
  v8 = _mm_sub_ps((__m128)*(unsigned __int64 *)&worldPos->y, (__m128)*(unsigned __int64 *)&cofmPos->y);
  v9 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0];
  v10 = _mm_mul_ps(v8, v8);
  G3D::Matrix3::Matrix3(
    &v13,
    -(float)(v7 * v8.m128_f32[0]),
    -(float)(v7 * v9),
    -(float)(v7 * v8.m128_f32[0]),
    _mm_shuffle_ps(v10, v10, 229).m128_f32[0] + (float)(v7 * v7),
    -(float)(v9 * v8.m128_f32[0]),
    -(float)(v7 * v9),
    -(float)(v9 * v8.m128_f32[0]),
    v5,
    v10.m128_f32[0] + (float)(v7 * v7));
  G3D::operator*(&rkMatrix, &v13, mass);
  G3D::Matrix3::operator+(retstr, iWorldAtCofm, &rkMatrix);
  return retstr;
}


// Address: 0x12fe8d0 | Name: _ZN3RBX4Math15getIBodyAtPointERKN3G3D7Vector3ERKNS1_7Matrix3Ef
RBX::Matrix3 *__fastcall RBX::Math::getIBodyAtPoint(
        RBX::Matrix3 *__return_ptr retstr,
        const RBX::Vector3 *p,
        const RBX::Matrix3 *iBody,
        float mass)
{
  float v4; // xmm8_4
  float x; // xmm2_4
  __m128 v7; // xmm5
  __m128 v8; // xmm6
  float v9; // xmm0_4
  G3D::Matrix3 v12; // [rsp+18h] [rbp-70h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+40h] [rbp-48h] BYREF

  x = p->x;
  v7 = (__m128)*(unsigned __int64 *)&p->y;
  v8 = _mm_mul_ps(v7, v7);
  v9 = *(float *)_mm_shuffle_epi32((__m128i)v7, 229).m128i_i32;
  G3D::Matrix3::Matrix3(
    &v12,
    -(float)(p->x * v7.m128_f32[0]),
    -(float)(x * v9),
    -(float)(p->x * v7.m128_f32[0]),
    _mm_shuffle_ps(v8, v8, 229).m128_f32[0] + (float)(x * x),
    -(float)(v7.m128_f32[0] * v9),
    -(float)(x * v9),
    -(float)(v7.m128_f32[0] * v9),
    v4,
    v8.m128_f32[0] + (float)(x * x));
  G3D::operator*(&rkMatrix, &v12, mass);
  G3D::Matrix3::operator+(retstr, iBody, &rkMatrix);
  return retstr;
}


// Address: 0x12fe990 | Name: _ZN3RBX4Math19momentToObjectSpaceERKN3G3D7Matrix3ES4_
RBX::Matrix3 *__fastcall RBX::Math::momentToObjectSpace(
        RBX::Matrix3 *__return_ptr retstr,
        const RBX::Matrix3 *iWorld,
        const RBX::Matrix3 *bodyRotation)
{
  G3D::Matrix3 v5; // [rsp+0h] [rbp-78h] BYREF
  G3D::Matrix3 v6; // [rsp+28h] [rbp-50h] BYREF

  G3D::Matrix3::transpose(&v5, bodyRotation);
  G3D::Matrix3::operator*(&v6, &v5, iWorld);
  G3D::Matrix3::operator*(retstr, &v6, bodyRotation);
  return retstr;
}


// Address: 0x12fe9f0 | Name: _ZN3RBX4Math18momentToWorldSpaceERKN3G3D7Matrix3ES4_
RBX::Matrix3 *__fastcall RBX::Math::momentToWorldSpace(
        RBX::Matrix3 *__return_ptr retstr,
        const RBX::Matrix3 *iBody,
        const RBX::Matrix3 *bodyRotation)
{
  G3D::Matrix3 rkMatrix; // [rsp+8h] [rbp-70h] BYREF
  G3D::Matrix3 v6; // [rsp+30h] [rbp-48h] BYREF

  G3D::Matrix3::operator*(&v6, bodyRotation, iBody);
  G3D::Matrix3::transpose(&rkMatrix, bodyRotation);
  G3D::Matrix3::operator*(retstr, &v6, &rkMatrix);
  return retstr;
}


// Address: 0x12fea50 | Name: _ZN3RBX4Math10toDiagonalERKN3G3D7Matrix3E
RBX::Vector3 __fastcall RBX::Math::toDiagonal(const RBX::Matrix3 *m)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(m->elt[0][0]), (__m128)LODWORD(m->elt[1][1])).m128_u64[0];
  result.z = m->elt[2][2];
  return result;
}


// Address: 0x12fea70 | Name: _ZN3RBX4Math26fromVectorToVectorRotationERKN3G3D7Vector3ES4_
RBX::Matrix3 *__fastcall RBX::Math::fromVectorToVectorRotation(
        RBX::Matrix3 *__return_ptr retstr,
        const RBX::Vector3 *fromVec,
        const RBX::Vector3 *toVec)
{
  __m128 v3; // xmm4
  __m128 v4; // xmm1
  float x; // xmm8_4
  __m128 v6; // xmm9
  float v7; // xmm6_4
  __m128 v8; // xmm5
  __m128 v9; // xmm3
  __m128 v10; // xmm2
  __m128 v11; // xmm0
  float v12; // xmm0_4
  __int128 v13; // xmm0
  RBX::Vector3 axis; // [rsp+8h] [rbp-80h] BYREF
  float v16; // [rsp+18h] [rbp-70h]
  float angleRads; // [rsp+1Ch] [rbp-6Ch] BYREF
  __m128 v18; // [rsp+20h] [rbp-68h]
  __m128 v19; // [rsp+30h] [rbp-58h]
  __m128 v20; // [rsp+40h] [rbp-48h]
  RBX::Matrix3 v21; // [rsp+58h] [rbp-30h] BYREF

  retstr->elt[2][2] = 1.0;
  *(_OWORD *)&retstr->elt[1][1] = xmmword_58DFA0;
  *(_OWORD *)&retstr->elt[0][0] = xmmword_58DF90;
  v3 = (__m128)*(unsigned __int64 *)&fromVec->y;
  v4 = (__m128)_mm_loadl_epi64((const __m128i *)&toVec->y);
  x = toVec->x;
  v6 = (__m128)_mm_shuffle_epi32((__m128i)v4, 229);
  v7 = fromVec->x;
  v8 = (__m128)_mm_shuffle_epi32((__m128i)v3, 229);
  v9 = _mm_sub_ps(
         _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(toVec->x), v6, 0), v6, 226), v3),
         _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(fromVec->x), v8, 0), v8, 226), v4));
  v10 = v4;
  v10.m128_f32[0] = (float)(v4.m128_f32[0] * fromVec->x) - (float)(COERCE_FLOAT(*(_QWORD *)&fromVec->y) * toVec->x);
  _mm_storel_ps((double *)&axis.x, v9);
  LODWORD(axis.z) = v10.m128_i32[0];
  v11 = _mm_mul_ps(v9, v9);
  v12 = fsqrt(
          (float)(v10.m128_f32[0] * v10.m128_f32[0])
        + (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] + v11.m128_f32[0]));
  if ( v12 > 0.001 )
  {
    v20 = _mm_shuffle_ps(v9, v9, 229);
    v16 = v12;
    v18 = v9;
    v19 = v10;
    angleRads = acosf(
                  (float)((float)(v6.m128_f32[0] * v8.m128_f32[0])
                        + (float)((float)(v3.m128_f32[0] * v4.m128_f32[0]) + (float)(x * v7)))
                / (float)(fsqrt(
                            (float)(v6.m128_f32[0] * v6.m128_f32[0])
                          + (float)((float)(v4.m128_f32[0] * v4.m128_f32[0]) + (float)(x * x)))
                        * fsqrt(
                            (float)(v8.m128_f32[0] * v8.m128_f32[0])
                          + (float)((float)(v3.m128_f32[0] * v3.m128_f32[0]) + (float)(v7 * v7)))));
    axis.x = v18.m128_f32[0] * (float)(1.0 / v16);
    axis.y = v20.m128_f32[0] * (float)(1.0 / v16);
    axis.z = v19.m128_f32[0] * (float)(1.0 / v16);
    RBX::Math::fromRotationAxisAndAngle(&v21, &axis, &angleRads);
    retstr->elt[2][2] = v21.elt[2][2];
    v13 = *(_OWORD *)&v21.elt[0][0];
    *(_OWORD *)&retstr->elt[1][1] = *(_OWORD *)&v21.elt[1][1];
    *(_OWORD *)&retstr->elt[0][0] = v13;
  }
  return retstr;
}


// Address: 0x12fec20 | Name: _ZN3RBX4Math24fromRotationAxisAndAngleERKN3G3D7Vector3ERKf
RBX::Matrix3 *__fastcall RBX::Math::fromRotationAxisAndAngle(
        RBX::Matrix3 *__return_ptr retstr,
        const RBX::Vector3 *axis,
        const float *angleRads)
{
  float x; // xmm4_4
  __m128 v4; // xmm2
  __m128 v5; // xmm5
  float v6; // xmm0_4
  float v7; // xmm1_4
  float v8; // xmm6_4
  float v10; // [rsp+14h] [rbp-44h]
  float cosx; // [rsp+18h] [rbp-40h] BYREF
  float sinx; // [rsp+1Ch] [rbp-3Ch] BYREF
  __m128 v13; // [rsp+20h] [rbp-38h]
  __m128 v14; // [rsp+30h] [rbp-28h]
  __m128 v15; // [rsp+40h] [rbp-18h]

  retstr->elt[2][2] = 1.0;
  *(_OWORD *)&retstr->elt[1][1] = xmmword_58DFA0;
  *(_OWORD *)&retstr->elt[0][0] = xmmword_58DF90;
  x = axis->x;
  v4 = _mm_mul_ps((__m128)*(unsigned __int64 *)&axis->y, (__m128)*(unsigned __int64 *)&axis->y);
  v5 = _mm_shuffle_ps(v4, v4, 229);
  if ( fsqrt((float)((float)(x * x) + v4.m128_f32[0]) + v5.m128_f32[0]) > 0.001 )
  {
    v6 = *angleRads;
    v13 = (__m128)*(unsigned __int64 *)&axis->y;
    v14 = v4;
    v10 = x;
    v15 = v5;
    sincosf(v6, &sinx, &cosx);
    v7 = _mm_shuffle_ps(v13, v13, 229).m128_f32[0];
    v8 = v10 * (float)(1.0 - cosx);
    G3D::Matrix3::set(
      retstr,
      (float)(v13.m128_f32[0] * v8) - (float)(v7 * sinx),
      (float)(v13.m128_f32[0] * sinx) + (float)(v8 * v7),
      (float)(v13.m128_f32[0] * v8) + (float)(v7 * sinx),
      (float)((float)(v14.m128_f32[0] + -1.0) * (float)(1.0 - cosx)) + 1.0,
      (float)((float)(v13.m128_f32[0] * (float)(1.0 - cosx)) * v7) - (float)(v10 * sinx),
      (float)(v8 * v7) - (float)(v13.m128_f32[0] * sinx),
      (float)((float)(v13.m128_f32[0] * (float)(1.0 - cosx)) * v7) + (float)(v10 * sinx),
      -1.0,
      (float)((float)(v15.m128_f32[0] + -1.0) * (float)(1.0 - cosx)) + 1.0);
  }
  if ( !G3D::Matrix3::isOrthonormal(retstr) )
    G3D::Matrix3::orthonormalize(retstr);
  return retstr;
}


// Address: 0x12feda0 | Name: _ZN3RBX4Math25fromRotationAxisAndSinCosERKN3G3D7Vector3Eff
G3D::Matrix3 *__fastcall RBX::Math::fromRotationAxisAndSinCos(
        G3D::Matrix3 *this,
        const G3D::Vector3 *a2,
        float a3,
        float a4)
{
  float y; // xmm5_4
  float v5; // xmm6_4
  float z; // xmm2_4

  y = a2->y;
  v5 = (float)(1.0 - a4) * a2->x;
  z = a2->z;
  G3D::Matrix3::set(
    this,
    (float)(v5 * y) - (float)(z * a3),
    (float)(y * a3) + (float)(v5 * z),
    (float)(v5 * y) + (float)(z * a3),
    (float)(y * (float)((float)(1.0 - a4) * y)) + a4,
    (float)((float)((float)(1.0 - a4) * y) * z) - (float)(a2->x * a3),
    (float)(v5 * z) - (float)(y * a3),
    (float)((float)((float)(1.0 - a4) * y) * z) + (float)(a2->x * a3),
    (float)(a2->x * v5) + a4,
    (float)((float)((float)(1.0 - a4) * z) * z) + a4);
  return this;
}


// Address: 0x12fee60 | Name: _ZN3RBX4Math34fromVectorToVectorRotationImprovedERKN3G3D7Vector3ES4_
RBX::Matrix3 *__fastcall RBX::Math::fromVectorToVectorRotationImproved(
        RBX::Matrix3 *__return_ptr retstr,
        const RBX::Vector3 *fromVec,
        const RBX::Vector3 *toVec)
{
  __m128 v3; // xmm2
  __m128 v4; // xmm3
  __m128 x_low; // xmm1
  __m128 v6; // xmm4
  __m128 v7; // xmm5
  __m128 v8; // xmm0
  __m128 v9; // xmm6
  __m128 v10; // xmm5
  __m128 v11; // xmm5
  __m128 v12; // xmm3
  __m128 v13; // xmm0
  float v14; // xmm7_4
  __m128 v15; // xmm11
  __m128 v16; // xmm10
  __m128 v17; // xmm0
  float v18; // xmm9_4
  __m128 v19; // xmm5
  float v20; // xmm8_4
  float v21; // xmm3_4
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  float v24; // xmm8_4
  float v25; // xmm11_4
  float v26; // xmm10_4
  float v27; // xmm6_4
  G3D::Matrix3 rkMatrix; // [rsp+10h] [rbp-E8h] BYREF
  G3D::Vector3 rkV; // [rsp+40h] [rbp-B8h] BYREF
  G3D::Vector3 rkW; // [rsp+50h] [rbp-A8h] BYREF
  G3D::Matrix3 v32; // [rsp+60h] [rbp-98h] BYREF
  G3D::Matrix3 rkU; // [rsp+88h] [rbp-70h] BYREF
  __m128 v34; // [rsp+B0h] [rbp-48h]
  __m128 v35; // [rsp+C0h] [rbp-38h]
  __m128 v36; // [rsp+D0h] [rbp-28h]

  v3 = (__m128)*(unsigned __int64 *)&fromVec->y;
  v4 = _mm_mul_ps(v3, v3);
  x_low = (__m128)LODWORD(toVec->x);
  v6 = _mm_unpacklo_ps((__m128)LODWORD(fromVec->x), x_low);
  v7 = (__m128)*(unsigned __int64 *)&toVec->y;
  v8 = _mm_unpacklo_ps((__m128)LODWORD(fromVec->x), v7);
  v9 = (__m128)_mm_shuffle_epi32((__m128i)v7, 229);
  v10 = _mm_mul_ps(v7, v7);
  v11 = _mm_div_ps(
          *(__m128 *)&stru_3E5440.x,
          _mm_sqrt_ps(
            _mm_add_ps(
              _mm_shuffle_ps(_mm_shuffle_ps(v10, v4, 17), v4, 226),
              _mm_add_ps(_mm_unpacklo_ps(v4, v10), _mm_mul_ps(v6, v6)))));
  v12 = _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v3);
  v13 = _mm_mul_ps(v8, v11);
  v19 = _mm_mul_ps(_mm_shuffle_ps(v11, v11, 229), _mm_shuffle_ps(_mm_shuffle_ps(x_low, v9, 0), v9, 226));
  v16 = v13;
  v9.m128_f32[0] = _mm_shuffle_ps(v19, v19, 229).m128_f32[0];
  v14 = v12.m128_f32[0] * v9.m128_f32[0];
  v9.m128_f32[0] = v9.m128_f32[0] * v13.m128_f32[0];
  _mm_storel_ps((double *)&rkW.x, _mm_unpacklo_ps(v13, v12));
  x_low.m128_f32[0] = _mm_shuffle_ps(v13, v13, 229).m128_f32[0];
  rkW.z = _mm_shuffle_ps(v12, v12, 229).m128_f32[0];
  v15 = _mm_sub_ps(
          _mm_mul_ps(v12, v19),
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v19, v13, 16), v13, 226),
            _mm_shuffle_ps(_mm_shuffle_ps(v13, v12, 16), v12, 226)));
  v16.m128_f32[0] = (float)(v13.m128_f32[0] * x_low.m128_f32[0]) - v14;
  v17 = _mm_mul_ps(v15, v15);
  v18 = fsqrt(
          (float)(v16.m128_f32[0] * v16.m128_f32[0])
        + (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] + v17.m128_f32[0]));
  v19.m128_f32[0] = (float)(v19.m128_f32[0] * rkW.z)
                  + (float)((float)(x_low.m128_f32[0] * v12.m128_f32[0]) + v9.m128_f32[0]);
  if ( v18 >= 0.001 )
  {
    v24 = v15.m128_f32[0] * (float)(1.0 / v18);
    v25 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0] * (float)(1.0 / v18);
    v26 = v16.m128_f32[0] * (float)(1.0 / v18);
    v27 = (float)(1.0 - v19.m128_f32[0]) * v24;
    G3D::Matrix3::set(
      &rkMatrix,
      (float)(v25 * v27) - (float)(v18 * v26),
      (float)(v18 * v25) + (float)(v27 * v26),
      (float)(v25 * v27) + (float)(v18 * v26),
      (float)(v25 * (float)((float)(1.0 - v19.m128_f32[0]) * v25)) + v19.m128_f32[0],
      (float)((float)((float)(1.0 - v19.m128_f32[0]) * v25) * v26) - (float)(v24 * v18),
      (float)(v27 * v26) - (float)(v18 * v25),
      (float)((float)((float)(1.0 - v19.m128_f32[0]) * v25) * v26) + (float)(v24 * v18),
      v24 * v18,
      (float)((float)((float)(1.0 - v19.m128_f32[0]) * v26) * v26) + v19.m128_f32[0]);
    retstr->elt[2][2] = rkMatrix.elt[2][2];
    v22 = *(_OWORD *)&rkMatrix.elt[0][0];
    v23 = *(_OWORD *)&rkMatrix.elt[1][1];
  }
  else
  {
    rkMatrix.elt[2][2] = 1.0;
    *(_OWORD *)&rkMatrix.elt[1][1] = xmmword_58DFA0;
    *(_OWORD *)&rkMatrix.elt[0][0] = xmmword_58DF90;
    if ( v19.m128_f32[0] < 0.0 )
    {
      v34 = _mm_xor_ps(v15, *(__m128 *)&stru_3E4970.x);
      v36 = _mm_xor_ps(v16, *(__m128 *)&stru_3E4970.x);
      v35 = _mm_xor_ps(v19, *(__m128 *)&stru_3E4970.x);
      *(_QWORD *)&rkU.elt[0][0] = 0;
      rkU.elt[0][2] = 0.0;
      *(_QWORD *)&rkV.x = 0;
      rkV.z = 0.0;
      G3D::Vector3::generateOrthonormalBasis((G3D::Vector3 *)&rkU, &rkV, &rkW, 1);
      G3D::Matrix3::set(
        &v32,
        (float)((float)(rkU.elt[0][0] + rkU.elt[0][0]) * rkU.elt[0][1]) - (float)(rkU.elt[0][2] * 0.0),
        (float)(rkU.elt[0][1] * 0.0) + (float)((float)(rkU.elt[0][0] + rkU.elt[0][0]) * rkU.elt[0][2]),
        (float)((float)(rkU.elt[0][0] + rkU.elt[0][0]) * rkU.elt[0][1]) + (float)(rkU.elt[0][2] * 0.0),
        (float)(rkU.elt[0][1] * (float)(rkU.elt[0][1] + rkU.elt[0][1])) + -1.0,
        (float)((float)(rkU.elt[0][1] + rkU.elt[0][1]) * rkU.elt[0][2]) - (float)(rkU.elt[0][0] * 0.0),
        (float)((float)(rkU.elt[0][0] + rkU.elt[0][0]) * rkU.elt[0][2]) - (float)(rkU.elt[0][1] * 0.0),
        (float)((float)(rkU.elt[0][1] + rkU.elt[0][1]) * rkU.elt[0][2]) + (float)(rkU.elt[0][0] * 0.0),
        rkU.elt[0][0] * 0.0,
        (float)((float)(rkU.elt[0][2] + rkU.elt[0][2]) * rkU.elt[0][2]) + -1.0);
      v15 = v34;
      v19.m128_i32[0] = v35.m128_i32[0];
      v16.m128_i32[0] = v36.m128_i32[0];
      rkMatrix = v32;
    }
    v20 = (float)((float)(1.0 - v19.m128_f32[0]) * 0.25) + 0.5;
    v21 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
    G3D::Matrix3::set(
      &rkU,
      (float)(v21 * (float)(v15.m128_f32[0] * v20)) - v16.m128_f32[0],
      v21 + (float)((float)(v15.m128_f32[0] * v20) * v16.m128_f32[0]),
      v16.m128_f32[0] + (float)(v21 * (float)(v15.m128_f32[0] * v20)),
      (float)(v21 * (float)(v21 * v20)) + v19.m128_f32[0],
      (float)((float)(v21 * v20) * v16.m128_f32[0]) - v15.m128_f32[0],
      (float)((float)(v15.m128_f32[0] * v20) * v16.m128_f32[0]) - v21,
      (float)((float)(v21 * v20) * v16.m128_f32[0]) + v15.m128_f32[0],
      (float)((float)(v20 * v16.m128_f32[0]) * v16.m128_f32[0]) + v19.m128_f32[0],
      (float)((float)(v20 * v16.m128_f32[0]) * v16.m128_f32[0]) + v19.m128_f32[0]);
    G3D::Matrix3::operator*(&v32, &rkU, &rkMatrix);
    retstr->elt[2][2] = v32.elt[2][2];
    v22 = *(_OWORD *)&v32.elt[0][0];
    v23 = *(_OWORD *)&v32.elt[1][1];
  }
  *(_OWORD *)&retstr->elt[1][1] = v23;
  *(_OWORD *)&retstr->elt[0][0] = v22;
  return retstr;
}


// Address: 0x12ff2d0 | Name: _ZN3RBX4Math25orthonormalizeIfNecessaryERN3G3D7Matrix3E
bool __fastcall RBX::Math::orthonormalizeIfNecessary(RBX::Matrix3 *m)
{
  if ( G3D::Matrix3::isOrthonormal(m) )
    return 0;
  G3D::Matrix3::orthonormalize(m);
  return 1;
}


// Address: 0x12ff2f0 | Name: _ZN3RBX4Math26fromShortestPlanarRotationERKN3G3D7Vector3ES4_
RBX::Matrix3 *__fastcall RBX::Math::fromShortestPlanarRotation(
        RBX::Matrix3 *__return_ptr retstr,
        const RBX::Vector3 *targetX,
        const RBX::Vector3 *targetY)
{
  __m128 v3; // xmm4
  float v4; // xmm2_4
  float v5; // xmm7_4
  float z; // xmm8_4
  float v7; // xmm6_4
  __m128 x_low; // xmm9
  __m128 v9; // xmm0
  __m128 v10; // xmm5
  float v11; // xmm1_4
  float v12; // xmm5_4
  float v13; // xmm1_4
  float v14; // xmm2_4
  __m128 v15; // xmm9
  __m128 v16; // xmm0
  __m128 v17; // xmm1
  __m128 v18; // xmm3
  __m128 v19; // xmm4
  __m128 v20; // xmm3
  __m128 v21; // xmm4
  RBX::Vector3 fromY; // [rsp+10h] [rbp-68h] BYREF
  RBX::Vector3 fromX; // [rsp+20h] [rbp-58h] BYREF
  RBX::Vector3 toZ; // [rsp+30h] [rbp-48h] BYREF
  RBX::Vector3 toY; // [rsp+40h] [rbp-38h] BYREF
  RBX::Vector3 toX; // [rsp+50h] [rbp-28h] BYREF
  RBX::Vector3 fromZ; // [rsp+60h] [rbp-18h] BYREF

  *(_QWORD *)&fromX.x = 0;
  fromX.z = 0.0;
  *(_QWORD *)&fromY.x = 0;
  fromY.z = 0.0;
  v3 = (__m128)_mm_loadl_epi64((const __m128i *)targetX);
  v4 = *(float *)_mm_shuffle_epi32((__m128i)v3, 229).m128i_i32;
  v5 = 0.0;
  z = targetX->z;
  v7 = z * 0.0;
  if ( (float)((float)((float)(v4 * 0.0) + v3.m128_f32[0]) + (float)(z * 0.0)) > 0.0 )
  {
    fromX = *targetX;
    fromY = *targetY;
    v5 = (float)((float)(v4 * 0.0) + v3.m128_f32[0]) + v7;
  }
  x_low = (__m128)LODWORD(targetY->x);
  v9 = (__m128)*(unsigned __int64 *)&targetY->y;
  v10 = _mm_mul_ps((__m128)0LL, v9);
  v11 = targetY->x + v10.m128_f32[0];
  v12 = _mm_shuffle_ps(v10, v10, 229).m128_f32[0];
  v13 = v11 + v12;
  if ( v13 > v5 )
  {
    fromX = *targetY;
    _mm_storel_ps((double *)&fromY.x, _mm_xor_ps(v3, *(__m128 *)&stru_3E4970.x));
    fromY.z = -z;
    v5 = v13;
  }
  v14 = (float)((float)(v4 * -0.0) - v3.m128_f32[0]) - v7;
  if ( v14 > v5 )
  {
    _mm_storel_ps((double *)&fromX.x, _mm_xor_ps(v3, *(__m128 *)&stru_3E4970.x));
    fromX.z = -z;
    _mm_storel_ps((double *)&fromY.x, _mm_xor_ps(_mm_unpacklo_ps(x_low, v9), *(__m128 *)&stru_3E4970.x));
    fromY.z = -_mm_shuffle_ps(v9, v9, 229).m128_f32[0];
    v5 = v14;
  }
  if ( (float)((float)((float)(-0.0 * v9.m128_f32[0]) - x_low.m128_f32[0]) - v12) <= v5 )
  {
    v16 = (__m128)*(unsigned __int64 *)&fromX.y;
    v15 = (__m128)LODWORD(fromX.x);
  }
  else
  {
    v15 = _mm_xor_ps(x_low, *(__m128 *)&stru_3E4970.x);
    v16 = _mm_xor_ps(v9, *(__m128 *)&stru_3E4970.x);
    _mm_storel_ps((double *)&fromX.x, _mm_unpacklo_ps(v15, v16));
    LODWORD(fromX.z) = _mm_cvtsi128_si32(_mm_shuffle_epi32((__m128i)v16, 229));
    fromY = *targetX;
  }
  v17 = (__m128)_mm_loadl_epi64((const __m128i *)&fromY.y);
  v18 = (__m128)_mm_shuffle_epi32((__m128i)v17, 229);
  v19 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(fromY.x), v18, 0), v18, 226), v16);
  v20 = _mm_shuffle_ps(v16, v16, 229);
  v21 = _mm_sub_ps(v19, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v15, v20, 0), v20, 226), v17));
  v17.m128_f32[0] = (float)(v17.m128_f32[0] * v15.m128_f32[0]) - (float)(v16.m128_f32[0] * fromY.x);
  _mm_storel_ps((double *)&fromZ.x, v21);
  LODWORD(fromZ.z) = v17.m128_i32[0];
  _mm_storel_ps((double *)&toX.x, (__m128)0x3F800000u);
  toX.z = 0.0;
  *(_QWORD *)&toY.x = 0x3F80000000000000LL;
  toY.z = 0.0;
  _mm_storel_ps((double *)&toZ.x, (__m128)0LL);
  toZ.z = 1.0;
  RBX::Math::fromDirectionCosines(retstr, &fromX, &fromY, &fromZ, &toX, &toY, &toZ);
  return retstr;
}


// Address: 0x12ff530 | Name: _ZN3RBX4Math20fromDirectionCosinesERKN3G3D7Vector3ES4_S4_S4_S4_S4_
RBX::Matrix3 *__fastcall RBX::Math::fromDirectionCosines(
        RBX::Matrix3 *__return_ptr retstr,
        const RBX::Vector3 *fromX,
        const RBX::Vector3 *fromY,
        const RBX::Vector3 *fromZ,
        const RBX::Vector3 *toX,
        const RBX::Vector3 *toY,
        const RBX::Vector3 *toZ)
{
  __m128 v7; // xmm7
  __m128 v8; // xmm1
  float x; // xmm10_4
  __m128 v10; // xmm11
  __m128 v11; // xmm2
  __m128 v12; // xmm5
  __m128 v13; // xmm3
  __m128 v14; // xmm4
  __m128 v15; // xmm5
  __m128 v16; // xmm13
  __m128 v17; // xmm6
  __m128 v18; // xmm7
  __m128 v19; // xmm11

  v7 = (__m128)*(unsigned __int64 *)&fromY->y;
  v8 = _mm_mul_ps((__m128)*(unsigned __int64 *)&toX->y, v7);
  x = fromZ->x;
  v10 = (__m128)*(unsigned __int64 *)&fromZ->y;
  v11 = _mm_mul_ps((__m128)*(unsigned __int64 *)&toX->y, v10);
  v12 = (__m128)*(unsigned __int64 *)&toY->y;
  v13 = _mm_mul_ps((__m128)*(unsigned __int64 *)&fromX->y, v12);
  v14 = _mm_mul_ps(v7, v12);
  v15 = _mm_mul_ps(v12, v10);
  v16 = (__m128)*(unsigned __int64 *)&toZ->y;
  v17 = _mm_mul_ps((__m128)*(unsigned __int64 *)&fromX->y, v16);
  v18 = _mm_mul_ps(v7, v16);
  v19 = _mm_mul_ps(v10, v16);
  G3D::Matrix3::Matrix3(
    retstr,
    _mm_shuffle_ps(v8, v8, 229).m128_f32[0] + (float)((float)(toX->x * fromY->x) + v8.m128_f32[0]),
    _mm_shuffle_ps(v11, v11, 229).m128_f32[0] + (float)((float)(toX->x * x) + v11.m128_f32[0]),
    _mm_shuffle_ps(v13, v13, 229).m128_f32[0] + (float)((float)(fromX->x * toY->x) + v13.m128_f32[0]),
    _mm_shuffle_ps(v14, v14, 229).m128_f32[0] + (float)((float)(fromY->x * toY->x) + v14.m128_f32[0]),
    _mm_shuffle_ps(v15, v15, 229).m128_f32[0] + (float)((float)(toY->x * x) + v15.m128_f32[0]),
    _mm_shuffle_ps(v17, v17, 229).m128_f32[0] + (float)((float)(fromX->x * toZ->x) + v17.m128_f32[0]),
    _mm_shuffle_ps(v18, v18, 229).m128_f32[0] + (float)((float)(fromY->x * toZ->x) + v18.m128_f32[0]),
    (float)(fromX->x * toZ->x) + v17.m128_f32[0],
    _mm_shuffle_ps(v19, v19, 229).m128_f32[0] + (float)((float)(x * toZ->x) + v19.m128_f32[0]));
  if ( !G3D::Matrix3::isOrthonormal(retstr) )
    G3D::Matrix3::orthonormalize(retstr);
  return retstr;
}


// Address: 0x12ff690 | Name: _ZN3RBX4Math13isAxisAlignedERKN3G3D7Matrix3E
bool __fastcall RBX::Math::isAxisAligned(const RBX::Matrix3 *matrix)
{
  float v1; // xmm0_4
  int v2; // ecx
  int v3; // eax
  float v4; // xmm0_4
  int v5; // edx
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  float v11; // xmm0_4
  float v12; // xmm0_4
  __int64 v14; // [rsp+0h] [rbp-10h]
  int v15; // [rsp+8h] [rbp-8h]

  v15 = 0;
  v14 = 0;
  v1 = matrix->elt[0][0];
  if ( matrix->elt[0][0] == 1.0 || v1 == -1.0 )
  {
    LODWORD(v14) = 1;
    v2 = 1;
  }
  else
  {
    v2 = 0;
    if ( v1 != 0.0 )
    {
      LOBYTE(v3) = 0;
      if ( v1 != -0.0 )
        return v3;
    }
  }
  v4 = matrix->elt[0][1];
  if ( v4 == 1.0 || v4 == -1.0 )
  {
    LODWORD(v14) = v14 + 1;
    v5 = 1;
  }
  else
  {
    v5 = 0;
    if ( v4 != 0.0 )
    {
      LOBYTE(v3) = 0;
      if ( v4 != -0.0 )
        return v3;
    }
  }
  v6 = matrix->elt[0][2];
  if ( v6 == 1.0 || v6 == -1.0 )
  {
    LODWORD(v14) = v14 + 1;
    v3 = 1;
  }
  else
  {
    v3 = 0;
    if ( v6 != 0.0 && v6 != -0.0 )
      return v3;
  }
  v7 = matrix->elt[1][0];
  if ( v7 == 1.0 || v7 == -1.0 )
  {
    HIDWORD(v14) = 1;
    ++v2;
  }
  else if ( v7 != 0.0 && v7 != -0.0 )
  {
    LOBYTE(v3) = 0;
    return v3;
  }
  v8 = matrix->elt[1][1];
  if ( v8 == 1.0 || v8 == -1.0 )
  {
    ++HIDWORD(v14);
    ++v5;
  }
  else if ( v8 != 0.0 && v8 != -0.0 )
  {
    LOBYTE(v3) = 0;
    return v3;
  }
  v9 = matrix->elt[1][2];
  if ( v9 == 1.0 || v9 == -1.0 )
  {
    ++HIDWORD(v14);
    ++v3;
  }
  else if ( v9 != 0.0 && v9 != -0.0 )
  {
    LOBYTE(v3) = 0;
    return v3;
  }
  v10 = matrix->elt[2][0];
  if ( v10 == 1.0 || v10 == -1.0 )
  {
    v15 = 1;
    ++v2;
  }
  else if ( v10 != 0.0 && v10 != -0.0 )
  {
    LOBYTE(v3) = 0;
    return v3;
  }
  v11 = matrix->elt[2][1];
  if ( v11 == 1.0 || v11 == -1.0 )
  {
    ++v15;
    ++v5;
  }
  else if ( v11 != 0.0 && v11 != -0.0 )
  {
    LOBYTE(v3) = 0;
    return v3;
  }
  v12 = matrix->elt[2][2];
  if ( v12 == 1.0 || v12 == -1.0 )
  {
    ++v15;
    ++v3;
  }
  else if ( v12 != 0.0 && v12 != -0.0 )
  {
    LOBYTE(v3) = 0;
    return v3;
  }
  LOBYTE(v3) = (_DWORD)v14 == 1 && HIDWORD(v14) == 1 && (v15 ^ 1 | v2 ^ 1 | v5 ^ 1 | v3 ^ 1) == 0;
  return v3;
}


// Address: 0x12ff900 | Name: _ZN3RBX13legalOrientIdEi
bool __fastcall RBX::legalOrientId(int orientId)
{
  return orientId / 6 % 3 != orientId % 3;
}


// Address: 0x12ff960 | Name: _ZN3RBX4Math11getOrientIdERKN3G3D7Matrix3E
int __fastcall RBX::Math::getOrientId(const RBX::Matrix3 *matrix)
{
  __m128 v1; // xmm0
  RBX::NormalId v2; // r14d
  RBX::Vector3 v; // [rsp+8h] [rbp-20h] BYREF
  G3D::Vector3 v5; // 0:kr00_12.12
  G3D::Vector3 v6; // 0:kr14_12.12

  v5 = G3D::Matrix3::column(matrix, 0);
  v1.m128_i32[0] = LODWORD(v5.x);
  v1.m128_i32[1] = LODWORD(v5.y);
  _mm_storel_ps((double *)&v.x, v1);
  v.z = v5.z;
  v2 = RBX::Vector3ToNormalId(&v);
  v6 = G3D::Matrix3::column(matrix, 1);
  v1.m128_i32[0] = LODWORD(v6.x);
  v1.m128_i32[1] = LODWORD(v6.y);
  _mm_storel_ps((double *)&v.x, v1);
  v.z = v6.z;
  return RBX::Vector3ToNormalId(&v) + 6 * v2;
}


// Address: 0x12ff9c0 | Name: _ZN3RBX4Math11getOrientIdERKN3G3D7Matrix3Ef
__int64 __fastcall RBX::Math::getOrientId(const RBX::Matrix3 *matrix, __m128 a2, float tolerance)
{
  __m128 v3; // xmm0
  RBX::NormalId v4; // ebx
  __int64 result; // rax
  RBX::NormalId v6; // eax
  bool v7; // zf
  unsigned __int32 v8; // ecx
  unsigned __int32 v9; // [rsp+4h] [rbp-24h]
  RBX::Vector3 v; // [rsp+8h] [rbp-20h] BYREF
  G3D::Vector3 v11; // 0:kr00_12.12
  G3D::Vector3 v12; // 0:kr14_12.12

  v9 = a2.m128_i32[0];
  v11 = G3D::Matrix3::column(matrix, 0);
  a2.m128_i32[0] = LODWORD(v11.x);
  a2.m128_i32[1] = LODWORD(v11.y);
  _mm_storel_ps((double *)&v.x, a2);
  v.z = v11.z;
  v3 = (__m128)v9;
  v4 = RBX::Vector3ToNormalId(&v, v11.z);
  result = 0xFFFFFFFFLL;
  if ( v4 != RBX::NormalId::NORM_UNDEFINED )
  {
    v12 = G3D::Matrix3::column(matrix, 1);
    v3.m128_i32[0] = LODWORD(v12.x);
    v3.m128_i32[1] = LODWORD(v12.y);
    _mm_storel_ps((double *)&v.x, v3);
    v.z = v12.z;
    v6 = RBX::Vector3ToNormalId(&v, v12.z);
    v7 = v6 == RBX::NormalId::NORM_UNDEFINED;
    v8 = v6 + 6 * v4;
    result = 0xFFFFFFFFLL;
    if ( !v7 )
      return v8;
  }
  return result;
}


// Address: 0x12ffa40 | Name: _ZN3RBX4Math11idToMatrix3EiRN3G3D7Matrix3E
void __fastcall RBX::Math::idToMatrix3(int orientId, RBX::Matrix3 *matrix)
{
  RBX::NormalId v3; // edi
  __m128 v4; // xmm1
  __m128 v5; // xmm3
  __m128 v6; // xmm5
  __m128 v7; // xmm4
  G3D::Vector3 v8; // [rsp+8h] [rbp-40h] BYREF
  G3D::Vector3 vector; // [rsp+18h] [rbp-30h] BYREF
  G3D::Vector3 v10; // [rsp+28h] [rbp-20h] BYREF

  v3 = orientId / 6;
  vector = *RBX::normalIdToVector3(v3);
  v8 = *RBX::normalIdToVector3((RBX::NormalId)(orientId - 6 * v3));
  v4 = (__m128)_mm_loadl_epi64((const __m128i *)&v8.y);
  v5 = (__m128)_mm_shuffle_epi32((__m128i)v4, 229);
  v6 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&vector.y, 229);
  v7 = _mm_sub_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v8.x), v5, 0), v5, 226),
           (__m128)*(unsigned __int64 *)&vector.y),
         _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(vector.x), v6, 0), v6, 226), v4));
  v4.m128_f32[0] = (float)(v4.m128_f32[0] * vector.x) - (float)(vector.y * v8.x);
  _mm_storel_ps((double *)&v10.x, v7);
  LODWORD(v10.z) = v4.m128_i32[0];
  G3D::Matrix3::setColumn(matrix, 0, &vector);
  G3D::Matrix3::setColumn(matrix, 1, &v8);
  G3D::Matrix3::setColumn(matrix, 2, &v10);
}


// Address: 0x12ffb30 | Name: _ZN3RBX4Math3panERKN3G3D7Vector3ERNS1_15CoordinateFrameEf
void __fastcall RBX::Math::pan(
        const RBX::Vector3 *focusPosition,
        RBX::CoordinateFrame *camera,
        __m128 a3,
        float radians)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  __m128 v6; // xmm2
  float v7; // xmm3_4
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  float v10; // [rsp+4h] [rbp-74h]
  float v11; // [rsp+4h] [rbp-74h]
  float v12; // [rsp+8h] [rbp-70h]
  float y; // [rsp+10h] [rbp-68h]
  float z; // [rsp+14h] [rbp-64h]
  float cosx; // [rsp+18h] [rbp-60h] BYREF
  float sinx; // [rsp+1Ch] [rbp-5Ch] BYREF
  __m128 v17; // [rsp+20h] [rbp-58h]
  __m128 x; // [rsp+30h] [rbp-48h]
  G3D::Vector3 target; // [rsp+40h] [rbp-38h] BYREF
  __m128 x_low; // [rsp+50h] [rbp-28h]
  G3D::Vector3 v21; // 0:kr00_12.12
  G3D::Vector3 v22; // 0:kr14_12.12

  v17.m128_i32[0] = a3.m128_i32[0];
  G3D::CoordinateFrame::lookAt(camera, focusPosition);
  v21 = G3D::Matrix3::column(&camera->rotation, 2);
  a3.m128_i32[0] = LODWORD(v21.x);
  a3.m128_i32[1] = LODWORD(v21.y);
  x = _mm_xor_ps(_mm_shuffle_ps(a3, a3, 229), *(__m128 *)&stru_3E4970.x);
  v10 = atan2f(v21.x, v21.z);
  v4 = x;
  v4.m128_f32[0] = asinf(x.m128_f32[0]);
  x_low = (__m128)LODWORD(camera->translation.x);
  y = camera->translation.y;
  z = camera->translation.z;
  v5 = 0;
  v5.m128_f32[0] = fsqrt(
                     (float)((float)(z - focusPosition->z) * (float)(z - focusPosition->z))
                   + (float)((float)((float)(y - focusPosition->y) * (float)(y - focusPosition->y))
                           + (float)((float)(x_low.m128_f32[0] - focusPosition->x)
                                   * (float)(x_low.m128_f32[0] - focusPosition->x))));
  x = v5;
  v11 = v10 + v17.m128_f32[0];
  v4.m128_f32[0] = sinf(v4.m128_f32[0]);
  v17 = v4;
  v12 = fsqrt(1.0 - (float)(v4.m128_f32[0] * v4.m128_f32[0]));
  sincosf(v11, &sinx, &cosx);
  v5.m128_f32[0] = fsqrt(
                     (float)((float)(v12 * cosx) * (float)(v12 * cosx))
                   + (float)((float)((float)(sinx * v12) * (float)(sinx * v12))
                           + (float)(v4.m128_f32[0] * v4.m128_f32[0])));
  v4.m128_f32[0] = (float)(sinx * v12) * (float)(1.0 / v5.m128_f32[0]);
  v6 = v17;
  v6.m128_f32[0] = v17.m128_f32[0] * (float)(1.0 / v5.m128_f32[0]);
  v7 = (float)(1.0 / v5.m128_f32[0]) * (float)(v12 * cosx);
  v8 = x_low;
  v8.m128_f32[0] = x_low.m128_f32[0] - v4.m128_f32[0];
  v6.m128_f32[0] = v6.m128_f32[0] + y;
  v9 = (__m128)LODWORD(z);
  _mm_storel_ps((double *)&target.x, _mm_unpacklo_ps(v8, v6));
  target.z = z - v7;
  G3D::CoordinateFrame::lookAt(camera, &target);
  v22 = G3D::Matrix3::column(&camera->rotation, 2);
  v9.m128_i32[0] = LODWORD(v22.x);
  v9.m128_i32[1] = LODWORD(v22.y);
  v8.m128_f32[0] = (float)(v22.z * x.m128_f32[0]) + focusPosition->z;
  _mm_storel_ps(
    (double *)&camera->translation.x,
    _mm_add_ps((__m128)*(unsigned __int64 *)&focusPosition->x, _mm_mul_ps(_mm_shuffle_ps(x, x, 224), v9)));
  LODWORD(camera->translation.z) = v8.m128_i32[0];
}


// Address: 0x12ffd00 | Name: _ZN3RBX4Math12rotateAboutZERKN3G3D7Matrix3Ef
G3D::Matrix3 *__fastcall RBX::Math::rotateAboutZ(G3D::Matrix3 *retstr, const G3D::Matrix3 *this, float a3)
{
  G3D::Vector3 vector; // [rsp+8h] [rbp-70h] BYREF
  float v5; // [rsp+14h] [rbp-64h]
  float cosx; // [rsp+18h] [rbp-60h] BYREF
  float sinx; // [rsp+1Ch] [rbp-5Ch] BYREF
  __int128 v8; // [rsp+20h] [rbp-58h]
  G3D::Matrix3 rkMatrix; // [rsp+30h] [rbp-48h] BYREF

  rkMatrix.elt[2][2] = 1.0;
  *(_OWORD *)&rkMatrix.elt[1][1] = xmmword_58DFA0;
  *(_OWORD *)&rkMatrix.elt[0][0] = xmmword_58DF90;
  sincosf(a3, &sinx, &cosx);
  v8 = LODWORD(sinx);
  v5 = cosx;
  vector.x = cosx;
  vector.y = sinx;
  vector.z = 0.0;
  G3D::Matrix3::setColumn(&rkMatrix, 0, &vector);
  vector.x = -*(float *)&v8;
  vector.y = v5;
  vector.z = 0.0;
  G3D::Matrix3::setColumn(&rkMatrix, 1, &vector);
  G3D::Matrix3::operator*(retstr, this, &rkMatrix);
  return retstr;
}


// Address: 0x12ffe60 | Name: _ZN3RBX4Math10snapToAxesERKN3G3D7Matrix3E
RBX::Matrix3 *__fastcall RBX::Math::snapToAxes(RBX::Matrix3 *__return_ptr retstr, const RBX::Matrix3 *align)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  unsigned int *v4; // rbx
  __m128 v5; // xmm3
  int v6; // r13d
  __int64 v7; // rbp
  int v8; // r14d
  __m128 v9; // xmm0
  __m128 v10; // xmm0
  __m128 v11; // xmm2
  __m128 v12; // xmm5
  __m128 v13; // xmm5
  __m128 v14; // xmm3
  __m128 v15; // xmm2
  bool v16; // cc
  __m128 v17; // xmm2
  __m128 v18; // xmm3
  __m128 v19; // xmm2
  __m128 v20; // xmm0
  __m128 v21; // xmm3
  bool v22; // cc
  __m128 v23; // xmm3
  __m128 v24; // xmm3
  __m128 v25; // xmm2
  __m128 v26; // xmm0
  int v27; // edx
  int v28; // eax
  RBX::Matrix3 *v29; // rcx
  RBX::Matrix3 *result; // rax
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  int v33; // ecx
  __m128 v34; // xmm3
  __m128 v35; // xmm2
  __m128 v36; // xmm2
  __m128 v37; // xmm3
  __m128 v38; // xmm0
  __m128 v39; // xmm0
  __m128 v40; // xmm0
  __m128 v41; // xmm3
  __m128 v42; // xmm0
  __m128 v43; // xmm0
  __m128 v44; // xmm3
  __m128 v45; // xmm0
  __m128 v46; // xmm0
  int v47; // esi
  int v48; // edx
  __m128 v49; // xmm3
  __m128 v50; // xmm0
  __m128 v51; // xmm0
  __int128 v52; // xmm3
  int v53; // r15d
  int v54; // r12d
  float v55; // xmm2_4
  int v56; // ebp
  __m128 v57; // xmm0
  G3D::Vector3 v58; // [rsp+10h] [rbp-128h] BYREF
  G3D::Vector3 v59; // [rsp+20h] [rbp-118h] BYREF
  G3D::Vector3 vector; // [rsp+30h] [rbp-108h] BYREF
  __int128 v61; // [rsp+40h] [rbp-F8h]
  __m128 v62; // [rsp+50h] [rbp-E8h]
  float v63; // [rsp+60h] [rbp-D8h] BYREF
  float v64; // [rsp+64h] [rbp-D4h]
  unsigned int v65; // [rsp+68h] [rbp-D0h] BYREF
  float v66; // [rsp+6Ch] [rbp-CCh]
  float v67; // [rsp+70h] [rbp-C8h]
  unsigned int v68; // [rsp+74h] [rbp-C4h]
  float v69; // [rsp+78h] [rbp-C0h]
  float v70; // [rsp+7Ch] [rbp-BCh]
  float v71; // [rsp+80h] [rbp-B8h]
  __m128 v72; // [rsp+90h] [rbp-A8h]
  __m128 v73; // [rsp+A0h] [rbp-98h]
  __m128 v74; // [rsp+B0h] [rbp-88h]
  __m128 v75; // [rsp+C0h] [rbp-78h]
  __m128 v76; // [rsp+D0h] [rbp-68h]
  G3D::Matrix3 v77; // [rsp+E0h] [rbp-58h] BYREF
  G3D::Vector3 v78; // 0:kr00_12.12
  G3D::Vector3 v79; // 0:kr14_12.12
  G3D::Vector3 v80; // 0:kr20_12.12
  G3D::Vector3 v81; // 0:kr34_12.12
  G3D::Vector3 v82; // 0:kr40_12.12
  G3D::Vector3 v83; // 0:kr54_12.12
  G3D::Vector3 v84; // 0:kr60_12.12

  v4 = &v65;
  v5 = 0;
  v6 = -1;
  v7 = 0;
  v8 = -1;
  do
  {
    v62 = v5;
    v78 = G3D::Matrix3::column(align, v7);
    v2.m128_i32[0] = LODWORD(v78.x);
    v2.m128_i32[1] = LODWORD(v78.y);
    v72 = v2;
    *(float *)&v61 = v78.z;
    v79 = G3D::Matrix3::column((const G3D::Matrix3 *)&xmmword_58DF90, 0);
    v2.m128_i32[0] = LODWORD(v79.x);
    v2.m128_i32[1] = LODWORD(v79.y);
    v9 = _mm_mul_ps(v2, v72);
    v3.m128_f32[0] = (float)(v79.z * v78.z) + (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + v9.m128_f32[0]);
    v76 = v3;
    *(v4 - 2) = v3.m128_i32[0];
    v3 = _mm_and_ps(v3, (__m128)xmmword_3E5B40);
    v75 = v3;
    v10 = _mm_and_ps(v62, (__m128)xmmword_3E5B40);
    v74 = v10;
    v80 = G3D::Matrix3::column((const G3D::Matrix3 *)&xmmword_58DF90, 1);
    v10.m128_i32[0] = LODWORD(v80.x);
    v10.m128_i32[1] = LODWORD(v80.y);
    v57 = _mm_mul_ps(v10, v72);
    v3.m128_f32[0] = (float)(v80.z * *(float *)&v61)
                   + (float)(_mm_shuffle_ps(v57, v57, 229).m128_f32[0] + v57.m128_f32[0]);
    v73 = v3;
    *(v4 - 1) = v3.m128_i32[0];
    v81 = G3D::Matrix3::column((const G3D::Matrix3 *)&xmmword_58DF90, 2);
    v57.m128_i32[0] = LODWORD(v81.x);
    v57.m128_i32[1] = LODWORD(v81.y);
    v11.m128_i32[0] = v75.m128_i32[0];
    v12 = _mm_cmplt_ss(v74, v11);
    v13 = _mm_or_ps(_mm_andnot_ps(v12, v62), _mm_and_ps(v76, v12));
    if ( v75.m128_f32[0] > v74.m128_f32[0] )
      v8 = 0;
    v14.m128_i32[0] = fabs(v73.m128_f32[0]);
    if ( v75.m128_f32[0] > v74.m128_f32[0] )
      v6 = v7;
    v15 = _mm_and_ps(v13, (__m128)xmmword_3E5B40);
    v16 = v14.m128_f32[0] <= v15.m128_f32[0];
    v17 = _mm_cmplt_ss(v15, v14);
    v18 = _mm_andnot_ps(v17, v13);
    if ( !v16 )
      v8 = 1;
    v19 = _mm_or_ps(_mm_and_ps(v17, v73), v18);
    v20 = _mm_mul_ps(v57, v72);
    v3.m128_f32[0] = (float)(v81.z * *(float *)&v61)
                   + (float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0] + v20.m128_f32[0]);
    *v4 = v3.m128_i32[0];
    v20.m128_i32[0] = fabs(v3.m128_f32[0]);
    if ( !v16 )
      v6 = v7;
    v21 = _mm_and_ps(v19, (__m128)xmmword_3E5B40);
    v22 = v20.m128_f32[0] <= v21.m128_f32[0];
    v23 = _mm_cmplt_ss(v21, v20);
    v2 = _mm_andnot_ps(v23, v19);
    if ( !v22 )
      v8 = 2;
    v24 = _mm_and_ps(v23, v3);
    if ( !v22 )
      v6 = v7;
    v5 = _mm_or_ps(v24, v2);
    ++v7;
    v4 += 3;
  }
  while ( v7 != 3 );
  if ( v6 == -1 )
  {
    v29 = retstr;
    retstr->elt[2][2] = 1.0;
    result = retstr;
    v31 = xmmword_58DF90;
    v32 = xmmword_58DFA0;
    goto LABEL_67;
  }
  v62 = v5;
  v82 = G3D::Matrix3::column((const G3D::Matrix3 *)&xmmword_58DF90, v8);
  v2.m128_i32[0] = LODWORD(v82.x);
  v2.m128_i32[1] = LODWORD(v82.y);
  _mm_storel_ps((double *)&vector.x, v2);
  vector.z = v82.z;
  v25 = 0;
  if ( v62.m128_f32[0] < 0.0 )
  {
    vector.x = -v82.x;
    vector.y = -_mm_shuffle_ps(v2, v2, 229).m128_f32[0];
    vector.z = -v82.z;
  }
  if ( !v6 )
  {
    v33 = -1;
    v28 = -1;
    if ( v8 )
      goto LABEL_37;
LABEL_41:
    v40 = v25;
    goto LABEL_42;
  }
  if ( v8 )
  {
    v26 = 0;
    if ( v63 != 0.0 )
      v26 = (__m128)LODWORD(v63);
    v27 = -(v63 == 0.0);
    v28 = v27;
    if ( v8 == 1 )
      goto LABEL_33;
  }
  else
  {
    v27 = -1;
    v26 = 0;
  }
  v34.m128_i32[0] = fabs(v64);
  v35 = _mm_and_ps(v26, (__m128)xmmword_3E5B40);
  v28 = 0;
  if ( v34.m128_f32[0] <= v35.m128_f32[0] )
    v28 = v27;
  v33 = 1;
  if ( v34.m128_f32[0] <= v35.m128_f32[0] )
    v33 = v27;
  v36 = _mm_cmplt_ss(v35, v34);
  v25 = _mm_or_ps(_mm_andnot_ps(v36, v26), _mm_and_ps((__m128)LODWORD(v64), v36));
  v26 = v25;
  v27 = v33;
  if ( v8 != 2 )
  {
LABEL_33:
    v33 = v27;
    v25 = v26;
    if ( COERCE_FLOAT(v65 & 0x7FFFFFFF) > fabs(v26.m128_f32[0]) )
    {
      v33 = 2;
      v28 = 0;
      v25 = (__m128)v65;
    }
  }
  if ( v6 == 1 )
    goto LABEL_48;
  if ( !v8 )
    goto LABEL_41;
LABEL_37:
  v37.m128_i32[0] = fabs(v66);
  v38 = _mm_and_ps(v25, (__m128)xmmword_3E5B40);
  if ( v37.m128_f32[0] > v38.m128_f32[0] )
  {
    v28 = 1;
    v33 = 0;
  }
  v39 = _mm_cmplt_ss(v38, v37);
  v40 = _mm_or_ps(_mm_andnot_ps(v39, v25), _mm_and_ps((__m128)LODWORD(v66), v39));
  v25 = v40;
  if ( v8 == 1 )
    goto LABEL_45;
LABEL_42:
  v41.m128_i32[0] = fabs(v67);
  v42 = _mm_and_ps(v40, (__m128)xmmword_3E5B40);
  if ( v41.m128_f32[0] > v42.m128_f32[0] )
  {
    v28 = 1;
    v33 = 1;
  }
  v43 = _mm_cmplt_ss(v42, v41);
  v40 = _mm_or_ps(_mm_andnot_ps(v43, v25), _mm_and_ps((__m128)LODWORD(v67), v43));
  v25 = v40;
  if ( v8 != 2 )
  {
LABEL_45:
    v25 = v40;
    if ( COERCE_FLOAT(v68 & 0x7FFFFFFF) > fabs(v40.m128_f32[0]) )
    {
      v33 = 2;
      v28 = 1;
      v25 = (__m128)v68;
    }
  }
  if ( v6 == 2 )
    goto LABEL_60;
LABEL_48:
  if ( v8 )
  {
    v44.m128_i32[0] = fabs(v69);
    v45 = _mm_and_ps(v25, (__m128)xmmword_3E5B40);
    if ( v44.m128_f32[0] > v45.m128_f32[0] )
    {
      v28 = 2;
      v33 = 0;
    }
    v46 = _mm_cmplt_ss(v45, v44);
    v40 = _mm_or_ps(_mm_andnot_ps(v46, v25), _mm_and_ps((__m128)LODWORD(v69), v46));
    v25 = v40;
    v47 = v33;
    v48 = v28;
    if ( v8 == 1 )
      goto LABEL_59;
  }
  else
  {
    v40 = v25;
  }
  v49.m128_i32[0] = fabs(v70);
  v50 = _mm_and_ps(v40, (__m128)xmmword_3E5B40);
  v48 = 2;
  if ( v49.m128_f32[0] <= v50.m128_f32[0] )
    v48 = v28;
  v47 = 1;
  if ( v49.m128_f32[0] <= v50.m128_f32[0] )
    v47 = v33;
  v51 = _mm_cmplt_ss(v50, v49);
  v40 = _mm_or_ps(_mm_andnot_ps(v51, v25), _mm_and_ps((__m128)LODWORD(v70), v51));
  v28 = v48;
  v33 = v47;
  v25 = v40;
  if ( v8 == 2 )
  {
LABEL_60:
    v52 = (__int128)v25;
    v53 = v33;
    v54 = v28;
    if ( v28 == -1 )
    {
      v29 = retstr;
      retstr->elt[2][2] = 1.0;
      result = retstr;
      v31 = xmmword_58DF90;
      v32 = xmmword_58DFA0;
      goto LABEL_67;
    }
    goto LABEL_61;
  }
LABEL_59:
  v52 = LODWORD(v71);
  v53 = 2;
  v54 = 2;
  v28 = v48;
  v33 = v47;
  v25 = v40;
  if ( fabs(v71) <= fabs(v40.m128_f32[0]) )
    goto LABEL_60;
LABEL_61:
  v61 = v52;
  v83 = G3D::Matrix3::column((const G3D::Matrix3 *)&xmmword_58DF90, v53);
  v40.m128_i32[0] = LODWORD(v83.x);
  v40.m128_i32[1] = LODWORD(v83.y);
  _mm_storel_ps((double *)&v59.x, v40);
  v59.z = v83.z;
  if ( *(float *)&v61 < 0.0 )
  {
    v55 = _mm_shuffle_ps(v40, v40, 229).m128_f32[0];
    v40 = _mm_xor_ps(v40, *(__m128 *)&stru_3E4970.x);
    LODWORD(v59.x) = v40.m128_i32[0];
    v59.y = -v55;
    v59.z = -v83.z;
  }
  v56 = 3 - v6 - v54;
  v84 = G3D::Matrix3::column((const G3D::Matrix3 *)&xmmword_58DF90, 3 - v8 - v53);
  v40.m128_i32[0] = LODWORD(v84.x);
  v40.m128_i32[1] = LODWORD(v84.y);
  _mm_storel_ps((double *)&v58.x, v40);
  v58.z = v84.z;
  if ( *(&v63 + 3 * v56 + 3 - v8 - v53) < 0.0 )
  {
    v58.x = -v84.x;
    v58.y = -_mm_shuffle_ps(v40, v40, 229).m128_f32[0];
    v58.z = -v84.z;
  }
  G3D::Matrix3::setColumn(&v77, v6, &vector);
  G3D::Matrix3::setColumn(&v77, v54, &v59);
  G3D::Matrix3::setColumn(&v77, v56, &v58);
  v29 = retstr;
  retstr->elt[2][2] = v77.elt[2][2];
  result = retstr;
  v31 = *(_OWORD *)&v77.elt[0][0];
  v32 = *(_OWORD *)&v77.elt[1][1];
LABEL_67:
  *(_OWORD *)&v29->elt[1][1] = v32;
  *(_OWORD *)&v29->elt[0][0] = v31;
  return result;
}


// Address: 0x13004e0 | Name: _ZN3RBX4Math13iRoundVector3ERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::Math::iRoundVector3(const RBX::Vector3 *point)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm3
  __m128 v3; // xmm4
  __m128 v4; // xmm2
  unsigned int v5; // ecx
  __m128 v6; // xmm0
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1.m128_i32[0] = LODWORD(point->x);
  v2.m128_i32[0] = LODWORD(point->y);
  v3 = _mm_cmple_ss((__m128)0LL, v1);
  v4 = _mm_cmple_ss((__m128)0LL, v2);
  v5 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v4, (__m128)0xBF000000).m128_u32[0] | v4.m128_i32[0] & 0x3F000000)
                  + v2.m128_f32[0]);
  v4.m128_i32[0] = LODWORD(point->z);
  v6 = _mm_cmple_ss((__m128)0LL, v4);
  result.z = (float)(int)(float)(COERCE_FLOAT(_mm_andnot_ps(v6, (__m128)0xBF000000).m128_u32[0] | v6.m128_i32[0]
                                                                                                & 0x3F000000)
                               + v4.m128_f32[0]);
  *(_QWORD *)&result.x = _mm_cvtepi32_ps(
                           _mm_unpacklo_epi32(
                             _mm_cvtsi32_si128((int)(float)(COERCE_FLOAT(
                                                              _mm_andnot_ps(v3, (__m128)0xBF000000).m128_u32[0]
                                                            | v3.m128_i32[0] & 0x3F000000)
                                                          + point->x)),
                             _mm_cvtsi32_si128(v5))).m128_u64[0];
  return result;
}


// Address: 0x1300620 | Name: _ZN3RBX4Math10snapToGridERKN3G3D15CoordinateFrameEf
RBX::Math *__fastcall RBX::Math::snapToGrid(RBX::Math *this, const G3D::CoordinateFrame *a2, float a3)
{
  __m128 v3; // xmm1
  __m128 v4; // xmm4
  int v5; // eax
  __m128 v6; // xmm3
  __m128 v7; // xmm1
  __m128 v8; // xmm4
  int v9; // eax
  __m128 v10; // xmm0
  __m128 v11; // xmm3
  __m128 v12; // xmm4
  __int128 v13; // xmm2
  RBX::Matrix3 v16; // [rsp+10h] [rbp-38h] BYREF

  RBX::Math::snapToAxes(&v16, &a2->rotation);
  v3.m128_f32[0] = a2->translation.x / a3;
  v4 = _mm_cmple_ss((__m128)0LL, v3);
  v5 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v4, (__m128)0xBF000000).m128_u32[0] | v4.m128_i32[0] & 0x3F000000)
                  + v3.m128_f32[0]);
  v6.m128_f32[0] = a2->translation.y / a3;
  v7 = 0;
  v7.m128_f32[0] = (float)v5;
  v8 = _mm_cmple_ss((__m128)0LL, v6);
  v9 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v8, (__m128)0xBF000000).m128_u32[0] | v8.m128_i32[0] & 0x3F000000)
                  + v6.m128_f32[0]);
  v10.m128_f32[0] = a2->translation.z / a3;
  v11 = 0;
  v12 = _mm_cmple_ss((__m128)0LL, v10);
  v7.m128_f32[0] = v7.m128_f32[0] * a3;
  v11.m128_f32[0] = (float)v9 * a3;
  *((_DWORD *)this + 8) = LODWORD(v16.elt[2][2]);
  v13 = *(_OWORD *)&v16.elt[0][0];
  *((_OWORD *)this + 1) = *(_OWORD *)&v16.elt[1][1];
  *(_OWORD *)this = v13;
  _mm_storel_ps((double *)((char *)this + 36), _mm_unpacklo_ps(v7, v11));
  *((float *)this + 11) = (float)(int)(float)(COERCE_FLOAT(
                                                _mm_andnot_ps(v12, (__m128)0xBF000000).m128_u32[0]
                                              | v12.m128_i32[0] & 0x3F000000)
                                            + v10.m128_f32[0])
                        * a3;
  return this;
}


// Address: 0x1300720 | Name: _ZN3RBX4Math10snapToGridERKN3G3D15CoordinateFrameERKNS1_7Vector3E
RBX::CoordinateFrame *__fastcall RBX::Math::snapToGrid(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::CoordinateFrame *snap,
        const RBX::Vector3 *grid)
{
  float y; // xmm9_4
  __m128 v5; // xmm3
  __m128 v6; // xmm4
  __m128 v7; // xmm6
  int v8; // eax
  __m128 v9; // xmm3
  __m128 v10; // xmm7
  __m128 v11; // xmm2
  __m128 v12; // xmm0
  __m128 v13; // xmm4
  __m128 v14; // xmm3
  __int128 v15; // xmm0
  RBX::Matrix3 v17; // [rsp+8h] [rbp-40h] BYREF

  RBX::Math::snapToAxes(&v17, &snap->rotation);
  y = grid->y;
  v5.m128_f32[0] = snap->translation.x / grid->x;
  v6.m128_f32[0] = snap->translation.y / y;
  v7 = _mm_cmple_ss((__m128)0LL, v5);
  v8 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v7, (__m128)0xBF000000).m128_u32[0] | v7.m128_i32[0] & 0x3F000000)
                  + v5.m128_f32[0]);
  v7.m128_i32[0] = LODWORD(grid->z);
  v9 = 0;
  v10 = _mm_cmple_ss((__m128)0LL, v6);
  v10.m128_f32[0] = COERCE_FLOAT(_mm_andnot_ps(v10, (__m128)0xBF000000).m128_u32[0] | v10.m128_i32[0] & 0x3F000000)
                  + v6.m128_f32[0];
  v11.m128_f32[0] = snap->translation.z / v7.m128_f32[0];
  v12 = 0;
  v13 = _mm_cmple_ss((__m128)0LL, v11);
  v9.m128_f32[0] = (float)v8 * grid->x;
  v12.m128_f32[0] = (float)(int)v10.m128_f32[0] * y;
  v14 = _mm_unpacklo_ps(v9, v12);
  retstr->rotation.elt[2][2] = v17.elt[2][2];
  v15 = *(_OWORD *)&v17.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v17.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v15;
  _mm_storel_ps((double *)&retstr->translation.x, v14);
  retstr->translation.z = (float)(int)(float)(COERCE_FLOAT(
                                                _mm_andnot_ps(v13, (__m128)0xBF000000).m128_u32[0]
                                              | v13.m128_i32[0] & 0x3F000000)
                                            + v11.m128_f32[0])
                        * v7.m128_f32[0];
  return retstr;
}


// Address: 0x1300830 | Name: _ZN3RBX4Math9atan2FastEff
float __fastcall RBX::Math::atan2Fast(__m128 a1, float y, float x)
{
  float v3; // xmm3_4
  float v4; // xmm2_4
  float v5; // xmm1_4
  __m128 v6; // xmm3
  __m128 v7; // xmm2
  __m128 v8; // xmm0
  float result; // xmm0_4

  v3 = fabs(a1.m128_f32[0]) + 0.00000011920929;
  if ( y >= 0.0 )
  {
    v4 = (float)(y - v3) / (float)(v3 + y);
    v5 = 0.78539819;
  }
  else
  {
    v4 = (float)(v3 + y) / (float)(v3 - y);
    v5 = 2.3561945;
  }
  v6 = (__m128)0x3E3A786Cu;
  v6.m128_f32[0] = (float)((float)((float)((float)(0.1821 * v4) * v4) + -0.96749997) * v4) + v5;
  v7.m128_i32[0] = 0;
  v8 = _mm_cmplt_ss(a1, v7);
  LODWORD(result) = v8.m128_i32[0] & COERCE_UNSIGNED_INT(-v6.m128_f32[0]) | _mm_andnot_ps(v8, v6).m128_u32[0];
  return result;
}


// Address: 0x1300970 | Name: _ZN3RBX4Math14elevationAngleERKN3G3D7Vector3E
float __fastcall RBX::Math::elevationAngle(const RBX::Vector3 *look)
{
  float y; // xmm0_4

  y = look->y;
  if ( y >= 1.0 )
    return 1.5707964;
  if ( y <= -1.0 )
    return -1.5707964;
  return asinf(y);
}


// Address: 0x1300a70 | Name: _ZN3RBX4Math16fuzzyAxisAlignedERKN3G3D7Matrix3ES4_f
char __fastcall RBX::Math::fuzzyAxisAligned(
        const RBX::Matrix3 *m0,
        const RBX::Matrix3 *m1,
        __m128 a3,
        __m128 radTolerance)
{
  int v4; // ebp
  __m128 v5; // xmm0
  __m128 v6; // xmm0
  __m128 v7; // xmm0
  __m128 v8; // xmm1
  __m128 v9; // xmm5
  __m128 v10; // xmm2
  __m128 v11; // xmm4
  __m128 v12; // xmm4
  __m128 v13; // xmm4
  __m128 v14; // xmm4
  __m128 v15; // xmm0
  __m128 v16; // xmm0
  float v17; // xmm2_4
  float v19; // [rsp+Ch] [rbp-ACh]
  __m128 v20; // [rsp+10h] [rbp-A8h]
  __m128 v21; // [rsp+20h] [rbp-98h]
  __m128 v22; // [rsp+30h] [rbp-88h]
  __m128 v23; // [rsp+40h] [rbp-78h]
  __m128 v24; // [rsp+50h] [rbp-68h]
  __m128 v25; // [rsp+70h] [rbp-48h]
  __m128 v26; // [rsp+80h] [rbp-38h]
  __m128 v27; // [rsp+90h] [rbp-28h]
  G3D::Vector3 v28; // 0:kr00_12.12
  G3D::Vector3 v29; // 0:kr14_12.12
  G3D::Vector3 v30; // 0:kr20_12.12
  G3D::Vector3 v31; // 0:kr34_12.12

  v19 = a3.m128_f32[0];
  v4 = 0;
  v28 = G3D::Matrix3::column(m1, 0);
  a3.m128_i32[0] = LODWORD(v28.x);
  a3.m128_i32[1] = LODWORD(v28.y);
  radTolerance.m128_i32[0] = LODWORD(v28.z);
  v23 = a3;
  v22 = radTolerance;
  v29 = G3D::Matrix3::column(m1, 1);
  a3.m128_i32[0] = LODWORD(v29.x);
  a3.m128_i32[1] = LODWORD(v29.y);
  radTolerance.m128_i32[0] = LODWORD(v29.z);
  v21 = a3;
  v20 = radTolerance;
  v30 = G3D::Matrix3::column(m1, 2);
  a3.m128_i32[0] = LODWORD(v30.x);
  a3.m128_i32[1] = LODWORD(v30.y);
  radTolerance.m128_i32[0] = LODWORD(v30.z);
  v25 = a3;
  v5 = _mm_shuffle_ps(a3, a3, 229);
  v24 = _mm_shuffle_ps(_mm_shuffle_ps(radTolerance, v5, 0), v5, 226);
  v6 = _mm_shuffle_ps(v21, v21, 229);
  v26 = _mm_shuffle_ps(_mm_shuffle_ps(v20, v6, 0), v6, 226);
  v7 = _mm_shuffle_ps(v23, v23, 229);
  v8 = _mm_shuffle_ps(_mm_shuffle_ps(v22, v7, 0), v7, 226);
  v27 = v8;
  while ( 1 )
  {
    v31 = G3D::Matrix3::column(m0, v4);
    v7.m128_i32[0] = LODWORD(v31.x);
    v7.m128_i32[1] = LODWORD(v31.y);
    v8.m128_i32[0] = LODWORD(v31.z);
    v9 = _mm_shuffle_ps(v7, v7, 229);
    v10 = _mm_shuffle_ps(_mm_shuffle_ps(v8, v9, 0), v9, 226);
    v11 = _mm_sub_ps(_mm_mul_ps(v7, v27), _mm_mul_ps(v10, v23));
    v12 = _mm_mul_ps(v11, v11);
    if ( v19 <= fsqrt(
                  (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0]
                        + (float)((float)((float)(v8.m128_f32[0] * v23.m128_f32[0])
                                        - (float)(v7.m128_f32[0] * v22.m128_f32[0]))
                                * (float)((float)(v8.m128_f32[0] * v23.m128_f32[0])
                                        - (float)(v7.m128_f32[0] * v22.m128_f32[0]))))
                + v12.m128_f32[0]) )
    {
      v13 = _mm_sub_ps(_mm_mul_ps(v7, v26), _mm_mul_ps(v10, v21));
      v14 = _mm_mul_ps(v13, v13);
      if ( v19 <= fsqrt(
                    (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0]
                          + (float)((float)((float)(v31.z * v21.m128_f32[0]) - (float)(v31.x * v20.m128_f32[0]))
                                  * (float)((float)(v31.z * v21.m128_f32[0]) - (float)(v31.x * v20.m128_f32[0]))))
                  + v14.m128_f32[0]) )
      {
        v15 = _mm_sub_ps(_mm_mul_ps(v7, v24), _mm_mul_ps(v10, v25));
        v16 = _mm_mul_ps(v15, v15);
        v17 = (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0]
                    + (float)((float)((float)(v31.z * v25.m128_f32[0]) - (float)(v31.x * v30.z))
                            * (float)((float)(v31.z * v25.m128_f32[0]) - (float)(v31.x * v30.z))))
            + v16.m128_f32[0];
        v7 = 0;
        if ( v19 <= fsqrt(v17) )
          break;
      }
    }
    if ( (unsigned int)++v4 >= 3 )
      return 1;
  }
  return 0;
}


// Address: 0x1300c50 | Name: _ZN3RBX4Math13isOrthonormalERKN3G3D7Matrix3E
// attributes: thunk
bool __fastcall RBX::Math::isOrthonormal(const RBX::Matrix3 *m)
{
  return G3D::Matrix3::isOrthonormal(m);
}


// Address: 0x1300c60 | Name: _ZN3RBX4Math7fuzzyEqERKN3G3D7Vector3ES4_f
bool __fastcall RBX::Math::fuzzyEq(const RBX::Vector3 *v0, const RBX::Vector3 *v1, float a3, float epsilon)
{
  float y; // xmm1_4
  float v5; // xmm2_4
  float z; // xmm1_4
  float v7; // xmm2_4
  bool result; // al

  result = 0;
  if ( v0->x == v1->x || (float)((float)(fabs(v0->x) + 1.0) * a3) >= fabs(v0->x - v1->x) )
  {
    y = v0->y;
    v5 = v1->y;
    if ( y == v5 || (float)((float)(fabs(y) + 1.0) * a3) >= fabs(y - v5) )
    {
      z = v0->z;
      v7 = v1->z;
      if ( z == v7 || (float)((float)(fabs(z) + 1.0) * a3) >= fabs(z - v7) )
        return 1;
    }
  }
  return result;
}


// Address: 0x1300d10 | Name: _ZN3RBX4Math7fuzzyEqERKN3G3D7Matrix3ES4_f
char __fastcall RBX::Math::fuzzyEq(const RBX::Matrix3 *m0, const RBX::Matrix3 *m1, float a3, float epsilon)
{
  float v4; // xmm1_4
  float v5; // xmm2_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  float v15; // xmm2_4
  float v16; // xmm1_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm2_4

  if ( m0->elt[0][0] != m1->elt[0][0]
    && (float)((float)(fabs(m0->elt[0][0]) + 1.0) * a3) < fabs(m0->elt[0][0] - m1->elt[0][0]) )
  {
    return 0;
  }
  v4 = m0->elt[0][1];
  v5 = m1->elt[0][1];
  if ( v4 != v5 && (float)((float)(fabs(v4) + 1.0) * a3) < fabs(v4 - v5) )
    return 0;
  v6 = m0->elt[0][2];
  v7 = m1->elt[0][2];
  if ( v6 != v7 && (float)((float)(fabs(v6) + 1.0) * a3) < fabs(v6 - v7) )
    return 0;
  v8 = m0->elt[1][0];
  v9 = m1->elt[1][0];
  if ( v8 != v9 && (float)((float)(fabs(v8) + 1.0) * a3) < fabs(v8 - v9) )
    return 0;
  v10 = m0->elt[1][1];
  v11 = m1->elt[1][1];
  if ( v10 != v11 && (float)((float)(fabs(v10) + 1.0) * a3) < fabs(v10 - v11) )
    return 0;
  v12 = m0->elt[1][2];
  v13 = m1->elt[1][2];
  if ( v12 != v13 && (float)((float)(fabs(v12) + 1.0) * a3) < fabs(v12 - v13) )
    return 0;
  if ( ((v14 = m0->elt[2][0], v15 = m1->elt[2][0], v14 == v15)
     || (float)((float)(fabs(v14) + 1.0) * a3) >= fabs(v14 - v15))
    && ((v16 = m0->elt[2][1], v17 = m1->elt[2][1], v16 == v17)
     || (float)((float)(fabs(v16) + 1.0) * a3) >= fabs(v16 - v17))
    && ((v18 = m0->elt[2][2], v19 = m1->elt[2][2], v18 == v19)
     || (float)((float)(fabs(v18) + 1.0) * a3) >= fabs(v18 - v19)) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}


// Address: 0x1300f20 | Name: _ZN3RBX4Math7fuzzyEqERKN3G3D7Matrix4ES4_f
char __fastcall RBX::Math::fuzzyEq(const RBX::Matrix4 *m0, const RBX::Matrix4 *m1, float a3, float epsilon)
{
  __int64 v4; // rax
  __int64 i; // rcx
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v9; // xmm4_4
  float v10; // xmm3_4
  float v11; // xmm4_4
  float v12; // xmm3_4
  float v13; // xmm4_4

  v4 = 0;
  for ( i = 3; ; i += 4 )
  {
    v6 = m0->elt[0][i - 3];
    v7 = m1->elt[0][i - 3];
    if ( v6 != v7 && (float)((float)(fabs(v6) + 1.0) * a3) < fabs(v6 - v7) )
      break;
    v8 = m0->elt[0][i - 2];
    v9 = m1->elt[0][i - 2];
    if ( v8 != v9 && (float)((float)(fabs(v8) + 1.0) * a3) < fabs(v8 - v9) )
      break;
    v10 = m0->elt[0][i - 1];
    v11 = m1->elt[0][i - 1];
    if ( v10 != v11 && (float)((float)(fabs(v10) + 1.0) * a3) < fabs(v10 - v11) )
      break;
    v12 = m0->elt[0][i];
    v13 = m1->elt[0][i];
    if ( v12 != v13 && (float)((float)(fabs(v12) + 1.0) * a3) < fabs(v12 - v13) )
      break;
    if ( (unsigned __int64)++v4 >= 4 )
      return 1;
  }
  return 0;
}


// Address: 0x1301010 | Name: _ZN3RBX4Math7fuzzyEqERKN3G3D15CoordinateFrameES4_ff
char __fastcall RBX::Math::fuzzyEq(
        const RBX::CoordinateFrame *c0,
        const RBX::CoordinateFrame *c1,
        float a3,
        float epsT,
        float epsR)
{
  float x; // xmm2_4
  float v6; // xmm3_4
  float y; // xmm2_4
  float v8; // xmm3_4
  float z; // xmm2_4
  float v10; // xmm3_4

  x = c0->translation.x;
  v6 = c1->translation.x;
  if ( (x == v6 || (float)((float)(fabs(x) + 1.0) * a3) >= fabs(x - v6))
    && ((y = c0->translation.y, v8 = c1->translation.y, y == v8) || (float)((float)(fabs(y) + 1.0) * a3) >= fabs(y - v8))
    && ((z = c0->translation.z, v10 = c1->translation.z, z == v10)
     || (float)((float)(fabs(z) + 1.0) * a3) >= fabs(z - v10)) )
  {
    return RBX::Math::fuzzyEq(&c0->rotation, &c1->rotation, epsT, epsT);
  }
  else
  {
    return 0;
  }
}


// Address: 0x1301150 | Name: _ZN3RBX4Math16alignAxesClosestERKN3G3D7Matrix3ES4_
RBX::Matrix3 *__fastcall RBX::Math::alignAxesClosest(
        RBX::Matrix3 *__return_ptr retstr,
        const RBX::Matrix3 *align,
        const RBX::Matrix3 *target)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  unsigned int *v7; // rbx
  __m128 v8; // xmm3
  int v9; // r15d
  __int64 v10; // rbp
  int v11; // r13d
  const RBX::Matrix3 *v12; // r14
  __m128 v13; // xmm0
  __m128 v14; // xmm0
  __m128 v15; // xmm2
  __m128 v16; // xmm5
  __m128 v17; // xmm5
  __m128 v18; // xmm3
  __m128 v19; // xmm2
  bool v20; // cc
  __m128 v21; // xmm2
  __m128 v22; // xmm3
  __m128 v23; // xmm2
  __m128 v24; // xmm0
  __m128 v25; // xmm3
  bool v26; // cc
  __m128 v27; // xmm3
  __m128 v28; // xmm3
  __m128 v29; // xmm2
  __m128 v30; // xmm3
  __m128 v31; // xmm4
  __m128 v32; // xmm0
  int v33; // edx
  int v34; // edx
  int v35; // ecx
  int v36; // eax
  __m128 v37; // xmm3
  __m128 v38; // xmm2
  __m128 v39; // xmm2
  __m128 v40; // xmm3
  __m128 v41; // xmm0
  __m128 v42; // xmm0
  __m128 v43; // xmm0
  __m128 v44; // xmm3
  __m128 v45; // xmm0
  __m128 v46; // xmm0
  __m128 v47; // xmm3
  __m128 v48; // xmm0
  __m128 v49; // xmm0
  int v50; // esi
  int v51; // edx
  __m128 v52; // xmm3
  __m128 v53; // xmm0
  bool v54; // cc
  __m128 v55; // xmm0
  __int32 v56; // xmm3_4
  int v57; // ebp
  int v58; // edi
  const G3D::Matrix3 *v59; // r12
  __m128 v60; // rt1
  __m128 v61; // xmm2
  __m128 v62; // xmm2
  int v63; // r14d
  int v64; // ebx
  __m128 v65; // xmm3
  __m128 v66; // xmm3
  RBX::Matrix3 *result; // rax
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __m128 v70; // xmm0
  __m128 v72; // [rsp+10h] [rbp-118h]
  float v73; // [rsp+30h] [rbp-F8h] BYREF
  float v74; // [rsp+34h] [rbp-F4h]
  unsigned int v75; // [rsp+38h] [rbp-F0h] BYREF
  unsigned int v76; // [rsp+3Ch] [rbp-ECh]
  unsigned int v77; // [rsp+40h] [rbp-E8h]
  unsigned int v78; // [rsp+44h] [rbp-E4h]
  unsigned int v79; // [rsp+48h] [rbp-E0h]
  unsigned int v80; // [rsp+4Ch] [rbp-DCh]
  __int32 v81; // [rsp+50h] [rbp-D8h]
  G3D::Vector3 v82; // [rsp+60h] [rbp-C8h] BYREF
  G3D::Vector3 v83; // [rsp+70h] [rbp-B8h] BYREF
  G3D::Vector3 vector; // [rsp+80h] [rbp-A8h] BYREF
  __m128 v85; // [rsp+90h] [rbp-98h]
  __m128 v86; // [rsp+A0h] [rbp-88h]
  __m128 v87; // [rsp+B0h] [rbp-78h]
  __m128 v88; // [rsp+C0h] [rbp-68h]
  G3D::Matrix3 v89; // [rsp+D0h] [rbp-58h] BYREF
  G3D::Vector3 v90; // 0:kr00_12.12
  G3D::Vector3 v91; // 0:kr14_12.12
  G3D::Vector3 v92; // 0:kr20_12.12
  G3D::Vector3 v93; // 0:kr34_12.12
  G3D::Vector3 v94; // 0:kr40_12.12
  G3D::Vector3 v95; // 0:kr54_12.12
  G3D::Vector3 v96; // 0:kr60_12.12

  v7 = &v75;
  v8 = 0;
  v9 = -1;
  v10 = 0;
  v11 = -1;
  do
  {
    v12 = align;
    v90 = G3D::Matrix3::column(align, v10);
    v3.m128_i32[0] = LODWORD(v90.x);
    v3.m128_i32[1] = LODWORD(v90.y);
    v72 = v3;
    v91 = G3D::Matrix3::column(target, 0);
    v3.m128_i32[0] = LODWORD(v91.x);
    v3.m128_i32[1] = LODWORD(v91.y);
    v13 = _mm_mul_ps(v3, v72);
    v4.m128_f32[0] = (float)(v91.z * v90.z) + (float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] + v13.m128_f32[0]);
    v88 = v4;
    *(v7 - 2) = v4.m128_i32[0];
    v4 = _mm_and_ps(v4, (__m128)xmmword_3E5B40);
    v87 = v4;
    v14 = _mm_and_ps(v8, (__m128)xmmword_3E5B40);
    v86 = v14;
    v92 = G3D::Matrix3::column(target, 1);
    v14.m128_i32[0] = LODWORD(v92.x);
    v14.m128_i32[1] = LODWORD(v92.y);
    v70 = _mm_mul_ps(v14, v72);
    v4.m128_f32[0] = (float)(v92.z * v90.z) + (float)(_mm_shuffle_ps(v70, v70, 229).m128_f32[0] + v70.m128_f32[0]);
    v85 = v4;
    *(v7 - 1) = v4.m128_i32[0];
    v93 = G3D::Matrix3::column(target, 2);
    v70.m128_i32[0] = LODWORD(v93.x);
    v70.m128_i32[1] = LODWORD(v93.y);
    align = v12;
    v15.m128_i32[0] = v87.m128_i32[0];
    v16 = _mm_cmplt_ss(v86, v15);
    v17 = _mm_or_ps(_mm_andnot_ps(v16, v8), _mm_and_ps(v88, v16));
    if ( v87.m128_f32[0] > v86.m128_f32[0] )
      v11 = 0;
    v18.m128_i32[0] = fabs(v85.m128_f32[0]);
    if ( v87.m128_f32[0] > v86.m128_f32[0] )
      v9 = v10;
    v19 = _mm_and_ps(v17, (__m128)xmmword_3E5B40);
    v20 = v18.m128_f32[0] <= v19.m128_f32[0];
    v21 = _mm_cmplt_ss(v19, v18);
    v22 = _mm_andnot_ps(v21, v17);
    if ( !v20 )
      v11 = 1;
    v23 = _mm_or_ps(_mm_and_ps(v21, v85), v22);
    v24 = _mm_mul_ps(v70, v72);
    v4.m128_f32[0] = (float)(v93.z * v90.z) + (float)(_mm_shuffle_ps(v24, v24, 229).m128_f32[0] + v24.m128_f32[0]);
    *v7 = v4.m128_i32[0];
    v24.m128_i32[0] = fabs(v4.m128_f32[0]);
    if ( !v20 )
      v9 = v10;
    v25 = _mm_and_ps(v23, (__m128)xmmword_3E5B40);
    v26 = v24.m128_f32[0] <= v25.m128_f32[0];
    v27 = _mm_cmplt_ss(v25, v24);
    v3 = _mm_andnot_ps(v27, v23);
    if ( !v26 )
      v11 = 2;
    v28 = _mm_and_ps(v27, v4);
    if ( !v26 )
      v9 = v10;
    v8 = _mm_or_ps(v28, v3);
    ++v10;
    v7 += 3;
  }
  while ( v10 != 3 );
  if ( v9 == -1 )
    goto LABEL_57;
  v94 = G3D::Matrix3::column(v12, v9);
  v3.m128_i32[0] = LODWORD(v94.x);
  v3.m128_i32[1] = LODWORD(v94.y);
  v29 = 0;
  v30 = (__m128)*((unsigned int *)&unk_490280 + (v8.m128_f32[0] >= 0.0));
  _mm_storel_ps((double *)&vector.x, _mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), v3));
  vector.z = v94.z * v30.m128_f32[0];
  if ( !v9 )
  {
    v36 = -1;
    v35 = -1;
    v31 = (__m128)xmmword_3E5B40;
    if ( v11 )
      goto LABEL_32;
LABEL_36:
    v43 = v29;
    goto LABEL_37;
  }
  v31 = (__m128)xmmword_3E5B40;
  if ( v11 )
  {
    v32 = 0;
    v33 = 0;
    if ( v73 != 0.0 )
      v32 = (__m128)LODWORD(v73);
    LOBYTE(v33) = v73 == 0.0;
    v34 = -v33;
    v35 = v34;
    if ( v11 == 1 )
      goto LABEL_28;
  }
  else
  {
    v32 = 0;
    v34 = -1;
  }
  v37.m128_i32[0] = fabs(v74);
  v38 = _mm_and_ps(v32, (__m128)xmmword_3E5B40);
  v36 = 0;
  v20 = v37.m128_f32[0] <= v38.m128_f32[0];
  v39 = _mm_cmplt_ss(v38, v37);
  v29 = _mm_or_ps(_mm_andnot_ps(v39, v32), _mm_and_ps((__m128)LODWORD(v74), v39));
  v35 = 1;
  if ( v20 )
  {
    v35 = v34;
    v36 = v34;
  }
  v34 = v36;
  v32 = v29;
  if ( v11 != 2 )
  {
LABEL_28:
    v29 = v32;
    v36 = v34;
    if ( COERCE_FLOAT(v75 & 0x7FFFFFFF) > fabs(v32.m128_f32[0]) )
    {
      v36 = 0;
      v35 = 2;
      v29 = (__m128)v75;
    }
  }
  if ( v9 == 1 )
    goto LABEL_43;
  if ( !v11 )
    goto LABEL_36;
LABEL_32:
  v40.m128_i32[0] = v76 & v31.m128_i32[0];
  v41 = _mm_and_ps(v29, v31);
  v20 = COERCE_FLOAT(v76 & v31.m128_i32[0]) <= v41.m128_f32[0];
  v42 = _mm_cmplt_ss(v41, v40);
  v43 = _mm_or_ps(_mm_andnot_ps(v42, v29), _mm_and_ps((__m128)v76, v42));
  if ( !v20 )
  {
    v35 = 0;
    v36 = 1;
  }
  v29 = v43;
  if ( v11 == 1 )
    goto LABEL_40;
LABEL_37:
  v44.m128_i32[0] = v77 & v31.m128_i32[0];
  v45 = _mm_and_ps(v43, v31);
  v20 = COERCE_FLOAT(v77 & v31.m128_i32[0]) <= v45.m128_f32[0];
  v46 = _mm_cmplt_ss(v45, v44);
  v43 = _mm_or_ps(_mm_andnot_ps(v46, v29), _mm_and_ps((__m128)v77, v46));
  if ( !v20 )
  {
    v35 = 1;
    v36 = 1;
  }
  v29 = v43;
  if ( v11 != 2 )
  {
LABEL_40:
    v29 = v43;
    if ( COERCE_FLOAT(v78 & v31.m128_i32[0]) > COERCE_FLOAT(v43.m128_i32[0] & v31.m128_i32[0]) )
    {
      v36 = 1;
      v35 = 2;
      v29 = (__m128)v78;
    }
  }
  if ( v9 == 2 )
    goto LABEL_55;
LABEL_43:
  if ( v11 )
  {
    v47.m128_i32[0] = v79 & v31.m128_i32[0];
    v48 = _mm_and_ps(v29, v31);
    v20 = COERCE_FLOAT(v79 & v31.m128_i32[0]) <= v48.m128_f32[0];
    v49 = _mm_cmplt_ss(v48, v47);
    v43 = _mm_or_ps(_mm_andnot_ps(v49, v29), _mm_and_ps((__m128)v79, v49));
    if ( !v20 )
    {
      v35 = 0;
      v36 = 2;
    }
    v29 = v43;
    v50 = v36;
    v51 = v35;
    if ( v11 == 1 )
      goto LABEL_54;
  }
  else
  {
    v43 = v29;
  }
  v52.m128_i32[0] = v80 & v31.m128_i32[0];
  v53 = _mm_and_ps(v43, v31);
  v54 = COERCE_FLOAT(v80 & v31.m128_i32[0]) <= v53.m128_f32[0];
  v55 = _mm_cmplt_ss(v53, v52);
  v43 = _mm_or_ps(_mm_andnot_ps(v55, v29), _mm_and_ps((__m128)v80, v55));
  v51 = 1;
  if ( v54 )
    v51 = v35;
  v50 = 2;
  if ( v54 )
    v50 = v36;
  v29.m128_i32[0] = v43.m128_i32[0];
  v35 = v51;
  v36 = v50;
  if ( v11 == 2 )
  {
LABEL_55:
    v57 = v36;
    v58 = v35;
    v56 = v29.m128_i32[0];
    if ( v36 != -1 )
      goto LABEL_56;
LABEL_57:
    result = retstr;
    retstr->elt[2][2] = 1.0;
    v68 = xmmword_58DF90;
    v69 = xmmword_58DFA0;
    goto LABEL_58;
  }
LABEL_54:
  v56 = v81;
  v57 = 2;
  v58 = 2;
  v29.m128_i32[0] = v43.m128_i32[0];
  v35 = v51;
  v36 = v50;
  if ( COERCE_FLOAT(v81 & v31.m128_i32[0]) <= COERCE_FLOAT(v31.m128_i32[0] & v43.m128_i32[0]) )
    goto LABEL_55;
LABEL_56:
  v59 = v12;
  v95 = G3D::Matrix3::column(v12, v57);
  v43.m128_i32[0] = LODWORD(v95.x);
  v43.m128_i32[1] = LODWORD(v95.y);
  v60.m128_i32[0] = v56;
  v61 = _mm_cmple_ss((__m128)0LL, v60);
  v62 = _mm_or_ps(_mm_andnot_ps(v61, (__m128)0xBF800000), _mm_and_ps(v61, (__m128)0x3F800000u));
  _mm_storel_ps((double *)&v83.x, _mm_mul_ps(_mm_shuffle_ps(v62, v62, 224), v43));
  v83.z = v62.m128_f32[0] * v95.z;
  v63 = 3 - v9 - v57;
  v64 = 3 - v11 - v58;
  v96 = G3D::Matrix3::column(v59, v63);
  v43.m128_i32[0] = LODWORD(v96.x);
  v43.m128_i32[1] = LODWORD(v96.y);
  v60.m128_f32[0] = *(&v73 + 3 * v63 + v64);
  v65 = _mm_cmple_ss((__m128)0LL, v60);
  v66 = _mm_or_ps(_mm_andnot_ps(v65, (__m128)0xBF800000), _mm_and_ps((__m128)0x3F800000u, v65));
  _mm_storel_ps((double *)&v82.x, _mm_mul_ps(_mm_shuffle_ps(v66, v66, 224), v43));
  v82.z = v66.m128_f32[0] * v96.z;
  G3D::Matrix3::setColumn(&v89, v11, &vector);
  G3D::Matrix3::setColumn(&v89, v58, &v83);
  G3D::Matrix3::setColumn(&v89, v64, &v82);
  result = retstr;
  retstr->elt[2][2] = v89.elt[2][2];
  v68 = *(_OWORD *)&v89.elt[0][0];
  v69 = *(_OWORD *)&v89.elt[1][1];
LABEL_58:
  *(_OWORD *)&result->elt[1][1] = v69;
  *(_OWORD *)&result->elt[0][0] = v68;
  return result;
}


// Address: 0x13016f0 | Name: _ZN3RBX4Math13toSmallAnglesERKN3G3D7Matrix3E
RBX::Vector3 __fastcall RBX::Math::toSmallAngles(const RBX::Matrix3 *matrix)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = _mm_mul_ps(
                           _mm_sub_ps(
                             _mm_unpacklo_ps((__m128)LODWORD(matrix->elt[2][1]), (__m128)LODWORD(matrix->elt[0][2])),
                             (__m128)*(unsigned __int64 *)&matrix->elt[1][2]),
                           *(__m128 *)&stru_3EB1B0.x).m128_u64[0];
  result.z = (float)(matrix->elt[1][0] - matrix->elt[0][1]) * 0.5;
  return result;
}


// Address: 0x1301720 | Name: _ZN3RBX4Math17rotateAboutYLocalERN3G3D15CoordinateFrameEf
void __fastcall RBX::Math::rotateAboutYLocal(RBX::CoordinateFrame *c, __m128 a2, float radians)
{
  __m128 v3; // xmm3
  float v4; // xmm2_4
  G3D::Vector3 v5; // [rsp+0h] [rbp-28h] BYREF
  __m128 v6; // [rsp+10h] [rbp-18h]
  G3D::Vector3 v7; // 0:kr00_12.12

  v6 = a2;
  v7 = G3D::Matrix3::column(&c->rotation, 2);
  a2.m128_i32[0] = LODWORD(v7.x);
  a2.m128_i32[1] = LODWORD(v7.y);
  v3 = a2;
  v3.m128_f32[0] = v7.z;
  v4 = (float)((float)(v7.x * v6.m128_f32[0]) - v7.z) + c->translation.z;
  _mm_storel_ps(
    (double *)&v5.x,
    _mm_add_ps(
      (__m128)*(unsigned __int64 *)&c->translation.x,
      _mm_sub_ps(_mm_xor_ps(_mm_mul_ps(v3, _mm_shuffle_ps(v6, v6, 224)), *(__m128 *)&stru_3E4970.x), a2)));
  v5.z = v4;
  G3D::CoordinateFrame::lookAt(c, &v5);
}


// Address: 0x1301790 | Name: _ZN3RBX4Math18rotateAboutYGlobalERN3G3D15CoordinateFrameEf
void __fastcall RBX::Math::rotateAboutYGlobal(RBX::CoordinateFrame *c, float a2, float radians)
{
  __int128 v3; // xmm0
  G3D::Matrix3 v4; // [rsp+8h] [rbp-60h] BYREF
  G3D::Matrix3 v5; // [rsp+30h] [rbp-38h] BYREF

  *(_QWORD *)&v4.elt[0][0] = 0x3F80000000000000LL;
  v4.elt[0][2] = 0.0;
  G3D::Matrix3::fromAxisAngleFast(&v5, (const G3D::Vector3 *)&v4, a2);
  G3D::Matrix3::operator*(&v4, &v5, &c->rotation);
  c->rotation.elt[2][2] = v4.elt[2][2];
  v3 = *(_OWORD *)&v4.elt[0][0];
  *(_OWORD *)&c->rotation.elt[1][1] = *(_OWORD *)&v4.elt[1][1];
  *(_OWORD *)&c->rotation.elt[0][0] = v3;
}


// Address: 0x13017f0 | Name: _ZN3RBX4Math18rotateAboutYGlobalERKN3G3D7Vector3Ef
__m128 __fastcall RBX::Math::rotateAboutYGlobal(const RBX::Vector3 *v, float a2, float radians)
{
  __m128i v3; // xmm3
  G3D::Vector3 v5; // [rsp+8h] [rbp-40h] BYREF
  G3D::Matrix3 v6; // [rsp+18h] [rbp-30h] BYREF

  *(_QWORD *)&v5.x = 0x3F80000000000000LL;
  v5.z = 0.0;
  G3D::Matrix3::fromAxisAngleFast(&v6, &v5, a2);
  v3 = _mm_loadl_epi64((const __m128i *)&v->y);
  return _mm_add_ps(
           _mm_mul_ps(
             (__m128)_mm_shuffle_epi32(v3, 229),
             _mm_unpacklo_ps((__m128)LODWORD(v6.elt[0][2]), (__m128)LODWORD(v6.elt[1][2]))),
           _mm_add_ps(
             _mm_mul_ps(
               (__m128)_mm_shuffle_epi32(v3, 224),
               _mm_unpacklo_ps((__m128)LODWORD(v6.elt[0][1]), (__m128)LODWORD(v6.elt[1][1]))),
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)LODWORD(v->x), (__m128)LODWORD(v->x), 224),
               _mm_unpacklo_ps((__m128)LODWORD(v6.elt[0][0]), (__m128)LODWORD(v6.elt[1][0])))));
}


// Address: 0x13018a0 | Name: _ZN3RBX4Math24getClosestObjectNormalIdERKN3G3D7Vector3ERKNS1_7Matrix3E
RBX::NormalId __fastcall RBX::Math::getClosestObjectNormalId(const G3D::Vector3 *worldV, const G3D::Matrix3 *objectR)
{
  __m128 x_low; // xmm4
  __m128 y_low; // xmm2
  __m128 z_low; // xmm0
  float v5; // xmm1_4
  __m128 v6; // xmm0
  float v7; // xmm3_4
  __m128i v8; // xmm2
  float v9; // xmm4_4

  x_low = (__m128)LODWORD(worldV->x);
  y_low = (__m128)LODWORD(worldV->y);
  z_low = (__m128)LODWORD(worldV->z);
  v5 = (float)(objectR->elt[2][1] * z_low.m128_f32[0])
     + (float)((float)(objectR->elt[1][1] * y_low.m128_f32[0]) + (float)(objectR->elt[0][1] * x_low.m128_f32[0]));
  v6 = _mm_add_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(z_low, z_low, 224),
           _mm_unpacklo_ps((__m128)LODWORD(objectR->elt[2][0]), (__m128)LODWORD(objectR->elt[2][2]))),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(y_low, y_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(objectR->elt[1][0]), (__m128)LODWORD(objectR->elt[1][2]))),
           _mm_mul_ps(
             _mm_shuffle_ps(x_low, x_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(objectR->elt[0][0]), (__m128)LODWORD(objectR->elt[0][2])))));
  v7 = fabs(v5);
  v8 = (__m128i)_mm_and_ps((__m128)xmmword_3E5B40, v6);
  LODWORD(v9) = _mm_shuffle_epi32(v8, 229).m128i_u32[0];
  if ( *(float *)v8.m128i_i32 <= v7 )
  {
    if ( v7 > v9 )
      return 3 * (v5 <= 0.0) + 1;
  }
  else if ( *(float *)v8.m128i_i32 > v9 )
  {
    return 3 * (v6.m128_f32[0] <= 0.0);
  }
  return 3 * (_mm_shuffle_ps(v6, v6, 229).m128_f32[0] <= 0.0) + 2;
}


// Address: 0x1301970 | Name: _ZN3RBX4Math11sortVector3ERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::Math::sortVector3(const RBX::Vector3 *v)
{
  __m128 v1; // xmm0
  __m128 z_low; // xmm1
  __m128 v3; // xmm2
  float v4; // xmm1_4
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = (__m128)_mm_loadl_epi64((const __m128i *)v);
  z_low = (__m128)LODWORD(v->z);
  v3 = (__m128)_mm_shuffle_epi32((__m128i)v1, 229);
  if ( v3.m128_f32[0] > z_low.m128_f32[0] )
    v1 = _mm_shuffle_ps(_mm_shuffle_ps(z_low, v1, 0), v1, 226);
  if ( v1.m128_f32[0] > _mm_shuffle_ps(v1, v1, 229).m128_f32[0] )
    v1 = _mm_shuffle_ps(v1, v1, 225);
  v3.m128_f32[0] = fmaxf(v3.m128_f32[0], z_low.m128_f32[0]);
  v4 = _mm_shuffle_ps(v1, v1, 229).m128_f32[0];
  if ( v4 > v3.m128_f32[0] )
    v1.m128_u64[0] = _mm_shuffle_ps(_mm_shuffle_ps(v3, v1, 0), v1, 226).m128_u64[0];
  result.z = fmaxf(v4, v3.m128_f32[0]);
  result.x = v1.m128_f32[0];
  result.y = v1.m128_f32[1];
  return result;
}


// Address: 0x13019d0 | Name: _ZN3RBX4Math6volumeERKN3G3D7Vector3E
float __fastcall RBX::Math::volume(const G3D::Vector3 *v)
{
  return (float)(v->x * v->y) * v->z;
}


// Address: 0x13019e0 | Name: _ZN3RBX4Math13maxAxisLengthERKN3G3D7Vector3E
float __fastcall RBX::Math::maxAxisLength(const G3D::Vector3 *v)
{
  __m128i si128; // xmm0
  __m128i v2; // xmm2

  si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
  v2 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)&v->y), si128);
  return fmaxf(
           fmaxf(*(float *)_mm_shuffle_epi32(v2, 229).m128i_i32, *(float *)v2.m128i_i32),
           *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(v->x)), si128).m128i_i32);
}


// Address: 0x1301a10 | Name: _ZN3RBX4Math10vector3AbsERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::Math::vector3Abs(const G3D::Vector3 *v)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&v->x & 0x7FFFFFFF7FFFFFFFLL;
  result.z = fabs(v->z);
  return result;
}


// Address: 0x1301a30 | Name: _ZN3RBX4Math17closestPointOnRayERKNS_6RbxRayES3_
RBX::Vector3 __fastcall RBX::Math::closestPointOnRay(const RBX::RbxRay *pointOnRay, const RBX::RbxRay *otherRay)
{
  __m128 v2; // xmm0
  float z; // xmm10_4
  __m128 v5; // xmm8
  __m128 v6; // xmm3
  float v7; // xmm4_4
  __m128 v8; // xmm5
  float v9; // xmm5_4
  float v10; // xmm6_4
  __m128 z_low; // xmm7
  float v12; // xmm11_4
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = (__m128)_mm_loadl_epi64((const __m128i *)pointOnRay);
  result.z = pointOnRay->m_origin.z;
  z = pointOnRay->m_direction.z;
  v5 = (__m128)*(unsigned __int64 *)&pointOnRay->m_direction.x;
  v6 = (__m128)*(unsigned __int64 *)&otherRay->m_direction.x;
  v7 = otherRay->m_direction.z;
  v8 = _mm_mul_ps(v5, v6);
  v9 = (float)(z * v7) + (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0] + v8.m128_f32[0]);
  v10 = 1.0 - (float)(v9 * v9);
  if ( v10 > 0.00001 )
  {
    z_low = (__m128)LODWORD(otherRay->m_origin.z);
    v12 = otherRay->m_origin.y - *(float *)_mm_shuffle_epi32((__m128i)v2, 229).m128i_i32;
    z_low.m128_f32[0] = (float)((float)((float)((float)(z_low.m128_f32[0] - result.z) * z)
                                      + (float)((float)(_mm_shuffle_ps(v5, v5, 229).m128_f32[0] * v12)
                                              + (float)((float)(otherRay->m_origin.x - v2.m128_f32[0]) * v5.m128_f32[0])))
                              - (float)((float)((float)(v7 * (float)(z_low.m128_f32[0] - result.z))
                                              + (float)((float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0] * v12)
                                                      + (float)((float)(otherRay->m_origin.x - v2.m128_f32[0])
                                                              * v6.m128_f32[0])))
                                      * v9))
                      / v10;
    v2.m128_u64[0] = _mm_add_ps(v2, _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v5)).m128_u64[0];
    result.z = result.z + (float)(z * z_low.m128_f32[0]);
  }
  result.x = v2.m128_f32[0];
  result.y = v2.m128_f32[1];
  return result;
}


// Address: 0x1301b20 | Name: _ZN3RBX4Math20rotateMatrixAboutX90ERN3G3D7Matrix3Ei
void __fastcall RBX::Math::rotateMatrixAboutX90(RBX::Matrix3 *matrix, int times)
{
  float v2; // xmm8_4
  int v3; // ebx
  __int128 v4; // xmm0
  G3D::Matrix3 v5; // [rsp+10h] [rbp-48h] BYREF

  v3 = times;
  if ( (_BYTE)byte_2A14980 || !__cxa_guard_acquire(&byte_2A14980) )
  {
    if ( times <= 0 )
      return;
  }
  else
  {
    G3D::Matrix3::Matrix3((G3D::Matrix3 *)&stru_2A14958, 0.0, 0.0, 0.0, 0.0, -1.0, 0.0, 1.0, v2, 0.0);
    __cxa_guard_release(&byte_2A14980);
    if ( times <= 0 )
      return;
  }
  do
  {
    G3D::Matrix3::operator*(&v5, &stru_2A14958, matrix);
    matrix->elt[2][2] = v5.elt[2][2];
    v4 = *(_OWORD *)&v5.elt[0][0];
    *(_OWORD *)&matrix->elt[1][1] = *(_OWORD *)&v5.elt[1][1];
    *(_OWORD *)&matrix->elt[0][0] = v4;
    --v3;
  }
  while ( v3 );
}


// Address: 0x1301c00 | Name: _ZN3RBX4Math20rotateMatrixAboutY90ERN3G3D7Matrix3Ei
void __fastcall RBX::Math::rotateMatrixAboutY90(RBX::Matrix3 *matrix, int times)
{
  float v2; // xmm8_4
  int v3; // ebx
  __int128 v4; // xmm0
  G3D::Matrix3 v5; // [rsp+10h] [rbp-48h] BYREF

  v3 = times;
  if ( (_BYTE)byte_2A149B0 || !__cxa_guard_acquire(&byte_2A149B0) )
  {
    if ( times <= 0 )
      return;
  }
  else
  {
    G3D::Matrix3::Matrix3((G3D::Matrix3 *)&stru_2A14988, 0.0, 1.0, 0.0, 1.0, 0.0, -1.0, 0.0, v2, 0.0);
    __cxa_guard_release(&byte_2A149B0);
    if ( times <= 0 )
      return;
  }
  do
  {
    G3D::Matrix3::operator*(&v5, &stru_2A14988, matrix);
    matrix->elt[2][2] = v5.elt[2][2];
    v4 = *(_OWORD *)&v5.elt[0][0];
    *(_OWORD *)&matrix->elt[1][1] = *(_OWORD *)&v5.elt[1][1];
    *(_OWORD *)&matrix->elt[0][0] = v4;
    --v3;
  }
  while ( v3 );
}


// Address: 0x1301ce0 | Name: _ZN3RBX4Math20rotateMatrixAboutZ90ERN3G3D7Matrix3E
void __fastcall RBX::Math::rotateMatrixAboutZ90(RBX::Matrix3 *matrix)
{
  float v1; // xmm8_4
  __int128 v2; // xmm0
  G3D::Matrix3 v3; // [rsp+8h] [rbp-30h] BYREF

  if ( !(_BYTE)byte_2A149E0 && __cxa_guard_acquire(&byte_2A149E0) )
  {
    G3D::Matrix3::Matrix3((G3D::Matrix3 *)&stru_2A149B8, 1.0, 0.0, -1.0, 0.0, 0.0, 0.0, 0.0, v1, 1.0);
    __cxa_guard_release(&byte_2A149E0);
  }
  G3D::Matrix3::operator*(&v3, &stru_2A149B8, matrix);
  matrix->elt[2][2] = v3.elt[2][2];
  v2 = *(_OWORD *)&v3.elt[0][0];
  *(_OWORD *)&matrix->elt[1][1] = *(_OWORD *)&v3.elt[1][1];
  *(_OWORD *)&matrix->elt[0][0] = v2;
}


// Address: 0x1301da0 | Name: _ZN3RBX4Math13matrixRotateXEv
const RBX::Matrix3 *__cdecl RBX::Math::matrixRotateX()
{
  float v0; // xmm8_4

  if ( !(_BYTE)byte_2A14A10 && __cxa_guard_acquire(&byte_2A14A10) )
  {
    G3D::Matrix3::Matrix3((G3D::Matrix3 *)&stru_2A149E8, 0.0, 0.0, 0.0, 0.0, -1.0, 0.0, 1.0, v0, 0.0);
    __cxa_guard_release(&byte_2A14A10);
  }
  return &stru_2A149E8;
}


// Address: 0x1301e30 | Name: _ZN3RBX4Math13matrixRotateYEv
const RBX::Matrix3 *__cdecl RBX::Math::matrixRotateY()
{
  float v0; // xmm8_4

  if ( !(_BYTE)byte_2A14A40 && __cxa_guard_acquire(&byte_2A14A40) )
  {
    G3D::Matrix3::Matrix3((G3D::Matrix3 *)&stru_2A14A18, 0.0, 1.0, 0.0, 1.0, 0.0, -1.0, 0.0, v0, 0.0);
    __cxa_guard_release(&byte_2A14A40);
  }
  return &stru_2A14A18;
}


// Address: 0x1301ec0 | Name: _ZN3RBX4Math21matrixRotateNegativeYEv
const RBX::Matrix3 *__cdecl RBX::Math::matrixRotateNegativeY()
{
  float v0; // xmm8_4

  if ( !(_BYTE)byte_2A14A70 && __cxa_guard_acquire(&byte_2A14A70) )
  {
    G3D::Matrix3::Matrix3((G3D::Matrix3 *)&stru_2A14A48, 0.0, -1.0, 0.0, 1.0, 0.0, 1.0, 0.0, v0, 0.0);
    __cxa_guard_release(&byte_2A14A70);
  }
  return &stru_2A14A48;
}


// Address: 0x1301f50 | Name: _ZN3RBX4Math11matrixTiltZEv
const RBX::Matrix3 *__cdecl RBX::Math::matrixTiltZ()
{
  float v0; // xmm8_4

  if ( !(_BYTE)byte_2A14AA0 && __cxa_guard_acquire(&byte_2A14AA0) )
  {
    G3D::Matrix3::Matrix3((G3D::Matrix3 *)&stru_2A14A78, 1.0, 0.0, -1.0, 0.0, 0.0, 0.0, 0.0, v0, 1.0);
    __cxa_guard_release(&byte_2A14AA0);
  }
  return &stru_2A14A78;
}


// Address: 0x1301fe0 | Name: _ZN3RBX4Math19matrixTiltNegativeZEv
const RBX::Matrix3 *__cdecl RBX::Math::matrixTiltNegativeZ()
{
  float v0; // xmm8_4

  if ( !(_BYTE)byte_2A14AD0 && __cxa_guard_acquire(&byte_2A14AD0) )
  {
    G3D::Matrix3::Matrix3((G3D::Matrix3 *)&stru_2A14AA8, -1.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, v0, 1.0);
    __cxa_guard_release(&byte_2A14AD0);
  }
  return &stru_2A14AA8;
}


// Address: 0x1302070 | Name: _ZN3RBX4Math18matrixTiltQuadrantEi
RBX::Matrix3 *__fastcall RBX::Math::matrixTiltQuadrant(RBX::Matrix3 *__return_ptr retstr, int quadrant)
{
  float v2; // xmm8_4
  __int128 v3; // xmm0

  switch ( quadrant )
  {
    case 0:
      G3D::Matrix3::Matrix3(retstr, 0.0, 0.0, 0.0, 0.0, -1.0, 0.0, 1.0, v2, 0.0);
      return retstr;
    case 1:
      if ( !(_BYTE)byte_2A14AA0 && __cxa_guard_acquire(&byte_2A14AA0) )
      {
        G3D::Matrix3::Matrix3((G3D::Matrix3 *)&stru_2A14A78, 1.0, 0.0, -1.0, 0.0, 0.0, 0.0, 0.0, v2, 1.0);
        __cxa_guard_release(&byte_2A14AA0);
      }
      retstr->elt[2][2] = stru_2A14A78.elt[2][2];
      *(_OWORD *)&retstr->elt[1][1] = *(_OWORD *)&stru_2A14A78.elt[1][1];
      v3 = *(_OWORD *)&stru_2A14A78.elt[0][0];
      goto LABEL_9;
    case 2:
      G3D::Matrix3::Matrix3(retstr, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, -1.0, v2, 0.0);
      return retstr;
    case 3:
      if ( !(_BYTE)byte_2A14AD0 && __cxa_guard_acquire(&byte_2A14AD0) )
      {
        G3D::Matrix3::Matrix3((G3D::Matrix3 *)&stru_2A14AA8, -1.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, v2, 1.0);
        __cxa_guard_release(&byte_2A14AD0);
      }
      retstr->elt[2][2] = stru_2A14AA8.elt[2][2];
      *(_OWORD *)&retstr->elt[1][1] = *(_OWORD *)&stru_2A14AA8.elt[1][1];
      v3 = *(_OWORD *)&stru_2A14AA8.elt[0][0];
      goto LABEL_9;
    default:
      retstr->elt[2][2] = 1.0;
      v3 = xmmword_58DF90;
      *(_OWORD *)&retstr->elt[1][1] = xmmword_58DFA0;
LABEL_9:
      *(_OWORD *)&retstr->elt[0][0] = v3;
      return retstr;
  }
}


// Address: 0x1302250 | Name: _ZN3RBX4Math17radiansToQuadrantEf
__int64 __fastcall RBX::Math::radiansToQuadrant(float a1, float radians)
{
  return (unsigned int)((int)floor((float)(a1 + 7.0685835) * 4.0 / 6.28318531) % 4);
}


// Address: 0x1302290 | Name: _ZN3RBX4Math15radiansToOctantEf
__int64 __fastcall RBX::Math::radiansToOctant(float a1, float radians)
{
  return (unsigned int)((int)floor((float)(a1 + 6.6758842) * 8.0 / 6.28318531) % 8);
}


// Address: 0x13022d0 | Name: _ZN3RBX4Math15toYAxisQuadrantERKN3G3D15CoordinateFrameE
int __fastcall RBX::Math::toYAxisQuadrant(const RBX::CoordinateFrame *c)
{
  float v1; // xmm0_4
  G3D::Vector3 v3; // 0:kr00_12.12

  v3 = G3D::Matrix3::column(&c->rotation, 2);
  v1 = atan2f(v3.x, v3.z);
  return (int)floor((float)(v1 + 7.0685835) * 4.0 / 6.28318531) % 4;
}


// Address: 0x1302320 | Name: _ZN3RBX4Math25intersectRayConvexPolygonERKNS_6RbxRayERKNSt3__16vectorIN3G3D7Vector3ENS4_9allocatorIS7_EEEERS7_b
bool __fastcall RBX::Math::intersectRayConvexPolygon(
        const RBX::RbxRay *ray,
        const std::vector<G3D::Vector3> *poly,
        RBX::Vector3 *hit,
        bool oneSided)
{
  unsigned __int64 *v5; // rax
  __m128 v6; // xmm8
  __m128 v7; // xmm3
  float v8; // xmm0_4
  __m128 v9; // xmm4
  __m128 v10; // xmm6
  __m128 v11; // xmm2
  __m128 v12; // xmm7
  __m128 v13; // xmm5
  __m128 v14; // xmm3
  __m128 v15; // xmm5
  __m128 v16; // xmm6
  __m128 v17; // xmm1
  __m128 v18; // xmm6
  __m128 v19; // xmm5
  __m128 v20; // xmm3
  unsigned __int64 *v21; // rcx
  unsigned __int64 v22; // r9
  unsigned int i; // edi
  unsigned __int64 v24; // rbx
  bool result; // al
  __int64 v26; // rdx
  __int64 v27; // rdx
  __m128 v28; // xmm5
  __m128 v29; // xmm2
  __m128 v30; // xmm4
  __m128 v31; // xmm6
  __m128 x_low; // xmm7
  __m128 v33; // xmm5
  __m128 v34; // xmm5
  __m128 v35; // xmm3
  __m128 v36; // xmm7
  __m128 v37; // xmm2
  __m128 v38; // xmm3
  G3D::Plane v39; // [rsp+0h] [rbp-48h] BYREF
  __m128 v40; // [rsp+10h] [rbp-38h]
  __m128 v41; // [rsp+20h] [rbp-28h]

  v5 = *(unsigned __int64 **)poly;
  if ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)poly + 1) - *(_QWORD *)poly) >> 2) < 3 )
    return 0;
  v6 = (__m128)*v5;
  v7 = _mm_sub_ps((__m128)*(unsigned __int64 *)((char *)v5 + 12), v6);
  v8 = *((float *)v5 + 2);
  v9 = (__m128)*((unsigned int *)v5 + 5);
  v9.m128_f32[0] = v9.m128_f32[0] - v8;
  v10 = (__m128)*((unsigned int *)v5 + 6);
  v10.m128_f32[0] = v10.m128_f32[0] - v6.m128_f32[0];
  v11 = (__m128)_mm_shuffle_epi32((__m128i)v6, 229);
  v12 = _mm_sub_ps(
          (__m128)*(unsigned __int64 *)((char *)v5 + 28),
          _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v8), v11, 0), v11, 226));
  v17 = v9;
  v13 = _mm_mul_ps(v7, v12);
  v17.m128_f32[0] = (float)(v9.m128_f32[0] * v10.m128_f32[0])
                  - (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] * v7.m128_f32[0]);
  v14 = _mm_shuffle_ps(v7, v7, 229);
  v15 = _mm_sub_ps(v13, _mm_mul_ps(_mm_unpacklo_ps(v10, v12), _mm_shuffle_ps(_mm_shuffle_ps(v9, v14, 0), v14, 226)));
  v14.m128_f32[0] = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
  v16 = (__m128)0x3F800000u;
  v16.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v15.m128_f32[0] * v15.m128_f32[0])
                    + (float)((float)(v17.m128_f32[0] * v17.m128_f32[0]) + (float)(v14.m128_f32[0] * v14.m128_f32[0])));
  v17.m128_f32[0] = v17.m128_f32[0] * v16.m128_f32[0];
  v18 = _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v15);
  if ( oneSided )
  {
    v19 = _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(ray->m_direction.z), (__m128)LODWORD(ray->m_direction.x)), v18);
    if ( (float)((float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] + (float)(ray->m_direction.y * v17.m128_f32[0]))
               + v19.m128_f32[0]) > 0.0 )
      return 0;
  }
  v20 = _mm_shuffle_ps(v18, v18, 229);
  v41 = v17;
  _mm_storel_ps((double *)&v39._normal.x, _mm_shuffle_ps(_mm_shuffle_ps(v17, v20, 0), v20, 226));
  v40 = v18;
  LODWORD(v39._normal.z) = v18.m128_i32[0];
  v39._distance = (float)(v8 * v18.m128_f32[0])
                + (float)((float)(v11.m128_f32[0] * v17.m128_f32[0]) + (float)(v20.m128_f32[0] * v6.m128_f32[0]));
  if ( !RBX::Math::intersectRayPlane(ray, &v39, hit) )
    return 0;
  v21 = *(unsigned __int64 **)poly;
  v22 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)poly + 1) - *(_QWORD *)poly) >> 2);
  for ( i = 1; ; ++i )
  {
    v24 = i - 1;
    if ( v22 <= v24 )
      break;
    result = 0;
    v26 = 0;
    if ( v22 - 1 != v24 )
      v26 = i;
    v27 = 3 * v26;
    v28 = (__m128)*(unsigned __int64 *)((char *)v21 + 12 * v24);
    v29 = _mm_sub_ps((__m128)*(unsigned __int64 *)((char *)v21 + 4 * v27), v28);
    v30 = (__m128)*((unsigned int *)v21 + v27 + 2);
    v31 = (__m128)*((unsigned int *)v21 + 3 * v24 + 2);
    v30.m128_f32[0] = v30.m128_f32[0] - v31.m128_f32[0];
    x_low = (__m128)LODWORD(hit->x);
    x_low.m128_f32[0] = hit->x - v28.m128_f32[0];
    v33 = (__m128)_mm_shuffle_epi32((__m128i)v28, 229);
    v34 = _mm_sub_ps((__m128)*(unsigned __int64 *)&hit->y, _mm_shuffle_ps(_mm_shuffle_ps(v31, v33, 0), v33, 226));
    v31.m128_f32[0] = v30.m128_f32[0] * x_low.m128_f32[0];
    v35 = _mm_mul_ps(v29, v34);
    v36 = _mm_unpacklo_ps(x_low, v34);
    v34.m128_f32[0] = _mm_shuffle_ps(v34, v34, 229).m128_f32[0] * v29.m128_f32[0];
    v37 = _mm_shuffle_ps(v29, v29, 229);
    v38 = _mm_mul_ps(_mm_sub_ps(v35, _mm_mul_ps(v36, _mm_shuffle_ps(_mm_shuffle_ps(v30, v37, 0), v37, 226))), v40);
    if ( (float)((float)(_mm_shuffle_ps(v38, v38, 229).m128_f32[0]
                       + (float)((float)(v31.m128_f32[0] - v34.m128_f32[0]) * v41.m128_f32[0]))
               + v38.m128_f32[0]) < 0.0 )
      return result;
  }
  return 1;
}


// Address: 0x1302580 | Name: _ZN3RBX4Math17intersectRayPlaneERKNS_6RbxRayERKN3G3D5PlaneERNS4_7Vector3E
bool __fastcall RBX::Math::intersectRayPlane(const RBX::RbxRay *ray, const G3D::Plane *plane, G3D::Vector3 *hit)
{
  __m128 v4; // xmm1
  __m128 v5; // xmm5
  __m128 v6; // xmm0
  float v7; // xmm4_4
  __m128 z_low; // xmm0
  float z; // xmm6_4
  float distance; // xmm8_4
  float v11; // xmm3_4
  __m128 v12; // xmm2
  float v13; // xmm4_4
  float v14; // xmm3_4
  float v15; // xmm4_4
  __m128 v16; // xmm2
  __m128 v17; // xmm3
  __m128 v18; // xmm3
  float v19; // xmm4_4
  G3D::Line v21; // [rsp+0h] [rbp-28h] BYREF
  G3D::Vector3 v22; // 0:kr00_12.12

  v4 = (__m128)*(unsigned __int64 *)&ray->m_direction.x;
  v5 = (__m128)*(unsigned __int64 *)&plane->_normal.x;
  v6 = _mm_mul_ps(v4, v5);
  v7 = _mm_shuffle_ps(v6, v6, 229).m128_f32[0] + v6.m128_f32[0];
  z_low = (__m128)LODWORD(ray->m_direction.z);
  z = plane->_normal.z;
  distance = plane->_distance;
  v11 = (float)(ray->m_direction.z * z) + v7;
  v12 = _mm_mul_ps(
          _mm_min_ps(
            *(__m128 *)&stru_3E61A0.x,
            _mm_max_ps((__m128)xmmword_3E7600, (__m128)*(unsigned __int64 *)&ray->m_origin.x)),
          v5);
  v13 = (float)(fminf(3.4028235e38, fmaxf(-3.4028235e38, ray->m_origin.z)) * z)
      + (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] + v12.m128_f32[0]);
  if ( (v11 >= 0.0 || v13 < distance) && (v11 <= 0.0 || v13 >= distance) )
  {
    *(_QWORD *)&hit->x = 0x7F8000007F800000LL;
    hit->z = INFINITY;
    return 0;
  }
  else
  {
    v14 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
    v15 = fsqrt(
            (float)(z_low.m128_f32[0] * z_low.m128_f32[0])
          + (float)((float)(v14 * v14) + (float)(v4.m128_f32[0] * v4.m128_f32[0])));
    v16 = (__m128)0x3F800000u;
    v17 = (__m128)0x3F800000u;
    v17.m128_f32[0] = 1.0 / v15;
    z_low.m128_f32[0] = z_low.m128_f32[0] * (float)(1.0 / v15);
    v18 = _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v4);
    v21._vptr$Line = (int (**)(void))&edgeLine1;
    v21._point = ray->m_origin;
    v19 = _mm_shuffle_ps(v18, v18, 229).m128_f32[0];
    v16.m128_f32[0] = 1.0
                    / fsqrt(
                        (float)(z_low.m128_f32[0] * z_low.m128_f32[0])
                      + (float)((float)(v19 * v19) + (float)(v18.m128_f32[0] * v18.m128_f32[0])));
    _mm_storel_ps((double *)&v21._direction.x, _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v18));
    v21._direction.z = z_low.m128_f32[0] * v16.m128_f32[0];
    v22 = G3D::Line::intersection(&v21, plane);
    z_low.m128_i32[0] = LODWORD(v22.x);
    z_low.m128_i32[1] = LODWORD(v22.y);
    _mm_storel_ps((double *)&hit->x, z_low);
    hit->z = v22.z;
    return 1;
  }
}


// Address: 0x1302700 | Name: _ZN3RBX4Math26spatialPolygonIntersectionERKNSt3__16vectorIN3G3D7Vector3ENS1_9allocatorIS4_EEEES9_
unsigned int **__fastcall RBX::Math::spatialPolygonIntersection(
        unsigned int **a1,
        unsigned int **a2,
        unsigned int **a3)
{
  unsigned int **v5; // r15
  unsigned int *v6; // rdx
  unsigned int *v7; // rsi
  unsigned int *v8; // rcx
  unsigned int *v9; // rax
  __m128 v10; // xmm2
  __m128 v11; // xmm4
  __m128 v12; // xmm3
  __m128 v13; // xmm4
  __m128 v14; // xmm0
  __m128 v15; // xmm3
  __m128 v16; // xmm4
  __m128 v17; // xmm0
  __m128 v18; // xmm10
  __m128 v19; // xmm0
  __m128 v20; // xmm5
  __m128 v21; // xmm3
  __m128 v22; // xmm6
  __m128 v23; // xmm7
  __m128 v24; // xmm1
  __m128 v25; // xmm3
  __m128 v26; // xmm4
  __m128 v27; // xmm4
  __m128 v28; // xmm4
  __m128 v29; // xmm1
  __m128 v30; // xmm3
  __m128 v31; // xmm4
  __m128 v32; // xmm2
  __m128 v33; // xmm7
  float v34; // xmm4_4
  __m128 v35; // xmm5
  __m128 v36; // xmm1
  __m128 v37; // xmm1
  float v38; // xmm4_4
  float v39; // xmm2_4
  __m128 v40; // xmm4
  __m128 v41; // xmm4
  __m128 v42; // xmm6
  __m128 v43; // xmm1
  float v44; // xmm2_4
  float v45; // xmm2_4
  __m128 v46; // xmm5
  __m128 v47; // xmm7
  unsigned int v48; // r12d
  G3D::Vector2 *v49; // rax
  float v50; // xmm0_4
  float v51; // xmm1_4
  G3D::Vector2 *v52; // rcx
  float v53; // xmm2_4
  float v54; // xmm1_4
  float v55; // xmm0_4
  unsigned int *v56; // rdx
  __m128 v57; // xmm5
  __m128 v58; // xmm7
  unsigned int v59; // ebx
  unsigned __int64 v60; // rsi
  float v61; // xmm0_4
  float v62; // xmm1_4
  float v63; // xmm2_4
  unsigned int *v64; // r14
  unsigned int v65; // r13d
  unsigned __int64 v66; // rax
  float v67; // xmm2_4
  __int64 v68; // r15
  char *v69; // rax
  __m128 v70; // xmm3
  __m128 v71; // xmm0
  __m128 v72; // xmm3
  __m128 v73; // xmm4
  unsigned __int64 v74; // rbp
  unsigned __int64 v75; // rax
  unsigned int *v76; // r12
  signed __int64 v77; // rbp
  unsigned __int64 v78; // rbx
  unsigned __int64 v79; // rax
  unsigned __int64 v80; // rax
  double *v81; // rsi
  char *v82; // r15
  unsigned int *v83; // rax
  unsigned __int64 v84; // rcx
  unsigned __int64 v85; // rcx
  __m128 v86; // xmm10
  __m128 v87; // xmm4
  __m128 v88; // xmm5
  __m128 v89; // xmm0
  __m128 v90; // xmm9
  float v91; // xmm2_4
  unsigned int v92; // edx
  __m128 v93; // xmm5
  unsigned __int64 v94; // rsi
  __m128 v95; // xmm7
  __m128 v96; // xmm11
  __m128 v97; // xmm0
  __m128 v98; // xmm6
  float v99; // xmm3_4
  __m128 v100; // xmm1
  __m128 v101; // xmm5
  __m128 v102; // xmm4
  __m128 v103; // xmm1
  __m128 v104; // xmm1
  struct _Unwind_Exception *v106; // rax
  struct _Unwind_Exception *v107; // rbx
  unsigned int *v108; // rdi
  float v109; // [rsp+Ch] [rbp-11Ch]
  G3D::Vector2 __x; // [rsp+18h] [rbp-110h] BYREF
  G3D::Vector2 v112; // [rsp+20h] [rbp-108h]
  __m128 v113; // [rsp+30h] [rbp-F8h]
  void *ptr[2]; // [rsp+40h] [rbp-E8h] BYREF
  void *v115; // [rsp+50h] [rbp-D8h]
  void *v116[2]; // [rsp+60h] [rbp-C8h] BYREF
  G3D::Vector2 *v117; // [rsp+70h] [rbp-B8h]
  __m128 v118; // [rsp+80h] [rbp-A8h]
  __m128 v119; // [rsp+90h] [rbp-98h]
  __m128 v120; // [rsp+A0h] [rbp-88h]
  __m128 v121; // [rsp+B0h] [rbp-78h]
  __m128 v122; // [rsp+C0h] [rbp-68h]
  __m128 v123; // [rsp+D0h] [rbp-58h]
  __m128 v124; // [rsp+E0h] [rbp-48h]

  v5 = a1;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  v6 = *a2;
  v7 = a2[1];
  if ( 0xAAAAAAAAAAAAAAABLL * (v7 - v6) >= 3 )
  {
    v8 = *a3;
    v9 = a3[1];
    if ( 0xAAAAAAAAAAAAAAABLL * (v9 - *a3) >= 3 )
    {
      v10 = (__m128)_mm_loadl_epi64((const __m128i *)(v6 + 1));
      v11 = (__m128)_mm_shuffle_epi32((__m128i)v10, 229);
      v12 = _mm_sub_ps(
              _mm_unpacklo_ps((__m128)v6[5], (__m128)v6[3]),
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)*v6, v11, 0), v11, 226));
      v13 = _mm_sub_ps((__m128)*((unsigned __int64 *)v6 + 3), _mm_unpacklo_ps((__m128)*v6, v10));
      v14 = _mm_sub_ps(_mm_unpacklo_ps((__m128)v6[4], (__m128)v6[8]), v10);
      v18 = _mm_shuffle_ps(v14, v14, 229);
      v18.m128_f32[0] = (float)(v18.m128_f32[0] * v14.m128_f32[0])
                      - (float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] * v12.m128_f32[0]);
      v15 = _mm_sub_ps(
              _mm_mul_ps(v12, v13),
              _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps(v13, v14, 16), v14, 226),
                _mm_shuffle_ps(_mm_shuffle_ps(v14, v12, 16), v12, 226)));
      v16 = _mm_mul_ps(v15, v15);
      v17 = (__m128)0x3F800000u;
      v17.m128_f32[0] = 1.0
                      / fsqrt(
                          _mm_shuffle_ps(v16, v16, 229).m128_f32[0]
                        + (float)((float)(v18.m128_f32[0] * v18.m128_f32[0]) + v16.m128_f32[0]));
      v18.m128_f32[0] = v18.m128_f32[0] * v17.m128_f32[0];
      v19 = _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v15);
      v20 = (__m128)*(unsigned __int64 *)(v8 + 1);
      v21 = _mm_sub_ps((__m128)*(unsigned __int64 *)(v8 + 3), _mm_unpacklo_ps((__m128)*v8, v20));
      v22 = (__m128)_mm_shuffle_epi32((__m128i)v20, 229);
      v23 = _mm_sub_ps(
              (__m128)*(unsigned __int64 *)(v8 + 5),
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)*v8, v22, 0), v22, 226));
      v24 = _mm_sub_ps((__m128)*(unsigned __int64 *)(v8 + 7), v20);
      v22.m128_f32[0] = (float)(_mm_shuffle_ps(v23, v23, 229).m128_f32[0] * v23.m128_f32[0])
                      - (float)(_mm_shuffle_ps(v24, v24, 229).m128_f32[0] * v21.m128_f32[0]);
      v25 = _mm_sub_ps(
              _mm_mul_ps(v21, v24),
              _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps(v24, v23, 16), v23, 226),
                _mm_shuffle_ps(_mm_shuffle_ps(v23, v21, 16), v21, 226)));
      v26 = _mm_mul_ps(v25, v25);
      v24.m128_f32[0] = fsqrt(
                          (float)(_mm_shuffle_ps(v26, v26, 229).m128_f32[0] + (float)(v22.m128_f32[0] * v22.m128_f32[0]))
                        + v26.m128_f32[0]);
      v27 = (__m128)0x3F800000u;
      v27.m128_f32[0] = 1.0 / v24.m128_f32[0];
      v22.m128_f32[0] = (float)(v22.m128_f32[0] * (float)(1.0 / v24.m128_f32[0])) * v19.m128_f32[0];
      v28 = _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), v25);
      v29 = _mm_shuffle_ps(v19, v19, 229);
      v30 = _mm_shuffle_ps(_mm_shuffle_ps(v18, v29, 0), v29, 226);
      v31 = _mm_mul_ps(v28, v30);
      if ( fabs(
             (float)((float)((float)-v22.m128_f32[0] - _mm_shuffle_ps(v31, v31, 229).m128_f32[0]) - v31.m128_f32[0])
           + -1.0) <= 0.001 )
      {
        v32 = _mm_mul_ps(_mm_sub_ps(v10, v20), v19);
        if ( fabs(
               _mm_shuffle_ps(v32, v32, 229).m128_f32[0]
             + (float)((float)((float)(*(float *)v6 - *(float *)v8) * v18.m128_f32[0]) + v32.m128_f32[0])) <= 0.1 )
        {
          v33 = (__m128)0x3F800000u;
          *(_OWORD *)v116 = 0;
          v117 = 0;
          *(_OWORD *)ptr = 0;
          v115 = 0;
          v34 = *((float *)v6 + 2);
          v35 = (__m128)v6[5];
          v36 = (__m128)*(unsigned __int64 *)(v6 + 3);
          v120 = (__m128)*(unsigned __int64 *)v6;
          v37 = _mm_sub_ps(v36, v120);
          v109 = v34;
          v35.m128_f32[0] = v35.m128_f32[0] - v34;
          v38 = _mm_shuffle_ps(v37, v37, 229).m128_f32[0];
          v39 = fsqrt(
                  (float)(v35.m128_f32[0] * v35.m128_f32[0])
                + (float)((float)(v38 * v38) + (float)(v37.m128_f32[0] * v37.m128_f32[0])));
          v40 = (__m128)0x3F800000u;
          v40.m128_f32[0] = 1.0 / v39;
          v35.m128_f32[0] = v35.m128_f32[0] * (float)(1.0 / v39);
          v41 = _mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), v37);
          v42 = _mm_shuffle_ps(v41, v41, 229);
          v124 = v35;
          v43 = _mm_sub_ps(
                  _mm_mul_ps(_mm_unpacklo_ps(v35, v41), v19),
                  _mm_mul_ps(v30, _mm_shuffle_ps(_mm_shuffle_ps(v35, v42, 0), v42, 226)));
          v123 = v41;
          v18.m128_f32[0] = (float)(v18.m128_f32[0] * v42.m128_f32[0]) - (float)(v19.m128_f32[0] * v41.m128_f32[0]);
          v44 = _mm_shuffle_ps(v43, v43, 229).m128_f32[0];
          v33.m128_f32[0] = 1.0
                          / fsqrt(
                              (float)(v18.m128_f32[0] * v18.m128_f32[0])
                            + (float)((float)(v44 * v44) + (float)(v43.m128_f32[0] * v43.m128_f32[0])));
          v18.m128_f32[0] = v18.m128_f32[0] * v33.m128_f32[0];
          v121 = _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v43);
          v118 = v18;
          v122 = v42;
          if ( v7 != v6 )
          {
            v45 = v120.m128_f32[0];
            v46 = _mm_shuffle_ps(v120, v120, 229);
            v47 = _mm_shuffle_ps(v121, v121, 229);
            v48 = 1;
            v49 = 0;
            v50 = v109;
            v51 = v46.m128_f32[0];
            v52 = 0;
            v119 = v46;
            v113 = v47;
            while ( 1 )
            {
              v53 = v45 - v120.m128_f32[0];
              v54 = v51 - v46.m128_f32[0];
              v55 = v50 - v109;
              __x.x = (float)(v124.m128_f32[0] * v55)
                    + (float)((float)(v42.m128_f32[0] * v54) + (float)(v123.m128_f32[0] * v53));
              __x.y = (float)(v55 * v18.m128_f32[0])
                    + (float)((float)(v54 * v47.m128_f32[0]) + (float)(v53 * v121.m128_f32[0]));
              if ( v52 == v49 )
              {
                std::vector<G3D::Vector2>::__push_back_slow_path<G3D::Vector2 const&>(
                  (std::vector<G3D::Vector2> *)v116,
                  &__x);
                v47.m128_i32[0] = v113.m128_i32[0];
                v46.m128_i32[0] = v119.m128_i32[0];
                v42.m128_i32[0] = v122.m128_i32[0];
                v18.m128_i32[0] = v118.m128_i32[0];
              }
              else
              {
                *v52 = __x;
                v116[1] = (char *)v116[1] + 8;
              }
              v56 = *a2;
              if ( 0xAAAAAAAAAAAAAAABLL * (a2[1] - *a2) <= v48 )
                break;
              v52 = (G3D::Vector2 *)v116[1];
              v49 = v117;
              v45 = *(float *)&v56[3 * v48];
              v51 = *(float *)&v56[3 * v48 + 1];
              v50 = *(float *)&v56[3 * v48++ + 2];
            }
            v8 = *a3;
            v9 = a3[1];
          }
          if ( v9 != v8 )
          {
            v57 = _mm_shuffle_ps(v120, v120, 229);
            v58 = _mm_shuffle_ps(v121, v121, 229);
            v59 = 1;
            v60 = 0;
            v119 = v57;
            v113 = v58;
            do
            {
              v61 = *(float *)&v8[3 * v60] - v120.m128_f32[0];
              v62 = *(float *)&v8[3 * v60 + 1] - v57.m128_f32[0];
              v63 = *(float *)&v8[3 * v60 + 2] - v109;
              __x.x = (float)(v124.m128_f32[0] * v63)
                    + (float)((float)(v42.m128_f32[0] * v62) + (float)(v123.m128_f32[0] * v61));
              __x.y = (float)(v63 * v18.m128_f32[0])
                    + (float)((float)(v62 * v58.m128_f32[0]) + (float)(v61 * v121.m128_f32[0]));
              if ( ptr[1] == v115 )
              {
                std::vector<G3D::Vector2>::__push_back_slow_path<G3D::Vector2 const&>(
                  (std::vector<G3D::Vector2> *)ptr,
                  &__x);
                v58.m128_i32[0] = v113.m128_i32[0];
                v57.m128_i32[0] = v119.m128_i32[0];
                v42.m128_i32[0] = v122.m128_i32[0];
                v18.m128_i32[0] = v118.m128_i32[0];
              }
              else
              {
                *(G3D::Vector2 *)ptr[1] = __x;
                ptr[1] = (char *)ptr[1] + 8;
              }
              v60 = v59;
              v8 = *a3;
              ++v59;
            }
            while ( 0xAAAAAAAAAAAAAAABLL * (a3[1] - *a3) > v60 );
          }
          RBX::Math::planarPolygonIntersection((std::vector<G3D::Vector2> *)&__x);
          v64 = (unsigned int *)__x;
          if ( v112 == __x )
          {
            v113.m128_u64[0] = (unsigned __int64)(a1 + 1);
          }
          else
          {
            v113.m128_u64[0] = (unsigned __int64)(a1 + 1);
            v65 = 1;
            v66 = 0;
            v67 = v118.m128_f32[0];
            do
            {
              v70 = (__m128)v64[2 * v66];
              v71 = (__m128)v64[2 * v66 + 1];
              v73 = v124;
              v73.m128_f32[0] = v124.m128_f32[0] * v70.m128_f32[0];
              v72 = _mm_add_ps(
                      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v70, v70, 224), v123), v120),
                      _mm_mul_ps(_mm_shuffle_ps(v71, v71, 224), v121));
              v73.m128_f32[0] = (float)(v73.m128_f32[0] + v109) + (float)(v67 * v71.m128_f32[0]);
              v74 = (unsigned __int64)v5[1];
              v75 = (unsigned __int64)v5[2];
              if ( v74 >= v75 )
              {
                v76 = *v5;
                v77 = v74 - (_QWORD)*v5;
                v78 = 0xAAAAAAAAAAAAAAABLL * (v77 >> 2);
                if ( v78 + 1 > 0x1555555555555555LL )
                {
                  std::__vector_base_common<true>::__throw_length_error(a1);
                  v107 = v106;
                  if ( __x )
                  {
                    v112 = __x;
                    operator delete(*(void **)&__x);
                  }
                  if ( ptr[0] )
                  {
                    ptr[1] = ptr[0];
                    operator delete(ptr[0]);
                  }
                  if ( v116[0] )
                  {
                    v116[1] = v116[0];
                    operator delete(v116[0]);
                  }
                  v108 = *a1;
                  if ( *a1 )
                  {
                    a1[1] = v108;
                    operator delete(v108);
                  }
                  _Unwind_Resume(v107);
                }
                v79 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v75 - (_QWORD)v76) >> 2);
                v68 = 0x1555555555555555LL;
                if ( v79 > 0xAAAAAAAAAAAAAA9LL )
                  goto LABEL_30;
                v80 = 2 * v79;
                if ( v80 < v78 + 1 )
                  v80 = v78 + 1;
                v68 = v80;
                if ( v80 )
                {
LABEL_30:
                  v119 = v73;
                  v122 = v72;
                  v69 = (char *)operator new(12 * v68);
                  v67 = v118.m128_f32[0];
                  v72 = v122;
                  v73.m128_i32[0] = v119.m128_i32[0];
                }
                else
                {
                  v68 = 0;
                  v69 = 0;
                }
                v81 = (double *)&v69[4 * (v77 >> 2)];
                v82 = &v69[12 * v68];
                _mm_storel_ps(v81, v72);
                *((_DWORD *)v81 + 2) = v73.m128_i32[0];
                if ( v77 > 0 )
                {
                  memcpy((char *)v81 + 12 * (v77 / -12), v76, v77);
                  v67 = v118.m128_f32[0];
                }
                *a1 = (unsigned int *)v81 + 3 * (v77 / -12);
                a1[1] = (unsigned int *)v81 + 3;
                a1[2] = (unsigned int *)v82;
                v5 = a1;
                if ( v76 )
                {
                  operator delete(v76);
                  v67 = v118.m128_f32[0];
                }
              }
              else
              {
                _mm_storel_ps((double *)v74, v72);
                *(_DWORD *)(v74 + 8) = v73.m128_i32[0];
                *(_QWORD *)v113.m128_u64[0] += 12LL;
              }
              v66 = v65;
              v64 = (unsigned int *)__x;
              ++v65;
            }
            while ( (__int64)(*(_QWORD *)&v112 - *(_QWORD *)&__x) >> 3 > v66 );
          }
          v83 = *v5;
          v84 = 0xAAAAAAAAAAAAAAABLL * (v5[1] - *v5);
          if ( v84 < 3 )
            goto LABEL_40;
          v85 = v84 - 1;
          v86 = (__m128)_mm_loadl_epi64((const __m128i *)v83);
          v87 = (__m128)v83[5];
          v88 = (__m128)*(unsigned __int64 *)(v83 + 3);
          v89 = (__m128)_mm_shuffle_epi32((__m128i)v86, 229);
          v90 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)v83[2], v89, 0), v89, 226);
          v91 = 0.0;
          v92 = 2;
          do
          {
            v93 = _mm_sub_ps(v88, v86);
            v87.m128_f32[0] = v87.m128_f32[0] - *((float *)v83 + 2);
            v94 = v92;
            v95 = (__m128)_mm_loadl_epi64((const __m128i *)&v83[3 * v92]);
            v96 = (__m128)v83[3 * v92 + 2];
            v97 = (__m128)_mm_shuffle_epi32((__m128i)v95, 229);
            v98 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v96, v97, 0), v97, 226), v90);
            v99 = v87.m128_f32[0];
            v97.m128_f32[0] = _mm_shuffle_ps(v98, v98, 229).m128_f32[0] * v93.m128_f32[0];
            v100 = v93;
            v101 = _mm_shuffle_ps(v93, v93, 229);
            v102 = _mm_shuffle_ps(_mm_shuffle_ps(v87, v101, 0), v101, 226);
            v88 = v95;
            v95.m128_f32[0] = v95.m128_f32[0] - v86.m128_f32[0];
            v103 = _mm_sub_ps(_mm_mul_ps(v100, v98), _mm_mul_ps(_mm_unpacklo_ps(v95, v98), v102));
            v104 = _mm_mul_ps(v103, v103);
            v91 = v91
                + fsqrt(
                    (float)(_mm_shuffle_ps(v104, v104, 229).m128_f32[0]
                          + (float)((float)((float)(v99 * v95.m128_f32[0]) - v97.m128_f32[0])
                                  * (float)((float)(v99 * v95.m128_f32[0]) - v97.m128_f32[0])))
                  + v104.m128_f32[0]);
            ++v92;
            v87 = v96;
          }
          while ( v85 > v94 );
          if ( fabs(v91) < 0.5 )
LABEL_40:
            *(_QWORD *)v113.m128_u64[0] = v83;
          if ( v64 )
          {
            v112 = (G3D::Vector2)v64;
            operator delete(v64);
          }
          if ( ptr[0] )
          {
            ptr[1] = ptr[0];
            operator delete(ptr[0]);
          }
          if ( v116[0] )
          {
            v116[1] = v116[0];
            operator delete(v116[0]);
          }
        }
      }
    }
  }
  return v5;
}


// Address: 0x1303100 | Name: _ZN3RBX4Math25planarPolygonIntersectionERKNSt3__16vectorIN3G3D7Vector2ENS1_9allocatorIS4_EEEES9_
std::vector<G3D::Vector2> *__fastcall RBX::Math::planarPolygonIntersection(
        std::vector<G3D::Vector2> *this,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v4; // rbp
  __int64 v5; // r15
  __m128d *v7; // r14
  unsigned int v8; // eax
  unsigned __int64 v9; // rcx
  __int64 v10; // rbp
  __int64 v11; // r12
  size_t v12; // rdi
  __m128d *v13; // r15
  unsigned int v14; // eax
  unsigned __int64 v15; // rcx
  gpc_vertex_list *contour; // rcx
  G3D::Vector2 *v17; // rsi
  __int64 v18; // rbx
  __int64 v19; // rbp
  G3D::Vector2 *v20; // rdi
  gpc_vertex *vertex; // rax
  float v22; // xmm0_4
  float v23; // xmm1_4
  G3D::Vector2 __x; // [rsp+8h] [rbp-A0h] BYREF
  int v26; // [rsp+10h] [rbp-98h] BYREF
  __m128d *v27; // [rsp+18h] [rbp-90h]
  int v28; // [rsp+20h] [rbp-88h] BYREF
  __m128d *v29; // [rsp+28h] [rbp-80h]
  gpc_polygon result; // [rsp+30h] [rbp-78h] BYREF
  gpc_polygon clip; // [rsp+48h] [rbp-60h] BYREF
  gpc_polygon subj; // [rsp+60h] [rbp-48h] BYREF

  v4 = *a2;
  v5 = a2[1] - *a2;
  v7 = (__m128d *)operator new[](saturated_mul(0x10u, v5 >> 3));
  v29 = v7;
  v28 = v5 >> 3;
  if ( v5 )
  {
    v8 = 1;
    v9 = 0;
    do
    {
      v7[v9] = _mm_cvtps_pd(*(__m64 *)(v4 + 8 * v9));
      v9 = v8++;
    }
    while ( v5 >> 3 > v9 );
  }
  subj.num_contours = 1;
  subj.hole = 0;
  subj.contour = (gpc_vertex_list *)&v28;
  v10 = *a3;
  v11 = a3[1] - *a3;
  v12 = -1;
  if ( is_mul_ok(0x10u, v11 >> 3) )
    v12 = 16 * (v11 >> 3);
  v13 = (__m128d *)operator new[](v12);
  v27 = v13;
  v26 = v11 >> 3;
  if ( v11 )
  {
    v14 = 1;
    v15 = 0;
    do
    {
      v13[v15] = _mm_cvtps_pd(*(__m64 *)(v10 + 8 * v15));
      v15 = v14++;
    }
    while ( v11 >> 3 > v15 );
  }
  clip.num_contours = 1;
  clip.hole = 0;
  clip.contour = (gpc_vertex_list *)&v26;
  gpc_polygon_clip(GPC_INT, &subj, &clip, &result);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  contour = result.contour;
  if ( result.contour && result.contour->num_vertices > 0 )
  {
    v17 = 0;
    v18 = 8;
    v19 = 1;
    v20 = 0;
    while ( 1 )
    {
      vertex = contour->vertex;
      v22 = *(double *)((char *)vertex + v18 - 8);
      v23 = *(double *)((char *)&vertex->x + v18);
      __x.x = v22;
      __x.y = v23;
      if ( v20 == v17 )
      {
        std::vector<G3D::Vector2>::__push_back_slow_path<G3D::Vector2 const&>(this, &__x);
      }
      else
      {
        *v20 = __x;
        *((_QWORD *)this + 1) += 8LL;
      }
      contour = result.contour;
      if ( v19 >= result.contour->num_vertices )
        break;
      v20 = (G3D::Vector2 *)*((_QWORD *)this + 1);
      v17 = (G3D::Vector2 *)*((_QWORD *)this + 2);
      v18 += 16;
      ++v19;
    }
  }
  gpc_free_polygon(&result);
  operator delete[](v7);
  operator delete[](v13);
  return this;
}


// Address: 0x1303330 | Name: _ZN3RBX21intersectLinePlaneOldERKNS_6RbxRayERKN3G3D5PlaneERNS3_7Vector3E
bool __fastcall RBX::intersectLinePlaneOld(const RBX::RbxRay *ray, const G3D::Plane *plane, G3D::Vector3 *hit)
{
  bool v4; // cl
  bool result; // al
  __m128 v6; // xmm0
  float v7; // xmm2_4
  bool v8; // cl
  RBX::RbxRay v9; // [rsp+8h] [rbp-30h] BYREF

  v4 = RBX::Math::intersectRayPlane(ray, plane, hit);
  result = 1;
  if ( !v4 )
  {
    v6 = _mm_xor_ps((__m128)*(unsigned __int64 *)&ray->m_direction.x, *(__m128 *)&stru_3E4970.x);
    v7 = -ray->m_direction.z;
    v9.m_origin = ray->m_origin;
    _mm_storel_ps((double *)&v9.m_direction.x, v6);
    v9.m_direction.z = v7;
    v8 = RBX::Math::intersectRayPlane(&v9, plane, hit);
    result = 1;
    if ( !v8 )
    {
      *(_QWORD *)&hit->x = 0x7F8000007F800000LL;
      hit->z = INFINITY;
      return 0;
    }
  }
  return result;
}


// Address: 0x13033c0 | Name: _ZN3RBX4Math18intersectLinePlaneERKN3G3D4LineERKNS1_5PlaneERNS1_7Vector3E
bool __fastcall RBX::Math::intersectLinePlane(const RBX::Line *line, const G3D::Plane *plane, RBX::Vector3 *hit)
{
  __m128 v3; // xmm0
  G3D::Vector3 v6; // 0:kr00_12.12

  v6 = G3D::Line::intersection(line, plane);
  v3.m128_i32[0] = LODWORD(v6.x);
  v3.m128_i32[1] = LODWORD(v6.y);
  _mm_storel_ps((double *)&hit->x, v3);
  hit->z = v6.z;
  return (v6.x < INFINITY) | (_mm_shuffle_ps(v3, v3, 229).m128_f32[0] < INFINITY) | (v6.z < INFINITY);
}


// Address: 0x1303400 | Name: _ZN3RBX4Math7clipRayERN3G3D7Vector3ES3_PS2_S3_
bool __fastcall RBX::Math::clipRay(RBX::Vector3 *origin, RBX::Vector3 *ray, RBX::Vector3 *box, RBX::Vector3 *endPoint)
{
  float x; // xmm1_4
  float v5; // xmm0_4
  float y; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm4_4
  float v9; // xmm1_4
  float z; // xmm2_4
  float v11; // xmm3_4
  bool result; // al
  float v13; // xmm5_4
  float v14; // xmm2_4
  _BOOL8 v15; // rax
  float v16; // xmm0_4
  __int64 v17; // rdx
  unsigned __int64 v18; // [rsp+0h] [rbp-30h]
  int v19; // [rsp+8h] [rbp-28h]
  RBX::Vector3 v20; // [rsp+10h] [rbp-20h]
  RBX::Vector3 v21; // [rsp+20h] [rbp-10h]

  v21 = *box;
  v20 = box[1];
  v18 = 0xBF800000BF800000LL;
  v19 = -1082130432;
  if ( v21.x > origin->x )
    goto LABEL_13;
  x = v20.x;
  if ( origin->x > v20.x )
    goto LABEL_13;
  v5 = 0.0;
  if ( ray->x > 0.0 || (x = v21.x, ray->x < 0.0) )
  {
    endPoint->x = x;
    v5 = (float)(x - origin->x) / ray->x;
  }
  *(float *)&v18 = v5;
  y = origin->y;
  if ( v21.y > y )
    goto LABEL_13;
  v7 = v20.y;
  if ( y > v20.y )
    goto LABEL_13;
  v8 = ray->y;
  v9 = 0.0;
  if ( v8 > 0.0 || (v7 = v21.y, v8 < 0.0) )
  {
    endPoint->y = v7;
    v9 = (float)(v7 - origin->y) / ray->y;
  }
  *((float *)&v18 + 1) = v9;
  z = origin->z;
  if ( v21.z <= z && (v11 = v20.z, z <= v20.z) )
  {
    v13 = ray->z;
    v14 = 0.0;
    if ( v13 > 0.0 || (v11 = v21.z, v13 < 0.0) )
    {
      endPoint->z = v11;
      v14 = (float)(v11 - origin->z) / ray->z;
    }
    v19 = LODWORD(v14);
    v15 = v9 > v5;
    v16 = *((float *)&v18 + v15);
    v17 = 2;
    if ( v14 <= v16 )
      v17 = v15;
    if ( !v17 || (endPoint->x = (float)(*((float *)&v18 + v17) * ray->x) + origin->x, v17 != 1) )
      endPoint->y = (float)(*((float *)&v18 + v17) * ray->y) + origin->y;
    result = 1;
    if ( v14 <= v16 )
      endPoint->z = (float)(*((float *)&v18 + v17) * ray->z) + origin->z;
  }
  else
  {
LABEL_13:
    *endPoint = *origin;
    return 0;
  }
  return result;
}


// Address: 0x1303590 | Name: _ZN3RBX4Math21getAxisRotationMatrixEi
const RBX::Matrix3 *__fastcall RBX::Math::getAxisRotationMatrix(int face)
{
  if ( !(_BYTE)byte_2A14B00 && __cxa_guard_acquire(&byte_2A14B00) )
  {
    G3D::Matrix3::fromEulerAnglesXYZ(&stru_2A14AD8, 0.0, 0.0, 1.5707964);
    __cxa_guard_release(&byte_2A14B00);
  }
  if ( !(_BYTE)byte_2A14B30 && __cxa_guard_acquire(&byte_2A14B30) )
  {
    G3D::Matrix3::fromEulerAnglesXYZ(&stru_2A14B08, 0.0, 1.5707964, 0.0);
    __cxa_guard_release(&byte_2A14B30);
  }
  if ( !(_BYTE)byte_2A14B60 && __cxa_guard_acquire(&byte_2A14B60) )
  {
    stru_2A14B38 = stru_2A14AD8;
    __cxa_guard_release(&byte_2A14B60);
  }
  if ( !(_BYTE)byte_2A14B90 && __cxa_guard_acquire(&byte_2A14B90) )
  {
    stru_2A14B68 = stru_2A14B08;
    __cxa_guard_release(&byte_2A14B90);
    if ( (unsigned int)face >= 6 )
      return (const RBX::Matrix3 *)&xmmword_58DF90;
    return (const RBX::Matrix3 *)*(&off_28A75B0 + face);
  }
  if ( (unsigned int)face < 6 )
    return (const RBX::Matrix3 *)*(&off_28A75B0 + face);
  return (const RBX::Matrix3 *)&xmmword_58DF90;
}


// Address: 0x1303720 | Name: _ZN3RBX4Math29lineSegmentDistanceIfCrossingERKN3G3D7Vector3ES4_S4_S4_Rff
char __fastcall RBX::Math::lineSegmentDistanceIfCrossing(
        const RBX::Vector3 *line1Pt1,
        const RBX::Vector3 *line1Pt2,
        const RBX::Vector3 *line2Pt1,
        const RBX::Vector3 *line2Pt2,
        float *distance,
        float adjustEdgeTol)
{
  float v6; // xmm0_4
  __m128 x_low; // xmm8
  __m128 v8; // xmm11
  __m128 v9; // xmm1
  float x; // xmm4_4
  __m128 v11; // xmm13
  __m128 v12; // xmm10
  __m128 v13; // xmm2
  __m128 v14; // xmm5
  __m128 v15; // xmm3
  __m128 v16; // xmm12
  __m128 v17; // xmm6
  __m128 v18; // xmm14
  __m128 v19; // xmm13
  float v20; // xmm9_4
  __m128 v21; // xmm6
  __m128 v22; // xmm7
  __m128 v23; // xmm7
  char result; // al
  __m128 v25; // xmm1
  __m128 v26; // xmm3
  __m128 v27; // xmm2
  __m128 v28; // xmm5
  __m128 v29; // xmm5
  __m128 v30; // xmm2
  __m128 v31; // xmm5
  float v32; // xmm3_4
  float v33; // xmm1_4
  __m128 v34; // xmm15
  float v35; // xmm9_4
  __m128 v36; // xmm14
  __m128 v37; // xmm2
  float v38; // xmm13_4
  __m128 v39; // xmm6
  __m128 v40; // xmm2
  float v41; // xmm0_4
  float v42; // xmm14_4
  float v43; // xmm11_4
  float v44; // xmm1_4
  float v45; // xmm6_4
  float v46; // xmm10_4

  v6 = adjustEdgeTol + -1.0;
  x_low = (__m128)LODWORD(line1Pt1->x);
  v8 = (__m128)*(unsigned __int64 *)&line1Pt1->y;
  v9 = _mm_sub_ps((__m128)*(unsigned __int64 *)&line1Pt2->y, v8);
  x = line2Pt1->x;
  v11 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)LODWORD(line2Pt2->x), (__m128)LODWORD(line1Pt2->x)),
          _mm_unpacklo_ps((__m128)LODWORD(line2Pt1->x), x_low));
  v12 = (__m128)*(unsigned __int64 *)&line2Pt1->y;
  v13 = _mm_sub_ps((__m128)*(unsigned __int64 *)&line2Pt2->y, v12);
  v14 = _mm_unpacklo_ps(v13, v9);
  v15 = _mm_shuffle_ps(_mm_shuffle_ps(v9, v13, 17), v13, 226);
  v16 = _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v15, v15), _mm_add_ps(_mm_mul_ps(v14, v14), _mm_mul_ps(v11, v11))));
  v17 = _mm_div_ps(*(__m128 *)&stru_3E5440.x, v16);
  v18 = _mm_mul_ps(_mm_shuffle_ps(v17, v17, 229), v9);
  v19 = _mm_mul_ps(v11, v17);
  v20 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0];
  v21 = _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v13);
  v22 = _mm_mul_ps(v18, v21);
  v9.m128_f32[0] = (float)(v20 * v19.m128_f32[0]) + v22.m128_f32[0];
  v23 = _mm_shuffle_ps(v22, v22, 229);
  v23.m128_f32[0] = v23.m128_f32[0] + v9.m128_f32[0];
  if ( v6 > fabs(fabs(v23.m128_f32[0]) + -1.0) )
    return 0;
  v25 = (__m128)LODWORD(line1Pt1->x);
  v25.m128_f32[0] = x_low.m128_f32[0] - x;
  v26 = _mm_sub_ps(v8, v12);
  v27 = _mm_mul_ps(v26, v18);
  v28 = v26;
  v28.m128_f32[0] = v26.m128_f32[0] * v21.m128_f32[0];
  v29 = _mm_add_ps(_mm_unpacklo_ps(v28, v27), _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), v19));
  v27.m128_f32[0] = _mm_shuffle_ps(v26, v26, 229).m128_f32[0] * _mm_shuffle_ps(v21, v21, 229).m128_f32[0];
  v30 = _mm_add_ps(v27, v29);
  v31 = _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v30);
  v32 = _mm_shuffle_ps(v31, v31, 229).m128_f32[0];
  v33 = 1.0 - (float)(v23.m128_f32[0] * v23.m128_f32[0]);
  v34 = v30;
  v34.m128_f32[0] = (float)(v30.m128_f32[0] - v32) / v33;
  result = 0;
  if ( (float)-v6 <= v34.m128_f32[0] )
  {
    v31.m128_f32[0] = (float)((float)(v31.m128_f32[0] - (float)(v23.m128_f32[0] * v32)) / v33)
                    - _mm_shuffle_ps(v30, v30, 229).m128_f32[0];
    if ( (float)-v6 <= v31.m128_f32[0] )
    {
      v35 = v20 * v31.m128_f32[0];
      v36 = _mm_mul_ps(v18, _mm_shuffle_ps(v31, v31, 224));
      v37 = _mm_mul_ps(v36, v36);
      if ( fsqrt(_mm_shuffle_ps(v37, v37, 229).m128_f32[0] + (float)((float)(v35 * v35) + v37.m128_f32[0])) <= (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] + v6) )
      {
        v38 = v19.m128_f32[0] * v34.m128_f32[0];
        v39 = _mm_mul_ps(v21, _mm_shuffle_ps(v34, v34, 224));
        v40 = _mm_mul_ps(v39, v39);
        if ( fsqrt(_mm_shuffle_ps(v40, v40, 229).m128_f32[0] + (float)((float)(v38 * v38) + v40.m128_f32[0])) <= (float)(v6 + v16.m128_f32[0]) )
        {
          v41 = v8.m128_f32[0] + v36.m128_f32[0];
          v42 = _mm_shuffle_ps(v36, v36, 229).m128_f32[0];
          v43 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0];
          v44 = v12.m128_f32[0] + v39.m128_f32[0];
          v45 = _mm_shuffle_ps(v39, v39, 229).m128_f32[0];
          v46 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0];
          *distance = fsqrt(
                        (float)((float)((float)(v43 + v42) - (float)(v46 + v45))
                              * (float)((float)(v43 + v42) - (float)(v46 + v45)))
                      + (float)((float)((float)(v41 - v44) * (float)(v41 - v44))
                              + (float)((float)((float)(line1Pt1->x + v35) - (float)(x + v38))
                                      * (float)((float)(line1Pt1->x + v35) - (float)(x + v38)))));
          return 1;
        }
        else
        {
          return 0;
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}


// Address: 0x13039c0 | Name: _ZN3RBX4Math20polygonStartingPointEif
__m128 __fastcall RBX::Math::polygonStartingPoint(int numSides, __m128d a2, float maxWidth)
{
  float v3; // xmm2_4
  double v4; // xmm1_8
  double v5; // xmm1_8
  __m128 v6; // xmm0
  __m128 result; // xmm0
  __m128 v8; // xmm0
  __m128d v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm3
  __m128 v12; // xmm2
  float v13; // xmm0_4
  __m128 v14; // xmm2
  double v15; // xmm1_8
  __m128 v16; // xmm0
  __m128 v17; // [rsp+0h] [rbp-58h]
  __m128 v18; // [rsp+0h] [rbp-58h]
  __m128d v19; // [rsp+0h] [rbp-58h]
  unsigned int v20; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+24h] [rbp-34h] BYREF
  unsigned int cosx; // [rsp+28h] [rbp-30h] BYREF
  unsigned int sinx; // [rsp+2Ch] [rbp-2Ch] BYREF
  __m128 v24; // [rsp+30h] [rbp-28h]
  __m128 v25; // [rsp+40h] [rbp-18h]

  v3 = 3.1415927 / (float)numSides;
  switch ( numSides )
  {
    case 6:
      sincosf(v3, (float *)&sinx, (float *)&cosx);
      a2.m128d_f64[0] = *(float *)a2.m128d_f64;
      result = _mm_cvtpd_ps(
                 _mm_mul_pd(
                   _mm_unpacklo_pd(a2, a2),
                   _mm_mul_pd(
                     _mm_cvtps_pd(_mm_unpacklo_ps(_mm_xor_ps((__m128)sinx, *(__m128 *)&stru_3E4970.x), (__m128)cosx)),
                     (__m128d)xmmword_3E6570)));
      break;
    case 5:
      v18 = (__m128)a2;
      sincosf(v3, (float *)&v21, (float *)&v20);
      v24 = (__m128)v20;
      v8 = (__m128)v21;
      v8.m128_f32[0] = *(float *)&v21 * v18.m128_f32[0];
      v25 = v8;
      v9 = (__m128d)LODWORD(v3);
      v9.m128d_f64[0] = sin(v3 + v3);
      v9.m128d_f64[0] = v9.m128d_f64[0] + v9.m128d_f64[0];
      v10 = _mm_unpacklo_ps((__m128)xmmword_3E7630, v24);
      v11 = _mm_unpacklo_ps(v25, v18);
      v12 = _mm_sub_ps(v10, v11);
      result = _mm_cvtpd_ps(
                 _mm_div_pd(
                   _mm_cvtps_pd(_mm_shuffle_ps(_mm_shuffle_ps(_mm_mul_ps(v11, v10), v12, 1), v12, 226)),
                   _mm_unpacklo_pd(v9, v9)));
      break;
    case 3:
      v4 = *(float *)a2.m128d_f64;
      *(float *)a2.m128d_f64 = *(float *)a2.m128d_f64 * -0.5;
      v17 = (__m128)a2;
      v5 = v4 * 0.5 / tanf(v3);
      v6 = 0;
      v6.m128_f32[0] = v5;
      result = _mm_unpacklo_ps(v17, v6);
      break;
    default:
      v19 = a2;
      v13 = tanf(v3);
      v14 = (__m128)v19;
      v15 = *(float *)v19.m128d_f64 * (v13 * -0.5);
      v16 = 0;
      v16.m128_f32[0] = v15;
      v14.m128_f32[0] = *(float *)v19.m128d_f64 * 0.5;
      result = _mm_unpacklo_ps(v16, v14);
      break;
  }
  return result;
}


// Address: 0x1303b60 | Name: _ZN3RBX4Math26getWellFormedRotForZVectorERKN3G3D7Vector3E
RBX::Matrix3 *__fastcall RBX::Math::getWellFormedRotForZVector(
        RBX::Matrix3 *__return_ptr retstr,
        const RBX::Vector3 *zNew)
{
  __m128 v2; // xmm1
  float v3; // xmm0_4
  __m128 v4; // xmm5
  __m128 z_low; // xmm8
  __m128 v6; // xmm4
  float v7; // xmm7_4
  __m128 v8; // xmm3
  __m128 v9; // xmm4
  __m128 v10; // xmm2
  float v11; // xmm7_4
  __m128 v12; // xmm2
  __m128 v13; // xmm3
  __m128 v14; // xmm6
  __m128 v15; // xmm3
  float v16; // xmm5_4
  G3D::Vector3 v18; // [rsp+8h] [rbp-30h] BYREF
  G3D::Vector3 vector; // [rsp+18h] [rbp-20h] BYREF

  *(_QWORD *)&v18.x = 0;
  v18.z = 0.0;
  v2 = (__m128)_mm_loadl_epi64((const __m128i *)zNew);
  v3 = *(float *)_mm_shuffle_epi32((__m128i)v2, 229).m128i_i32;
  v4 = v2;
  v4.m128_f32[0] = v2.m128_f32[0] * 0.0;
  z_low = (__m128)LODWORD(zNew->z);
  v6 = z_low;
  v6.m128_f32[0] = (float)(z_low.m128_f32[0] * 0.0) + (float)(v3 + (float)(v2.m128_f32[0] * 0.0));
  v7 = zNew->z * v6.m128_f32[0];
  v8 = _mm_sub_ps(*(__m128 *)&up.x, _mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v2));
  v9 = 0;
  v9.m128_f32[0] = 0.0 - v7;
  v10 = _mm_mul_ps(v8, v8);
  v11 = fsqrt(
          (float)(v9.m128_f32[0] * v9.m128_f32[0])
        + (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + v10.m128_f32[0]));
  if ( fabs(v11) <= 0.001 )
  {
    v4.m128_f32[0] = (float)(v4.m128_f32[0] + (float)(0.0 * v3)) + z_low.m128_f32[0];
    v14 = _mm_sub_ps((__m128)0LL, _mm_mul_ps(_mm_shuffle_ps(v4, v4, 224), v2));
    v15 = (__m128)0x3F800000u;
    v9 = (__m128)0x3F800000u;
    v9.m128_f32[0] = 1.0 - (float)(z_low.m128_f32[0] * v4.m128_f32[0]);
    v16 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0];
    v15.m128_f32[0] = 1.0
                    / fsqrt(
                        (float)(v9.m128_f32[0] * v9.m128_f32[0])
                      + (float)((float)(v16 * v16) + (float)(v14.m128_f32[0] * v14.m128_f32[0])));
    v9.m128_f32[0] = v9.m128_f32[0] * v15.m128_f32[0];
    v13 = _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v14);
  }
  else
  {
    v12 = (__m128)0x3F800000u;
    v12.m128_f32[0] = 1.0 / v11;
    v9.m128_f32[0] = v9.m128_f32[0] * (float)(1.0 / v11);
    v13 = _mm_mul_ps(v8, _mm_shuffle_ps(v12, v12, 224));
  }
  _mm_storel_ps((double *)&v18.x, v13);
  LODWORD(v18.z) = v9.m128_i32[0];
  _mm_storel_ps(
    (double *)&vector.x,
    _mm_sub_ps(
      _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v2, v13, 16), v13, 226), _mm_unpacklo_ps(z_low, v9)),
      _mm_mul_ps(_mm_unpacklo_ps(v9, z_low), _mm_shuffle_ps(_mm_shuffle_ps(v13, v2, 16), v2, 226))));
  vector.z = (float)(v3 * v13.m128_f32[0]) - (float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] * v2.m128_f32[0]);
  G3D::Matrix3::setColumn(retstr, 0, &vector);
  G3D::Matrix3::setColumn(retstr, 1, &v18);
  G3D::Matrix3::setColumn(retstr, 2, zNew);
  return retstr;
}


// Address: 0x1303d10 | Name: _ZN3RBX4Math15evenWholeNumberERKf
bool __fastcall RBX::Math::evenWholeNumber(const float *input)
{
  __int64 v1; // rax
  float iptr; // [rsp+0h] [rbp-4h] BYREF

  iptr = *((float *)&v1 + 1);
  modff(*input, &iptr);
  return ((int)iptr & 1) == 0;
}


// Address: 0x1303d30 | Name: _ZN3RBX4Math20evenWholeNumberFuzzyERKf
bool __fastcall RBX::Math::evenWholeNumberFuzzy(const float *rawInput)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  __m128 v3; // rt1
  __m128 v4; // xmm1
  float iptr; // [rsp+Ch] [rbp-1Ch] BYREF
  __m128 v7; // [rsp+10h] [rbp-18h]

  v7 = (__m128)*(unsigned int *)rawInput;
  v1 = (__m128)0x3F000000u;
  v1.m128_f32[0] = floorf(v7.m128_f32[0] + 0.5);
  v2 = v1;
  v2.m128_f32[0] = v1.m128_f32[0] - v7.m128_f32[0];
  v3.m128_i32[0] = 981668463;
  v4 = _mm_cmplt_ss(_mm_and_ps(v2, (__m128)xmmword_3E5B40), v3);
  modff(COERCE_FLOAT(_mm_andnot_ps(v4, v7).m128_u32[0] | v1.m128_i32[0] & v4.m128_i32[0]), &iptr);
  return ((int)iptr & 1) == 0;
}


// Address: 0x1303d90 | Name: _ZN3RBX4Math13getPhiInverseEfRKN3G3D7Vector3E
G3D::Matrix3 *__fastcall RBX::Math::getPhiInverse(G3D::Matrix3 *retstr, float a2, const G3D::Vector3 *a3)
{
  float v3; // xmm8_4
  float cosx; // [rsp+10h] [rbp-F8h] BYREF
  float sinx; // [rsp+14h] [rbp-F4h] BYREF
  G3D::Matrix3 v7; // [rsp+18h] [rbp-F0h] BYREF
  G3D::Matrix3 v8; // [rsp+40h] [rbp-C8h] BYREF
  G3D::Matrix3 v9; // [rsp+68h] [rbp-A0h] BYREF
  G3D::Matrix3 v10; // [rsp+90h] [rbp-78h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+B8h] [rbp-50h] BYREF

  G3D::Matrix3::Matrix3(&rkMatrix, -a3->z, a3->y, a3->z, 0.0, -a3->x, -a3->y, a3->x, v3, 0.0);
  G3D::Matrix3::operator*(&v10, &rkMatrix, &rkMatrix);
  G3D::operator*(&v8, &rkMatrix, 0.5 * a2);
  G3D::Matrix3::operator+(&v9, (const G3D::Matrix3 *)&xmmword_58DF90, &v8);
  sincosf(a2, &sinx, &cosx);
  G3D::operator*(&v7, &v10, 1.0 - (float)((float)(a2 * sinx) / (float)(2.0 - (float)(cosx + cosx))));
  G3D::Matrix3::operator+(retstr, &v9, &v7);
  return retstr;
}


// Address: 0x1303eb0 | Name: _ZN3RBX4Math19vectorToObjectSpaceERKN3G3D7Vector3ERKNS1_7Matrix3E
RBX::Vector3 __fastcall RBX::Math::vectorToObjectSpace(const RBX::Vector3 *_vec, const RBX::Matrix3 *_mat)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm3
  __m128 z_low; // xmm1
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(_vec->x);
  y_low = (__m128)LODWORD(_vec->y);
  z_low = (__m128)LODWORD(_vec->z);
  *(_QWORD *)&result.x = _mm_add_ps(
                           _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), (__m128)*(unsigned __int64 *)&_mat->elt[2][0]),
                           _mm_add_ps(
                             _mm_mul_ps(
                               _mm_shuffle_ps(y_low, y_low, 224),
                               (__m128)*(unsigned __int64 *)&_mat->elt[1][0]),
                             _mm_mul_ps(
                               _mm_shuffle_ps(x_low, x_low, 224),
                               (__m128)*(unsigned __int64 *)&_mat->elt[0][0]))).m128_u64[0];
  result.z = (float)(z_low.m128_f32[0] * _mat->elt[2][2])
           + (float)((float)(y_low.m128_f32[0] * _mat->elt[1][2]) + (float)(x_low.m128_f32[0] * _mat->elt[0][2]));
  return result;
}


// Address: 0x1303f10 | Name: _ZN3RBX4Math35projectRotationToRotationAroundAxisERKN3G3D7Matrix3ERKNS1_7Vector3E
RBX::Matrix3 *__fastcall RBX::Math::projectRotationToRotationAroundAxis(
        RBX::Matrix3 *__return_ptr retstr,
        const RBX::Matrix3 *rotation,
        const RBX::Vector3 *axis)
{
  __m128 x_low; // xmm0
  __m128 v4; // xmm1
  __m128 v5; // xmm3
  __m128 v6; // xmm4
  float v7; // xmm2_4
  __m128 v8; // xmm4
  __m128 v9; // xmm3
  __m128 v10; // xmm4
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  RBX::Vector3 v14; // [rsp+0h] [rbp-A8h] BYREF
  G3D::Matrix3 v15; // [rsp+10h] [rbp-98h] BYREF
  G3D::Matrix3 v16; // [rsp+38h] [rbp-70h] BYREF
  RBX::Matrix3 v17; // [rsp+60h] [rbp-48h] BYREF

  x_low = (__m128)LODWORD(axis->x);
  v4 = (__m128)_mm_loadl_epi64((const __m128i *)&axis->y);
  v5 = _mm_add_ps(
         _mm_mul_ps(
           (__m128)_mm_shuffle_epi32((__m128i)v4, 229),
           _mm_unpacklo_ps((__m128)LODWORD(rotation->elt[0][2]), (__m128)LODWORD(rotation->elt[1][2]))),
         _mm_add_ps(
           _mm_mul_ps(
             (__m128)_mm_shuffle_epi32((__m128i)v4, 224),
             _mm_unpacklo_ps((__m128)LODWORD(rotation->elt[0][1]), (__m128)LODWORD(rotation->elt[1][1]))),
           _mm_mul_ps(
             _mm_shuffle_ps(x_low, x_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(rotation->elt[0][0]), (__m128)LODWORD(rotation->elt[1][0])))));
  v6 = _mm_mul_ps((__m128)*(unsigned __int64 *)&rotation->elt[2][1], v4);
  v7 = (float)(rotation->elt[2][0] * x_low.m128_f32[0]) + v6.m128_f32[0];
  v8 = _mm_shuffle_ps(v6, v6, 229);
  v8.m128_f32[0] = v8.m128_f32[0] + v7;
  _mm_storel_ps((double *)&v14.x, v5);
  LODWORD(v14.z) = v8.m128_i32[0];
  x_low.m128_f32[0] = x_low.m128_f32[0] * v5.m128_f32[0];
  v9 = _mm_shuffle_ps(v5, v5, 229);
  v10 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v8, v9, 0), v9, 226), v4);
  if ( (float)(0.000001 + -1.0) <= (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0]
                                         + (float)(x_low.m128_f32[0] + v10.m128_f32[0])) )
  {
    RBX::Math::fromVectorToVectorRotationImproved(&v17, axis, &v14);
    G3D::Matrix3::transpose(&v16, &v17);
    G3D::Matrix3::operator*(&v15, &v16, rotation);
    retstr->elt[2][2] = v15.elt[2][2];
    v11 = *(_OWORD *)&v15.elt[0][0];
    v12 = *(_OWORD *)&v15.elt[1][1];
  }
  else
  {
    retstr->elt[2][2] = 1.0;
    v11 = xmmword_58DF90;
    v12 = xmmword_58DFA0;
  }
  *(_OWORD *)&retstr->elt[1][1] = v12;
  *(_OWORD *)&retstr->elt[0][0] = v11;
  return retstr;
}


// Address: 0x13041c0 | Name: _GLOBAL__sub_I_Math.cpp
void __cdecl GLOBAL__sub_I_Math_cpp()
{
  qword_2A14940 = (__int64)boost::system::generic_category();
  qword_2A14948 = (__int64)boost::system::generic_category();
  qword_2A14950 = (__int64)boost::system::system_category();
}


