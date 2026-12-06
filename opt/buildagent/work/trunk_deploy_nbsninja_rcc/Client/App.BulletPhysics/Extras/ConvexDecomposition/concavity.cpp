// Address: 0x1db5270 | Name: _ZN19ConvexDecomposition13getDebugColorEv
unsigned int __cdecl ConvexDecomposition::getDebugColor()
{
  int v0; // ecx

  v0 = 0;
  if ( dword_2AAF008 != 7 )
    v0 = dword_2AAF008 + 1;
  dword_2AAF008 = v0;
  return dword_4E63C0[v0];
}


// Address: 0x1db52a0 | Name: _ZN19ConvexDecomposition12featureMatchERNS_4CTriERKNSt3__16vectorIS0_NS2_9allocatorIS0_EEEEPNS_21ConvexDecompInterfaceES8_
bool __fastcall ConvexDecomposition::featureMatch(
        ConvexDecomposition::CTri *m,
        const ConvexDecomposition::CTriVector *tris,
        ConvexDecomposition::ConvexDecompInterface *callback,
        const ConvexDecomposition::CTriVector *input_mesh)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  float v6; // xmm7_4
  char v7; // dl
  __m128 v8; // xmm13
  __m128 v9; // xmm8
  float x; // xmm11_4
  float y; // xmm15_4
  float z; // xmm9_4
  __m128 v13; // xmm12
  float v14; // xmm2_4
  float v15; // xmm10_4
  __m128 z_low; // xmm6
  __m128 v17; // xmm4
  __m128 v18; // xmm0
  __m128 v19; // xmm1
  float v20; // xmm11_4
  float v21; // xmm15_4
  float v22; // xmm1_4
  float v23; // xmm0_4
  float v24; // xmm9_4
  float v25; // xmm3_4
  float v26; // xmm4_4
  float v27; // xmm3_4
  float v28; // xmm4_4
  float v29; // xmm2_4
  float v30; // xmm7_4
  float v31; // xmm1_4
  float v32; // xmm3_4
  float v33; // xmm4_4
  __m128 v34; // xmm6
  float v35; // xmm0_4
  float v36; // xmm11_4
  float v37; // xmm15_4
  float v38; // xmm9_4
  float v39; // xmm2_4
  bool result; // al
  __m128 v41; // xmm6
  __m128 v42; // xmm0
  __m128 v43; // xmm1
  __m128 v44; // xmm0
  float v45; // xmm2_4
  __m128 v46; // xmm1
  __m128 v47; // xmm1
  float v48; // xmm1_4
  _BYTE v49[20]; // [rsp+0h] [rbp-7Ch] OVERLAPPED
  __m128 v50; // [rsp+14h] [rbp-68h]
  __m128 x_low; // [rsp+24h] [rbp-58h]
  __m128 y_low; // [rsp+34h] [rbp-48h]
  __m128 v53; // [rsp+44h] [rbp-38h]
  __m128 v54; // [rsp+54h] [rbp-28h]
  __m128 v55; // [rsp+64h] [rbp-18h]

  m->mConcavity = 0.0;
  v4 = *(_QWORD *)tris;
  v5 = *((_QWORD *)tris + 1);
  if ( *(_QWORD *)tris == v5 )
    return 0;
  v6 = 0.70700002;
  v7 = 0;
  do
  {
    v8 = (__m128)*(unsigned int *)(v4 + 84);
    if ( fabs(m->mPlaneD - v8.m128_f32[0]) <= 0.001 )
    {
      x = m->mNormal.x;
      v9 = (__m128)*(unsigned int *)(v4 + 72);
      if ( fabs(x - v9.m128_f32[0]) <= 0.001
        && fabs(m->mNormal.y - *(float *)(v4 + 76)) <= 0.001
        && fabs(m->mNormal.z - *(float *)(v4 + 80)) <= 0.001 )
      {
        return 0;
      }
    }
    else
    {
      v9 = (__m128)*(unsigned int *)(v4 + 72);
      x = m->mNormal.x;
    }
    y = m->mNormal.y;
    z = m->mNormal.z;
    v13 = (__m128)_mm_loadl_epi64((const __m128i *)(v4 + 76));
    v14 = *(float *)_mm_shuffle_epi32((__m128i)v13, 229).m128i_i32;
    v15 = (float)(v14 * z) + (float)((float)(v13.m128_f32[0] * y) + (float)(v9.m128_f32[0] * x));
    if ( v15 > v6 )
    {
      x_low = (__m128)LODWORD(m->mP1.x);
      v53 = (__m128)LODWORD(m->mP2.x);
      y_low = (__m128)LODWORD(m->mP1.y);
      v54 = (__m128)LODWORD(m->mP2.y);
      z_low = (__m128)LODWORD(m->mP1.z);
      v55 = (__m128)LODWORD(m->mP2.z);
      v17 = _mm_add_ps(
              _mm_shuffle_ps(v8, v8, 224),
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps(z_low, v55), _mm_shuffle_ps(v13, v13, 229)),
                _mm_add_ps(
                  _mm_mul_ps(_mm_unpacklo_ps(y_low, v54), _mm_shuffle_ps(v13, v13, 224)),
                  _mm_mul_ps(_mm_unpacklo_ps(x_low, v53), _mm_shuffle_ps(v9, v9, 224)))));
      *(ConvexDecomposition::Vector3d *)v49 = m->mP3;
      v18 = _mm_cmplt_ps((__m128)xmmword_3E8650, v17);
      v50 = _mm_shuffle_ps(v18, v18, 212);
      if ( (v50.m128_i8[0] & 1) != 0
        || (v50.m128_i8[8] & 1) != 0
        || (v19 = _mm_mul_ps(v13, *(__m128 *)&v49[4]),
            (float)((float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0]
                          + (float)((float)(v9.m128_f32[0] * *(float *)v49) + v19.m128_f32[0]))
                  + v8.m128_f32[0]) > 0.001) )
      {
        v20 = x * 100000.0;
        v21 = y * 100000.0;
        v22 = (float)(v20 + x_low.m128_f32[0]) - x_low.m128_f32[0];
        v23 = (float)(v21 + y_low.m128_f32[0]) - y_low.m128_f32[0];
        v24 = z * 100000.0;
        v25 = (float)(v24 + z_low.m128_f32[0]) - z_low.m128_f32[0];
        v26 = (float)-(float)((float)(v17.m128_f32[0] - v8.m128_f32[0]) + v8.m128_f32[0])
            / (float)((float)(v14 * v25) + (float)((float)(v13.m128_f32[0] * v23) + (float)(v9.m128_f32[0] * v22)));
        m->mNear1.x = (float)(v22 * v26) + x_low.m128_f32[0];
        m->mNear1.y = (float)(v23 * v26) + y_low.m128_f32[0];
        m->mNear1.z = (float)(v26 * v25) + z_low.m128_f32[0];
        v27 = *(float *)(v4 + 72);
        v28 = v53.m128_f32[0] * v27;
        v29 = (float)(v20 + v53.m128_f32[0]) - v53.m128_f32[0];
        v30 = (float)(v21 + v54.m128_f32[0]) - v54.m128_f32[0];
        v31 = (float)(*(float *)(v4 + 76) * v30) + (float)(v27 * v29);
        v32 = (float)(v24 + v55.m128_f32[0]) - v55.m128_f32[0];
        v33 = (float)-(float)((float)((float)((float)((float)(*(float *)(v4 + 80) * v55.m128_f32[0])
                                                    + (float)((float)(*(float *)(v4 + 76) * v54.m128_f32[0]) + v28))
                                            + *(float *)(v4 + 84))
                                    - *(float *)(v4 + 84))
                            + *(float *)(v4 + 84))
            / (float)((float)(*(float *)(v4 + 80) * v32) + v31);
        m->mNear2.x = (float)(v29 * v33) + v53.m128_f32[0];
        m->mNear2.y = (float)(v30 * v33) + v54.m128_f32[0];
        m->mNear2.z = (float)(v33 * v32) + v55.m128_f32[0];
        v34 = *(__m128 *)&v49[4];
        v35 = _mm_shuffle_ps(v34, v34, 229).m128_f32[0];
        v36 = (float)(v20 + *(float *)v49) - *(float *)v49;
        v37 = (float)(v21 + v34.m128_f32[0]) - v34.m128_f32[0];
        v38 = (float)(v24 + v35) - v35;
        v39 = (float)-(float)((float)((float)((float)((float)(*(float *)(v4 + 80) * v35)
                                                    + (float)((float)(*(float *)(v4 + 76) * *(float *)&v49[4])
                                                            + (float)(*(float *)v49 * *(float *)(v4 + 72))))
                                            + *(float *)(v4 + 84))
                                    - *(float *)(v4 + 84))
                            + *(float *)(v4 + 84))
            / (float)((float)(*(float *)(v4 + 80) * v38)
                    + (float)((float)(*(float *)(v4 + 76) * v37) + (float)(*(float *)(v4 + 72) * v36)));
        m->mNear3.x = (float)(v36 * v39) + *(float *)v49;
        m->mNear3.y = (float)(v37 * v39) + *(float *)&v49[4];
        m->mNear3.z = (float)(v39 * v38) + v35;
        v7 = 1;
        v6 = v15;
      }
    }
    v4 += 120;
  }
  while ( v5 != v4 );
  if ( (v7 & 1) == 0 )
    return 0;
  v41 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)LODWORD(m->mNear2.x), (__m128)LODWORD(m->mNear1.x)),
          _mm_unpacklo_ps((__m128)LODWORD(m->mP2.x), (__m128)LODWORD(m->mP1.x)));
  v42 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)LODWORD(m->mNear2.y), (__m128)LODWORD(m->mNear1.y)),
          _mm_unpacklo_ps((__m128)LODWORD(m->mP2.y), (__m128)LODWORD(m->mP1.y)));
  v43 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)LODWORD(m->mNear2.z), (__m128)LODWORD(m->mNear1.z)),
          _mm_unpacklo_ps((__m128)LODWORD(m->mP2.z), (__m128)LODWORD(m->mP1.z)));
  v44 = _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v43, v43), _mm_add_ps(_mm_mul_ps(v42, v42), _mm_mul_ps(v41, v41))));
  LODWORD(v45) = _mm_shuffle_ps(v44, v44, 229).m128_u32[0];
  m->mC1 = v45;
  LODWORD(m->mC2) = v44.m128_i32[0];
  v46 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)LODWORD(m->mNear3.x), (__m128)LODWORD(m->mNear3.z)),
          _mm_unpacklo_ps((__m128)LODWORD(m->mP3.x), (__m128)LODWORD(m->mP3.z)));
  v47 = _mm_mul_ps(v46, v46);
  v48 = fsqrt(
          _mm_shuffle_ps(v47, v47, 229).m128_f32[0]
        + (float)((float)((float)(m->mNear3.y - m->mP3.y) * (float)(m->mNear3.y - m->mP3.y)) + v47.m128_f32[0]));
  m->mC3 = v48;
  v44.m128_f32[0] = fmaxf(v44.m128_f32[0], v45);
  LODWORD(m->mConcavity) = v44.m128_i32[0];
  result = 1;
  if ( v48 > v44.m128_f32[0] )
    m->mConcavity = v48;
  return result;
}


