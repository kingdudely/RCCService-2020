// Address: 0x1306c10 | Name: _ZN3RBX14normalIdToMaskENS_8NormalIdE
RBX::NormalIdMask __fastcall RBX::normalIdToMask(RBX::NormalId normal)
{
  if ( (unsigned int)normal > RBX::NormalId::NORM_Z_NEG )
    return RBX::NormalIdMask::NORM_NONE_MASK;
  else
    return dword_4C2480[normal];
}


// Address: 0x1306c30 | Name: _ZN3RBX13validNormalIdENS_8NormalIdE
bool __fastcall RBX::validNormalId(RBX::NormalId normalId)
{
  return (unsigned int)normalId < RBX::NormalId::NORM_UNDEFINED;
}


// Address: 0x1306c40 | Name: _ZN3RBX16normalIdOppositeENS_8NormalIdE
RBX::NormalId __fastcall RBX::normalIdOpposite(RBX::NormalId normalId)
{
  return (normalId + 3) % 6;
}


// Address: 0x1306c70 | Name: _ZN3RBX11normalIdToUENS_8NormalIdE
RBX::NormalId __fastcall RBX::normalIdToU(RBX::NormalId normalId)
{
  if ( (unsigned int)normalId > RBX::NormalId::NORM_Z_NEG )
    return RBX::NormalId::NORM_Y;
  else
    return dword_4C24A0[normalId];
}


// Address: 0x1306c90 | Name: _ZN3RBX11normalIdToVENS_8NormalIdE
RBX::NormalId __fastcall RBX::normalIdToV(RBX::NormalId normalId)
{
  __int32 v1; // edi

  v1 = normalId - 1;
  if ( (unsigned int)v1 > 4 )
    return RBX::NormalId::NORM_Y;
  else
    return dword_4C24C0[v1];
}


// Address: 0x1306cb0 | Name: _ZN3RBX11uvwToObjectERKN3G3D7Vector3ENS_8NormalIdE
RBX::Vector3 __fastcall RBX::uvwToObject(const RBX::Vector3 *v, RBX::NormalId faceId)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  switch ( faceId )
  {
    case RBX::NormalId::NORM_X:
      *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(v->z), (__m128)LODWORD(v->y)).m128_u64[0];
      result.z = -v->x;
      break;
    case RBX::NormalId::NORM_Y:
      result.z = v->y;
      *(_QWORD *)&result.x = _mm_unpacklo_ps(
                               _mm_xor_ps((__m128)LODWORD(v->x), *(__m128 *)&stru_3E4970.x),
                               (__m128)LODWORD(v->z)).m128_u64[0];
      break;
    case RBX::NormalId::NORM_Z:
      *(_QWORD *)&result.x = *(_QWORD *)&v->x;
      result.z = v->z;
      break;
    case RBX::NormalId::NORM_X_NEG:
      result.z = v->x;
      *(_QWORD *)&result.x = _mm_unpacklo_ps(
                               _mm_xor_ps((__m128)LODWORD(v->z), *(__m128 *)&stru_3E4970.x),
                               (__m128)LODWORD(v->y)).m128_u64[0];
      break;
    case RBX::NormalId::NORM_Y_NEG:
      *(_QWORD *)&result.x = _mm_unpacklo_ps(
                               (__m128)LODWORD(v->x),
                               _mm_xor_ps((__m128)LODWORD(v->z), *(__m128 *)&stru_3E4970.x)).m128_u64[0];
      result.z = v->y;
      break;
    case RBX::NormalId::NORM_Z_NEG:
      *(_QWORD *)&result.x = _mm_unpacklo_ps(
                               _mm_xor_ps((__m128)LODWORD(v->x), *(__m128 *)&stru_3E4970.x),
                               (__m128)LODWORD(v->y)).m128_u64[0];
      result.z = -v->z;
      break;
    default:
      *(_QWORD *)&result.x = 1065353216;
      result.z = 0.0;
      break;
  }
  return result;
}


