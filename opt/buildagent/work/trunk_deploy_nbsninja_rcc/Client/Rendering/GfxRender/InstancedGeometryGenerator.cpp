// Address: 0x206b520 | Name: _ZN3RBX8Graphics9IGG_BlockEPNS0_11MeshManager8GeomDataERKNS0_8MeshDescE
void __fastcall RBX::Graphics::IGG_Block(
        RBX::Graphics::MeshManager::GeomData *geodata,
        const RBX::Graphics::MeshDesc *desc)
{
  int v2; // r14d
  unsigned __int64 v3; // r15
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  bool v6; // cf
  bool v7; // cc
  std::vector<char>::size_type v8; // rsi
  unsigned __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r10
  unsigned __int64 v12; // rdx
  __int64 v13; // rbp
  int v14; // r14d
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rdx
  float z; // eax
  __int64 v19; // r11
  __int64 v20; // rcx
  __int64 v21; // r13
  __int64 v22; // rdi
  float v23; // esi
  __int64 v24; // rdi
  __int64 v25; // rbp
  __int64 v26; // rcx
  __int64 v27; // r10
  int v28; // eax
  __int64 v29; // rsi
  unsigned __int64 v30; // rdi
  __int64 v31; // rdx
  unsigned __int8 v32; // cl
  int v33; // eax
  int v34; // r15d
  int v35; // ebp
  __int64 v36; // r11
  __int64 v37; // rcx
  int v38; // ebp
  int v39; // r12d
  float v40; // r8d
  __int64 v41; // r14
  __int64 v42; // rbp
  float v43; // eax
  __int64 v44; // r11
  __int64 v45; // rdx
  float v46; // r13d
  __int64 v47; // rdx
  __int64 v48; // [rsp+0h] [rbp-68h]
  uint8_t v49; // [rsp+Ch] [rbp-5Ch]
  int v50; // [rsp+10h] [rbp-58h]
  float v51; // [rsp+14h] [rbp-54h]
  int v53; // [rsp+20h] [rbp-48h]
  __int64 v54; // [rsp+28h] [rbp-40h]
  __int64 v55; // [rsp+30h] [rbp-38h]

  v2 = *((_DWORD *)desc + 8);
  v3 = 3 * (10 * (unsigned int)(v2 == 6) + 2);
  v4 = *((_QWORD *)geodata + 1) - *(_QWORD *)geodata;
  v5 = 40LL * (20 * (unsigned int)(v2 == 6) + 4);
  v6 = v5 < v4;
  v7 = v5 <= v4;
  v8 = v5 - v4;
  if ( v7 )
  {
    if ( v6 )
      *((_QWORD *)geodata + 1) = 40LL * (20 * (unsigned int)(v2 == 6) + 4) + *(_QWORD *)geodata;
  }
  else
  {
    std::vector<char>::__append(geodata, v8);
  }
  v48 = *((_QWORD *)geodata + 6);
  v9 = (*((_QWORD *)geodata + 7) - v48) >> 1;
  if ( v9 >= v3 )
  {
    if ( v9 > v3 )
      *((_QWORD *)geodata + 7) = v48 + 2 * v3;
  }
  else
  {
    std::vector<unsigned short>::__append((RBX::Graphics::MeshManager::GeomData *)((char *)geodata + 48), v3 - v9);
    v48 = *((_QWORD *)geodata + 6);
  }
  *((_QWORD *)geodata + 9) = 0x2800000001LL;
  v10 = *(_QWORD *)geodata;
  v11 = *((_QWORD *)geodata + 3);
  v12 = *((_QWORD *)geodata + 4) - v11;
  if ( 24 * (unsigned __int64)(20 * (unsigned int)(v2 == 6) + 4) <= v12 )
  {
    if ( 24 * (unsigned __int64)(20 * (unsigned int)(v2 == 6) + 4) < v12 )
      *((_QWORD *)geodata + 4) = v11 + 24LL * (20 * (unsigned int)(v2 == 6) + 4);
    if ( v2 == 6 )
      goto LABEL_16;
LABEL_15:
    v13 = *((int *)desc + 8);
    v14 = byte_58C774[v13];
    v15 = v13;
    v13 *= 16;
    v16 = *(unsigned int *)((char *)&dword_58C390[0][1] + v13);
    v17 = 3LL * *(unsigned int *)((char *)dword_58C390[0] + v13);
    z = stru_58C2E0[*(unsigned int *)((char *)dword_58C390[0] + v13)].z;
    *(float *)(v10 + 8) = z;
    v19 = *(_QWORD *)(&stru_58C2E0[0].x + v17);
    *(_QWORD *)v10 = v19;
    LODWORD(v17) = ((unsigned __int8)(int)(float)((float)(127.0 * stru_58C340[v15].z) + 127.5) << 16)
                 | ((unsigned __int8)(int)(float)((float)(stru_58C340[v15].y * 127.0) + 127.5) << 8)
                 | (v14 << 24)
                 | (unsigned __int8)(int)(float)((float)(stru_58C340[v15].x * 127.0) + 127.5);
    *(_DWORD *)(v10 + 12) = v17;
    *(__m128i *)(v10 + 16) = _mm_cvtsi32_si128(0x3F800000u);
    *(_QWORD *)(v10 + 32) = -4269834369LL;
    v20 = v16;
    *(float *)&v16 = stru_58C2E0[v16].z;
    *(_DWORD *)(v10 + 48) = v16;
    v21 = *(_QWORD *)&stru_58C2E0[v20].x;
    *(_QWORD *)(v10 + 40) = v21;
    *(_DWORD *)(v10 + 52) = v17;
    *(_OWORD *)(v10 + 56) = 0;
    *(_QWORD *)(v10 + 72) = -4269834369LL;
    v22 = *(unsigned int *)((char *)&dword_58C390[0][2] + v13);
    v23 = stru_58C2E0[*(unsigned int *)((char *)&dword_58C390[0][2] + v13)].z;
    *(float *)(v10 + 88) = v23;
    v24 = *(_QWORD *)&stru_58C2E0[v22].x;
    *(_QWORD *)(v10 + 80) = v24;
    *(_DWORD *)(v10 + 92) = v17;
    *(_OWORD *)(v10 + 96) = *(_OWORD *)&stru_3E5440.x;
    *(_QWORD *)(v10 + 112) = -4269834369LL;
    v25 = 3LL * *(unsigned int *)((char *)&dword_58C390[0][3] + v13);
    v26 = *(_QWORD *)(&stru_58C2E0[0].x + v25);
    *(_QWORD *)(v10 + 120) = v26;
    LODWORD(v25) = *((_DWORD *)&stru_58C2E0[0].z + v25);
    *(_DWORD *)(v10 + 128) = v25;
    *(_DWORD *)(v10 + 132) = v17;
    *(_OWORD *)(v10 + 136) = *(_OWORD *)&up.x;
    *(_QWORD *)(v10 + 152) = -4269834369LL;
    *(float *)(v11 + 8) = z;
    *(_QWORD *)v11 = v19;
    *(_QWORD *)(v11 + 16) = 1065353216;
    *(_BYTE *)(v11 + 12) = v14;
    *(_WORD *)(v11 + 13) = 0;
    *(_BYTE *)(v11 + 15) = -1;
    *(_DWORD *)(v11 + 32) = v16;
    *(_QWORD *)(v11 + 24) = v21;
    *(_QWORD *)(v11 + 40) = 0;
    *(_BYTE *)(v11 + 36) = v14;
    *(_WORD *)(v11 + 37) = 0;
    *(_BYTE *)(v11 + 39) = -1;
    *(float *)(v11 + 56) = v23;
    *(_QWORD *)(v11 + 48) = v24;
    *(_QWORD *)(v11 + 64) = 0x3F8000003F800000LL;
    *(_BYTE *)(v11 + 60) = v14;
    *(_WORD *)(v11 + 61) = 0;
    *(_BYTE *)(v11 + 63) = -1;
    *(_DWORD *)(v11 + 80) = v25;
    *(_QWORD *)(v11 + 72) = v26;
    *(_DWORD *)(v11 + 88) = 0;
    *(_DWORD *)(v11 + 92) = 1065353216;
    *(_WORD *)(v11 + 84) = (unsigned __int8)v14;
    *(_BYTE *)(v11 + 86) = 0;
    *(_BYTE *)(v11 + 87) = -1;
    *(_QWORD *)v48 = 0x2000200010000LL;
    *(_DWORD *)(v48 + 8) = 196609;
    return;
  }
  std::vector<char>::__append(
    (RBX::Graphics::MeshManager::GeomData *)((char *)geodata + 24),
    24LL * (20 * (unsigned int)(v2 == 6) + 4) - v12);
  v11 = *((_QWORD *)geodata + 3);
  if ( v2 != 6 )
    goto LABEL_15;
LABEL_16:
  v27 = v11 + 88;
  v28 = 0;
  v29 = 12;
  v30 = 0;
  v31 = 0;
  do
  {
    v53 = v28;
    v32 = *((_BYTE *)desc + v31 + 68) - 1;
    v33 = 0x1000000;
    v34 = 0;
    v35 = 0;
    if ( v32 <= 4u )
    {
      v33 = dword_58C940[(char)v32];
      v35 = 1040187392;
      v34 = 1056964608;
    }
    v50 = v35;
    v36 = *(unsigned int *)((char *)stru_58C680 + v29 - 8);
    v37 = 3LL * *(unsigned int *)((char *)stru_58C680 + v29 - 12);
    v38 = byte_58C774[v31];
    v49 = byte_58C774[v31];
    v51 = stru_58C2E0[*(unsigned int *)((char *)stru_58C680 + v29 - 12)].z;
    *(float *)(v10 + 8 * v29 - 88) = v51;
    v54 = *(_QWORD *)(&stru_58C2E0[0].x + v37);
    *(_QWORD *)(v10 + 8 * v29 - 96) = v54;
    v55 = v31;
    v39 = ((unsigned __int8)(int)(float)((float)(stru_58C340[v30 / 0xC].z * 127.0) + 127.5) << 16)
        | ((unsigned __int8)(int)(float)((float)(stru_58C340[v30 / 0xC].y * 127.0) + 127.5) << 8)
        | (v38 << 24)
        | (unsigned __int8)(int)(float)((float)(stru_58C340[v30 / 0xC].x * 127.0) + 127.5);
    *(_DWORD *)(v10 + 8 * v29 - 84) = v39;
    *(_QWORD *)(v10 + 8 * v29 - 80) = 1065353216;
    *(_DWORD *)(v10 + 8 * v29 - 72) = v34;
    *(_DWORD *)(v10 + 8 * v29 - 68) = 0;
    *(_DWORD *)(v10 + 8 * v29 - 60) = -1;
    LODWORD(v37) = ((unsigned __int8)(int)(float)((float)(stru_58C720[v30 / 0xC].z * 127.0) + 127.5) << 16)
                 | ((unsigned __int8)(int)(float)((float)(stru_58C720[v30 / 0xC].y * 127.0) + 127.5) << 8)
                 | v33
                 | (unsigned __int8)(int)(float)((float)(stru_58C720[v30 / 0xC].x * 127.0) + 127.5);
    *(_DWORD *)(v10 + 8 * v29 - 64) = v37;
    v40 = stru_58C2E0[v36].z;
    *(float *)(v10 + 8 * v29 - 48) = v40;
    v41 = *(_QWORD *)&stru_58C2E0[v36].x;
    *(_QWORD *)(v10 + 8 * v29 - 56) = v41;
    *(_DWORD *)(v10 + 8 * v29 - 44) = v39;
    *(_OWORD *)(v10 + 8 * v29 - 40) = 0;
    *(_DWORD *)(v10 + 8 * v29 - 20) = -1;
    *(_DWORD *)(v10 + 8 * v29 - 24) = v37;
    v42 = *(unsigned int *)((char *)stru_58C680 + v29 - 4);
    v43 = stru_58C2E0[*(unsigned int *)((char *)stru_58C680 + v29 - 4)].z;
    *(float *)(v10 + 8 * v29 - 8) = v43;
    v44 = *(_QWORD *)&stru_58C2E0[v42].x;
    *(_QWORD *)(v10 + 8 * v29 - 16) = v44;
    *(_DWORD *)(v10 + 8 * v29 - 4) = v39;
    *(_QWORD *)(v10 + 8 * v29) = 0x3F8000003F800000LL;
    *(_DWORD *)(v10 + 8 * v29 + 8) = v34;
    *(_DWORD *)(v10 + 8 * v29 + 12) = v50;
    *(_DWORD *)(v10 + 8 * v29 + 20) = -1;
    *(_DWORD *)(v10 + 8 * v29 + 16) = v37;
    v45 = *(unsigned int *)((char *)&stru_58C680[0].start0 + v29);
    v46 = stru_58C2E0[*(unsigned int *)((char *)&stru_58C680[0].start0 + v29)].z;
    *(float *)(v10 + 8 * v29 + 32) = v46;
    v47 = *(_QWORD *)&stru_58C2E0[v45].x;
    *(_QWORD *)(v10 + 8 * v29 + 24) = v47;
    *(_DWORD *)(v10 + 8 * v29 + 36) = v39;
    *(_QWORD *)(v10 + 8 * v29 + 40) = 0x3F80000000000000LL;
    *(_DWORD *)(v10 + 8 * v29 + 48) = 0;
    *(_DWORD *)(v10 + 8 * v29 + 52) = v50;
    *(_DWORD *)(v10 + 8 * v29 + 60) = -1;
    *(_DWORD *)(v10 + 8 * v29 + 56) = v37;
    *(float *)(v27 + 8 * v30 - 80) = v51;
    *(_QWORD *)(v27 + 8 * v30 - 88) = v54;
    *(_QWORD *)(v27 + 8 * v30 - 72) = 1065353216;
    *(_BYTE *)(v27 + 8 * v30 - 76) = v49;
    *(_WORD *)(v27 + 8 * v30 - 75) = 0;
    *(_BYTE *)(v27 + 8 * v30 - 73) = -1;
    *(float *)(v27 + 8 * v30 - 56) = v40;
    *(_QWORD *)(v27 + 8 * v30 - 64) = v41;
    *(_QWORD *)(v27 + 8 * v30 - 48) = 0;
    *(_BYTE *)(v27 + 8 * v30 - 52) = v49;
    *(_WORD *)(v27 + 8 * v30 - 51) = 0;
    *(_BYTE *)(v27 + 8 * v30 - 49) = -1;
    *(float *)(v27 + 8 * v30 - 32) = v43;
    *(_QWORD *)(v27 + 8 * v30 - 40) = v44;
    *(_QWORD *)(v27 + 8 * v30 - 24) = 0x3F8000003F800000LL;
    *(_BYTE *)(v27 + 8 * v30 - 28) = v49;
    *(_WORD *)(v27 + 8 * v30 - 27) = 0;
    *(_BYTE *)(v27 + 8 * v30 - 25) = -1;
    *(float *)(v27 + 8 * v30 - 8) = v46;
    *(_QWORD *)(v27 + 8 * v30 - 16) = v47;
    *(_QWORD *)(v27 + 8 * v30) = 0x3F80000000000000LL;
    *(_BYTE *)(v27 + 8 * v30 - 4) = v49;
    *(_WORD *)(v27 + 8 * v30 - 3) = 0;
    *(_BYTE *)(v27 + 8 * v30 - 1) = -1;
    *(_WORD *)(v48 + v30) = v53;
    *(_WORD *)(v48 + v30 + 2) = v53 + 1;
    *(_WORD *)(v48 + v30 + 4) = v53 + 2;
    *(_WORD *)(v48 + v30 + 6) = v53 + 2;
    *(_WORD *)(v48 + v30 + 8) = v53 + 1;
    *(_WORD *)(v48 + v30 + 10) = v53 + 3;
    v30 += 12LL;
    v29 += 20;
    v28 = v53 + 4;
    v31 = v55 + 1;
  }
  while ( v30 != 72 );
}


