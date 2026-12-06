// Address: 0x1f1b430 | Name: _ZN3RBX11LayoutTableC2Ev
void __fastcall RBX::LayoutTable::LayoutTable(RBX::LayoutTable *this)
{
  RBX::LayoutNode::LayoutNode(this);
  *(_QWORD *)this = off_29A3F60;
  *((_BYTE *)this + 184) = 0;
  *((_OWORD *)this + 12) = 0x10u;
  *((_DWORD *)this + 52) = 1065353216;
  *(_OWORD *)((char *)this + 216) = 0;
}


// Address: 0x1f1b540 | Name: _ZN3RBX11LayoutTable7getTypeEv
RBX::LayoutNode::LayoutNodeType __fastcall RBX::LayoutTable::getType(RBX::LayoutTable *this)
{
  return RBX::LayoutNode::LayoutNodeType::NODE_TABLE;
}


// Address: 0x1f1b550 | Name: _ZN3RBX11LayoutTable10layoutImplERKN3G3D7Vector2E
void __fastcall RBX::LayoutTable::layoutImpl(RBX::LayoutTable *this, const RBX::Vector2 *absoluteSize)
{
  __m128 v2; // xmm0
  __int64 v3; // rbp
  __int64 v5; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v7; // xmm1
  __int64 v8; // rdi
  bool v9; // zf
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rdx
  const RBX::LayoutNode **v12; // r12
  const RBX::LayoutNode **v13; // rbp
  float *v14; // rbx
  float *v15; // rbp
  __int64 v16; // rbx
  char *v17; // rax
  _QWORD *v18; // r14
  void *v19; // r13
  signed __int64 v20; // r14
  unsigned __int64 v21; // rbp
  unsigned __int64 v22; // rax
  char *v23; // rsi
  char *v24; // rbx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  char *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rsi
  RBX::LayoutNode *v30; // r12
  float *v31; // rbp
  unsigned __int64 v32; // rcx
  int *v33; // rax
  int v34; // edx
  __m128 v35; // xmm0
  int *v36; // rax
  float *v37; // rbp
  float *i; // rbx
  int v39; // ecx
  const RBX::LayoutNode **v40; // rbp
  unsigned __int64 v41; // rbx
  const RBX::LayoutNode *v42; // rax
  const RBX::LayoutNode **v43; // rbp
  const RBX::LayoutNode **v44; // r14
  int v45; // r12d
  RBX::Instance *Instance; // rax
  RBX::Instance *v47; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *v49; // rax
  __m128 v50; // xmm0
  float v51; // xmm3_4
  volatile signed __int32 *px; // r13
  signed __int32 v53; // eax
  signed __int32 v54; // ett
  RBX::UIAspectRatioConstraint *h; // rbx
  __m128 v56; // xmm1
  float v57; // xmm2_4
  __m128 v58; // xmm6
  __m128 v59; // xmm3
  __m128 v60; // xmm5
  float v61; // xmm1_4
  float v62; // xmm0_4
  unsigned __int64 v63; // rdx
  int *v64; // rsi
  unsigned __int64 v65; // rbx
  __int64 v66; // rbp
  float v67; // xmm4_4
  float v68; // xmm2_4
  float v69; // xmm0_4
  float v70; // xmm5_4
  float v71; // xmm1_4
  float v72; // xmm4_4
  float v73; // xmm3_4
  float v74; // xmm2_4
  float v75; // xmm0_4
  float v76; // xmm1_4
  float v77; // xmm3_4
  int v78; // ebx
  int v79; // r14d
  __int64 v80; // rcx
  unsigned __int64 v81; // r9
  __int64 v82; // r8
  __int64 v83; // rdi
  __int64 v84; // rdx
  float v85; // xmm0_4
  int v86; // eax
  _DWORD *v87; // rsi
  unsigned __int64 v88; // rax
  float *v89; // rbp
  __int64 v90; // rbx
  __int64 j; // rax
  float v92; // xmm0_4
  int v93; // edi
  const RBX::LayoutNode **v94; // r14
  unsigned __int64 v95; // rbx
  __int64 v96; // rbp
  RBX::LayoutNode **v97; // r12
  RBX::LayoutNode **v98; // r13
  int v99; // r15d
  RBX::Instance *v100; // rax
  RBX::Instance *v101; // rbx
  const RBX::Reflection::ClassDescriptor *v102; // rbp
  RBX::Reflection::ClassDescriptor *v103; // rax
  volatile signed __int32 *v104; // rbp
  signed __int32 v105; // eax
  signed __int32 v106; // ett
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v107; // rbx
  float v108; // xmm0_4
  float v109; // xmm1_4
  float v110; // xmm0_4
  const RBX::LayoutNode **v111; // rdx
  float v112; // xmm0_4
  float v113; // xmm0_4
  int v114; // edx
  __int64 v115; // rsi
  unsigned __int64 v116; // r9
  __int64 v117; // rbp
  float v118; // xmm0_4
  int v119; // ebx
  _DWORD *v120; // rax
  unsigned __int64 v121; // rsi
  int v122; // ecx
  float *v123; // rdx
  __int64 v124; // rbp
  float v125; // xmm0_4
  int v126; // ebx
  int v127; // r12d
  _DWORD *v128; // r13
  _DWORD *v129; // rbx
  int v130; // ebp
  int v131; // r14d
  char *v132; // rax
  int v133; // ecx
  _DWORD *v134; // rax
  char *v135; // rax
  int v136; // r13d
  _DWORD *v137; // r14
  _DWORD *v138; // r15
  int v139; // ebx
  int v140; // r12d
  char *v141; // rax
  int v142; // ecx
  _DWORD *v143; // rax
  unsigned int v144; // ebp
  __m128 v145; // xmm0
  RBX::LayoutNode *v146; // rbp
  __int64 v147; // r14
  __int64 v148; // rbx
  _QWORD *v149; // rdi
  __int64 v150; // rdx
  RBX::LayoutNode **v151; // r13
  unsigned __int64 v152; // rbx
  __m128 v153; // xmm1
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::LayoutNode *const,G3D::Vector2> >,RBX::LayoutNode *,G3D::Vector2,boost::hash<RBX::LayoutNode *>,std::equal_to<RBX::LayoutNode *> > > *v154; // rbp
  int v155; // r14d
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::LayoutNode *const,G3D::Vector2> >,RBX::LayoutNode *,G3D::Vector2,boost::hash<RBX::LayoutNode *>,std::equal_to<RBX::LayoutNode *> > >::value_type *v156; // rax
  RBX::LayoutNode **v157; // rbx
  RBX::LayoutNode **v158; // r15
  int v159; // r14d
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::LayoutNode *const,G3D::Vector2> >,RBX::LayoutNode *,G3D::Vector2,boost::hash<RBX::LayoutNode *>,std::equal_to<RBX::LayoutNode *> > >::value_type *v160; // rax
  float v161; // xmm3_4
  void *v162; // rdi
  struct _Unwind_Exception *v163; // rax
  struct _Unwind_Exception *v164; // rbx
  const RBX::LayoutNode **v165; // [rsp+0h] [rbp-258h]
  __m128 v166; // [rsp+0h] [rbp-258h]
  float v167; // [rsp+0h] [rbp-258h]
  float v168; // [rsp+0h] [rbp-258h]
  int v169; // [rsp+0h] [rbp-258h]
  float v170; // [rsp+0h] [rbp-258h]
  float v171; // [rsp+0h] [rbp-258h]
  __int64 v172; // [rsp+18h] [rbp-240h]
  float v173; // [rsp+18h] [rbp-240h]
  float v174; // [rsp+18h] [rbp-240h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::LayoutNode *const,G3D::Vector2> >,RBX::LayoutNode *,G3D::Vector2,boost::hash<RBX::LayoutNode *>,std::equal_to<RBX::LayoutNode *> > >::key_type k; // [rsp+20h] [rbp-238h] BYREF
  __int64 v176; // [rsp+28h] [rbp-230h]
  void *v177[2]; // [rsp+30h] [rbp-228h] BYREF
  unsigned __int64 v178; // [rsp+40h] [rbp-218h]
  __m128 v179; // [rsp+50h] [rbp-208h]
  __int64 v180; // [rsp+68h] [rbp-1F0h]
  float v181; // [rsp+74h] [rbp-1E4h]
  const RBX::LayoutNode **v182; // [rsp+78h] [rbp-1E0h]
  _BYTE v183[24]; // [rsp+80h] [rbp-1D8h] BYREF
  void *ptr; // [rsp+98h] [rbp-1C0h]
  _BYTE *v185; // [rsp+A0h] [rbp-1B8h]
  __m128 v186; // [rsp+B0h] [rbp-1A8h]
  int __x[4]; // [rsp+C0h] [rbp-198h] BYREF
  __int64 v188; // [rsp+D0h] [rbp-188h]
  void *src[2]; // [rsp+E0h] [rbp-178h] BYREF
  char *v190; // [rsp+F0h] [rbp-168h]
  void *v191[2]; // [rsp+100h] [rbp-158h] BYREF
  void *v192; // [rsp+110h] [rbp-148h]
  __m128 v193; // [rsp+120h] [rbp-138h]
  void *v194[2]; // [rsp+130h] [rbp-128h] BYREF
  void *v195; // [rsp+140h] [rbp-118h]
  RBX::Vector2 *parentSize[2]; // [rsp+150h] [rbp-108h]
  void *v197[2]; // [rsp+160h] [rbp-F8h] BYREF
  __int64 v198; // [rsp+170h] [rbp-E8h]
  __m128 v199; // [rsp+180h] [rbp-D8h]
  __m128 v200; // [rsp+190h] [rbp-C8h]
  __m128 v201; // [rsp+1A0h] [rbp-B8h]
  void *v202[2]; // [rsp+1B0h] [rbp-A8h] BYREF
  __int64 v203; // [rsp+1C0h] [rbp-98h]
  RBX::LayoutNode *v204[2]; // [rsp+1D0h] [rbp-88h]
  void **v205; // [rsp+1E8h] [rbp-70h]
  __int64 v206; // [rsp+1F0h] [rbp-68h] BYREF
  __int64 v207; // [rsp+1F8h] [rbp-60h] BYREF
  __m128 v208; // [rsp+200h] [rbp-58h]
  __m128 v209; // [rsp+210h] [rbp-48h]

  parentSize[0] = (RBX::Vector2 *)absoluteSize;
  v3 = *((_QWORD *)this + 13);
  if ( !v3 )
    return;
  v5 = *(_QWORD *)(v3 + 24);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return;
  *(RBX::Vector2 *)v2.m128_f32 = RBX::UIGridStyleLayout::getFillVector((const RBX::UIGridStyleLayout *)v3);
  _mm_storel_ps((double *)&v207, v2);
  v7 = _mm_sub_ps(*(__m128 *)&stru_3E5440.x, v2);
  _mm_storel_ps((double *)&v206, v7);
  *(RBX::Vector2 *)v2.m128_f32 = RBX::UIGridStyleLayout::getAlignmentVector((const RBX::UIGridStyleLayout *)v3);
  v208 = v2;
  *(_OWORD *)v183 = *(_OWORD *)(v3 + 280);
  v8 = (__int64)v183;
  v193 = RBX::UDim2::operator*((const RBX::UDim2 *)v183, (__m128)*(unsigned __int64 *)parentSize[0], v7);
  v180 = v3;
  v9 = *(_DWORD *)(v3 + 300) == 0;
  v10 = (unsigned __int64 *)&v207;
  v11 = (unsigned __int64 *)&v206;
  if ( !*(_DWORD *)(v3 + 300) )
    v11 = (unsigned __int64 *)&v207;
  v186 = (__m128)*v11;
  if ( v9 )
    v10 = (unsigned __int64 *)&v206;
  v179 = (__m128)*v10;
  *(_OWORD *)src = 0;
  v190 = 0;
  *(_OWORD *)v197 = 0;
  v198 = 0;
  v12 = (const RBX::LayoutNode **)*((_QWORD *)this + 3);
  v204[0] = this;
  v13 = (const RBX::LayoutNode **)*((_QWORD *)this + 4);
  if ( v12 == v13 )
  {
    v205 = &src[1];
    v14 = 0;
    v15 = 0;
  }
  else
  {
    v205 = &src[1];
    v165 = v13;
    do
    {
      v8 = (__int64)*v12;
      if ( RBX::LayoutNode::layoutShouldProcess(*v12) )
      {
        v8 = (__int64)*v12;
        if ( (*(unsigned int (__fastcall **)(const RBX::LayoutNode *))(*(_QWORD *)*v12 + 40LL))(*v12) == 6 )
        {
          RBX::LayoutTableMajor::collectConstraints((RBX::LayoutTableMajor *)v183, *v12);
          v18 = src[1];
          if ( src[1] == v190 )
          {
            v19 = src[0];
            v20 = (char *)src[1] - (char *)src[0];
            v21 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
            if ( v21 + 1 > 0x1555555555555555LL )
            {
              std::__vector_base_common<true>::__throw_length_error(src);
              v164 = v163;
              if ( ptr )
              {
                v185 = ptr;
                operator delete(ptr);
              }
              if ( v197[0] )
              {
                v197[1] = v197[0];
                operator delete(v197[0]);
              }
              if ( src[0] )
              {
                src[1] = src[0];
                operator delete(src[0]);
              }
              _Unwind_Resume(v164);
            }
            v16 = 0x1555555555555555LL;
            if ( 0xAAAAAAAAAAAAAAABLL * ((v190 - (char *)src[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
              goto LABEL_20;
            v22 = 0x5555555555555556LL * ((v190 - (char *)src[0]) >> 2);
            if ( v22 < v21 + 1 )
              v22 = v21 + 1;
            v16 = v22;
            if ( v22 )
            {
LABEL_20:
              v17 = (char *)operator new(12 * v16);
            }
            else
            {
              v16 = 0;
              v17 = 0;
            }
            v23 = &v17[12 * v21];
            v24 = &v17[12 * v16];
            *((_DWORD *)v23 + 2) = *(_DWORD *)&v183[20];
            *(_QWORD *)v23 = *(_QWORD *)&v183[12];
            if ( v20 > 0 )
              memcpy(&v23[12 * (v20 / -12)], v19, v20);
            src[0] = &v23[12 * (v20 / -12)];
            src[1] = v23 + 12;
            v190 = v24;
            v13 = v165;
            if ( v19 )
              operator delete(v19);
          }
          else
          {
            *((_DWORD *)src[1] + 2) = *(_DWORD *)&v183[20];
            *v18 = *(_QWORD *)&v183[12];
            src[1] = (char *)src[1] + 12;
          }
          v8 = (__int64)ptr;
          v25 = 0xAAAAAAAAAAAAAAABLL * ((v185 - (_BYTE *)ptr) >> 2);
          v26 = 0xAAAAAAAAAAAAAAABLL * (((char *)v197[1] - (char *)v197[0]) >> 2);
          if ( v25 > v26 )
          {
            std::vector<RBX::LayoutTableMajor::Size>::__append(
              (std::vector<RBX::LayoutTableMajor::Size> *)v197,
              v25 - v26);
            v8 = (__int64)ptr;
            v25 = 0xAAAAAAAAAAAAAAABLL * ((v185 - (_BYTE *)ptr) >> 2);
          }
          if ( (int)v25 > 0 )
          {
            v27 = (char *)v197[0];
            v28 = 8;
            v29 = 0;
            do
            {
              *(float *)&v27[v28 - 8] = fmaxf(*(float *)(v8 + v28 - 8), *(float *)&v27[v28 - 8]);
              *(float *)&v27[v28 - 4] = fminf(*(float *)(v8 + v28 - 4), *(float *)&v27[v28 - 4]);
              *(float *)&v27[v28] = fmaxf(*(float *)(v8 + v28), *(float *)&v27[v28]);
              ++v29;
              v28 += 12;
            }
            while ( v29 < (int)v25 );
          }
          if ( v8 )
          {
            v185 = (_BYTE *)v8;
            operator delete((void *)v8);
          }
        }
      }
      v12 += 2;
    }
    while ( v12 != v13 );
    v15 = (float *)src[0];
    v14 = (float *)src[1];
  }
  memset(v183, 0, sizeof(v183));
  *(_OWORD *)v177 = 0;
  v178 = 0;
  v30 = v204[0];
  if ( v15 != v14 )
  {
    v31 = v15 + 3;
    v32 = 0;
    v33 = 0;
    while ( 1 )
    {
      v34 = (int)fmaxf(*(v31 - 3), fminf(*(v31 - 2), *(v31 - 1)));
      __x[0] = v34;
      if ( (unsigned __int64)v33 >= v32 )
      {
        v8 = (__int64)v183;
        std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)v183, __x);
        v35 = v179;
        if ( v14 == v31 )
        {
LABEL_41:
          v36 = (int *)v177[0];
          goto LABEL_43;
        }
      }
      else
      {
        *v33 = v34;
        *(_QWORD *)&v183[8] = v33 + 1;
        v35 = v179;
        if ( v14 == v31 )
          goto LABEL_41;
      }
      v33 = *(int **)&v183[8];
      v32 = *(_QWORD *)&v183[16];
      v31 += 3;
    }
  }
  v36 = 0;
  v35 = v179;
LABEL_43:
  v177[1] = v36;
  v37 = (float *)v197[1];
  if ( v197[0] != v197[1] )
  {
    for ( i = (float *)((char *)v197[0] + 12); ; i += 3 )
    {
      v39 = (int)fmaxf(*(i - 3), fminf(*(i - 2), *(i - 1)));
      __x[0] = v39;
      if ( (unsigned __int64)v36 >= v178 )
      {
        v8 = (__int64)v177;
        std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)v177, __x);
        v35 = v179;
        if ( v37 == i )
          break;
      }
      else
      {
        *v36 = v39;
        v177[1] = v36 + 1;
        v35 = v179;
        if ( v37 == i )
          break;
      }
      v36 = (int *)v177[1];
    }
  }
  v200 = _mm_shuffle_ps(v186, v186, 229);
  v199 = _mm_shuffle_ps(v35, v35, 229);
  v40 = (const RBX::LayoutNode **)*((_QWORD *)v30 + 3);
  v41 = *((_QWORD *)v30 + 4);
  if ( v40 != (const RBX::LayoutNode **)v41 )
  {
    v176 = 0;
    v201.m128_u64[0] = v41;
    do
    {
      v8 = (__int64)*v40;
      if ( RBX::LayoutNode::layoutShouldProcess(*v40) )
      {
        v8 = (__int64)*v40;
        if ( (*(unsigned int (__fastcall **)(const RBX::LayoutNode *))(*(_QWORD *)*v40 + 40LL))(*v40) == 6 )
        {
          v182 = v40;
          v42 = *v40;
          v43 = (const RBX::LayoutNode **)*((_QWORD *)*v40 + 3);
          v44 = (const RBX::LayoutNode **)*((_QWORD *)v42 + 4);
          if ( v43 != v44 )
          {
            v172 = (int)v176;
            v45 = 0;
            while ( 1 )
            {
              v8 = (__int64)*v43;
              if ( RBX::LayoutNode::layoutShouldProcess(*v43) )
                break;
LABEL_65:
              v43 += 2;
              if ( v43 == v44 )
                goto LABEL_76;
            }
            v166 = _mm_add_ps(
                     _mm_mul_ps(
                       _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(*((_DWORD *)v177[0] + v45)), 80)),
                       v179),
                     _mm_mul_ps(
                       _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(*(_DWORD *)(*(_QWORD *)v183 + 4 * v172)), 80)),
                       v186));
            _mm_storel_ps((double *)__x, v166);
            v8 = (__int64)*v43;
            Instance = RBX::LayoutNode::getInstance(*v43);
            v47 = Instance;
            if ( Instance
              && (descriptor = Instance->descriptor,
                  v8 = 0,
                  v49 = Class_getDescriptorPtr(0),
                  *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v49 + 363) <= *((unsigned __int16 *)v49 + 364)) )
            {
              px = (volatile signed __int32 *)v47[2].children.object.px;
              v50 = v166;
              if ( px )
              {
                v53 = *((_DWORD *)px + 2);
                while ( v53 )
                {
                  v54 = v53;
                  v53 = _InterlockedCompareExchange(px + 2, v53 + 1, v53);
                  if ( v54 == v53 )
                  {
                    h = (RBX::UIAspectRatioConstraint *)v47[2].name.h.h;
                    if ( !_InterlockedSub(px + 2, 1u) )
                    {
                      v8 = (__int64)px;
                      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)px + 16LL))(
                        px,
                        *(double *)v166.m128_u64);
                      v50 = v166;
                      if ( !_InterlockedSub(px + 3, 1u) )
                      {
                        v8 = (__int64)px;
                        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)px + 24LL))(
                          px,
                          *(double *)v166.m128_u64);
                        v50 = v166;
                      }
                    }
                    if ( h )
                    {
                      v8 = (__int64)h;
                      *(RBX::Vector2 *)v50.m128_f32 = RBX::UIAspectRatioConstraint::getConstrainedSize(
                                                        h,
                                                        (const RBX::Vector2 *)__x,
                                                        parentSize[0]);
                    }
                    break;
                  }
                }
              }
            }
            else
            {
              v50 = v166;
            }
            if ( *(float *)__x != v50.m128_f32[0] )
            {
              LODWORD(v51) = _mm_shuffle_ps(v50, v50, 229).m128_u32[0];
              goto LABEL_63;
            }
            v51 = _mm_shuffle_ps(v50, v50, 229).m128_f32[0];
            if ( *(float *)&__x[1] != v51 )
            {
LABEL_63:
              *(_DWORD *)(*(_QWORD *)v183 + 4 * v172) = (int)(float)((float)(v200.m128_f32[0] * v51)
                                                                   + (float)(v186.m128_f32[0] * v50.m128_f32[0]));
              *((_DWORD *)v177[0] + v45) = (int)(float)((float)(v51 * v199.m128_f32[0])
                                                      + (float)(v50.m128_f32[0] * v179.m128_f32[0]));
            }
            ++v45;
            goto LABEL_65;
          }
