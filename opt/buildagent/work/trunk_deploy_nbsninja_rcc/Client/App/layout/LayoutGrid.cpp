// Address: 0x1f190c0 | Name: _ZN3RBX10LayoutGridC2Ev
void __fastcall RBX::LayoutGrid::LayoutGrid(RBX::LayoutGrid *this)
{
  RBX::LayoutNode::LayoutNode(this);
  *(_QWORD *)this = off_29A3D80;
  *(_OWORD *)((char *)this + 180) = 0;
}


// Address: 0x1f190e0 | Name: _ZN3RBX10LayoutGrid7getTypeEv
RBX::LayoutNode::LayoutNodeType __fastcall RBX::LayoutGrid::getType(RBX::LayoutGrid *this)
{
  return RBX::LayoutNode::LayoutNodeType::NODE_GRID;
}


// Address: 0x1f190f0 | Name: _ZN3RBX10LayoutGrid20getChildOverrideSizeEPNS_10LayoutNodeEN3G3D7Vector2E
RBX::Vector2 __fastcall RBX::LayoutGrid::getChildOverrideSize(
        RBX::LayoutGrid *this,
        RBX::LayoutNode *child,
        double a3,
        RBX::Vector2 size)
{
  RBX::UIGridLayout *v4; // rbx
  __int64 v5; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v8; // [rsp+0h] [rbp-48h]
  __m128 v9; // [rsp+10h] [rbp-38h]
  __m128 v10; // [rsp+20h] [rbp-28h]

  v4 = (RBX::UIGridLayout *)*((_QWORD *)this + 13);
  if ( v4
    && (v10 = (__m128)*((unsigned __int64 *)this + 19),
        v8 = (__m128)*((unsigned __int64 *)this + 17),
        v9 = (__m128)*((unsigned __int64 *)this + 18),
        v5 = *((_QWORD *)v4 + 3),
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    return RBX::UIGridLayout::computeAbsoluteCellSize(v4, _mm_sub_ps(_mm_sub_ps(v10, v8), v9));
  }
  else
  {
    return 0;
  }
}


// Address: 0x1f19180 | Name: _ZN3RBX10LayoutGrid10layoutImplERKN3G3D7Vector2E
void __fastcall RBX::LayoutGrid::layoutImpl(RBX::LayoutGrid *this, const RBX::Vector2 *absoluteSize)
{
  __m128 v2; // xmm0
  __int64 v3; // rbx
  const RBX::Vector2 *v4; // r14
  RBX::LayoutGrid *v5; // r15
  __int64 v6; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v8; // xmm0
  __m128 v9; // xmm0
  __m128 AbsoluteCellPadding; // xmm10
  __m128 v11; // xmm4
  __m128i v12; // xmm1
  float v13; // xmm12_4
  __m128 v14; // xmm0
  float v15; // xmm12_4
  __m128 v16; // xmm2
  __m128 v17; // xmm9
  __m128 v18; // xmm2
  __m128 v19; // xmm8
  __m128 v20; // xmm2
  int v21; // eax
  __m128 v22; // xmm2
  __m128 v23; // xmm5
  __m128 v24; // xmm6
  float v25; // xmm0_4
  __m128i v26; // xmm2
  int v27; // eax
  unsigned int *v28; // rcx
  const RBX::LayoutNode **v29; // r13
  __int64 v30; // r12
  __int64 v31; // r14
  _BOOL8 v32; // r15
  void *v33; // rbp
  signed __int64 v34; // r13
  unsigned __int64 v35; // rbx
  __int64 v36; // rsi
  unsigned __int64 v37; // rax
  char *v38; // rax
  float v39; // xmm4_4
  const RBX::LayoutNode *v40; // rdi
  char *v41; // rsi
  char *v42; // r8
  char *v43; // rbx
  char *v44; // rdi
  size_t v45; // rdx
  char *v46; // r13
  char v47; // dl
  float v48; // xmm2_4
  __int64 v49; // r13
  int v50; // ebp
  int v51; // r15d
  unsigned __int64 v52; // rbx
  float v53; // xmm0_4
  bool v54; // cl
  float v55; // xmm1_4
  float v56; // xmm0_4
  char v57; // al
  float v58; // xmm1_4
  __int64 v59; // rdi
  unsigned __int64 v60; // rbx
  int v61; // ebp
  unsigned __int64 v62; // rsi
  __int64 v63; // rdx
  float v64; // xmm2_4
  _DWORD *v65; // r13
  __m128 v66; // xmm0
  _BOOL8 v67; // rax
  __m128i v68; // xmm1
  float v69; // xmm3_4
  float v70; // xmm0_4
  float v71; // xmm1_4
  float v72; // xmm3_4
  bool isFinite; // al
  int v74; // edx
  _BOOL4 v75; // eax
  _BOOL4 v76; // ecx
  __m128 v77; // xmm0
  __m128 v78; // xmm2
  RBX::LayoutNode **v79; // rbx
  RBX::LayoutNode **v80; // r15
  unsigned int v81; // ebp
  unsigned int v82; // r12d
  __m128 v83; // xmm1
  __m128 v84; // xmm0
  __m128 v85; // xmm1
  struct _Unwind_Exception *v86; // rax
  struct _Unwind_Exception *v87; // rbx
  float v88; // [rsp+4h] [rbp-1E4h]
  float v89; // [rsp+4h] [rbp-1E4h]
  float v90; // [rsp+8h] [rbp-1E0h]
  float v91; // [rsp+8h] [rbp-1E0h]
  int v92; // [rsp+Ch] [rbp-1DCh]
  float v93; // [rsp+10h] [rbp-1D8h]
  float v94; // [rsp+10h] [rbp-1D8h]
  __m128 v95; // [rsp+10h] [rbp-1D8h]
  __int32 v96; // [rsp+20h] [rbp-1C8h] BYREF
  float v97; // [rsp+24h] [rbp-1C4h]
  int v98; // [rsp+28h] [rbp-1C0h]
  int v99; // [rsp+2Ch] [rbp-1BCh]
  void *src[2]; // [rsp+30h] [rbp-1B8h] BYREF
  char *v101; // [rsp+40h] [rbp-1A8h]
  _BOOL8 v102; // [rsp+48h] [rbp-1A0h]
  __m128i v103; // [rsp+50h] [rbp-198h]
  __m128 v104; // [rsp+60h] [rbp-188h]
  void *ptr[2]; // [rsp+70h] [rbp-178h] BYREF
  __int64 v106; // [rsp+80h] [rbp-168h]
  __m128 v107; // [rsp+90h] [rbp-158h]
  __m128 v108; // [rsp+A0h] [rbp-148h]
  __m128 v109; // [rsp+B0h] [rbp-138h]
  __m128 v110; // [rsp+C0h] [rbp-128h]
  const RBX::LayoutNode **v111; // [rsp+D8h] [rbp-110h]
  __m128 v112; // [rsp+E0h] [rbp-108h]
  RBX::LayoutNode *v113; // [rsp+F0h] [rbp-F8h]
  const RBX::Vector2 *v114; // [rsp+F8h] [rbp-F0h]
  const RBX::LayoutNode **v115; // [rsp+100h] [rbp-E8h]
  G3D::Vector2 v116; // [rsp+108h] [rbp-E0h] BYREF
  __m128 v117; // [rsp+110h] [rbp-D8h]
  __m128 v118; // [rsp+120h] [rbp-C8h]
  __m128 v119; // [rsp+130h] [rbp-B8h]
  __m128 v120; // [rsp+140h] [rbp-A8h]
  __m128 v121; // [rsp+150h] [rbp-98h]
  __m128 v122; // [rsp+160h] [rbp-88h]
  __m128 v123; // [rsp+170h] [rbp-78h]
  __m128 v124; // [rsp+180h] [rbp-68h]
  __m128 v125; // [rsp+190h] [rbp-58h]
  __m128 v126; // [rsp+1A0h] [rbp-48h]

  v3 = *((_QWORD *)this + 13);
  if ( !v3 )
    return;
  v4 = absoluteSize;
  v5 = this;
  v6 = *(_QWORD *)(v3 + 24);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return;
  *(RBX::Vector2 *)v2.m128_f32 = RBX::UIGridStyleLayout::getFillVector((const RBX::UIGridStyleLayout *)v3);
  v109 = v2;
  v121 = _mm_shuffle_ps(v2, v2, 229);
  v112 = *(__m128 *)&stru_3E5440.x;
  v108 = _mm_sub_ps(*(__m128 *)&stru_3E5440.x, v2);
  v8 = _mm_shuffle_ps(v108, v108, 229);
  v120 = v8;
  *(RBX::Vector2 *)v8.m128_f32 = RBX::UIGridStyleLayout::getAlignmentVector((const RBX::UIGridStyleLayout *)v3);
  v123 = v8;
  v9 = (__m128)*absoluteSize;
  *(RBX::Vector2 *)v9.m128_f32 = RBX::UIGridLayout::computeAbsoluteCellSize((RBX::UIGridLayout *)v3, v9);
  v107 = v9;
  v117 = _mm_shuffle_ps(v9, v9, 229);
  AbsoluteCellPadding = RBX::UIGridLayout::getAbsoluteCellPadding(
                          (RBX::UIGridLayout *)v3,
                          (__m128)*(_QWORD *)absoluteSize);
  v11 = _mm_shuffle_ps(AbsoluteCellPadding, AbsoluteCellPadding, 229);
  v12 = (__m128i)*absoluteSize;
  v13 = *(float *)_mm_shuffle_epi32(v12, 229).m128i_i32;
  v14 = v121;
  v14.m128_f32[0] = (float)(v121.m128_f32[0] * v13) + (float)(v109.m128_f32[0] * *(float *)v12.m128i_i32);
  v15 = (float)(v13 * v120.m128_f32[0]) + (float)(*(float *)v12.m128i_i32 * v108.m128_f32[0]);
  v16 = v121;
  v16.m128_f32[0] = (float)(v121.m128_f32[0] * v117.m128_f32[0]) + (float)(v109.m128_f32[0] * v107.m128_f32[0]);
  v17 = v16;
  v18 = v120;
  v18.m128_f32[0] = (float)(v120.m128_f32[0] * v117.m128_f32[0]) + (float)(v108.m128_f32[0] * v107.m128_f32[0]);
  v19 = v18;
  v20 = v121;
  v20.m128_f32[0] = (float)(v121.m128_f32[0] * v11.m128_f32[0])
                  + (float)(v109.m128_f32[0] * AbsoluteCellPadding.m128_f32[0]);
  v118 = v20;
  v122 = AbsoluteCellPadding;
  v11.m128_f32[0] = (float)(v11.m128_f32[0] * v120.m128_f32[0])
                  + (float)(v108.m128_f32[0] * AbsoluteCellPadding.m128_f32[0]);
  v119 = v11;
  v21 = *(_DWORD *)(v3 + 316) - 1;
  v22 = 0;
  if ( (unsigned int)v21 <= 2 )
    v22 = _mm_unpacklo_ps((__m128)dword_587994[v21], (__m128)dword_5879A0[v21]);
  v124 = v22;
  v23 = v17;
  v23.m128_f32[0] = v17.m128_f32[0] + v118.m128_f32[0];
  v24 = v19;
  v24.m128_f32[0] = v19.m128_f32[0] + v119.m128_f32[0];
  v126 = v23;
  v125 = v24;
  v14.m128_f32[0] = floorf(
                      (float)((float)(v14.m128_f32[0] + v118.m128_f32[0]) / (float)(v17.m128_f32[0] + v118.m128_f32[0]))
                    + 0.001);
  v103 = (__m128i)v14;
  v25 = floorf((float)((float)(v15 + v119.m128_f32[0]) / (float)(v19.m128_f32[0] + v119.m128_f32[0])) + 0.001);
  v26 = v103;
  v96 = v103.m128i_i32[0];
  v97 = v25;
  v27 = *(_DWORD *)(v3 + 280);
  if ( v27 )
  {
    v28 = (unsigned int *)&v96;
    if ( *(float *)v103.m128i_i32 > (float)v27 )
      v28 = (unsigned int *)ptr;
    *(float *)ptr = (float)v27;
    v96 = *v28;
    v26 = _mm_cvtsi32_si128(v96);
  }
  *(float *)v26.m128i_i32 = fmaxf(*(float *)v26.m128i_i32, 1.0);
  v96 = v26.m128i_i32[0];
  v97 = fmaxf(v25, 1.0);
  v103 = v26;
  if ( !G3D::isFinite(1.0) || !G3D::isFinite(1.0) )
    return;
  *(_OWORD *)ptr = 0;
  v106 = 0;
  *(_OWORD *)src = 0;
  v101 = 0;
  v29 = (const RBX::LayoutNode **)*((_QWORD *)this + 3);
  v115 = (const RBX::LayoutNode **)*((_QWORD *)this + 4);
  if ( v29 == v115 )
  {
    v66 = 0;
    v74 = 0;
    v76 = 0;
    goto LABEL_62;
  }
  v113 = this;
  v114 = absoluteSize;
  v30 = (int)*(float *)v103.m128i_i32;
  LODWORD(v31) = 0;
  v32 = 0;
  do
  {
    if ( !RBX::LayoutNode::layoutShouldProcess(*v29) )
      goto LABEL_56;
    v68 = (__m128i)*((unsigned __int64 *)*v29 + 19);
    v69 = *(float *)_mm_shuffle_epi32(v68, 229).m128i_i32;
    v70 = (float)(v121.m128_f32[0] * v69) + (float)(v109.m128_f32[0] * *(float *)v68.m128i_i32);
    v71 = *(float *)v68.m128i_i32 * v108.m128_f32[0];
    v72 = (float)((float)((float)(v69 * v120.m128_f32[0]) + v71) + v119.m128_f32[0]) / v125.m128_f32[0];
    v90 = ceilf((float)(v70 + v118.m128_f32[0]) / v126.m128_f32[0]);
    v88 = ceilf(v72);
    v91 = fmaxf(v90, 1.0);
    if ( G3D::isFinite(v71) )
    {
      v89 = fmaxf(v88, 1.0);
      isFinite = G3D::isFinite(v71);
      v66 = (__m128)v103;
      if ( isFinite )
      {
        v99 = (int)v91;
        v98 = (int)v89;
        v111 = v29;
        do
        {
          v54 = v66.m128_f32[0] < v91;
          v39 = (float)(int)v31;
          v55 = v66.m128_f32[0];
          v56 = v91 + (float)(int)v31;
          v57 = v54 || v56 <= v55;
          v104.m128_i32[0] = fminf(v55, v56);
          if ( v104.m128_f32[0] <= (float)(int)v31 )
          {
            if ( v57 )
            {
LABEL_45:
              v92 = v31;
              v40 = *v29;
              v65 = src[1];
              if ( src[1] == v101 )
              {
                v33 = src[0];
                v34 = (char *)src[1] - (char *)src[0];
                v35 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 3);
                if ( v35 + 1 > 0xAAAAAAAAAAAAAAALL )
                {
                  std::__vector_base_common<true>::__throw_length_error(src);
                  v87 = v86;
                  if ( src[0] )
                  {
                    src[1] = src[0];
                    operator delete(src[0]);
                  }
                  if ( ptr[0] )
                    operator delete(ptr[0]);
                  _Unwind_Resume(v87);
                }
                v36 = 0xAAAAAAAAAAAAAAALL;
                v93 = (float)(int)v31;
                v102 = v32;
                if ( 0xAAAAAAAAAAAAAAABLL * ((v101 - (char *)src[0]) >> 3) > 0x555555555555554LL )
                  goto LABEL_18;
                v37 = 0x5555555555555556LL * ((v101 - (char *)src[0]) >> 3);
                if ( v37 < v35 + 1 )
                  v37 = v35 + 1;
                v36 = v37;
                if ( v37 )
                {
LABEL_18:
                  v110.m128_u64[0] = (unsigned __int64)v40;
                  v31 = v36;
                  v38 = (char *)operator new(24 * v36);
                  v39 = v93;
                  v40 = (const RBX::LayoutNode *)v110.m128_u64[0];
                }
                else
                {
                  v31 = 0;
                  v38 = 0;
                }
                v41 = &v38[8 * (v34 >> 3)];
                v42 = &v38[24 * v31];
                *(_QWORD *)v41 = v40;
                LODWORD(v31) = v92;
                *((_DWORD *)v41 + 2) = v92;
                *((_DWORD *)v41 + 3) = v102;
                *((_DWORD *)v41 + 4) = v99;
                *((_DWORD *)v41 + 5) = v98;
                v43 = &v41[24 * (v34 / -24)];
                if ( v34 > 0 )
                {
                  v44 = &v41[24 * (v34 / -24)];
                  v45 = v34;
                  v46 = v42;
                  memcpy(v44, v33, v45);
                  v42 = v46;
                  v39 = v93;
                }
                src[0] = v43;
                src[1] = v41 + 24;
                v101 = v42;
                v32 = v102;
                if ( v33 )
                {
                  operator delete(v33);
                  v39 = v93;
                }
              }
              else
              {
                *(_QWORD *)src[1] = v40;
                v65[2] = v31;
                v65[3] = v32;
                v65[4] = v99;
                v65[5] = v98;
                src[1] = (char *)src[1] + 24;
              }
              v47 = 1;
              if ( v104.m128_f32[0] <= v39 )
              {
                v29 = v111;
              }
              else
              {
                v110.m128_f32[0] = (float)v32;
                v48 = v89 + (float)v32;
                v31 = (int)v31;
                v49 = (int)v31 + v30 * v32;
                v102 = v32;
                v50 = v32 + 1;
                v94 = v48;
                do
                {
                  v51 = v50;
                  v52 = v49;
                  if ( v48 > v110.m128_f32[0] )
                  {
                    do
                    {
                      if ( (__int64)v52 >= SLODWORD(ptr[1]) )
                      {
                        std::vector<bool>::resize((std::vector<bool> *)ptr, v52 + 1, 0);
                        v48 = v94;
                      }
                      *((_QWORD *)ptr[0] + (v52 >> 6)) |= 1LL << v52;
                      v53 = (float)v51;
                      v52 += v30;
                      ++v51;
                    }
                    while ( v48 > v53 );
                  }
                  ++v31;
                  ++v49;
                }
                while ( v104.m128_f32[0] > (float)(int)v31 );
                LODWORD(v32) = v102;
                LODWORD(v31) = v92;
                v29 = v111;
                v47 = 1;
              }
              goto LABEL_48;
            }
          }
          else
          {
            v58 = v89 + (float)v32;
            v59 = (int)v31;
            v60 = (int)v31 + v32 * v30;
            while ( v58 <= (float)v32 )
            {
LABEL_41:
              if ( (v57 & 1) == 0 )
                goto LABEL_47;
              ++v59;
              ++v60;
              if ( v104.m128_f32[0] <= (float)(int)v59 )
                goto LABEL_45;
            }
            v61 = v32 + 1;
            v62 = v60;
            while ( 1 )
            {
              if ( (__int64)v62 < SLODWORD(ptr[1]) )
              {
                if ( (v57 & 1) == 0 )
                  break;
                v63 = *((_QWORD *)ptr[0] + (v62 >> 6));
                v57 = 1;
                if ( _bittest64(&v63, v62) )
                  break;
              }
              v64 = (float)v61;
              v62 += v30;
              ++v61;
              if ( v58 <= v64 )
                goto LABEL_41;
            }
          }
LABEL_47:
          v47 = 0;
LABEL_48:
          LODWORD(v31) = v31 + 1;
          v66 = (__m128)v103;
          v67 = (float)(int)v31 >= *(float *)v103.m128i_i32;
          if ( (float)(int)v31 >= *(float *)v103.m128i_i32 )
            LODWORD(v31) = 0;
          v32 += v67;
        }
        while ( !v47 );
      }
    }
    else
    {
LABEL_56:
      v66 = (__m128)v103;
    }
    v29 += 2;
  }
  while ( v29 != v115 );
  v74 = v31;
  v75 = v32;
  v4 = v114;
  if ( (int)v32 <= 0 )
  {
    v66 = 0;
    v66.m128_f32[0] = (float)v74;
  }
  v5 = v113;
  v76 = v75;
LABEL_62:
  v77 = _mm_add_ps(
          _mm_mul_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v76 + (unsigned int)(v74 > 0)), 80)), v108),
          _mm_mul_ps(_mm_shuffle_ps(v66, v66, 224), v109));
  *((_DWORD *)v5 + 47) = v77.m128_i32[0];
  *((_DWORD *)v5 + 48) = _mm_shuffle_ps(v77, v77, 229).m128_u32[0];
  v78 = v107;
  *((_DWORD *)v5 + 45) = v107.m128_i32[0];
  *((_DWORD *)v5 + 46) = v117.m128_i32[0];
  v95 = _mm_add_ps(v78, v122);
  v104 = _mm_max_ps(_mm_sub_ps(_mm_mul_ps(v77, v95), v122), (__m128)xmmword_3E5050);
  RBX::LayoutNode::setContentSize(v5, v104);
  v79 = (RBX::LayoutNode **)src[0];
  v80 = (RBX::LayoutNode **)src[1];
  if ( src[0] != src[1] )
  {
    v110 = _mm_sub_ps(_mm_mul_ps((__m128)*(_QWORD *)v4, v123), _mm_mul_ps(v123, v104));
    v112 = _mm_sub_ps(v112, _mm_add_ps(v124, v124));
    v104 = _mm_mul_ps(v104, v124);
    v107 = _mm_mul_ps(v107, v124);
    do
    {
      v81 = *((_DWORD *)v79 + 2);
      v82 = *((_DWORD *)v79 + 3);
      v83 = _mm_max_ps(
              _mm_sub_ps(
                _mm_mul_ps(
                  _mm_add_ps(
                    _mm_mul_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(*((_DWORD *)v79 + 5)), 80)), v108),
                    _mm_mul_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(*((_DWORD *)v79 + 4)), 80)), v109)),
                  v95),
                v122),
              (__m128)xmmword_3E5050);
      _mm_storel_ps((double *)&v116, v83);
      v84 = (__m128)0x40000000u;
      *(G3D::Vector2 *)v84.m128_f32 = G3D::Vector2::operator/(&v116, v83.m128_f32[0]);
      v85 = _mm_mul_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v81), 80)), v109);
      RBX::LayoutNode::setRelativePosition(
        *v79,
        _mm_add_ps(
          v84,
          _mm_add_ps(
            _mm_sub_ps(
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_mul_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v82), 80)), v108), v85),
                    v95),
                  v112),
                v104),
              v107),
            v110)));
      RBX::LayoutNode::setRelativeAnchorPoint(*v79, *(__m128 *)&stru_3EB1B0.x);
      RBX::LayoutNode::setRelativeRotation(*v79, 0.0, v85.m128_f32[0]);
      RBX::LayoutNode::setVisible(*v79, 1);
      v79 += 3;
    }
    while ( v80 != v79 );
    v79 = (RBX::LayoutNode **)src[0];
  }
  if ( v79 )
  {
    src[1] = v79;
    operator delete(v79);
  }
  if ( ptr[0] )
    operator delete(ptr[0]);
}


// Address: 0x1f19c50 | Name: _ZN3RBX10LayoutGrid24updateInstancePropertiesERNSt3__16vectorINS_17LayoutChangeEventENS1_9allocatorIS3_EEEE
void __fastcall RBX::LayoutGrid::updateInstanceProperties(
        RBX::LayoutGrid *this,
        std::vector<RBX::LayoutChangeEvent> *eventQueue)
{
  RBX::UIGridLayout *v2; // rbx
  __int64 v3; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = (RBX::UIGridLayout *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    v3 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::UIGridLayout::layoutSetAbsoluteCellSize(v2, (__m128)*(unsigned __int64 *)((char *)this + 180), eventQueue);
      RBX::UIGridLayout::layoutSetAbsoluteCellCount(v2, (__m128)*(unsigned __int64 *)((char *)this + 188), eventQueue);
    }
  }
}


// Address: 0x1f19cf0 | Name: _GLOBAL__sub_I_LayoutGrid.cpp
void __cdecl GLOBAL__sub_I_LayoutGrid_cpp()
{
  qword_2AB7480 = (__int64)boost::system::generic_category();
  qword_2AB7488 = (__int64)boost::system::generic_category();
  qword_2AB7490 = (__int64)boost::system::system_category();
}