// Address: 0x206bb90 | Name: _ZN3RBX8Graphics12IGG_CylinderEPNS0_11MeshManager8GeomDataERKNS0_8MeshDescE
void __fastcall RBX::Graphics::IGG_Cylinder(
        RBX::Graphics::MeshManager::GeomData *q,
        const RBX::Graphics::MeshDesc *desc)
{
  int v3; // edi
  __int64 v4; // rbp
  int v5; // eax
  int v6; // eax
  unsigned __int8 v7; // cf
  int v8; // ecx
  bool v9; // zf
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // r13
  unsigned __int64 v13; // r14
  __int64 v14; // r13
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  __int64 v18; // r14
  __int64 v19; // r12
  unsigned __int64 v20; // rcx
  std::vector<char> *v21; // rbx
  int v22; // r8d
  __int64 v23; // r9
  __int64 v24; // r15
  __int64 v25; // r10
  unsigned int v26; // eax
  int v27; // ecx
  __int64 start0; // rcx
  __m128i v29; // xmm7
  float x; // xmm14_4
  __m128 v31; // xmm15
  unsigned __int8 v32; // dl
  int v33; // eax
  float v34; // xmm11_4
  __m128i v35; // xmm12
  float v36; // xmm14_4
  __m128 v37; // xmm15
  __int32 v38; // r10d
  int v39; // r11d
  unsigned int v40; // eax
  int v41; // r13d
  int v42; // r9d
  float v43; // xmm13_4
  int v44; // ebx
  __m128i v45; // xmm5
  float v46; // xmm6_4
  __m128i v47; // xmm3
  __m128 v48; // xmm1
  float v49; // xmm7_4
  unsigned __int64 v50; // rdx
  float v51; // xmm3_4
  __m128 v52; // xmm7
  unsigned int v53; // ecx
  __m128 v54; // xmm10
  __m128 v55; // xmm4
  float v56; // xmm3_4
  float v57; // xmm8_4
  __m128 v58; // xmm7
  __m128 v59; // xmm9
  __m128i v60; // xmm0
  int v61; // ebp
  int v62; // r15d
  __int64 v63; // rdx
  __int64 v64; // rax
  __m128 v65; // xmm1
  __m128i v66; // xmm0
  int v67; // r10d
  __int64 v68; // rax
  __int64 v69; // rsi
  int v70; // r15d
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // rax
  _BOOL8 v76; // rdx
  __m128 v77; // xmm0
  __m128i v78; // xmm9
  float z; // xmm5_4
  unsigned __int64 v80; // rax
  float v81; // xmm1_4
  __m128 v82; // xmm3
  __m128 v83; // xmm4
  float v84; // xmm6_4
  __m128 v85; // xmm4
  float v86; // xmm2_4
  __m128 v87; // xmm3
  __m128 v88; // xmm4
  __m128i v89; // xmm8
  float v90; // xmm7_4
  __int32 v91; // ebx
  int v92; // ebp
  int v93; // r11d
  int v94; // eax
  const RBX::Vector3 *v95; // rcx
  float v96; // xmm3_4
  float v97; // xmm5_4
  float v98; // xmm6_4
  __int64 v99; // rsi
  __int64 v100; // rax
  int v101; // r13d
  unsigned __int64 *v102; // rbx
  int v103; // ecx
  int v104; // eax
  __int64 v105; // rdx
  __m128i v106; // xmm2
  float v107; // xmm0_4
  __m128 v108; // xmm3
  __m128 v109; // xmm1
  int i; // ebp
  float v111; // xmm0_4
  G3D::Vector2 v112; // rax
  __m128 v113; // xmm1
  unsigned int v114; // r15d
  __m128 v115; // xmm2
  __m128 v116; // xmm0
  __m128 v117; // xmm0
  __m128 v118; // xmm1
  __m128 v119; // xmm2
  __m128 v120; // xmm5
  float v121; // xmm4_4
  __m128 v122; // xmm1
  double *v123; // rsi
  __m128 v124; // xmm3
  int v125; // edx
  int v126; // esi
  __int64 v127; // rax
  int v128; // r10d
  int v129; // eax
  int v130; // r15d
  int v131; // ecx
  int v132; // edx
  __int64 v133; // rbx
  bool v134; // [rsp+7h] [rbp-131h]
  unsigned int v135; // [rsp+Ch] [rbp-12Ch]
  float v136; // [rsp+Ch] [rbp-12Ch]
  G3D::Vector2 v137; // [rsp+10h] [rbp-128h] BYREF
  __int64 v138; // [rsp+18h] [rbp-120h]
  __m128 v139; // [rsp+20h] [rbp-118h]
  __int64 v140; // [rsp+30h] [rbp-108h]
  int v141; // [rsp+38h] [rbp-100h]
  int v142; // [rsp+3Ch] [rbp-FCh]
  __m128 v143; // [rsp+40h] [rbp-F8h]
  _BOOL8 v144; // [rsp+50h] [rbp-E8h]
  __int64 v145; // [rsp+58h] [rbp-E0h]
  const RBX::Graphics::MeshDesc *v146; // [rsp+60h] [rbp-D8h]
  __int64 v147; // [rsp+68h] [rbp-D0h]
  __int64 v148; // [rsp+70h] [rbp-C8h]
  _BOOL8 v149; // [rsp+78h] [rbp-C0h]
  __m128 v150; // [rsp+80h] [rbp-B8h]
  __m128 v151; // [rsp+90h] [rbp-A8h]
  __m128 v152; // [rsp+A0h] [rbp-98h]
  __m128i v153; // [rsp+B0h] [rbp-88h]
  __m128i v154; // [rsp+C0h] [rbp-78h]
  __int64 v155; // [rsp+D8h] [rbp-60h]
  __int128 v156; // [rsp+E0h] [rbp-58h]

  v3 = *(_DWORD *)desc;
  v146 = desc;
  v4 = *((int *)desc + 8);
  if ( v4 == 6 )
  {
    v12 = 114;
    v10 = 144;
    v11 = 144;
  }
  else
  {
    v5 = *((_DWORD *)desc + 8);
    if ( v3 == 5 )
    {
      v5 = *((_DWORD *)desc + 8);
      if ( (unsigned int)v4 <= 4 )
      {
        v6 = 27;
        v7 = _bittest(&v6, v4);
        v5 = *((_DWORD *)desc + 8);
        if ( v7 )
          v5 = dword_58B060[v4];
      }
    }
    v8 = 3 * (v5 / 3);
    v9 = v5 == v8;
    v10 = 72;
    if ( v5 != v8 )
      v10 = 0;
    v11 = 36;
    if ( v9 )
      v11 = 0;
    v12 = 14;
    if ( v9 )
      v12 = 29;
  }
  v13 = v11 + v10;
  v14 = 8 * v12;
  v15 = *((_QWORD *)q + 1) - *(_QWORD *)q;
  if ( 5 * v14 <= v15 )
  {
    if ( 5 * v14 < v15 )
      *((_QWORD *)q + 1) = 5 * v14 + *(_QWORD *)q;
  }
  else
  {
    std::vector<char>::__append(q, 5 * v14 - v15);
  }
  v16 = *((_QWORD *)q + 7);
  v138 = *((_QWORD *)q + 6);
  v17 = (v16 - v138) >> 1;
  if ( v13 <= v17 )
  {
    if ( v13 < v17 )
      *((_QWORD *)q + 7) = v138 + 2 * v13;
  }
  else
  {
    std::vector<unsigned short>::__append((RBX::Graphics::MeshManager::GeomData *)((char *)q + 48), v13 - v17);
    v138 = *((_QWORD *)q + 6);
  }
  *((_QWORD *)q + 9) = 0x2800000001LL;
  v18 = *(_QWORD *)q;
  v19 = *((_QWORD *)q + 3);
  v20 = *((_QWORD *)q + 4) - v19;
  if ( 3 * v14 <= v20 )
  {
    v22 = v3;
    if ( 3 * v14 < v20 )
      *((_QWORD *)q + 4) = v19 + 3 * v14;
  }
  else
  {
    v21 = (RBX::Graphics::MeshManager::GeomData *)((char *)q + 24);
    std::vector<char>::__append(v21, 3 * v14 - v20);
    v19 = *(_QWORD *)v21;
    v22 = v3;
  }
  v144 = v22 == 5;
  v134 = v144 && (_DWORD)v4 != 6;
  v23 = 0;
  v156 = 0x3F0000003F000000uLL;
  v24 = 0;
  v25 = 0;
  v145 = v4;
  do
  {
    if ( (_DWORD)v4 == 6 )
      goto LABEL_33;
    v26 = *((_DWORD *)v146 + 8);
    if ( v22 == 5 && v26 <= 4 )
    {
      v27 = 27;
      if ( _bittest(&v27, v26) )
        v26 = dword_58B060[v26];
    }
    if ( v23 == v26 )
    {
LABEL_33:
      v140 = v23;
      v148 = v24;
      v147 = v25;
      if ( (_BYTE)v23 != 3 * ((unsigned __int8)v23 / 3u) )
      {
        start0 = stru_58C680[v23].start0;
        v29 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&stru_58C580[stru_58C680[v23].start0].y), 212);
        v139.m128_f32[0] = stru_58C5E0[v23].x * 0.16666667;
        v143 = _mm_mul_ps((__m128)*(unsigned __int64 *)&stru_58C5E0[v23].y, (__m128)xmmword_3E97C0);
        x = stru_58C630[v23].x;
        v31 = (__m128)*(unsigned __int64 *)&stru_58C630[v23].y;
        v32 = *((_BYTE *)v146 + v23 + 68) - 1;
        v151.m128_i32[0] = 0;
        v33 = 0x1000000;
        v34 = 0.0;
        if ( v32 <= 4u )
        {
          v33 = dword_58C940[(char)v32];
          v34 = 0.5;
        }
        v35 = _mm_cvtsi32_si128(LODWORD(stru_58C580[start0].x));
        v150 = (__m128)_mm_shuffle_epi32(v29, 232);
        v139.m128_f32[0] = v139.m128_f32[0] + v139.m128_f32[0];
        v143 = _mm_add_ps(v143, v143);
        v36 = x + x;
        v37 = _mm_add_ps(v31, v31);
        v153.m128i_i32[0] = byte_58C480[v144][v23];
        v38 = v153.m128i_i32[0] << 24;
        v39 = ((unsigned __int8)(int)(float)((float)(stru_58C3F0[v144][v23].z * 127.0) + 127.5) << 16)
            | ((unsigned __int8)(int)(float)((float)(stru_58C3F0[v144][v23].y * 127.0) + 127.5) << 8)
            | v33
            | (unsigned __int8)(int)(float)((float)(stru_58C3F0[v144][v23].x * 127.0) + 127.5);
        v40 = 0;
        v41 = v24;
        v42 = 0;
        v43 = 0.0;
        while ( 1 )
        {
          v135 = v40;
          v44 = 0;
          v45 = _mm_cvtsi32_si128(0x3F800000u);
          v46 = v34;
          v152.m128_i32[0] = _mm_cvtsi128_si32(v35);
          v154 = v29;
          v47 = v29;
          do
          {
            v48 = (__m128)_mm_shuffle_epi32(v47, 232);
            LODWORD(v49) = _mm_shuffle_epi32((__m128i)v48, 229).m128i_u32[0];
            if ( v48.m128_f32[0] == 0.0 && v49 == 0.0 )
            {
              v50 = (_mm_shuffle_epi32(v47, 78).m128i_u64[0] << 32) | (unsigned int)_mm_cvtsi128_si32(v47);
            }
            else
            {
              v51 = fsqrt((float)(v49 * v49) + (float)(v48.m128_f32[0] * v48.m128_f32[0]));
              v52 = (__m128)0x3F800000u;
              v52.m128_f32[0] = 1.0 / v51;
              v50 = _mm_mul_ps(_mm_shuffle_ps(v52, v52, 224), v48).m128_u64[0];
            }
            v53 = v44 + v41;
            v54 = (__m128)_mm_cvtsi32_si128(v50);
            v55 = _mm_mul_ps((__m128)_mm_unpacklo_epi32(v35, (__m128i)v54), *(__m128 *)&stru_3EB1B0.x);
            v56 = *((float *)&v50 + 1);
            v57 = *((float *)&v50 + 1) * 0.5;
            if ( v22 == 5 )
            {
              v58 = _mm_shuffle_ps(v55, v55, 229);
              v55 = _mm_shuffle_ps(
                      _mm_shuffle_ps(_mm_xor_ps(_mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0), v55), v58, 0),
                      v58,
                      226);
              v59 = (__m128)xmmword_3E99E0;
              v59.m128_f32[0] = v54.m128_f32[0];
              if ( v134 )
              {
                v60 = (__m128i)0x3F800000u;
                *(float *)v60.m128i_i32 = 1.0 - *(float *)v45.m128i_i32;
                v61 = _mm_cvtsi128_si32(v60);
                v62 = v42;
                goto LABEL_48;
              }
              v62 = _mm_cvtsi128_si32(v45);
            }
            else
            {
              v62 = _mm_cvtsi128_si32(v45);
              v59 = _mm_shuffle_ps(_mm_shuffle_ps(v54, (__m128)0LL, 0), (__m128)0LL, 226);
            }
            v61 = v42;
LABEL_48:
            v63 = 5LL * v53;
            _mm_storel_ps((double *)(v18 + 40LL * v53), v55);
            *(float *)(v18 + 8 * v63 + 8) = v57;
            *(_DWORD *)(v18 + 8 * v63 + 12) = v38
                                            | ((unsigned __int8)(int)(float)((float)(_mm_shuffle_ps(v59, v59, 229).m128_f32[0]
                                                                                   * 127.0)
                                                                           + 127.5) << 8)
                                            | ((unsigned __int8)(int)(float)((float)(v56 * 127.0) + 127.5) << 16)
                                            | (unsigned __int8)(int)(float)((float)(v59.m128_f32[0] * 127.0) + 127.5);
            *(_DWORD *)(v18 + 8 * v63 + 16) = v62;
            *(_DWORD *)(v18 + 8 * v63 + 20) = v61;
            *(float *)(v18 + 8 * v63 + 24) = v46;
            *(float *)(v18 + 8 * v63 + 28) = v43;
            *(_DWORD *)(v18 + 8 * v63 + 36) = -1;
            *(_DWORD *)(v18 + 8 * v63 + 32) = v39;
            v64 = 3LL * v53;
            _mm_storel_ps((double *)(v19 + 24LL * v53), v55);
            *(float *)(v19 + 8 * v64 + 8) = v57;
            *(_DWORD *)(v19 + 8 * v64 + 16) = v62;
            *(_DWORD *)(v19 + 8 * v64 + 20) = v61;
            *(_BYTE *)(v19 + 8 * v64 + 12) = v153.m128i_i8[0];
            *(_WORD *)(v19 + 8 * v64 + 13) = 0;
            *(_BYTE *)(v19 + 8 * v64 + 15) = -1;
            *(float *)v35.m128i_i32 = *(float *)v35.m128i_i32 + v36;
            v65 = _mm_add_ps(v48, v37);
            v46 = v46 - v34;
            *(float *)v45.m128i_i32 = *(float *)v45.m128i_i32 + -1.0;
            ++v44;
            v47 = (__m128i)_mm_shuffle_ps(v65, v65, 212);
            v22 = v3;
          }
          while ( v44 != 2 );
          if ( v135 >= 6 )
          {
            v29 = v154;
            v35 = (__m128i)v152.m128_u32[0];
          }
          else
          {
            v35 = (__m128i)v152.m128_u32[0];
            *(float *)v35.m128i_i32 = v152.m128_f32[0] + v139.m128_f32[0];
            v150 = _mm_add_ps(v150, v143);
            v29 = (__m128i)_mm_shuffle_ps(v150, v150, 212);
            v66 = (__m128i)v151.m128_u32[0];
            v151.m128_f32[0] = v151.m128_f32[0] + 0.16666667;
            *(float *)v66.m128i_i32 = v151.m128_f32[0];
            v42 = _mm_cvtsi128_si32(v66);
          }
          v41 += 2;
          v43 = v43 + 0.020833334;
          v40 = v135 + 1;
          if ( v135 == 6 )
          {
            v67 = v147;
            v68 = (unsigned int)(3 * v147);
            v69 = v138;
            v70 = v148;
            *(_WORD *)(v138 + 2 * v68) = v148;
            *(_WORD *)(v69 + 2 * v68 + 2) = v70 + 1;
            *(_WORD *)(v69 + 2 * v68 + 4) = v70 + 2;
            *(_WORD *)(v69 + 2 * v68 + 6) = v70 + 2;
            *(_WORD *)(v69 + 2 * v68 + 8) = v70 + 1;
            *(_WORD *)(v69 + 2 * v68 + 10) = v70 + 3;
            v71 = (unsigned int)(3 * v67 + 6);
            *(_WORD *)(v69 + 2 * v71) = v70 + 2;
            *(_WORD *)(v69 + 2 * v71 + 2) = v70 + 3;
            *(_WORD *)(v69 + 2 * v71 + 4) = v70 + 4;
            *(_WORD *)(v69 + 2 * v71 + 6) = v70 + 4;
            *(_WORD *)(v69 + 2 * v71 + 8) = v70 + 3;
            *(_WORD *)(v69 + 2 * v71 + 10) = v70 + 5;
            v72 = (unsigned int)(3 * v67 + 12);
            *(_WORD *)(v69 + 2 * v72) = v70 + 4;
            *(_WORD *)(v69 + 2 * v72 + 2) = v70 + 5;
            *(_WORD *)(v69 + 2 * v72 + 4) = v70 + 6;
            *(_WORD *)(v69 + 2 * v72 + 6) = v70 + 6;
            *(_WORD *)(v69 + 2 * v72 + 8) = v70 + 5;
            *(_WORD *)(v69 + 2 * v72 + 10) = v70 + 7;
            v73 = (unsigned int)(3 * v67 + 18);
            *(_WORD *)(v69 + 2 * v73) = v70 + 6;
            *(_WORD *)(v69 + 2 * v73 + 2) = v70 + 7;
            *(_WORD *)(v69 + 2 * v73 + 4) = v70 + 8;
            *(_WORD *)(v69 + 2 * v73 + 6) = v70 + 8;
            *(_WORD *)(v69 + 2 * v73 + 8) = v70 + 7;
            *(_WORD *)(v69 + 2 * v73 + 10) = v70 + 9;
            v74 = (unsigned int)(3 * v67 + 24);
            *(_WORD *)(v69 + 2 * v74) = v70 + 8;
            *(_WORD *)(v69 + 2 * v74 + 2) = v70 + 9;
            *(_WORD *)(v69 + 2 * v74 + 4) = v70 + 10;
            *(_WORD *)(v69 + 2 * v74 + 6) = v70 + 10;
            *(_WORD *)(v69 + 2 * v74 + 8) = v70 + 9;
            *(_WORD *)(v69 + 2 * v74 + 10) = v70 + 11;
            v75 = (unsigned int)(3 * v67 + 30);
            *(_WORD *)(v69 + 2 * v75) = v70 + 10;
            *(_WORD *)(v69 + 2 * v75 + 2) = v70 + 11;
            *(_WORD *)(v69 + 2 * v75 + 4) = v70 + 12;
            *(_WORD *)(v69 + 2 * v75 + 6) = v70 + 12;
            *(_WORD *)(v69 + 2 * v75 + 8) = v70 + 11;
            *(_WORD *)(v69 + 2 * v75 + 10) = v70 + 13;
            v24 = (unsigned int)(v70 + 14);
            v25 = (unsigned int)(v67 + 12);
            LODWORD(v4) = v145;
            v23 = v140;
            goto LABEL_80;
          }
        }
      }
      v76 = v23 != 0;
      v77 = (__m128)_mm_loadl_epi64((const __m128i *)&stru_58C490[v76].fanPoint);
      v78 = _mm_shuffle_epi32((__m128i)v77, 229);
      v149 = v76 * 116;
      z = stru_58C490[v76].fanPoint.z;
      if ( *(float *)v78.m128i_i32 == 0.0 && z == 0.0 )
      {
        v80 = ((unsigned __int64)LODWORD(stru_58C490[v76].fanPoint.z) << 32) | (unsigned int)_mm_cvtsi128_si32(v78);
      }
      else
      {
        v81 = fsqrt((float)(z * z) + (float)(*(float *)v78.m128i_i32 * *(float *)v78.m128i_i32));
        v82 = (__m128)0x3F800000u;
        v83 = (__m128)v78;
        v83.m128_f32[0] = *(float *)v78.m128i_i32 * (float)(1.0 / v81);
        v82.m128_f32[0] = (float)(1.0 / v81) * z;
        v80 = _mm_unpacklo_ps(v83, v82).m128_u64[0];
      }
      v84 = v77.m128_f32[0];
      v85 = _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)_mm_cvtsi32_si128(v80), v77, 0), v77, 226),
              *(__m128 *)&stru_3EB1B0.x);
      v86 = *((float *)&v80 + 1) * 0.5;
      if ( v22 == 5 )
      {
        v87 = _mm_xor_ps(v85, *(__m128 *)&stru_3E4970.x);
        v88 = _mm_shuffle_ps(v85, v85, 229);
        v89 = _mm_xor_si128((__m128i)v77, *(__m128i *)&stru_3E4970.x);
        v90 = *(float *)v89.m128i_i32;
        v84 = *(float *)v78.m128i_i32;
        v85 = _mm_shuffle_ps(_mm_shuffle_ps(v87, v88, 0), v88, 226);
      }
      else
      {
        v89 = _mm_xor_si128((__m128i)v77, *(__m128i *)&stru_3E4970.x);
        v90 = *(float *)v78.m128i_i32;
      }
      v91 = byte_58C480[v144][v23];
      v92 = (unsigned __int8)(int)(float)((float)(z * 127.0) + 127.5) << 16;
      v93 = v92 | (v91 << 24);
      v94 = ((unsigned __int8)(int)(float)((float)(v90 * 127.0) + 127.5) << 8)
          | v93
          | (unsigned __int8)(int)(float)((float)(v84 * 127.0) + 127.5);
      v95 = stru_58C3F0[v144];
      v96 = (float)(v95[v23].x * 127.0) + 127.5;
      v97 = (float)(v95[v23].y * 127.0) + 127.5;
      v98 = (float)(v95[v23].z * 127.0) + 127.5;
      v99 = 5LL * (unsigned int)v24;
      _mm_storel_ps((double *)(v18 + 40LL * (unsigned int)v24), v85);
      *(float *)(v18 + 8 * v99 + 8) = v86;
      *(_DWORD *)(v18 + 8 * v99 + 12) = v94;
      *(_OWORD *)(v18 + 8 * v99 + 16) = v156;
      *(_DWORD *)(v18 + 8 * v99 + 36) = -1;
      v150.m128_i32[0] = ((unsigned __int8)(int)v98 << 16)
                       + (((unsigned __int8)(int)v97 << 8) | (unsigned __int8)(int)v96)
                       + 0x1000000;
      *(_DWORD *)(v18 + 8 * v99 + 32) = v150.m128_i32[0];
      v100 = 3LL * (unsigned int)v24;
      _mm_storel_ps((double *)(v19 + 24LL * (unsigned int)v24), v85);
      *(float *)(v19 + 8 * v100 + 8) = v86;
      *(_QWORD *)(v19 + 8 * v100 + 16) = 0x3F0000003F000000LL;
      v143.m128_i32[0] = v91;
      *(_BYTE *)(v19 + 8 * v100 + 12) = v91;
      *(_WORD *)(v19 + 8 * v100 + 13) = 0;
      *(_BYTE *)(v19 + 8 * v100 + 15) = -1;
      if ( v22 == 5 )
        v77 = (__m128)_mm_unpacklo_epi32(v78, v89);
      v101 = v24 + 1;
      v102 = (unsigned __int64 *)((char *)&stru_58C490[0].normal2dToUV + v149);
      v103 = (unsigned __int8)(int)(float)((float)(_mm_shuffle_ps(v77, v77, 229).m128_f32[0] * 127.0) + 127.5) << 8;
      v104 = (unsigned __int8)(int)(float)((float)(v77.m128_f32[0] * 127.0) + 127.5);
      v141 = v103 | v104 | v92;
      v142 = v103 | v104 | v93;
      v105 = 0;
      do
      {
        v155 = v105;
        v106 = _mm_cvtsi32_si128(*(_DWORD *)((char *)&stru_58C490[0].start[v105].x + v149));
        v107 = *(float *)((char *)&stru_58C490[0].direction[v105].x + v149);
        v108 = (__m128)*(unsigned __int64 *)((char *)&stru_58C490[0].start[v105].y + v149);
        v109 = (__m128)*(unsigned __int64 *)((char *)&stru_58C490[0].direction[v105].y + v149);
        *(float *)v154.m128i_i32 = (float)(v107 + v107) * 0.16666667;
        v151 = _mm_mul_ps(_mm_add_ps(v109, v109), (__m128)xmmword_3E97C0);
        for ( i = 0; i != 7; ++i )
        {
          LODWORD(v137.x) = v108.m128_i32[0];
          LODWORD(v111) = _mm_shuffle_ps(v108, v108, 229).m128_u32[0];
          v137.y = v111;
          if ( v108.m128_f32[0] == 0.0 && v111 == 0.0 )
          {
            v112 = v137;
          }
          else
          {
            v113 = (__m128)0x3F800000u;
            v113.m128_f32[0] = 1.0 / fsqrt((float)(v111 * v111) + (float)(v108.m128_f32[0] * v108.m128_f32[0]));
            v112 = (G3D::Vector2)_mm_mul_ps(_mm_shuffle_ps(v113, v113, 224), v108).m128_u64[0];
          }
          v152 = v108;
          v114 = v101 + i;
          v137 = v112;
          v153 = v106;
          v115 = _mm_mul_ps(
                   (__m128)_mm_unpacklo_epi32(v106, _mm_cvtsi32_si128(LODWORD(v112.x))),
                   *(__m128 *)&stru_3EB1B0.x);
          v116 = (__m128)_mm_cvtsi32_si128(LODWORD(v112.y));
          v136 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)v116));
          if ( v22 == 5 )
          {
            v117.m128_u64[1] = 0x8000000080000000LL;
            v118 = _mm_xor_ps(v115, *(__m128 *)&stru_3E4970.x);
            v119 = _mm_shuffle_ps(v115, v115, 229);
            v139 = _mm_shuffle_ps(_mm_shuffle_ps(v118, v119, 0), v119, 226);
            *(G3D::Vector2 *)v117.m128_f32 = G3D::Vector2::yx(&v137);
            v116 = _mm_unpacklo_ps(_mm_xor_ps(_mm_shuffle_ps(v117, v117, 229), *(__m128 *)&stru_3E4970.x), v117);
          }
          else
          {
            v139 = v115;
            *(G3D::Vector2 *)v116.m128_f32 = G3D::Vector2::yx(&v137);
          }
          v120 = v139;
          v121 = v136 * 0.5;
          v122 = _mm_mul_ps(
                   _mm_add_ps(_mm_mul_ps((__m128)*v102, v116), *(__m128 *)&stru_3E5440.x),
                   *(__m128 *)&stru_3EB1B0.x);
          v123 = (double *)(v18 + 40LL * v114);
          v124 = v152;
          if ( v134 )
          {
            v125 = byte_58C480[0][v140];
            _mm_storel_ps(v123, v139);
            *(float *)(v18 + 40LL * v114 + 8) = v121;
            v126 = v141 + (v125 << 24);
          }
          else
          {
            _mm_storel_ps(v123, v139);
            *(float *)(v18 + 40LL * v114 + 8) = v121;
            v126 = v142;
            LOBYTE(v125) = v143.m128_i8[0];
          }
          v22 = v3;
          v106 = v153;
          *(_DWORD *)(v18 + 40LL * v114 + 12) = v126;
          _mm_storel_ps((double *)(v18 + 40LL * v114 + 16), v122);
          *(_QWORD *)(v18 + 40LL * v114 + 24) = 0;
          *(_DWORD *)(v18 + 40LL * v114 + 36) = -1;
          *(_DWORD *)(v18 + 40LL * v114 + 32) = v150.m128_i32[0];
          v127 = 3LL * v114;
          _mm_storel_ps((double *)(v19 + 24LL * v114), v120);
          *(float *)(v19 + 8 * v127 + 8) = v121;
          _mm_storel_ps((double *)(v19 + 24LL * v114 + 16), v122);
          *(_BYTE *)(v19 + 8 * v127 + 12) = v125;
          *(_WORD *)(v19 + 8 * v127 + 13) = 0;
          *(_BYTE *)(v19 + 8 * v127 + 15) = -1;
          *(float *)v106.m128i_i32 = *(float *)v106.m128i_i32 + *(float *)v154.m128i_i32;
          v108 = _mm_add_ps(v124, v151);
        }
        v101 += 7;
        v105 = v155 + 1;
      }
      while ( v155 != 3 );
      v128 = v147;
      v129 = 3 * v147;
      v130 = v148;
      v131 = v148 + 7;
      v132 = 0;
      v133 = v138;
      v23 = v140;
      do
      {
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132)) = v130;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 1)) = v131 - 5;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 2)) = v131 - 6;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 3)) = v130;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 4)) = v131 - 4;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 5)) = v131 - 5;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 6)) = v130;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 7)) = v131 - 3;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 8)) = v131 - 4;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 9)) = v130;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 10)) = v131 - 2;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 11)) = v131 - 3;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 12)) = v130;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 13)) = v131 - 1;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 14)) = v131 - 2;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 15)) = v130;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 16)) = v131;
        *(_WORD *)(v133 + 2LL * (unsigned int)(v129 + v132 + 17)) = v131 - 1;
        v132 += 18;
        v131 += 7;
      }
      while ( v132 != 72 );
      v24 = (unsigned int)(v130 + 29);
      v25 = (unsigned int)(v128 + 24);
      LODWORD(v4) = v145;
    }
