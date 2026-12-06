// Address: 0x1e9f3a0 | Name: _ZN3RBX6Voxel26Mesher13prepareTablesEv
void __cdecl RBX::Voxel2::Mesher::prepareTables()
{
  __int64 v0; // rsi
  __int64 i; // r13
  __int64 v2; // r12
  __int64 v3; // rcx
  unsigned __int8 *v4; // rbx
  __int16 v5; // ax
  int v6; // esi
  unsigned int v7; // [rsp+0h] [rbp-6Ch]
  _DWORD v8[8]; // [rsp+4h] [rbp-68h] BYREF
  __int64 v9; // [rsp+24h] [rbp-48h]
  __int64 v10; // [rsp+2Ch] [rbp-40h]
  __int64 v11; // [rsp+34h] [rbp-38h]

  v0 = 0;
  do
  {
    v7 = (unsigned int)v0 % 3;
    v10 = (unsigned int)v0 / 3 % 3;
    v11 = (unsigned int)v0 / 9 % 3;
    v9 = (unsigned int)v0 / 0x1B % 3;
    for ( i = 0; i != 81; ++i )
    {
      v2 = v0;
      v8[0] = v7;
      v8[1] = v10;
      v8[2] = v11;
      v8[3] = v9;
      v8[4] = (unsigned __int8)i % 3u;
      v8[5] = (unsigned __int8)((unsigned __int8)i / 3u - 3 * ((171 * ((unsigned __int8)i / 3u)) >> 9));
      v8[6] = (unsigned __int8)((unsigned __int8)i / 9u - 3 * ((171 * ((unsigned __int8)i / 9u)) >> 9));
      v8[7] = (unsigned __int8)((unsigned __int8)i / 0x1Bu - 3 * ((171 * ((unsigned __int8)i / 0x1Bu)) >> 9));
      v3 = 0;
      v4 = (unsigned __int8 *)&unk_5727B5;
      v5 = 0;
      do
      {
        v6 = 1 << v3;
        if ( v8[4 * *(v4 - 5) + 2 * *(v4 - 4) + *(v4 - 3)] == v8[4 * *(v4 - 2) + 2 * *(v4 - 1) + *v4] )
          LOWORD(v6) = 0;
        v5 |= v6;
        ++v3;
        v4 += 6;
      }
      while ( v3 != 12 );
      v0 = v2;
      word_2AB2220[81 * i + v2] = v5;
    }
    v0 = v2 + 1;
  }
  while ( v2 != 80 );
}


// Address: 0x1e9f590 | Name: _ZN3RBX6Voxel26Mesher16generateGeometryERNS1_9BasicMeshERKNS0_3BoxERKNS_12Vector3int32EiRKNS1_7OptionsE
void __fastcall RBX::Voxel2::Mesher::generateGeometry(
        RBX::Voxel2::Mesher::BasicMesh *result,
        const RBX::Voxel2::Box_0 *box,
        const RBX::Vector3int32 *offset,
        int lod,
        const RBX::Voxel2::Mesher::Options *options)
{
  __m128i v5; // xmm8
  __m128 v6; // xmm12
  __int64 sizeX; // rbp
  __int64 sizeY; // rbx
  size_t v9; // rdi
  bool v10; // r11
  __int64 sliceXZ; // rsi
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rdi
  __int64 v13; // r10
  unsigned __int64 v14; // rcx
  __m128i v15; // xmm0
  __m128i v16; // xmm0
  __int64 v17; // r12
  __int64 v18; // r8
  __m128i si128; // xmm1
  __m128i v20; // xmm3
  char *v21; // r9
  unsigned __int8 *v22; // rcx
  char *v23; // rbx
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v24; // rsi
  __int64 v25; // r14
  __int64 v26; // r13
  __int64 v27; // rdi
  __int64 v28; // r15
  __m128i v29; // xmm2
  __m128i v30; // xmm7
  __m128i v31; // xmm6
  __m128i v32; // xmm5
  __m128i v33; // xmm2
  __m128i v34; // xmm6
  __m128i v35; // xmm2
  __m128i v36; // xmm7
  __m128i v37; // xmm5
  __m128i v38; // xmm6
  __int64 v39; // rbp
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v40; // rdx
  __m128i v41; // xmm6
  __m128i v42; // xmm2
  __m128i v43; // xmm7
  __m128i v44; // xmm5
  __m128i v45; // xmm6
  unsigned __int8 v46; // al
  char v47; // bp
  size_t v48; // rdi
  __m128 v49; // xmm4
  __m128 v50; // xmm5
  _BYTE *v51; // rdi
  float v52; // xmm13_4
  __m128 v53; // xmm14
  __int64 v54; // rax
  __int64 v55; // rsi
  int v56; // eax
  int v57; // ecx
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v58; // r14
  int v59; // eax
  __int64 v60; // rcx
  int v61; // edx
  float v62; // xmm8_4
  float v63; // xmm10_4
  unsigned __int8 *v64; // rbx
  __int64 v65; // r9
  __int64 v66; // rdi
  __m128 v67; // xmm11
  __m128 v68; // xmm2
  int v69; // eax
  unsigned __int8 v70; // r8
  unsigned __int8 v71; // r15
  unsigned __int8 v72; // r12
  int v73; // r10d
  int v74; // r11d
  int v75; // edx
  int v76; // esi
  float v77; // xmm4_4
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v78; // rdx
  int v79; // ebx
  __int16 *v80; // rax
  char v81; // cl
  unsigned int v82; // r10d
  int v83; // r8d
  __int16 *v84; // rax
  char v85; // cl
  __int16 *v86; // rax
  char v87; // cl
  __int16 *v88; // rax
  char v89; // cl
  __int16 *v90; // rax
  char v91; // cl
  __int16 *v92; // rax
  char v93; // cl
  __int16 *v94; // rax
  char v95; // cl
  __int16 *v96; // rax
  char v97; // cl
  unsigned __int64 v98; // rbp
  unsigned __int64 *v99; // rax
  unsigned __int64 v100; // rdx
  unsigned __int64 *v101; // rcx
  unsigned __int64 v102; // r9
  unsigned __int64 v103; // rbx
  unsigned __int64 *v104; // rax
  unsigned __int64 v105; // rsi
  unsigned __int64 *v106; // rcx
  unsigned __int64 v107; // r8
  int v108; // edx
  unsigned int v109; // ecx
  unsigned int v110; // ecx
  __int64 v111; // rcx
  float v112; // xmm0_4
  float v113; // xmm10_4
  __int64 v114; // rax
  __int64 v115; // rdx
  std::vector<RBX::Voxel2::Mesher::Vertex> *v116; // rdi
  float v117; // xmm3_4
  __m128 v118; // xmm2
  float v119; // xmm10_4
  float v120; // xmm7_4
  float v121; // xmm2_4
  float v122; // xmm11_4
  bool v123; // cc
  double v124; // xmm6_8
  double v125; // xmm2_8
  double v126; // xmm2_8
  float v127; // xmm10_4
  double v128; // xmm3_8
  int v129; // eax
  double v130; // xmm1_8
  __m128 v131; // xmm2
  __m128 v132; // xmm0
  __m128 v133; // xmm0
  float v134; // xmm0_4
  __m128 v135; // xmm1
  __m128 v136; // xmm3
  float v137; // xmm4_4
  __m128 v138; // xmm1
  __m128i v139; // xmm2
  RBX::Voxel2::Mesher::Vertex *v140; // rax
  int v141; // r13d
  __int64 v142; // r12
  unsigned __int64 v143; // r15
  unsigned __int64 v144; // r14
  __int64 v145; // rbp
  unsigned __int8 v146; // al
  unsigned __int8 v147; // bl
  unsigned __int8 v148; // bl
  unsigned __int8 v149; // r10
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v150; // [rsp+8h] [rbp-1D0h]
  __int64 v151; // [rsp+8h] [rbp-1D0h]
  int v152; // [rsp+8h] [rbp-1D0h]
  __int64 v153; // [rsp+10h] [rbp-1C8h]
  __int64 v154; // [rsp+10h] [rbp-1C8h]
  char *v155; // [rsp+10h] [rbp-1C8h]
  int v156; // [rsp+18h] [rbp-1C0h]
  char *v157; // [rsp+18h] [rbp-1C0h]
  unsigned __int8 *p_occupancy; // [rsp+20h] [rbp-1B8h]
  __int64 v159; // [rsp+20h] [rbp-1B8h]
  __int64 v160; // [rsp+20h] [rbp-1B8h]
  __int64 v161; // [rsp+28h] [rbp-1B0h]
  __int64 v162; // [rsp+28h] [rbp-1B0h]
  char *v163; // [rsp+28h] [rbp-1B0h]
  unsigned __int64 v165; // [rsp+38h] [rbp-1A0h]
  char *v166; // [rsp+40h] [rbp-198h]
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v167; // [rsp+40h] [rbp-198h]
  __int64 v168; // [rsp+40h] [rbp-198h]
  char *v169; // [rsp+48h] [rbp-190h]
  unsigned int v170; // [rsp+50h] [rbp-188h] BYREF
  _BYTE v171[4]; // [rsp+54h] [rbp-184h]
  unsigned int v172; // [rsp+58h] [rbp-180h] BYREF
  unsigned __int8 v173; // [rsp+5Ch] [rbp-17Ch]
  unsigned int v174; // [rsp+60h] [rbp-178h] BYREF
  unsigned __int8 v175; // [rsp+64h] [rbp-174h]
  unsigned int v176; // [rsp+68h] [rbp-170h] BYREF
  unsigned __int8 v177; // [rsp+6Ch] [rbp-16Ch]
  unsigned int v178; // [rsp+70h] [rbp-168h] BYREF
  unsigned __int8 v179; // [rsp+74h] [rbp-164h]
  unsigned int v180; // [rsp+78h] [rbp-160h] BYREF
  unsigned __int8 v181; // [rsp+7Ch] [rbp-15Ch]
  unsigned int v182; // [rsp+80h] [rbp-158h] BYREF
  unsigned __int8 v183; // [rsp+84h] [rbp-154h]
  unsigned int v184; // [rsp+88h] [rbp-150h] BYREF
  unsigned __int8 v185; // [rsp+8Ch] [rbp-14Ch]
  const RBX::Voxel2::Box_0 *v186; // [rsp+90h] [rbp-148h]
  bool border[8]; // [rsp+98h] [rbp-140h]
  __int64 v188; // [rsp+A0h] [rbp-138h]
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v189; // [rsp+A8h] [rbp-130h]
  __int64 sizeZ; // [rsp+B0h] [rbp-128h]
  char *v191; // [rsp+B8h] [rbp-120h]
  void *ptr; // [rsp+C0h] [rbp-118h]
  __int64 v193; // [rsp+C8h] [rbp-110h]
  __int64 v194; // [rsp+D0h] [rbp-108h]
  char *v195; // [rsp+D8h] [rbp-100h]
  const RBX::Voxel2::Box_0 *v196; // [rsp+E0h] [rbp-F8h]
  __int64 v197; // [rsp+E8h] [rbp-F0h]
  __int64 v198; // [rsp+F0h] [rbp-E8h]
  __int64 v199; // [rsp+F8h] [rbp-E0h]
  std::vector<RBX::Voxel2::Mesher::Vertex> *v200; // [rsp+100h] [rbp-D8h]
  __int64 v201; // [rsp+108h] [rbp-D0h]
  __int64 v202; // [rsp+110h] [rbp-C8h]
  const RBX::Voxel2::Mesher::Options *v203; // [rsp+118h] [rbp-C0h]
  __int64 v204; // [rsp+120h] [rbp-B8h]
  __int64 v205; // [rsp+128h] [rbp-B0h]
  __int64 v206; // [rsp+130h] [rbp-A8h]
  __int64 v207; // [rsp+138h] [rbp-A0h]
  __int64 v208; // [rsp+140h] [rbp-98h]
  unsigned __int64 z; // [rsp+148h] [rbp-90h]
  __int64 v210; // [rsp+150h] [rbp-88h]
  __int64 v211; // [rsp+158h] [rbp-80h]
  const RBX::Vector3int32 *v212; // [rsp+160h] [rbp-78h]
  float v213; // [rsp+168h] [rbp-70h]
  float v214; // [rsp+16Ch] [rbp-6Ch]
  uint64_t enterTimestamp; // [rsp+170h] [rbp-68h]
  RBX::Profiler::Token token; // [rsp+178h] [rbp-60h]
  __int64 v217; // [rsp+180h] [rbp-58h]
  __int64 v218; // [rsp+188h] [rbp-50h]
  __int64 v219; // [rsp+190h] [rbp-48h]
  RBX::Voxel2::Mesher::Vertex __x; // [rsp+198h] [rbp-40h] BYREF

  v203 = options;
  v212 = offset;
  v186 = box;
  if ( box->data.px )
  {
    v200 = result;
    if ( !(_BYTE)byte_2AB5570 && __cxa_guard_acquire(&byte_2AB5570) )
    {
      qword_2AB5568 = RBX::Profiler::getToken("Voxel", "generateGeometry", -1);
      __cxa_guard_release(&byte_2AB5570);
    }
    token = qword_2AB5568;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2AB5568);
    sizeX = v186->sizeX;
    sizeY = (unsigned int)v186->sizeY;
    sizeZ = (unsigned int)v186->sizeZ;
    LODWORD(v191) = sizeX * sizeZ;
    *(_QWORD *)border = (int)sizeY * (int)sizeX * (int)sizeZ;
    v9 = -1;
    if ( !__CFADD__(*(_QWORD *)border, *(_QWORD *)border) )
      v9 = 2LL * *(_QWORD *)border;
    v169 = (char *)operator new[](v9);
    v188 = (unsigned int)sizeX;
    v198 = sizeY;
    v207 = sizeX;
    if ( (int)sizeY > 0 )
    {
      v10 = !v203->generateWater;
      sliceXZ = v186->sliceXZ;
      px = v186->data.px;
      v13 = (unsigned int)v188 & 0xFFFFFFF0;
      v197 = v13 - 16;
      v14 = (unsigned __int64)(v13 - 16) >> 4;
      v15 = _mm_cvtsi32_si128(v10);
      v16 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v15, v15), 224), 0);
      v189 = px + 16;
      v193 = sliceXZ;
      v201 = 2 * sliceXZ;
      v17 = 2 * sizeX;
      v195 = v169 + 32;
      v161 = (int)v191;
      v194 = 2LL * (int)v191;
      v196 = (const RBX::Voxel2::Box_0 *)(((_BYTE)v14 + 1) & 1);
      v202 = (__int64)v196 - v14 - 1;
      v150 = px;
      p_occupancy = &px->occupancy;
      v18 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
      v5 = _mm_load_si128((const __m128i *)&xmmword_3E5B60);
      v20 = _mm_load_si128((const __m128i *)&xmmword_3E8060);
      v166 = v169;
      while ( (int)sizeZ <= 0 )
      {
LABEL_25:
        ++v18;
        v189 = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *)((char *)v189 + v201);
        v195 += v194;
        p_occupancy += v201;
        v166 += v194;
        if ( v18 == v198 )
          goto LABEL_26;
      }
      v153 = v193 * v18;
      v21 = v166;
      v22 = p_occupancy;
      v23 = v195;
      v24 = v189;
      v25 = 0;
      while ( 1 )
      {
        if ( (int)sizeX <= 0 )
          goto LABEL_24;
        if ( (unsigned int)v188 <= 0xF )
        {
          v27 = 0;
          do
          {
LABEL_20:
            v46 = v22[2 * v27 - 1];
            if ( v46 > (unsigned __int8)v10 )
              v47 = 2 - (v46 == 1);
            else
              v47 = 0;
            v21[2 * v27] = v47;
            v21[2 * v27 + 1] = v22[2 * v27];
            ++v27;
          }
          while ( v188 != v27 );
          goto LABEL_24;
        }
        if ( v197 )
        {
          v28 = v202;
          v26 = 0;
          do
          {
            v29 = _mm_loadu_si128((const __m128i *)&v24[v26 - 16]);
            v30 = _mm_loadu_si128((const __m128i *)&v24[v26 - 8]);
            v31 = _mm_packus_epi16(_mm_and_si128(v29, si128), _mm_and_si128(v30, si128));
            v32 = _mm_andnot_si128(
                    _mm_cmpeq_epi8(_mm_min_epu8(v31, v16), v31),
                    _mm_add_epi8(_mm_cmpeq_epi8(v31, v5), v20));
            v33 = _mm_packus_epi16(
                    _mm_unpacklo_epi64(
                      _mm_shufflelo_epi16(
                        _mm_shuffle_epi32(
                          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v29, (__m128i)0LL), 231), 231),
                          232),
                        177),
                      _mm_shufflelo_epi16(
                        _mm_shuffle_epi32(
                          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v29, (__m128i)0LL), 231), 231),
                          232),
                        177)),
                    _mm_unpacklo_epi64(
                      _mm_shufflelo_epi16(
                        _mm_shuffle_epi32(
                          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v30, (__m128i)0LL), 231), 231),
                          232),
                        177),
                      _mm_shufflelo_epi16(
                        _mm_shuffle_epi32(
                          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v30, (__m128i)0LL), 231), 231),
                          232),
                        177)));
            *(__m128i *)&v23[2 * v26 - 16] = _mm_unpackhi_epi8(v32, v33);
            *(__m128i *)&v23[2 * v26 - 32] = _mm_unpacklo_epi8(v32, v33);
            v34 = _mm_loadu_si128((const __m128i *)&v24[v26]);
            v35 = _mm_loadu_si128((const __m128i *)&v24[v26 + 8]);
            v36 = _mm_packus_epi16(_mm_and_si128(v34, si128), _mm_and_si128(v35, si128));
            v37 = _mm_andnot_si128(
                    _mm_cmpeq_epi8(_mm_min_epu8(v36, v16), v36),
                    _mm_add_epi8(_mm_cmpeq_epi8(v36, v5), v20));
            v38 = _mm_packus_epi16(
                    _mm_unpacklo_epi64(
                      _mm_shufflelo_epi16(
                        _mm_shuffle_epi32(
                          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v34, (__m128i)0LL), 231), 231),
                          232),
                        177),
                      _mm_shufflelo_epi16(
                        _mm_shuffle_epi32(
                          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v34, (__m128i)0LL), 231), 231),
                          232),
                        177)),
                    _mm_unpacklo_epi64(
                      _mm_shufflelo_epi16(
                        _mm_shuffle_epi32(
                          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v35, (__m128i)0LL), 231), 231),
                          232),
                        177),
                      _mm_shufflelo_epi16(
                        _mm_shuffle_epi32(
                          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v35, (__m128i)0LL), 231), 231),
                          232),
                        177)));
            *(__m128i *)&v23[2 * v26 + 16] = _mm_unpackhi_epi8(v37, v38);
            *(__m128i *)&v23[2 * v26] = _mm_unpacklo_epi8(v37, v38);
            v26 += 32;
            v28 += 2;
          }
          while ( v28 );
          if ( v196 )
          {
LABEL_18:
            v39 = (__int64)&v169[2 * v161 * v18 + 2 * v207 * v25];
            v40 = &v150[v153 + v207 * v25];
            v41 = _mm_loadu_si128((const __m128i *)&v40[v26]);
            v42 = _mm_loadu_si128((const __m128i *)&v40[v26 + 8]);
            v43 = _mm_packus_epi16(_mm_and_si128(v41, si128), _mm_and_si128(v42, si128));
            v44 = _mm_andnot_si128(
                    _mm_cmpeq_epi8(_mm_min_epu8(v43, v16), v43),
                    _mm_add_epi8(_mm_cmpeq_epi8(v43, v5), v20));
            v45 = _mm_packus_epi16(
                    _mm_unpacklo_epi64(
                      _mm_shufflelo_epi16(
                        _mm_shuffle_epi32(
                          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v41, (__m128i)0LL), 231), 231),
                          232),
                        177),
                      _mm_shufflelo_epi16(
                        _mm_shuffle_epi32(
                          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v41, (__m128i)0LL), 231), 231),
                          232),
                        177)),
                    _mm_unpacklo_epi64(
                      _mm_shufflelo_epi16(
                        _mm_shuffle_epi32(
                          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v42, (__m128i)0LL), 231), 231),
                          232),
                        177),
                      _mm_shufflelo_epi16(
                        _mm_shuffle_epi32(
                          _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v42, (__m128i)0LL), 231), 231),
                          232),
                        177)));
            *(__m128i *)(v39 + 2 * v26 + 16) = _mm_unpackhi_epi8(v44, v45);
            *(__m128i *)(v39 + 2 * v26) = _mm_unpacklo_epi8(v44, v45);
          }
        }
        else
        {
          v26 = 0;
          if ( v196 )
            goto LABEL_18;
        }
        v27 = v13;
        if ( v13 != v188 )
          goto LABEL_20;
LABEL_24:
        ++v25;
        v24 = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *)((char *)v24 + v17);
        v23 += v17;
        v22 += v17;
        v21 += v17;
        sizeX = v207;
        if ( v25 == sizeZ )
          goto LABEL_25;
      }
    }
