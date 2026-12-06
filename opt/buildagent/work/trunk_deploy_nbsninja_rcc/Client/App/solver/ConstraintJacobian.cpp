// Address: 0x16e7c80 | Name: _ZNK3RBX6Solver22VirtualDisplacementPOD9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::VirtualDisplacementPOD::serialize(
        const RBX::Solver::VirtualDisplacementPOD *this,
        RBX::Solver::DebugSerializer *s)
{
  float v2; // ecx
  RBX::Solver::DebugSerializer *v3; // rax
  float v4; // edx
  RBX::Vector3 v5; // [rsp+0h] [rbp-28h] BYREF
  RBX::Vector3 v; // [rsp+10h] [rbp-18h] BYREF

  v2 = this->linV4.m128_f32[2];
  *(_QWORD *)&v.x = this->linV4.m128_u64[0];
  v.z = v2;
  v3 = RBX::Solver::DebugSerializer::operator&(s, &v);
  v4 = this->angV4.m128_f32[2];
  *(_QWORD *)&v5.x = this->angV4.m128_u64[0];
  v5.z = v4;
  RBX::Solver::DebugSerializer::operator&(v3, &v5);
}


// Address: 0x16e7cd0 | Name: _ZNK3RBX6Solver22ConstraintJacobianPair9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::ConstraintJacobianPair::serialize(
        const RBX::Solver::ConstraintJacobianPair *this,
        RBX::Solver::DebugSerializer *s)
{
  float z; // ecx
  RBX::Solver::DebugSerializer *v3; // rax
  float v4; // edx
  RBX::Solver::DebugSerializer *v5; // rax
  float v6; // edx
  RBX::Solver::DebugSerializer *v7; // rax
  float v8; // edx
  RBX::Vector3 v9; // [rsp+0h] [rbp-48h] BYREF
  RBX::Vector3 v10; // [rsp+10h] [rbp-38h] BYREF
  RBX::Vector3 v11; // [rsp+20h] [rbp-28h] BYREF
  RBX::Vector3 v; // [rsp+30h] [rbp-18h] BYREF

  z = this->a.lin.z;
  *(_QWORD *)&v.x = this->a.linV4.m128_u64[0];
  v.z = z;
  v3 = RBX::Solver::DebugSerializer::operator&(s, &v);
  v4 = this->a.ang.z;
  *(_QWORD *)&v11.x = this->a.angV4.m128_u64[0];
  v11.z = v4;
  v5 = RBX::Solver::DebugSerializer::operator&(v3, &v11);
  v6 = this->b.lin.z;
  *(_QWORD *)&v10.x = this->b.linV4.m128_u64[0];
  v10.z = v6;
  v7 = RBX::Solver::DebugSerializer::operator&(v5, &v10);
  v8 = this->b.ang.z;
  *(_QWORD *)&v9.x = this->b.angV4.m128_u64[0];
  v9.z = v8;
  RBX::Solver::DebugSerializer::operator&(v7, &v9);
}


