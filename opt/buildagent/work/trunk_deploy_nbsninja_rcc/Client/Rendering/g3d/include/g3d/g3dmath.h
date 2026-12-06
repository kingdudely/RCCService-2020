// Address: 0x1b96e10 | Name: _ZN3RBX13RenderingTest21setFieldOfViewDegreesEf
void __fastcall RBX::RenderingTest::setFieldOfViewDegrees(RBX::RenderingTest *this, float a2, float value)
{
  *((float *)this + 103) = (float)(a2 * 3.1415927) / 180.0;
}


// Address: 0x1c40d30 | Name: _ZN3RBX9Workspace24setStreamingTargetRadiusEi
void __fastcall RBX::Workspace::setStreamingTargetRadius(RBX::Workspace *this, int value)
{
  int v2; // ecx
  int v3; // eax

  v2 = 2097088;
  if ( value < 2097089 )
    v2 = value;
  v3 = 1;
  if ( v2 > 0 )
    v3 = v2;
  if ( v3 != *((_DWORD *)this + 267) )
  {
    *((_DWORD *)this + 267) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A93F00);
  }
}


// Address: 0x1c40d70 | Name: _ZN3RBX9Workspace21setStreamingMinRadiusEi
void __fastcall RBX::Workspace::setStreamingMinRadius(RBX::Workspace *this, int value)
{
  int v2; // ecx
  int v3; // eax

  v2 = 2097088;
  if ( value < 2097089 )
    v2 = value;
  v3 = 1;
  if ( v2 > 0 )
    v3 = v2;
  if ( v3 != *((_DWORD *)this + 268) )
  {
    *((_DWORD *)this + 268) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A93F58);
  }
}


// Address: 0x1d22e00 | Name: _ZN3RBX9Constants19getKmsMaxJointForceEff
float __fastcall RBX::Constants::getKmsMaxJointForce(__m128 a1, __m128 grid1, float grid2)
{
  __m128 v3; // xmm2
  int v4; // edx
  int v5; // eax
  __m128 v6; // xmm0
  int v7; // ecx
  int v8; // ecx
  float v9; // xmm1_4

  v3 = _mm_cmple_ss((__m128)0LL, a1);
  v4 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v3, (__m128)0xBF000000).m128_u32[0] | v3.m128_i32[0] & 0x3F000000)
                  + a1.m128_f32[0]);
  v5 = 1;
  if ( v4 <= 0 )
    v4 = 1;
  v6 = _mm_cmple_ss((__m128)0LL, grid1);
  v7 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v6, (__m128)0xBF000000).m128_u32[0] | v6.m128_i32[0] & 0x3F000000)
                  + grid1.m128_f32[0]);
  if ( v7 > 0 )
    v5 = v7;
  v8 = v4;
  if ( v4 < v5 )
  {
    v8 = v5;
    v5 = v4;
  }
  if ( v8 > 6 )
    v9 = (float)((float)v8 / 7.0) * 4.6810002;
  else
    v9 = flt_56BDB0[v8];
  return (float)((float)v5 * (float)(v9 * 0.5)) * 7500.0;
}


// Address: 0x211f870 | Name: _ZN3G3D12Vector2int165clampERKS0_S2_
G3D::Vector2int16 __fastcall G3D::Vector2int16::clamp(
        G3D::Vector2int16 *this,
        const G3D::Vector2int16 *lo,
        const G3D::Vector2int16 *hi)
{
  unsigned __int16 x; // cx
  G3D::int16 y; // ax
  int v5; // edx
  int v6; // esi

  x = hi->x;
  if ( this->x <= hi->x )
    x = this->x;
  if ( this->x <= lo->x )
    x = lo->x;
  y = this->y;
  v5 = (unsigned __int16)hi->y;
  if ( y <= (__int16)v5 )
    v5 = (unsigned __int16)this->y;
  v6 = (unsigned __int16)lo->y;
  if ( y <= (__int16)v6 )
    v5 = v6;
  return (G3D::Vector2int16)((v5 << 16) | x);
}