LABEL_26:
    v48 = -1;
    if ( is_mul_ok(4u, *(unsigned __int64 *)border) )
      v48 = 4LL * *(_QWORD *)border;
    ptr = operator new[](v48);
    v51 = v169;
    if ( (int)v198 >= 2 )
    {
      v219 = (int)sizeZ;
      v6.m128_f32[0] = (float)(1 << lod);
      v52 = 0.5 - (float)(0.5 / v6.m128_f32[0]);
      v53 = v6;
      v53.m128_f32[0] = v6.m128_f32[0] * 0.5;
      v210 = (int)v191;
      v217 = (int)v198;
      v54 = 1;
      v154 = 0;
      *(float *)&v211 = v6.m128_f32[0];
      v214 = v52;
      v213 = v6.m128_f32[0] * 0.5;
      while ( 1 )
      {
        v199 = v54;
        if ( (int)sizeZ >= 2 )
          break;
LABEL_168:
        v54 = v199 + 1;
        ++v154;
        if ( v199 + 1 >= v217 )
        {
          if ( (int)v198 >= 3 )
          {
            v201 = (unsigned int)(sizeZ - 1);
            v163 = (char *)ptr + 4 * sizeX + 4;
            *(_QWORD *)border = (char *)ptr + 4 * v210 + 4;
            v186 = (const RBX::Voxel2::Box_0 *)&v51[4 * sizeX + 2 + 2 * v210];
            v212 = (const RBX::Vector3int32 *)(4 * v210);
            z = (unsigned __int64)ptr + 4 * sizeX + 4 * v210 + 4;
            v191 = (char *)ptr + 4;
            v203 = (const RBX::Voxel2::Mesher::Options *)(2 * v210);
            v194 = 4 * sizeX;
            v193 = 2 * sizeX;
            v208 = (__int64)&v51[2 * v210 + 2 + 2 * sizeX];
            v202 = (unsigned int)(sizeX - 1) - 1LL;
            v206 = (unsigned int)(sizeX * (sizeZ + 1));
            v205 = (unsigned int)(v188 * (2 * sizeZ + 1) + 1);
            v160 = 1;
            v199 = v188;
            v211 = (unsigned int)(v188 * sizeZ);
            v204 = v211;
            v198 = (unsigned int)(v198 - 1);
            do
            {
              if ( (int)sizeZ >= 3 )
              {
                v197 = v205;
                v189 = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *)v199;
                v141 = v206;
                v152 = v204;
                v142 = v208;
                v143 = z;
                v196 = v186;
                v144 = *(_QWORD *)border;
                v157 = v163;
                v155 = v191;
                v168 = 1;
                do
                {
                  if ( (int)sizeX >= 3 )
                  {
                    LOBYTE(v195) = lod <= 0 && v168 == 1;
                    v145 = 0;
                    do
                    {
                      v146 = *(_BYTE *)(v142 + 2 * v145);
                      v147 = v51[2 * v141 + 4 + 2 * (int)v145];
                      if ( v146 != v147 )
                      {
                        RBX::Voxel2::Mesher::pushQuad(
                          v200,
                          *(_DWORD *)(v143 + 4 * v145),
                          *(_DWORD *)&v157[4 * v145],
                          *(_DWORD *)&v155[4 * v145],
                          *(_DWORD *)(v144 + 4 * v145),
                          v146 > v147,
                          v144);
                        v146 = *(_BYTE *)(v142 + 2 * v145);
                        v51 = v169;
                      }
                      v148 = v51[2 * (int)v197 + 2 * (int)v145];
                      if ( v146 != v148 )
                      {
                        RBX::Voxel2::Mesher::pushQuad(
                          v200,
                          *(_DWORD *)(v143 + 4 * v145),
                          *((_DWORD *)ptr + v141 + (int)v145),
                          *((_DWORD *)ptr + v152 + (int)v145),
                          *(_DWORD *)(v144 + 4 * v145),
                          v146 < v148,
                          v144);
                        v146 = *(_BYTE *)(v142 + 2 * v145);
                      }
                      v149 = *((_BYTE *)&v196->sizeX + 2 * v145);
                      if ( v146 != v149 )
                        RBX::Voxel2::Mesher::pushQuad(
                          v200,
                          *(_DWORD *)(v143 + 4 * v145),
                          *((_DWORD *)ptr + v141 + (int)v145),
                          *((_DWORD *)ptr + (int)v189 + (int)v145),
                          *((_DWORD *)ptr + (int)v189 + (int)v145 + 1),
                          v146 > v149,
                          v144);
                      ++v145;
                      v51 = v169;
                    }
                    while ( v202 != v145 );
                  }
                  v155 += v194;
                  v157 += v194;
                  v144 += v194;
                  v196 = (const RBX::Voxel2::Box_0 *)((char *)v196 + v193);
                  v143 += v194;
                  v142 += v193;
                  v152 += v188;
                  v141 += v188;
                  v189 = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *)((char *)v189 + v188);
                  v197 += v188;
                  ++v168;
                  LODWORD(sizeX) = v207;
                }
                while ( v168 != v201 );
              }
              v191 = &v191[(_QWORD)v212];
              v163 = &v163[(_QWORD)v212];
              *(_QWORD *)border += v212;
              v186 = (const RBX::Voxel2::Box_0 *)((char *)v186 + (_QWORD)v203);
              z += (unsigned __int64)v212;
              v208 += (__int64)v203;
              v204 += v211;
              v206 += v211;
              v199 += v211;
              v205 += v211;
              ++v160;
            }
            while ( v160 != v198 );
          }
          goto LABEL_184;
        }
      }
      v218 = v210 * v154;
      *(float *)&v204 = (float)(int)v154 * v6.m128_f32[0];
      v151 = 0;
      v162 = 1;
      while ( (int)sizeX < 2 )
      {
LABEL_167:
        ++v151;
        if ( ++v162 >= v219 )
          goto LABEL_168;
      }
      v55 = v218 + sizeX * v151;
      v56 = 3
          * (3 * (3 * (unsigned __int8)v51[2 * v55 + 2 * v210 + 2 * sizeX] + (unsigned __int8)v51[2 * v55 + 2 * v210])
           + (unsigned __int8)v51[2 * v55 + 2 * sizeX]);
      *(_QWORD *)border = v55;
      v57 = v56 + (unsigned __int8)v51[2 * v55];
      *(float *)&v205 = (float)(int)v151 * v6.m128_f32[0];
      v58 = 0;
      v159 = 1;
      while ( 1 )
      {
        v59 = v57;
        v167 = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *)&v58->occupancy;
        v60 = (int)v58 + 1 + *(_DWORD *)border;
        v201 = (unsigned __int8)v51[2 * v60]
             + 3 * (unsigned __int8)v51[2 * (int)v60 + 2 * (int)sizeX]
             + 9 * (unsigned __int8)v51[2 * (int)v191 + 2 * (int)v60]
             + 27 * (unsigned int)(unsigned __int8)v51[2 * (int)v188 + 2 * (int)v191 + 2 * (int)v60];
        LODWORD(v202) = (unsigned __int16)word_2AB2220[81 * (int)v201 + v59];
        if ( (_DWORD)v202 )
          break;
LABEL_166:
        v58 = v167;
        ++v159;
        v57 = v201;
        if ( v159 >= sizeX )
          goto LABEL_167;
      }
      v61 = v186->sizeX;
      v208 = (unsigned int)v186->sizeY;
      v206 = (unsigned int)v186->sizeZ;
      v156 = v61;
      LODWORD(v195) = v61 * v206;
      LODWORD(v194) = v212->x;
      LODWORD(v193) = v212->y;
      z = (unsigned int)v212->z;
      v62 = (float)(int)z;
      v63 = 0.0;
      v64 = (unsigned __int8 *)&unk_5727B5;
      v65 = 0;
      v66 = 0;
      v67 = 0;
      v68 = 0;
      v189 = v58;
      do
      {
        v69 = v202;
        if ( _bittest(&v69, v65) )
        {
          v197 = v66;
          v70 = *(v64 - 5);
          v71 = *(v64 - 4);
          v72 = *(v64 - 3);
          v73 = *(v64 - 1);
          v74 = *v64;
          v75 = (_DWORD)v58 + v70 + (_DWORD)v195 * (v154 + v71) + v156 * (v151 + v72);
          LODWORD(v196) = *(v64 - 2);
          v76 = (_DWORD)v58 + (_DWORD)v196 + (_DWORD)v195 * (v154 + v73) + v156 * (v151 + v74);
          if ( (unsigned __int8)v169[2 * v75] <= (unsigned __int8)v169[2 * v76] )
            v77 = (float)((float)((float)((unsigned __int8)v169[2 * v76 + 1] + 1) * -0.00390625) + 1.0) + v52;
          else
            v77 = (float)((float)((unsigned __int8)v169[2 * v75 + 1] + 1) * 0.00390625) - v52;
          v68.m128_f32[0] = v68.m128_f32[0]
                          + (float)((float)((float)((float)((float)(unsigned __int8)v196 * v6.m128_f32[0])
                                                  - (float)((float)v70 * v6.m128_f32[0]))
                                          * v77)
                                  + (float)((float)v70 * v6.m128_f32[0]));
          v67.m128_f32[0] = v67.m128_f32[0]
                          + (float)((float)((float)((float)((float)(unsigned __int8)v73 * v6.m128_f32[0])
                                                  - (float)((float)v71 * v6.m128_f32[0]))
                                          * v77)
                                  + (float)((float)v71 * v6.m128_f32[0]));
          v63 = v63
              + (float)((float)((float)((float)((float)(unsigned __int8)v74 * v6.m128_f32[0])
                                      - (float)((float)v72 * v6.m128_f32[0]))
                              * v77)
                      + (float)((float)v72 * v6.m128_f32[0]));
          v66 = v197 + 1;
          v58 = v189;
        }
        ++v65;
        v64 += 6;
      }
      while ( v65 != 12 );
      v170 = 0;
      v171[0] = 0;
      v172 = 0;
      v173 = 0;
      v174 = 0;
      v175 = 0;
      v176 = 0;
      v177 = 0;
      v178 = 0;
      v179 = 0;
      v180 = 0;
      v181 = 0;
      v182 = 0;
      v183 = 0;
      v184 = 0;
      v185 = 0;
      v78 = v186->data.px;
      v79 = v186->sliceXZ;
      v80 = &word_2AB21A0;
      if ( v78 )
        v80 = (__int16 *)&v78[(int)v58 + (int)v151 * v156 + (int)v154 * v79];
      v81 = *(_BYTE *)v80;
      v82 = 0;
      v83 = v199;
      if ( *(_BYTE *)v80 >= 2u )
      {
        v170 = *((unsigned __int8 *)v80 + 1) + 1;
        v171[0] = v81;
        v82 = 1;
      }
      v84 = &word_2AB21A0;
      if ( v78 )
        v84 = (__int16 *)&v78[(int)v159 + (int)v151 * v156 + (int)v154 * v79];
      v85 = *(_BYTE *)v84;
      if ( *(_BYTE *)v84 >= 2u )
      {
        *(_DWORD *)&v171[8 * v82 - 4] = *((unsigned __int8 *)v84 + 1) + 1;
        v171[8 * v82++] = v85;
      }
      v86 = &word_2AB21A0;
      if ( v78 )
        v86 = (__int16 *)&v78[(int)v159 + (int)v151 * v156 + v83 * v79];
      v87 = *(_BYTE *)v86;
      if ( *(_BYTE *)v86 >= 2u )
      {
        *(_DWORD *)&v171[8 * v82 - 4] = *((unsigned __int8 *)v86 + 1) + 1;
        v171[8 * v82++] = v87;
      }
      v88 = &word_2AB21A0;
      if ( v78 )
        v88 = (__int16 *)&v78[(int)v58 + (int)v151 * v156 + v83 * v79];
      v89 = *(_BYTE *)v88;
      if ( *(_BYTE *)v88 >= 2u )
      {
        *(_DWORD *)&v171[8 * v82 - 4] = *((unsigned __int8 *)v88 + 1) + 1;
        v171[8 * v82++] = v89;
      }
      v90 = &word_2AB21A0;
      if ( v78 )
        v90 = (__int16 *)&v78[(int)v58 + (int)v162 * v156 + (int)v154 * v79];
      v91 = *(_BYTE *)v90;
      if ( *(_BYTE *)v90 >= 2u )
      {
        *(_DWORD *)&v171[8 * v82 - 4] = *((unsigned __int8 *)v90 + 1) + 1;
        v171[8 * v82++] = v91;
      }
      v92 = &word_2AB21A0;
      if ( v78 )
        v92 = (__int16 *)&v78[(int)v159 + (int)v162 * v156 + (int)v154 * v79];
      v93 = *(_BYTE *)v92;
      if ( *(_BYTE *)v92 >= 2u )
      {
        *(_DWORD *)&v171[8 * v82 - 4] = *((unsigned __int8 *)v92 + 1) + 1;
        v171[8 * v82++] = v93;
      }
      v94 = &word_2AB21A0;
      if ( v78 )
        v94 = (__int16 *)&v78[(int)v159 + (int)v162 * v156 + v83 * v79];
      v95 = *(_BYTE *)v94;
      if ( *(_BYTE *)v94 >= 2u )
      {
        *(_DWORD *)&v171[8 * v82 - 4] = *((unsigned __int8 *)v94 + 1) + 1;
        v171[8 * v82++] = v95;
      }
      v96 = &word_2AB21A0;
      if ( v78 )
        v96 = (__int16 *)&v78[(int)v58 + (int)v162 * v156 + v83 * v79];
      v97 = *(_BYTE *)v96;
      if ( *(_BYTE *)v96 < 2u )
      {
        if ( !v82 )
        {
          LOBYTE(v102) = 1;
          goto LABEL_137;
        }
      }
      else
      {
        *(_DWORD *)&v171[8 * v82 - 4] = *((unsigned __int8 *)v96 + 1) + 1;
        v171[8 * v82++] = v97;
      }
      if ( v171[0] == v173 )
      {
        v98 = ((unsigned __int64)v171[0] << 32) | (v170 + v172);
      }
      else
      {
        if ( v170 == v172 )
        {
          v99 = (unsigned __int64 *)&v172;
          if ( v171[0] < v173 )
            v99 = (unsigned __int64 *)&v170;
        }
        else
        {
          v99 = (unsigned __int64 *)&v172;
          if ( v170 > v172 )
            v99 = (unsigned __int64 *)&v170;
        }
        v98 = *v99;
      }
      if ( v175 == v177 )
      {
        v100 = ((unsigned __int64)v175 << 32) | (v174 + v176);
      }
      else
      {
        if ( v174 == v176 )
        {
          v101 = (unsigned __int64 *)&v176;
          if ( v175 < v177 )
            v101 = (unsigned __int64 *)&v174;
        }
        else
        {
          v101 = (unsigned __int64 *)&v176;
          if ( v174 > v176 )
            v101 = (unsigned __int64 *)&v174;
        }
        v100 = *v101;
      }
      if ( BYTE4(v98) == BYTE4(v100) )
      {
        v100 = v98 & 0xFF00000000LL | (unsigned int)(v98 + v100);
      }
      else if ( (_DWORD)v98 == (_DWORD)v100 )
      {
        if ( BYTE4(v98) < BYTE4(v100) )
          v100 = v98;
      }
      else if ( (unsigned int)v98 > (unsigned int)v100 )
      {
        v100 = v98;
      }
      v102 = HIDWORD(v100);
      LODWORD(v165) = v100;
      BYTE4(v165) = BYTE4(v100);
      if ( v82 < 5 )
        goto LABEL_137;
      if ( v179 == v181 )
      {
        v103 = ((unsigned __int64)v179 << 32) | (v178 + v180);
      }
      else
      {
        if ( v178 == v180 )
        {
          v104 = (unsigned __int64 *)&v180;
          if ( v179 < v181 )
            v104 = (unsigned __int64 *)&v178;
        }
        else
        {
          v104 = (unsigned __int64 *)&v180;
          if ( v178 > v180 )
            v104 = (unsigned __int64 *)&v178;
        }
        v103 = *v104;
      }
      if ( v183 == v185 )
      {
        v105 = ((unsigned __int64)v183 << 32) | (v182 + v184);
      }
      else
      {
        if ( v182 == v184 )
        {
          v106 = (unsigned __int64 *)&v184;
          if ( v183 < v185 )
            v106 = (unsigned __int64 *)&v182;
        }
        else
        {
          v106 = (unsigned __int64 *)&v184;
          if ( v182 > v184 )
            v106 = (unsigned __int64 *)&v182;
        }
        v105 = *v106;
      }
      if ( BYTE4(v103) == BYTE4(v105) )
      {
        v105 = v103 & 0xFF00000000LL | (unsigned int)(v103 + v105);
      }
      else if ( (_DWORD)v103 == (_DWORD)v105 )
      {
        if ( BYTE4(v103) < BYTE4(v105) )
          v105 = v103;
      }
      else if ( (unsigned int)v103 > (unsigned int)v105 )
      {
        v105 = v103;
      }
      if ( BYTE4(v105) == BYTE4(v100) )
      {
        v105 = v100 & 0xFF00000000LL | (unsigned int)(v100 + v105);
LABEL_136:
        v102 = HIDWORD(v105);
LABEL_137:
        v107 = 0x100000000LL;
        if ( v58
          && v154
          && v58 != (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *)(unsigned int)(v156 - 2)
          && v151
          && v154 != (_DWORD)v208 - 2 )
        {
          v107 = (unsigned __int64)(v151 == (_DWORD)v206 - 2) << 32;
        }
        v108 = v151
             + ((int)z >> lod)
             - 1640531527
             + ((((_DWORD)v58 + ((int)v194 >> lod) - 1640531527)
               ^ ((_DWORD)v154
                + ((int)v193 >> lod)
                - 1640531527
                + (((_DWORD)v58 + ((int)v194 >> lod) - 1640531527) << 6)
                + (unsigned int)((unsigned __int64)((int)v58 + ((int)v194 >> lod) + 2654435769LL) >> 2))) << 6);
        v109 = (((_DWORD)v58 + ((int)v194 >> lod) - 1640531527)
              ^ (v154
               + ((int)v193 >> lod)
               - 1640531527
               + (((_DWORD)v58 + ((int)v194 >> lod) - 1640531527) << 6)
               + ((unsigned __int64)((int)v58 + ((int)v194 >> lod) + 2654435769LL) >> 2))
              ^ (v108
               + ((((int)v58 + ((int)v194 >> lod) + 2654435769LL)
                 ^ ((int)v154
                  + ((int)v193 >> lod)
                  + 2654435769LL
                  + (((int)v58 + ((int)v194 >> lod) + 2654435769LL) << 6)
                  + ((unsigned __int64)((int)v58 + ((int)v194 >> lod) + 2654435769LL) >> 2))) >> 2)))
             + ~((((_DWORD)v58 + ((int)v194 >> lod) - 1640531527)
                ^ ((_DWORD)v154
                 + ((int)v193 >> lod)
                 - 1640531527
                 + (((_DWORD)v58 + ((int)v194 >> lod) - 1640531527) << 6)
                 + (unsigned int)((unsigned __int64)((int)v58 + ((int)v194 >> lod) + 2654435769LL) >> 2))
                ^ (v108
                 + (unsigned int)((((int)v58 + ((int)v194 >> lod) + 2654435769LL)
                                 ^ ((int)v154
                                  + ((int)v193 >> lod)
                                  + 2654435769LL
                                  + (((int)v58 + ((int)v194 >> lod) + 2654435769LL) << 6)
                                  + ((unsigned __int64)((int)v58 + ((int)v194 >> lod) + 2654435769LL) >> 2))) >> 2))) << 15);
        v110 = (9 * (v109 ^ (v109 >> 10))) ^ ((9 * (v109 ^ (v109 >> 10))) >> 6);
        v111 = (v110 + ~(v110 << 11)) ^ ((v110 + ~(v110 << 11)) >> 16);
        if ( v66 < 0 )
          v112 = (float)(int)(((unsigned __int64)v66 >> 1) | v66 & 1)
               + (float)(int)(((unsigned __int64)v66 >> 1) | v66 & 1);
        else
          v112 = (float)(int)v66;
        v68.m128_f32[0] = v68.m128_f32[0] * (float)(1.0 / v112);
        v67.m128_f32[0] = v67.m128_f32[0] * (float)(1.0 / v112);
        v113 = v63 * (float)(1.0 / v112);
        v114 = *((_QWORD *)v203->materials + 3);
        v115 = 32LL * (unsigned __int8)v102;
        v116 = v200;
        switch ( *(_DWORD *)(v114 + v115 + 20) )
        {
          case 1:
            v117 = *(float *)(v114 + v115 + 24);
            v68.m128_f32[0] = v68.m128_f32[0]
                            + (float)((float)((float)((float)((float)(unsigned __int8)v111 / 255.0)
                                                    + (float)((float)(unsigned __int8)v111 / 255.0))
                                            + -1.0)
                                    * v117);
            v67.m128_f32[0] = v67.m128_f32[0]
                            + (float)((float)((float)((float)((float)BYTE1(v111) / 255.0)
                                                    + (float)((float)BYTE1(v111) / 255.0))
                                            + -1.0)
                                    * v117);
            v118 = _mm_unpacklo_ps(v68, v67);
            v113 = v113
                 + (float)((float)((float)((float)((float)BYTE2(v111) / 255.0) + (float)((float)BYTE2(v111) / 255.0))
                                 + -1.0)
                         * v117);
            break;
          case 2:
            v134 = *(float *)(v114 + v115 + 24);
            v135 = v53;
            v136 = v53;
            v135.m128_f32[0] = (float)((float)(v53.m128_f32[0] - v68.m128_f32[0]) * v134) + v68.m128_f32[0];
            v136.m128_f32[0] = (float)((float)(v53.m128_f32[0] - v67.m128_f32[0]) * v134) + v67.m128_f32[0];
            v113 = v113 + (float)((float)(v53.m128_f32[0] - v113) * v134);
            v118 = _mm_unpacklo_ps(v135, v136);
            break;
          case 3:
            v119 = v113 - v53.m128_f32[0];
            v120 = *(float *)(v114 + v115 + 24);
            v121 = (float)(v68.m128_f32[0] - v53.m128_f32[0]) * (float)(1.0 / v120);
            v122 = (float)(v67.m128_f32[0] - v53.m128_f32[0]) * (float)(1.0 / v120);
            v123 = v121 >= 0.0;
            v124 = v121;
            v125 = -0.5;
            if ( v123 )
              v125 = 0.5;
            v126 = v125 + v124;
            v127 = v119 * (float)(1.0 / v120);
            v128 = -0.5;
            if ( v122 >= 0.0 )
              v128 = 0.5;
            v129 = (int)v126;
            v130 = -0.5;
            if ( v127 >= 0.0 )
              v130 = 0.5;
            v131 = 0;
            v132 = 0;
            v131.m128_f32[0] = (float)((float)v129 * v120) + v53.m128_f32[0];
            v132.m128_f32[0] = (float)((float)(int)(v128 + v122) * v120) + v53.m128_f32[0];
            v118 = _mm_unpacklo_ps(v131, v132);
            v113 = (float)((float)(int)(v130 + v127) * v120) + v53.m128_f32[0];
            break;
          case 4:
            v133 = v53;
            v133.m128_f32[0] = (float)((float)(v53.m128_f32[0] - v67.m128_f32[0]) * *(float *)(v114 + v115 + 24))
                             + v67.m128_f32[0];
            v118 = _mm_shuffle_ps(_mm_shuffle_ps(v133, v68, 0), v68, 226);
            break;
          case 5:
            v67.m128_f32[0] = v67.m128_f32[0] - *(float *)(v114 + v115 + 24);
            v118 = _mm_shuffle_ps(_mm_shuffle_ps(v67, v68, 0), v68, 226);
            break;
          default:
            v118 = _mm_unpacklo_ps(v68, v67);
            v116 = v200;
            break;
        }
        v50.m128_f32[0] = (float)(int)v193 + *(float *)&v204;
        v137 = (float)((float)(int)v58 * v6.m128_f32[0]) + (float)(int)v194;
        *(float *)v5.m128i_i32 = v62 + *(float *)&v205;
        sizeX = v207;
        if ( lod <= 0 )
        {
          v50.m128_f32[0] = v50.m128_f32[0]
                          + fminf(v6.m128_f32[0], fmaxf(0.0, _mm_shuffle_ps(v118, v118, 229).m128_f32[0]));
          *(float *)v5.m128i_i32 = *(float *)v5.m128i_i32 + fminf(v6.m128_f32[0], fmaxf(0.0, v113));
          v49.m128_f32[0] = (float)(v137 + fminf(v6.m128_f32[0], fmaxf(0.0, v118.m128_f32[0]))) + 0.5;
          v138 = (__m128)0x3F000000u;
          v139 = (__m128i)0x3F000000u;
        }
        else
        {
          v50.m128_f32[0] = v50.m128_f32[0] + _mm_shuffle_ps(v118, v118, 229).m128_f32[0];
          *(float *)v5.m128i_i32 = *(float *)v5.m128i_i32 + v113;
          v49.m128_f32[0] = (float)(v137 + v118.m128_f32[0]) + v53.m128_f32[0];
          v138 = v50;
          v50 = v53;
          v139 = v5;
          v5 = (__m128i)v53;
        }
        *(float *)v139.m128i_i32 = *(float *)v139.m128i_i32 + *(float *)v5.m128i_i32;
        v138.m128_f32[0] = v138.m128_f32[0] + v50.m128_f32[0];
        v49 = _mm_unpacklo_ps(v49, v138);
        _mm_storel_ps((double *)&__x.position.x, v49);
        *(_QWORD *)&__x.position.z = v107
                                   | (v111 << 48)
                                   | ((unsigned __int64)(unsigned __int8)v102 << 40)
                                   | (unsigned int)_mm_cvtsi128_si32(v139);
        v140 = (RBX::Voxel2::Mesher::Vertex *)*((_QWORD *)v116 + 1);
        *((_DWORD *)ptr + *(_DWORD *)border + (int)v58) = ((unsigned __int64)v140 - *(_QWORD *)v116) >> 4;
        if ( *((RBX::Voxel2::Mesher::Vertex **)v116 + 2) == v140 )
        {
          std::vector<RBX::Voxel2::Mesher::Vertex>::__push_back_slow_path<RBX::Voxel2::Mesher::Vertex const&>(
            v116,
            &__x);
          v53 = (__m128)LODWORD(v213);
          v52 = v214;
          v6.m128_i32[0] = v211;
        }
        else
        {
          *v140 = __x;
          *((_QWORD *)v116 + 1) += 16LL;
        }
        v51 = v169;
        goto LABEL_166;
      }
      if ( (_DWORD)v105 == (_DWORD)v100 )
      {
        if ( BYTE4(v105) <= BYTE4(v100) )
          goto LABEL_136;
      }
      else if ( (unsigned int)v105 >= (unsigned int)v100 )
      {
        goto LABEL_136;
      }
      v105 = v165;
      goto LABEL_136;
    }