LABEL_76:
          v176 = (unsigned int)(v176 + 1);
          v30 = v204[0];
          v41 = v201.m128_u64[0];
          v40 = v182;
        }
      }
      v40 += 2;
    }
    while ( v40 != (const RBX::LayoutNode **)v41 );
  }
  v59 = v193;
  v56 = _mm_shuffle_ps(v193, v193, 229);
  v57 = v199.m128_f32[0] * v56.m128_f32[0];
  v58 = v56;
  v58.m128_f32[0] = (float)(v56.m128_f32[0] * v200.m128_f32[0]) + (float)(v193.m128_f32[0] * v186.m128_f32[0]);
  v59.m128_f32[0] = v193.m128_f32[0] * v179.m128_f32[0];
  v60 = v59;
  v61 = 0.0;
  v62 = 0.0;
  if ( *(_QWORD *)v183 != *(_QWORD *)&v183[8] )
  {
    v63 = *(_QWORD *)&v183[8] - 4LL - *(_QWORD *)v183;
    v8 = ((unsigned __int8)((unsigned int)(*(_DWORD *)&v183[8] - 4 - *(_DWORD *)v183) >> 2) + 1) & 3;
    if ( (((unsigned __int8)((unsigned int)(*(_DWORD *)&v183[8] - 4 - *(_DWORD *)v183) >> 2) + 1) & 3) == 0 )
    {
      v62 = 0.0;
      v64 = *(int **)v183;
      if ( v63 < 0xC )
        goto LABEL_84;
      goto LABEL_83;
    }
    v8 = -v8;
    v62 = 0.0;
    v64 = *(int **)v183;
    do
    {
      v62 = v62 + (float)((float)*v64++ + v58.m128_f32[0]);
      ++v8;
    }
    while ( v8 );
    if ( v63 >= 0xC )
    {
      do
      {
LABEL_83:
        v62 = (float)((float)v64[3] + v58.m128_f32[0])
            + (float)((float)((float)v64[2] + v58.m128_f32[0])
                    + (float)((float)((float)v64[1] + v58.m128_f32[0])
                            + (float)((float)((float)*v64 + v58.m128_f32[0]) + v62)));
        v64 += 4;
      }
      while ( v64 != *(int **)&v183[8] );
    }
  }