LABEL_80:
    ++v23;
  }
  while ( v23 != 6 );
}


// Address: 0x206c990 | Name: _ZN3RBX8Graphics10IGG_SphereEPNS0_11MeshManager8GeomDataERKNS0_8MeshDescE
void __fastcall RBX::Graphics::IGG_Sphere(
        RBX::Graphics::MeshManager::GeomData *q,
        const RBX::Graphics::MeshDesc *meshDesc)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // r14
  __int64 v4; // r14
  unsigned __int64 v5; // rdx
  __int64 v6; // r15
  unsigned __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // rsi
  __m128i v12; // xmm8
  int v13; // r9d
  __m128 v14; // xmm2
  float v15; // xmm4_4
  __m128 v16; // xmm5
  float v17; // xmm6_4
  unsigned __int8 v18; // dl
  __m128i v19; // xmm9
  int v20; // ebp
  float v21; // xmm0_4
  __m128 v22; // xmm5
  float z; // xmm4_4
  __int128 z_low; // xmm0
  uint8_t v25; // r15
  unsigned int v26; // ecx
  int v27; // edx
  int v28; // r9d
  float v29; // xmm1_4
  int v30; // r13d
  int v31; // r14d
  __int128 v32; // xmm2
  float v33; // xmm0_4
  float v34; // xmm10_4
  __m128i v35; // xmm4
  __m128 v36; // xmm6
  float v37; // xmm3_4
  __m128 v38; // xmm8
  float v39; // xmm9_4
  __m128 v40; // xmm8
  float v41; // xmm11_4
  float v42; // xmm1_4
  float v43; // xmm3_4
  float v44; // xmm15_4
  float v45; // xmm1_4
  float v46; // xmm7_4
  float v47; // xmm14_4
  __int64 v48; // rsi
  __int64 v49; // r8
  __m128 v50; // xmm1
  __int64 v51; // rcx
  unsigned int v52; // r8d
  __int64 v53; // rdi
  __int64 v54; // rcx
  __int16 v55; // bp
  __int16 v56; // si
  __int16 v57; // si
  __int64 v58; // rcx
  __int16 v59; // bp
  __int16 v60; // si
  __int64 v61; // rcx
  __int16 v62; // bp
  __int16 v63; // si
  __int16 v64; // bp
  __int16 v65; // si
  __int64 v66; // rcx
  __int16 v67; // bp
  __int16 v68; // si
  __int64 v69; // rcx
  int v70; // [rsp+Ch] [rbp-CCh]
  float v71; // [rsp+14h] [rbp-C4h]
  float v72; // [rsp+18h] [rbp-C0h]
  float v73; // [rsp+1Ch] [rbp-BCh]
  int v74; // [rsp+20h] [rbp-B8h]
  int v75; // [rsp+2Ch] [rbp-ACh]
  float v76; // [rsp+30h] [rbp-A8h]
  float v77; // [rsp+34h] [rbp-A4h]
  unsigned int v78; // [rsp+38h] [rbp-A0h]
  float y; // [rsp+3Ch] [rbp-9Ch]
  float x; // [rsp+40h] [rbp-98h]
  float v81; // [rsp+44h] [rbp-94h]
  float v82; // [rsp+4Ch] [rbp-8Ch]
  __int64 v84; // [rsp+58h] [rbp-80h]
  __int64 v85; // [rsp+60h] [rbp-78h]
  __m128 v86; // [rsp+80h] [rbp-58h]
  __m128 v87; // [rsp+90h] [rbp-48h]

  v75 = *((_DWORD *)meshDesc + 8);
  v2 = 1296;
  if ( v75 != 6 )
    v2 = 216;
  v3 = 294;
  if ( v75 != 6 )
    v3 = 49;
  v4 = 8 * v3;
  v5 = *((_QWORD *)q + 1) - *(_QWORD *)q;
  if ( 5 * v4 <= v5 )
  {
    if ( 5 * v4 < v5 )
      *((_QWORD *)q + 1) = 5 * v4 + *(_QWORD *)q;
  }
  else
  {
    std::vector<char>::__append(q, 5 * v4 - v5);
  }
  v6 = *((_QWORD *)q + 6);
  v7 = (*((_QWORD *)q + 7) - v6) >> 1;
  if ( v2 <= v7 )
  {
    if ( v2 < v7 )
      *((_QWORD *)q + 7) = v6 + 2 * v2;
  }
  else
  {
    std::vector<unsigned short>::__append((RBX::Graphics::MeshManager::GeomData *)((char *)q + 48), v2 - v7);
    v6 = *((_QWORD *)q + 6);
  }
  *((_QWORD *)q + 9) = 0x2800000001LL;
  v8 = *(_QWORD *)q;
  v9 = *((_QWORD *)q + 3);
  v10 = *((_QWORD *)q + 4) - v9;
  if ( 3 * v4 <= v10 )
  {
    if ( 3 * v4 < v10 )
      *((_QWORD *)q + 4) = v9 + 3 * v4;
  }
  else
  {
    std::vector<char>::__append((RBX::Graphics::MeshManager::GeomData *)((char *)q + 24), 3 * v4 - v10);
    v9 = *((_QWORD *)q + 3);
  }
  v11 = 0;
  v12 = (__m128i)0x3F800000u;
  v13 = 0;
  v74 = 0;
  v84 = v6;
  do
  {
    if ( v75 == 6 || v11 == *((_DWORD *)meshDesc + 8) )
    {
      v70 = v13;
      v14 = _mm_mul_ps((__m128)*(unsigned __int64 *)&stru_58C5E0[v11].x, (__m128)xmmword_3E97C0);
      v16 = _mm_mul_ps((__m128)*(unsigned __int64 *)&stru_58C630[v11].x, (__m128)xmmword_3E97C0);
      v18 = *((_BYTE *)meshDesc + v11 + 68) - 1;
      v19.m128i_i32[0] = 0;
      v20 = 0x1000000;
      v21 = 0.0;
      if ( v18 <= 4u )
      {
        v20 = dword_58C940[(char)v18];
        v21 = 0.083333336;
      }
      v86 = _mm_add_ps(v14, v14);
      v15 = stru_58C5E0[v11].z * 0.16666667;
      v76 = v15 + v15;
      v87 = _mm_add_ps(v16, v16);
      v17 = stru_58C630[v11].z * 0.16666667;
      v82 = v17 + v17;
      v22 = (__m128)*(unsigned __int64 *)&stru_58C580[stru_58C680[v11].start0].x;
      z = stru_58C580[stru_58C680[v11].start0].z;
      v81 = v21;
      v77 = v21 * 6.0;
      z_low = LODWORD(stru_58C630[v11].z);
      v85 = v11;
      v25 = byte_58C774[v11];
      v26 = 0;
      v27 = v13;
      v28 = 0;
      v29 = 0.0;
      x = stru_58C630[v11].x;
      y = stru_58C630[v11].y;
      do
      {
        v72 = v29;
        v73 = *(float *)v19.m128i_i32;
        v78 = v26;
        v30 = 1065353216;
        v31 = 0;
        v71 = z;
        v32 = z_low;
        v33 = z;
        v34 = v77;
        v35 = v12;
        v36 = v22;
        do
        {
          v37 = _mm_shuffle_ps(v36, v36, 229).m128_f32[0];
          v38 = (__m128)0x3F800000u;
          v38.m128_f32[0] = 1.0
                          / fsqrt(
                              (float)(v33 * v33)
                            + (float)((float)(v37 * v37) + (float)(v36.m128_f32[0] * v36.m128_f32[0])));
          v39 = v33 * v38.m128_f32[0];
          v40 = _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v36);
          v41 = _mm_shuffle_ps(v40, v40, 229).m128_f32[0];
          v42 = (float)(v39 * *(float *)&v32) + (float)((float)(v41 * y) + (float)(v40.m128_f32[0] * x));
          v43 = (float)(v40.m128_f32[0] * v42) - x;
          v44 = (float)(v41 * v42) - y;
          v45 = (float)(v42 * v39) - *(float *)&v32;
          v46 = fsqrt((float)(v45 * v45) + (float)((float)(v44 * v44) + (float)(v43 * v43)));
          v47 = (float)(1.0 / v46) * v45;
          v48 = (unsigned int)(v27 + v31);
          v49 = 5 * v48;
          v50 = _mm_mul_ps(v40, *(__m128 *)&stru_3EB1B0.x);
          _mm_storel_ps((double *)(v8 + 40 * v48), v50);
          *(float *)(v8 + 8 * v49 + 8) = v39 * 0.5;
          *(_DWORD *)(v8 + 8 * v49 + 12) = (v25 << 24)
                                         | ((unsigned __int8)(int)(float)((float)(v39 * 127.0) + 127.5) << 16)
                                         | ((unsigned __int8)(int)(float)((float)(v41 * 127.0) + 127.5) << 8)
                                         | (unsigned __int8)(int)(float)((float)(v40.m128_f32[0] * 127.0) + 127.5);
          *(_DWORD *)(v8 + 8 * v49 + 16) = v30;
          *(float *)(v8 + 8 * v49 + 20) = v73;
          *(float *)(v8 + 8 * v49 + 24) = v34;
          *(float *)(v8 + 8 * v49 + 28) = v72;
          *(_DWORD *)(v8 + 8 * v49 + 36) = -1;
          *(_DWORD *)(v8 + 8 * v49 + 32) = ((unsigned __int8)(int)(float)((float)(v47 * 127.0) + 127.5) << 16)
                                         | ((unsigned __int8)(int)(float)((float)((float)(v44 * (float)(1.0 / v46))
                                                                                * 127.0)
                                                                        + 127.5) << 8)
                                         | v20
                                         | (unsigned __int8)(int)(float)((float)((float)(v43 * (float)(1.0 / v46))
                                                                               * 127.0)
                                                                       + 127.5);
          v51 = 3 * v48;
          _mm_storel_ps((double *)(v9 + 24 * v48), v50);
          *(float *)(v9 + 8 * v51 + 8) = v39 * 0.5;
          *(_DWORD *)(v9 + 8 * v51 + 16) = v35.m128i_i32[0];
          *(_DWORD *)(v9 + 8 * v51 + 20) = v28;
          *(_BYTE *)(v9 + 8 * v51 + 12) = v25;
          *(_WORD *)(v9 + 8 * v51 + 13) = 0;
          v36 = _mm_add_ps(v36, v87);
          v33 = v33 + v82;
          v34 = v34 - v81;
          *(_BYTE *)(v9 + 8 * v51 + 15) = -1;
          *(float *)v35.m128i_i32 = *(float *)v35.m128i_i32 + -0.16666667;
          v30 = _mm_cvtsi128_si32(v35);
          ++v31;
        }
        while ( v31 != 7 );
        if ( v78 >= 6 )
        {
          v12 = (__m128i)0x3F800000u;
          *(float *)v19.m128i_i32 = v73;
          z = v71;
        }
        else
        {
          v22 = _mm_add_ps(v22, v86);
          z = v71 + v76;
          v19 = (__m128i)LODWORD(v73);
          *(float *)v19.m128i_i32 = v73 + 0.16666667;
          v28 = _mm_cvtsi128_si32(v19);
          v12 = (__m128i)0x3F800000u;
        }
        z_low = v32;
        v27 += 7;
        v29 = v72 + 0.020833334;
        v26 = v78 + 1;
      }
      while ( v78 != 6 );
      v52 = 6 * v74 + 18;
      v53 = -42;
      do
      {
        v54 = v52 - 18;
        *(_WORD *)(v84 + 2 * v54) = v70 + v53 + 42;
        v55 = v70 + v53 + 43;
        *(_WORD *)(v84 + 2 * v54 + 2) = v55;
        v56 = v70 + v53 + 49;
        *(_WORD *)(v84 + 2 * v54 + 4) = v56;
        *(_WORD *)(v84 + 2 * v54 + 6) = v56;
        *(_WORD *)(v84 + 2 * v54 + 8) = v55;
        v57 = v70 + v53 + 50;
        *(_WORD *)(v84 + 2 * v54 + 10) = v57;
        v58 = v52 - 12;
        *(_WORD *)(v84 + 2 * v58) = v55;
        v59 = v70 + v53 + 44;
        *(_WORD *)(v84 + 2 * v58 + 2) = v59;
        *(_WORD *)(v84 + 2 * v58 + 4) = v57;
        *(_WORD *)(v84 + 2 * v58 + 6) = v57;
        *(_WORD *)(v84 + 2 * v58 + 8) = v59;
        v60 = v70 + v53 + 51;
        *(_WORD *)(v84 + 2 * v58 + 10) = v60;
        v61 = v52 - 6;
        *(_WORD *)(v84 + 2 * v61) = v59;
        v62 = v70 + v53 + 45;
        *(_WORD *)(v84 + 2 * v61 + 2) = v62;
        *(_WORD *)(v84 + 2 * v61 + 4) = v60;
        *(_WORD *)(v84 + 2 * v61 + 6) = v60;
        *(_WORD *)(v84 + 2 * v61 + 8) = v62;
        v63 = v70 + v53 + 52;
        *(_WORD *)(v84 + 2 * v61 + 10) = v63;
        *(_WORD *)(v84 + 2LL * v52) = v62;
        v64 = v70 + v53 + 46;
        *(_WORD *)(v84 + 2LL * v52 + 2) = v64;
        *(_WORD *)(v84 + 2LL * v52 + 4) = v63;
        *(_WORD *)(v84 + 2LL * v52 + 6) = v63;
        *(_WORD *)(v84 + 2LL * v52 + 8) = v64;
        v65 = v70 + v53 + 53;
        *(_WORD *)(v84 + 2LL * v52 + 10) = v65;
        v66 = v52 + 6;
        *(_WORD *)(v84 + 2 * v66) = v64;
        v67 = v70 + v53 + 47;
        *(_WORD *)(v84 + 2 * v66 + 2) = v67;
        *(_WORD *)(v84 + 2 * v66 + 4) = v65;
        *(_WORD *)(v84 + 2 * v66 + 6) = v65;
        *(_WORD *)(v84 + 2 * v66 + 8) = v67;
        v68 = v70 + v53 + 54;
        *(_WORD *)(v84 + 2 * v66 + 10) = v68;
        v69 = v52 + 12;
        *(_WORD *)(v84 + 2 * v69) = v67;
        *(_WORD *)(v84 + 2 * v69 + 2) = v70 + v53 + 48;
        *(_WORD *)(v84 + 2 * v69 + 4) = v68;
        *(_WORD *)(v84 + 2 * v69 + 6) = v68;
        *(_WORD *)(v84 + 2 * v69 + 8) = v70 + v53 + 48;
        *(_WORD *)(v84 + 2 * v69 + 10) = v70 + v53 + 55;
        v52 += 36;
        v53 += 7;
      }
      while ( v53 );
      v13 = v70 + 49;
      v74 += 36;
      v11 = v85;
    }
    ++v11;
  }
  while ( v11 != 6 );
}