LABEL_184:
    operator delete[](ptr);
    operator delete[](v51);
    RBX::Profiler::leaveRegion(token, enterTimestamp);
  }
}


// Address: 0x1ea0f40 | Name: _ZN3RBX6Voxel26Mesher24generateGraphicsGeometryERNS1_12GraphicsMeshERKNS1_9BasicMeshERKNS1_7OptionsE
void __fastcall RBX::Voxel2::Mesher::generateGraphicsGeometry(
        RBX::Voxel2::Mesher::GraphicsMesh *result,
        const RBX::Voxel2::Mesher::BasicMesh *mesh,
        const RBX::Voxel2::Mesher::Options *options)
{
  const RBX::Voxel2::Mesher::Options *v3; // r14
  const RBX::Voxel2::Mesher::BasicMesh *v4; // rbp
  RBX::Voxel2::Mesher::GraphicsMesh *v5; // rbx
  RBX::Profiler::Token v6; // r13
  uint64_t v7; // r12
  unsigned __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rcx
  std::vector<unsigned int>::size_type v11; // rsi
  std::vector<unsigned int>::size_type v12; // rsi
  size_t v13; // rbp
  __int64 v14; // r13
  __int64 v15; // r12
  __int128 v16; // xmm0
  unsigned __int64 v17; // rbp
  char *v18; // rbx
  bool v19; // r8
  const RBX::Voxel2::Mesher::BasicMesh *v20; // r15
  char *v21; // r14
  unsigned __int64 v22; // r9
  __int64 v23; // r10
  char *v24; // r11
  unsigned __int64 v25; // r12
  __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rbp
  __int64 v29; // rsi
  __int64 v30; // rcx
  __int64 v31; // rbp
  __m128 v32; // xmm1
  __int64 v33; // rax
  __m128 v34; // xmm2
  __m128 v35; // xmm4
  __m128 v36; // xmm3
  __int64 v37; // rdx
  __int64 v38; // rsi
  __m128 v39; // xmm6
  __m128 v40; // xmm4
  __m128 v41; // xmm7
  __m128 v42; // xmm2
  __m128 v43; // xmm4
  __m128 v44; // xmm6
  __m128 v45; // xmm3
  __m128 v46; // xmm2
  __m128 v47; // xmm4
  bool v48; // cl
  unsigned __int64 v49; // rax
  __int64 v50; // rdx
  __m128 v51; // xmm1
  float v52; // xmm3_4
  float v53; // xmm2_4
  __m128 v54; // xmm4
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // r15
  __int64 v58; // rsi
  __int64 v59; // r8
  __int64 v60; // rbx
  __int64 v61; // r15
  __int64 v62; // rdx
  float v63; // xmm2_4
  __m128 v64; // xmm3
  RBX::Vector3 *v65; // rbp
  const RBX::Voxel2::MaterialTable *materials; // rdi
  __int64 v67; // r10
  int v68; // ecx
  float v69; // xmm0_4
  __m128 v70; // xmm1
  __int64 v71; // rbx
  RBX::Vector3 *v72; // rsi
  int v73; // ecx
  __int64 v74; // r14
  float v75; // xmm0_4
  __m128 v76; // xmm1
  unsigned __int8 *v77; // r9
  char *v78; // rcx
  int v79; // edx
  __int64 v80; // r12
  __m128 v81; // xmm0
  __m128 v82; // xmm1
  __int64 v83; // r13
  RBX::Color4uint8 v84; // ebx
  RBX::Voxel2::Mesher::Options *v85; // rbp
  __int64 v86; // r15
  RBX::Color4uint8 v87; // eax
  const RBX::Voxel2::MaterialTable **p_materials; // rcx
  RBX::Color4uint8 v89; // r14d
  __int64 v90; // rbp
  RBX::Color4uint8 v91; // eax
  float v92; // xmm0_4
  int v93; // edx
  RBX::Voxel2::Mesher::GraphicsMesh *v94; // rdi
  __int64 v95; // rcx
  __int64 v96; // r9
  __int64 v97; // rbp
  int v98; // esi
  float v99; // xmm0_4
  int v100; // edx
  float v101; // xmm0_4
  float v102; // xmm2_4
  float v103; // xmm3_4
  __int64 v104; // rcx
  int v105; // edx
  float v106; // xmm2_4
  float v107; // xmm3_4
  float v108; // xmm4_4
  __int64 v109; // rcx
  bool v110; // zf
  int v111; // ebp
  RBX::Voxel2::Mesher::GraphicsMesh *v112; // rbx
  _DWORD *v113; // rax
  unsigned __int64 v114; // rcx
  _DWORD *v115; // rax
  int v116; // ebp
  RBX::Voxel2::Mesher::GraphicsMesh *v117; // rbx
  _DWORD *v118; // rax
  unsigned __int64 v119; // rcx
  unsigned int *v120; // rax
  _DWORD *v121; // rax
  unsigned int v122; // r13d
  unsigned int *v123; // rax
  unsigned int v124; // ebp
  RBX::Voxel2::Mesher::GraphicsMesh *v125; // rbx
  _DWORD *v126; // rax
  unsigned __int64 v127; // rcx
  unsigned int *v128; // rax
  unsigned int *v129; // rax
  RBX::Profiler::Token v130; // rbx
  uint64_t v131; // r14
  void *v132; // rbp
  struct _Unwind_Exception *v133; // rax
  struct _Unwind_Exception *v134; // rbx
  unsigned int __x; // [rsp+Ch] [rbp-18Ch] BYREF
  const RBX::Voxel2::Mesher::BasicMesh *v136; // [rsp+10h] [rbp-188h]
  void *v137; // [rsp+18h] [rbp-180h]
  float v138; // [rsp+24h] [rbp-174h]
  std::vector<unsigned int> *v139; // [rsp+28h] [rbp-170h]
  const RBX::Voxel2::Mesher::Options *v140; // [rsp+30h] [rbp-168h]
  __int64 v141; // [rsp+38h] [rbp-160h]
  unsigned __int64 v142; // [rsp+40h] [rbp-158h]
  unsigned __int32 v143; // [rsp+48h] [rbp-150h]
  RBX::Vector3 v144; // [rsp+4Ch] [rbp-14Ch] BYREF
  unsigned __int64 v145; // [rsp+58h] [rbp-140h]
  float v146; // [rsp+60h] [rbp-138h]
  RBX::Vector3 v147; // [rsp+64h] [rbp-134h] BYREF
  unsigned __int64 v148; // [rsp+70h] [rbp-128h]
  float z; // [rsp+78h] [rbp-120h]
  RBX::Vector3 normal; // [rsp+7Ch] [rbp-11Ch] BYREF
  RBX::Voxel2::Mesher::GraphicsMesh *v151; // [rsp+88h] [rbp-110h]
  void *v152[2]; // [rsp+90h] [rbp-108h] BYREF
  char *v153; // [rsp+A0h] [rbp-F8h]
  __int64 v154; // [rsp+A8h] [rbp-F0h]
  void *ptr[2]; // [rsp+B0h] [rbp-E8h] BYREF
  char *v156; // [rsp+C0h] [rbp-D8h]
  std::vector<unsigned int> *v157; // [rsp+D0h] [rbp-C8h]
  unsigned __int64 v158; // [rsp+D8h] [rbp-C0h]
  float v159; // [rsp+E0h] [rbp-B8h]
  float v160; // [rsp+E4h] [rbp-B4h]
  float v161; // [rsp+E8h] [rbp-B0h]
  float v162; // [rsp+ECh] [rbp-ACh]
  float v163; // [rsp+F0h] [rbp-A8h]
  float v164; // [rsp+F4h] [rbp-A4h]
  uint64_t enterTimestamp; // [rsp+F8h] [rbp-A0h]
  RBX::Profiler::Token token; // [rsp+100h] [rbp-98h]
  __int64 v167; // [rsp+108h] [rbp-90h]
  __int64 v168; // [rsp+110h] [rbp-88h]
  int v169; // [rsp+118h] [rbp-80h]
  __int64 v170; // [rsp+120h] [rbp-78h]
  int v171; // [rsp+128h] [rbp-70h]
  __int64 v172; // [rsp+130h] [rbp-68h]
  int v173; // [rsp+138h] [rbp-60h]
  __m128 v174; // [rsp+140h] [rbp-58h]
  __m128 v175; // [rsp+150h] [rbp-48h]
  __int64 v176; // [rsp+160h] [rbp-38h]

  if ( *((_QWORD *)mesh + 3) == *((_QWORD *)mesh + 4) )
    return;
  v3 = options;
  v4 = mesh;
  v5 = result;
  v140 = options;
  v136 = mesh;
  v151 = result;
  if ( !(_BYTE)byte_2AB5580 && __cxa_guard_acquire(&byte_2AB5580) )
  {
    qword_2AB5578 = RBX::Profiler::getToken("Voxel", "generateGraphicsGeometry", -1);
    __cxa_guard_release(&byte_2AB5580);
    v3 = v140;
    v4 = v136;
    v5 = v151;
  }
  v6 = qword_2AB5578;
  v7 = RBX::Profiler::enterRegion(qword_2AB5578);
  v8 = (__int64)(*((_QWORD *)v4 + 4) - *((_QWORD *)v4 + 3)) >> 2;
  v9 = *(_QWORD *)v5;
  v10 = (__int64)(*((_QWORD *)v5 + 1) - *(_QWORD *)v5) >> 2;
  token = v6;
  enterTimestamp = v7;
  if ( v8 <= 0x6DB6DB6DB6DB6DB7LL * v10 )
  {
    v11 = v8;
    if ( v8 < 0x6DB6DB6DB6DB6DB7LL * v10 )
    {
      *((_QWORD *)v5 + 1) = 28 * v8 + v9;
      v11 = v8;
    }
  }
  else
  {
    std::vector<RBX::Voxel2::Mesher::GraphicsVertex>::__append(v5, v8 - 0x6DB6DB6DB6DB6DB7LL * v10);
    v11 = (__int64)(*((_QWORD *)v136 + 4) - *((_QWORD *)v136 + 3)) >> 2;
  }
  v139 = (RBX::Voxel2::Mesher::GraphicsMesh *)((char *)v5 + 24);
  std::vector<unsigned int>::reserve((RBX::Voxel2::Mesher::GraphicsMesh *)((char *)v5 + 24), v11);
  v12 = (__int64)(*((_QWORD *)v136 + 4) - *((_QWORD *)v136 + 3)) >> 2;
  v157 = (RBX::Voxel2::Mesher::GraphicsMesh *)((char *)v5 + 48);
  std::vector<unsigned int>::reserve((RBX::Voxel2::Mesher::GraphicsMesh *)((char *)v5 + 48), v12);
  v13 = v8 / 3;
  v158 = v8 / 3;
  if ( v8 >= 3 )
  {
    v137 = operator new(v13);
    memset(v137, 0, v13);
  }
  else
  {
    v137 = 0;
  }
  v14 = *(_QWORD *)v136;
  v15 = *((_QWORD *)v136 + 1);
  v16 = 0;
  *(_OWORD *)v152 = 0;
  v153 = 0;
  if ( v15 == v14 )
  {
    v18 = 0;
  }
  else
  {
    v17 = (v15 - v14) >> 4;
    if ( v17 >= 0x1555555555555556LL )
    {
      std::__vector_base_common<true>::__throw_length_error(v152);
      goto LABEL_94;
    }
    v18 = (char *)operator new(12 * v17);
    v152[0] = v18;
    v153 = &v18[12 * v17];
    memset(v18, 0, 12 * v17);
    v152[1] = v153;
    v3 = v140;
    v16 = 0;
  }
  *(_OWORD *)ptr = v16;
  v156 = 0;
  if ( v8 >= 3 )
  {
    v141 = v15;
    if ( v8 < 0x4000000000000002LL )
    {
      v21 = (char *)operator new(12 * v158);
      ptr[0] = v21;
      v156 = &v21[12 * v158];
      memset(v21, 0, 12 * v158);
      ptr[1] = v156;
      v19 = v8 > 2;
      v22 = 1;
      v23 = 8;
      v24 = (char *)v137;
      v20 = v136;
      v25 = v158;
      while ( 1 )
      {
        v26 = *((_QWORD *)v20 + 3);
        v27 = *(unsigned int *)(v26 + v23 - 8);
        v28 = *(unsigned int *)(v26 + v23 - 4);
        v29 = *(unsigned int *)(v26 + v23);
        v30 = 3 * v28;
        v31 = 16 * v28;
        v32 = (__m128)*(unsigned int *)(v14 + v31);
        v33 = 3 * v27;
        v27 *= 16;
        v34 = (__m128)*(unsigned int *)(v14 + v27);
        v32.m128_f32[0] = v32.m128_f32[0] - v34.m128_f32[0];
        v35 = (__m128)*(unsigned __int64 *)(v14 + v27 + 4);
        v36 = _mm_sub_ps((__m128)*(unsigned __int64 *)(v14 + v31 + 4), v35);
        v37 = 3 * v29;
        v38 = 16 * v29;
        v39 = (__m128)*(unsigned int *)(v14 + v38 + 4);
        v39.m128_f32[0] = v39.m128_f32[0] - v35.m128_f32[0];
        v40 = (__m128)_mm_shuffle_epi32((__m128i)v35, 229);
        v41 = _mm_sub_ps(
                _mm_unpacklo_ps((__m128)*(unsigned int *)(v14 + v38 + 8), (__m128)*(unsigned int *)(v14 + v38)),
                _mm_shuffle_ps(_mm_shuffle_ps(v34, v40, 0), v40, 226));
        v42 = _mm_mul_ps(v36, v41);
        v43 = v32;
        v32.m128_f32[0] = v32.m128_f32[0] * v39.m128_f32[0];
        v44 = _mm_unpacklo_ps(v39, v41);
        v41.m128_f32[0] = _mm_shuffle_ps(v41, v41, 229).m128_f32[0] * v36.m128_f32[0];
        v45 = _mm_shuffle_ps(v36, v36, 229);
        v46 = _mm_sub_ps(v42, _mm_mul_ps(v44, _mm_shuffle_ps(_mm_shuffle_ps(v43, v45, 0), v45, 226)));
        v32.m128_f32[0] = v32.m128_f32[0] - v41.m128_f32[0];
        *(float *)&v18[4 * v33] = *(float *)&v18[4 * v33] + v46.m128_f32[0];
        v45.m128_f32[0] = _mm_shuffle_ps(v46, v46, 229).m128_f32[0];
        *(float *)&v18[4 * v33 + 4] = *(float *)&v18[4 * v33 + 4] + v45.m128_f32[0];
        *(float *)&v18[4 * v33 + 8] = *(float *)&v18[4 * v33 + 8] + v32.m128_f32[0];
        *(float *)&v18[4 * v30] = *(float *)&v18[4 * v30] + v46.m128_f32[0];
        *(float *)&v18[4 * v30 + 4] = *(float *)&v18[4 * v30 + 4] + v45.m128_f32[0];
        *(float *)&v18[4 * v30 + 8] = *(float *)&v18[4 * v30 + 8] + v32.m128_f32[0];
        *(float *)&v18[4 * v37] = *(float *)&v18[4 * v37] + v46.m128_f32[0];
        *(float *)&v18[4 * v37 + 4] = *(float *)&v18[4 * v37 + 4] + v45.m128_f32[0];
        *(float *)&v18[4 * v37 + 8] = *(float *)&v18[4 * v37 + 8] + v32.m128_f32[0];
        v47 = (__m128)0x3F800000u;
        v47.m128_f32[0] = 1.0
                        / fsqrt(
                            (float)(v32.m128_f32[0] * v32.m128_f32[0])
                          + (float)((float)(v45.m128_f32[0] * v45.m128_f32[0])
                                  + (float)(v46.m128_f32[0] * v46.m128_f32[0])));
        _mm_storel_ps((double *)&v21[v23 - 8], _mm_mul_ps(_mm_shuffle_ps(v47, v47, 224), v46));
        *(float *)&v21[v23] = v32.m128_f32[0] * v47.m128_f32[0];
        v48 = 1;
        if ( *(_BYTE *)(v14 + v27 + 13) != 1 && *(_BYTE *)(v14 + v31 + 13) != 1 )
          v48 = *(_BYTE *)(v14 + v38 + 13) == 1;
        v24[v22 - 1] = v48;
        if ( v22 >= v25 )
          break;
        v14 = *(_QWORD *)v20;
        v18 = (char *)v152[0];
        v21 = (char *)ptr[0];
        ++v22;
        v23 += 12;
      }
      v14 = *(_QWORD *)v20;
      v3 = v140;
      if ( *((_QWORD *)v20 + 1) == *(_QWORD *)v20 )
        goto LABEL_27;
      goto LABEL_25;
    }
LABEL_94:
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v134 = v133;
    __cxa_guard_abort(&byte_2AB5580);
    _Unwind_Resume(v134);
  }
  v19 = 0;
  v20 = v136;
  if ( v15 != v14 )
  {
LABEL_25:
    v49 = 0;
    v50 = 8;
    do
    {
      v51 = (__m128)*(unsigned __int64 *)((char *)v152[0] + v50 - 8);
      v52 = *(float *)_mm_shuffle_epi32((__m128i)v51, 229).m128i_i32;
      v53 = *(float *)((char *)v152[0] + v50);
      v54 = (__m128)0x3F800000u;
      v54.m128_f32[0] = 1.0
                      / fsqrt((float)(v53 * v53) + (float)((float)(v52 * v52)
                                                         + (float)(v51.m128_f32[0] * v51.m128_f32[0])));
      _mm_storel_ps((double *)((char *)v152[0] + v50 - 8), _mm_mul_ps(_mm_shuffle_ps(v54, v54, 224), v51));
      *(float *)((char *)v152[0] + v50) = v53 * v54.m128_f32[0];
      ++v49;
      v14 = *(_QWORD *)v20;
      v50 += 12;
    }
    while ( v49 < (__int64)(*((_QWORD *)v20 + 1) - *(_QWORD *)v20) >> 4 );
  }
LABEL_27:
  if ( v19 )
  {
    v55 = 0;
    v167 = 0;
    v141 = 0;
    while ( 1 )
    {
      v56 = *((_QWORD *)v20 + 3);
      v57 = *(unsigned int *)(v56 + 4 * v55);
      v58 = *(unsigned int *)(v56 + 4 * v55 + 4);
      v59 = *(unsigned int *)(v56 + 4 * v55 + 8);
      v60 = 3 * v57;
      v61 = 16 * v57;
      v62 = 16 * v58;
      v63 = *((float *)ptr[0] + v55);
      v154 = v55;
      v64 = (__m128)*(unsigned __int64 *)((char *)ptr[0] + 4 * v55 + 4);
      v65 = (RBX::Vector3 *)((char *)v152[0] + 4 * v60);
      materials = v3->materials;
      v67 = *((_QWORD *)v3->materials + 3);
      v68 = *(_DWORD *)(v67 + 32LL * *(unsigned __int8 *)(v14 + v61 + 13) + 12);
      if ( v68 == 2 )
      {
        v70 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)v152[0] + 4 * v60 + 4), v64);
        v70.m128_f32[0] = _mm_shuffle_ps(v70, v70, 229).m128_f32[0] + (float)((float)(v65->x * v63) + v70.m128_f32[0]);
        v148 = __PAIR64__(v64.m128_u32[0], LODWORD(v63));
        LODWORD(v69) = _mm_shuffle_ps(v64, v64, 229).m128_u32[0];
        z = v69;
        if ( v70.m128_f32[0] <= 0.75 )
          goto LABEL_34;
      }
      else
      {
        if ( v68 == 1 )
        {
          v148 = __PAIR64__(v64.m128_u32[0], LODWORD(v63));
          LODWORD(v69) = _mm_shuffle_ps(v64, v64, 229).m128_u32[0];
          z = v69;
LABEL_34:
          normal.x = v63;
          LODWORD(normal.y) = v64.m128_i32[0];
          normal.z = v69;
          goto LABEL_37;
        }
        z = v65->z;
        v148 = *(_QWORD *)&v65->x;
      }
      normal = *v65;