// Address: 0x16e7d60 | Name: _ZNK3RBX6Solver17EffectiveMassPair9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::EffectiveMassPair::serialize(
        const RBX::Solver::EffectiveMassPair *this,
        RBX::Solver::DebugSerializer *s)
{
  __m128i si128; // xmm1
  int v3; // edx
  __int64 v4; // rax
  unsigned __int64 v5; // rbp
  int v6; // r15d
  int v7; // edx
  __int64 v8; // rax
  unsigned __int64 v9; // rbp
  int v10; // r15d
  int v11; // edx
  __int64 v12; // rax
  unsigned __int64 v13; // rbp
  int v14; // r15d
  __m128i v15; // xmm1
  int v16; // edx
  __int64 v17; // rax
  unsigned __int64 v18; // rbp
  int v19; // r15d
  int v20; // edx
  __int64 v21; // rax
  unsigned __int64 v22; // rbp
  int v23; // r15d
  int v24; // edx
  __int64 v25; // rax
  unsigned __int64 v26; // rbp
  int v27; // r15d
  __m128i v28; // xmm1
  int v29; // edx
  __int64 v30; // rax
  unsigned __int64 v31; // rbp
  int v32; // r15d
  int v33; // edx
  __int64 v34; // rax
  unsigned __int64 v35; // rbp
  int v36; // r15d
  int v37; // edx
  __int64 v38; // rax
  unsigned __int64 v39; // rbp
  int v40; // r15d
  __m128i v41; // xmm1
  int v42; // edx
  __int64 v43; // rax
  unsigned __int64 v44; // rbp
  int v45; // r14d
  int v46; // edx
  __int64 v47; // rax
  unsigned __int64 v48; // rbp
  int v49; // r14d
  int v50; // edx
  __int64 v51; // rax
  unsigned __int64 v52; // rbp
  int v53; // r14d
  __m128i v54[3]; // [rsp+0h] [rbp-38h] BYREF

  si128 = _mm_load_si128((const __m128i *)this);
  v3 = _mm_cvtsi128_si32(si128);
  v4 = *(_QWORD *)s;
  v5 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  v54[0] = si128;
  if ( v5 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v4 + v5 + 4;
  }
  else
  {
    v6 = v3;
    std::vector<char>::__append(s, 4u);
    v3 = v6;
    si128 = _mm_load_si128(v54);
    v4 = *(_QWORD *)s;
  }
  *(_BYTE *)(v4 + v5) = v3;
  *(_BYTE *)(*(_QWORD *)s + v5 + 1) = BYTE1(v3);
  *(_BYTE *)(*(_QWORD *)s + v5 + 2) = BYTE2(v3);
  *(_BYTE *)(*(_QWORD *)s + v5 + 3) = HIBYTE(v3);
  v7 = _mm_cvtsi128_si32(_mm_shuffle_epi32(si128, 229));
  v8 = *(_QWORD *)s;
  v9 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v9 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v8 + v9 + 4;
  }
  else
  {
    v10 = v7;
    std::vector<char>::__append(s, 4u);
    v7 = v10;
    si128 = _mm_load_si128(v54);
    v8 = *(_QWORD *)s;
  }
  *(_BYTE *)(v8 + v9) = v7;
  *(_BYTE *)(*(_QWORD *)s + v9 + 1) = BYTE1(v7);
  *(_BYTE *)(*(_QWORD *)s + v9 + 2) = BYTE2(v7);
  *(_BYTE *)(*(_QWORD *)s + v9 + 3) = HIBYTE(v7);
  v11 = _mm_cvtsi128_si32(_mm_shuffle_epi32(si128, 78));
  v12 = *(_QWORD *)s;
  v13 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v13 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v12 + v13 + 4;
  }
  else
  {
    v14 = v11;
    std::vector<char>::__append(s, 4u);
    v11 = v14;
    v12 = *(_QWORD *)s;
  }
  *(_BYTE *)(v12 + v13) = v11;
  *(_BYTE *)(*(_QWORD *)s + v13 + 1) = BYTE1(v11);
  *(_BYTE *)(*(_QWORD *)s + v13 + 2) = BYTE2(v11);
  *(_BYTE *)(*(_QWORD *)s + v13 + 3) = HIBYTE(v11);
  v15 = _mm_load_si128((const __m128i *)&this->a.ang);
  v16 = _mm_cvtsi128_si32(v15);
  v17 = *(_QWORD *)s;
  v18 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  v54[0] = v15;
  if ( v18 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v17 + v18 + 4;
  }
  else
  {
    v19 = v16;
    std::vector<char>::__append(s, 4u);
    v16 = v19;
    v15 = _mm_load_si128(v54);
    v17 = *(_QWORD *)s;
  }
  *(_BYTE *)(v17 + v18) = v16;
  *(_BYTE *)(*(_QWORD *)s + v18 + 1) = BYTE1(v16);
  *(_BYTE *)(*(_QWORD *)s + v18 + 2) = BYTE2(v16);
  *(_BYTE *)(*(_QWORD *)s + v18 + 3) = HIBYTE(v16);
  v20 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v15, 229));
  v21 = *(_QWORD *)s;
  v22 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v22 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v21 + v22 + 4;
  }
  else
  {
    v23 = v20;
    std::vector<char>::__append(s, 4u);
    v20 = v23;
    v15 = _mm_load_si128(v54);
    v21 = *(_QWORD *)s;
  }
  *(_BYTE *)(v21 + v22) = v20;
  *(_BYTE *)(*(_QWORD *)s + v22 + 1) = BYTE1(v20);
  *(_BYTE *)(*(_QWORD *)s + v22 + 2) = BYTE2(v20);
  *(_BYTE *)(*(_QWORD *)s + v22 + 3) = HIBYTE(v20);
  v24 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v15, 78));
  v25 = *(_QWORD *)s;
  v26 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v26 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v25 + v26 + 4;
  }
  else
  {
    v27 = v24;
    std::vector<char>::__append(s, 4u);
    v24 = v27;
    v25 = *(_QWORD *)s;
  }
  *(_BYTE *)(v25 + v26) = v24;
  *(_BYTE *)(*(_QWORD *)s + v26 + 1) = BYTE1(v24);
  *(_BYTE *)(*(_QWORD *)s + v26 + 2) = BYTE2(v24);
  *(_BYTE *)(*(_QWORD *)s + v26 + 3) = HIBYTE(v24);
  v28 = _mm_load_si128((const __m128i *)&this->b);
  v29 = _mm_cvtsi128_si32(v28);
  v30 = *(_QWORD *)s;
  v31 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  v54[0] = v28;
  if ( v31 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v30 + v31 + 4;
  }
  else
  {
    v32 = v29;
    std::vector<char>::__append(s, 4u);
    v29 = v32;
    v28 = _mm_load_si128(v54);
    v30 = *(_QWORD *)s;
  }
  *(_BYTE *)(v30 + v31) = v29;
  *(_BYTE *)(*(_QWORD *)s + v31 + 1) = BYTE1(v29);
  *(_BYTE *)(*(_QWORD *)s + v31 + 2) = BYTE2(v29);
  *(_BYTE *)(*(_QWORD *)s + v31 + 3) = HIBYTE(v29);
  v33 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v28, 229));
  v34 = *(_QWORD *)s;
  v35 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v35 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v34 + v35 + 4;
  }
  else
  {
    v36 = v33;
    std::vector<char>::__append(s, 4u);
    v33 = v36;
    v28 = _mm_load_si128(v54);
    v34 = *(_QWORD *)s;
  }
  *(_BYTE *)(v34 + v35) = v33;
  *(_BYTE *)(*(_QWORD *)s + v35 + 1) = BYTE1(v33);
  *(_BYTE *)(*(_QWORD *)s + v35 + 2) = BYTE2(v33);
  *(_BYTE *)(*(_QWORD *)s + v35 + 3) = HIBYTE(v33);
  v37 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v28, 78));
  v38 = *(_QWORD *)s;
  v39 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v39 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v38 + v39 + 4;
  }
  else
  {
    v40 = v37;
    std::vector<char>::__append(s, 4u);
    v37 = v40;
    v38 = *(_QWORD *)s;
  }
  *(_BYTE *)(v38 + v39) = v37;
  *(_BYTE *)(*(_QWORD *)s + v39 + 1) = BYTE1(v37);
  *(_BYTE *)(*(_QWORD *)s + v39 + 2) = BYTE2(v37);
  *(_BYTE *)(*(_QWORD *)s + v39 + 3) = HIBYTE(v37);
  v41 = _mm_load_si128((const __m128i *)&this->b.ang);
  v42 = _mm_cvtsi128_si32(v41);
  v43 = *(_QWORD *)s;
  v44 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  v54[0] = v41;
  if ( v44 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v43 + v44 + 4;
  }
  else
  {
    v45 = v42;
    std::vector<char>::__append(s, 4u);
    v42 = v45;
    v41 = _mm_load_si128(v54);
    v43 = *(_QWORD *)s;
  }
  *(_BYTE *)(v43 + v44) = v42;
  *(_BYTE *)(*(_QWORD *)s + v44 + 1) = BYTE1(v42);
  *(_BYTE *)(*(_QWORD *)s + v44 + 2) = BYTE2(v42);
  *(_BYTE *)(*(_QWORD *)s + v44 + 3) = HIBYTE(v42);
  v46 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v41, 229));
  v47 = *(_QWORD *)s;
  v48 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v48 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v47 + v48 + 4;
  }
  else
  {
    v49 = v46;
    std::vector<char>::__append(s, 4u);
    v46 = v49;
    v41 = _mm_load_si128(v54);
    v47 = *(_QWORD *)s;
  }
  *(_BYTE *)(v47 + v48) = v46;
  *(_BYTE *)(*(_QWORD *)s + v48 + 1) = BYTE1(v46);
  *(_BYTE *)(*(_QWORD *)s + v48 + 2) = BYTE2(v46);
  *(_BYTE *)(*(_QWORD *)s + v48 + 3) = HIBYTE(v46);
  v50 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v41, 78));
  v51 = *(_QWORD *)s;
  v52 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v52 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v51 + v52 + 4;
  }
  else
  {
    v53 = v50;
    std::vector<char>::__append(s, 4u);
    v50 = v53;
    v51 = *(_QWORD *)s;
  }
  *(_BYTE *)(v51 + v52) = v50;
  *(_BYTE *)(*(_QWORD *)s + v52 + 1) = BYTE1(v50);
  *(_BYTE *)(*(_QWORD *)s + v52 + 2) = BYTE2(v50);
  *(_BYTE *)(*(_QWORD *)s + v52 + 3) = HIBYTE(v50);
}


// Address: 0x16e8220 | Name: _GLOBAL__sub_I_ConstraintJacobian.cpp
void __cdecl GLOBAL__sub_I_ConstraintJacobian_cpp()
{
  qword_2A371C8 = (__int64)boost::system::generic_category();
  qword_2A371D0 = (__int64)boost::system::generic_category();
  qword_2A371D8 = (__int64)boost::system::system_category();
}