// Address: 0x206d0a0 | Name: _ZN3RBX8Graphics9IGG_WedgeEPNS0_11MeshManager8GeomDataERKNS0_8MeshDescE
void __fastcall RBX::Graphics::IGG_Wedge(
        RBX::Graphics::MeshManager::GeomData *q,
        const RBX::Graphics::MeshDesc *meshDesc)
{
  int v2; // ebx
  int v3; // ebp
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rsi
  bool v7; // cf
  bool v8; // cc
  std::vector<char>::size_type v9; // rsi
  unsigned __int64 v10; // rax
  __int64 v11; // r15
  unsigned __int64 v12; // rcx
  int v13; // eax
  const unsigned int *v14; // r10
  __int64 v15; // rsi
  unsigned int v16; // edx
  __int64 v17; // r12
  __int64 v18; // r11
  __int64 v19; // r8
  const RBX::Vector3 *v20; // rbp
  uint8_t v21; // r9
  int v22; // ecx
  __int64 v23; // r13
  __int64 v24; // rdi
  __m128 v25; // xmm5
  __m128 v26; // xmm7
  __m128 v27; // xmm3
  __m128 v28; // xmm4
  __m128 v29; // xmm2
  __m128 v30; // xmm5
  int v31; // xmm9_4
  __m128 v32; // xmm4
  float v33; // xmm3_4
  __m128 v34; // xmm8
  __m128 v35; // xmm5
  __m128 v36; // xmm6
  unsigned int v37; // xmm2_4
  __m128 v38; // xmm3
  bool v39; // zf
  _BOOL8 v40; // rcx
  const RBX::Graphics::FACEDESC *v41; // rbx
  unsigned int *p_end1; // rbx
  _BOOL8 v43; // rcx
  float *v44; // rdi
  __int64 v45; // r11
  __int64 v46; // rdx
  __int64 v47; // r9
  unsigned int *v48; // r8
  float v49; // xmm5_4
  unsigned __int8 v50; // cl
  float v51; // xmm6_4
  int v52; // ebx
  int v53; // r10d
  char v54; // si
  int v55; // ecx
  float v56; // xmm12_4
  float v57; // xmm1_4
  float v58; // xmm4_4
  int v59; // ebp
  float v60; // xmm3_4
  unsigned int v61; // r13d
  float v62; // xmm2_4
  unsigned int v63; // r14d
  float v64; // xmm0_4
  float v65; // xmm7_4
  __m128i v66; // xmm4
  float v67; // xmm2_4
  __m128i v68; // xmm1
  __int64 v69; // rsi
  __int64 v70; // rax
  const RBX::Vector3 *v71; // rbp
  int v72; // r10d
  int v73; // edi
  __int64 v74; // rcx
  __int64 v75; // rsi
  __int64 v76; // r13
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rsi
  float v80; // xmm5_4
  __int64 v81; // r9
  __int64 v82; // rdi
  __int64 v83; // r14
  __int64 v84; // rax
  __int64 v85; // rbx
  __int16 v86; // r12
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 v91; // rax
  int v92; // [rsp+4h] [rbp-184h]
  unsigned int v93; // [rsp+8h] [rbp-180h]
  int v94; // [rsp+Ch] [rbp-17Ch]
  __int64 v95; // [rsp+28h] [rbp-160h]
  __int64 v96; // [rsp+30h] [rbp-158h]
  int v97; // [rsp+38h] [rbp-150h]
  _OWORD v98[4]; // [rsp+40h] [rbp-148h] BYREF
  _BYTE v99[28]; // [rsp+80h] [rbp-108h] BYREF
  __int32 v100; // [rsp+9Ch] [rbp-ECh]
  _BYTE v101[28]; // [rsp+A0h] [rbp-E8h] BYREF
  int v102; // [rsp+BCh] [rbp-CCh]
  __int128 v103; // [rsp+C0h] [rbp-C8h]
  __int64 v104; // [rsp+D0h] [rbp-B8h]
  __int64 v105; // [rsp+D8h] [rbp-B0h]
  __int128 v106; // [rsp+E0h] [rbp-A8h] BYREF
  __int64 v107; // [rsp+F0h] [rbp-98h]
  int v108; // [rsp+F8h] [rbp-90h]
  int v109; // [rsp+FCh] [rbp-8Ch]
  const RBX::Graphics::MeshDesc *v110; // [rsp+100h] [rbp-88h]
  __int64 v111; // [rsp+108h] [rbp-80h]
  const float *v112; // [rsp+110h] [rbp-78h]
  const uint8_t *v113; // [rsp+118h] [rbp-70h]
  const RBX::Vector3 *v114; // [rsp+120h] [rbp-68h]
  unsigned int *v115; // [rsp+128h] [rbp-60h]
  __int64 v116; // [rsp+130h] [rbp-58h]
  __int64 v117; // [rsp+138h] [rbp-50h]
  __int64 v118; // [rsp+140h] [rbp-48h]
  __int64 v119; // [rsp+148h] [rbp-40h]
  float *v120; // [rsp+150h] [rbp-38h]

  v2 = *(_DWORD *)meshDesc;
  v110 = meshDesc;
  v3 = *((_DWORD *)meshDesc + 8);
  if ( !(_BYTE)byte_2AD4A90 && __cxa_guard_acquire(&byte_2AD4A90) )
  {
    *(RBX::Vector4 *)&xmmword_2AD4A60[0][0] = stru_3E5460;
    xmmword_2AD4A70 = xmmword_3E63E0;
    xmmword_2AD4A80 = xmmword_3E63F0;
    __cxa_guard_release(&byte_2AD4A90);
  }
  v4 = 3 * (8 * (unsigned int)(v3 == 6) + 2);
  v5 = *((_QWORD *)q + 1) - *(_QWORD *)q;
  v6 = 40LL * (16 * (unsigned int)(v3 == 6) + 4);
  v7 = v6 < v5;
  v8 = v6 <= v5;
  v9 = v6 - v5;
  if ( v8 )
  {
    if ( v7 )
      *((_QWORD *)q + 1) = 40LL * (16 * (unsigned int)(v3 == 6) + 4) + *(_QWORD *)q;
  }
  else
  {
    std::vector<char>::__append(q, v9);
  }
  v96 = *((_QWORD *)q + 6);
  v10 = (*((_QWORD *)q + 7) - v96) >> 1;
  if ( v10 >= v4 )
  {
    if ( v10 > v4 )
      *((_QWORD *)q + 7) = v96 + 2 * v4;
  }
  else
  {
    std::vector<unsigned short>::__append((RBX::Graphics::MeshManager::GeomData *)((char *)q + 48), v4 - v10);
    v96 = *((_QWORD *)q + 6);
  }
  *((_QWORD *)q + 9) = 0x2800000001LL;
  v11 = *(_QWORD *)q;
  v95 = *((_QWORD *)q + 3);
  v12 = *((_QWORD *)q + 4) - v95;
  if ( 24 * (unsigned __int64)(16 * (unsigned int)(v3 == 6) + 4) <= v12 )
  {
    if ( 24 * (unsigned __int64)(16 * (unsigned int)(v3 == 6) + 4) < v12 )
      *((_QWORD *)q + 4) = v95 + 24LL * (16 * (unsigned int)(v3 == 6) + 4);
  }
  else
  {
    std::vector<char>::__append(
      (RBX::Graphics::MeshManager::GeomData *)((char *)q + 24),
      24LL * (16 * (unsigned int)(v3 == 6) + 4) - v12);
    v95 = *((_QWORD *)q + 3);
  }
  if ( !(_BYTE)byte_2AD4AA8 && __cxa_guard_acquire(&byte_2AD4AA8) )
  {
    *(_QWORD *)&stru_2AD4A98.x = 0xBF000000BF000000LL;
    stru_2AD4A98.z = -0.5;
    __cxa_guard_release(&byte_2AD4AA8);
  }
  if ( !(_BYTE)byte_2AD4B10 && __cxa_guard_acquire(&byte_2AD4B10) )
  {
    byte_2AD4AB0[0] = stru_2AD4A98;
    v25 = (__m128)*(unsigned __int64 *)&stru_2AD4A98.x;
    v25.m128_f32[0] = stru_2AD4A98.x + 0.0;
    v26 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&stru_2AD4A98.x, 229);
    v27 = _mm_add_ps((__m128)*(unsigned __int64 *)&stru_2AD4A98.x, (__m128)0x3F800000u);
    v28 = _mm_shuffle_ps(v27, v27, 229);
    v29 = v27;
    v29.m128_f32[0] = stru_2AD4A98.x + 0.0;
    _mm_storel_ps((double *)&qword_2AD4ABC, v29);
    *(float *)&dword_2AD4AC4 = stru_2AD4A98.z + 1.0;
    v26.m128_f32[0] = v26.m128_f32[0] + 1.0;
    _mm_storel_ps((double *)&qword_2AD4AC8, _mm_unpacklo_ps(v25, v26));
    *(float *)&dword_2AD4AD0 = stru_2AD4A98.z + 0.0;
    v26.m128_f32[0] = v26.m128_f32[0] + 0.0;
    _mm_storel_ps((double *)&qword_2AD4AD4, _mm_unpacklo_ps(v25, v26));
    *(float *)&dword_2AD4ADC = (float)(stru_2AD4A98.z + 0.0) + 1.0;
    _mm_storel_ps((double *)&qword_2AD4AE0, v27);
    *(float *)&dword_2AD4AE8 = stru_2AD4A98.z + 0.0;
    v30 = v27;
    v27.m128_f32[0] = v27.m128_f32[0] + 0.0;
    v30.m128_f32[0] = v27.m128_f32[0];
    _mm_storel_ps((double *)&qword_2AD4AEC, v27);
    *(float *)&dword_2AD4AF4 = (float)(stru_2AD4A98.z + 0.0) + 1.0;
    v28.m128_f32[0] = v28.m128_f32[0] + 1.0;
    _mm_storel_ps((double *)&qword_2AD4AF8, _mm_unpacklo_ps(v30, v28));
    *(float *)&dword_2AD4B00 = stru_2AD4A98.z + 0.0;
    v28.m128_f32[0] = v28.m128_f32[0] + 0.0;
    _mm_storel_ps((double *)&qword_2AD4B04, _mm_unpacklo_ps(v30, v28));
    *(float *)&dword_2AD4B0C = (float)(stru_2AD4A98.z + 0.0) + 1.0;
    __cxa_guard_release(&byte_2AD4B10);
  }
  if ( !(_BYTE)byte_2AD4BB0 && __cxa_guard_acquire(&byte_2AD4BB0) )
  {
    dword_2AD4B28 = 0;
    *(_QWORD *)&qword_2AD4B20[0][0].x = 1065353216;
    qword_2AD4B2C = 0x3F80000000000000LL;
    dword_2AD4B34 = 0;
    qword_2AD4B38 = 0;
    dword_2AD4B40 = 1065353216;
    qword_2AD4B44 = 0x80000000BF800000LL;
    dword_2AD4B4C = 0x80000000;
    qword_2AD4B50 = 0xBF80000080000000LL;
    dword_2AD4B58 = 0x80000000;
    qword_2AD4B5C = 0x3F00000000000000LL;
    dword_2AD4B64 = -1090519040;
    qword_2AD4B68 = 1065353216;
    dword_2AD4B70 = 0;
    qword_2AD4B74 = 0x3F80000000000000LL;
    dword_2AD4B7C = 0;
    qword_2AD4B80 = 0x3F3504F300000000LL;
    dword_2AD4B88 = 1060439283;
    qword_2AD4B8C = 0x3F3504F3BF3504F3LL;
    dword_2AD4B94 = 0;
    qword_2AD4B98 = 0xBF80000080000000LL;
    dword_2AD4BA0 = 0x80000000;
    qword_2AD4BA4 = 0x8000000080000000LL;
    dword_2AD4BAC = -1082130432;
    __cxa_guard_release(&byte_2AD4BB0);
    if ( v3 == 6 )
      goto LABEL_36;
LABEL_18:
    v13 = *((_DWORD *)v110 + 8);
    memset(v98, 0, 32);
    v14 = dword_58C780[0];
    if ( v2 == 8 && (v14 = dword_58C7E0[0], v13 == 1) )
    {
      *((_QWORD *)&v98[1] + 1) = 0x3F8000003F800000LL;
      *(__m128i *)((char *)v98 + 8) = _mm_load_si128((const __m128i *)&xmmword_3E96B0);
      LODWORD(v98[0]) = 0;
      v15 = 0;
      v16 = 0;
    }
    else
    {
      v16 = 1065353216;
      v98[0] = _mm_cvtsi32_si128(0x3F800000u);
      *(_QWORD *)&v98[1] = 0x3F8000003F800000LL;
      DWORD2(v98[1]) = 0;
      v15 = 3;
    }
    *((_DWORD *)v98 + 2 * v15 + 1) = v16;
    if ( v2 == 8 )
    {
      if ( (v13 | 2) != 2 )
      {
LABEL_25:
        v17 = 4LL * v13;
        v18 = v14[v17 + 1];
        v19 = v14[v17];
        *(float *)(v11 + 8) = byte_2AD4AB0[v14[v17]].z;
        *(_QWORD *)v11 = *(_QWORD *)&byte_2AD4AB0[v19].x;
        v20 = qword_2AD4B20[v2 == 8];
        v21 = byte_58C774[v13];
        v22 = v21 << 24;
        *(_DWORD *)(v11 + 12) = ((unsigned __int8)(int)(float)((float)(v20[v13].z * 127.0) + 127.5) << 16)
                              | ((unsigned __int8)(int)(float)((float)(v20[v13].y * 127.0) + 127.5) << 8)
                              | v22
                              | (unsigned __int8)(int)(float)((float)(v20[v13].x * 127.0) + 127.5);
        *(_QWORD *)(v11 + 16) = *(_QWORD *)&v98[0];
        *(_OWORD *)(v11 + 24) = xmmword_3E56A0;
        v18 *= 3;
        *(_DWORD *)(v11 + 48) = *((_DWORD *)&byte_2AD4AB0[0].z + v18);
        *(_QWORD *)(v11 + 40) = *(_QWORD *)(&byte_2AD4AB0[0].x + v18);
        *(_DWORD *)(v11 + 52) = ((unsigned __int8)(int)(float)((float)(v20[v13].z * 127.0) + 127.5) << 16)
                              | ((unsigned __int8)(int)(float)((float)(v20[v13].y * 127.0) + 127.5) << 8)
                              | v22
                              | (unsigned __int8)(int)(float)((float)(v20[v13].x * 127.0) + 127.5);
        *(_QWORD *)(v11 + 56) = *((_QWORD *)&v98[0] + 1);
        *(_OWORD *)(v11 + 64) = xmmword_3E56A0;
        v23 = v14[v17 + 2];
        *(float *)(v11 + 88) = byte_2AD4AB0[v14[v17 + 2]].z;
        *(_QWORD *)(v11 + 80) = *(_QWORD *)&byte_2AD4AB0[v23].x;
        *(_DWORD *)(v11 + 92) = ((unsigned __int8)(int)(float)((float)(v20[v13].z * 127.0) + 127.5) << 16)
                              | ((unsigned __int8)(int)(float)((float)(v20[v13].y * 127.0) + 127.5) << 8)
                              | v22
                              | (unsigned __int8)(int)(float)((float)(v20[v13].x * 127.0) + 127.5);
        *(_QWORD *)(v11 + 96) = *(_QWORD *)&v98[1];
        *(_OWORD *)(v11 + 104) = xmmword_3E56A0;
        v24 = v14[v17 + 3];
        *(float *)(v11 + 128) = byte_2AD4AB0[v14[v17 + 3]].z;
        *(_QWORD *)(v11 + 120) = *(_QWORD *)&byte_2AD4AB0[v24].x;
        *(_DWORD *)(v11 + 132) = ((unsigned __int8)(int)(float)((float)(127.0 * v20[v13].z) + 127.5) << 16)
                               | ((unsigned __int8)(int)(float)((float)(v20[v13].y * 127.0) + 127.5) << 8)
                               | v22
                               | (unsigned __int8)(int)(float)((float)(v20[v13].x * 127.0) + 127.5);
        *(_QWORD *)(v11 + 136) = *((_QWORD *)&v98[1] + 1);
        *(_OWORD *)(v11 + 144) = xmmword_3E56A0;
        *(float *)(v95 + 8) = byte_2AD4AB0[v19].z;
        *(_QWORD *)v95 = *(_QWORD *)&byte_2AD4AB0[v19].x;
        *(_QWORD *)(v95 + 16) = *(_QWORD *)&v98[0];
        *(_BYTE *)(v95 + 12) = v21;
        *(_WORD *)(v95 + 13) = 0;
        *(_BYTE *)(v95 + 15) = -1;
        *(_DWORD *)(v95 + 32) = *((_DWORD *)&byte_2AD4AB0[0].z + v18);
        *(_QWORD *)(v95 + 24) = *(_QWORD *)(&byte_2AD4AB0[0].x + v18);
        *(_QWORD *)(v95 + 40) = *((_QWORD *)&v98[0] + 1);
        *(_BYTE *)(v95 + 36) = v21;
        *(_WORD *)(v95 + 37) = 0;
        *(_BYTE *)(v95 + 39) = -1;
        *(_QWORD *)(v95 + 48) = *(_QWORD *)&byte_2AD4AB0[v23].x;
        *(float *)(v95 + 56) = byte_2AD4AB0[v23].z;
        *(_QWORD *)(v95 + 64) = *(_QWORD *)&v98[1];
        *(_BYTE *)(v95 + 60) = v21;
        *(_WORD *)(v95 + 61) = 0;
        *(_BYTE *)(v95 + 63) = -1;
        *(float *)(v95 + 80) = byte_2AD4AB0[v24].z;
        *(_QWORD *)(v95 + 72) = *(_QWORD *)&byte_2AD4AB0[v24].x;
        *(_QWORD *)(v95 + 88) = *((_QWORD *)&v98[1] + 1);
        *(_BYTE *)(v95 + 84) = v21;
        *(_WORD *)(v95 + 85) = 0;
        *(_BYTE *)(v95 + 87) = -1;
        *(_QWORD *)v96 = 0x2000200010000LL;
        *(_DWORD *)(v96 + 8) = 196609;
        return;
      }
    }
    else if ( v13 != 3 )
    {
      goto LABEL_25;
    }
    *((_QWORD *)&v98[0] + 1) = v16;
    goto LABEL_25;
  }
  if ( v3 != 6 )
    goto LABEL_18;