LABEL_37:
      v71 = 3 * v58;
      v72 = (RBX::Vector3 *)((char *)v152[0] + 12 * v58);
      v73 = *(_DWORD *)(v67 + 32LL * *(unsigned __int8 *)(v14 + v62 + 13) + 12);
      if ( v73 == 2 )
      {
        v76 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)v152[0] + 4 * v71 + 4), v64);
        v76.m128_f32[0] = _mm_shuffle_ps(v76, v76, 229).m128_f32[0] + (float)((float)(v72->x * v63) + v76.m128_f32[0]);
        v145 = __PAIR64__(v64.m128_u32[0], LODWORD(v63));
        LODWORD(v75) = _mm_shuffle_ps(v64, v64, 229).m128_u32[0];
        v146 = v75;
        v74 = v62;
        if ( v76.m128_f32[0] <= 0.75 )
          goto LABEL_41;
      }
      else
      {
        v74 = v62;
        if ( v73 == 1 )
        {
          v145 = __PAIR64__(v64.m128_u32[0], LODWORD(v63));
          LODWORD(v75) = _mm_shuffle_ps(v64, v64, 229).m128_u32[0];
          v146 = v75;
LABEL_41:
          v147.x = v63;
          LODWORD(v147.y) = v64.m128_i32[0];
          v147.z = v75;
          goto LABEL_44;
        }
        v146 = v72->z;
        v145 = *(_QWORD *)&v72->x;
      }
      v147 = *v72;
LABEL_44:
      v77 = (unsigned __int8 *)(v61 + v14 + 13);
      v78 = (char *)v152[0] + 12 * v59;
      v176 = 16 * v59;
      v79 = *(_DWORD *)(v67 + 32LL * *(unsigned __int8 *)(v14 + 16 * v59 + 13) + 12);
      v80 = v14;
      if ( v79 == 2 )
      {
        v82 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)v152[0] + 12 * v59 + 4), v64);
        v82.m128_f32[0] = _mm_shuffle_ps(v82, v82, 229).m128_f32[0]
                        + (float)((float)(*(float *)v78 * v63) + v82.m128_f32[0]);
        v142 = __PAIR64__(v64.m128_u32[0], LODWORD(v63));
        v81 = _mm_shuffle_ps(v64, v64, 229);
        v143 = v81.m128_i32[0];
        v138 = v63;
        v175 = v64;
        v174 = v81;
        if ( v82.m128_f32[0] > 0.75 )
        {
          v144 = *(RBX::Vector3 *)v78;
          goto LABEL_52;
        }
        v144.x = v63;
        LODWORD(v144.y) = v64.m128_i32[0];
      }
      else
      {
        if ( v79 != 1 )
        {
          v143 = *((_DWORD *)v78 + 2);
          v142 = *(_QWORD *)v78;
          v144 = *(RBX::Vector3 *)v78;
          v138 = *(float *)&v142;
          v175 = (__m128)HIDWORD(v142);
          v174 = (__m128)v143;
          goto LABEL_52;
        }
        v142 = __PAIR64__(v64.m128_u32[0], LODWORD(v63));
        v81 = _mm_shuffle_ps(v64, v64, 229);
        v143 = v81.m128_i32[0];
        v138 = v63;
        v144.x = v63;
        v175 = v64;
        LODWORD(v144.y) = v64.m128_i32[0];
        v174 = v81;
      }
      LODWORD(v144.z) = v81.m128_i32[0];
LABEL_52:
      v159 = *(float *)&v148 * 127.0;
      v161 = *((float *)&v148 + 1) * 127.0;
      v160 = z * 127.0;
      v164 = *(float *)&v145 * 127.0;
      v163 = *((float *)&v145 + 1) * 127.0;
      v162 = v146 * 127.0;
      v83 = v61;
      v84 = RBX::Voxel2::Mesher::packMaterial(materials, *v77, &normal, *(unsigned __int16 *)(v80 + v61 + 14));
      v85 = (RBX::Voxel2::Mesher::Options *)v140;
      v86 = v74;
      v87 = RBX::Voxel2::Mesher::packMaterial(
              v140->materials,
              *(unsigned __int8 *)(v80 + v74 + 13),
              &v147,
              *(unsigned __int16 *)(v80 + v74 + 14));
      p_materials = &v85->materials;
      v89 = v87;
      v90 = v176;
      v91 = RBX::Voxel2::Mesher::packMaterial(
              *p_materials,
              *(unsigned __int8 *)(v80 + v176 + 13),
              &v144,
              *(unsigned __int16 *)(v80 + v176 + 14));
      v173 = *(_DWORD *)(v80 + v83 + 8);
      v92 = v161 + 127.5;
      v172 = *(_QWORD *)(v80 + v83);
      v171 = *(_DWORD *)(v80 + v86 + 8);
      v93 = (int)(float)(v159 + 127.5);
      v170 = *(_QWORD *)(v80 + v86);
      v169 = *(_DWORD *)(v80 + v90 + 8);
      v168 = *(_QWORD *)(v80 + v90);
      v94 = v151;
      v95 = *(_QWORD *)v151;
      v96 = v90;
      v97 = v167;
      *(_DWORD *)(v95 + v167 + 8) = v173;
      *(_QWORD *)(v95 + v97) = v172;
      v98 = (int)v92;
      v99 = v160 + 127.5;
      *(_BYTE *)(v95 + v97 + 12) = v93;
      v100 = (int)v99;
      *(_BYTE *)(v95 + v97 + 13) = v98;
      v101 = v164 + 127.5;
      v102 = v163 + 127.5;
      v103 = v162 + 127.5;
      *(_BYTE *)(v95 + v97 + 14) = v100;
      *(_BYTE *)(v95 + v97 + 15) = 0;
      *(RBX::Color4uint8 *)(v95 + v97 + 16) = v84;
      *(RBX::Color4uint8 *)(v95 + v97 + 20) = v89;
      *(RBX::Color4uint8 *)(v95 + v97 + 24) = v91;
      v104 = *(_QWORD *)v94;
      *(_DWORD *)(v104 + v97 + 36) = v171;
      *(_QWORD *)(v104 + v97 + 28) = v170;
      *(_BYTE *)(v104 + v97 + 40) = (int)v101;
      *(_BYTE *)(v104 + v97 + 41) = (int)v102;
      v105 = (int)v103;
      v106 = (float)(v138 * 127.0) + 127.5;
      v107 = (float)(v175.m128_f32[0] * 127.0) + 127.5;
      v108 = (float)(v174.m128_f32[0] * 127.0) + 127.5;
      *(_BYTE *)(v104 + v97 + 42) = v105;
      *(_BYTE *)(v104 + v97 + 43) = 1;
      *(RBX::Color4uint8 *)(v104 + v97 + 44) = v84;
      *(RBX::Color4uint8 *)(v104 + v97 + 48) = v89;
      *(RBX::Color4uint8 *)(v104 + v97 + 52) = v91;
      v109 = *(_QWORD *)v94;
      *(_DWORD *)(v109 + v97 + 64) = v169;
      *(_QWORD *)(v109 + v97 + 56) = v168;
      *(_BYTE *)(v109 + v97 + 68) = (int)v106;
      *(_BYTE *)(v109 + v97 + 69) = (int)v107;
      *(_BYTE *)(v109 + v97 + 70) = (int)v108;
      *(_BYTE *)(v109 + v97 + 71) = 2;
      *(RBX::Color4uint8 *)(v109 + v97 + 72) = v84;
      *(RBX::Color4uint8 *)(v109 + v97 + 76) = v89;
      *(RBX::Color4uint8 *)(v109 + v97 + 80) = v91;
      v110 = *(unsigned __int8 *)(v80 + v83 + 12)
           + *(unsigned __int8 *)(v80 + v86 + 12)
           + *(unsigned __int8 *)(v80 + v96 + 12) == 0;
      v3 = v140;
      v20 = v136;
      if ( v110 )
      {
        if ( *((_BYTE *)v137 + v141) )
        {
          v111 = v154;
          __x = v154;
          v112 = v151;
          v113 = (_DWORD *)*((_QWORD *)v151 + 7);
          v114 = *((_QWORD *)v151 + 8);
          if ( (unsigned __int64)v113 >= v114 )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v157, &__x);
            v115 = (_DWORD *)*((_QWORD *)v112 + 7);
            v114 = *((_QWORD *)v112 + 8);
          }
          else
          {
            *v113 = v154;
            v115 = v113 + 1;
            *((_QWORD *)v112 + 7) = v115;
          }
          __x = v111 + 1;
          if ( (unsigned __int64)v115 >= v114 )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v157, &__x);
            v121 = (_DWORD *)*((_QWORD *)v112 + 7);
            v114 = *((_QWORD *)v112 + 8);
          }
          else
          {
            *v115 = v111 + 1;
            v121 = v115 + 1;
            *((_QWORD *)v112 + 7) = v121;
          }
          __x = v111 + 2;
          if ( (unsigned __int64)v121 >= v114 )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v157, &__x);
          }
          else
          {
            *v121 = v111 + 2;
            *((_QWORD *)v112 + 7) = v121 + 1;
          }
        }
        else
        {
          v116 = v154;
          __x = v154;
          v117 = v151;
          v118 = (_DWORD *)*((_QWORD *)v151 + 4);
          v119 = *((_QWORD *)v151 + 5);
          if ( (unsigned __int64)v118 >= v119 )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v139, &__x);
            v120 = (unsigned int *)*((_QWORD *)v117 + 4);
            v119 = *((_QWORD *)v117 + 5);
          }
          else
          {
            *v118 = v154;
            v120 = v118 + 1;
            *((_QWORD *)v117 + 4) = v120;
          }
          v122 = v116 + 1;
          __x = v116 + 1;
          if ( (unsigned __int64)v120 >= v119 )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v139, &__x);
            v123 = (unsigned int *)*((_QWORD *)v117 + 4);
            v119 = *((_QWORD *)v117 + 5);
          }
          else
          {
            *v120 = v122;
            v123 = v120 + 1;
            *((_QWORD *)v117 + 4) = v123;
          }
          v124 = v116 + 2;
          __x = v124;
          if ( (unsigned __int64)v123 >= v119 )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v139, &__x);
          }
          else
          {
            *v123 = v124;
            *((_QWORD *)v117 + 4) = v123 + 1;
          }
          if ( *((_BYTE *)v137 + (v141 ^ 1)) )
          {
            __x = v154;
            v125 = v151;
            v126 = (_DWORD *)*((_QWORD *)v151 + 4);
            v127 = *((_QWORD *)v151 + 5);
            if ( (unsigned __int64)v126 >= v127 )
            {
              std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v139, &__x);
              v128 = (unsigned int *)*((_QWORD *)v125 + 4);
              v127 = *((_QWORD *)v125 + 5);
            }
            else
            {
              *v126 = v154;
              v128 = v126 + 1;
              *((_QWORD *)v125 + 4) = v128;
            }
            __x = v124;
            if ( (unsigned __int64)v128 >= v127 )
            {
              std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v139, &__x);
              v129 = (unsigned int *)*((_QWORD *)v125 + 4);
              v127 = *((_QWORD *)v125 + 5);
            }
            else
            {
              *v128 = v124;
              v129 = v128 + 1;
              *((_QWORD *)v125 + 4) = v129;
            }
            __x = v122;
            if ( (unsigned __int64)v129 >= v127 )
            {
              std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v139, &__x);
            }
            else
            {
              *v129 = v122;
              *((_QWORD *)v125 + 4) = v129 + 1;
            }
          }
        }
      }
      if ( ++v141 >= v158 )
        break;
      v14 = *(_QWORD *)v20;
      v167 += 84;
      v55 = v154 + 3;
    }
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  v130 = token;
  v131 = enterTimestamp;
  v132 = v137;
  if ( v152[0] )
  {
    v152[1] = v152[0];
    operator delete(v152[0]);
  }
  if ( v132 )
    operator delete(v132);
  RBX::Profiler::leaveRegion(v130, v131);
}