LABEL_84:
  v60.m128_f32[0] = v59.m128_f32[0] + v57;
  v193 = v60;
  if ( v177[0] == v177[1] )
    goto LABEL_90;
  v65 = (char *)v177[1] - 4 - (char *)v177[0];
  if ( (((unsigned __int8)((unsigned int)(LODWORD(v177[1]) - 4 - LODWORD(v177[0])) >> 2) + 1) & 3) == 0 )
  {
    v61 = 0.0;
    v8 = (__int64)v177[0];
    v67 = v193.m128_f32[0];
    if ( v65 < 0xC )
      goto LABEL_90;
    goto LABEL_89;
  }
  v66 = -(__int64)(((unsigned __int8)((unsigned int)(LODWORD(v177[1]) - 4 - LODWORD(v177[0])) >> 2) + 1) & 3);
  v61 = 0.0;
  v8 = (__int64)v177[0];
  v67 = v193.m128_f32[0];
  do
  {
    v61 = v61 + (float)((float)*(int *)v8 + v193.m128_f32[0]);
    v8 += 4;
    ++v66;
  }
  while ( v66 );
  if ( v65 >= 0xC )
  {
    do
    {
LABEL_89:
      v61 = (float)((float)*(int *)(v8 + 12) + v67)
          + (float)((float)((float)*(int *)(v8 + 8) + v67)
                  + (float)((float)((float)*(int *)(v8 + 4) + v67) + (float)((float)((float)*(int *)v8 + v67) + v61)));
      v8 += 16;
    }
    while ( (void *)v8 != v177[1] );
  }