// Address: 0x1306d60 | Name: _ZN3RBX11objectToUvwERKN3G3D7Vector3ENS_8NormalIdE
RBX::Vector3 __fastcall RBX::objectToUvw(const RBX::Vector3 *v, RBX::NormalId faceId)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  switch ( faceId )
  {
    case RBX::NormalId::NORM_X:
      result.z = v->x;
      *(_QWORD *)&result.x = _mm_unpacklo_ps(
                               _mm_xor_ps((__m128)LODWORD(v->z), *(__m128 *)&stru_3E4970.x),
                               (__m128)LODWORD(v->y)).m128_u64[0];
      break;
    case RBX::NormalId::NORM_Y:
      result.z = v->y;
      *(_QWORD *)&result.x = _mm_unpacklo_ps(
                               _mm_xor_ps((__m128)LODWORD(v->x), *(__m128 *)&stru_3E4970.x),
                               (__m128)LODWORD(v->z)).m128_u64[0];
      break;
    case RBX::NormalId::NORM_Z:
      *(_QWORD *)&result.x = *(_QWORD *)&v->x;
      result.z = v->z;
      break;
    case RBX::NormalId::NORM_X_NEG:
      *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(v->z), (__m128)LODWORD(v->y)).m128_u64[0];
      result.z = -v->x;
      break;
    case RBX::NormalId::NORM_Y_NEG:
      *(_QWORD *)&result.x = _mm_unpacklo_ps((__m128)LODWORD(v->x), (__m128)LODWORD(v->z)).m128_u64[0];
      result.z = -v->y;
      break;
    case RBX::NormalId::NORM_Z_NEG:
      *(_QWORD *)&result.x = _mm_unpacklo_ps(
                               _mm_xor_ps((__m128)LODWORD(v->x), *(__m128 *)&stru_3E4970.x),
                               (__m128)LODWORD(v->y)).m128_u64[0];
      result.z = -v->z;
      break;
    default:
      *(_QWORD *)&result.x = 1065353216;
      result.z = 0.0;
      break;
  }
  return result;
}


// Address: 0x1306e10 | Name: _ZN3RBX17normalIdToVector3ENS_8NormalIdE
const RBX::Vector3 *__fastcall RBX::normalIdToVector3(RBX::NormalId normalId)
{
  const RBX::Vector3 *result; // rax

  if ( !(_BYTE)byte_2A150E8 && __cxa_guard_acquire(&byte_2A150E8) )
  {
    _mm_storel_ps((double *)&qword_2A15090[0].x, (__m128)0x3F800000u);
    dword_2A15098 = 0;
    qword_2A1509C = 0x3F80000000000000LL;
    dword_2A150A4 = 0;
    _mm_storel_ps((double *)&qword_2A150A8, (__m128)0LL);
    dword_2A150B0 = 1065353216;
    _mm_storel_ps((double *)&qword_2A150B4, (__m128)0xBF800000);
    dword_2A150BC = 0;
    qword_2A150C0 = 0xBF80000000000000LL;
    dword_2A150C8 = 0;
    _mm_storel_ps((double *)&qword_2A150CC, (__m128)0LL);
    dword_2A150D4 = -1082130432;
    _mm_storel_ps((double *)&qword_2A150D8, (__m128)0LL);
    dword_2A150E0 = 0;
    __cxa_guard_release(&byte_2A150E8);
  }
  result = (const RBX::Vector3 *)&qword_2A150D8;
  if ( normalId < RBX::NormalId::NORM_UNDEFINED )
    return &qword_2A15090[normalId];
  return result;
}


// Address: 0x1306f00 | Name: _ZN3RBX17normalIdToMatrix3ENS_8NormalIdE
const RBX::Matrix3 *__fastcall RBX::normalIdToMatrix3(RBX::NormalId normalId)
{
  float v1; // xmm8_4
  const RBX::Matrix3 *result; // rax

  if ( !(_BYTE)byte_2A151F0 && __cxa_guard_acquire(&byte_2A151F0) )
  {
    G3D::Matrix3::Matrix3((G3D::Matrix3 *)stru_2A150F0, 0.0, 1.0, 0.0, 1.0, 0.0, -1.0, -0.0, v1, -0.0);
    G3D::Matrix3::Matrix3((G3D::Matrix3 *)&stru_2A150F0[1], -0.0, -0.0, 0.0, 0.0, 1.0, 0.0, 1.0, v1, 0.0);
    G3D::Matrix3::Matrix3((G3D::Matrix3 *)&stru_2A150F0[2], 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, v1, 1.0);
    G3D::Matrix3::Matrix3((G3D::Matrix3 *)&stru_2A150F0[3], -0.0, -1.0, 0.0, 1.0, 0.0, 1.0, 0.0, v1, 0.0);
    G3D::Matrix3::Matrix3((G3D::Matrix3 *)&stru_2A150F0[4], 0.0, 0.0, -0.0, -0.0, -1.0, 0.0, 1.0, v1, 0.0);
    G3D::Matrix3::Matrix3((G3D::Matrix3 *)&stru_2A150F0[5], -0.0, -0.0, 0.0, 1.0, 0.0, -0.0, -0.0, v1, -1.0);
    stru_2A150F0[6].elt[2][2] = 1.0;
    *(_OWORD *)&stru_2A150F0[6].elt[1][1] = xmmword_58DFA0;
    *(_OWORD *)&stru_2A150F0[6].elt[0][0] = xmmword_58DF90;
    __cxa_guard_release(&byte_2A151F0);
  }
  result = &stru_2A150F0[6];
  if ( normalId < RBX::NormalId::NORM_UNDEFINED )
    return &stru_2A150F0[normalId];
  return result;
}