// Address: 0x1ea1e80 | Name: _ZN3RBX6Voxel26Mesher30generateGraphicsGeometryPackedERNS1_18GraphicsMeshPackedERKNS1_9BasicMeshERKN3G3D7Vector4ERKNS1_7OptionsE
void __fastcall RBX::Voxel2::Mesher::generateGraphicsGeometryPacked(
        RBX::Voxel2::Mesher::GraphicsMeshPacked *result,
        const RBX::Voxel2::Mesher::BasicMesh *mesh,
        const RBX::Vector4 *packInfo,
        const RBX::Voxel2::Mesher::Options *options)
{
  RBX::Profiler::Token v4; // r15
  uint64_t v5; // rax
  const RBX::Voxel2::Mesher::BasicMesh *v6; // rbx
  std::vector<RBX::Voxel2::Mesher::GraphicsVertexPacked> *v7; // rbp
  unsigned __int64 v8; // rsi
  std::vector<unsigned int>::size_type v9; // rsi
  std::vector<unsigned int>::size_type v10; // rsi
  unsigned __int64 v11; // r11
  void *v12; // rbx
  char *v13; // r13
  const RBX::Voxel2::Mesher::BasicMesh *v14; // r10
  __int64 v15; // r15
  __int128 v16; // xmm0
  unsigned __int64 v17; // rbp
  char *v18; // r12
  bool v19; // r8
  size_t v20; // rbp
  unsigned __int64 v21; // rbx
  char *v22; // r14
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rbx
  __int64 v28; // rsi
  __int64 v29; // rcx
  __int64 v30; // rbx
  __m128 v31; // xmm1
  __int64 v32; // rbp
  __m128 v33; // xmm2
  __m128 v34; // xmm4
  __m128 v35; // xmm3
  __int64 v36; // rax
  __int64 v37; // rsi
  __m128 v38; // xmm6
  __m128 v39; // xmm4
  __m128 v40; // xmm7
  __m128 v41; // xmm2
  __m128 v42; // xmm4
  __m128 v43; // xmm6
  __m128 v44; // xmm3
  __m128 v45; // xmm2
  __m128 v46; // xmm4
  bool v47; // cl
  unsigned __int64 v48; // rax
  __int64 v49; // rdx
  __m128 v50; // xmm1
  float v51; // xmm3_4
  float v52; // xmm2_4
  __m128 v53; // xmm4
  unsigned __int64 v54; // rbx
  __int64 i; // r14
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rsi
  __m128i v60; // xmm15
  __m128 v61; // xmm6
  __m128i v62; // xmm2
  __int64 v63; // r12
  __int64 v64; // r13
  __int64 v65; // rbp
  int v66; // ebx
  float v67; // xmm0_4
  float v68; // xmm1_4
  __m128i v69; // xmm9
  float v70; // xmm14_4
  __m128 v71; // xmm5
  __m128i v72; // xmm13
  __int64 v73; // rdx
  float *v74; // rcx
  __m128 v75; // xmm1
  __int64 v76; // r14
  __int64 v77; // rbx
  int v78; // edx
  float v79; // xmm12_4
  __m128 v80; // xmm4
  __m128i v81; // xmm10
  __int64 v82; // rax
  float *v83; // rcx
  __m128 v84; // xmm7
  __int64 v85; // r8
  __int64 v86; // r11
  int v87; // eax
  unsigned int *v88; // rcx
  __m128 v89; // xmm11
  __m128 v90; // xmm7
  __m128i v91; // xmm8
  float v92; // xmm0_4
  float v93; // xmm1_4
  float v94; // xmm9_4
  float v95; // xmm6_4
  __m128i v96; // xmm7
  __int64 v97; // r10
  double v98; // xmm3_8
  unsigned __int8 *v99; // rbp
  bool v100; // cc
  float v101; // xmm3_4
  float v102; // xmm5_4
  float v103; // xmm0_4
  float v104; // xmm1_4
  float v105; // xmm9_4
  int v106; // eax
  float v107; // xmm3_4
  __m128i v108; // xmm5
  __int64 v109; // r9
  double v110; // xmm3_8
  int *v111; // rbx
  __m128i v112; // xmm3
  float v113; // xmm3_4
  float v114; // xmm4_4
  int v115; // edi
  bool v116; // zf
  __m128i si128; // xmm2
  __m128i v118; // xmm0
  __m128i v119; // xmm1
  __int64 v120; // rbx
  double v121; // xmm0_8
  __m128i v122; // xmm0
  _DWORD *v123; // r13
  __m128i v124; // xmm2
  float v125; // xmm0_4
  float v126; // xmm1_4
  float v127; // xmm9_4
  float v128; // xmm8_4
  float w; // xmm6_4
  float v130; // xmm0_4
  float y; // xmm2_4
  float v132; // xmm1_4
  float v133; // xmm1_4
  float v134; // xmm2_4
  __int64 v135; // rbp
  unsigned __int64 v136; // r12
  int v137; // edi
  char v138; // r11
  float v139; // xmm7_4
  float v140; // xmm5_4
  float v141; // xmm4_4
  float v142; // xmm1_4
  float v143; // xmm0_4
  int v144; // edi
  int v145; // r9d
  std::vector<RBX::Voxel2::Mesher::GraphicsVertexPacked> *v146; // rbp
  void *v147; // r15
  __int64 v148; // rcx
  signed __int64 v149; // r14
  unsigned __int64 v150; // rdx
  __int64 v151; // rax
  __int64 v152; // rbx
  unsigned __int64 v153; // rax
  __int64 v154; // rbx
  unsigned __int64 v155; // rax
  char *v156; // rax
  char *v157; // rsi
  char *v158; // r13
  char *v159; // r12
  int v160; // esi
  int v161; // r8d
  int v162; // r10d
  unsigned __int64 v163; // r15
  signed __int64 v164; // rbp
  unsigned __int64 v165; // rcx
  std::vector<RBX::Voxel2::Mesher::GraphicsVertexPacked> *v166; // rbp
  __int64 v167; // rbx
  unsigned __int64 v168; // r13
  __int64 v169; // r14
  unsigned __int64 v170; // r13
  char v171; // r13
  char v172; // bl
  char *v173; // rax
  unsigned __int64 v174; // rcx
  char *v175; // rsi
  char *v176; // r14
  char *v177; // r15
  int v178; // esi
  int v179; // r10d
  int v180; // r8d
  unsigned __int64 v181; // r13
  signed __int64 v182; // rbp
  unsigned __int64 v183; // r12
  std::vector<RBX::Voxel2::Mesher::GraphicsVertexPacked> *v184; // rbp
  __int64 v185; // rdx
  unsigned __int64 v186; // r14
  unsigned __int64 v187; // r14
  __int64 v188; // r15
  char *v189; // rax
  char *v190; // rbx
  char *v191; // r14
  char *v192; // r13
  char *v193; // r15
  void *v194; // rbx
  _DWORD *v195; // rax
  unsigned __int64 v196; // rcx
  _DWORD *v197; // rax
  unsigned int v198; // r15d
  _DWORD *v199; // rax
  unsigned __int64 v200; // rcx
  _DWORD *v201; // rax
  _DWORD *v202; // rax
  unsigned int v203; // edx
  _DWORD *v204; // rax
  unsigned int *v205; // rax
  unsigned __int64 v206; // rcx
  _DWORD *v207; // rax
  unsigned int *v208; // rax
  RBX::Profiler::Token v209; // rbx
  uint64_t v210; // rbp
  struct _Unwind_Exception *v211; // rax
  struct _Unwind_Exception *v212; // rbx
  char v213; // [rsp+3h] [rbp-175h]
  unsigned int __x; // [rsp+4h] [rbp-174h] BYREF
  unsigned __int64 v215; // [rsp+8h] [rbp-170h]
  int v216; // [rsp+14h] [rbp-164h]
  int v217; // [rsp+18h] [rbp-160h]
  float v218; // [rsp+1Ch] [rbp-15Ch]
  const RBX::Voxel2::Mesher::BasicMesh *v219; // [rsp+20h] [rbp-158h]
  unsigned int v220; // [rsp+2Ch] [rbp-14Ch]
  unsigned __int64 v221; // [rsp+30h] [rbp-148h]
  float v222; // [rsp+3Ch] [rbp-13Ch]
  void *src[2]; // [rsp+40h] [rbp-138h]
  std::vector<RBX::Voxel2::Mesher::GraphicsVertexPacked> *v224; // [rsp+58h] [rbp-120h]
  __m128i v225; // [rsp+60h] [rbp-118h]
  float v226; // [rsp+74h] [rbp-104h]
  float v227; // [rsp+78h] [rbp-100h]
  float v228; // [rsp+7Ch] [rbp-FCh]
  __m128i v229; // [rsp+80h] [rbp-F8h] BYREF
  std::vector<unsigned int> *v230; // [rsp+98h] [rbp-E0h]
  void *v231; // [rsp+A0h] [rbp-D8h]
  int v232; // [rsp+ACh] [rbp-CCh]
  int v233; // [rsp+B0h] [rbp-C8h]
  int v234; // [rsp+B4h] [rbp-C4h]
  float z; // [rsp+B8h] [rbp-C0h]
  float v236; // [rsp+BCh] [rbp-BCh]
  void *v237[2]; // [rsp+C0h] [rbp-B8h] BYREF
  char *v238; // [rsp+D0h] [rbp-A8h]
  void *ptr[2]; // [rsp+E0h] [rbp-98h] BYREF
  char *v240; // [rsp+F0h] [rbp-88h]
  std::vector<unsigned int> *v241; // [rsp+F8h] [rbp-80h]
  unsigned __int64 v242; // [rsp+100h] [rbp-78h]
  float v243; // [rsp+10Ch] [rbp-6Ch]
  float v244; // [rsp+110h] [rbp-68h]
  float v245; // [rsp+114h] [rbp-64h]
  uint64_t enterTimestamp; // [rsp+118h] [rbp-60h]
  RBX::Profiler::Token token; // [rsp+120h] [rbp-58h]
  const RBX::Voxel2::Mesher::Options *v248; // [rsp+128h] [rbp-50h]
  const RBX::Vector4 *v249; // [rsp+130h] [rbp-48h]
  __int64 v250; // [rsp+138h] [rbp-40h]
  unsigned __int64 v251; // [rsp+140h] [rbp-38h]

  v248 = options;
  v249 = packInfo;
  if ( *((_QWORD *)mesh + 3) == *((_QWORD *)mesh + 4) )
    return;
  v219 = mesh;
  v224 = result;
  if ( !(_BYTE)byte_2AB5590 && __cxa_guard_acquire(&byte_2AB5590) )
  {
    qword_2AB5588 = RBX::Profiler::getToken("Voxel", "generateGraphicsGeometryPacked", -1);
    __cxa_guard_release(&byte_2AB5590);
  }
  v4 = qword_2AB5588;
  v5 = RBX::Profiler::enterRegion(qword_2AB5588);
  v6 = v219;
  v7 = v224;
  v8 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*((_QWORD *)v224 + 1) - *(_QWORD *)v224) >> 2);
  src[0] = (void *)((__int64)(*((_QWORD *)v219 + 4) - *((_QWORD *)v219 + 3)) >> 2);
  token = v4;
  enterTimestamp = v5;
  std::vector<RBX::Voxel2::Mesher::GraphicsVertexPacked>::reserve(
    v224,
    (std::vector<RBX::Voxel2::Mesher::GraphicsVertexPacked>::size_type)src[0] + v8);
  v9 = ((__int64)(*((_QWORD *)v7 + 7) - *((_QWORD *)v7 + 6)) >> 2)
     + ((__int64)(*((_QWORD *)v6 + 4) - *((_QWORD *)v6 + 3)) >> 2);
  v230 = (std::vector<RBX::Voxel2::Mesher::GraphicsVertexPacked> *)((char *)v224 + 48);
  std::vector<unsigned int>::reserve((std::vector<RBX::Voxel2::Mesher::GraphicsVertexPacked> *)((char *)v224 + 48), v9);
  v10 = ((__int64)(*((_QWORD *)v7 + 10) - *((_QWORD *)v7 + 9)) >> 2)
      + ((__int64)(*((_QWORD *)v6 + 4) - *((_QWORD *)v6 + 3)) >> 2);
  v241 = (std::vector<RBX::Voxel2::Mesher::GraphicsVertexPacked> *)((char *)v224 + 72);
  std::vector<unsigned int>::reserve((std::vector<RBX::Voxel2::Mesher::GraphicsVertexPacked> *)((char *)v224 + 72), v10);
  v11 = (unsigned __int64)src[0] / 3;
  v12 = src[0];
  if ( src[0] >= (char *)&dword_0 + 3 )
  {
    v13 = (char *)operator new((unsigned __int64)src[0] / 3);
    memset(v13, 0, (unsigned __int64)src[0] / 3);
    v11 = (unsigned __int64)src[0] / 3;
    v12 = src[0];
  }
  else
  {
    v13 = 0;
  }
  v14 = v219;
  v15 = *(_QWORD *)v219;
  v225.m128i_i64[0] = *((_QWORD *)v219 + 1);
  v16 = 0;
  *(_OWORD *)v237 = 0;
  v238 = 0;
  v221 = v11;
  v231 = v13;
  if ( v225.m128i_i64[0] == v15 )
  {
    v18 = 0;
  }
  else
  {
    v17 = (v225.m128i_i64[0] - v15) >> 4;
    if ( v17 >= 0x1555555555555556LL )
      goto LABEL_212;
    v18 = (char *)operator new(12 * v17);
    v237[0] = v18;
    v238 = &v18[12 * v17];
    memset(v18, 0, 12 * v17);
    v237[1] = v238;
    v14 = v219;
    v11 = v221;
    v16 = 0;
  }
  *(_OWORD *)ptr = v16;
  v240 = 0;
  if ( (unsigned __int64)v12 >= 3 )
  {
    if ( (unsigned __int64)v12 >= 0x4000000000000002LL )
      goto LABEL_213;
    v20 = 12 * v11;
    v21 = v11;
    v22 = (char *)operator new(12 * v11);
    ptr[0] = v22;
    v240 = &v22[12 * v21];
    memset(v22, 0, v20);
    ptr[1] = v240;
    v19 = src[0] > (char *)&dword_0 + 2;
    if ( src[0] >= (char *)&dword_0 + 3 )
    {
      v23 = 1;
      v24 = 8;
      v13 = (char *)v231;
      v14 = v219;
      v11 = v221;
      while ( 1 )
      {
        v25 = *((_QWORD *)v14 + 3);
        v26 = *(unsigned int *)(v25 + v24 - 8);
        v27 = *(unsigned int *)(v25 + v24 - 4);
        v28 = *(unsigned int *)(v25 + v24);
        v29 = 3 * v27;
        v30 = 16 * v27;
        v31 = (__m128)*(unsigned int *)(v15 + v30);
        v32 = 3 * v26;
        v26 *= 16;
        v33 = (__m128)*(unsigned int *)(v15 + v26);
        v31.m128_f32[0] = v31.m128_f32[0] - v33.m128_f32[0];
        v34 = (__m128)*(unsigned __int64 *)(v15 + v26 + 4);
        v35 = _mm_sub_ps((__m128)*(unsigned __int64 *)(v15 + v30 + 4), v34);
        v36 = 3 * v28;
        v37 = 16 * v28;
        v38 = (__m128)*(unsigned int *)(v15 + v37 + 4);
        v38.m128_f32[0] = v38.m128_f32[0] - v34.m128_f32[0];
        v39 = (__m128)_mm_shuffle_epi32((__m128i)v34, 229);
        v40 = _mm_sub_ps(
                _mm_unpacklo_ps((__m128)*(unsigned int *)(v15 + v37 + 8), (__m128)*(unsigned int *)(v15 + v37)),
                _mm_shuffle_ps(_mm_shuffle_ps(v33, v39, 0), v39, 226));
        v41 = _mm_mul_ps(v35, v40);
        v42 = v31;
        v31.m128_f32[0] = v31.m128_f32[0] * v38.m128_f32[0];
        v43 = _mm_unpacklo_ps(v38, v40);
        v40.m128_f32[0] = _mm_shuffle_ps(v40, v40, 229).m128_f32[0] * v35.m128_f32[0];
        v44 = _mm_shuffle_ps(v35, v35, 229);
        v45 = _mm_sub_ps(v41, _mm_mul_ps(v43, _mm_shuffle_ps(_mm_shuffle_ps(v42, v44, 0), v44, 226)));
        v31.m128_f32[0] = v31.m128_f32[0] - v40.m128_f32[0];
        *(float *)&v18[4 * v32] = *(float *)&v18[4 * v32] + v45.m128_f32[0];
        v44.m128_f32[0] = _mm_shuffle_ps(v45, v45, 229).m128_f32[0];
        *(float *)&v18[4 * v32 + 4] = *(float *)&v18[4 * v32 + 4] + v44.m128_f32[0];
        *(float *)&v18[4 * v32 + 8] = *(float *)&v18[4 * v32 + 8] + v31.m128_f32[0];
        *(float *)&v18[4 * v29] = *(float *)&v18[4 * v29] + v45.m128_f32[0];
        *(float *)&v18[4 * v29 + 4] = *(float *)&v18[4 * v29 + 4] + v44.m128_f32[0];
        *(float *)&v18[4 * v29 + 8] = *(float *)&v18[4 * v29 + 8] + v31.m128_f32[0];
        *(float *)&v18[4 * v36] = *(float *)&v18[4 * v36] + v45.m128_f32[0];
        *(float *)&v18[4 * v36 + 4] = *(float *)&v18[4 * v36 + 4] + v44.m128_f32[0];
        *(float *)&v18[4 * v36 + 8] = *(float *)&v18[4 * v36 + 8] + v31.m128_f32[0];
        v46 = (__m128)0x3F800000u;
        v46.m128_f32[0] = 1.0
                        / fsqrt(
                            (float)(v31.m128_f32[0] * v31.m128_f32[0])
                          + (float)((float)(v44.m128_f32[0] * v44.m128_f32[0])
                                  + (float)(v45.m128_f32[0] * v45.m128_f32[0])));
        _mm_storel_ps((double *)&v22[v24 - 8], _mm_mul_ps(_mm_shuffle_ps(v46, v46, 224), v45));
        *(float *)&v22[v24] = v31.m128_f32[0] * v46.m128_f32[0];
        v47 = 1;
        if ( *(_BYTE *)(v15 + v26 + 13) != 1 && *(_BYTE *)(v15 + v30 + 13) != 1 )
          v47 = *(_BYTE *)(v15 + v37 + 13) == 1;
        v13[v23 - 1] = v47;
        if ( v23 >= v11 )
          break;
        v15 = *(_QWORD *)v14;
        v18 = (char *)v237[0];
        v22 = (char *)ptr[0];
        ++v23;
        v24 += 12;
      }
      v15 = *(_QWORD *)v14;
      if ( *((_QWORD *)v14 + 1) == *(_QWORD *)v14 )
        goto LABEL_26;
      goto LABEL_24;
    }
    v19 = 0;
    v13 = (char *)v231;
    v14 = v219;
    v11 = v221;
  }
  else
  {
    v19 = 0;
  }
  if ( v225.m128i_i64[0] != v15 )
  {
LABEL_24:
    v48 = 0;
    v49 = 8;
    do
    {
      v50 = (__m128)*(unsigned __int64 *)((char *)v237[0] + v49 - 8);
      v51 = *(float *)_mm_shuffle_epi32((__m128i)v50, 229).m128i_i32;
      v52 = *(float *)((char *)v237[0] + v49);
      v53 = (__m128)0x3F800000u;
      v53.m128_f32[0] = 1.0
                      / fsqrt((float)(v52 * v52) + (float)((float)(v51 * v51)
                                                         + (float)(v50.m128_f32[0] * v50.m128_f32[0])));
      _mm_storel_ps((double *)((char *)v237[0] + v49 - 8), _mm_mul_ps(_mm_shuffle_ps(v53, v53, 224), v50));
      *(float *)((char *)v237[0] + v49) = v52 * v53.m128_f32[0];
      ++v48;
      v15 = *(_QWORD *)v14;
      v49 += 12;
    }
    while ( v48 < (__int64)(*((_QWORD *)v14 + 1) - *(_QWORD *)v14) >> 4 );
  }
LABEL_26:
  if ( v19 )
  {
    v54 = 0;
    for ( i = 4; ; i += 12 )
    {
      v56 = *((_QWORD *)v14 + 3);
      v57 = *(unsigned int *)(v56 + i - 4);
      v58 = *(unsigned int *)(v56 + i);
      v59 = *(unsigned int *)(v56 + i + 4);
      if ( !v248->generateBorder && *(_BYTE *)(*((_QWORD *)v14 + 6) + (v54 >> 1)) )
        goto LABEL_191;
      v251 = v54;
      v60 = (__m128i)*(unsigned int *)((char *)ptr[0] + i - 4);
      v61 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)ptr[0] + i));
      v62 = _mm_shuffle_epi32((__m128i)v61, 229);
      v63 = 16 * v57;
      v64 = *((_QWORD *)v248->materials + 3);
      v65 = 32LL * *(unsigned __int8 *)(v15 + 16 * v57 + 13);
      v66 = *(_DWORD *)(v64 + v65 + 12);
      v67 = *(float *)((char *)ptr[0] + i - 4);
      v68 = v61.m128_f32[0];
      v69.m128i_i32[0] = v62.m128i_i32[0];
      v70 = v67;
      v71.m128_i32[0] = v61.m128_i32[0];
      v72 = v62;
      if ( v66 != 1 )
      {
        v73 = 3 * v57;
        v74 = (float *)((char *)v237[0] + 4 * v73);
        if ( v66 == 2 )
        {
          v70 = *v74;
          v71 = (__m128)*(unsigned __int64 *)((char *)v237[0] + 4 * v73 + 4);
          v75 = _mm_mul_ps(v61, v71);
          if ( (float)(_mm_shuffle_ps(v75, v75, 229).m128_f32[0]
                     + (float)((float)(*(float *)v60.m128i_i32 * *v74) + v75.m128_f32[0])) <= 0.75 )
          {
            v67 = *(float *)((char *)ptr[0] + i - 4);
            v68 = v61.m128_f32[0];
            v69.m128i_i32[0] = v62.m128i_i32[0];
            v70 = v67;
            v71.m128_i32[0] = v61.m128_i32[0];
            v72 = v62;
          }
          else
          {
            v72 = _mm_shuffle_epi32((__m128i)v71, 229);
            v67 = *(float *)((char *)ptr[0] + i - 4);
            v68 = v61.m128_f32[0];
            v69.m128i_i32[0] = v62.m128i_i32[0];
          }
        }
        else
        {
          v67 = *v74;
          v68 = *((float *)v237[0] + v73 + 1);
          v69 = _mm_cvtsi32_si128(*((_DWORD *)v237[0] + v73 + 2));
          v70 = *v74;
          v71.m128_f32[0] = v68;
          v72 = v69;
        }
      }
      v250 = i;
      v76 = 16 * v58;
      v77 = 32LL * *(unsigned __int8 *)(v15 + 16 * v58 + 13);
      v78 = *(_DWORD *)(v64 + v77 + 12);
      LODWORD(v215) = v60.m128i_i32[0];
      v218 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)v61));
      v222 = COERCE_FLOAT(_mm_cvtsi128_si32(v62));
      v79 = *(float *)v60.m128i_i32;
      v80.m128_i32[0] = v61.m128_i32[0];
      v81 = v62;
      if ( v78 != 1 )
      {
        v82 = 3 * v58;
        v83 = (float *)((char *)v237[0] + 4 * v82);
        if ( v78 == 2 )
        {
          v79 = *v83;
          v80 = (__m128)*(unsigned __int64 *)((char *)v237[0] + 4 * v82 + 4);
          v84 = _mm_mul_ps(v61, v80);
          if ( (float)(_mm_shuffle_ps(v84, v84, 229).m128_f32[0]
                     + (float)((float)(*(float *)v60.m128i_i32 * *v83) + v84.m128_f32[0])) <= 0.75 )
          {
            LODWORD(v215) = v60.m128i_i32[0];
            v218 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)v61));
            v222 = COERCE_FLOAT(_mm_cvtsi128_si32(v62));
            v79 = *(float *)v60.m128i_i32;
            v80.m128_i32[0] = v61.m128_i32[0];
            v81 = v62;
          }
          else
          {
            v81 = _mm_shuffle_epi32((__m128i)v80, 229);
            LODWORD(v215) = v60.m128i_i32[0];
            v218 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)v61));
            v222 = COERCE_FLOAT(_mm_cvtsi128_si32(v62));
          }
        }
        else
        {
          v79 = *v83;
          v80 = (__m128)_mm_cvtsi32_si128(*((_DWORD *)v237[0] + v82 + 1));
          v81 = _mm_cvtsi32_si128(*((_DWORD *)v237[0] + v82 + 2));
          *(float *)&v215 = *v83;
          v218 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)v80));
          v222 = COERCE_FLOAT(_mm_cvtsi128_si32(v81));
        }
      }
      v85 = 16 * v59;
      v86 = 32LL * *(unsigned __int8 *)(v15 + 16 * v59 + 13);
      v87 = *(_DWORD *)(v64 + v86 + 12);
      if ( v87 == 1 )
      {
        v229 = v60;
        *(__m128 *)src = v61;
        v89.m128_i32[0] = v61.m128_i32[0];
        v225 = v62;
      }
      else
      {
        v88 = (unsigned int *)((char *)v237[0] + 12 * v59);
        if ( v87 != 2 )
        {
          v60 = _mm_cvtsi32_si128(*v88);
          v89 = (__m128)*((unsigned int *)v237[0] + 3 * v59 + 1);
          v91 = _mm_cvtsi32_si128(*((_DWORD *)v237[0] + 3 * v59 + 2));
          v229 = v60;
          *(__m128 *)src = v89;
          v225 = v91;
          goto LABEL_52;
        }
        v229 = (__m128i)*v88;
        v89 = (__m128)*(unsigned __int64 *)((char *)v237[0] + 12 * v59 + 4);
        v90 = _mm_mul_ps(v61, v89);
        *(__m128 *)src = v61;
        v225 = v62;
        if ( (float)(_mm_shuffle_ps(v90, v90, 229).m128_f32[0]
                   + (float)((float)(*(float *)v60.m128i_i32 * *(float *)v229.m128i_i32) + v90.m128_f32[0])) > 0.75 )
        {
          v91 = _mm_shuffle_epi32((__m128i)v89, 229);
          goto LABEL_52;
        }
        v229 = v60;
        v89.m128_i32[0] = v61.m128_i32[0];
      }
      v91 = v62;
