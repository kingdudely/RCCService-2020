// Address: 0x12fe2c0 | Name: _ZN3RBX4Math8isNanInfEf
bool __fastcall RBX::Math::isNanInf(float a1, float f)
{
  return fabs(a1) == INFINITY;
}


// Address: 0x12ffdd0 | Name: _ZN3RBX4Math18computeLaunchAngleEffff
float __fastcall RBX::Math::computeLaunchAngle(float a1, float v, float x, float y, float g)
{
  float v5; // xmm3_4
  float v6; // xmm6_4
  float v7; // xmm4_4
  float v8; // xmm5_4
  float v9; // xmm1_4
  float v11; // [rsp+0h] [rbp-8h]
  float v12; // [rsp+4h] [rbp-4h]

  v5 = fabs(y);
  v6 = a1 * a1;
  v7 = v5 * v;
  v8 = (float)((float)((float)(a1 * a1) * a1) * a1)
     - (float)((float)((float)((float)((float)(x + x) * a1) * a1) + (float)(v * (float)(v5 * v))) * v5);
  if ( v8 <= 0.0 )
    return 0.78539819;
  v9 = fsqrt(v8);
  v11 = (float)(v6 - v9) / v7;
  v12 = atanf((float)(v6 + v9) / v7);
  return fminf(atanf(v11), v12);
}


// Address: 0x20fe5a0 | Name: _ZNK3G3D7Capsule4areaEv
float __fastcall G3D::Capsule::area(const G3D::Capsule *this)
{
  __m128 v1; // xmm3
  __m128 v2; // xmm3

  v1 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(this->p1.x), (__m128)LODWORD(this->p1.z)),
         _mm_unpacklo_ps((__m128)LODWORD(this->p2.x), (__m128)LODWORD(this->p2.z)));
  v2 = _mm_mul_ps(v1, v1);
  return fsqrt(
           _mm_shuffle_ps(v2, v2, 229).m128_f32[0]
         + (float)((float)((float)(this->p1.y - this->p2.y) * (float)(this->p1.y - this->p2.y)) + v2.m128_f32[0]))
       * (this->_radius
        * 6.28318531)
       + this->_radius * this->_radius * 4.0 * 3.1415926535898;
}


// Address: 0x27c7b40 | Name: _ZN3RBX8isFiniteEd
bool __fastcall RBX::isFinite(double a1, double value)
{
  return fabs(a1) != INFINITY;
}


