// Address: 0x1d5a0e0 | Name: _ZN3RBX15AssemblyHistory10bufferSizeEv
size_t __cdecl RBX::AssemblyHistory::bufferSize()
{
  return 15;
}


// Address: 0x1d5a0f0 | Name: _ZN3RBX15AssemblyHistory10sampleSkipEv
size_t __cdecl RBX::AssemblyHistory::sampleSkip()
{
  return 8;
}


// Address: 0x1d5a100 | Name: _ZN3RBX15AssemblyHistory14sleepToleranceEv
float __cdecl RBX::AssemblyHistory::sleepTolerance()
{
  return 0.1;
}


// Address: 0x1d5a110 | Name: _ZN3RBX15AssemblyHistory21sleepToleranceSquaredEv
float __cdecl RBX::AssemblyHistory::sleepToleranceSquared()
{
  return 0.010000001;
}


// Address: 0x1d5a120 | Name: _ZN3RBX15AssemblyHistoryC2ERNS_8AssemblyE
void __fastcall RBX::AssemblyHistory::AssemblyHistory(RBX::AssemblyHistory *this, RBX::Assembly *a)
{
  RBX::Primitive *AssemblyPrimitive; // rax
  __m128 v3; // xmm0
  RBX::Quaternion v4; // [rsp+0h] [rbp-78h] BYREF
  std::__vector_base<RBX::PhysicsCoord>::value_type __x; // [rsp+10h] [rbp-68h] BYREF
  RBX::CoordinateFrame v6; // [rsp+30h] [rbp-48h] BYREF

  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
  RBX::Body::getBranchCofmCoordinateFrame(&v6, (RBX::Body *)((char *)AssemblyPrimitive + 152));
  RBX::Quaternion::Quaternion(&v4, &v6.rotation);
  if ( a->maxRadiusDirty )
    RBX::Assembly::computeAssemblyMaxRadius(a);
  v3 = _mm_shuffle_ps((__m128)LODWORD(a->maxRadiusCached), (__m128)LODWORD(a->maxRadiusCached), 224);
  __x.translation = v6.translation;
  __x.rotation = (RBX::Quaternion)_mm_movelh_ps(
                                    _mm_mul_ps((__m128)*(unsigned __int64 *)&v4.x, v3),
                                    _mm_mul_ps((__m128)*(unsigned __int64 *)&v4.z, v3));
  *(_QWORD *)this = 15;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  std::vector<RBX::PhysicsCoord>::__append((RBX::AssemblyHistory *)((char *)this + 16), 0xFu, &__x);
  *((_QWORD *)this + 5) = 0xF00000000LL;
  *((_DWORD *)this + 12) = 0;
}


// Address: 0x1d5a210 | Name: _ZN3RBX15AssemblyHistory23getAssemblyPhysicsCoordERNS_8AssemblyE
RBX::PhysicsCoord *__fastcall RBX::AssemblyHistory::getAssemblyPhysicsCoord(
        RBX::PhysicsCoord *__return_ptr retstr,
        RBX::AssemblyHistory *this,
        RBX::Assembly *a)
{
  RBX::Primitive *AssemblyPrimitive; // rax
  __m128 v5; // xmm0
  RBX::Quaternion v6; // xmm1
  RBX::Quaternion v8; // [rsp+0h] [rbp-58h] BYREF
  RBX::CoordinateFrame v9; // [rsp+10h] [rbp-48h] BYREF

  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
  RBX::Body::getBranchCofmCoordinateFrame(&v9, (RBX::Body *)((char *)AssemblyPrimitive + 152));
  RBX::Quaternion::Quaternion(&v8, &v9.rotation);
  if ( a->maxRadiusDirty )
    RBX::Assembly::computeAssemblyMaxRadius(a);
  v5 = _mm_shuffle_ps((__m128)LODWORD(a->maxRadiusCached), (__m128)LODWORD(a->maxRadiusCached), 224);
  v6 = (RBX::Quaternion)_mm_movelh_ps(
                          _mm_mul_ps((__m128)*(unsigned __int64 *)&v8.x, v5),
                          _mm_mul_ps((__m128)*(unsigned __int64 *)&v8.z, v5));
  retstr->translation = v9.translation;
  retstr->rotation = v6;
  return retstr;
}


// Address: 0x1d5a2a0 | Name: _ZN3RBX15AssemblyHistoryD2Ev
void __fastcall RBX::AssemblyHistory::~AssemblyHistory(RBX::AssemblyHistory *this)
{
  void *v2; // rdi

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    *((_QWORD *)this + 3) = v2;
    operator delete(v2);
  }
}