LABEL_90:
  if ( *(_QWORD *)v183 != *(_QWORD *)&v183[8] )
    v62 = v62 - v58.m128_f32[0];
  if ( v177[0] != v177[1] )
    v61 = v61 - v193.m128_f32[0];
  v68 = v186.m128_f32[0] * v62;
  v69 = v62 * v200.m128_f32[0];
  v70 = v179.m128_f32[0] * v61;
  v71 = v61 * v199.m128_f32[0];
  v72 = 1.0;
  v73 = 1.0;
  if ( !*(_BYTE *)(v180 + 296) )
    v73 = 0.0;
  v209 = v58;
  v74 = v68 + v70;
  v75 = v69 + v71;
  v76 = v186.m128_f32[0] * v73;
  v77 = v73 * v200.m128_f32[0];
  if ( !*(_BYTE *)(v180 + 297) )
    v72 = 0.0;
  v167 = (float)(parentSize[0]->x - v74) * (float)(v76 + (float)(v179.m128_f32[0] * v72));
  *(float *)&v176 = (float)(parentSize[0]->y - v75) * (float)(v77 + (float)(v72 * v199.m128_f32[0]));
  v78 = (int)(float)((float)(v200.m128_f32[0] * *(float *)&v176) + (float)(v186.m128_f32[0] * v167));
  *(_OWORD *)__x = 0;
  v188 = 0;
  *(_OWORD *)v202 = 0;
  v203 = 0;
  v173 = RBX::LayoutTable::resolveWeights(
           (RBX::LayoutTable *)v8,
           (const std::vector<RBX::LayoutTableMajor::Size> *)src,
           (const std::vector<int> *)v183,
           v78,
           (std::vector<float> *)__x);
  v79 = (int)(float)((float)(*(float *)&v176 * v199.m128_f32[0]) + (float)(v167 * v179.m128_f32[0]));
  v168 = RBX::LayoutTable::resolveWeights(
           (RBX::LayoutTable *)v8,
           (const std::vector<RBX::LayoutTableMajor::Size> *)v197,
           (const std::vector<int> *)v177,
           v79,
           (std::vector<float> *)v202);
  v80 = *(_QWORD *)v183;
  v81 = *(_QWORD *)&v183[8] - *(_QWORD *)v183;
  v82 = (*(_QWORD *)&v183[8] - *(_QWORD *)v183) >> 2;
  if ( (int)v82 > 0 )
  {
    v83 = *(_QWORD *)__x;
    v84 = 0;
    do
    {
      v85 = 0.0;
      if ( v173 > 0.0 )
        v85 = (float)(v78 * (int)*(float *)(v83 + 4 * v84)) / v173;
      v86 = *(_DWORD *)(v80 + 4 * v84) + (int)v85;
      if ( v86 < 0 )
        v86 = 0;
      *(_DWORD *)(v80 + 4 * v84++) = v86;
    }
    while ( v84 < (int)v82 );
  }
  v87 = v177[0];
  v88 = (unsigned __int64)((char *)v177[1] - (char *)v177[0]) >> 2;
  if ( (int)v88 > 0 )
  {
    v89 = (float *)v202[0];
    v90 = (int)v88;
    for ( j = 0; j < v90; ++j )
    {
      v92 = 0.0;
      if ( v168 > 0.0 )
        v92 = (float)(v79 * (int)v89[j]) / v168;
      v93 = v87[j] + (int)v92;
      if ( v93 < 0 )
        v93 = 0;
      v87[j] = v93;
    }
  }
  v94 = (const RBX::LayoutNode **)*((_QWORD *)v30 + 3);
  v95 = *((_QWORD *)v30 + 4);
  if ( v94 != (const RBX::LayoutNode **)v95 )
  {
    v181 = 0.0;
    v96 = 0;
    LODWORD(v180) = 0;
    v201.m128_u64[0] = v95;
    do
    {
      if ( RBX::LayoutNode::layoutShouldProcess(*v94)
        && (*(unsigned int (__fastcall **)(const RBX::LayoutNode *))(*(_QWORD *)*v94 + 40LL))(*v94) == 6 )
      {
        v97 = (RBX::LayoutNode **)*((_QWORD *)*v94 + 3);
        v98 = (RBX::LayoutNode **)*((_QWORD *)*v94 + 4);
        v176 = v96;
        if ( v97 != v98 )
        {
          v182 = (const RBX::LayoutNode **)(int)v96;
          v99 = 0;
          do
          {
            if ( RBX::LayoutNode::layoutShouldProcess(*v97) )
            {
              v100 = RBX::LayoutNode::getInstance(*v97);
              v101 = v100;
              if ( v100 )
              {
                v102 = v100->descriptor;
                v103 = Class_getDescriptorPtr(0);
                if ( *((unsigned __int16 *)v102 + 363) - (unsigned int)*((unsigned __int16 *)v103 + 363) <= *((unsigned __int16 *)v103 + 364) )
                {
                  v104 = (volatile signed __int32 *)v101[2].children.object.px;
                  if ( v104 )
                  {
                    v105 = *((_DWORD *)v104 + 2);
                    while ( v105 )
                    {
                      v106 = v105;
                      v105 = _InterlockedCompareExchange(v104 + 2, v105 + 1, v105);
                      if ( v106 == v105 )
                      {
                        v107 = v101[2].name.h.h;
                        if ( !_InterlockedSub(v104 + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v104 + 16LL))(v104);
                          if ( !_InterlockedSub(v104 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v104 + 24LL))(v104);
                        }
                        if ( v107 )
                        {
                          v108 = 0.0;
                          v109 = 1.0;
                          if ( *((_DWORD *)v107 + 34) )
                          {
                            v109 = 0.0;
                            v108 = 1.0;
                          }
                          if ( v109 == v179.m128_f32[0] && v108 == v199.m128_f32[0] )
                          {
                            v110 = (float)*((int *)v177[0] + v99) / *((float *)v107 + 35);
                            v111 = v182;
                            v181 = v181 + (float)((float)*(int *)(*(_QWORD *)v183 + 4LL * (_QWORD)v182) - v110);
                            *(_DWORD *)(*(_QWORD *)v183 + 4LL * (_QWORD)v182) = (int)v110;
                            v173 = v173 - *(float *)(*(_QWORD *)__x + 4LL * (_QWORD)v111);
                            *(_DWORD *)(*(_QWORD *)__x + 4LL * (_QWORD)v111) = 0;
                          }
                          else
                          {
                            v112 = (float)*(int *)(*(_QWORD *)v183 + 4LL * (_QWORD)v182) * *((float *)v107 + 35);
                            *(float *)&v180 = *(float *)&v180 + (float)((float)*((int *)v177[0] + v99) - v112);
                            *((_DWORD *)v177[0] + v99) = (int)v112;
                            v168 = v168 - *((float *)v202[0] + v99);
                            *((_DWORD *)v202[0] + v99) = 0;
                          }
                        }
                        break;
                      }
                    }
                  }
                }
              }
              ++v99;
            }
            v97 += 2;
          }
          while ( v97 != v98 );
        }
        v96 = (unsigned int)(v176 + 1);
        v95 = v201.m128_u64[0];
      }
      v94 += 2;
    }
    while ( v94 != (const RBX::LayoutNode **)v95 );
    v80 = *(_QWORD *)v183;
    v81 = *(_QWORD *)&v183[8] - *(_QWORD *)v183;
    v113 = v181;
    if ( (int)((*(_QWORD *)&v183[8] - *(_QWORD *)v183) >> 2) <= 0 )
      goto LABEL_148;
    goto LABEL_142;
  }
  LODWORD(v180) = 0;
  v113 = 0.0;
  if ( (int)v82 > 0 )
  {
LABEL_142:
    v114 = (int)v113;
    v115 = *(_QWORD *)__x;
    v116 = v81 >> 2;
    v117 = 0;
    do
    {
      v118 = 0.0;
      if ( v173 > 0.0 )
        v118 = (float)(v114 * (int)*(float *)(v115 + 4 * v117)) / v173;
      v119 = *(_DWORD *)(v80 + 4 * v117) + (int)v118;
      if ( v119 < 0 )
        v119 = 0;
      *(_DWORD *)(v80 + 4 * v117++) = v119;
    }
    while ( v117 < (int)v116 );
  }