LABEL_36:
  memset(v98, 0, 24);
  memset(&v98[2], 0, 24);
  memset(v99, 0, 24);
  memset(v101, 0, 24);
  v103 = 0;
  v104 = 0;
  v106 = 0;
  v107 = 0;
  if ( v2 == 8 )
  {
    v31 = 1065353216;
    v32 = (__m128)0x3F800000u;
    v32.m128_f32[0] = 1.0 / *(float *)&xmmword_2AD4A80;
    v33 = 1.0 / *((float *)&xmmword_2AD4A80 + 1);
    v34 = (__m128)xmmword_3E8F90;
    _mm_storel_ps((double *)v98, (__m128)xmmword_3E8F90);
    DWORD2(v98[0]) = 0x80000000;
    *(_QWORD *)((char *)v98 + 12) = 0xBF80000000000000LL;
    *(_QWORD *)((char *)&v98[1] + 4) = 1065353216;
    HIDWORD(v98[1]) = 1065353216;
    v35 = 0;
    v36 = v32;
    v36.m128_f32[0] = v32.m128_f32[0] * 0.0;
    memset(&v98[2], 0, 32);
    _mm_storel_ps((double *)v99, (__m128)xmmword_3E9AB0);
    *(_DWORD *)&v99[8] = 1060439283;
    _mm_storel_ps((double *)&v99[12], _mm_sub_ps((__m128)xmmword_3E9AB0, _mm_unpacklo_ps(v32, v36)));
    *(float *)&v99[20] = 0.70710677 - (float)(v32.m128_f32[0] * 0.0);
    *(_DWORD *)&v99[24] = 0;
    v100 = v32.m128_i32[0];
    v35.m128_f32[0] = (float)(0.0 * v33) + -0.70710677;
    _mm_storel_ps((double *)v101, _mm_shuffle_ps(v35, v35, 224));
    *(float *)&v101[8] = v33;
    *(_QWORD *)&v101[12] = 0xBF3504F3BF3504F3LL;
    *(_DWORD *)&v101[20] = 0x80000000;
    *(float *)&v101[24] = v33;
    v102 = 0;
    *(_QWORD *)&v103 = 0;
    *((_QWORD *)&v103 + 1) = 1065353216;
    v104 = 0x3F80000000000000LL;
    v105 = 0;
    v37 = 0x80000000;
    v38 = (__m128)xmmword_3E9350;
  }
  else
  {
    *(_QWORD *)&v98[0] = 0xBF80000080000000LL;
    DWORD2(v98[0]) = -1082130432;
    *(_QWORD *)((char *)v98 + 12) = 0xBF80000080000000LL;
    *(_QWORD *)((char *)&v98[1] + 4) = 0x3F80000080000000LL;
    memset((char *)&v98[1] + 12, 0, 36);
    *(_QWORD *)v99 = 0xBF80000080000000LL;
    *(_DWORD *)&v99[8] = 0x80000000;
    *(_QWORD *)&v99[12] = 0xBF80000080000000LL;
    *(_QWORD *)&v99[20] = 0x80000000LL;
    v100 = 0;
    *(_QWORD *)v101 = 0xBF80000080000000LL;
    *(_DWORD *)&v101[8] = 0x80000000;
    *(_QWORD *)&v101[12] = 0xBF80000080000000LL;
    *(_QWORD *)&v101[20] = 3212836864LL;
    v102 = 1065353216;
    *(_QWORD *)&v103 = 0;
    *((_QWORD *)&v103 + 1) = 1065353216;
    v104 = 0x3F80000000000000LL;
    v105 = 0;
    v31 = 0;
    v37 = -1087044365;
    v38 = (__m128)xmmword_3E9E40;
    v34 = (__m128)xmmword_3E9E40;
  }
  v39 = v2 == 8;
  v40 = v2 == 8;
  _mm_storel_ps((double *)&v106, v38);
  DWORD2(v106) = v37;
  _mm_storel_ps((double *)((char *)&v106 + 12), v34);
  HIDWORD(v107) = v37;
  v108 = v31;
  v41 = stru_58C840;
  if ( v39 )
    v41 = stru_58C8C0;
  v109 = 0;
  v114 = qword_2AD4B20[v40];
  p_end1 = &v41->end1;
  v43 = v40;
  v113 = byte_58C768[v43];
  v44 = (float *)&v98[1] + 3;
  v112 = xmmword_2AD4A60[v43];
  v45 = 0;
  v46 = 2;
  v47 = 0;
  do
  {
    if ( v45 != 1 )
    {
      v48 = p_end1;
      v49 = v112[v45];
      v50 = *((_BYTE *)v110 + v45 + 68) - 1;
      v51 = 0.0;
      v52 = 0;
      if ( v50 > 4u )
      {
        v53 = 0x1000000;
        v55 = 0;
        v56 = 0.0;
        v54 = 0;
        v57 = 0.0;
      }
      else
      {
        v53 = dword_58C940[(char)v50];
        v54 = 1;
        v55 = 1056964608;
        v56 = 0.5;
        v57 = 4.0;
      }
      v58 = *v44;
      v59 = 0;
      if ( *v44 != 0.0 )
        v59 = v55;
      v60 = *(v44 - 1);
      v61 = 0;
      if ( v58 != 0.0 )
        v61 = 1065353216;
      if ( v60 != 0.0 )
        v55 = 0;
      v62 = 0.0;
      if ( v60 == 0.0 )
        v62 = v56;
      v63 = 1065353216;
      if ( v60 != 0.0 )
        v63 = v61;
      if ( v54 )
        v64 = v49 * 0.125;
      else
        v64 = 0.0;
      if ( v58 != 0.0 )
      {
        v65 = v49 * v58;
        v51 = v56 - (float)((float)(v58 * v64) * v57);
        v66 = _mm_cvtsi32_si128(v61);
        *(float *)v66.m128i_i32 = *(float *)v66.m128i_i32 - v65;
        v52 = _mm_cvtsi128_si32(v66);
      }
      v120 = v44;
      v94 = v55;
      v93 = v59;
      if ( v60 == 0.0 )
      {
        v92 = 1065353216;
      }
      else
      {
        v67 = v62 + (float)(v57 * (float)(v64 * v60));
        v68 = _mm_cvtsi32_si128(v63);
        *(float *)v68.m128i_i32 = *(float *)v68.m128i_i32 + (float)(v60 * v49);
        v92 = _mm_cvtsi128_si32(v68);
        v56 = v67;
      }
      v111 = v47;
      v119 = (unsigned int)(4 * v47);
      v69 = 5 * v119;
      v70 = *(v48 - 3);
      v118 = v70 * 3;
      *(float *)(v11 + 8 * v69 + 8) = byte_2AD4AB0[v70].z;
      *(_QWORD *)(v11 + 8 * v69) = *(_QWORD *)&byte_2AD4AB0[v70].x;
      v71 = v114;
      v97 = v113[v45];
      *(_DWORD *)(v11 + 8 * v69 + 12) = ((unsigned __int8)(int)(float)((float)(*(&v114->x + v46) * 127.0) + 127.5) << 16)
                                      | ((unsigned __int8)(int)(float)((float)(*((float *)v114 + v46 - 1) * 127.0)
                                                                     + 127.5) << 8)
                                      | (v97 << 24)
                                      | (unsigned __int8)(int)(float)((float)(*((float *)v114 + v46 - 2) * 127.0) + 127.5);
      *(_DWORD *)(v11 + 8 * v69 + 16) = v63;
      *(_DWORD *)(v11 + 8 * v69 + 20) = 0;
      *(_DWORD *)(v11 + 8 * v69 + 24) = v55;
      *(_DWORD *)(v11 + 8 * v69 + 28) = 0;
      *(_DWORD *)(v11 + 8 * v69 + 36) = -1;
      v72 = ((unsigned __int8)(int)(float)((float)(*(&stru_58C720[0].x + v46) * 127.0) + 127.5) << 16)
          | ((unsigned __int8)(int)(float)((float)(*((float *)stru_58C720 + v46 - 1) * 127.0) + 127.5) << 8)
          | (unsigned __int8)(int)(float)((float)(*((float *)stru_58C720 + v46 - 2) * 127.0) + 127.5)
          | v53;
      *(_DWORD *)(v11 + 8 * v69 + 32) = v72;
      v73 = v111;
      v117 = (unsigned int)(4 * v111 + 1);
      v74 = 5 * v117;
      v75 = *(v48 - 2);
      v116 = v75 * 3;
      *(float *)(v11 + 8 * v74 + 8) = byte_2AD4AB0[v75].z;
      *(_QWORD *)(v11 + 8 * v74) = *(_QWORD *)&byte_2AD4AB0[v75].x;
      *(_DWORD *)(v11 + 8 * v74 + 12) = ((unsigned __int8)(int)(float)((float)(*(&v71->x + v46) * 127.0) + 127.5) << 16)
                                      | ((unsigned __int8)(int)(float)((float)(*((float *)v71 + v46 - 1) * 127.0) + 127.5) << 8)
                                      | (v97 << 24)
                                      | (unsigned __int8)(int)(float)((float)(*((float *)v71 + v46 - 2) * 127.0) + 127.5);
      *(_DWORD *)(v11 + 8 * v74 + 16) = v61;
      *(_DWORD *)(v11 + 8 * v74 + 20) = 0;
      *(_DWORD *)(v11 + 8 * v74 + 24) = v93;
      *(_DWORD *)(v11 + 8 * v74 + 28) = 0;
      *(_DWORD *)(v11 + 8 * v74 + 36) = -1;
      *(_DWORD *)(v11 + 8 * v74 + 32) = v72;
      v76 = (unsigned int)(4 * v73 + 2);
      v77 = 5 * v76;
      v78 = *(v48 - 1);
      v115 = v48;
      v79 = v78;
      *(float *)(v11 + 8 * v77 + 8) = byte_2AD4AB0[v78].z;
      *(_QWORD *)(v11 + 8 * v77) = *(_QWORD *)&byte_2AD4AB0[v78].x;
      v80 = v49 + 0.0;
      *(_DWORD *)(v11 + 8 * v77 + 12) = ((unsigned __int8)(int)(float)((float)(*(&v71->x + v46) * 127.0) + 127.5) << 16)
                                      | ((unsigned __int8)(int)(float)((float)(*((float *)v71 + v46 - 1) * 127.0) + 127.5) << 8)
                                      | (v97 << 24)
                                      | (unsigned __int8)(int)(float)((float)(*((float *)v71 + v46 - 2) * 127.0) + 127.5);
      *(_DWORD *)(v11 + 8 * v77 + 16) = v92;
      *(float *)(v11 + 8 * v77 + 20) = v80;
      *(float *)(v11 + 8 * v77 + 24) = v56;
      *(float *)(v11 + 8 * v77 + 28) = v64;
      *(_DWORD *)(v11 + 8 * v77 + 36) = -1;
      *(_DWORD *)(v11 + 8 * v77 + 32) = v72;
      v81 = (unsigned int)(4 * v73 + 3);
      v82 = 5 * v81;
      v83 = *v48;
      *(float *)(v11 + 8 * v82 + 8) = byte_2AD4AB0[*v48].z;
      *(_QWORD *)(v11 + 8 * v82) = *(_QWORD *)&byte_2AD4AB0[v83].x;
      *(_DWORD *)(v11 + 8 * v82 + 12) = ((unsigned __int8)(int)(float)((float)(*(&v71->x + v46) * 127.0) + 127.5) << 16)
                                      | ((unsigned __int8)(int)(float)((float)(*((float *)v71 + v46 - 1) * 127.0) + 127.5) << 8)
                                      | (v97 << 24)
                                      | (unsigned __int8)(int)(float)((float)(*((float *)v71 + v46 - 2) * 127.0) + 127.5);
      *(_DWORD *)(v11 + 8 * v82 + 16) = v52;
      *(float *)(v11 + 8 * v82 + 20) = v80;
      *(float *)(v11 + 8 * v82 + 24) = v51;
      *(float *)(v11 + 8 * v82 + 28) = v64;
      *(_DWORD *)(v11 + 8 * v82 + 36) = -1;
      *(_DWORD *)(v11 + 8 * v82 + 32) = v72;
      LOWORD(v72) = v119;
      v84 = 3 * v119;
      v85 = v118;
      *(_DWORD *)(v95 + 8 * v84 + 8) = *((_DWORD *)&byte_2AD4AB0[0].z + v118);
      *(_QWORD *)(v95 + 8 * v84) = *(_QWORD *)(&byte_2AD4AB0[0].x + v85);
      *(_DWORD *)(v95 + 8 * v84 + 16) = v94;
      *(_DWORD *)(v95 + 8 * v84 + 20) = 0;
      *(_BYTE *)(v95 + 8 * v84 + 12) = v97;
      *(_WORD *)(v95 + 8 * v84 + 13) = 0;
      *(_BYTE *)(v95 + 8 * v84 + 15) = -1;
      v86 = v117;
      v87 = 3 * v117;
      v88 = v116;
      *(_DWORD *)(v95 + 8 * v87 + 8) = *((_DWORD *)&byte_2AD4AB0[0].z + v116);
      *(_QWORD *)(v95 + 8 * v87) = *(_QWORD *)(&byte_2AD4AB0[0].x + v88);
      *(_QWORD *)(v95 + 8 * v87 + 16) = v93;
      *(_BYTE *)(v95 + 8 * v87 + 12) = v97;
      *(_WORD *)(v95 + 8 * v87 + 13) = 0;
      *(_BYTE *)(v95 + 8 * v87 + 15) = -1;
      v89 = 3 * v76;
      *(float *)(v95 + 8 * v89 + 8) = byte_2AD4AB0[v79].z;
      *(_QWORD *)(v95 + 8 * v89) = *(_QWORD *)&byte_2AD4AB0[v79].x;
      *(float *)(v95 + 8 * v89 + 16) = v56;
      *(float *)(v95 + 8 * v89 + 20) = v64;
      *(_BYTE *)(v95 + 8 * v89 + 12) = v97;
      *(_WORD *)(v95 + 8 * v89 + 13) = 0;
      *(_BYTE *)(v95 + 8 * v89 + 15) = -1;
      v90 = 3 * v81;
      *(float *)(v95 + 8 * v90 + 8) = byte_2AD4AB0[v83].z;
      *(_QWORD *)(v95 + 8 * v90) = *(_QWORD *)&byte_2AD4AB0[v83].x;
      *(float *)(v95 + 8 * v90 + 16) = v51;
      *(float *)(v95 + 8 * v90 + 20) = v64;
      *(_BYTE *)(v95 + 8 * v90 + 12) = v97;
      *(_WORD *)(v95 + 8 * v90 + 13) = 0;
      *(_BYTE *)(v95 + 8 * v90 + 15) = -1;
      LODWORD(v82) = v111;
      v91 = (unsigned int)(6 * v111);
      *(_WORD *)(v96 + 2 * v91) = v72;
      p_end1 = v115;
      *(_WORD *)(v96 + 2 * v91 + 2) = v86;
      *(_WORD *)(v96 + 2 * v91 + 4) = v76;
      *(_WORD *)(v96 + 2 * v91 + 6) = v76;
      *(_WORD *)(v96 + 2 * v91 + 8) = v86;
      *(_WORD *)(v96 + 2 * v91 + 10) = v81;
      v47 = (unsigned int)(v82 + 1);
      v44 = v120;
    }
    ++v45;
    v46 += 3;
    p_end1 += 5;
    v44 += 8;
  }
  while ( v45 != 6 );
}