LABEL_52:
      v92 = v67 * 127.0;
      v93 = v68 * 127.0;
      v94 = *(float *)v69.m128i_i32 * 127.0;
      if ( *(_DWORD *)(v64 + v65 + 16) == 1 )
      {
        v95 = fabs(v70);
        v96 = _mm_and_si128(v72, (__m128i)xmmword_3E5B40);
        if ( v71.m128_f32[0] > v95 )
        {
          LODWORD(v97) = 8;
          if ( v71.m128_f32[0] > *(float *)v96.m128i_i32 )
            goto LABEL_64;
        }
        if ( (float)-v95 > v71.m128_f32[0] )
        {
          LODWORD(v97) = 13;
          if ( *(float *)_mm_xor_si128(v96, *(__m128i *)&stru_3E4970.x).m128i_i32 > v71.m128_f32[0] )
            goto LABEL_70;
        }
        if ( v95 <= *(float *)v96.m128i_i32 )
          goto LABEL_73;
      }
      else
      {
        v98 = v71.m128_f32[0];
        LODWORD(v97) = 8;
        if ( v71.m128_f32[0] > 0.9 )
          goto LABEL_64;
        if ( v98 > 0.4 )
        {
          v97 = v70 < 0.0;
          if ( fabs(v70) <= *(float *)_mm_and_si128(v72, (__m128i)xmmword_3E5B40).m128i_i32 )
            LODWORD(v97) = (*(float *)v72.m128i_i32 < 0.0) | 2;
          LODWORD(v97) = v97 + 9;
LABEL_64:
          v99 = (unsigned __int8 *)(v64 + v65);
          goto LABEL_75;
        }
        LODWORD(v97) = 13;
        if ( v98 < -0.8 )
          goto LABEL_70;
        v100 = v98 >= -0.6;
        v101 = fabs(v70);
        LODWORD(v102) = _mm_and_si128(v72, (__m128i)xmmword_3E5B40).m128i_u32[0];
        if ( !v100 )
        {
          v97 = v70 < 0.0;
          if ( v101 <= v102 )
            LODWORD(v97) = (*(float *)v72.m128i_i32 < 0.0) | 2;
          LODWORD(v97) = v97 + 14;
LABEL_70:
          v99 = (unsigned __int8 *)(v64 + v65 + 8);
          goto LABEL_75;
        }
        if ( v101 <= (float)(v102 + v102) )
        {
          if ( v102 <= (float)(v101 + v101) )
          {
            LODWORD(v97) = (*(float *)v72.m128i_i32 < 0.0) + 2 * (v70 < 0.0) + 4;
            goto LABEL_74;
          }
LABEL_73:
          LODWORD(v97) = (*(float *)v72.m128i_i32 < 0.0) | 2;
          goto LABEL_74;
        }
      }
      v97 = v70 < 0.0;
LABEL_74:
      v99 = (unsigned __int8 *)(v64 + v65 + 4);
LABEL_75:
      v103 = v92 + 127.5;
      v104 = v93 + 127.5;
      v105 = v94 + 127.5;
      v106 = *v99;
      if ( *(_DWORD *)(v64 + v77 + 16) == 1 )
      {
        v107 = fabs(v79);
        v108 = _mm_and_si128(v81, (__m128i)xmmword_3E5B40);
        if ( v80.m128_f32[0] > v107 )
        {
          LODWORD(v109) = 8;
          if ( v80.m128_f32[0] > *(float *)v108.m128i_i32 )
            goto LABEL_87;
        }
        if ( (float)-v107 > v80.m128_f32[0] )
        {
          LODWORD(v109) = 13;
          if ( *(float *)_mm_xor_si128(v108, *(__m128i *)&stru_3E4970.x).m128i_i32 > v80.m128_f32[0] )
            goto LABEL_93;
        }
        if ( v107 <= *(float *)v108.m128i_i32 )
          goto LABEL_96;
      }
      else
      {
        v110 = v80.m128_f32[0];
        LODWORD(v109) = 8;
        if ( v80.m128_f32[0] > 0.9 )
          goto LABEL_87;
        if ( v110 > 0.4 )
        {
          v109 = v79 < 0.0;
          if ( fabs(v79) <= *(float *)_mm_and_si128(v81, (__m128i)xmmword_3E5B40).m128i_i32 )
            LODWORD(v109) = (*(float *)v81.m128i_i32 < 0.0) | 2;
          LODWORD(v109) = v109 + 9;
LABEL_87:
          v111 = (int *)(v64 + v77);
          v112 = _mm_load_si128(&v229);
          goto LABEL_98;
        }
        LODWORD(v109) = 13;
        if ( v110 < -0.8 )
          goto LABEL_93;
        v100 = v110 >= -0.6;
        v113 = fabs(v79);
        LODWORD(v114) = _mm_and_si128(v81, (__m128i)xmmword_3E5B40).m128i_u32[0];
        if ( !v100 )
        {
          v109 = v79 < 0.0;
          if ( v113 <= v114 )
            LODWORD(v109) = (*(float *)v81.m128i_i32 < 0.0) | 2;
          LODWORD(v109) = v109 + 14;
LABEL_93:
          v111 = (int *)(v64 + v77 + 8);
          v112 = _mm_load_si128(&v229);
          goto LABEL_98;
        }
        if ( v113 <= (float)(v114 + v114) )
        {
          if ( v114 <= (float)(v113 + v113) )
          {
            LODWORD(v109) = (*(float *)v81.m128i_i32 < 0.0) + 2 * (v79 < 0.0) + 4;
            goto LABEL_97;
          }
LABEL_96:
          LODWORD(v109) = (*(float *)v81.m128i_i32 < 0.0) | 2;
          goto LABEL_97;
        }
      }
      v109 = v79 < 0.0;
LABEL_97:
      v112 = _mm_load_si128(&v229);
      v111 = (int *)(v64 + v77 + 4);
LABEL_98:
      v232 = (int)v103;
      v233 = (int)v104;
      v115 = *v111;
      v116 = *(_DWORD *)(v64 + v86 + 16) == 1;
      v234 = (int)v105;
      if ( v116 )
      {
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
        v118 = _mm_and_si128(v112, si128);
        v119 = _mm_and_si128(v91, si128);
        if ( v89.m128_f32[0] > *(float *)v118.m128i_i32 )
        {
          LODWORD(v120) = 8;
          if ( v89.m128_f32[0] > *(float *)v119.m128i_i32 )
            goto LABEL_110;
        }
        if ( *(float *)_mm_xor_si128(v118, *(__m128i *)&stru_3E4970.x).m128i_i32 > v89.m128_f32[0] )
        {
          LODWORD(v120) = 13;
          if ( *(float *)_mm_xor_si128(v119, *(__m128i *)&stru_3E4970.x).m128i_i32 > v89.m128_f32[0] )
            goto LABEL_116;
        }
        if ( *(float *)v118.m128i_i32 <= *(float *)v119.m128i_i32 )
          goto LABEL_119;
      }
      else
      {
        v121 = v89.m128_f32[0];
        LODWORD(v120) = 8;
        if ( v89.m128_f32[0] > 0.9 )
          goto LABEL_110;
        if ( v121 > 0.4 )
        {
          v122 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
          v120 = *(float *)v112.m128i_i32 < 0.0;
          if ( *(float *)_mm_and_si128(v112, v122).m128i_i32 <= *(float *)_mm_and_si128(v91, v122).m128i_i32 )
            LODWORD(v120) = (*(float *)v91.m128i_i32 < 0.0) | 2;
          LODWORD(v120) = v120 + 9;
LABEL_110:
          v123 = (_DWORD *)(v86 + v64);
          goto LABEL_121;
        }
        LODWORD(v120) = 13;
        if ( v121 < -0.8 )
          goto LABEL_116;
        v100 = v121 >= -0.6;
        v124 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
        LODWORD(v125) = _mm_and_si128(v112, v124).m128i_u32[0];
        LODWORD(v126) = _mm_and_si128(v91, v124).m128i_u32[0];
        if ( !v100 )
        {
          v120 = *(float *)v112.m128i_i32 < 0.0;
          if ( v125 <= v126 )
            LODWORD(v120) = (*(float *)v91.m128i_i32 < 0.0) | 2;
          LODWORD(v120) = v120 + 14;
LABEL_116:
          v123 = (_DWORD *)(v86 + v64 + 8);
          goto LABEL_121;
        }
        if ( v125 <= (float)(v126 + v126) )
        {
          if ( v126 <= (float)(v125 + v125) )
          {
            LODWORD(v120) = (*(float *)v91.m128i_i32 < 0.0) + 2 * (*(float *)v112.m128i_i32 < 0.0) + 4;
            goto LABEL_120;
          }
LABEL_119:
          LODWORD(v120) = (*(float *)v91.m128i_i32 < 0.0) | 2;
          goto LABEL_120;
        }
      }
      v120 = *(float *)v112.m128i_i32 < 0.0;
LABEL_120:
      v123 = (_DWORD *)(v86 + v64 + 4);
LABEL_121:
      v127 = *(float *)src;
      v128 = *(float *)v225.m128i_i32;
      w = v249->w;
      v130 = *(float *)(v15 + v63) * w;
      y = v249->y;
      v229.m128i_i32[0] = LODWORD(v249->x);
      v132 = *(float *)(v15 + v63 + 4) * w;
      v236 = y;
      v133 = (float)(v132 + y) + 0.5;
      v134 = *(float *)(v15 + v63 + 8);
      z = v249->z;
      v135 = v63;
      v136 = ((unsigned __int64)(unsigned int)(int)(float)((float)((float)(v134 * w) + z) + 0.5) << 32)
           | ((unsigned __int64)(unsigned __int16)(int)v133 << 16)
           | (unsigned __int16)(int)(float)((float)(v130 + *(float *)v229.m128i_i32) + 0.5);
      v137 = (*v123 << 16) & 0xFF0000 | v106 | (unsigned __int16)((_WORD)v115 << 8);
      v138 = *(_BYTE *)(v15 + v135 + 14);
      v139 = *(float *)(v15 + v76) * w;
      v140 = *(float *)(v15 + v76 + 4) * w;
      v141 = *(float *)(v15 + v76 + 8) * w;
      v142 = *(float *)(v15 + 16 * v59) * w;
      v143 = *(float *)(v15 + v85 + 4) * w;
      v245 = w * *(float *)(v15 + v85 + 8);
      v144 = (*(unsigned __int16 *)(v15 + v76 + 14) << 24) | v137;
      v145 = (*(unsigned __int16 *)(v15 + v85 + 14) << 24) | ((_DWORD)v120 << 16) | v97 | ((_DWORD)v109 << 8);
      v146 = v224;
      v147 = *(void **)v224;
      v148 = *((_QWORD *)v224 + 1);
      v149 = v148 - *(_QWORD *)v224;
      v150 = 0xCCCCCCCCCCCCCCCDLL * (v149 >> 2);
      v151 = *((_QWORD *)v224 + 2);
      v217 = v145;
      v216 = v144;
      v213 = v138;
      v242 = v150;
      v244 = v143;
      v243 = v142;
      if ( v151 != v148 )
      {
        *(_DWORD *)v148 = v136;
        *(_WORD *)(v148 + 4) = WORD2(v136);
        *(_WORD *)(v148 + 6) = 1;
        *(_BYTE *)(v148 + 8) = v232;
        *(_BYTE *)(v148 + 9) = v233;
        *(_BYTE *)(v148 + 10) = v234;
        *(_BYTE *)(v148 + 11) = v138;
        *(_DWORD *)(v148 + 12) = v144;
        *(_DWORD *)(v148 + 16) = v145;
        v152 = *((_QWORD *)v146 + 1) + 20LL;
        *((_QWORD *)v146 + 1) = v152;
LABEL_133:
        v159 = *(char **)v146;
        v158 = (char *)*((_QWORD *)v146 + 2);
        goto LABEL_134;
      }
      if ( v150 + 1 > 0xCCCCCCCCCCCCCCCLL )
      {
        std::__vector_base_common<true>::__throw_length_error(v224);
LABEL_210:
        std::__vector_base_common<true>::__throw_length_error(v224);
LABEL_211:
        std::__vector_base_common<true>::__throw_length_error(v224);
LABEL_212:
        std::__vector_base_common<true>::__throw_length_error(v237);
LABEL_213:
        std::__vector_base_common<true>::__throw_length_error(ptr);
        v212 = v211;
        if ( ptr[0] )
        {
          ptr[1] = ptr[0];
          operator delete(ptr[0]);
        }
        if ( v237[0] )
        {
          v237[1] = v237[0];
          operator delete(v237[0]);
        }
        if ( v231 )
          operator delete(v231);
        RBX::Profiler::leaveRegion(token, enterTimestamp);
        _Unwind_Resume(v212);
      }
      v220 = _mm_cvtsi128_si32(v60);
      v153 = 0xCCCCCCCCCCCCCCCDLL * ((v151 - (__int64)v147) >> 2);
      v154 = 0xCCCCCCCCCCCCCCCLL;
      v228 = v139;
      v227 = v140;
      v226 = v141;
      if ( v153 >= 0x666666666666666LL )
        goto LABEL_128;
      v155 = 2 * v153;
      if ( v155 < v150 + 1 )
        v155 = v150 + 1;
      v154 = v155;
      if ( v155 )
      {
LABEL_128:
        v156 = (char *)operator new(20 * v154);
        v127 = *(float *)src;
        v128 = *(float *)v225.m128i_i32;
        v145 = v217;
        v144 = v216;
        v138 = v213;
        v139 = v228;
        v140 = v227;
        v141 = v226;
      }
      else
      {
        v154 = 0;
        v156 = 0;
      }
      v157 = &v156[20 * v242];
      v158 = &v156[20 * v154];
      *(_DWORD *)v157 = v136;
      *((_WORD *)v157 + 2) = WORD2(v136);
      *((_WORD *)v157 + 3) = 1;
      v157[8] = v232;
      v157[9] = v233;
      v157[10] = v234;
      v157[11] = v138;
      *((_DWORD *)v157 + 3) = v144;
      *((_DWORD *)v157 + 4) = v145;
      v152 = (__int64)(v157 + 20);
      v159 = &v157[20 * (v149 / -20)];
      if ( v149 > 0 )
      {
        memcpy(&v157[20 * (v149 / -20)], v147, v149);
        v141 = v226;
        v140 = v227;
        v139 = v228;
        v138 = v213;
        v144 = v216;
        v145 = v217;
        v128 = *(float *)v225.m128i_i32;
        v127 = *(float *)src;
      }
      *(_QWORD *)v146 = v159;
      *((_QWORD *)v146 + 1) = v152;
      *((_QWORD *)v146 + 2) = v158;
      if ( v147 )
      {
        operator delete(v147);
        v141 = v226;
        v140 = v227;
        v139 = v228;
        v138 = v213;
        v144 = v216;
        v145 = v217;
        v128 = *(float *)v225.m128i_i32;
        v127 = *(float *)src;
        v152 = *((_QWORD *)v146 + 1);
        v60 = _mm_cvtsi32_si128(v220);
        goto LABEL_133;
      }
      v60 = _mm_cvtsi32_si128(v220);
LABEL_134:
      v160 = (int)(float)((float)(*(float *)&v215 * 127.0) + 127.5);
      v161 = (int)(float)((float)(v218 * 127.0) + 127.5);
      v162 = (int)(float)((float)(v222 * 127.0) + 127.5);
      v163 = ((unsigned __int64)(unsigned int)(int)(float)((float)(v141 + z) + 0.5) << 32)
           | ((unsigned __int64)(unsigned __int16)(int)(float)((float)(v140 + v236) + 0.5) << 16)
           | (unsigned __int16)(int)(float)((float)(v139 + *(float *)v229.m128i_i32) + 0.5);
      v164 = v152 - (_QWORD)v159;
      v165 = 0xCCCCCCCCCCCCCCCDLL * ((v152 - (__int64)v159) >> 2);
      v215 = v165;
      if ( v158 == (char *)v152 )
      {
        if ( v165 + 1 > 0xCCCCCCCCCCCCCCCLL )
          goto LABEL_210;
        v218 = *(float *)&v160;
        v220 = _mm_cvtsi128_si32(v60);
        v168 = 0xCCCCCCCCCCCCCCCDLL * ((v158 - v159) >> 2);
        v169 = 0xCCCCCCCCCCCCCCCLL;
        if ( v168 >= 0x666666666666666LL )
          goto LABEL_141;
        v170 = 2 * v168;
        if ( v170 < v165 + 1 )
          v170 = v165 + 1;
        v169 = v170;
        if ( v170 )
        {
LABEL_141:
          v171 = v161;
          v172 = (int)(float)((float)(v222 * 127.0) + 127.5);
          v173 = (char *)operator new(20 * v169);
          v127 = *(float *)src;
          v128 = *(float *)v225.m128i_i32;
          v145 = v217;
          v174 = v215;
          v144 = v216;
          v138 = v213;
          LOBYTE(v162) = v172;
          LOBYTE(v161) = v171;
        }
        else
        {
          v169 = 0;
          v173 = 0;
          v174 = v215;
        }
        v175 = &v173[20 * v174];
        v176 = &v173[20 * v169];
        *(_DWORD *)v175 = v163;
        *((_WORD *)v175 + 2) = WORD2(v163);
        *((_WORD *)v175 + 3) = 2;
        v175[8] = LOBYTE(v218);
        v175[9] = v161;
        v175[10] = v162;
        v175[11] = v138;
        *((_DWORD *)v175 + 3) = v144;
        *((_DWORD *)v175 + 4) = v145;
        v167 = (__int64)(v175 + 20);
        v177 = &v175[20 * (v164 / -20)];
        if ( v164 > 0 )
        {
          memcpy(&v175[20 * (v164 / -20)], v159, v164);
          v138 = v213;
          v144 = v216;
          v145 = v217;
          v128 = *(float *)v225.m128i_i32;
          v127 = *(float *)src;
        }
        v166 = v224;
        *(_QWORD *)v224 = v177;
        *((_QWORD *)v166 + 1) = v167;
        *((_QWORD *)v166 + 2) = v176;
        if ( !v159 )
        {
          v60.m128i_i32[0] = v220;
          goto LABEL_147;
        }
        operator delete(v159);
        v138 = v213;
        v144 = v216;
        v145 = v217;
        v128 = *(float *)v225.m128i_i32;
        v127 = *(float *)src;
        v167 = *((_QWORD *)v166 + 1);
        v60.m128i_i32[0] = v220;
      }
      else
      {
        *(_DWORD *)v152 = ((unsigned __int16)(int)(float)((float)(v140 + v236) + 0.5) << 16)
                        | (unsigned __int16)(int)(float)((float)(v139 + *(float *)v229.m128i_i32) + 0.5);
        *(_WORD *)(v152 + 4) = WORD2(v163);
        *(_WORD *)(v152 + 6) = 2;
        *(_BYTE *)(v152 + 8) = v160;
        *(_BYTE *)(v152 + 9) = v161;
        *(_BYTE *)(v152 + 10) = v162;
        *(_BYTE *)(v152 + 11) = v138;
        *(_DWORD *)(v152 + 12) = v144;
        *(_DWORD *)(v152 + 16) = v145;
        v166 = v224;
        v167 = *((_QWORD *)v224 + 1) + 20LL;
        *((_QWORD *)v224 + 1) = v167;
      }
      v177 = *(char **)v166;
      v176 = (char *)*((_QWORD *)v166 + 2);