// Address: 0x13070f0 | Name: _ZN3RBX17Vector3ToNormalIdERKN3G3D7Vector3E
RBX::NormalId __fastcall RBX::Vector3ToNormalId(const RBX::Vector3 *v)
{
  RBX::NormalId result; // eax
  float y; // xmm1_4
  __m128 z_low; // xmm2
  __m128 v4; // rt1

  result = RBX::NormalId::NORM_X;
  if ( v->x != 1.0 )
  {
    y = v->y;
    result = RBX::NormalId::NORM_Y;
    if ( y != 1.0 )
    {
      z_low = (__m128)LODWORD(v->z);
      result = RBX::NormalId::NORM_Z;
      if ( z_low.m128_f32[0] != 1.0 )
      {
        result = RBX::NormalId::NORM_X_NEG;
        if ( v->x != -1.0 )
        {
          result = RBX::NormalId::NORM_Y_NEG;
          if ( y != -1.0 )
          {
            v4.m128_i32[0] = -1082130432;
            return 6 - (_mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss(z_low, v4)) & 1);
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x1307170 | Name: _ZN3RBX17Vector3ToNormalIdERKN3G3D7Vector3Ef
__int64 __fastcall RBX::Vector3ToNormalId(const RBX::Vector3 *v, float a2, float tolerance)
{
  __int64 result; // rax

  if ( a2 >= fabs(fabs(v->x) + -1.0) )
    return 3 * (unsigned int)(v->x <= 0.0);
  if ( a2 >= fabs(fabs(v->y) + -1.0) )
    return 3 * (unsigned int)(v->y <= 0.0) + 1;
  result = 6;
  if ( a2 >= fabs(fabs(v->z) + -1.0) )
    return 3 * (unsigned int)(v->z <= 0.0) + 2;
  return result;
}


// Address: 0x1307200 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_8NormalIdEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::NormalId>()
{
  if ( !(_BYTE)byte_2A0D998 && __cxa_guard_acquire(&byte_2A0D998) )
  {
    RBX::Reflection::EnumDesc<RBX::NormalId>::EnumDesc((RBX::Reflection::EnumDesc<RBX::NormalId> *)qword_2A0D8E0);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::NormalId>::~EnumDesc, qword_2A0D8E0, &dso_handle);
    __cxa_guard_release(&byte_2A0D998);
  }
  return (const RBX::Reflection::Type *)qword_2A0D8E0;
}


// Address: 0x1307270 | Name: _Z24_EnumRegistrar__NormalIdv
void __cdecl _EnumRegistrar__NormalId()
{
  if ( !(_BYTE)byte_2A0D998 )
  {
    if ( __cxa_guard_acquire(&byte_2A0D998) )
    {
      RBX::Reflection::EnumDesc<RBX::NormalId>::EnumDesc((RBX::Reflection::EnumDesc<RBX::NormalId> *)qword_2A0D8E0);
      __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::NormalId>::~EnumDesc, qword_2A0D8E0, &dso_handle);
      __cxa_guard_release(&byte_2A0D998);
    }
  }
}


// Address: 0x1307410 | Name: _GLOBAL__sub_I_NormalId.cpp
void __cdecl GLOBAL__sub_I_NormalId_cpp()
{
  qword_2A15070 = (__int64)boost::system::generic_category();
  qword_2A15078 = (__int64)boost::system::generic_category();
  qword_2A15080 = (__int64)boost::system::system_category();
  dword_2A151F8 = 0;
  if ( !(_BYTE)byte_2A0D998 && __cxa_guard_acquire(&byte_2A0D998) )
  {
    RBX::Reflection::EnumDesc<RBX::NormalId>::EnumDesc((RBX::Reflection::EnumDesc<RBX::NormalId> *)qword_2A0D8E0);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::NormalId>::~EnumDesc, qword_2A0D8E0, &dso_handle);
    __cxa_guard_release(&byte_2A0D998);
  }
  dword_2A151FC = 0;
  if ( !(_BYTE)byte_2A0D998 )
  {
    if ( __cxa_guard_acquire(&byte_2A0D998) )
    {
      RBX::Reflection::EnumDesc<RBX::NormalId>::EnumDesc((RBX::Reflection::EnumDesc<RBX::NormalId> *)qword_2A0D8E0);
      __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::NormalId>::~EnumDesc, qword_2A0D8E0, &dso_handle);
      __cxa_guard_release(&byte_2A0D998);
    }
  }
}