LABEL_148:
  v120 = v177[0];
  v121 = (unsigned __int64)((char *)v177[1] - (char *)v177[0]) >> 2;
  if ( (int)v121 > 0 )
  {
    v122 = (int)*(float *)&v180;
    v123 = (float *)v202[0];
    v124 = 0;
    do
    {
      v125 = 0.0;
      if ( v168 > 0.0 )
        v125 = (float)(v122 * (int)v123[v124]) / v168;
      v126 = v120[v124] + (int)v125;
      if ( v126 < 0 )
        v126 = 0;
      v120[v124++] = v126;
    }
    while ( v124 < (int)v121 );
  }
  v194[0] = 0;
  v195 = 0;
  *(_OWORD *)v191 = 0;
  v192 = 0;
  v194[1] = 0;
  LODWORD(k) = 0;
  std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)v194, (int *)&k);
  v127 = (int)v209.m128_f32[0];
  v128 = *(_DWORD **)v183;
  v129 = *(_DWORD **)&v183[8];
  if ( *(_QWORD *)v183 == *(_QWORD *)&v183[8] )
  {
    v134 = *(_DWORD **)&v183[8];
    v130 = 0;
  }
  else
  {
    v130 = 0;
    do
    {
      v131 = v127 + *v128;
      v132 = (char *)v194[1];
      v133 = v131 + *((_DWORD *)v194[1] - 1);
      LODWORD(k) = v133;
      if ( v194[1] >= v195 )
      {
        std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)v194, (int *)&k);
      }
      else
      {
        *(_DWORD *)v194[1] = v133;
        v194[1] = v132 + 4;
      }
      v130 += v131;
      ++v128;
    }
    while ( v129 != v128 );
    v134 = *(_DWORD **)v183;
    v129 = *(_DWORD **)&v183[8];
  }
  v194[1] = (char *)v194[1] - 4;
  if ( v134 == v129 )
    v127 = 0;
  v135 = (char *)v191[0];
  v191[1] = v191[0];
  LODWORD(k) = 0;
  if ( v192 <= v191[0] )
  {
    std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)v191, (int *)&k);
  }
  else
  {
    *(_DWORD *)v191[0] = 0;
    v191[1] = v135 + 4;
  }
  v136 = (int)v193.m128_f32[0];
  v137 = v177[0];
  v138 = v177[1];
  if ( v177[0] == v177[1] )
  {
    v143 = v177[0];
    v139 = 0;
  }
  else
  {
    v169 = v127;
    v139 = 0;
    do
    {
      v140 = v136 + *v137;
      v141 = (char *)v191[1];
      v142 = v140 + *((_DWORD *)v191[1] - 1);
      LODWORD(k) = v142;
      if ( v191[1] >= v192 )
      {
        std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)v191, (int *)&k);
      }
      else
      {
        *(_DWORD *)v191[1] = v142;
        v191[1] = v141 + 4;
      }
      v139 += v140;
      ++v137;
    }
    while ( v138 != v137 );
    v143 = v177[0];
    v137 = v177[1];
    v127 = v169;
  }
  v144 = v130 - v127;
  v191[1] = (char *)v191[1] - 4;
  if ( v143 == v137 )
    v136 = 0;
  v201 = _mm_mul_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v139 - v136), 80)), v179);
  v145 = _mm_add_ps(_mm_mul_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v144), 80)), v186), v201);
  v146 = v204[0];
  RBX::LayoutNode::setContentSize(v204[0], v145);
  *(_OWORD *)parentSize = (unsigned __int64)*parentSize[0];
  if ( *((_QWORD *)v146 + 25) )
  {
    v147 = *((_QWORD *)v146 + 24);
    v148 = *((_QWORD *)v146 + 28);
    v149 = *(_QWORD **)(v148 + 8 * v147);
    do
    {
      *(_QWORD *)(v148 + 8 * v147) = *v149;
      operator delete(v149);
      --*((_QWORD *)v146 + 25);
      v149 = *(_QWORD **)(v148 + 8 * v147);
    }
    while ( v149 );
    v150 = *((_QWORD *)v146 + 24);
    if ( v150 )
      memset(*((void **)v146 + 28), 0, 8 * v150);
  }
  v151 = (RBX::LayoutNode **)*((_QWORD *)v146 + 3);
  v152 = *((_QWORD *)v146 + 4);
  if ( v151 != (RBX::LayoutNode **)v152 )
  {
    v153 = _mm_sub_ps(_mm_mul_ps(*(__m128 *)parentSize, v208), _mm_mul_ps(v145, v208));
    *(__m128 *)parentSize = v153;
    v154 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::LayoutNode *const,G3D::Vector2> >,RBX::LayoutNode *,G3D::Vector2,boost::hash<RBX::LayoutNode *>,std::equal_to<RBX::LayoutNode *> > > *)((char *)v146 + 184);
    *(__m128 *)v204 = _mm_shuffle_ps(v201, v201, 229);
    v155 = 0;
    v193.m128_u64[0] = v152;
    do
    {
      if ( RBX::LayoutNode::layoutShouldProcess(*v151)
        && (*(unsigned int (__fastcall **)(RBX::LayoutNode *))(*(_QWORD *)*v151 + 40LL))(*v151) == 6 )
      {
        v176 = v155;
        RBX::LayoutNode::setRelativePosition(
          *v151,
          _mm_add_ps(
            _mm_mul_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(*((_DWORD *)v194[0] + v155)), 80)), v186),
            *(__m128 *)parentSize));
        RBX::LayoutNode::setRelativeAnchorPoint(*v151, (__m128)0LL);
        RBX::LayoutNode::setRelativeRotation(*v151, 0.0, v153.m128_f32[0]);
        RBX::LayoutNode::setVisible(*v151, 1);
        LODWORD(v182) = v155;
        v170 = (float)*(int *)(*(_QWORD *)v183 + 4 * v176);
        k = *v151;
        v156 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::LayoutNode * const,G3D::Vector2>>,RBX::LayoutNode *,G3D::Vector2,boost::hash<RBX::LayoutNode *>,std::equal_to<RBX::LayoutNode *>>>::operator[](
                 v154,
                 &k);
        v153.m128_f32[0] = (float)(v170 * v200.m128_f32[0]) + *(float *)v204;
        v156->second.x = (float)(v186.m128_f32[0] * v170) + v201.m128_f32[0];
        LODWORD(v156->second.y) = v153.m128_i32[0];
        v157 = (RBX::LayoutNode **)*((_QWORD *)*v151 + 3);
        v158 = (RBX::LayoutNode **)*((_QWORD *)*v151 + 4);
        if ( v157 != v158 )
        {
          v159 = 0;
          do
          {
            if ( RBX::LayoutNode::layoutShouldProcess(*v157) )
            {
              RBX::LayoutNode::setRelativePosition(
                *v157,
                _mm_mul_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(*((_DWORD *)v191[0] + v159)), 80)), v179));
              RBX::LayoutNode::setRelativeAnchorPoint(*v157, (__m128)0LL);
              RBX::LayoutNode::setRelativeRotation(*v157, 0.0, v153.m128_f32[0]);
              RBX::LayoutNode::setVisible(*v157, 1);
              v171 = (float)*(int *)(*(_QWORD *)v183 + 4 * v176);
              v174 = (float)*((int *)v177[0] + v159);
              k = *v157;
              v160 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::LayoutNode * const,G3D::Vector2>>,RBX::LayoutNode *,G3D::Vector2,boost::hash<RBX::LayoutNode *>,std::equal_to<RBX::LayoutNode *>>>::operator[](
                       v154,
                       &k);
              v153.m128_f32[0] = (float)(v179.m128_f32[0] * v174) + (float)(v186.m128_f32[0] * v171);
              v161 = (float)(v174 * v199.m128_f32[0]) + (float)(v171 * v200.m128_f32[0]);
              LODWORD(v160->second.x) = v153.m128_i32[0];
              v160->second.y = v161;
              ++v159;
            }
            v157 += 2;
          }
          while ( v158 != v157 );
        }
        v155 = (_DWORD)v182 + 1;
        v152 = v193.m128_u64[0];
      }
      v151 += 2;
    }
    while ( v151 != (RBX::LayoutNode **)v152 );
  }
  if ( v191[0] )
  {
    v191[1] = v191[0];
    operator delete(v191[0]);
  }
  if ( v194[0] )
  {
    v194[1] = v194[0];
    operator delete(v194[0]);
  }
  if ( v202[0] )
  {
    v202[1] = v202[0];
    operator delete(v202[0]);
  }
  if ( *(_QWORD *)__x )
  {
    *(_QWORD *)&__x[2] = *(_QWORD *)__x;
    operator delete(*(void **)__x);
  }
  if ( v177[0] )
  {
    v177[1] = v177[0];
    operator delete(v177[0]);
  }
  if ( *(_QWORD *)v183 )
  {
    *(_QWORD *)&v183[8] = *(_QWORD *)v183;
    operator delete(*(void **)v183);
  }
  if ( v197[0] )
  {
    v197[1] = v197[0];
    operator delete(v197[0]);
  }
  v162 = src[0];
  if ( src[0] )
  {
    *v205 = src[0];
    operator delete(v162);
  }
}