// Address: 0x206e2a0 | Name: _ZN3RBX8Graphics9IGG_TrussEPNS0_11MeshManager8GeomDataERKNS0_8MeshDescE
void __fastcall RBX::Graphics::IGG_Truss(
        RBX::Graphics::MeshManager::GeomData *q,
        const RBX::Graphics::MeshDesc *meshDesc)
{
  __m128 v2; // xmm1
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  Elf64_Rela *v8; // rcx
  int v9; // r15d
  __int64 v10; // rdx
  unsigned __int8 v11; // al
  int v12; // ebp
  int v13; // r12d
  __m128 v14; // xmm0
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  __m128 x_low; // xmm3
  __m128 y_low; // xmm4
  __m128 v19; // xmm0
  float v20; // xmm2_4
  __m128 v21; // xmm0
  __m128 v22; // xmm1
  __m128 v23; // xmm2
  __m128 v24; // xmm3
  float z; // xmm4_4
  __m128 v26; // xmm6
  __m128 v27; // xmm7
  __m128 v28; // xmm2
  float v29; // xmm5_4
  __m128 v30; // xmm0
  __m128 v31; // xmm1
  __m128 v32; // xmm4
  __m128 v33; // xmm2
  float v34; // xmm5_4
  __int64 v35; // rax
  unsigned __int64 v36; // rdi
  unsigned __int64 v37; // rsi
  bool v38; // cf
  bool v39; // cc
  std::vector<char>::size_type v40; // rsi
  unsigned __int64 v41; // rax
  __int64 v42; // rcx
  unsigned __int64 v43; // rdx
  std::vector<unsigned short> *v44; // rdi
  __int64 v45; // rax
  unsigned __int64 v46; // rcx
  RBX::Vector3 v47; // [rsp+0h] [rbp-D8h] BYREF
  RBX::Vector3 axisX; // [rsp+10h] [rbp-C8h] BYREF
  RBX::Vector3 origin; // [rsp+20h] [rbp-B8h] BYREF
  RBX::Vector3 v50; // [rsp+30h] [rbp-A8h] BYREF
  std::vector<char> *v51; // [rsp+40h] [rbp-98h]
  std::vector<unsigned short> *v52; // [rsp+48h] [rbp-90h]
  __m128 v53; // [rsp+50h] [rbp-88h]
  RBX::Vector3 axisY; // [rsp+68h] [rbp-70h] BYREF
  _QWORD v55[3]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v56; // [rsp+90h] [rbp-48h]
  RBX::Vector3 axisZ; // [rsp+98h] [rbp-40h] BYREF

  v4 = *((_QWORD *)q + 1) - *(_QWORD *)q;
  if ( v4 > 0x270FFF )
  {
    if ( v4 != 2560000 )
      *((_QWORD *)q + 1) = *(_QWORD *)q + 2560000LL;
  }
  else
  {
    std::vector<char>::__append(q, 2560000 - v4);
  }
  v5 = *((_QWORD *)q + 6);
  v6 = *((_QWORD *)q + 7) - v5;
  v52 = (RBX::Graphics::MeshManager::GeomData *)((char *)q + 48);
  if ( (unsigned __int64)(v6 >> 1) > 0x4E1F )
  {
    if ( v6 != 40000 )
      *((_QWORD *)q + 7) = v5 + 40000;
  }
  else
  {
    std::vector<unsigned short>::__append((RBX::Graphics::MeshManager::GeomData *)((char *)q + 48), 20000 - (v6 >> 1));
  }
  v7 = *((_QWORD *)q + 3);
  v8 = (Elf64_Rela *)(*((_QWORD *)q + 4) - v7);
  if ( (unsigned __int64)v8 > 0x176FFF )
  {
    if ( v8 != &stru_177000 )
      *((_QWORD *)q + 4) = (char *)&stru_177000 + v7;
  }
  else
  {
    std::vector<char>::__append(
      (RBX::Graphics::MeshManager::GeomData *)((char *)q + 24),
      (char *)&stru_177000 - (char *)v8);
    v7 = *((_QWORD *)q + 3);
  }
  v51 = (RBX::Graphics::MeshManager::GeomData *)((char *)q + 24);
  v9 = *((unsigned __int8 *)meshDesc + 64);
  v10 = *((_QWORD *)q + 6);
  v55[0] = *(_QWORD *)q;
  v55[1] = v7;
  v55[2] = v10;
  v56 = 0;
  v2.m128_f32[0] = (float)((float)v9 + (float)v9) * -0.5;
  *(_QWORD *)&axisX.x = 0;
  axisX.z = -1.0;
  *(_QWORD *)&axisY.x = 1065353216;
  axisY.z = 0.0;
  v11 = 2;
  *(_QWORD *)&v47.x = 0xBF80000000000000LL;
  v47.z = 0.0;
  v12 = *((unsigned __int8 *)meshDesc + 65);
  if ( v12 != 1 )
    v11 = *((_BYTE *)meshDesc + 65);
  v13 = v11;
  v14 = *(__m128 *)&up.x;
  v14.m128_f32[0] = v2.m128_f32[0];
  _mm_storel_ps((double *)&origin.x, v14);
  origin.z = 1.0;
  v53 = v2;
  RBX::Graphics::addTrussSideX((RBX::Graphics::TrussQuadBuilder *)v55, &origin, &axisX, &axisY, &v47, 0, v9, v11);
  v15 = v53;
  v16 = 0;
  x_low = (__m128)LODWORD(v47.x);
  y_low = (__m128)LODWORD(v47.y);
  v15.m128_f32[0] = (float)(v53.m128_f32[0] - axisX.x) + v47.x;
  v16.m128_f32[0] = (float)(0.0 - axisX.y) + v47.y;
  v19 = _mm_unpacklo_ps(v15, v16);
  v16.m128_i32[0] = LODWORD(v47.z);
  v20 = (float)(0.0 - axisX.z) + v47.z;
  _mm_storel_ps((double *)&origin.x, v19);
  origin.z = v20;
  _mm_storel_ps(
    (double *)&v50.x,
    _mm_unpacklo_ps(_mm_xor_ps(x_low, *(__m128 *)&stru_3E4970.x), _mm_xor_ps(y_low, *(__m128 *)&stru_3E4970.x)));
  v50.z = -v16.m128_f32[0];
  RBX::Graphics::addTrussSideX((RBX::Graphics::TrussQuadBuilder *)v55, &origin, &v50, &axisY, &axisX, 1, v9, v12);
  v21 = (__m128)LODWORD(axisX.x);
  v22 = (__m128)LODWORD(axisX.y);
  v23 = v53;
  v24 = (__m128)LODWORD(axisX.y);
  z = axisX.z;
  v26 = (__m128)LODWORD(v47.x);
  v27 = (__m128)LODWORD(v47.y);
  v23.m128_f32[0] = (float)(v53.m128_f32[0] + axisX.x) + v47.x;
  v24.m128_f32[0] = (float)(axisX.y + 0.0) + v47.y;
  v28 = _mm_unpacklo_ps(v23, v24);
  v24.m128_i32[0] = LODWORD(v47.z);
  v29 = (float)(axisX.z + 0.0) + v47.z;
  _mm_storel_ps((double *)&origin.x, v28);
  origin.z = v29;
  _mm_storel_ps(
    (double *)&v50.x,
    _mm_unpacklo_ps(_mm_xor_ps(v21, *(__m128 *)&stru_3E4970.x), _mm_xor_ps(v22, *(__m128 *)&stru_3E4970.x)));
  v50.z = -z;
  _mm_storel_ps(
    (double *)&axisZ.x,
    _mm_unpacklo_ps(_mm_xor_ps(v26, *(__m128 *)&stru_3E4970.x), _mm_xor_ps(v27, *(__m128 *)&stru_3E4970.x)));
  axisZ.z = -v24.m128_f32[0];
  RBX::Graphics::addTrussSideX((RBX::Graphics::TrussQuadBuilder *)v55, &origin, &v50, &axisY, &axisZ, 0, v9, v13);
  v30 = (__m128)LODWORD(axisX.x);
  v31 = (__m128)LODWORD(axisX.y);
  v32 = v53;
  v33 = (__m128)LODWORD(axisX.y);
  v24.m128_i32[0] = LODWORD(axisX.z);
  v32.m128_f32[0] = (float)(v53.m128_f32[0] + axisX.x) - v47.x;
  v33.m128_f32[0] = (float)(axisX.y + 0.0) - v47.y;
  v34 = (float)(axisX.z + 0.0) - v47.z;
  _mm_storel_ps((double *)&origin.x, _mm_unpacklo_ps(v32, v33));
  origin.z = v34;
  _mm_storel_ps(
    (double *)&v50.x,
    _mm_unpacklo_ps(_mm_xor_ps(v30, *(__m128 *)&stru_3E4970.x), _mm_xor_ps(v31, *(__m128 *)&stru_3E4970.x)));
  v50.z = -v24.m128_f32[0];
  RBX::Graphics::addTrussSideX((RBX::Graphics::TrussQuadBuilder *)v55, &origin, &v47, &axisY, &v50, 0, v9, v12);
  v35 = (unsigned int)v56;
  v36 = *((_QWORD *)q + 1) - *(_QWORD *)q;
  v37 = 40LL * (unsigned int)v56;
  v38 = v37 < v36;
  v39 = v37 <= v36;
  v40 = v37 - v36;
  if ( v39 )
  {
    if ( v38 )
      *((_QWORD *)q + 1) = 40LL * (unsigned int)v56 + *(_QWORD *)q;
  }
  else
  {
    std::vector<char>::__append(q, v40);
    v35 = (unsigned int)v56;
  }
  v41 = 24 * v35;
  v42 = *((_QWORD *)q + 3);
  v43 = *((_QWORD *)q + 4) - v42;
  if ( v41 <= v43 )
  {
    v44 = v52;
    if ( v41 < v43 )
      *((_QWORD *)q + 4) = v41 + v42;
  }
  else
  {
    std::vector<char>::__append(v51, v41 - v43);
    v44 = v52;
  }
  v45 = *((_QWORD *)q + 6);
  v46 = (*((_QWORD *)q + 7) - v45) >> 1;
  if ( v46 >= HIDWORD(v56) )
  {
    if ( v46 > HIDWORD(v56) )
      *((_QWORD *)q + 7) = v45 + 2LL * HIDWORD(v56);
  }
  else
  {
    std::vector<unsigned short>::__append(v44, HIDWORD(v56) - v46);
  }
  *((_QWORD *)q + 9) = 0x2800000001LL;
}