// Address: 0x1db57b0 | Name: _ZN19ConvexDecomposition12isFeatureTriERNS_4CTriERNSt3__16vectorIS0_NS2_9allocatorIS0_EEEEfPNS_21ConvexDecompInterfaceEj
char __fastcall ConvexDecomposition::isFeatureTri(
        ConvexDecomposition::CTri *t,
        ConvexDecomposition::CTriVector *flist,
        float fc,
        ConvexDecomposition::ConvexDecompInterface *callback,
        unsigned int color)
{
  _DWORD *v6; // rdi
  __int64 v7; // r8
  unsigned int mI1; // r10d
  unsigned int mI2; // r11d
  unsigned int mI3; // ebp
  int v11; // ecx
  int v12; // eax
  int v13; // edx
  char result; // al
  __int128 v15; // xmm0

  if ( t->mProcessed )
    return 0;
  if ( (float)(t->mConcavity / fc) <= 0.85000002 )
  {
    t->mProcessed = 1;
    return 0;
  }
  v6 = *(_DWORD **)flist;
  v7 = *((_QWORD *)flist + 1);
  if ( v7 != *(_QWORD *)flist )
  {
    mI1 = t->mI1;
    mI2 = t->mI2;
    mI3 = t->mI3;
    while ( 1 )
    {
      v11 = v6[27];
      v12 = mI1 == v6[26] || mI2 == v6[26] || mI3 == v6[26];
      v13 = v12 + 1;
      if ( mI3 == v11 )
        ++v12;
      if ( mI2 == v11 )
        v12 = v13;
      if ( mI1 == v11 )
        v12 = v13;
      if ( v12 + (unsigned int)(mI1 == v6[28] || mI2 == v6[28] || mI3 == v6[28]) >= 2 )
        break;
      v6 += 30;
      result = 0;
      if ( (_DWORD *)v7 == v6 )
        return result;
    }
  }
  t->mProcessed = 2;
  if ( *((_QWORD *)flist + 2) == v7 )
  {
    std::vector<ConvexDecomposition::CTri>::__push_back_slow_path<ConvexDecomposition::CTri const&>(flist, t);
  }
  else
  {
    *(float *)v7 = t->mP1.x;
    *(float *)(v7 + 4) = t->mP1.y;
    *(float *)(v7 + 8) = t->mP1.z;
    *(float *)(v7 + 12) = t->mP2.x;
    *(float *)(v7 + 16) = t->mP2.y;
    *(float *)(v7 + 20) = t->mP2.z;
    *(float *)(v7 + 24) = t->mP3.x;
    *(float *)(v7 + 28) = t->mP3.y;
    *(float *)(v7 + 32) = t->mP3.z;
    *(float *)(v7 + 36) = t->mNear1.x;
    *(float *)(v7 + 40) = t->mNear1.y;
    *(float *)(v7 + 44) = t->mNear1.z;
    *(float *)(v7 + 48) = t->mNear2.x;
    *(float *)(v7 + 52) = t->mNear2.y;
    *(float *)(v7 + 56) = t->mNear2.z;
    *(float *)(v7 + 60) = t->mNear3.x;
    *(float *)(v7 + 64) = t->mNear3.y;
    *(float *)(v7 + 68) = t->mNear3.z;
    *(float *)(v7 + 72) = t->mNormal.x;
    *(float *)(v7 + 76) = t->mNormal.y;
    *(float *)(v7 + 80) = t->mNormal.z;
    *(_DWORD *)(v7 + 116) = t->mProcessed;
    v15 = *(_OWORD *)&t->mPlaneD;
    *(_OWORD *)(v7 + 100) = *(_OWORD *)&t->mC3;
    *(_OWORD *)(v7 + 84) = v15;
    *((_QWORD *)flist + 1) += 120LL;
  }
  return 1;
}