// Address: 0x1f1ccc0 | Name: _ZN3RBX11LayoutTable12resolveSizesERKNSt3__16vectorINS_16LayoutTableMajor4SizeENS1_9allocatorIS4_EEEEiRNS2_IiNS5_IiEEEE
int __fastcall RBX::LayoutTable::resolveSizes(
        RBX::LayoutTable *this,
        const std::vector<RBX::LayoutTableMajor::Size> *sizes,
        int padding,
        std::vector<int> *out)
{
  int *v6; // rax
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // r13
  int v10; // ebp
  int v11; // r12d
  __int64 v12; // rax
  int __x; // [rsp+Ch] [rbp-3Ch] BYREF
  const std::vector<RBX::LayoutTableMajor::Size> *v15; // [rsp+10h] [rbp-38h]

  v6 = *(int **)out;
  *((_QWORD *)out + 1) = *(_QWORD *)out;
  v7 = *(_QWORD *)sizes;
  v8 = *((_QWORD *)sizes + 1);
  if ( *(_QWORD *)sizes == v8 )
  {
    v12 = *(_QWORD *)sizes;
    v10 = 0;
  }
  else
  {
    v15 = sizes;
    v9 = v7 + 12;
    v10 = 0;
    while ( 1 )
    {
      v11 = (int)fmaxf(*(float *)(v9 - 12), fminf(*(float *)(v9 - 8), *(float *)(v9 - 4)));
      __x = v11;
      if ( (unsigned __int64)v6 >= *((_QWORD *)out + 2) )
      {
        std::vector<int>::__push_back_slow_path<int>(out, &__x);
      }
      else
      {
        *v6 = v11;
        *((_QWORD *)out + 1) = v6 + 1;
      }
      v10 += v11 + padding;
      if ( v8 == v9 )
        break;
      v6 = (int *)*((_QWORD *)out + 1);
      v9 += 12;
    }
    v12 = *(_QWORD *)v15;
    v7 = *((_QWORD *)v15 + 1);
  }
  if ( v12 == v7 )
    padding = 0;
  return v10 - padding;
}