// Address: 0x206e6f0 | Name: _ZN3RBX8GraphicsL13addTrussSideXERNS0_16TrussQuadBuilderERKN3G3D7Vector3ES6_S6_S6_bii
void __fastcall RBX::Graphics::addTrussSideX(
        RBX::Graphics::TrussQuadBuilder *builder,
        const RBX::Vector3 *origin,
        RBX::Vector3 *axisX,
        RBX::Vector3 *axisY,
        RBX::Vector3 *axisZ,
        int reverseBridge,
        int segments,
        int style)
{
  float v11; // xmm1_4
  float v12; // xmm1_4
  float v13; // xmm1_4
  __m128 v14; // xmm3
  float v15; // xmm1_4
  __m128 v16; // xmm2
  float v17; // xmm1_4
  int v18; // eax
  int v19; // r14d
  __m128 v20; // xmm2
  __m128 v21; // xmm5
  __int64 v22; // rax
  __m128 v23; // xmm0
  __m128 v24; // xmm7
  __m128 v25; // xmm6
  __m128 v26; // xmm7
  RBX::Vector3 *v27; // r12
  __m128 v28; // xmm0
  float z; // xmm2_4
  RBX::Graphics::TrussQuadBuilder *v30; // rbx
  RBX::Vector3 *v31; // r13
  RBX::Vector3 *v32; // rbp
  float v33; // xmm2_4
  __m128 v34; // xmm0
  float v35; // xmm6_4
  float v36; // xmm2_4
  float v37; // xmm7_4
  unsigned int v38; // r14d
  __m128 v39; // xmm10
  bool v40; // al
  __m128 v41; // xmm4
  __m128 v42; // xmm6
  float v43; // xmm0_4
  float v44; // xmm2_4
  char v45; // al
  __m128 v46; // xmm4
  float v47; // xmm0_4
  __m128 v48; // xmm3
  float v49; // xmm5_4
  __m128 v50; // xmm3
  float v51; // xmm0_4
  __m128 v52; // xmm3
  __m128 v53; // xmm8
  float v54; // xmm9_4
  __m128 v55; // xmm1
  __m128 v56; // xmm7
  __m128 v57; // xmm5
  float v58; // xmm4_4
  __m128 v59; // xmm6
  float v60; // xmm2_4
  RBX::Vector3 *v61; // rbp
  float v62; // xmm2_4
  RBX::Graphics::TrussQuadBuilder *v63; // rbx
  float v64; // xmm1_4
  float v65; // xmm1_4
  float v66; // xmm1_4
  float v67; // xmm2_4
  RBX::Vector3 v68; // [rsp+0h] [rbp-108h] BYREF
  RBX::Vector3 udir; // [rsp+10h] [rbp-F8h] BYREF
  RBX::Vector3 pos; // [rsp+20h] [rbp-E8h] BYREF
  __m128 vsize; // [rsp+30h] [rbp-D8h]
  RBX::Vector3 *vdir; // [rsp+40h] [rbp-C8h]
  RBX::Vector3 v73; // [rsp+48h] [rbp-C0h] BYREF
  int v74; // [rsp+54h] [rbp-B4h]
  int v75; // [rsp+58h] [rbp-B0h]
  int v76; // [rsp+5Ch] [rbp-ACh]
  RBX::Vector3 *v77; // [rsp+60h] [rbp-A8h]
  RBX::Vector3 *v78; // [rsp+68h] [rbp-A0h]
  RBX::Graphics::TrussQuadBuilder *v79; // [rsp+70h] [rbp-98h]
  const RBX::Vector3 *v80; // [rsp+78h] [rbp-90h]
  __m128 v81; // [rsp+80h] [rbp-88h]
  RBX::Vector3 v82; // [rsp+90h] [rbp-78h] BYREF
  __m128 v83; // [rsp+A0h] [rbp-68h]
  __m128 v84; // [rsp+B0h] [rbp-58h]
  __m128 v85; // [rsp+C0h] [rbp-48h]

  v74 = reverseBridge;
  v11 = -axisX->z;
  _mm_storel_ps((double *)&v68.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&axisX->x, *(__m128 *)&stru_3E4970.x));
  v68.z = v11;
  vsize.m128_f32[0] = (float)(2 * segments);
  RBX::Graphics::TrussQuadBuilder::emit(builder, origin, &v68, -0.25, axisY, vsize.m128_f32[0], 2u);
  RBX::Graphics::TrussQuadBuilder::emit(builder, origin, axisZ, 0.25, axisY, vsize.m128_f32[0], 2u);
  v12 = (float)(axisX->z * 0.25) + origin->z;
  _mm_storel_ps(
    (double *)&v68.x,
    _mm_add_ps(
      (__m128)*(unsigned __int64 *)&origin->x,
      _mm_mul_ps((__m128)*(unsigned __int64 *)&axisX->x, (__m128)xmmword_3E8550)));
  v68.z = v12;
  v13 = -axisZ->z;
  _mm_storel_ps((double *)&udir.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&axisZ->x, *(__m128 *)&stru_3E4970.x));
  udir.z = v13;
  RBX::Graphics::TrussQuadBuilder::emit(builder, &v68, &udir, -0.25, axisY, vsize.m128_f32[0], 2u);
  v14 = _mm_mul_ps((__m128)*(unsigned __int64 *)&axisZ->x, (__m128)xmmword_3E8550);
  v78 = axisZ;
  v15 = axisZ->z * 0.25;
  v16 = _mm_add_ps((__m128)*(unsigned __int64 *)&origin->x, v14);
  v80 = origin;
  v17 = v15 + origin->z;
  _mm_storel_ps((double *)&v68.x, v16);
  v68.z = v17;
  v79 = builder;
  v77 = axisX;
  vdir = axisY;
  RBX::Graphics::TrussQuadBuilder::emit(builder, &v68, axisX, 0.25, axisY, vsize.m128_f32[0], 2u);
  if ( segments >= 0 )
  {
    v75 = segments + 1;
    v18 = 0;
    v19 = 0;
    do
    {
      v20 = 0;
      v21 = 0;
      if ( v19 )
      {
        v21 = 0;
        v21.m128_f32[0] = (float)v18 + -0.25;
      }
      v76 = v18;
      v22 = 0;
      v23 = 0;
      if ( segments != v19 )
        v23 = (__m128)0x3E800000u;
      v85 = v23;
      v24 = _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), (__m128)*(unsigned __int64 *)&vdir->x);
      v21.m128_f32[0] = (float)(v21.m128_f32[0] * vdir->z) + v80->z;
      v25 = (__m128)0x3E800000u;
      if ( v19 )
      {
        LOBYTE(v22) = segments == v19;
        v25 = (__m128)*((unsigned int *)&unk_4902A8 + v22);
      }
      v26 = _mm_add_ps(v24, (__m128)*(unsigned __int64 *)&v80->x);
      if ( v19 )
        v20 = (__m128)0x3E800000u;
      v84 = v20;
      v27 = v77;
      v28 = (__m128)*(unsigned __int64 *)&v77->x;
      z = v77->z;
      _mm_storel_ps((double *)&v68.x, _mm_add_ps(_mm_mul_ps(v28, (__m128)xmmword_3E8550), v26));
      v68.z = (float)(z * 0.25) + v21.m128_f32[0];
      _mm_storel_ps((double *)&udir.x, _mm_xor_ps(v28, *(__m128 *)&stru_3E4970.x));
      udir.z = -z;
      v30 = v79;
      v31 = vdir;
      vsize = v21;
      v83 = v25;
      v81 = v26;
      RBX::Graphics::TrussQuadBuilder::emit(v79, &v68, &udir, -1.5, vdir, v25.m128_f32[0], 2u);
      v32 = v78;
      v28.m128_f32[0] = (float)(v78->z * 0.25) + (float)((float)(v27->z * 0.25) + vsize.m128_f32[0]);
      _mm_storel_ps(
        (double *)&v68.x,
        _mm_add_ps(
          _mm_mul_ps((__m128)*(unsigned __int64 *)&v78->x, (__m128)xmmword_3E8550),
          _mm_add_ps(_mm_mul_ps((__m128)*(unsigned __int64 *)&v27->x, (__m128)xmmword_3E8550), v81)));
      LODWORD(v68.z) = v28.m128_i32[0];
      RBX::Graphics::TrussQuadBuilder::emit(v30, &v68, v27, 1.5, v31, v83.m128_f32[0], 2u);
      v28.m128_f32[0] = 1.75 - v84.m128_f32[0];
      v33 = (float)(v84.m128_f32[0] * v27->z) + vsize.m128_f32[0];
      _mm_storel_ps(
        (double *)&v68.x,
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v84, v84, 224), (__m128)*(unsigned __int64 *)&v27->x), v81));
      v68.z = v33;
      RBX::Graphics::TrussQuadBuilder::emit(v30, &v68, v27, v28.m128_f32[0], v32, 0.25, 2u);
      v34 = (__m128)*(unsigned __int64 *)&v27->x;
      v35 = v85.m128_f32[0];
      v36 = v27->z;
      v37 = (float)(v83.m128_f32[0] * v31->z) + (float)((float)(v85.m128_f32[0] * v36) + vsize.m128_f32[0]);
      _mm_storel_ps(
        (double *)&v68.x,
        _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v83, v83, 224), (__m128)*(unsigned __int64 *)&v31->x),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v85, v85, 224), v34), v81)));
      v68.z = v37;
      _mm_storel_ps((double *)&udir.x, _mm_xor_ps(v34, *(__m128 *)&stru_3E4970.x));
      udir.z = -v36;
      RBX::Graphics::TrussQuadBuilder::emit(v30, &v68, &udir, -(float)(1.75 - v35), v32, 0.25, 2u);
      ++v19;
      v18 = v76 + 2;
    }
    while ( v75 != v19 );
    if ( segments >= 2 && style != 2 )
    {
      vsize.m128_i32[0] = (unsigned int)segments >> 1;
      v38 = 0;
      v39 = (__m128)xmmword_3EA260;
      do
      {
        if ( style )
        {
          v40 = v38 >= vsize.m128_i32[0];
          if ( !(_BYTE)v74 )
            v40 = v38 < vsize.m128_i32[0];
          if ( !v40 )
          {
LABEL_21:
            v42 = (__m128)*(unsigned __int64 *)&vdir->x;
            v43 = vdir->z;
            v41 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(vdir->y), v42, 0), v42, 226);
            v45 = 0;
            v44 = v43;
            goto LABEL_22;
          }
        }
        else if ( (v38 & 1) == 0 )
        {
          goto LABEL_21;
        }
        v41 = (__m128)*(unsigned __int64 *)&vdir->x;
        v42 = _mm_xor_ps(v41, *(__m128 *)&stru_3E4970.x);
        v43 = vdir->z;
        v44 = -v43;
        v45 = 1;