LABEL_147:
      v178 = (int)(float)((float)(*(float *)v60.m128i_i32 * 127.0) + 127.5);
      v179 = (int)(float)((float)(v127 * 127.0) + 127.5);
      v180 = (int)(float)((float)(v128 * 127.0) + 127.5);
      v181 = ((unsigned __int64)(unsigned int)(int)(float)((float)(z + v245) + 0.5) << 32)
           | ((unsigned __int64)(unsigned __int16)(int)(float)((float)(v236 + v244) + 0.5) << 16)
           | (unsigned __int16)(int)(float)((float)(*(float *)v229.m128i_i32 + v243) + 0.5);
      v182 = v167 - (_QWORD)v177;
      v183 = 0xCCCCCCCCCCCCCCCDLL * ((v167 - (__int64)v177) >> 2);
      if ( v176 == (char *)v167 )
      {
        v185 = 0xCCCCCCCCCCCCCCCLL;
        if ( v183 + 1 > 0xCCCCCCCCCCCCCCCLL )
          goto LABEL_211;
        src[0] = v177;
        v186 = 0xCCCCCCCCCCCCCCCDLL * ((v176 - v177) >> 2);
        if ( v186 >= 0x666666666666666LL )
          goto LABEL_154;
        v187 = 2 * v186;
        if ( v187 < v183 + 1 )
          v187 = v183 + 1;
        v185 = v187;
        if ( v187 )
        {
LABEL_154:
          v225.m128i_i64[0] = 0xCCCCCCCCCCCCCCCDLL * ((v167 - (__int64)v177) >> 2);
          v188 = v185;
          v189 = (char *)operator new(20 * v185);
          v145 = v217;
          v144 = v216;
          v138 = v213;
          LOBYTE(v180) = (int)(float)((float)(v128 * 127.0) + 127.5);
          LOBYTE(v179) = (int)(float)((float)(v127 * 127.0) + 127.5);
          v183 = v225.m128i_i64[0];
        }
        else
        {
          v188 = 0;
          v189 = 0;
        }
        v190 = &v189[20 * v183];
        v191 = &v189[20 * v188];
        *(_DWORD *)v190 = v181;
        *((_WORD *)v190 + 2) = WORD2(v181);
        *((_WORD *)v190 + 3) = 3;
        v190[8] = v178;
        v190[9] = v179;
        v190[10] = v180;
        v190[11] = v138;
        *((_DWORD *)v190 + 3) = v144;
        *((_DWORD *)v190 + 4) = v145;
        v192 = v190 + 20;
        v193 = &v190[20 * (v182 / -20)];
        v194 = src[0];
        if ( v182 > 0 )
          memcpy(v193, src[0], v182);
        v184 = v224;
        *(_QWORD *)v224 = v193;
        *((_QWORD *)v184 + 1) = v192;
        *((_QWORD *)v184 + 2) = v191;
        if ( v194 )
          operator delete(v194);
      }
      else
      {
        *(_DWORD *)v167 = ((unsigned __int16)(int)(float)((float)(v236 + v244) + 0.5) << 16)
                        | (unsigned __int16)(int)(float)((float)(*(float *)v229.m128i_i32 + v243) + 0.5);
        *(_WORD *)(v167 + 4) = WORD2(v181);
        *(_WORD *)(v167 + 6) = 3;
        *(_BYTE *)(v167 + 8) = v178;
        *(_BYTE *)(v167 + 9) = v179;
        *(_BYTE *)(v167 + 10) = v180;
        *(_BYTE *)(v167 + 11) = v138;
        *(_DWORD *)(v167 + 12) = v144;
        *(_DWORD *)(v167 + 16) = v145;
        v184 = v224;
        *((_QWORD *)v224 + 1) += 20LL;
      }
      v13 = (char *)v231;
      v54 = v251;
      i = v250;
      if ( *((_BYTE *)v231 + v251) )
      {
        __x = v242;
        v195 = (_DWORD *)*((_QWORD *)v184 + 10);
        v196 = *((_QWORD *)v184 + 11);
        if ( (unsigned __int64)v195 >= v196 )
        {
          std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v241, &__x);
          v197 = (_DWORD *)*((_QWORD *)v184 + 10);
          v196 = *((_QWORD *)v184 + 11);
        }
        else
        {
          *v195 = v242;
          v197 = v195 + 1;
          *((_QWORD *)v184 + 10) = v197;
        }
        __x = v215;
        if ( (unsigned __int64)v197 >= v196 )
        {
          std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v241, &__x);
          v202 = (_DWORD *)*((_QWORD *)v184 + 10);
          v196 = *((_QWORD *)v184 + 11);
        }
        else
        {
          *v197 = v215;
          v202 = v197 + 1;
          *((_QWORD *)v184 + 10) = v202;
        }
        __x = v183;
        if ( (unsigned __int64)v202 >= v196 )
        {
          std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v241, &__x);
        }
        else
        {
          *v202 = v183;
          *((_QWORD *)v184 + 10) = v202 + 1;
        }
        v14 = v219;
        v11 = v221;
      }
      else
      {
        v198 = v242;
        __x = v242;
        v199 = (_DWORD *)*((_QWORD *)v184 + 7);
        v200 = *((_QWORD *)v184 + 8);
        if ( (unsigned __int64)v199 >= v200 )
        {
          std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v230, &__x);
          v201 = (_DWORD *)*((_QWORD *)v184 + 7);
          v200 = *((_QWORD *)v184 + 8);
        }
        else
        {
          *v199 = v242;
          v201 = v199 + 1;
          *((_QWORD *)v184 + 7) = v201;
        }
        v203 = v215;
        __x = v215;
        if ( (unsigned __int64)v201 >= v200 )
        {
          std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v230, &__x);
          v204 = (_DWORD *)*((_QWORD *)v184 + 7);
          v200 = *((_QWORD *)v184 + 8);
          v203 = v215;
        }
        else
        {
          *v201 = v215;
          v204 = v201 + 1;
          *((_QWORD *)v184 + 7) = v204;
        }
        __x = v183;
        if ( (unsigned __int64)v204 >= v200 )
        {
          std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v230, &__x);
          v203 = v215;
        }
        else
        {
          *v204 = v183;
          *((_QWORD *)v184 + 7) = v204 + 1;
        }
        v14 = v219;
        v11 = v221;
        if ( v13[v54 ^ 1] )
        {
          __x = v198;
          v205 = (unsigned int *)*((_QWORD *)v184 + 7);
          v206 = *((_QWORD *)v184 + 8);
          if ( (unsigned __int64)v205 >= v206 )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v230, &__x);
            v207 = (_DWORD *)*((_QWORD *)v184 + 7);
            v206 = *((_QWORD *)v184 + 8);
            v14 = v219;
            v11 = v221;
            v203 = v215;
          }
          else
          {
            *v205 = v198;
            v207 = v205 + 1;
            *((_QWORD *)v184 + 7) = v207;
          }
          __x = v183;
          if ( (unsigned __int64)v207 >= v206 )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v230, &__x);
            v208 = (unsigned int *)*((_QWORD *)v184 + 7);
            v206 = *((_QWORD *)v184 + 8);
            v14 = v219;
            v11 = v221;
            v203 = v215;
          }
          else
          {
            *v207 = v183;
            v208 = v207 + 1;
            *((_QWORD *)v184 + 7) = v208;
          }
          __x = v203;
          if ( (unsigned __int64)v208 >= v206 )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v230, &__x);
            v11 = v221;
            v14 = v219;
          }
          else
          {
            *v208 = v203;
            *((_QWORD *)v184 + 7) = v208 + 1;
          }
        }
      }
LABEL_191:
      if ( ++v54 >= v11 )
        break;
      v15 = *(_QWORD *)v14;
    }
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  v209 = token;
  v210 = enterTimestamp;
  if ( v237[0] )
  {
    v237[1] = v237[0];
    operator delete(v237[0]);
  }
  if ( v13 )
    operator delete(v13);
  RBX::Profiler::leaveRegion(v209, v210);
}


// Address: 0x1ea39a0 | Name: _ZN3RBX6Voxel26Mesher28generateShadowGeometryPackedERNS1_18GraphicsMeshPackedERKNS1_9BasicMeshERKN3G3D7Vector4ERKNS1_7OptionsE
void __fastcall RBX::Voxel2::Mesher::generateShadowGeometryPacked(
        RBX::Voxel2::Mesher::GraphicsMeshPacked *result,
        const RBX::Voxel2::Mesher::BasicMesh *mesh,
        const RBX::Vector4 *packInfo,
        const RBX::Voxel2::Mesher::Options *options)
{
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // r15
  std::vector<RBX::Voxel2::Mesher::GraphicsVertexShadowPacked>::size_type v8; // rsi
  std::vector<unsigned int>::size_type v9; // rsi
  RBX::Voxel2::Mesher::GraphicsMeshPacked *v10; // r8
  const RBX::Voxel2::Mesher::Options *v11; // rbx
  unsigned __int64 v12; // rdi
  __int64 v13; // r9
  unsigned __int64 v14; // rbp
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // r15d
  unsigned int v19; // r12d
  int v20; // edx
  _DWORD *v21; // rax
  unsigned __int64 v22; // rcx
  _DWORD *v23; // rax
  int v24; // r15d
  _DWORD *v25; // rax
  int v26; // r12d
  float *p_x; // r15
  __int64 v28; // rcx
  unsigned __int64 v29; // rbp
  __int64 v30; // rbx
  float v31; // xmm0_4
  float v32; // xmm1_4
  float v33; // xmm2_4
  RBX::Voxel2::Mesher::GraphicsVertexShadowPacked *v34; // rax
  RBX::Voxel2::Mesher::GraphicsVertexShadowPacked v35; // [rsp+0h] [rbp-88h] BYREF
  RBX::Voxel2::Mesher::GraphicsMeshPacked *v36; // [rsp+8h] [rbp-80h]
  const RBX::Voxel2::Mesher::Options *v37; // [rsp+10h] [rbp-78h]
  __int64 v38; // [rsp+18h] [rbp-70h]
  unsigned __int64 v39; // [rsp+20h] [rbp-68h]
  std::vector<unsigned int> *v40; // [rsp+28h] [rbp-60h]
  uint64_t enterTimestamp; // [rsp+30h] [rbp-58h]
  RBX::Profiler::Token token; // [rsp+38h] [rbp-50h]
  __int64 v43; // [rsp+40h] [rbp-48h]
  const RBX::Vector4 *v44; // [rsp+48h] [rbp-40h]
  std::vector<RBX::Voxel2::Mesher::GraphicsVertexShadowPacked> *v45; // [rsp+50h] [rbp-38h]

  if ( *((_QWORD *)mesh + 3) != *((_QWORD *)mesh + 4) )
  {
    v37 = options;
    v36 = result;
    if ( !(_BYTE)byte_2AB55A0 && __cxa_guard_acquire(&byte_2AB55A0) )
    {
      qword_2AB5598 = RBX::Profiler::getToken("Voxel", "generateShadowGeometryPacked", -1);
      __cxa_guard_release(&byte_2AB55A0);
    }
    token = qword_2AB5598;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2AB5598);
    v6 = (__int64)(*((_QWORD *)mesh + 4) - *((_QWORD *)mesh + 3)) >> 2;
    v7 = (0xAAAAAAAAAAAAAAABLL * (unsigned __int128)v6) >> 64;
    v8 = ((__int64)(*((_QWORD *)v36 + 4) - *((_QWORD *)v36 + 3)) >> 3)
       + ((__int64)(*((_QWORD *)mesh + 1) - *(_QWORD *)mesh) >> 4);
    v45 = (RBX::Voxel2::Mesher::GraphicsMeshPacked *)((char *)v36 + 24);
    std::vector<RBX::Voxel2::Mesher::GraphicsVertexShadowPacked>::reserve(
      (RBX::Voxel2::Mesher::GraphicsMeshPacked *)((char *)v36 + 24),
      v8);
    v9 = ((__int64)(*((_QWORD *)v36 + 13) - *((_QWORD *)v36 + 12)) >> 2)
       + ((__int64)(*((_QWORD *)mesh + 4) - *((_QWORD *)mesh + 3)) >> 2);
    v40 = (RBX::Voxel2::Mesher::GraphicsMeshPacked *)((char *)v36 + 96);
    std::vector<unsigned int>::reserve((RBX::Voxel2::Mesher::GraphicsMeshPacked *)((char *)v36 + 96), v9);
    v10 = v36;
    v11 = v37;
    if ( v6 >= 3 )
    {
      v44 = packInfo;
      v43 = *((_QWORD *)v36 + 13) - *((_QWORD *)v36 + 12);
      v12 = v6 / 3;
      v13 = (*((_QWORD *)v36 + 4) - *((_QWORD *)v36 + 3)) >> 3;
      v14 = 0;
      v15 = 8;
      v39 = v7 >> 1;
      v38 = v13;
      do
      {
        if ( v11->generateBorder || !*(_BYTE *)(*((_QWORD *)mesh + 6) + (v14 >> 1)) )
        {
          v16 = *(_QWORD *)mesh;
          v17 = *((_QWORD *)mesh + 3);
          if ( *(_BYTE *)(*(_QWORD *)mesh + 16LL * *(unsigned int *)(v17 + v15 - 8) + 13) != 1 )
          {
            v18 = *(_DWORD *)(v17 + v15 - 4);
            if ( *(_BYTE *)(v16 + 16LL * v18 + 13) != 1 )
            {
              v19 = *(_DWORD *)(v17 + v15);
              if ( *(_BYTE *)(v16 + 16LL * v19 + 13) != 1 )
              {
                v20 = v13 + *(_DWORD *)(v17 + v15 - 8);
                *(_DWORD *)&v35.position.x = v20;
                v21 = (_DWORD *)*((_QWORD *)v10 + 13);
                v22 = *((_QWORD *)v10 + 14);
                if ( (unsigned __int64)v21 >= v22 )
                {
                  std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v40, (unsigned int *)&v35);
                  v10 = v36;
                  v23 = (_DWORD *)*((_QWORD *)v36 + 13);
                  v22 = *((_QWORD *)v36 + 14);
                  v11 = v37;
                  v12 = v39;
                  LODWORD(v13) = v38;
                }
                else
                {
                  *v21 = v20;
                  v23 = v21 + 1;
                  *((_QWORD *)v10 + 13) = v23;
                }
                v24 = v13 + v18;
                *(_DWORD *)&v35.position.x = v24;
                if ( (unsigned __int64)v23 >= v22 )
                {
                  std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v40, (unsigned int *)&v35);
                  v10 = v36;
                  v25 = (_DWORD *)*((_QWORD *)v36 + 13);
                  v22 = *((_QWORD *)v36 + 14);
                  v11 = v37;
                  v12 = v39;
                  LODWORD(v13) = v38;
                }
                else
                {
                  *v23 = v24;
                  v25 = v23 + 1;
                  *((_QWORD *)v10 + 13) = v25;
                }
                v26 = v13 + v19;
                *(_DWORD *)&v35.position.x = v26;
                if ( (unsigned __int64)v25 >= v22 )
                {
                  std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v40, (unsigned int *)&v35);
                  LODWORD(v13) = v38;
                  v12 = v39;
                  v11 = v37;
                  v10 = v36;
                }
                else
                {
                  *v25 = v26;
                  *((_QWORD *)v10 + 13) = v25 + 1;
                }
              }
            }
          }
        }
        ++v14;
        v15 += 12;
      }
      while ( v14 < v12 );
      p_x = &v44->x;
      if ( v43 != *((_QWORD *)v10 + 13) - *((_QWORD *)v10 + 12) )
      {
        v28 = *(_QWORD *)mesh;
        if ( *((_QWORD *)mesh + 1) != *(_QWORD *)mesh )
        {
          v29 = 0;
          v30 = 8;
          do
          {
            v31 = p_x[3];
            v32 = (float)((float)(*(float *)(v28 + v30 - 8) * v31) + *p_x) + 0.5;
            v33 = (float)((float)(*(float *)(v28 + v30 - 4) * v31) + p_x[1]) + 0.5;
            *(_DWORD *)&v35.position.z = (unsigned __int16)(int)(float)((float)((float)(v31 * *(float *)(v28 + v30))
                                                                              + p_x[2])
                                                                      + 0.5);
            v35.position.y = (int)v33;
            v35.position.x = (int)v32;
            v34 = (RBX::Voxel2::Mesher::GraphicsVertexShadowPacked *)*((_QWORD *)v10 + 4);
            if ( (unsigned __int64)v34 >= *((_QWORD *)v10 + 5) )
            {
              std::vector<RBX::Voxel2::Mesher::GraphicsVertexShadowPacked>::__push_back_slow_path<RBX::Voxel2::Mesher::GraphicsVertexShadowPacked>(
                v45,
                &v35);
              v10 = v36;
            }
            else
            {
              *v34 = v35;
              *((_QWORD *)v10 + 4) += 8LL;
            }
            ++v29;
            v28 = *(_QWORD *)mesh;
            v30 += 16;
          }
          while ( v29 < (__int64)(*((_QWORD *)mesh + 1) - *(_QWORD *)mesh) >> 4 );
        }
      }
    }
    RBX::Profiler::leaveRegion(token, enterTimestamp);
  }
}


// Address: 0x1ea3da0 | Name: _ZN3RBX6Voxel26Mesher17generateAdjacencyERNSt3__16vectorINS1_17TriangleAdjacencyENS2_9allocatorIS4_EEEERKNS1_9BasicMeshE
void __fastcall RBX::Voxel2::Mesher::generateAdjacency(
        std::vector<RBX::Voxel2::Mesher::TriangleAdjacency> *result,
        const RBX::Voxel2::Mesher::BasicMesh *mesh)
{
  __int64 v2; // r14
  unsigned __int64 v3; // r12
  __int64 v4; // rdi
  __int64 v5; // rdi
  unsigned __int64 v6; // r13
  char *v7; // rbp
  unsigned __int64 v8; // r12
  unsigned int *v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rbx
  char *v13; // r15
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rax
  char *v16; // r13
  unsigned int *v17; // r14
  int v18; // eax
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // rdi
  __int64 v23; // rbp
  __int64 v24; // rbp
  __int64 v25; // rdx
  std::vector<RBX::Voxel2::Mesher::TriangleAdjacency> **v26; // rbx
  unsigned __int64 v27; // rcx
  std::vector<RBX::Voxel2::Mesher::TriangleAdjacency> *v28; // r15
  __int64 v29; // r8
  _DWORD *v30; // r12
  char *v31; // rdi
  __int64 v32; // rax
  __int64 v33; // r11
  __int64 v34; // r10
  int *v35; // r15
  int v36; // esi
  char *v37; // rbx
  int v38; // edx
  unsigned __int64 v39; // rbp
  int v40; // r13d
  __int64 v41; // r13
  int *v42; // r15
  char *v43; // rbp
  int v44; // edx
  unsigned __int64 v45; // rsi
  int v46; // ebx
  __int64 v47; // r9
  char *v48; // rbx
  int v49; // esi
  unsigned __int64 v50; // rdx
  int v51; // ebp
  struct _Unwind_Exception *v52; // rax
  struct _Unwind_Exception *v53; // rbx
  unsigned int *n; // [rsp+0h] [rbp-A8h]
  unsigned __int64 v55; // [rsp+8h] [rbp-A0h]
  __int64 v56; // [rsp+8h] [rbp-A0h]
  void *ptr[2]; // [rsp+10h] [rbp-98h] BYREF
  char *v58; // [rsp+20h] [rbp-88h]
  std::vector<RBX::Voxel2::Mesher::TriangleAdjacency> *v59; // [rsp+28h] [rbp-80h]
  void *v60[2]; // [rsp+30h] [rbp-78h] BYREF
  char *v61; // [rsp+40h] [rbp-68h]
  void *v62[2]; // [rsp+50h] [rbp-58h] BYREF
  char *v63; // [rsp+60h] [rbp-48h]
  unsigned __int64 v64; // [rsp+68h] [rbp-40h]
  const RBX::Voxel2::Mesher::BasicMesh *v65; // [rsp+70h] [rbp-38h]

  v59 = result;
  v2 = *((_QWORD *)mesh + 3);
  v55 = (*((_QWORD *)mesh + 4) - v2) >> 2;
  v3 = (0xAAAAAAAAAAAAAAABLL * (unsigned __int128)v55) >> 64;
  v4 = *((_QWORD *)mesh + 1);
  v65 = mesh;
  v5 = v4 - *(_QWORD *)mesh;
  v6 = v5 >> 4;
  *(_OWORD *)v62 = 0;
  v63 = 0;
  if ( v5 )
  {
    if ( v6 > 0x3FFFFFFFFFFFFFFFLL )
    {
      std::__vector_base_common<true>::__throw_length_error(v62);
LABEL_61:
      std::__vector_base_common<true>::__throw_length_error(v60);
      goto LABEL_62;
    }
    v7 = (char *)operator new(v5 >> 2);
    v62[0] = v7;
    v63 = &v7[4 * v6];
    memset(v7, 0, v5 >> 2);
    v62[1] = v63;
    v3 = (0xAAAAAAAAAAAAAAABLL * (unsigned __int128)v55) >> 64;
  }
  else
  {
    v7 = 0;
  }
  v8 = v3 >> 1;
  if ( v55 >= 3 )
  {
    v9 = (unsigned int *)(v2 + 8);
    v10 = 0;
    do
    {
      v11 = *(v9 - 1);
      v12 = *v9;
      ++*(_DWORD *)&v7[4 * *(v9 - 2)];
      ++*(_DWORD *)&v7[4 * v11];
      ++*(_DWORD *)&v7[4 * v12];
      ++v10;
      v9 += 3;
    }
    while ( v10 < v8 );
  }
  *(_OWORD *)v60 = 0;
  v61 = 0;
  v64 = v8;
  if ( !v5 )
  {
    *(_OWORD *)ptr = 0;
    v58 = 0;
    v13 = 0;
    v16 = 0;
    if ( v55 < 3 )
      goto LABEL_21;
    goto LABEL_19;
  }
  if ( v6 > 0x3FFFFFFFFFFFFFFFLL )
    goto LABEL_61;
  v13 = (char *)operator new(v5 >> 2);
  v60[0] = v13;
  v61 = &v13[4 * v6];
  v14 = 0;
  memset(v13, 0, v5 >> 2);
  v60[1] = v61;
  v15 = 0;
  do
  {
    *(_DWORD *)&v13[4 * v15] = v14;
    v14 += *(unsigned int *)&v7[4 * v15++];
  }
  while ( v15 < v6 );
  *(_OWORD *)ptr = 0;
  v58 = 0;
  if ( v14 )
  {
    if ( v14 <= 0x3FFFFFFFFFFFFFFFLL )
    {
      v16 = (char *)operator new(4 * v14);
      ptr[0] = v16;
      v58 = &v16[4 * v14];
      memset(v16, 0, 4 * v14);
      ptr[1] = v58;
      goto LABEL_18;
    }
LABEL_62:
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v53 = v52;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( v60[0] )
    {
      v60[1] = v60[0];
      operator delete(v60[0]);
    }
    if ( v62[0] )
    {
      v62[1] = v62[0];
      operator delete(v62[0]);
    }
    _Unwind_Resume(v53);
  }
  v16 = 0;
LABEL_18:
  v8 = v64;
  if ( v55 < 3 )
    goto LABEL_21;
LABEL_19:
  v17 = (unsigned int *)(v2 + 8);
  v18 = 1;
  v19 = 0;
  do
  {
    v20 = *(v17 - 2);
    v21 = *(v17 - 1);
    v22 = *v17;
    v23 = *(unsigned int *)&v13[4 * v20];
    *(_DWORD *)&v13[4 * v20] = v23 + 1;
    *(_DWORD *)&v16[4 * v23] = v18;
    v24 = *(unsigned int *)&v13[4 * v21];
    *(_DWORD *)&v13[4 * v21] = v24 + 1;
    *(_DWORD *)&v16[4 * v24] = v18 + 1;
    v25 = *(unsigned int *)&v13[4 * v22];
    *(_DWORD *)&v13[4 * v22] = v25 + 1;
    *(_DWORD *)&v16[4 * v25] = v18 - 1;
    ++v19;
    v17 += 3;
    v18 += 4;
  }
  while ( v19 < v8 );
LABEL_21:
  v26 = (std::vector<RBX::Voxel2::Mesher::TriangleAdjacency> **)v59;
  v27 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)v59 + 1) - *(_QWORD *)v59) >> 2);
  if ( v8 <= v27 )
  {
    if ( v8 < v27 )
      *((_QWORD *)v59 + 1) = *(_QWORD *)v59 + 12 * v8;
  }
  else
  {
    std::vector<RBX::Voxel2::Mesher::TriangleAdjacency>::__append(v59, v8 - v27);
  }
  if ( v55 <= 2 )
  {
    v31 = (char *)ptr[0];
    if ( ptr[0] )
    {
LABEL_52:
      ptr[1] = v31;
      operator delete(v31);
    }
  }
  else
  {
    v28 = *v26;
    v29 = *((_QWORD *)v65 + 3);
    v30 = v62[0];
    n = (unsigned int *)v60[0];
    v31 = (char *)ptr[0];
    v32 = 0;
    v59 = *v26;
    do
    {
      v56 = v32;
      v33 = 3 * v32;
      *((_DWORD *)v28 + v33 + 2) = -1;
      *(_QWORD *)((char *)v28 + 4 * v33) = -1;
      v34 = *(unsigned int *)(v29 + 12 * v32 + 4);
      if ( v30[v34] )
      {
        v35 = (int *)((char *)v28 + 12 * v32);
        v36 = *(_DWORD *)(v29 + 12 * v32);
        v37 = &v31[4 * (n[v34] - (unsigned __int64)(unsigned int)v30[v34])];
        v38 = -1;
        v39 = 0;
        do
        {
          v40 = *(_DWORD *)&v37[4 * v39] >> 2;
          if ( *(_DWORD *)(v29 + 4LL * (3 * v40 + (*(_DWORD *)&v37[4 * v39] & 3u))) == v36 )
          {
            if ( v38 != -1 )
              v40 = -2;
            *v35 = v40;
            v38 = v40;
          }
          ++v39;
        }
        while ( v39 < (unsigned int)v30[v34] );
        LODWORD(v34) = *(_DWORD *)(v29 + 12 * v32 + 4);
        v28 = v59;
      }
      v41 = *(unsigned int *)(v29 + 12 * v32 + 8);
      if ( v30[v41] )
      {
        v42 = (int *)((char *)v28 + 12 * v32 + 4);
        v43 = &v31[4 * (n[v41] - (unsigned __int64)(unsigned int)v30[v41])];
        v44 = -1;
        v45 = 0;
        do
        {
          v46 = *(_DWORD *)&v43[4 * v45] >> 2;
          if ( *(_DWORD *)(v29 + 4LL * (3 * v46 + (*(_DWORD *)&v43[4 * v45] & 3u))) == (_DWORD)v34 )
          {
            if ( v44 != -1 )
              v46 = -2;
            *v42 = v46;
            v44 = v46;
          }
          ++v45;
        }
        while ( v45 < (unsigned int)v30[v41] );
        LODWORD(v41) = *(_DWORD *)(v29 + 12 * v32 + 8);
        v28 = v59;
      }
      v47 = *(unsigned int *)(v29 + 12 * v32);
      if ( v30[v47] )
      {
        v48 = &v31[4 * (n[v47] - (unsigned __int64)(unsigned int)v30[v47])];
        v49 = -1;
        v50 = 0;
        do
        {
          v51 = *(_DWORD *)&v48[4 * v50] >> 2;
          if ( *(_DWORD *)(v29 + 4LL * (3 * v51 + (*(_DWORD *)&v48[4 * v50] & 3u))) == (_DWORD)v41 )
          {
            if ( v49 != -1 )
              v51 = -2;
            *((_DWORD *)v28 + 3 * v32 + 2) = v51;
            v49 = v51;
          }
          ++v50;
        }
        while ( v50 < (unsigned int)v30[v47] );
      }
      ++v32;
    }
    while ( v56 + 1 < v64 );
    if ( v31 )
      goto LABEL_52;
  }
  if ( v60[0] )
  {
    v60[1] = v60[0];
    operator delete(v60[0]);
  }
  if ( v62[0] )
  {
    v62[1] = v62[0];
    operator delete(v62[0]);
  }
}