// Address: 0x1d5a2c0 | Name: _ZN3RBX15AssemblyHistory5clearERNS_8AssemblyE
void __fastcall RBX::AssemblyHistory::clear(RBX::AssemblyHistory *this, RBX::Assembly *a)
{
  RBX::Primitive *AssemblyPrimitive; // rax
  __m128 v3; // xmm0
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rdx
  __int128 v7; // xmm0
  __int64 v8; // rax
  unsigned __int64 v9; // rdx
  std::__vector_base<RBX::PhysicsCoord>::value_type v10; // [rsp+0h] [rbp-78h] BYREF
  RBX::Quaternion v11; // [rsp+20h] [rbp-58h] BYREF
  RBX::CoordinateFrame v12; // [rsp+30h] [rbp-48h] BYREF

  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
  RBX::Body::getBranchCofmCoordinateFrame(&v12, (RBX::Body *)((char *)AssemblyPrimitive + 152));
  RBX::Quaternion::Quaternion(&v11, &v12.rotation);
  if ( a->maxRadiusDirty )
    RBX::Assembly::computeAssemblyMaxRadius(a);
  v3 = _mm_shuffle_ps((__m128)LODWORD(a->maxRadiusCached), (__m128)LODWORD(a->maxRadiusCached), 224);
  v10.translation = v12.translation;
  v10.rotation = (RBX::Quaternion)_mm_movelh_ps(
                                    _mm_mul_ps((__m128)*(unsigned __int64 *)&v11.x, v3),
                                    _mm_mul_ps((__m128)*(unsigned __int64 *)&v11.z, v3));
  if ( *(_QWORD *)this )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = *((_QWORD *)this + 2);
      v7 = *(_OWORD *)&v10.translation.x;
      *(RBX::Quaternion *)(v6 + v4 + 12) = v10.rotation;
      *(_OWORD *)(v6 + v4) = v7;
      ++v5;
      v4 += 28;
    }
    while ( v5 < *(_QWORD *)this );
  }
  v8 = *((_QWORD *)this + 2);
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)this + 3) - v8) >> 2);
  if ( v9 > 0xE )
  {
    if ( *((_QWORD *)this + 3) - v8 != 420 )
      *((_QWORD *)this + 3) = v8 + 420;
  }
  else
  {
    std::vector<RBX::PhysicsCoord>::__append((RBX::AssemblyHistory *)((char *)this + 16), 15 - v9, &v10);
  }
  *(_QWORD *)this = 15;
  *((_QWORD *)this + 5) = 0xF00000000LL;
  *((_DWORD *)this + 12) = 0;
}


// Address: 0x1d5a3f0 | Name: _ZN3RBX15AssemblyHistory18sampleAndNotMovingERNS_8AssemblyE
bool __fastcall RBX::AssemblyHistory::sampleAndNotMoving(RBX::AssemblyHistory *this, RBX::Assembly *a)
{
  int v2; // eax
  int v3; // eax
  RBX::Primitive *AssemblyPrimitive; // rax
  __m128 v5; // xmm0
  __m128 v6; // xmm1
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v10; // [rsp+0h] [rbp-68h]
  RBX::Quaternion v11; // [rsp+10h] [rbp-58h] BYREF
  RBX::CoordinateFrame v12; // [rsp+20h] [rbp-48h] BYREF

  v2 = *((_DWORD *)this + 10) + 1;
  *((_DWORD *)this + 10) = v2;
  if ( v2 == 8 )
  {
    *((_DWORD *)this + 10) = 0;
    v3 = *((_DWORD *)this + 11) - 1;
    if ( v3 < 0 )
      v3 = 0;
    *((_DWORD *)this + 11) = v3;
    AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
    RBX::Body::getBranchCofmCoordinateFrame(&v12, (RBX::Body *)((char *)AssemblyPrimitive + 152));
    RBX::Quaternion::Quaternion(&v11, &v12.rotation);
    if ( a->maxRadiusDirty )
      RBX::Assembly::computeAssemblyMaxRadius(a);
    v5 = _mm_shuffle_ps((__m128)LODWORD(a->maxRadiusCached), (__m128)LODWORD(a->maxRadiusCached), 224);
    v6 = _mm_movelh_ps(
           _mm_mul_ps((__m128)*(unsigned __int64 *)&v11.x, v5),
           _mm_mul_ps((__m128)*(unsigned __int64 *)&v11.z, v5));
    v10 = *(_QWORD *)&v12.translation.x;
    v7 = *((_QWORD *)this + 2);
    v8 = 28LL * *((_QWORD *)this + 1);
    *(float *)(v7 + v8 + 8) = v12.translation.z;
    *(_QWORD *)(v7 + v8) = v10;
    *(__m128 *)(v7 + v8 + 12) = v6;
    *((_QWORD *)this + 1) = (unsigned __int64)(*((_QWORD *)this + 1) + 1LL) % *(_QWORD *)this;
    RBX::AssemblyHistory::updateMaxDeviationSquared(this);
    if ( *((_DWORD *)this + 11) )
      return 0;
  }
  else if ( *((_DWORD *)this + 11) )
  {
    return 0;
  }
  return *((float *)this + 12) < 0.010000001;
}


// Address: 0x1d5a6c0 | Name: _ZN3RBX15AssemblyHistory9notMovingEv
bool __fastcall RBX::AssemblyHistory::notMoving(RBX::AssemblyHistory *this)
{
  return !*((_DWORD *)this + 11) && *((float *)this + 12) < 0.010000001;
}


// Address: 0x1d5a6e0 | Name: _ZN3RBX15AssemblyHistory20preventNeighborSleepEv
bool __fastcall RBX::AssemblyHistory::preventNeighborSleep(RBX::AssemblyHistory *this)
{
  return *((float *)this + 12) > 0.020000001;
}


// Address: 0x1d5a6f0 | Name: _ZN3RBX15AssemblyHistory6wakeUpEv
void __fastcall RBX::AssemblyHistory::wakeUp(RBX::AssemblyHistory *this)
{
  *((_DWORD *)this + 11) = 15;
}


// Address: 0x1d5aa80 | Name: _GLOBAL__sub_I_AssemblyHistory.cpp
void __cdecl GLOBAL__sub_I_AssemblyHistory_cpp()
{
  qword_2AAE570 = (__int64)boost::system::generic_category();
  qword_2AAE578 = (__int64)boost::system::generic_category();
  qword_2AAE580 = (__int64)boost::system::system_category();
}