LABEL_22:
        v46 = _mm_add_ps(v41, v41);
        v47 = v43 + v43;
        v48 = _mm_mul_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v38), 80)), v46);
        v49 = (float)((float)(int)v38 * v47) + v80->z;
        if ( !v45 )
          v46 = 0;
        v50 = _mm_add_ps(v48, (__m128)*(unsigned __int64 *)&v80->x);
        if ( !v45 )
          v47 = 0.0;
        v51 = v47 + v49;
        v52 = _mm_add_ps(v50, v46);
        v53 = (__m128)*(unsigned __int64 *)&v77->x;
        v54 = v77->z;
        v55 = _mm_mul_ps(_mm_sub_ps(v42, v53), v39);
        v56 = (__m128)0xBF800000;
        if ( !v45 )
          v56 = (__m128)0x3F800000u;
        v57 = _mm_mul_ps(_mm_shuffle_ps(v56, v56, 224), v55);
        v58 = (float)((float)(v44 - v54) * 0.70710599) * v56.m128_f32[0];
        _mm_storel_ps((double *)&v68.x, v57);
        v68.z = v58;
        v59 = _mm_add_ps(v42, v53);
        v60 = v44 + v54;
        _mm_storel_ps((double *)&udir.x, _mm_mul_ps(v59, v39));
        udir.z = v60 * 0.70710599;
        v61 = v78;
        v62 = (float)((float)(v78->z * 0.0625) + (float)(v51 + (float)(v60 * 0.125))) - (float)(v58 * 0.125);
        _mm_storel_ps(
          (double *)&pos.x,
          _mm_sub_ps(
            _mm_add_ps(
              _mm_mul_ps((__m128)*(unsigned __int64 *)&v78->x, (__m128)xmmword_3E97D0),
              _mm_add_ps(v52, _mm_mul_ps(v59, (__m128)xmmword_3E7FF0))),
            _mm_mul_ps(v57, (__m128)xmmword_3E7FF0)));
        pos.z = v62;
        v63 = v79;
        RBX::Graphics::TrussQuadBuilder::emit(v79, &pos, &v68, 0.25, &udir, 2.4748731, 2u);
        v64 = (float)(v61->z * 0.125) + pos.z;
        _mm_storel_ps(
          (double *)&v73.x,
          _mm_add_ps(
            (__m128)*(unsigned __int64 *)&pos.x,
            _mm_mul_ps((__m128)*(unsigned __int64 *)&v61->x, (__m128)xmmword_3E7FF0)));
        v73.z = v64;
        LODWORD(v65) = LODWORD(v68.z) ^ 0x80000000;
        _mm_storel_ps((double *)&v82.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&v68.x, *(__m128 *)&stru_3E4970.x));
        v82.z = v65;
        RBX::Graphics::TrussQuadBuilder::emit(v63, &v73, &v82, -0.25, &udir, 2.4748731, 2u);
        v66 = -v61->z;
        _mm_storel_ps((double *)&v73.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&v61->x, *(__m128 *)&stru_3E4970.x));
        v73.z = v66;
        RBX::Graphics::TrussQuadBuilder::emit(v63, &pos, &v73, -0.125, &udir, 2.4748731, 2u);
        v67 = (float)(v68.z * 0.25) + (float)((float)(v61->z * 0.125) + pos.z);
        _mm_storel_ps(
          (double *)&v73.x,
          _mm_add_ps(
            _mm_mul_ps((__m128)*(unsigned __int64 *)&v68.x, (__m128)xmmword_3E8550),
            _mm_add_ps(
              (__m128)*(unsigned __int64 *)&pos.x,
              _mm_mul_ps((__m128)*(unsigned __int64 *)&v61->x, (__m128)xmmword_3E7FF0))));
        v73.z = v67;
        RBX::Graphics::TrussQuadBuilder::emit(v63, &v73, v61, -0.125, &udir, 2.4748731, 2u);
        v39 = (__m128)xmmword_3EA260;
        ++v38;
      }
      while ( segments != v38 );
    }
  }
}


// Address: 0x206ef10 | Name: _ZN3RBX8Graphics16TrussQuadBuilder4emitERKN3G3D7Vector3ES5_fS5_fh
void __fastcall RBX::Graphics::TrussQuadBuilder::emit(
        RBX::Graphics::TrussQuadBuilder *this,
        const RBX::Vector3 *pos,
        const RBX::Vector3 *udir,
        __m128 usize,
        const RBX::Vector3 *vdir,
        __m128 vsize,
        uint8_t nid)
{
  RBX::Graphics::GeometryGenerator::Vertex *vertices; // r10
  __m128 v8; // xmm2
  __m128 v9; // xmm10
  float z; // xmm15_4
  __m128 v11; // xmm12
  __m128 v12; // xmm14
  float v13; // xmm3_4
  float v14; // xmm7_4
  __m128 v15; // xmm6
  __m128 v16; // xmm9
  __m128 v17; // xmm5
  float v18; // xmm11_4
  __m128 v19; // xmm8
  __m128 v20; // xmm2
  __m128 v21; // xmm5
  __m128 v22; // xmm1
  float v23; // xmm0_4
  __m128 v24; // xmm13
  __m128 v25; // xmm14
  float v26; // xmm7_4
  __m128 v27; // xmm13
  __int64 v28; // rax
  int v29; // r11d
  float v30; // xmm5_4
  float v31; // xmm11_4
  float v32; // xmm1_4
  int v33; // r9d
  float v34; // xmm0_4
  double *v35; // roff
  float v36; // xmm0_4
  double *v37; // roff
  float v38; // xmm0_4
  double *v39; // roff
  RBX::Graphics::GeometryGenerator::ShadowVertex *verticesShadow; // rax
  float v41; // xmm0_4
  float v42; // xmm2_4
  RBX::Graphics::GeometryGenerator::ShadowVertex *v43; // roff
  float v44; // xmm0_4
  float v45; // xmm2_4
  RBX::Graphics::GeometryGenerator::ShadowVertex *v46; // roff
  float v47; // xmm0_4
  float v48; // xmm2_4
  RBX::Graphics::GeometryGenerator::ShadowVertex *v49; // roff
  RBX::Graphics::GeometryGenerator::ShadowVertex *v50; // rax
  __int64 v51; // rsi
  float v52; // xmm0_4
  float v53; // xmm2_4
  unsigned __int16 *indices; // rbp
  _DWORD *v55; // rcx
  __int64 indicesShadow_high; // rax
  int indicesShadow; // esi
  unsigned __int16 **p_indicesShadow; // rdx
  float v59; // [rsp+0h] [rbp-88h]
  float v60; // [rsp+20h] [rbp-68h]
  __m128 v61; // [rsp+40h] [rbp-48h]
  float v62; // [rsp+50h] [rbp-38h]
  float v63; // [rsp+60h] [rbp-28h]

  vertices = this->vertices;
  if ( this->vertices )
  {
    v8 = usize;
    v8.m128_f32[0] = fmaxf(usize.m128_f32[0], 0.0);
    v9 = (__m128)*(unsigned __int64 *)&udir->x;
    z = udir->z;
    v11 = (__m128)*(unsigned __int64 *)&pos->x;
    v12 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), v9), v11);
    v13 = pos->z;
    v14 = (float)(v8.m128_f32[0] * z) + v13;
    v15 = vsize;
    v15.m128_f32[0] = fmaxf(vsize.m128_f32[0], 0.0);
    v16 = (__m128)*(unsigned __int64 *)&vdir->x;
    v17 = _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v16);
    v18 = vdir->z;
    v15.m128_f32[0] = v15.m128_f32[0] * v18;
    v19 = _mm_add_ps(v12, v17);
    v20 = v17;
    v60 = v14 + v15.m128_f32[0];
    usize.m128_f32[0] = fminf(usize.m128_f32[0], 0.0);
    v21 = vsize;
    v22 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(usize, usize, 224), v9), v11);
    v23 = (float)(usize.m128_f32[0] * z) + v13;
    v61 = _mm_add_ps(v20, v22);
    v62 = v15.m128_f32[0] + v23;
    v21.m128_f32[0] = fminf(v21.m128_f32[0], 0.0);
    v24 = _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), v16);
    v21.m128_f32[0] = v21.m128_f32[0] * v18;
    v25 = _mm_add_ps(v12, v24);
    v26 = v14 + v21.m128_f32[0];
    v27 = _mm_add_ps(v24, v22);
    v63 = v21.m128_f32[0] + v23;
    v11.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v9, 229).m128i_i32;
    v20.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v16, 229).m128i_i32;
    v59 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0];
    v28 = 5LL * LODWORD(this->indicesShadow);
    _mm_storel_ps((double *)&vertices->pos.x + 5 * LODWORD(this->indicesShadow), v19);
    *(&vertices->pos.z + 2 * v28) = v60;
    v29 = ((unsigned __int8)(int)(float)((float)((float)((float)(z * v16.m128_f32[0]) - (float)(v9.m128_f32[0] * v18))
                                               * 127.0)
                                       + 127.5) << 8)
        | ((unsigned __int8)(int)(float)((float)((float)((float)(v9.m128_f32[0] * v20.m128_f32[0])
                                                       - (float)(v11.m128_f32[0] * v16.m128_f32[0]))
                                               * 127.0)
                                       + 127.5) << 16)
        | (nid << 24)
        | (unsigned __int8)(int)(float)((float)((float)((float)(v11.m128_f32[0] * v18) - (float)(z * v20.m128_f32[0]))
                                              * 127.0)
                                      + 127.5);
    *((_DWORD *)&vertices->normal + 2 * v28) = v29;
    *((float *)&vertices->color + 2 * v28) = (float)(z * v60)
                                           + (float)((float)(v11.m128_f32[0] * v59)
                                                   + (float)(v9.m128_f32[0] * v19.m128_f32[0]));
    *((float *)&vertices->extra + 2 * v28) = (float)(v18 * v60)
                                           + (float)((float)(v20.m128_f32[0] * v59)
                                                   + (float)(v16.m128_f32[0] * v19.m128_f32[0]));
    v30 = _mm_shuffle_ps(v61, v61, 229).m128_f32[0];
    v31 = _mm_shuffle_ps(v25, v25, 229).m128_f32[0];
    v32 = _mm_shuffle_ps(v27, v27, 229).m128_f32[0];
    *((_QWORD *)&vertices->uv + v28) = 0;
    *((_DWORD *)&vertices->uvStuds.y + 2 * v28) = -1;
    v33 = ((unsigned __int8)(int)(float)((float)(z * 127.0) + 127.5) << 16)
        + (((unsigned __int8)(int)(float)((float)(v11.m128_f32[0] * 127.0) + 127.5) << 8)
         | (unsigned __int8)(int)(float)((float)(v9.m128_f32[0] * 127.0) + 127.5))
        + 0x1000000;
    *((_DWORD *)&vertices->uvStuds.x + 2 * v28) = v33;
    v34 = (float)(udir->z * (float)(v15.m128_f32[0] + v23))
        + (float)((float)(udir->y * v30) + (float)(udir->x * v61.m128_f32[0]));
    v20.m128_f32[0] = (float)(vdir->z * v62) + (float)((float)(vdir->y * v30) + (float)(vdir->x * v61.m128_f32[0]));
    v35 = (double *)(&this->vertices->pos.x + 10 * (unsigned int)(LODWORD(this->indicesShadow) + 1));
    _mm_storel_ps(v35, v61);
    *((float *)v35 + 2) = v62;
    *((_DWORD *)v35 + 3) = v29;
    *((float *)v35 + 4) = v34;
    *((_DWORD *)v35 + 5) = v20.m128_i32[0];
    v35[3] = 0.0;
    *((_DWORD *)v35 + 9) = -1;
    *((_DWORD *)v35 + 8) = v33;
    v36 = (float)(udir->z * v26) + (float)((float)(udir->y * v31) + (float)(udir->x * v25.m128_f32[0]));
    v20.m128_f32[0] = (float)(vdir->z * v26) + (float)((float)(vdir->y * v31) + (float)(vdir->x * v25.m128_f32[0]));
    v37 = (double *)(&this->vertices->pos.x + 10 * (unsigned int)(LODWORD(this->indicesShadow) + 2));
    _mm_storel_ps(v37, v25);
    *((float *)v37 + 2) = v26;
    *((_DWORD *)v37 + 3) = v29;
    *((float *)v37 + 4) = v36;
    *((_DWORD *)v37 + 5) = v20.m128_i32[0];
    v37[3] = 0.0;
    *((_DWORD *)v37 + 9) = -1;
    *((_DWORD *)v37 + 8) = v33;
    v38 = (float)(udir->z * v63) + (float)((float)(udir->y * v32) + (float)(udir->x * v27.m128_f32[0]));
    v20.m128_f32[0] = (float)(vdir->z * v63) + (float)((float)(vdir->y * v32) + (float)(vdir->x * v27.m128_f32[0]));
    v39 = (double *)(&this->vertices->pos.x + 10 * (unsigned int)(LODWORD(this->indicesShadow) + 3));
    _mm_storel_ps(v39, v27);
    *((float *)v39 + 2) = v63;
    *((_DWORD *)v39 + 3) = v29;
    *((float *)v39 + 4) = v38;
    *((_DWORD *)v39 + 5) = v20.m128_i32[0];
    v39[3] = 0.0;
    *((_DWORD *)v39 + 9) = -1;
    *((_DWORD *)v39 + 8) = v33;
    verticesShadow = this->verticesShadow;
    if ( verticesShadow )
    {
      v41 = (float)(udir->z * v60) + (float)((float)(udir->y * v59) + (float)(udir->x * v19.m128_f32[0]));
      v42 = (float)(vdir->z * v60) + (float)((float)(v59 * vdir->y) + (float)(vdir->x * v19.m128_f32[0]));
      v43 = &verticesShadow[LODWORD(this->indicesShadow)];
      _mm_storel_ps((double *)&v43->pos.x, v19);
      v43->pos.z = v60;
      v43->uv.x = v41;
      v43->uv.y = v42;
      v43->colorExtra.r = nid;
      *(_WORD *)&v43->colorExtra.g = 0;
      v43->colorExtra.a = -1;
      v44 = (float)(udir->z * v62) + (float)((float)(udir->y * v30) + (float)(udir->x * v61.m128_f32[0]));
      v45 = (float)(vdir->z * v62) + (float)((float)(v30 * vdir->y) + (float)(vdir->x * v61.m128_f32[0]));
      v46 = &this->verticesShadow[LODWORD(this->indicesShadow) + 1];
      _mm_storel_ps((double *)&v46->pos.x, v61);
      v46->pos.z = v62;
      v46->uv.x = v44;
      v46->uv.y = v45;
      v46->colorExtra.r = nid;
      *(_WORD *)&v46->colorExtra.g = 0;
      v46->colorExtra.a = -1;
      v47 = (float)(udir->z * v26) + (float)((float)(udir->y * v31) + (float)(udir->x * v25.m128_f32[0]));
      v48 = (float)(vdir->z * v26) + (float)((float)(v31 * vdir->y) + (float)(vdir->x * v25.m128_f32[0]));
      v49 = &this->verticesShadow[LODWORD(this->indicesShadow) + 2];
      _mm_storel_ps((double *)&v49->pos.x, v25);
      v49->pos.z = v26;
      v49->uv.x = v47;
      v49->uv.y = v48;
      v49->colorExtra.r = nid;
      *(_WORD *)&v49->colorExtra.g = 0;
      v49->colorExtra.a = -1;
      v50 = this->verticesShadow;
      v51 = (unsigned int)(LODWORD(this->indicesShadow) + 3);
      v52 = (float)(udir->z * v63) + (float)((float)(udir->y * v32) + (float)(udir->x * v27.m128_f32[0]));
      v53 = (float)(vdir->z * v63) + (float)((float)(v32 * vdir->y) + (float)(vdir->x * v27.m128_f32[0]));
      _mm_storel_ps((double *)&v50[LODWORD(this->indicesShadow) + 3].pos.x, v27);
      v50[v51].pos.z = v63;
      v50[v51].uv.x = v52;
      v50[v51].uv.y = v53;
      v50[v51].colorExtra.r = nid;
      *(_WORD *)&v50[v51].colorExtra.g = 0;
      v50[v51].colorExtra.a = -1;
    }
    indices = this->indices;
    v55 = (_DWORD *)&this->indicesShadow + 1;
    indicesShadow_high = HIDWORD(this->indicesShadow);
    indicesShadow = (int)this->indicesShadow;
    p_indicesShadow = &this->indicesShadow;
    indices[indicesShadow_high] = indicesShadow;
    indices[indicesShadow_high + 1] = indicesShadow + 1;
    indices[indicesShadow_high + 2] = indicesShadow + 2;
    indices[indicesShadow_high + 3] = indicesShadow + 2;
    indices[indicesShadow_high + 4] = indicesShadow + 1;
    indices[indicesShadow_high + 5] = indicesShadow + 3;
  }
  else
  {
    p_indicesShadow = &this->indicesShadow;
    indicesShadow = (int)this->indicesShadow;
    LODWORD(indicesShadow_high) = HIDWORD(this->indicesShadow);
    v55 = (_DWORD *)&this->indicesShadow + 1;
  }
  *(_DWORD *)p_indicesShadow = indicesShadow + 4;
  *v55 = indicesShadow_high + 6;
}


// Address: 0x206f5a0 | Name: _GLOBAL__sub_I_InstancedGeometryGenerator.cpp
void __cdecl GLOBAL__sub_I_InstancedGeometryGenerator_cpp()
{
  qword_2AD49B0 = (__int64)boost::system::generic_category();
  qword_2AD49B8 = (__int64)boost::system::generic_category();
  qword_2AD49C0 = (__int64)boost::system::system_category();
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD49D0,
    0,
    0,
    RBX::Graphics::VertexLayout::Format::Format_Float3,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD49E4,
    0,
    0xCu,
    RBX::Graphics::VertexLayout::Format::Format_UByte4,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Normal,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD49F8,
    0,
    0x10u,
    RBX::Graphics::VertexLayout::Format::Format_Float4,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD4A0C,
    0,
    0x20u,
    RBX::Graphics::VertexLayout::Format::Format_UByte4,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
    2u);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD4A20,
    0,
    0x24u,
    RBX::Graphics::VertexLayout::Format::Format_UByte4,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Color,
    0);
  xmmword_2AD4A40 = 0;
  qword_2AD4A50 = 0;
  qword_2AD4A50 = (__int64)operator new(0x30u);
  xmmword_2AD4A40 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AD4A50, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AD4A40, &dso_handle);
}