// Address: 0x1db5970 | Name: _ZN19ConvexDecomposition16computeConcavityEjPKfjPKjPNS_21ConvexDecompInterfaceEPfRf
float __fastcall ConvexDecomposition::computeConcavity(
        unsigned int vcount,
        const float *vertices,
        unsigned int tcount,
        const unsigned int *indices,
        ConvexDecomposition::ConvexDecompInterface *callback,
        float *plane,
        float *volume)
{
  __int64 v9; // rdx
  unsigned __int64 m_size; // rcx
  unsigned __int64 v11; // r8
  float *m_data; // rdi
  unsigned int mNumFaces; // r11d
  float *mOutputVertices; // r15
  unsigned int *mIndices; // r13
  __m128 v16; // xmm14
  __m128 v17; // xmm11
  __m128 v18; // xmm13
  __m128 v19; // xmm12
  __m128 v20; // xmm8
  unsigned int v21; // eax
  float v22; // xmm15_4
  __int64 v23; // rsi
  __int64 v24; // rdi
  __m128 v25; // xmm5
  __m128 v26; // xmm2
  __m128 v27; // xmm4
  __m128 v28; // xmm3
  float v29; // xmm1_4
  __m128 v30; // xmm0
  __m128 v31; // xmm4
  __m128 v32; // xmm5
  __m128 v33; // xmm0
  __m128 v34; // xmm2
  __m128 v35; // xmm0
  unsigned int i; // ebp
  unsigned int v37; // eax
  unsigned int v38; // ecx
  unsigned int v39; // edx
  __int64 v40; // rsi
  __int64 v41; // rbx
  float v42; // r9d
  float v43; // r10d
  float v44; // xmm5_4
  float v45; // xmm0_4
  float v46; // xmm3_4
  float v47; // xmm7_4
  float v48; // xmm6_4
  char *v49; // rsi
  __int128 v50; // xmm0
  unsigned int v51; // ebx
  unsigned int v52; // r12d
  unsigned int *v53; // r13
  __m128 v54; // xmm8
  int v55; // ecx
  unsigned int *v56; // rdx
  __int64 v57; // rsi
  __int64 v58; // rbp
  __int64 v59; // rax
  __m128 v60; // xmm5
  float v61; // xmm3_4
  __m128 v62; // xmm1
  __m128 v63; // xmm2
  float v64; // xmm7_4
  float v65; // xmm6_4
  __m128 v66; // xmm1
  __m128 v67; // xmm0
  __m128 v68; // xmm2
  __m128 v69; // xmm1
  __m128 v70; // xmm2
  unsigned int v71; // r15d
  unsigned int v72; // eax
  unsigned int v73; // ecx
  unsigned int v74; // edx
  __int64 v75; // rsi
  __int64 v76; // rbx
  float v77; // r9d
  float v78; // r10d
  float v79; // xmm5_4
  float v80; // xmm0_4
  float v81; // xmm3_4
  float v82; // xmm7_4
  float v83; // xmm6_4
  char *v84; // rsi
  __int128 v85; // xmm0
  unsigned int v86; // ebp
  unsigned int *v87; // r13
  unsigned int v88; // eax
  unsigned int v89; // ecx
  unsigned int v90; // edx
  __int64 v91; // rsi
  __int64 v92; // rdi
  __int64 v93; // rbx
  float v94; // eax
  __m128i v95; // xmm9
  __m128i v96; // xmm2
  __m128i v97; // xmm8
  __m128i v98; // xmm3
  __m128i v99; // xmm4
  __m128i v100; // xmm3
  __m128i v101; // xmm5
  __m128i v102; // xmm3
  __m128 v103; // xmm7
  __m128i v104; // xmm0
  __m128 v105; // xmm1
  __m128 v106; // xmm3
  __m128 v107; // xmm6
  __m128 v108; // xmm2
  __m128 v109; // xmm4
  float v110; // xmm5_4
  __m128 v111; // xmm1
  __m128 v112; // xmm4
  __m128 v113; // xmm3
  __m128 v114; // xmm4
  __m128 v115; // xmm3
  float v116; // xmm7_4
  float v117; // xmm6_4
  __int64 v118; // rcx
  __int128 v119; // xmm0
  unsigned int v120; // r12d
  unsigned int *v121; // rsi
  unsigned int v122; // eax
  unsigned int v123; // ecx
  unsigned int *v124; // r13
  unsigned int v125; // edx
  __int64 v126; // rsi
  __int64 v127; // rdi
  __int64 v128; // rbx
  __m128i v129; // xmm1
  __m128i v130; // xmm0
  const ConvexDecomposition::CTriVector *v131; // rcx
  __m128i v132; // xmm1
  __m128i v133; // xmm2
  __m128i v134; // xmm1
  __m128i v135; // xmm3
  ConvexDecomposition::ConvexDecompInterface *v136; // rdx
  __m128i v137; // xmm1
  __m128 v138; // xmm4
  __m128 v139; // xmm5
  __m128i v140; // xmm3
  __m128 v141; // xmm6
  __m128 v142; // xmm7
  __m128 v143; // xmm4
  __m128 v144; // xmm0
  __m128 v145; // xmm2
  float v146; // xmm1_4
  __m128 v147; // xmm6
  __m128 v148; // xmm2
  __m128 v149; // xmm7
  __m128 v150; // xmm2
  __m128 v151; // xmm5
  float v152; // xmm5_4
  float v153; // xmm4_4
  float v154; // xmm0_4
  float v155; // xmm2_4
  __int64 v156; // rax
  unsigned int *v157; // rsi
  __int128 v158; // xmm0
  float v160; // [rsp+Ch] [rbp-1ACh]
  ConvexDecomposition::CTri desc; // [rsp+10h] [rbp-1A8h] BYREF
  ConvexDecomposition::HullLibrary v162; // [rsp+88h] [rbp-130h] BYREF
  unsigned int v163; // [rsp+8Ch] [rbp-12Ch]
  btAlignedObjectArray<unsigned int> indicesOut; // [rsp+90h] [rbp-128h] BYREF
  btAlignedObjectArray<float> verticesOut; // [rsp+B0h] [rbp-108h] BYREF
  void *ptr[2]; // [rsp+D0h] [rbp-E8h] BYREF
  void *v167; // [rsp+E0h] [rbp-D8h]
  const unsigned int *v168; // [rsp+F0h] [rbp-C8h]
  unsigned int v169; // [rsp+FCh] [rbp-BCh]
  btConvexHullComputer hullComp; // [rsp+100h] [rbp-B8h] BYREF
  ConvexDecomposition::HullResult result; // [rsp+160h] [rbp-58h] BYREF
  float *v172; // [rsp+180h] [rbp-38h]

  v168 = indices;
  v163 = tcount;
  *volume = 1.0;
  result.mPolygons = 1;
  memset(&result.mNumOutputVertices, 0, 28);
  hullComp.vertices.m_ownsMemory = 1;
  hullComp.vertices.m_data = 0;
  *(_QWORD *)&hullComp.vertices.m_size = 0;
  hullComp.edges.m_ownsMemory = 1;
  hullComp.edges.m_data = 0;
  *(_QWORD *)&hullComp.edges.m_size = 0;
  hullComp.faces.m_ownsMemory = 1;
  hullComp.faces.m_data = 0;
  *(_QWORD *)&hullComp.faces.m_size = 0;
  if ( gBulletDecompAlternativeConvexHuller )
  {
    v160 = 0.0;
    btConvexHullComputer::compute(&hullComp, vertices, 0, 12, vcount, 0.0, 0.0);
    if ( hullComp.faces.m_size <= 0 )
      goto LABEL_70;
  }
  else
  {
    *(_QWORD *)&desc.mP2.z = 0x3C23D70A3A83126FLL;
    *(_QWORD *)&desc.mP3.y = 0x10000000100LL;
    LODWORD(desc.mP1.x) = 1;
    LODWORD(desc.mP1.y) = vcount;
    *(_QWORD *)&desc.mP1.z = vertices;
    LODWORD(desc.mP2.y) = 12;
    v160 = 0.0;
    if ( ConvexDecomposition::HullLibrary::CreateConvexHull(
           &v162,
           (const ConvexDecomposition::HullDesc *)&desc,
           &result) )
    {
      goto LABEL_70;
    }
  }
  *(_OWORD *)ptr = 0;
  v167 = 0;
  v172 = plane;
  v169 = vcount;
  if ( !gBulletDecompAlternativeConvexHuller )
  {
    mNumFaces = result.mNumFaces;
    if ( result.mNumFaces )
    {
      mOutputVertices = result.mOutputVertices;
      mIndices = result.mIndices;
      v16 = (__m128)_mm_loadl_epi64((const __m128i *)(result.mOutputVertices + 1));
      v17 = (__m128)_mm_shuffle_epi32((__m128i)v16, 229);
      v18 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)*(unsigned int *)result.mOutputVertices, v17, 0), v17, 226);
      v19 = _mm_unpacklo_ps((__m128)*(unsigned int *)result.mOutputVertices, v16);
      v20.m128_i32[0] = 0;
      v21 = result.mNumFaces;
      m_size = (unsigned __int64)result.mIndices;
      v22 = 0.0;
      do
      {
        v9 = (unsigned int)(3 * *(_DWORD *)m_size);
        v23 = (unsigned int)(3 * *(_DWORD *)(m_size + 4));
        v24 = (unsigned int)(3 * *(_DWORD *)(m_size + 8));
        v25 = _mm_sub_ps((__m128)*(unsigned __int64 *)&result.mOutputVertices[v23], v19);
        v26 = (__m128)LODWORD(result.mOutputVertices[v23 + 2]);
        v27 = (__m128)LODWORD(result.mOutputVertices[v24]);
        v26.m128_f32[0] = v26.m128_f32[0] - v17.m128_f32[0];
        v27.m128_f32[0] = v27.m128_f32[0] - *result.mOutputVertices;
        v28 = _mm_sub_ps((__m128)*(unsigned __int64 *)&result.mOutputVertices[v24 + 1], v16);
        v29 = v26.m128_f32[0] * v27.m128_f32[0];
        v30 = _mm_mul_ps(v25, v28);
        v31 = _mm_unpacklo_ps(v27, v28);
        v28.m128_f32[0] = _mm_shuffle_ps(v28, v28, 229).m128_f32[0] * v25.m128_f32[0];
        v32 = _mm_shuffle_ps(v25, v25, 229);
        v33 = _mm_mul_ps(
                _mm_sub_ps(v30, _mm_mul_ps(v31, _mm_shuffle_ps(_mm_shuffle_ps(v26, v32, 0), v32, 226))),
                _mm_sub_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(result.mOutputVertices[v9 + 2]),
                    (__m128)LODWORD(result.mOutputVertices[v9])),
                  v18));
        v34 = _mm_shuffle_ps(v33, v33, 229);
        v34.m128_f32[0] = (float)(v34.m128_f32[0]
                                + (float)((float)(v29 - v28.m128_f32[0])
                                        * (float)(result.mOutputVertices[v9 + 1] - v16.m128_f32[0])))
                        + v33.m128_f32[0];
        v35 = _mm_cmplt_ss(v34, v20);
        v22 = v22
            + COERCE_FLOAT(v35.m128_i32[0] & COERCE_UNSIGNED_INT(-v34.m128_f32[0]) | _mm_andnot_ps(v35, v34).m128_u32[0]);
        m_size += 12LL;
        --v21;
      }
      while ( v21 );
      *volume = v22 * 0.16666667;
      if ( mNumFaces )
      {
        for ( i = 0; i < mNumFaces; ++i )
        {
          v37 = *mIndices;
          v38 = mIndices[1];
          v39 = mIndices[2];
          v40 = 3 * *mIndices;
          v41 = 3 * v39;
          desc.mProcessed = 0;
          desc.mI1 = v37;
          desc.mI2 = v38;
          desc.mI3 = v39;
          v11 = LODWORD(mOutputVertices[v40]);
          LODWORD(desc.mP1.x) = v11;
          v42 = mOutputVertices[v40 + 1];
          desc.mP1.y = v42;
          v43 = mOutputVertices[v40 + 2];
          desc.mP1.z = v43;
          desc.mP2 = *(ConvexDecomposition::Vector3d *)&mOutputVertices[3 * v38];
          m_size = LODWORD(mOutputVertices[v41]);
          LODWORD(desc.mP3.x) = m_size;
          *(float *)&v9 = mOutputVertices[v41 + 1];
          LODWORD(desc.mP3.y) = v9;
          desc.mP3.z = mOutputVertices[v41 + 2];
          v44 = (float)((float)(v43 - desc.mP2.z) * (float)(desc.mP2.y - *(float *)&v9))
              - (float)((float)(v42 - desc.mP2.y) * (float)(desc.mP2.z - desc.mP3.z));
          v45 = (float)((float)(desc.mP2.z - desc.mP3.z) * (float)(*(float *)&v11 - desc.mP2.x))
              - (float)((float)(v43 - desc.mP2.z) * (float)(desc.mP2.x - *(float *)&m_size));
          v46 = (float)((float)(v42 - desc.mP2.y) * (float)(desc.mP2.x - *(float *)&m_size))
              - (float)((float)(desc.mP2.y - *(float *)&v9) * (float)(*(float *)&v11 - desc.mP2.x));
          v47 = fsqrt((float)(v46 * v46) + (float)((float)(v45 * v45) + (float)(v44 * v44)));
          v48 = 0.0;
          if ( v47 >= 0.000001 )
            v48 = 1.0 / v47;
          desc.mNormal.x = v44 * v48;
          desc.mNormal.y = v45 * v48;
          desc.mNormal.z = v46 * v48;
          desc.mPlaneD = 0.0
                       - (float)((float)((float)(v46 * v48) * v43)
                               + (float)((float)((float)(v45 * v48) * v42) + (float)((float)(v44 * v48) * *(float *)&v11)));
          v49 = (char *)ptr[1];
          if ( ptr[1] == v167 )
          {
            v51 = mNumFaces;
            std::vector<ConvexDecomposition::CTri>::__push_back_slow_path<ConvexDecomposition::CTri const&>(
              (std::vector<ConvexDecomposition::CTri> *)ptr,
              &desc);
            mNumFaces = v51;
          }
          else
          {
            *(_DWORD *)ptr[1] = v11;
            *((float *)v49 + 1) = v42;
            *((float *)v49 + 2) = v43;
            *((ConvexDecomposition::Vector3d *)v49 + 1) = desc.mP2;
            *((ConvexDecomposition::Vector3d *)v49 + 2) = desc.mP3;
            *((ConvexDecomposition::Vector3d *)v49 + 3) = desc.mNear1;
            *((ConvexDecomposition::Vector3d *)v49 + 4) = desc.mNear2;
            *((ConvexDecomposition::Vector3d *)v49 + 5) = desc.mNear3;
            *((ConvexDecomposition::Vector3d *)v49 + 6) = desc.mNormal;
            *((_DWORD *)v49 + 29) = desc.mProcessed;
            v50 = *(_OWORD *)&desc.mPlaneD;
            *(_OWORD *)(v49 + 100) = *(_OWORD *)&desc.mC3;
            *(_OWORD *)(v49 + 84) = v50;
            ptr[1] = v49 + 120;
          }
          mIndices += 3;
        }
      }
    }
    else
    {
      *volume = 0.0;
    }
    goto LABEL_39;
  }
  indicesOut.m_ownsMemory = 1;
  indicesOut.m_data = 0;
  *(_QWORD *)&indicesOut.m_size = 0;
  verticesOut.m_ownsMemory = 1;
  verticesOut.m_data = 0;
  *(_QWORD *)&verticesOut.m_size = 0;
  ConvexDecomposition::triangulateHullComputeData(&hullComp, &indicesOut);
  ConvexDecomposition::convertVerticesToThreeStride(&hullComp, &verticesOut);
  m_size = indicesOut.m_size;
  m_data = verticesOut.m_data;
  v11 = (unsigned int)(indicesOut.m_size + 2);
  if ( (unsigned int)v11 >= 5 )
  {
    v52 = indicesOut.m_size / 3;
    v53 = indicesOut.m_data;
    v54 = 0;
    v55 = indicesOut.m_size / 3;
    v56 = indicesOut.m_data;
    do
    {
      v57 = 3 * *v56;
      v58 = 3 * v56[1];
      v59 = 3 * v56[2];
      v60 = (__m128)_mm_loadl_epi64((const __m128i *)&verticesOut.m_data[v58]);
      v61 = verticesOut.m_data[v57];
      v62 = (__m128)LODWORD(verticesOut.m_data[v57 + 1]);
      v63 = (__m128)LODWORD(verticesOut.m_data[v59 + 2]);
      v64 = verticesOut.m_data[v59 + 1];
      v65 = verticesOut.m_data[v59] * v62.m128_f32[0];
      v66 = _mm_mul_ps(_mm_unpacklo_ps(v62, (__m128)LODWORD(verticesOut.m_data[v59])), v60);
      v67 = (__m128)LODWORD(verticesOut.m_data[v57 + 2]);
      v60.m128_f32[0] = (float)((float)(v60.m128_f32[0] * v64) * v67.m128_f32[0])
                      + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v60, 229).m128i_i32 * v61) * v63.m128_f32[0]);
      v68 = _mm_mul_ps(_mm_unpacklo_ps(v63, v67), v66);
      v54.m128_f32[0] = v54.m128_f32[0]
                      + (float)((float)((float)((float)((float)(v65 * verticesOut.m_data[v58 + 2]) + v60.m128_f32[0])
                                              - (float)((float)(v61 * v64) * verticesOut.m_data[v58 + 2]))
                                      - v68.m128_f32[0])
                              - _mm_shuffle_ps(v68, v68, 229).m128_f32[0]);
      v56 += 3;
      --v55;
    }
    while ( v55 );
    v54.m128_f32[0] = v54.m128_f32[0] * 0.16666667;
    v69.m128_i32[0] = 0;
    v70 = _mm_cmplt_ss(v54, v69);
    *(_DWORD *)volume = v70.m128_i32[0] & COERCE_UNSIGNED_INT(-v54.m128_f32[0]) | _mm_andnot_ps(v70, v54).m128_u32[0];
    v71 = 0;
    do
    {
      v72 = *v53;
      v73 = v53[1];
      v74 = v53[2];
      v75 = (int)(3 * *v53);
      v76 = (int)(3 * v74);
      desc.mProcessed = 0;
      desc.mI1 = v72;
      desc.mI2 = v73;
      desc.mI3 = v74;
      v11 = LODWORD(m_data[v75]);
      LODWORD(desc.mP1.x) = v11;
      v77 = m_data[v75 + 1];
      desc.mP1.y = v77;
      v78 = m_data[v75 + 2];
      desc.mP1.z = v78;
      desc.mP2 = *(ConvexDecomposition::Vector3d *)&m_data[3 * v73];
      desc.mP3.x = m_data[v76];
      *(float *)&v9 = m_data[v76 + 1];
      LODWORD(desc.mP3.y) = v9;
      desc.mP3.z = m_data[v76 + 2];
      v79 = (float)((float)(v78 - desc.mP2.z) * (float)(desc.mP2.y - *(float *)&v9))
          - (float)((float)(v77 - desc.mP2.y) * (float)(desc.mP2.z - desc.mP3.z));
      v80 = (float)((float)(desc.mP2.z - desc.mP3.z) * (float)(*(float *)&v11 - desc.mP2.x))
          - (float)((float)(v78 - desc.mP2.z) * (float)(desc.mP2.x - desc.mP3.x));
      v81 = (float)((float)(v77 - desc.mP2.y) * (float)(desc.mP2.x - desc.mP3.x))
          - (float)((float)(desc.mP2.y - *(float *)&v9) * (float)(*(float *)&v11 - desc.mP2.x));
      v82 = fsqrt((float)(v81 * v81) + (float)((float)(v80 * v80) + (float)(v79 * v79)));
      v83 = 0.0;
      if ( v82 >= 0.000001 )
        v83 = 1.0 / v82;
      desc.mNormal.x = v79 * v83;
      desc.mNormal.y = v80 * v83;
      desc.mNormal.z = v81 * v83;
      desc.mPlaneD = 0.0
                   - (float)((float)((float)(v81 * v83) * v78)
                           + (float)((float)((float)(v80 * v83) * v77) + (float)((float)(v79 * v83) * *(float *)&v11)));
      v84 = (char *)ptr[1];
      if ( ptr[1] == v167 )
      {
        std::vector<ConvexDecomposition::CTri>::__push_back_slow_path<ConvexDecomposition::CTri const&>(
          (std::vector<ConvexDecomposition::CTri> *)ptr,
          &desc);
      }
      else
      {
        *(_DWORD *)ptr[1] = v11;
        *((float *)v84 + 1) = v77;
        *((float *)v84 + 2) = v78;
        *((ConvexDecomposition::Vector3d *)v84 + 1) = desc.mP2;
        *((ConvexDecomposition::Vector3d *)v84 + 2) = desc.mP3;
        *((ConvexDecomposition::Vector3d *)v84 + 3) = desc.mNear1;
        *((ConvexDecomposition::Vector3d *)v84 + 4) = desc.mNear2;
        *((ConvexDecomposition::Vector3d *)v84 + 5) = desc.mNear3;
        *((ConvexDecomposition::Vector3d *)v84 + 6) = desc.mNormal;
        m_size = (unsigned __int64)&desc.mPlaneD;
        *((_DWORD *)v84 + 29) = desc.mProcessed;
        v85 = *(_OWORD *)&desc.mPlaneD;
        *(_OWORD *)(v84 + 100) = *(_OWORD *)&desc.mC3;
        *(_OWORD *)(v84 + 84) = v85;
        ptr[1] = v84 + 120;
      }
      ++v71;
      m_data = verticesOut.m_data;
      v53 += 3;
    }
    while ( v71 < v52 );
    if ( !verticesOut.m_data )
      goto LABEL_34;
    goto LABEL_31;
  }
  *volume = 0.0;
  if ( m_data )
  {
LABEL_31:
    if ( verticesOut.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    verticesOut.m_data = 0;
  }
LABEL_34:
  if ( indicesOut.m_data )
  {
    if ( indicesOut.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(indicesOut.m_data);
    }
    indicesOut.m_data = 0;
  }
LABEL_39:
  memset(&indicesOut, 0, 24);
  memset(&verticesOut, 0, 24);
  if ( v163 )
  {
    v86 = 0;
    v87 = (unsigned int *)v168;
    do
    {
      v88 = *v87;
      v89 = v87[1];
      v90 = v87[2];
      v91 = 3 * *v87;
      v92 = 3 * v89;
      v93 = 3 * v90;
      desc.mProcessed = 0;
      desc.mI1 = v88;
      desc.mI2 = v89;
      desc.mI3 = v90;
      v94 = vertices[v91];
      desc.mP1.x = v94;
      v95 = _mm_loadl_epi64((const __m128i *)&vertices[v91 + 1]);
      v96 = _mm_shuffle_epi32(v95, 212);
      LODWORD(desc.mP1.y) = _mm_cvtsi128_si32(v95);
      v97 = _mm_shuffle_epi32(v96, 78);
      LODWORD(desc.mP1.z) = _mm_cvtsi128_si32(v97);
      desc.mP2.x = vertices[v92];
      v98 = _mm_loadl_epi64((const __m128i *)&vertices[v92 + 1]);
      v99 = _mm_shuffle_epi32(v98, 212);
      LODWORD(desc.mP2.y) = _mm_cvtsi128_si32(v98);
      LODWORD(desc.mP2.z) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v99, 78));
      v100 = _mm_loadl_epi64((const __m128i *)&vertices[v93]);
      v101 = _mm_shuffle_epi32(v100, 212);
      LODWORD(desc.mP3.x) = _mm_cvtsi128_si32(v100);
      LODWORD(desc.mP3.y) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v101, 78));
      desc.mP3.z = vertices[v93 + 2];
      v102 = _mm_cvtsi32_si128(LODWORD(desc.mP2.x));
      v103 = (__m128)_mm_shuffle_epi32(v99, 232);
      v104 = _mm_cvtsi32_si128(LODWORD(v94));
      v105 = (__m128)v104;
      v105.m128_f32[0] = *(float *)v104.m128i_i32 - *(float *)v102.m128i_i32;
      v106 = _mm_sub_ps((__m128)_mm_unpacklo_epi32(v102, (__m128i)v103), (__m128)_mm_shuffle_epi32(v101, 232));
      v107 = (__m128)_mm_shuffle_epi32((__m128i)v103, 229);
      v107.m128_f32[0] = v107.m128_f32[0] - desc.mP3.z;
      v108 = (__m128)_mm_shuffle_epi32(v96, 232);
      v109 = _mm_sub_ps(v108, v103);
      v110 = (float)(v105.m128_f32[0] * v107.m128_f32[0])
           - (float)(_mm_shuffle_ps(v109, v109, 229).m128_f32[0] * v106.m128_f32[0]);
      v111 = _mm_unpacklo_ps(v105, v109);
      v112 = _mm_mul_ps(v109, v106);
      v113 = _mm_shuffle_ps(v106, v106, 229);
      v114 = _mm_sub_ps(v112, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v107, v113, 0), v113, 226), v111));
      v115 = _mm_mul_ps(v114, v114);
      v116 = fsqrt((float)(_mm_shuffle_ps(v115, v115, 229).m128_f32[0] + (float)(v110 * v110)) + v115.m128_f32[0]);
      v117 = 0.0;
      if ( v116 >= 0.000001 )
        v117 = 1.0 / v116;
      desc.mNormal.x = _mm_shuffle_ps(v114, v114, 229).m128_f32[0] * v117;
      desc.mNormal.y = v110 * v117;
      desc.mNormal.z = v114.m128_f32[0] * v117;
      desc.mPlaneD = 0.0
                   - (float)((float)(_mm_shuffle_ps(v108, v108, 229).m128_f32[0] * (float)(v114.m128_f32[0] * v117))
                           + (float)((float)((float)(v110 * v117) * v108.m128_f32[0])
                                   + (float)(desc.mNormal.x * *(float *)v104.m128i_i32)));
      v118 = *(_QWORD *)&verticesOut.m_capacity;
      if ( *(float **)&verticesOut.m_capacity == verticesOut.m_data )
      {
        std::vector<ConvexDecomposition::CTri>::__push_back_slow_path<ConvexDecomposition::CTri const&>(
          (std::vector<ConvexDecomposition::CTri> *)&verticesOut,
          &desc);
      }
      else
      {
        **(float **)&verticesOut.m_capacity = v94;
        *(_DWORD *)(v118 + 4) = _mm_cvtsi128_si32(v95);
        *(_DWORD *)(v118 + 8) = _mm_cvtsi128_si32(v97);
        *(ConvexDecomposition::Vector3d *)(v118 + 12) = desc.mP2;
        *(ConvexDecomposition::Vector3d *)(v118 + 24) = desc.mP3;
        *(ConvexDecomposition::Vector3d *)(v118 + 36) = desc.mNear1;
        *(ConvexDecomposition::Vector3d *)(v118 + 48) = desc.mNear2;
        *(ConvexDecomposition::Vector3d *)(v118 + 60) = desc.mNear3;
        *(ConvexDecomposition::Vector3d *)(v118 + 72) = desc.mNormal;
        *(_DWORD *)(v118 + 116) = desc.mProcessed;
        v119 = *(_OWORD *)&desc.mPlaneD;
        *(_OWORD *)(v118 + 100) = *(_OWORD *)&desc.mC3;
        *(_OWORD *)(v118 + 84) = v119;
        *(_QWORD *)&verticesOut.m_capacity = v118 + 120;
      }
      ++v86;
      v87 += 3;
    }
    while ( v86 < v163 );
    v160 = 0.0;
    v120 = 0;
    v121 = (unsigned int *)v168;
    do
    {
      v122 = *v121;
      v123 = v121[1];
      v124 = v121;
      v125 = v121[2];
      v126 = 3 * *v121;
      v127 = 3 * v123;
      v128 = 3 * v125;
      desc.mProcessed = 0;
      desc.mI1 = v122;
      desc.mI2 = v123;
      desc.mI3 = v125;
      desc.mP1.x = vertices[v126];
      v129 = _mm_loadl_epi64((const __m128i *)&vertices[v126 + 1]);
      v130 = _mm_shuffle_epi32(v129, 212);
      LODWORD(desc.mP1.y) = _mm_cvtsi128_si32(v129);
      LODWORD(desc.mP1.z) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v130, 78));
      v131 = (const ConvexDecomposition::CTriVector *)LODWORD(vertices[v127]);
      LODWORD(desc.mP2.x) = (_DWORD)v131;
      v132 = _mm_loadl_epi64((const __m128i *)&vertices[v127 + 1]);
      v133 = _mm_shuffle_epi32(v132, 212);
      LODWORD(desc.mP2.y) = _mm_cvtsi128_si32(v132);
      LODWORD(desc.mP2.z) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v133, 78));
      v134 = _mm_loadl_epi64((const __m128i *)&vertices[v128]);
      v135 = _mm_shuffle_epi32(v134, 212);
      LODWORD(desc.mP3.x) = _mm_cvtsi128_si32(v134);
      LODWORD(desc.mP3.y) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v135, 78));
      v136 = (ConvexDecomposition::ConvexDecompInterface *)LODWORD(vertices[v128 + 2]);
      LODWORD(desc.mP3.z) = (_DWORD)v136;
      v137 = _mm_cvtsi32_si128((unsigned int)v131);
      v138 = (__m128)_mm_shuffle_epi32(v135, 232);
      v139 = (__m128)_mm_shuffle_epi32(v133, 232);
      v140 = _mm_cvtsi32_si128(LODWORD(desc.mP1.x));
      v141 = (__m128)v140;
      v141.m128_f32[0] = *(float *)v140.m128i_i32 - *(float *)v137.m128i_i32;
      v142 = _mm_sub_ps((__m128)_mm_unpacklo_epi32(v137, (__m128i)v139), v138);
      v143 = (__m128)_mm_shuffle_epi32((__m128i)v139, 229);
      v143.m128_f32[0] = v143.m128_f32[0] - *(float *)&v136;
      v144 = (__m128)_mm_shuffle_epi32(v130, 232);
      v145 = _mm_sub_ps(v144, v139);
      v146 = (float)((float)(*(float *)v140.m128i_i32 - *(float *)v137.m128i_i32) * v143.m128_f32[0])
           - (float)(_mm_shuffle_ps(v145, v145, 229).m128_f32[0] * v142.m128_f32[0]);
      v147 = _mm_unpacklo_ps(v141, v145);
      v148 = _mm_mul_ps(v145, v142);
      v149 = _mm_shuffle_ps(v142, v142, 229);
      v150 = _mm_sub_ps(v148, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v143, v149, 0), v149, 226), v147));
      v151 = _mm_mul_ps(v150, v150);
      v152 = fsqrt((float)(_mm_shuffle_ps(v151, v151, 229).m128_f32[0] + (float)(v146 * v146)) + v151.m128_f32[0]);
      v153 = 0.0;
      if ( v152 >= 0.000001 )
        v153 = 1.0 / v152;
      desc.mNormal.x = _mm_shuffle_ps(v150, v150, 229).m128_f32[0] * v153;
      desc.mNormal.y = v146 * v153;
      desc.mNormal.z = v150.m128_f32[0] * v153;
      desc.mPlaneD = 0.0
                   - (float)((float)(_mm_shuffle_ps(v144, v144, 229).m128_f32[0] * (float)(v150.m128_f32[0] * v153))
                           + (float)((float)((float)(v146 * v153) * v144.m128_f32[0])
                                   + (float)(desc.mNormal.x * *(float *)v140.m128i_i32)));
      ConvexDecomposition::featureMatch(&desc, (const ConvexDecomposition::CTriVector *)ptr, v136, v131);
      if ( desc.mConcavity <= 0.050000001 )
      {
        v157 = v124;
      }
      else
      {
        v154 = ConvexDecomposition::CTri::getVolume(&desc, 0);
        v155 = v154;
        v156 = *(_QWORD *)&indicesOut.m_capacity;
        if ( *(unsigned int **)&indicesOut.m_capacity == indicesOut.m_data )
        {
          *(float *)&v168 = v154;
          std::vector<ConvexDecomposition::CTri>::__push_back_slow_path<ConvexDecomposition::CTri const&>(
            (std::vector<ConvexDecomposition::CTri> *)&indicesOut,
            &desc);
          v155 = *(float *)&v168;
          v157 = v124;
        }
        else
        {
          v157 = v124;
          **(_DWORD **)&indicesOut.m_capacity = LODWORD(desc.mP1.x);
          *(float *)(v156 + 4) = desc.mP1.y;
          *(_QWORD *)(v156 + 8) = *(_QWORD *)&desc.mP1.z;
          *(float *)(v156 + 16) = desc.mP2.y;
          *(float *)(v156 + 20) = desc.mP2.z;
          *(ConvexDecomposition::Vector3d *)(v156 + 24) = desc.mP3;
          *(ConvexDecomposition::Vector3d *)(v156 + 36) = desc.mNear1;
          *(ConvexDecomposition::Vector3d *)(v156 + 48) = desc.mNear2;
          *(ConvexDecomposition::Vector3d *)(v156 + 60) = desc.mNear3;
          *(ConvexDecomposition::Vector3d *)(v156 + 72) = desc.mNormal;
          m_size = (unsigned int)desc.mProcessed;
          *(_DWORD *)(v156 + 116) = desc.mProcessed;
          v158 = *(_OWORD *)&desc.mPlaneD;
          *(_OWORD *)(v156 + 100) = *(_OWORD *)&desc.mC3;
          *(_OWORD *)(v156 + 84) = v158;
          *(_QWORD *)&indicesOut.m_capacity = v156 + 120;
        }
        v160 = v160 + v155;
      }
      ++v120;
      v121 = v157 + 3;
    }
    while ( v120 < v163 );
  }
  else
  {
    v160 = 0.0;
  }
  if ( *(_QWORD *)&verticesOut.m_allocator.gap0 )
  {
    *(_QWORD *)&verticesOut.m_capacity = *(_QWORD *)&verticesOut.m_allocator.gap0;
    operator delete(*(void **)&verticesOut.m_allocator.gap0);
  }
  ConvexDecomposition::computeSplitPlane(
    v169,
    vertices,
    v9,
    (const unsigned int *)m_size,
    (ConvexDecomposition::ConvexDecompInterface *)v11,
    v172);
  if ( !gBulletDecompAlternativeConvexHuller )
  {
    if ( result.mOutputVertices )
    {
      free(result.mOutputVertices);
      result.mOutputVertices = 0;
    }
    if ( result.mIndices )
    {
      free(result.mIndices);
      result.mIndices = 0;
    }
  }
  if ( *(_QWORD *)&indicesOut.m_allocator.gap0 )
  {
    *(_QWORD *)&indicesOut.m_capacity = *(_QWORD *)&indicesOut.m_allocator.gap0;
    operator delete(*(void **)&indicesOut.m_allocator.gap0);
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
LABEL_70:
  if ( hullComp.faces.m_data )
  {
    if ( hullComp.faces.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(hullComp.faces.m_data);
    }
    hullComp.faces.m_data = 0;
  }
  hullComp.faces.m_ownsMemory = 1;
  hullComp.faces.m_data = 0;
  *(_QWORD *)&hullComp.faces.m_size = 0;
  if ( hullComp.edges.m_data )
  {
    if ( hullComp.edges.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(hullComp.edges.m_data);
    }
    hullComp.edges.m_data = 0;
  }
  hullComp.edges.m_ownsMemory = 1;
  hullComp.edges.m_data = 0;
  *(_QWORD *)&hullComp.edges.m_size = 0;
  if ( hullComp.vertices.m_data )
  {
    if ( hullComp.vertices.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(hullComp.vertices.m_data);
    }
    hullComp.vertices.m_data = 0;
  }
  return v160;
}


