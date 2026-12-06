// Address: 0x1d22c30 | Name: _ZN3RBX9ConstantsC2Ev
void __fastcall RBX::Constants::Constants(RBX::Constants *this)
{
  ;
}


// Address: 0x1d22c40 | Name: _ZN3RBX9Constants23worldStepsPerLongUiStepEv
int __cdecl RBX::Constants::worldStepsPerLongUiStep()
{
  return 8;
}


// Address: 0x1d22c50 | Name: _ZN3RBX9Constants19worldStepsPerUiStepEv
int __cdecl RBX::Constants::worldStepsPerUiStep()
{
  return 4;
}


// Address: 0x1d22c60 | Name: _ZN3RBX9Constants23kernelStepsPerWorldStepEv
int __cdecl RBX::Constants::kernelStepsPerWorldStep()
{
  return 19;
}


// Address: 0x1d22c70 | Name: _ZN3RBX9Constants25freeFallStepsPerWorldStepEv
int __cdecl RBX::Constants::freeFallStepsPerWorldStep()
{
  return 1;
}


// Address: 0x1d22c80 | Name: _ZN3RBX9Constants16worldStepsPerSecEv
int __cdecl RBX::Constants::worldStepsPerSec()
{
  return 240;
}


// Address: 0x1d22c90 | Name: _ZN3RBX9Constants17kernelStepsPerSecEv
int __cdecl RBX::Constants::kernelStepsPerSec()
{
  return 4560;
}


// Address: 0x1d22ca0 | Name: _ZN3RBX9Constants20kernelStepsPerUiStepEv
int __cdecl RBX::Constants::kernelStepsPerUiStep()
{
  return 76;
}


// Address: 0x1d22cb0 | Name: _ZN3RBX9Constants19freeFallStepsPerSecEv
int __cdecl RBX::Constants::freeFallStepsPerSec()
{
  return 240;
}


// Address: 0x1d22cc0 | Name: _ZN3RBX9Constants26impulseSolverMaxIterationsEv
int __cdecl RBX::Constants::impulseSolverMaxIterations()
{
  return 60;
}


// Address: 0x1d22cd0 | Name: _ZN3RBX9Constants21impulseSolverAccuracyEv
float __cdecl RBX::Constants::impulseSolverAccuracy()
{
  return 0.1;
}


// Address: 0x1d22ce0 | Name: _ZN3RBX9Constants27impulseSolverAccuracyScalarEv
int __cdecl RBX::Constants::impulseSolverAccuracyScalar()
{
  return 400;
}


// Address: 0x1d22cf0 | Name: _ZN3RBX9Constants32impulseSolverSymStateTorqueBoundEv
float __cdecl RBX::Constants::impulseSolverSymStateTorqueBound()
{
  return 0.050000001;
}


// Address: 0x1d22d00 | Name: _ZN3RBX9Constants31impulseSolverSymStateForceBoundEv
float __cdecl RBX::Constants::impulseSolverSymStateForceBound()
{
  return 0.001;
}


// Address: 0x1d22d10 | Name: _ZN3RBX9Constants4uiDtEv
float __cdecl RBX::Constants::uiDt()
{
  return 0.016666668;
}


// Address: 0x1d22d20 | Name: _ZN3RBX9Constants12longUiStepDtEv
float __cdecl RBX::Constants::longUiStepDt()
{
  return 0.033333335;
}


// Address: 0x1d22d30 | Name: _ZN3RBX9Constants7worldDtEv
float __cdecl RBX::Constants::worldDt()
{
  return 0.0041666669;
}


// Address: 0x1d22d40 | Name: _ZN3RBX9Constants8kernelDtEv
float __cdecl RBX::Constants::kernelDt()
{
  return 0.00021929825;
}


// Address: 0x1d22d50 | Name: _ZN3RBX9Constants10freeFallDtEv
float __cdecl RBX::Constants::freeFallDt()
{
  return 0.0041666669;
}


// Address: 0x1d22d60 | Name: _ZN3RBX10originalHzEv
float __cdecl RBX::originalHz()
{
  return 4560.0;
}


// Address: 0x1d22d70 | Name: _ZN3RBX9Constants10unitJointKEv
float __cdecl RBX::Constants::unitJointK()
{
  return 0.046168052;
}


// Address: 0x1d22d80 | Name: _ZN3RBX9Constants20getElasticMultiplierEf
float __fastcall RBX::Constants::getElasticMultiplier(float a1, float elasticity)
{
  if ( a1 < 0.050000001 )
    return 0.28;
  if ( a1 < 0.25999999 )
    return 0.41999999;
  if ( a1 >= 0.50999999 )
    return flt_48FF58[a1 < 0.75999999];
  return 0.56999999;
}


// Address: 0x1d22de0 | Name: _ZN3RBX9Constants14LEGO_GRID_MASSEv
float __cdecl RBX::Constants::LEGO_GRID_MASS()
{
  return 0.00013333333;
}