// Address: 0x1ea42d0 | Name: _ZN3RBX6Voxel26Mesher17generateEdgeFlagsERNSt3__16vectorIhNS2_9allocatorIhEEEERKNS1_9BasicMeshEf
void __fastcall RBX::Voxel2::Mesher::generateEdgeFlags(
        std::vector<unsigned char> *result,
        const RBX::Voxel2::Mesher::BasicMesh *mesh,
        float a3,
        float cutoff)
{
  __int64 v6; // rbp
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // r15
  __int128 v9; // xmm8
  bool v10; // r13
  char *v11; // rbx
  bool v12; // r8
  bool v13; // cf
  unsigned __int64 v14; // rcx
  __int64 i; // rdx
  __int64 v16; // rsi
  __m128 v17; // xmm2
  __m128 v18; // xmm6
  __int64 v19; // rdi
  __m128 v20; // xmm1
  __int64 v21; // rbp
  __m128 v22; // xmm5
  __m128 v23; // xmm3
  __m128 v24; // xmm6
  __m128 v25; // xmm4
  __m128 v26; // xmm2
  __m128 v27; // xmm6
  __m128 v28; // xmm5
  __m128 v29; // xmm3
  __m128 v30; // xmm2
  __m128 v31; // xmm4
  unsigned __int64 v32; // rcx
  char *v33; // rdi
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  float v36; // xmm3_4
  __int64 v37; // rdx
  __int64 v38; // rdx
  __m128 v39; // xmm2
  char v40; // dl
  __int64 v41; // rsi
  __int64 v42; // rsi
  __m128 v43; // xmm2
  __int64 v44; // rsi
  __int64 v45; // rsi
  __m128 v46; // xmm2
  struct _Unwind_Exception *v47; // rax
  struct _Unwind_Exception *v48; // rbx
  void *v49[2]; // [rsp+0h] [rbp-78h] BYREF
  char *v50; // [rsp+10h] [rbp-68h]
  float v51; // [rsp+1Ch] [rbp-5Ch]
  void *ptr[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v53; // [rsp+30h] [rbp-48h]
  char *v54; // [rsp+38h] [rbp-40h]
  size_t n; // [rsp+40h] [rbp-38h]

  v6 = *((_QWORD *)mesh + 3);
  v7 = (*((_QWORD *)mesh + 4) - v6) >> 2;
  v8 = v7 / 3;
  v9 = 0;
  *(_OWORD *)v49 = 0;
  v50 = 0;
  v51 = a3;
  if ( v7 >= 3 )
  {
    if ( v7 >= 0x4000000000000002LL )
    {
      std::__vector_base_common<true>::__throw_length_error(v49);
      v48 = v47;
      if ( v49[0] )
      {
        v49[1] = v49[0];
        operator delete(v49[0]);
      }
      _Unwind_Resume(v48);
    }
    n = 12 * v8;
    v11 = (char *)operator new(12 * v8);
    v49[0] = v11;
    v54 = &v11[12 * v8];
    v50 = v54;
    memset(v11, 0, 12 * v8);
    v49[1] = v54;
    v12 = v7 > 2;
    v13 = v7 < 3;
    v10 = 0;
    v9 = 0;
    if ( !v13 )
    {
      v14 = 1;
      for ( i = 8; ; i += 12 )
      {
        v16 = 16LL * *(unsigned int *)(v6 + i - 8);
        v17 = (__m128)*(unsigned int *)(*(_QWORD *)mesh + v16);
        v18 = (__m128)*(unsigned __int64 *)(*(_QWORD *)mesh + v16 + 4);
        v19 = 16LL * *(unsigned int *)(v6 + i - 4);
        v20 = (__m128)*(unsigned int *)(*(_QWORD *)mesh + v19);
        v21 = 16LL * *(unsigned int *)(v6 + i);
        v22 = (__m128)*(unsigned int *)(*(_QWORD *)mesh + v21 + 4);
        v20.m128_f32[0] = v20.m128_f32[0] - v17.m128_f32[0];
        v23 = _mm_sub_ps((__m128)*(unsigned __int64 *)(*(_QWORD *)mesh + v19 + 4), v18);
        v22.m128_f32[0] = v22.m128_f32[0] - v18.m128_f32[0];
        v24 = (__m128)_mm_shuffle_epi32((__m128i)v18, 229);
        v25 = _mm_sub_ps(
                _mm_unpacklo_ps(
                  (__m128)*(unsigned int *)(*(_QWORD *)mesh + v21 + 8),
                  (__m128)*(unsigned int *)(*(_QWORD *)mesh + v21)),
                _mm_shuffle_ps(_mm_shuffle_ps(v17, v24, 0), v24, 226));
        v26 = _mm_mul_ps(v23, v25);
        v27 = v20;
        v20.m128_f32[0] = v20.m128_f32[0] * v22.m128_f32[0];
        v28 = _mm_unpacklo_ps(v22, v25);
        v25.m128_f32[0] = _mm_shuffle_ps(v25, v25, 229).m128_f32[0] * v23.m128_f32[0];
        v29 = _mm_shuffle_ps(v23, v23, 229);
        v30 = _mm_sub_ps(v26, _mm_mul_ps(v28, _mm_shuffle_ps(_mm_shuffle_ps(v27, v29, 0), v29, 226)));
        v20.m128_f32[0] = v20.m128_f32[0] - v25.m128_f32[0];
        v25.m128_f32[0] = _mm_shuffle_ps(v30, v30, 229).m128_f32[0];
        v29.m128_f32[0] = fsqrt(
                            (float)(v20.m128_f32[0] * v20.m128_f32[0])
                          + (float)((float)(v25.m128_f32[0] * v25.m128_f32[0])
                                  + (float)(v30.m128_f32[0] * v30.m128_f32[0])));
        v31 = (__m128)0x3F800000u;
        v31.m128_f32[0] = 1.0 / v29.m128_f32[0];
        _mm_storel_ps((double *)&v11[i - 8], _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v30));
        *(float *)&v11[i] = v20.m128_f32[0] * (float)(1.0 / v29.m128_f32[0]);
        if ( v14 >= v8 )
          break;
        v6 = *((_QWORD *)mesh + 3);
        v11 = (char *)v49[0];
        ++v14;
      }
      v10 = v12;
    }
  }
  else
  {
    v10 = 0;
  }
  *(_OWORD *)ptr = v9;
  v53 = 0;
  RBX::Voxel2::Mesher::generateAdjacency((std::vector<RBX::Voxel2::Mesher::TriangleAdjacency> *)ptr, mesh);
  v32 = *((_QWORD *)result + 1) - *(_QWORD *)result;
  if ( v8 <= v32 )
  {
    if ( v8 < v32 )
      *((_QWORD *)result + 1) = v8 + *(_QWORD *)result;
  }
  else
  {
    std::vector<unsigned char>::__append(result, v8 - v32);
  }
  v33 = (char *)ptr[0];
  if ( v10 )
  {
    v34 = 0;
    v35 = 4;
    v36 = v51;
    do
    {
      v37 = *(int *)&v33[v35 - 4];
      v40 = 0;
      if ( v37 >= 0 )
      {
        v38 = 3 * v37;
        v39 = _mm_mul_ps(
                (__m128)*(unsigned __int64 *)((char *)v49[0] + 4 * v38 + 4),
                (__m128)*(unsigned __int64 *)((char *)v49[0] + v35));
        if ( (float)(_mm_shuffle_ps(v39, v39, 229).m128_f32[0]
                   + (float)((float)(*(float *)((char *)v49[0] + v35 - 4) * *((float *)v49[0] + v38)) + v39.m128_f32[0])) > v36 )
          v40 = 1;
      }
      v41 = *(int *)&v33[v35];
      if ( v41 >= 0 )
      {
        v42 = 3 * v41;
        v43 = _mm_mul_ps(
                (__m128)*(unsigned __int64 *)((char *)v49[0] + 4 * v42 + 4),
                (__m128)*(unsigned __int64 *)((char *)v49[0] + v35));
        if ( (float)(_mm_shuffle_ps(v43, v43, 229).m128_f32[0]
                   + (float)((float)(*(float *)((char *)v49[0] + v35 - 4) * *((float *)v49[0] + v42)) + v43.m128_f32[0])) > v36 )
          v40 |= 2u;
      }
      v44 = *(int *)&v33[v35 + 4];
      if ( v44 >= 0 )
      {
        v45 = 3 * v44;
        v46 = _mm_mul_ps(
                (__m128)*(unsigned __int64 *)((char *)v49[0] + 4 * v45 + 4),
                (__m128)*(unsigned __int64 *)((char *)v49[0] + v35));
        if ( (float)(_mm_shuffle_ps(v46, v46, 229).m128_f32[0]
                   + (float)((float)(*(float *)((char *)v49[0] + v35 - 4) * *((float *)v49[0] + v45)) + v46.m128_f32[0])) > v36 )
          v40 |= 4u;
      }
      *(_BYTE *)(*(_QWORD *)result + v34++) = v40;
      v33 = (char *)ptr[0];
      v35 += 12;
    }
    while ( v34 < v8 );
  }
  if ( v33 )
  {
    ptr[1] = v33;
    operator delete(v33);
  }
  if ( v49[0] )
  {
    v49[1] = v49[0];
    operator delete(v49[0]);
  }
}


// Address: 0x1ea4660 | Name: _ZN3RBX6Voxel26Mesher16getTextureBasisUEv
const RBX::Voxel2::Mesher::TextureBasis *__cdecl RBX::Voxel2::Mesher::getTextureBasisU()
{
  return (const RBX::Voxel2::Mesher::TextureBasis *)&unk_572800;
}


// Address: 0x1ea4670 | Name: _ZN3RBX6Voxel26Mesher16getTextureBasisVEv
const RBX::Voxel2::Mesher::TextureBasis *__cdecl RBX::Voxel2::Mesher::getTextureBasisV()
{
  return (const RBX::Voxel2::Mesher::TextureBasis *)&unk_5728E0;
}


// Address: 0x1ea4680 | Name: _ZN3RBX6Voxel26MesherL8pushQuadERNS1_9BasicMeshEjjjjbb
void __fastcall RBX::Voxel2::Mesher::pushQuad(
        RBX::Voxel2::Mesher::BasicMesh *result,
        unsigned int v0,
        unsigned int v1,
        unsigned int v2,
        unsigned int v3,
        bool flip,
        char v)
{
  __int64 v8; // rax
  char v9; // bl
  __int64 v10; // r13
  _BOOL8 v11; // rdi
  const unsigned int *v12; // rbx
  __int64 v13; // rbp
  unsigned int *v14; // rsi
  unsigned int *v15; // rax
  unsigned __int64 v16; // rcx
  unsigned int *v17; // rax
  unsigned int *v18; // rsi
  unsigned int *v19; // rax
  unsigned int *v20; // rsi
  unsigned int *v21; // rax
  unsigned int *v22; // rsi
  unsigned int *v23; // rax
  unsigned int *v24; // rsi
  unsigned int *v25; // rax
  unsigned int *v26; // rsi
  _BYTE *v27; // r12
  char v28; // r14
  unsigned __int64 v29; // rbx
  _BYTE *v30; // rbp
  signed __int64 v31; // r12
  unsigned __int64 v32; // rbx
  size_t v33; // rbx
  _BYTE *v34; // r13
  char *v35; // rbx
  unsigned int __args[4]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v37; // [rsp+10h] [rbp-38h]

  v8 = *(_QWORD *)result;
  v37 = 16LL * v1;
  v9 = *(_BYTE *)(v8 + v37 + 13);
  v10 = 16LL * v3;
  if ( v9 == *(_BYTE *)(v8 + v10 + 13) )
    v11 = v9 == *(_BYTE *)(v8 + 16LL * v2 + 13) || v9 == *(_BYTE *)(v8 + 16LL * v0 + 13);
  else
    v11 = 0;
  __args[0] = v0;
  __args[1] = v1;
  __args[2] = v2;
  __args[3] = v3;
  v12 = dword_5729C0[v11][0];
  v13 = 3LL * flip;
  v14 = &__args[v12[6 * flip]];
  v15 = (unsigned int *)*((_QWORD *)result + 4);
  v16 = *((_QWORD *)result + 5);
  if ( (unsigned __int64)v15 >= v16 )
  {
    std::vector<unsigned int>::__emplace_back_slow_path<unsigned int &>(
      (RBX::Voxel2::Mesher::BasicMesh *)((char *)result + 24),
      v14);
    v17 = (unsigned int *)*((_QWORD *)result + 4);
    v16 = *((_QWORD *)result + 5);
  }
  else
  {
    *v15 = *v14;
    v17 = v15 + 1;
    *((_QWORD *)result + 4) = v17;
  }
  v18 = &__args[v12[2 * v13 + 1]];
  if ( (unsigned __int64)v17 >= v16 )
  {
    std::vector<unsigned int>::__emplace_back_slow_path<unsigned int &>(
      (RBX::Voxel2::Mesher::BasicMesh *)((char *)result + 24),
      v18);
    v19 = (unsigned int *)*((_QWORD *)result + 4);
    v16 = *((_QWORD *)result + 5);
  }
  else
  {
    *v17 = *v18;
    v19 = v17 + 1;
    *((_QWORD *)result + 4) = v19;
  }
  v20 = &__args[v12[2 * v13 + 2]];
  if ( (unsigned __int64)v19 >= v16 )
  {
    std::vector<unsigned int>::__emplace_back_slow_path<unsigned int &>(
      (RBX::Voxel2::Mesher::BasicMesh *)((char *)result + 24),
      v20);
    v21 = (unsigned int *)*((_QWORD *)result + 4);
    v16 = *((_QWORD *)result + 5);
  }
  else
  {
    *v19 = *v20;
    v21 = v19 + 1;
    *((_QWORD *)result + 4) = v21;
  }
  v22 = &__args[v12[2 * v13 + 3]];
  if ( (unsigned __int64)v21 >= v16 )
  {
    std::vector<unsigned int>::__emplace_back_slow_path<unsigned int &>(
      (RBX::Voxel2::Mesher::BasicMesh *)((char *)result + 24),
      v22);
    v23 = (unsigned int *)*((_QWORD *)result + 4);
    v16 = *((_QWORD *)result + 5);
  }
  else
  {
    *v21 = *v22;
    v23 = v21 + 1;
    *((_QWORD *)result + 4) = v23;
  }
  v24 = &__args[v12[2 * v13 + 4]];
  if ( (unsigned __int64)v23 >= v16 )
  {
    std::vector<unsigned int>::__emplace_back_slow_path<unsigned int &>(
      (RBX::Voxel2::Mesher::BasicMesh *)((char *)result + 24),
      v24);
    v25 = (unsigned int *)*((_QWORD *)result + 4);
    v16 = *((_QWORD *)result + 5);
  }
  else
  {
    *v23 = *v24;
    v25 = v23 + 1;
    *((_QWORD *)result + 4) = v25;
  }
  v26 = &__args[v12[2 * v13 + 5]];
  if ( (unsigned __int64)v25 >= v16 )
  {
    std::vector<unsigned int>::__emplace_back_slow_path<unsigned int &>(
      (RBX::Voxel2::Mesher::BasicMesh *)((char *)result + 24),
      v26);
  }
  else
  {
    *v25 = *v26;
    *((_QWORD *)result + 4) = v25 + 1;
  }
  v27 = (_BYTE *)*((_QWORD *)result + 7);
  v28 = *(_BYTE *)(*(_QWORD *)result + v10 + 12) | *(_BYTE *)(*(_QWORD *)result + v37 + 12) | v;
  v29 = *((_QWORD *)result + 8);
  if ( (unsigned __int64)v27 < v29 )
  {
    *v27 = v28;
    ++*((_QWORD *)result + 7);
    return;
  }
  v30 = (_BYTE *)*((_QWORD *)result + 6);
  v31 = v27 - v30;
  if ( v31 + 1 < 0 )
  {
    std::__vector_base_common<true>::__throw_length_error((char *)result + 48);
    JUMPOUT(0x1EA48DD);
  }
  v32 = v29 - (_QWORD)v30;
  if ( v32 > 0x3FFFFFFFFFFFFFFELL )
  {
    v33 = 0x7FFFFFFFFFFFFFFFLL;
LABEL_33:
    v34 = operator new(v33);
    goto LABEL_34;
  }
  v33 = 2 * v32;
  if ( v33 < v31 + 1 )
    v33 = v31 + 1;
  if ( v33 )
    goto LABEL_33;
  v33 = 0;
  v34 = 0;
LABEL_34:
  v35 = &v34[v33];
  v34[v31] = v28;
  if ( v31 > 0 )
    memcpy(v34, v30, v31);
  *((_QWORD *)result + 6) = v34;
  *((_QWORD *)result + 7) = &v34[v31 + 1];
  *((_QWORD *)result + 8) = v35;
  if ( v30 )
    operator delete(v30);
}


// Address: 0x1ea5530 | Name: _GLOBAL__sub_I_Mesher.cpp
void __cdecl GLOBAL__sub_I_Mesher_cpp()
{
  qword_2AB2200 = (__int64)boost::system::generic_category();
  qword_2AB2208 = (__int64)boost::system::generic_category();
  qword_2AB2210 = (__int64)boost::system::system_category();
}