// Address: 0x1f1cd90 | Name: _ZN3RBX11LayoutTable14resolveWeightsERKNSt3__16vectorINS_16LayoutTableMajor4SizeENS1_9allocatorIS4_EEEERKNS2_IiNS5_IiEEEEiRNS2_IfNS5_IfEEEE
float __fastcall RBX::LayoutTable::resolveWeights(
        RBX::LayoutTable *this,
        const std::vector<RBX::LayoutTableMajor::Size> *sizes,
        const std::vector<int> *resolved,
        int leftover,
        std::vector<float> *out)
{
  __int64 v6; // rax
  __int64 v10; // r13
  __int64 v11; // r12
  float result; // xmm0_4
  float v13; // xmm3_4
  float v14; // xmm1_4
  float *v15; // rax
  std::vector<float> *v16; // rdi
  float *p_x; // rsi
  float v18; // [rsp+Ch] [rbp-3Ch]
  float __x; // [rsp+10h] [rbp-38h] BYREF
  float v20; // [rsp+14h] [rbp-34h] BYREF

  v6 = *(_QWORD *)sizes;
  if ( (int)(-1431655765 * ((*((_QWORD *)sizes + 1) - *(_QWORD *)sizes) >> 2)) > 0 )
  {
    v18 = (float)leftover;
    v10 = 0;
    v11 = 1;
    result = 0.0;
    while ( 1 )
    {
      v13 = (float)*(int *)(*(_QWORD *)resolved + 4 * v10);
      if ( leftover < 0 )
      {
        v14 = (float)(int)fmaxf(v13 - *(float *)(v6 + 4 * v11 - 4), 0.0);
        __x = v14;
        v15 = (float *)*((_QWORD *)out + 1);
        if ( (unsigned __int64)v15 >= *((_QWORD *)out + 2) )
        {
          v16 = out;
          p_x = &__x;
          goto LABEL_9;
        }
      }
      else
      {
        v14 = (float)(int)fmaxf(fminf(*(float *)(v6 + 4 * v11) - v13, v18), 0.0);
        v20 = v14;
        v15 = (float *)*((_QWORD *)out + 1);
        if ( (unsigned __int64)v15 >= *((_QWORD *)out + 2) )
        {
          v16 = out;
          p_x = &v20;
LABEL_9:
          std::vector<float>::__push_back_slow_path<float>(v16, p_x);
          goto LABEL_10;
        }
      }
      *v15 = v14;
      *((_QWORD *)out + 1) = v15 + 1;
LABEL_10:
      result = result + v14;
      ++v10;
      v6 = *(_QWORD *)sizes;
      v11 += 3;
      if ( v10 >= (int)(-1431655765 * ((*((_QWORD *)sizes + 1) - *(_QWORD *)sizes) >> 2)) )
        return result;
    }
  }
  return 0.0;
}