// Address: 0x1d22df0 | Name: _ZN3RBX9Constants12LEGO_JOINT_KEv
float __cdecl RBX::Constants::LEGO_JOINT_K()
{
  return 35000.0;
}


// Address: 0x1d22eb0 | Name: _ZN3RBX9Constants19getJointKMultiplierERKN3G3D7Vector3Eb
float __fastcall RBX::Constants::getJointKMultiplier(const RBX::Vector3 *clippedSortedSize, bool ball)
{
  __int64 z; // rax
  float *v4; // rcx
  float v5; // xmm0_4
  _BOOL8 v6; // rcx
  float *v7; // rax
  G3D::Vector3int16 v8; // [rsp+8h] [rbp-10h] BYREF

  G3D::Vector3int16::Vector3int16(&v8, clippedSortedSize);
  if ( ball )
  {
    if ( (unsigned int)(v8.x - 1) >= 4 )
      return (float)(v8.x * v8.x * v8.x) * 0.175;
    else
      return flt_3E9340[v8.x - 1];
  }
  if ( v8.x != 2 )
  {
    if ( v8.x != 1 )
      return (float)(v8.x * v8.y * v8.z) * 0.25;
    switch ( v8.y )
    {
      case 1:
        if ( (unsigned int)(v8.z - 1) >= 4 )
          return (float)v8.z * 0.40000001;
        else
          return flt_3E6B30[v8.z - 1];
      case 2:
        if ( (unsigned int)(v8.z - 2) < 3 )
        {
          z = v8.z;
          v4 = (float *)&unk_56BDCC;
          return v4[z - 2];
        }
        v5 = (float)v8.z;
        v6 = v8.z < 15;
        v7 = (float *)&unk_490698;
        break;
      case 3:
        v5 = (float)v8.z;
        v6 = v8.z < 7;
        v7 = (float *)&unk_490498;
        return v5 * v7[v6];
      case 4:
        v5 = (float)v8.z;
        v6 = v8.z < 7;
        v7 = (float *)&unk_490100;
        return v5 * v7[v6];
      default:
        return (float)((float)((float)v8.y * 0.30000001) + 0.66000003) * (float)v8.z;
    }
    return v5 * v7[v6];
  }
  if ( v8.y == 3 )
  {
    if ( v8.z == 3 )
      return 15.0;
    if ( v8.z == 4 )
      return 19.0;
    v5 = (float)v8.z;
    v6 = v8.z < 15;
    v7 = (float *)&unk_490098;
    return v5 * v7[v6];
  }
  if ( v8.y != 2 )
    return (float)((float)v8.y * 0.66000003) * (float)v8.z;
  if ( (unsigned int)(v8.z - 2) >= 3 )
  {
    v5 = (float)v8.z;
    v6 = v8.z < 15;
    v7 = (float *)&unk_4900A0;
    return v5 * v7[v6];
  }
  z = v8.z;
  v4 = (float *)&unk_56BDD8;
  return v4[z - 2];
}


// Address: 0x1d230d0 | Name: _ZN3RBX9Constants9getJointKERKN3G3D7Vector3Eb
float __fastcall RBX::Constants::getJointK(const RBX::Vector3 *size, bool ball)
{
  __m128 v2; // xmm0
  __m128 v3; // rt1
  __m128 v4; // xmm3
  RBX::Vector3 v6; // [rsp+0h] [rbp-28h] BYREF
  __m128 v7; // [rsp+10h] [rbp-18h]
  RBX::Vector3 v8; // 0:kr00_12.12

  v8 = RBX::Math::sortVector3(size);
  v2.m128_i32[0] = LODWORD(v8.x);
  v2.m128_i32[1] = LODWORD(v8.y);
  v7 = v2;
  _mm_storel_ps((double *)&v6.x, _mm_max_ps(v2, *(__m128 *)&stru_3E5440.x));
  v6.z = fmaxf(v8.z, 1.0);
  v2.m128_f32[0] = RBX::Constants::getJointKMultiplier(&v6, ball);
  v3.m128_i32[0] = 1065353216;
  v4 = _mm_cmplt_ss(v7, v3);
  v2.m128_f32[0] = (float)((float)(COERCE_FLOAT(
                                     v4.m128_i32[0] & COERCE_UNSIGNED_INT(v7.m128_f32[0] * v2.m128_f32[0])
                                   | _mm_andnot_ps(v4, v2).m128_u32[0])
                                 * 4560.0)
                         * 4560.0)
                 * 0.046168052;
  return v2.m128_f32[0];
}


// Address: 0x1d23150 | Name: _GLOBAL__sub_I_Constants.cpp
void __cdecl GLOBAL__sub_I_Constants_cpp()
{
  qword_2AABD08 = (__int64)boost::system::generic_category();
  qword_2AABD10 = (__int64)boost::system::generic_category();
  qword_2AABD18 = (__int64)boost::system::system_category();
}


