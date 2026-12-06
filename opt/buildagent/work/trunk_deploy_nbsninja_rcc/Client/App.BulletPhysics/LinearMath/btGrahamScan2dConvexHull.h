// Address: 0x1dc1540 | Name: _Z22GrahamScanConvexHull2DR20btAlignedObjectArrayI13GrahamVector3ES2_RK9btVector3
void __fastcall GrahamScanConvexHull2D(
        btAlignedObjectArray<GrahamVector3> *originalPoints,
        btAlignedObjectArray<GrahamVector3> *hull,
        const btVector3 *normalAxis)
{
  btAlignedObjectArray<GrahamVector3> *v4; // r8
  __m128 v5; // xmm12
  float v6; // xmm1_4
  float v7; // xmm3_4
  __m128 v8; // xmm12
  __m128 v9; // xmm11
  __m128 v10; // xmm14
  __m128 v11; // xmm14
  float v12; // xmm3_4
  int m_size; // ecx
  int v14; // eax
  int j; // r14d
  GrahamVector3 *v16; // r13
  int v17; // r15d
  GrahamVector3 *v18; // rax
  GrahamVector3 *v19; // rbx
  __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rsi
  GrahamVector3 *v26; // rdi
  GrahamVector3 *v27; // rdi
  GrahamVector3 *v28; // rdi
  GrahamVector3 *v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // rax
  GrahamVector3 *v32; // rdx
  GrahamVector3 *v33; // rdi
  GrahamVector3 *v34; // rcx
  __int64 v35; // rax
  GrahamVector3 *m_data; // rax
  __m128 v37; // xmm3
  __m128 v38; // xmm4
  __m128 v39; // xmm5
  __int64 v40; // rbx
  __int64 i; // rsi
  __m128 v42; // xmm1
  GrahamVector3 *v43; // rax
  __m128 v44; // xmm10
  __m128 v45; // xmm13
  __m128 v46; // xmm5
  __int64 v47; // r9
  __int64 v48; // rdi
  __m128 v49; // xmm2
  __m128 v50; // xmm4
  __m128 v51; // xmm0
  __m128 v52; // xmm3
  __m128 v53; // xmm1
  _DWORD *p_m_angle; // rbp
  __int64 v55; // rdi
  __m128 v56; // xmm6
  __m128 v57; // xmm8
  __m128 v58; // xmm9
  __m128 v59; // xmm7
  float *v60; // rdi
  __int64 v61; // rsi
  float v62; // xmm7_4
  float v63; // xmm6_4
  float v64; // xmm3_4
  btAlignedObjectArray<GrahamVector3> *v65; // r8
  GrahamVector3 **p_m_data; // r13
  GrahamVector3 *v67; // r15
  int v68; // eax
  int v69; // r14d
  GrahamVector3 *v70; // rax
  GrahamVector3 *v71; // rbx
  __int64 v72; // rcx
  unsigned __int64 v73; // rdx
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rsi
  GrahamVector3 *v78; // rdi
  GrahamVector3 *v79; // rdi
  GrahamVector3 *v80; // rdi
  GrahamVector3 *v81; // rdi
  __int64 v82; // rcx
  __int64 v83; // rax
  GrahamVector3 *v84; // rdx
  GrahamVector3 *v85; // rdi
  GrahamVector3 *v86; // rcx
  __int64 v87; // rax
  int v88; // eax
  __int64 v89; // r14
  int v90; // r15d
  GrahamVector3 *v91; // rax
  GrahamVector3 *v92; // rbx
  __int64 v93; // rcx
  unsigned __int64 v94; // rdx
  __int64 v95; // rax
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rsi
  GrahamVector3 *v99; // rdi
  GrahamVector3 *v100; // rdi
  GrahamVector3 *v101; // rdi
  GrahamVector3 *v102; // rdi
  __int64 v103; // rcx
  __int64 v104; // rax
  GrahamVector3 *v105; // rdx
  GrahamVector3 *v106; // rdi
  GrahamVector3 *v107; // rcx
  __int64 v108; // rax
  int v109; // eax
  int v110; // ecx
  __int64 v111; // rbp
  GrahamVector3 *v112; // rbx
  __int64 v113; // rsi
  float v114; // xmm8_4
  __m128 v115; // xmm9
  float v116; // xmm2_4
  __m128 v117; // xmm3
  int v118; // r15d
  float *v119; // rcx
  __m128 v120; // xmm4
  __m128 v121; // xmm0
  __m128 v122; // xmm1
  __m128 v123; // xmm7
  __m128 v124; // xmm6
  __m128 v125; // xmm5
  __m128 v126; // xmm1
  __m128 v127; // xmm5
  __int64 v128; // r8
  __int64 v129; // rax
  __int64 v130; // rdx
  __int64 v131; // r8
  __int64 v132; // rsi
  GrahamVector3 *v133; // rdi
  GrahamVector3 *v134; // rcx
  GrahamVector3 *v135; // rcx
  GrahamVector3 *v136; // rcx
  __int64 v137; // rcx
  __int64 v138; // rax
  GrahamVector3 *v139; // rdx
  GrahamVector3 *v140; // rdi
  __int64 v141; // rax
  __m128 v143; // [rsp+10h] [rbp-A8h]
  __m128 v145; // [rsp+20h] [rbp-98h]
  __int64 v146; // [rsp+20h] [rbp-98h]
  btAngleCompareFunc CompareFunc; // [rsp+30h] [rbp-88h] BYREF
  __int64 v148; // [rsp+40h] [rbp-78h]
  __m128 v149; // [rsp+50h] [rbp-68h]
  __m128 v150; // [rsp+60h] [rbp-58h]
  __m128 v151; // [rsp+70h] [rbp-48h]

  v4 = originalPoints;
  v5 = (__m128)LODWORD(normalAxis->m_floats[2]);
  if ( fabs(v5.m128_f32[0]) <= 0.70710677 )
  {
    v11 = (__m128)LODWORD(normalAxis->m_floats[1]);
    v12 = fsqrt((float)(v11.m128_f32[0] * v11.m128_f32[0]) + (float)(normalAxis->m_floats[0] * normalAxis->m_floats[0]));
    v8 = (__m128)0x3F800000u;
    v11.m128_f32[0] = v11.m128_f32[0] * (float)(1.0 / v12);
    v10 = _mm_xor_ps(v11, *(__m128 *)&stru_3E4970.x);
    v8.m128_f32[0] = (float)(1.0 / v12) * normalAxis->m_floats[0];
    v9 = 0;
  }
  else
  {
    v6 = normalAxis->m_floats[1];
    v7 = fsqrt((float)(v5.m128_f32[0] * v5.m128_f32[0]) + (float)(v6 * v6));
    v9 = (__m128)0x3F800000u;
    v5.m128_f32[0] = v5.m128_f32[0] * (float)(1.0 / v7);
    v8 = _mm_xor_ps(v5, *(__m128 *)&stru_3E4970.x);
    v9.m128_f32[0] = (float)(1.0 / v7) * v6;
    v10 = 0;
  }
  m_size = originalPoints->m_size;
  if ( m_size >= 2 )
  {
    m_data = originalPoints->m_data;
    v37 = _mm_shuffle_ps(v10, v10, 224);
    v38 = _mm_shuffle_ps(v8, v8, 224);
    v39 = _mm_shuffle_ps(v9, v9, 224);
    v40 = 0;
    for ( i = 0; i < m_size; ++i )
    {
      v42 = _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(m_data[v40].m_floats[2]), (__m128)LODWORD(m_data->m_floats[2])),
                v39),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(m_data[v40].m_floats[1]), (__m128)LODWORD(m_data->m_floats[1])),
                  v38),
                _mm_mul_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(m_data[v40].m_floats[0]), (__m128)LODWORD(m_data->m_floats[0])),
                  v37)));
      if ( _mm_shuffle_ps(v42, v42, 229).m128_f32[0] > v42.m128_f32[0] )
      {
        v148 = *(_QWORD *)&m_data->m_angle;
        CompareFunc = (btAngleCompareFunc)m_data->btVector3;
        *(_QWORD *)&m_data->m_angle = *(_QWORD *)&m_data[v40].m_angle;
        m_data->btVector3 = m_data[v40].btVector3;
        v43 = originalPoints->m_data;
        v43[v40].btVector3 = CompareFunc.m_anchor;
        *(_QWORD *)&v43[v40].m_angle = v148;
        m_size = originalPoints->m_size;
        m_data = originalPoints->m_data;
      }
      ++v40;
    }
    m_data->m_angle = -1.0e30;
    if ( m_size >= 2 )
    {
      v44 = (__m128)LODWORD(m_data->m_floats[0]);
      v45 = (__m128)LODWORD(m_data->m_floats[1]);
      v46 = (__m128)LODWORD(m_data->m_floats[2]);
      if ( (unsigned __int64)(unsigned int)m_size - 1 > 4
        && ((const btVector3 *)((char *)&normalAxis->m_floats[2] + 1) <= &m_data[1]
         || (int *)&normalAxis->m_floats[2] >= &m_data[(unsigned int)m_size - 1].m_orgIndex) )
      {
        v48 = 4;
        if ( (((_BYTE)m_size - 1) & 3) != 0 )
          v48 = ((_BYTE)m_size - 1) & 3;
        v47 = (unsigned int)m_size - v48;
        v145 = _mm_shuffle_ps(v44, v44, 0);
        v143 = _mm_shuffle_ps(v45, v45, 0);
        v151 = _mm_shuffle_ps(v46, v46, 0);
        v49 = _mm_shuffle_ps(v8, v8, 0);
        v50 = _mm_shuffle_ps(v9, v9, 0);
        v51 = _mm_shuffle_ps(v10, v10, 0);
        v52 = (__m128)LODWORD(normalAxis->m_floats[1]);
        v150 = _mm_shuffle_ps((__m128)LODWORD(normalAxis->m_floats[0]), (__m128)LODWORD(normalAxis->m_floats[0]), 0);
        v149 = _mm_shuffle_ps(v52, v52, 0);
        v53 = _mm_shuffle_ps((__m128)LODWORD(normalAxis->m_floats[2]), (__m128)LODWORD(normalAxis->m_floats[2]), 0);
        p_m_angle = (_DWORD *)&m_data[4].m_angle;
        v55 = (unsigned int)m_size + ~v48;
        do
        {
          v56 = _mm_sub_ps(
                  _mm_movelh_ps(
                    _mm_unpacklo_ps((__m128)(unsigned int)*(p_m_angle - 22), (__m128)(unsigned int)*(p_m_angle - 16)),
                    _mm_unpacklo_ps((__m128)(unsigned int)*(p_m_angle - 10), (__m128)(unsigned int)*(p_m_angle - 4))),
                  v145);
          v57 = _mm_sub_ps(
                  _mm_movelh_ps(
                    _mm_unpacklo_ps((__m128)(unsigned int)*(p_m_angle - 21), (__m128)(unsigned int)*(p_m_angle - 15)),
                    _mm_unpacklo_ps((__m128)(unsigned int)*(p_m_angle - 9), (__m128)(unsigned int)*(p_m_angle - 3))),
                  v143);
          v58 = _mm_sub_ps(
                  _mm_movelh_ps(
                    _mm_unpacklo_ps((__m128)(unsigned int)*(p_m_angle - 20), (__m128)(unsigned int)*(p_m_angle - 14)),
                    _mm_unpacklo_ps((__m128)(unsigned int)*(p_m_angle - 8), (__m128)(unsigned int)*(p_m_angle - 2))),
                  v151);
          v59 = _mm_div_ps(
                  _mm_add_ps(
                    _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(v51, v57), _mm_mul_ps(v49, v56)), v53),
                    _mm_add_ps(
                      _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(v50, v56), _mm_mul_ps(v51, v58)), v149),
                      _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(v49, v58), _mm_mul_ps(v50, v57)), v150))),
                  _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v58, v58), _mm_add_ps(_mm_mul_ps(v57, v57), _mm_mul_ps(v56, v56)))));
          *(p_m_angle - 18) = v59.m128_i32[0];
          *(p_m_angle - 12) = _mm_shuffle_ps(v59, v59, 229).m128_u32[0];
          *(p_m_angle - 6) = _mm_movehl_ps(v59, v59).m128_u32[0];
          *p_m_angle = _mm_shuffle_ps(v59, v59, 231).m128_u32[0];
          p_m_angle += 24;
          v55 -= 4;
        }
        while ( v55 );
      }
      else
      {
        v47 = 1;
      }
      v60 = &m_data[v47].m_angle;
      v61 = (unsigned int)m_size - v47;
      do
      {
        v62 = *(v60 - 4) - v44.m128_f32[0];
        v63 = *(v60 - 3) - v45.m128_f32[0];
        v64 = *(v60 - 2) - v46.m128_f32[0];
        *v60 = (float)((float)((float)((float)(v10.m128_f32[0] * v63) - (float)(v8.m128_f32[0] * v62))
                             * normalAxis->m_floats[2])
                     + (float)((float)((float)((float)(v9.m128_f32[0] * v62) - (float)(v10.m128_f32[0] * v64))
                                     * normalAxis->m_floats[1])
                             + (float)((float)((float)(v8.m128_f32[0] * v64) - (float)(v9.m128_f32[0] * v63))
                                     * normalAxis->m_floats[0])))
             / fsqrt((float)(v64 * v64) + (float)((float)(v63 * v63) + (float)(v62 * v62)));
        v60 += 6;
        --v61;
      }
      while ( v61 );
    }
    CompareFunc = (btAngleCompareFunc)m_data->btVector3;
    btAlignedObjectArray<GrahamVector3>::quickSortInternal<btAngleCompareFunc>(v4, &CompareFunc, 1, m_size - 1);
    v65 = originalPoints;
    p_m_data = &hull->m_data;
    v67 = originalPoints->m_data;
    v68 = hull->m_size;
    if ( v68 != hull->m_capacity )
      goto LABEL_65;
    v69 = 2 * v68;
    if ( !v68 )
      v69 = 1;
    if ( v68 >= v69 )
    {
LABEL_65:
      v86 = hull->m_data;
      v87 = v68;
      *(_QWORD *)&v86[v87].m_angle = *(_QWORD *)&v67->m_angle;
      v86[v87].btVector3 = v67->btVector3;
      v88 = hull->m_size + 1;
      hull->m_size = v88;
      v89 = (__int64)&v65->m_data[1];
      if ( v88 != hull->m_capacity )
        goto LABEL_86;
      v90 = 1;
      if ( v88 )
        v90 = 2 * v88;
      if ( v88 >= v90 )
        goto LABEL_86;
      if ( v90 )
      {
        ++gNumAlignedAllocs;
        v91 = (GrahamVector3 *)sAlignedAllocFunc(24LL * v90, 16);
        v65 = originalPoints;
        v92 = v91;
        v88 = hull->m_size;
        if ( v88 <= 0 )
          goto LABEL_81;
      }
      else
      {
        v92 = 0;
        if ( v88 <= 0 )
        {
LABEL_81:
          v106 = *p_m_data;
          if ( *p_m_data )
          {
            if ( hull->m_ownsMemory )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(v106);
              v65 = originalPoints;
            }
            *p_m_data = 0;
          }
          hull->m_ownsMemory = 1;
          hull->m_data = v92;
          hull->m_capacity = v90;
          v88 = hull->m_size;
LABEL_86:
          v107 = hull->m_data;
          v108 = v88;
          *(_QWORD *)&v107[v108].m_angle = *(_QWORD *)(v89 + 16);
          v107[v108].btVector3 = *(btVector3 *)v89;
          v109 = hull->m_size + 1;
          hull->m_size = v109;
          v110 = v65->m_size;
          if ( v110 == 2 )
            return;
          v111 = 2;
          while ( v109 < 2 )
          {
LABEL_111:
            if ( ++v111 == v110 )
              return;
          }
          v112 = *p_m_data;
          v113 = (__int64)&v65->m_data[v111];
          v114 = *(float *)v113;
          v115 = (__m128)*(unsigned __int64 *)(v113 + 4);
          v116 = normalAxis->m_floats[1];
          v117 = _mm_unpacklo_ps((__m128)LODWORD(normalAxis->m_floats[2]), (__m128)LODWORD(normalAxis->m_floats[0]));
          v118 = 2 * v109;
          v119 = &(*p_m_data)[v109 - 1].m_floats[2];
          while ( 1 )
          {
            v120 = (__m128)*((unsigned __int64 *)v119 - 4);
            v121 = (__m128)*((unsigned int *)v119 - 6);
            v121.m128_f32[0] = v121.m128_f32[0] - *v119;
            v122 = _mm_sub_ps(v120, (__m128)*((unsigned __int64 *)v119 - 1));
            v123 = (__m128)_mm_shuffle_epi32((__m128i)v120, 229);
            v120.m128_f32[0] = v120.m128_f32[0] - v114;
            v124 = _mm_sub_ps(
                     _mm_shuffle_ps(_mm_shuffle_ps((__m128)*((unsigned int *)v119 - 6), v123, 0), v123, 226),
                     v115);
            v125 = _mm_mul_ps(v122, v124);
            v123.m128_f32[0] = (float)((float)(v121.m128_f32[0] * v120.m128_f32[0])
                                     - (float)(_mm_shuffle_ps(v124, v124, 229).m128_f32[0] * v122.m128_f32[0]))
                             * v116;
            v126 = _mm_shuffle_ps(v122, v122, 229);
            v127 = _mm_mul_ps(
                     _mm_sub_ps(
                       v125,
                       _mm_mul_ps(_mm_unpacklo_ps(v120, v124), _mm_shuffle_ps(_mm_shuffle_ps(v121, v126, 0), v126, 226))),
                     v117);
            if ( (float)((float)(_mm_shuffle_ps(v127, v127, 229).m128_f32[0] + v123.m128_f32[0]) + v127.m128_f32[0]) > 0.0 )
              break;
            hull->m_size = --v109;
            v118 -= 2;
            v119 -= 6;
            if ( v109 + 1 <= 2 )
              goto LABEL_110;
          }
          if ( hull->m_capacity != v109 || v109 >= v118 )
          {
LABEL_109:
            v141 = v109;
            *(_QWORD *)&v112[v141].m_angle = *(_QWORD *)(v113 + 16);
            v112[v141].btVector3 = *(btVector3 *)v113;
            v109 = hull->m_size + 1;
            hull->m_size = v109;
LABEL_110:
            v110 = v65->m_size;
            goto LABEL_111;
          }
          v146 = v113;
          ++gNumAlignedAllocs;
          v112 = (GrahamVector3 *)sAlignedAllocFunc(24LL * v118, 16);
          v128 = hull->m_size;
          if ( v128 > 0 )
          {
            v129 = v128 & 3;
            if ( (unsigned __int64)(v128 - 1) >= 3 )
            {
              v131 = v128 - v129;
              v132 = 0;
              v130 = 0;
              do
              {
                v133 = *p_m_data;
                *(_QWORD *)&v112[v132].m_angle = *(_QWORD *)&(*p_m_data)[v132].m_angle;
                v112[v132].btVector3 = v133[v132].btVector3;
                v134 = *p_m_data;
                *(_QWORD *)&v112[v132 + 1].m_angle = *(_QWORD *)&(*p_m_data)[v132 + 1].m_angle;
                v112[v132 + 1].btVector3 = v134[v132 + 1].btVector3;
                v135 = *p_m_data;
                *(_QWORD *)&v112[v132 + 2].m_angle = *(_QWORD *)&(*p_m_data)[v132 + 2].m_angle;
                v112[v132 + 2].btVector3 = v135[v132 + 2].btVector3;
                v136 = *p_m_data;
                *(_QWORD *)&v112[v132 + 3].m_angle = *(_QWORD *)&(*p_m_data)[v132 + 3].m_angle;
                v112[v132 + 3].btVector3 = v136[v132 + 3].btVector3;
                v130 += 4;
                v132 += 4;
              }
              while ( v131 != v130 );
              if ( !v129 )
                goto LABEL_104;
            }
            else
            {
              v130 = 0;
              if ( (v128 & 3) == 0 )
                goto LABEL_104;
            }
            v137 = v130;
            v138 = -v129;
            do
            {
              v139 = *p_m_data;
              *(_QWORD *)&v112[v137].m_angle = *(_QWORD *)&(*p_m_data)[v137].m_angle;
              v112[v137].btVector3 = v139[v137].btVector3;
              ++v137;
              ++v138;
            }
            while ( v138 );
          }
LABEL_104:
          v140 = *p_m_data;
          v65 = originalPoints;
          if ( *p_m_data )
          {
            if ( hull->m_ownsMemory )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(v140);
              v65 = originalPoints;
            }
            *p_m_data = 0;
          }
          hull->m_ownsMemory = 1;
          hull->m_data = v112;
          hull->m_capacity = v118;
          v109 = hull->m_size;
          v113 = v146;
          goto LABEL_109;
        }
      }
      v93 = v88;
      v94 = v88 - 1LL;
      v95 = v88 & 3;
      if ( v94 >= 3 )
      {
        v97 = v93 - v95;
        v98 = 0;
        v96 = 0;
        do
        {
          v99 = *p_m_data;
          *(_QWORD *)&v92[v98].m_angle = *(_QWORD *)&(*p_m_data)[v98].m_angle;
          v92[v98].btVector3 = v99[v98].btVector3;
          v100 = *p_m_data;
          *(_QWORD *)&v92[v98 + 1].m_angle = *(_QWORD *)&(*p_m_data)[v98 + 1].m_angle;
          v92[v98 + 1].btVector3 = v100[v98 + 1].btVector3;
          v101 = *p_m_data;
          *(_QWORD *)&v92[v98 + 2].m_angle = *(_QWORD *)&(*p_m_data)[v98 + 2].m_angle;
          v92[v98 + 2].btVector3 = v101[v98 + 2].btVector3;
          v102 = *p_m_data;
          *(_QWORD *)&v92[v98 + 3].m_angle = *(_QWORD *)&(*p_m_data)[v98 + 3].m_angle;
          v92[v98 + 3].btVector3 = v102[v98 + 3].btVector3;
          v96 += 4;
          v98 += 4;
        }
        while ( v97 != v96 );
        if ( !v95 )
          goto LABEL_81;
      }
      else
      {
        v96 = 0;
        if ( !v95 )
          goto LABEL_81;
      }
      v103 = v96;
      v104 = -v95;
      do
      {
        v105 = *p_m_data;
        *(_QWORD *)&v92[v103].m_angle = *(_QWORD *)&(*p_m_data)[v103].m_angle;
        v92[v103].btVector3 = v105[v103].btVector3;
        ++v103;
        ++v104;
      }
      while ( v104 );
      goto LABEL_81;
    }
    if ( v69 )
    {
      ++gNumAlignedAllocs;
      v70 = (GrahamVector3 *)sAlignedAllocFunc(24LL * v69, 16);
      v65 = originalPoints;
      v71 = v70;
      v68 = hull->m_size;
      if ( v68 <= 0 )
        goto LABEL_60;
    }
    else
    {
      v71 = 0;
      if ( v68 <= 0 )
      {
LABEL_60:
        v85 = *p_m_data;
        if ( *p_m_data )
        {
          if ( hull->m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(v85);
            v65 = originalPoints;
          }
          *p_m_data = 0;
        }
        hull->m_ownsMemory = 1;
        hull->m_data = v71;
        hull->m_capacity = v69;
        v68 = hull->m_size;
        goto LABEL_65;
      }
    }
    v72 = v68;
    v73 = v68 - 1LL;
    v74 = v68 & 3;
    if ( v73 >= 3 )
    {
      v76 = v72 - v74;
      v77 = 0;
      v75 = 0;
      do
      {
        v78 = *p_m_data;
        *(_QWORD *)&v71[v77].m_angle = *(_QWORD *)&(*p_m_data)[v77].m_angle;
        v71[v77].btVector3 = v78[v77].btVector3;
        v79 = *p_m_data;
        *(_QWORD *)&v71[v77 + 1].m_angle = *(_QWORD *)&(*p_m_data)[v77 + 1].m_angle;
        v71[v77 + 1].btVector3 = v79[v77 + 1].btVector3;
        v80 = *p_m_data;
        *(_QWORD *)&v71[v77 + 2].m_angle = *(_QWORD *)&(*p_m_data)[v77 + 2].m_angle;
        v71[v77 + 2].btVector3 = v80[v77 + 2].btVector3;
        v81 = *p_m_data;
        *(_QWORD *)&v71[v77 + 3].m_angle = *(_QWORD *)&(*p_m_data)[v77 + 3].m_angle;
        v71[v77 + 3].btVector3 = v81[v77 + 3].btVector3;
        v75 += 4;
        v77 += 4;
      }
      while ( v76 != v75 );
      if ( !v74 )
        goto LABEL_60;
    }
    else
    {
      v75 = 0;
      if ( !v74 )
        goto LABEL_60;
    }
    v82 = v75;
    v83 = -v74;
    do
    {
      v84 = *p_m_data;
      *(_QWORD *)&v71[v82].m_angle = *(_QWORD *)&(*p_m_data)[v82].m_angle;
      v71[v82].btVector3 = v84[v82].btVector3;
      ++v82;
      ++v83;
    }
    while ( v83 );
    goto LABEL_60;
  }
  if ( m_size == 1 )
  {
    v14 = hull->m_size;
    for ( j = 0; j < v4->m_size; ++j )
    {
      v16 = v4->m_data;
      if ( v14 != hull->m_capacity )
        goto LABEL_27;
      v17 = 2 * v14;
      if ( !v14 )
        v17 = 1;
      if ( v14 >= v17 )
        goto LABEL_27;
      if ( v17 )
      {
        ++gNumAlignedAllocs;
        v18 = (GrahamVector3 *)sAlignedAllocFunc(24LL * v17, 16);
        v4 = originalPoints;
        v19 = v18;
        v14 = hull->m_size;
        if ( v14 > 0 )
          goto LABEL_15;
      }
      else
      {
        v19 = 0;
        if ( v14 > 0 )
        {
LABEL_15:
          v20 = v14;
          v21 = v14 - 1LL;
          v22 = v14 & 3;
          if ( v21 >= 3 )
          {
            v24 = v20 - v22;
            v25 = 0;
            v23 = 0;
            do
            {
              v26 = hull->m_data;
              *(_QWORD *)&v19[v25].m_angle = *(_QWORD *)&v26[v25].m_angle;
              v19[v25].btVector3 = v26[v25].btVector3;
              v27 = hull->m_data;
              *(_QWORD *)&v19[v25 + 1].m_angle = *(_QWORD *)&v27[v25 + 1].m_angle;
              v19[v25 + 1].btVector3 = v27[v25 + 1].btVector3;
              v28 = hull->m_data;
              *(_QWORD *)&v19[v25 + 2].m_angle = *(_QWORD *)&v28[v25 + 2].m_angle;
              v19[v25 + 2].btVector3 = v28[v25 + 2].btVector3;
              v29 = hull->m_data;
              *(_QWORD *)&v19[v25 + 3].m_angle = *(_QWORD *)&v29[v25 + 3].m_angle;
              v19[v25 + 3].btVector3 = v29[v25 + 3].btVector3;
              v23 += 4;
              v25 += 4;
            }
            while ( v24 != v23 );
          }
          else
          {
            v23 = 0;
          }
          if ( v22 )
          {
            v30 = v23;
            v31 = -v22;
            do
            {
              v32 = hull->m_data;
              *(_QWORD *)&v19[v30].m_angle = *(_QWORD *)&v32[v30].m_angle;
              v19[v30].btVector3 = v32[v30].btVector3;
              ++v30;
              ++v31;
            }
            while ( v31 );
          }
        }
      }
      v33 = hull->m_data;
      if ( v33 )
      {
        if ( hull->m_ownsMemory )
        {
          ++gNumAlignedFree;
          sAlignedFreeFunc(v33);
          v4 = originalPoints;
        }
        hull->m_data = 0;
      }
      hull->m_ownsMemory = 1;
      hull->m_data = v19;
      hull->m_capacity = v17;
      v14 = hull->m_size;
LABEL_27:
      v34 = hull->m_data;
      v35 = v14;
      *(_QWORD *)&v34[v35].m_angle = *(_QWORD *)&v16->m_angle;
      v34[v35].btVector3 = v16->btVector3;
      v14 = hull->m_size + 1;
      hull->m_size = v14;
    }
  }
}