// Address: 0x1dc66e0 | Name: _ZNK19ConvexDecomposition4CTri9getVolumeEPNS_21ConvexDecompInterfaceE
float __fastcall ConvexDecomposition::CTri::getVolume(
        const ConvexDecomposition::CTri *this,
        ConvexDecomposition::ConvexDecompInterface *callback)
{
  int v2; // ecx
  unsigned int v3; // r12d
  __m128 v4; // xmm1
  int v5; // ecx
  __int64 i; // rax
  float v7; // xmm8_4
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rsi
  float v11; // xmm2_4
  float v12; // xmm9_4
  __m128 v13; // xmm3
  __m128 v14; // xmm0
  float result; // xmm0_4
  ConvexDecomposition::Vector3d *p_mP3; // [rsp+18h] [rbp-A0h]
  _OWORD v17[9]; // [rsp+20h] [rbp-98h]

  v17[0] = xmmword_3E95D0;
  v17[1] = xmmword_3E89D0;
  v17[2] = xmmword_3EB2A0;
  v17[3] = xmmword_3E65B0;
  v17[4] = xmmword_3E4AA0;
  v17[5] = xmmword_3E8040;
  if ( callback )
  {
    v2 = 0;
    if ( dword_2AAF008 != 7 )
      v2 = dword_2AAF008 + 1;
    dword_2AAF008 = v2;
    v3 = dword_4E63C0[v2];
    p_mP3 = &this->mP3;
    (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, const ConvexDecomposition::CTri *, ConvexDecomposition::Vector3d *, ConvexDecomposition::Vector3d *, _QWORD))callback->_vptr$ConvexDecompInterface
     + 2))(
      callback,
      this,
      &this->mP2,
      &this->mP3,
      v3);
    (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, ConvexDecomposition::Vector3d *, ConvexDecomposition::Vector3d *, ConvexDecomposition::Vector3d *, _QWORD))callback->_vptr$ConvexDecompInterface
     + 2))(
      callback,
      &this->mNear1,
      &this->mNear2,
      &this->mNear3,
      v3);
    (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, const ConvexDecomposition::CTri *, ConvexDecomposition::Vector3d *, ConvexDecomposition::Vector3d *, _QWORD))callback->_vptr$ConvexDecompInterface
     + 2))(
      callback,
      this,
      &this->mNear1,
      &this->mNear2,
      v3);
    (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, const ConvexDecomposition::CTri *, ConvexDecomposition::Vector3d *, ConvexDecomposition::Vector3d *, _QWORD))callback->_vptr$ConvexDecompInterface
     + 2))(
      callback,
      this,
      &this->mNear2,
      &this->mP2,
      v3);
    (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, ConvexDecomposition::Vector3d *, ConvexDecomposition::Vector3d *, ConvexDecomposition::Vector3d *, _QWORD))callback->_vptr$ConvexDecompInterface
     + 2))(
      callback,
      &this->mP2,
      &this->mNear2,
      &this->mNear3,
      v3);
    (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, ConvexDecomposition::Vector3d *, ConvexDecomposition::Vector3d *, ConvexDecomposition::Vector3d *, _QWORD))callback->_vptr$ConvexDecompInterface
     + 2))(
      callback,
      &this->mP2,
      &this->mNear3,
      &this->mP3,
      v3);
    (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, const ConvexDecomposition::CTri *, ConvexDecomposition::Vector3d *, ConvexDecomposition::Vector3d *, _QWORD))callback->_vptr$ConvexDecompInterface
     + 2))(
      callback,
      this,
      &this->mNear1,
      &this->mNear3,
      v3);
    (*((void (__fastcall **)(ConvexDecomposition::ConvexDecompInterface *, const ConvexDecomposition::CTri *, ConvexDecomposition::Vector3d *, ConvexDecomposition::Vector3d *, _QWORD))callback->_vptr$ConvexDecompInterface
     + 2))(
      callback,
      this,
      &this->mNear3,
      &this->mP3,
      v3);
  }
  v4.m128_i32[0] = 0;
  v5 = 0;
  for ( i = 12; ; i += 12 )
  {
    v7 = v4.m128_f32[0];
    v8 = (unsigned int)(3 * v5);
    v9 = (unsigned int)(3 * *(_DWORD *)((char *)&p_mP3 + i));
    v10 = (unsigned int)(3 * *(_DWORD *)((char *)&p_mP3 + i + 4));
    v11 = *(&this->mP1.y + v9);
    v12 = *(&this->mP1.y + v8);
    v4 = (__m128)*((unsigned int *)&this->mP1.x + v10);
    v4.m128_f32[0] = (float)((float)((float)((float)((float)((float)(v4.m128_f32[0] * v12) * *(&this->mP1.z + v9))
                                                   + (float)((float)((float)(*(&this->mP1.x + v9) * *(&this->mP1.y + v10))
                                                                   * *(&this->mP1.z + v8))
                                                           + (float)((float)(*(&this->mP1.x + v8) * v11)
                                                                   * *(&this->mP1.z + v10))))
                                           - (float)((float)(*(&this->mP1.x + v8) * *(&this->mP1.y + v10))
                                                   * *(&this->mP1.z + v9)))
                                   - (float)((float)(*(&this->mP1.x + v9) * v12) * *(&this->mP1.z + v10)))
                           - (float)((float)(v11 * v4.m128_f32[0]) * *(&this->mP1.z + v8)))
                   + v7;
    if ( (_DWORD)i == 96 )
      break;
    v5 = *(_DWORD *)((char *)v17 + i);
  }
  v4.m128_f32[0] = v4.m128_f32[0] * 0.16666667;
  v13.m128_i32[0] = 0;
  v14 = _mm_cmplt_ss(v4, v13);
  LODWORD(result) = v14.m128_i32[0] & COERCE_UNSIGNED_INT(-v4.m128_f32[0]) | _mm_andnot_ps(v14, v4).m128_u32[0];
  return result;
}