// Address: 0x1f1cf30 | Name: _ZN3RBX11LayoutTable16resolvePositionsERKNSt3__16vectorIiNS1_9allocatorIiEEEEiRS5_
int __fastcall RBX::LayoutTable::resolvePositions(
        RBX::LayoutTable *this,
        const std::vector<int> *resolvedSizes,
        int padding,
        std::vector<int> *out)
{
  const std::vector<int> *v6; // r12
  _DWORD *v7; // rax
  _DWORD *v8; // r13
  _DWORD *v9; // r14
  int v10; // ebp
  int v11; // r12d
  int *v12; // rax
  int v13; // ecx
  int v15; // [rsp+8h] [rbp-40h] BYREF
  int __x; // [rsp+Ch] [rbp-3Ch] BYREF
  const std::vector<int> *v17; // [rsp+10h] [rbp-38h]

  v6 = resolvedSizes;
  v7 = *(_DWORD **)out;
  *((_QWORD *)out + 1) = *(_QWORD *)out;
  __x = 0;
  if ( *((_QWORD *)out + 2) <= (unsigned __int64)v7 )
  {
    std::vector<int>::__push_back_slow_path<int>(out, &__x);
  }
  else
  {
    *v7 = 0;
    *((_QWORD *)out + 1) = v7 + 1;
  }
  v8 = *(_DWORD **)resolvedSizes;
  v9 = (_DWORD *)*((_QWORD *)resolvedSizes + 1);
  if ( *(_DWORD **)resolvedSizes == v9 )
  {
    v10 = 0;
  }
  else
  {
    v17 = resolvedSizes;
    v10 = 0;
    do
    {
      v11 = padding + *v8;
      v12 = (int *)*((_QWORD *)out + 1);
      v13 = v11 + *(v12 - 1);
      v15 = v13;
      if ( (unsigned __int64)v12 >= *((_QWORD *)out + 2) )
      {
        std::vector<int>::__push_back_slow_path<int>(out, &v15);
      }
      else
      {
        *v12 = v13;
        *((_QWORD *)out + 1) = v12 + 1;
      }
      v10 += v11;
      ++v8;
    }
    while ( v9 != v8 );
    v6 = v17;
    v8 = *(_DWORD **)v17;
  }
  *((_QWORD *)out + 1) -= 4LL;
  if ( v8 == *((_DWORD **)v6 + 1) )
    padding = 0;
  return v10 - padding;
}


// Address: 0x1f1d8d0 | Name: _GLOBAL__sub_I_LayoutTable.cpp
void __cdecl GLOBAL__sub_I_LayoutTable_cpp()
{
  qword_2AB74C8 = (__int64)boost::system::generic_category();
  qword_2AB74D0 = (__int64)boost::system::generic_category();
  qword_2AB74D8 = (__int64)boost::system::system_category();
}


