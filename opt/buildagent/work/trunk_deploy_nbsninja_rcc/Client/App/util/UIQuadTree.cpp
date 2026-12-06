// Address: 0x1796850 | Name: _ZN3RBX10UIQuadTreeC2ERN3G3D6Rect2DEh
void __fastcall RBX::UIQuadTree::UIQuadTree(RBX::UIQuadTree *this, RBX::Rect2D *newBounds, uint8_t newMaxDepth)
{
  uint8_t v3; // r12
  RBX::UIQuadTree *v4; // r15
  std::vector<RBX::UIQuadTree::Node> *v5; // r13
  __m128d v6; // xmm0
  __m128 v7; // xmm1
  int v8; // ebp
  uint8_t v9; // bl
  __m128d v10; // xmm0
  __m128 v11; // xmm1
  std::vector<RBX::UIQuadTree::Node>::size_type v12; // rsi
  int v13; // r13d
  int v14; // ebx
  int v15; // r14d
  int v16; // r15d
  int v17; // ebp
  int v18; // ebx
  int v19; // ebp
  int v20; // r13d
  __m128 v21; // [rsp+0h] [rbp-58h]
  __m128d v22; // [rsp+0h] [rbp-58h]
  __m128 v23; // [rsp+10h] [rbp-48h]

  v3 = newMaxDepth;
  v4 = this;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_BYTE *)this + 48) = 0;
  *(_OWORD *)((char *)this + 56) = 0x10u;
  *((_DWORD *)this + 18) = 1065353216;
  v5 = (RBX::UIQuadTree *)((char *)this + 96);
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_QWORD *)this + 14) = 0;
  *(RBX::Rect2D *)((char *)this + 120) = *newBounds;
  *((_BYTE *)this + 136) = newMaxDepth;
  if ( newMaxDepth )
  {
    v23 = (__m128)*((unsigned int *)this + 31);
    v21 = (__m128)*((unsigned int *)this + 33);
    v6 = (__m128d)0x3FF0000000000000uLL;
    v6.m128d_f64[0] = ldexp(1.0, newMaxDepth);
    v22 = _mm_cvtps_pd(
            _mm_sub_ps(
              _mm_unpacklo_ps(v21, (__m128)*((unsigned int *)this + 32)),
              _mm_unpacklo_ps(v23, (__m128)*((unsigned int *)this + 30))));
    v7 = (__m128)_mm_div_pd(v22, _mm_unpacklo_pd(v6, v6));
    if ( (double)dword_285F250 <= *(double *)_mm_movehl_ps(v7, v7).m128_u64 * *(double *)v7.m128_u64 )
    {
      *((_BYTE *)this + 137) = v3;
    }
    else
    {
      v8 = (unsigned __int8)(v3 - 1);
      do
      {
        v9 = v3;
        v10 = (__m128d)0x3FF0000000000000uLL;
        v10.m128d_f64[0] = ldexp(1.0, v8);
        --v3;
        if ( v9 == 1 )
          break;
        v11 = (__m128)_mm_div_pd(v22, _mm_unpacklo_pd(v10, v10));
        --v8;
      }
      while ( (double)dword_285F250 > *(double *)_mm_movehl_ps(v11, v11).m128_u64 * *(double *)v11.m128_u64 );
      *((_BYTE *)this + 137) = v3;
      if ( !v3 )
        goto LABEL_9;
    }
    v13 = v3 & 3;
    if ( (unsigned int)v3 - 1 >= 3 )
    {
      v14 = 0;
      v15 = 1;
      do
      {
        v16 = v15;
        v17 = v14 + (int)pow(4.0, (double)v15);
        v18 = v17 + (int)pow(4.0, (double)(v15 + 1));
        v19 = v18 + (int)pow(4.0, (double)(v15 + 2));
        v14 = v19 + (int)pow(4.0, (double)(v15 + 3));
        v15 += 4;
      }
      while ( v13 - v3 + v16 != -3 );
      v4 = this;
      if ( (v3 & 3) == 0 )
        goto LABEL_19;
    }
    else
    {
      v14 = 0;
      v15 = 1;
      if ( (v3 & 3) == 0 )
      {
LABEL_19:
        v12 = v14;
        v5 = (RBX::UIQuadTree *)((char *)this + 96);
        goto LABEL_20;
      }
    }
    v20 = -v13;
    do
    {
      v14 += (int)pow(4.0, (double)v15++);
      ++v20;
    }
    while ( v20 );
    goto LABEL_19;
  }
  *((_BYTE *)this + 137) = 0;
LABEL_9:
  v3 = 0;
  v12 = 0;
LABEL_20:
  std::vector<RBX::UIQuadTree::Node>::reserve(v5, v12);
  RBX::UIQuadTree::subdivideNodes(v4, v3);
}


// Address: 0x1796c20 | Name: _ZN3RBX10UIQuadTree17getDepthForBoundsEv
uint8_t __fastcall RBX::UIQuadTree::getDepthForBounds(RBX::UIQuadTree *this)
{
  int v1; // ebx
  __m128d v2; // xmm0
  __m128d v3; // xmm3
  __m128 v4; // xmm1
  int v5; // ebp
  char v6; // r14
  __m128d v7; // xmm0
  __m128 v8; // xmm1
  __m128 v10; // [rsp+0h] [rbp-38h]
  __m128 v11; // [rsp+10h] [rbp-28h]

  v1 = *((unsigned __int8 *)this + 136);
  if ( *((_BYTE *)this + 136) )
  {
    v11 = (__m128)*((unsigned int *)this + 31);
    v10 = (__m128)*((unsigned int *)this + 33);
    v2 = (__m128d)0x3FF0000000000000uLL;
    v2.m128d_f64[0] = ldexp(1.0, v1);
    v3 = _mm_cvtps_pd(
           _mm_sub_ps(
             _mm_unpacklo_ps(v10, (__m128)*((unsigned int *)this + 32)),
             _mm_unpacklo_ps(v11, (__m128)*((unsigned int *)this + 30))));
    v4 = (__m128)_mm_div_pd(v3, _mm_unpacklo_pd(v2, v2));
    if ( (double)dword_285F250 > *(double *)_mm_movehl_ps(v4, v4).m128_u64 * *(double *)v4.m128_u64 )
    {
      v5 = (unsigned __int8)(v1 - 1);
      do
      {
        v6 = v1;
        v7 = (__m128d)0x3FF0000000000000uLL;
        v7.m128d_f64[0] = ldexp(1.0, v5);
        LOBYTE(v1) = v1 - 1;
        if ( v6 == 1 )
          break;
        v8 = (__m128)_mm_div_pd(v3, _mm_unpacklo_pd(v7, v7));
        --v5;
      }
      while ( (double)dword_285F250 > *(double *)_mm_movehl_ps(v8, v8).m128_u64 * *(double *)v8.m128_u64 );
    }
  }
  else
  {
    LOBYTE(v1) = 0;
  }
  return v1;
}


// Address: 0x1796d20 | Name: _ZN3RBX10UIQuadTree14subdivideNodesEh
void __fastcall RBX::UIQuadTree::subdivideNodes(RBX::UIQuadTree *this, uint8_t depth)
{
  unsigned __int64 v3; // r13
  __int64 i; // r14
  __int64 v5; // r12
  __int64 v6; // rbp
  volatile signed __int32 *v7; // rbx
  void *v8; // rdi
  float v9; // xmm0_4
  __m128 v10; // xmm1
  __m128 v11; // xmm3
  __m128 v12; // xmm5
  __m128 v13; // xmm4
  __m128 v14; // xmm2
  __m128 v15; // xmm3
  __m128 v16; // xmm2
  __m128 v17; // xmm3
  __int128 v18; // xmm1
  char *v19; // r13
  char *v20; // rbp
  volatile signed __int32 *v21; // rbx
  void *v22; // rdi
  __m128 v23; // xmm1
  __m128 v24; // xmm0
  unsigned __int64 v25; // rax
  __int128 v26; // xmm1
  char *v27; // r13
  char *v28; // rbp
  volatile signed __int32 *v29; // rbx
  void *v30; // rdi
  __m128 v31; // xmm1
  __m128 v32; // xmm0
  unsigned __int64 v33; // rax
  __int128 v34; // xmm1
  char *v35; // r13
  char *v36; // rbp
  volatile signed __int32 *v37; // rbx
  void *v38; // rdi
  unsigned __int64 v39; // rax
  __int128 v40; // xmm1
  char *v41; // r14
  char *v42; // rbp
  volatile signed __int32 *v43; // rbx
  void *v44; // rdi
  uint8_t v45; // bl
  uint8_t v46; // [rsp+Fh] [rbp-F9h] BYREF
  __int128 v47; // [rsp+10h] [rbp-F8h] BYREF
  __m128 v48; // [rsp+20h] [rbp-E8h]
  void *ptr[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v50; // [rsp+40h] [rbp-C8h]
  float v51; // [rsp+4Ch] [rbp-BCh]
  __m128 v52; // [rsp+50h] [rbp-B8h]
  __m128 v53; // [rsp+60h] [rbp-A8h]
  __m128 v54; // [rsp+70h] [rbp-98h]
  __m128 v55; // [rsp+80h] [rbp-88h]
  __m128 v56; // [rsp+90h] [rbp-78h]
  __m128 v57; // [rsp+A0h] [rbp-68h]
  __m128 v58; // [rsp+B0h] [rbp-58h]
  __m128 v59; // [rsp+C0h] [rbp-48h]

  v46 = depth;
  v3 = *((_QWORD *)this + 12);
  for ( i = *((_QWORD *)this + 13); i != v3; i -= 56 )
  {
    v5 = *(_QWORD *)(i - 24);
    if ( v5 )
    {
      v6 = *(_QWORD *)(i - 16);
      if ( v6 == v5 )
      {
        v8 = *(void **)(i - 24);
      }
      else
      {
        do
        {
          v7 = *(volatile signed __int32 **)(v6 - 16);
          if ( v7 )
          {
            if ( !_InterlockedSub(v7 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
              if ( !_InterlockedSub(v7 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
            }
          }
          v6 -= 24;
        }
        while ( v5 != v6 );
        v8 = *(void **)(i - 24);
      }
      *(_QWORD *)(i - 16) = v5;
      operator delete(v8);
    }
  }
  *((_QWORD *)this + 13) = v3;
  v9 = *((float *)this + 30);
  v10 = (__m128)*((unsigned int *)this + 31);
  v11 = (__m128)*((unsigned int *)this + 33);
  v12 = (__m128)LODWORD(v9);
  v54 = (__m128)*((unsigned int *)this + 32);
  v12.m128_f32[0] = (float)(v9 + v54.m128_f32[0]) * 0.5;
  v13 = v10;
  v53 = v11;
  v13.m128_f32[0] = (float)(v10.m128_f32[0] + v11.m128_f32[0]) * 0.5;
  v14 = v12;
  v14.m128_f32[0] = fminf(v12.m128_f32[0], v9);
  v15 = v13;
  v15.m128_f32[0] = fminf(v13.m128_f32[0], v10.m128_f32[0]);
  v57 = v14;
  v59 = v15;
  v16 = _mm_unpacklo_ps(v14, v15);
  v52.m128_f32[0] = v12.m128_f32[0];
  v17 = v12;
  v17.m128_f32[0] = fmaxf(v12.m128_f32[0], v9);
  v51 = v13.m128_f32[0];
  v13.m128_f32[0] = fmaxf(v13.m128_f32[0], v10.m128_f32[0]);
  v56 = v17;
  v58 = v13;
  v47 = -1;
  v48 = _mm_movelh_ps(v16, _mm_unpacklo_ps(v17, v13));
  *(_OWORD *)ptr = 0;
  v50 = 0;
  if ( v3 >= *((_QWORD *)this + 14) )
  {
    std::vector<RBX::UIQuadTree::Node>::__push_back_slow_path<RBX::UIQuadTree::Node>(
      (RBX::UIQuadTree *)((char *)this + 96),
      (RBX::UIQuadTree::Node *)&v47);
    v19 = (char *)ptr[0];
    if ( ptr[0] )
    {
      v20 = (char *)ptr[1];
      if ( ptr[1] == ptr[0] )
      {
        v22 = ptr[0];
      }
      else
      {
        do
        {
          v21 = (volatile signed __int32 *)*((_QWORD *)v20 - 2);
          if ( v21 )
          {
            if ( !_InterlockedSub(v21 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
              if ( !_InterlockedSub(v21 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
            }
          }
          v20 -= 24;
        }
        while ( v19 != v20 );
        v22 = ptr[0];
      }
      ptr[1] = v19;
      operator delete(v22);
    }
  }
  else
  {
    v18 = v47;
    *(__m128 *)(v3 + 16) = v48;
    *(_OWORD *)v3 = v18;
    *(_OWORD *)(v3 + 32) = 0;
    *(_QWORD *)(v3 + 48) = 0;
    *(_OWORD *)(v3 + 32) = *(_OWORD *)ptr;
    *(_QWORD *)(v3 + 48) = v50;
    *(_OWORD *)ptr = 0;
    v50 = 0;
    *((_QWORD *)this + 13) += 56LL;
  }
  v23 = v54;
  v24 = v54;
  v24.m128_f32[0] = fminf(v54.m128_f32[0], v52.m128_f32[0]);
  v55 = v24;
  v23.m128_f32[0] = fmaxf(v54.m128_f32[0], v52.m128_f32[0]);
  v54 = v23;
  v47 = -1;
  v48 = _mm_movelh_ps(_mm_unpacklo_ps(v24, v59), _mm_unpacklo_ps(v23, v58));
  *(_OWORD *)ptr = 0;
  v50 = 0;
  v25 = *((_QWORD *)this + 13);
  if ( v25 >= *((_QWORD *)this + 14) )
  {
    std::vector<RBX::UIQuadTree::Node>::__push_back_slow_path<RBX::UIQuadTree::Node>(
      (RBX::UIQuadTree *)((char *)this + 96),
      (RBX::UIQuadTree::Node *)&v47);
    v27 = (char *)ptr[0];
    if ( ptr[0] )
    {
      v28 = (char *)ptr[1];
      if ( ptr[1] == ptr[0] )
      {
        v30 = ptr[0];
      }
      else
      {
        do
        {
          v29 = (volatile signed __int32 *)*((_QWORD *)v28 - 2);
          if ( v29 )
          {
            if ( !_InterlockedSub(v29 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
              if ( !_InterlockedSub(v29 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
            }
          }
          v28 -= 24;
        }
        while ( v27 != v28 );
        v30 = ptr[0];
      }
      ptr[1] = v27;
      operator delete(v30);
    }
  }
  else
  {
    v26 = v47;
    *(__m128 *)(v25 + 16) = v48;
    *(_OWORD *)v25 = v26;
    *(_OWORD *)(v25 + 32) = 0;
    *(_QWORD *)(v25 + 48) = 0;
    *(__m128i *)(v25 + 32) = _mm_load_si128((const __m128i *)ptr);
    *(_QWORD *)(v25 + 48) = v50;
    *(_OWORD *)ptr = 0;
    v50 = 0;
    *((_QWORD *)this + 13) += 56LL;
  }
  v31 = v53;
  v32 = v53;
  v32.m128_f32[0] = fminf(v53.m128_f32[0], v51);
  v52 = v32;
  v31.m128_f32[0] = fmaxf(v53.m128_f32[0], v51);
  v53 = v31;
  v47 = -1;
  v48 = _mm_shuffle_ps(_mm_shuffle_ps(v32, v57, 0), _mm_shuffle_ps(v31, v56, 0), 34);
  *(_OWORD *)ptr = 0;
  v50 = 0;
  v33 = *((_QWORD *)this + 13);
  if ( v33 >= *((_QWORD *)this + 14) )
  {
    std::vector<RBX::UIQuadTree::Node>::__push_back_slow_path<RBX::UIQuadTree::Node>(
      (RBX::UIQuadTree *)((char *)this + 96),
      (RBX::UIQuadTree::Node *)&v47);
    v35 = (char *)ptr[0];
    if ( ptr[0] )
    {
      v36 = (char *)ptr[1];
      if ( ptr[1] == ptr[0] )
      {
        v38 = ptr[0];
      }
      else
      {
        do
        {
          v37 = (volatile signed __int32 *)*((_QWORD *)v36 - 2);
          if ( v37 )
          {
            if ( !_InterlockedSub(v37 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
              if ( !_InterlockedSub(v37 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
            }
          }
          v36 -= 24;
        }
        while ( v35 != v36 );
        v38 = ptr[0];
      }
      ptr[1] = v35;
      operator delete(v38);
    }
  }
  else
  {
    v34 = v47;
    *(__m128 *)(v33 + 16) = v48;
    *(_OWORD *)v33 = v34;
    *(_OWORD *)(v33 + 32) = 0;
    *(_QWORD *)(v33 + 48) = 0;
    *(__m128i *)(v33 + 32) = _mm_load_si128((const __m128i *)ptr);
    *(_QWORD *)(v33 + 48) = v50;
    *(_OWORD *)ptr = 0;
    v50 = 0;
    *((_QWORD *)this + 13) += 56LL;
  }
  v47 = -1;
  v48 = _mm_shuffle_ps(_mm_shuffle_ps(v52, v55, 0), _mm_shuffle_ps(v53, v54, 0), 34);
  *(_OWORD *)ptr = 0;
  v50 = 0;
  v39 = *((_QWORD *)this + 13);
  if ( v39 >= *((_QWORD *)this + 14) )
  {
    std::vector<RBX::UIQuadTree::Node>::__push_back_slow_path<RBX::UIQuadTree::Node>(
      (RBX::UIQuadTree *)((char *)this + 96),
      (RBX::UIQuadTree::Node *)&v47);
    v41 = (char *)ptr[0];
    if ( ptr[0] )
    {
      v42 = (char *)ptr[1];
      if ( ptr[1] == ptr[0] )
      {
        v44 = ptr[0];
      }
      else
      {
        do
        {
          v43 = (volatile signed __int32 *)*((_QWORD *)v42 - 2);
          if ( v43 )
          {
            if ( !_InterlockedSub(v43 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
              if ( !_InterlockedSub(v43 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
            }
          }
          v42 -= 24;
        }
        while ( v41 != v42 );
        v44 = ptr[0];
      }
      ptr[1] = v41;
      operator delete(v44);
    }
  }
  else
  {
    v40 = v47;
    *(__m128 *)(v39 + 16) = v48;
    *(_OWORD *)v39 = v40;
    *(_OWORD *)(v39 + 32) = 0;
    *(_QWORD *)(v39 + 48) = 0;
    *(_OWORD *)(v39 + 32) = *(_OWORD *)ptr;
    *(_QWORD *)(v39 + 48) = v50;
    *(_OWORD *)ptr = 0;
    v50 = 0;
    *((_QWORD *)this + 13) += 56LL;
  }
  if ( v46 )
  {
    v45 = --v46;
    RBX::UIQuadTree::subdivide(this, 0, &v46);
    v46 = v45;
    RBX::UIQuadTree::subdivide(this, 1, &v46);
    v46 = v45;
    RBX::UIQuadTree::subdivide(this, 2, &v46);
    v46 = v45;
    RBX::UIQuadTree::subdivide(this, 3, &v46);
  }
}


// Address: 0x17974f0 | Name: _ZN3RBX10UIQuadTree9subdivideEiRh
void __fastcall RBX::UIQuadTree::subdivide(RBX::UIQuadTree *this, const int nodeIndex, uint8_t *depth)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  __int128 v7; // xmm0
  __m128 v8; // xmm5
  __m128 v9; // xmm4
  __m128 v10; // xmm2
  __m128 v11; // xmm3
  __m128 v12; // xmm2
  __m128 v13; // xmm3
  unsigned __int64 v14; // rax
  std::vector<RBX::UIQuadTree::Node> *v15; // r13
  __int128 v16; // xmm1
  char *v17; // rbp
  char *v18; // r15
  volatile signed __int32 *v19; // rbx
  void *v20; // rdi
  unsigned __int64 v21; // rax
  __m128 v22; // xmm1
  __m128 v23; // xmm0
  __int128 v24; // xmm1
  std::vector<RBX::UIQuadTree::Node> *v25; // rbx
  __int64 v26; // r13
  char *v27; // r15
  char *v28; // rbp
  volatile signed __int32 *v29; // rbx
  void *v30; // rdi
  unsigned __int64 v31; // rax
  __m128 v32; // xmm1
  __m128 v33; // xmm0
  __int128 v34; // xmm1
  char *v35; // r15
  char *v36; // rbp
  volatile signed __int32 *v37; // rbx
  void *v38; // rdi
  unsigned __int64 v39; // rax
  __int128 v40; // xmm1
  char *v41; // r15
  char *v42; // rbp
  volatile signed __int32 *v43; // rbx
  void *v44; // rdi
  __int64 v45; // rax
  uint8_t v46; // bl
  RBX::UIQuadTree::GuiUpdateStruct *v47; // r14
  RBX::UIQuadTree::GuiUpdateStruct *v48; // rbp
  volatile signed __int32 *pi; // rbx
  RBX::UIQuadTree::GuiUpdateStruct *v50; // rdi
  __int128 v51; // [rsp+0h] [rbp-148h] BYREF
  __m128 v52; // [rsp+10h] [rbp-138h]
  void *ptr[2]; // [rsp+20h] [rbp-128h] BYREF
  __int64 v54; // [rsp+30h] [rbp-118h]
  std::vector<RBX::UIQuadTree::Node> *v55; // [rsp+38h] [rbp-110h]
  int v56[4]; // [rsp+40h] [rbp-108h] BYREF
  __int128 v57; // [rsp+50h] [rbp-F8h]
  RBX::UIQuadTree::GuiUpdateStruct *__first; // [rsp+60h] [rbp-E8h] BYREF
  RBX::UIQuadTree::GuiUpdateStruct *__last; // [rsp+68h] [rbp-E0h]
  float v60; // [rsp+84h] [rbp-C4h]
  __int64 v61; // [rsp+88h] [rbp-C0h]
  __m128 v62; // [rsp+90h] [rbp-B8h]
  __m128 v63; // [rsp+A0h] [rbp-A8h]
  __m128 v64; // [rsp+B0h] [rbp-98h]
  __m128 v65; // [rsp+C0h] [rbp-88h]
  __m128 v66; // [rsp+D0h] [rbp-78h]
  __m128 v67; // [rsp+E0h] [rbp-68h]
  __m128 v68; // [rsp+F0h] [rbp-58h]
  __m128 v69; // [rsp+100h] [rbp-48h]

  if ( *depth )
  {
    --*depth;
    v5 = *((_QWORD *)this + 12);
    v6 = 56LL * nodeIndex;
    v7 = *(_OWORD *)(v5 + v6);
    v57 = *(_OWORD *)(v5 + v6 + 16);
    *(_OWORD *)v56 = v7;
    v61 = v6;
    std::vector<RBX::UIQuadTree::GuiUpdateStruct>::vector(
      (std::vector<RBX::UIQuadTree::GuiUpdateStruct> *)&__first,
      (const std::vector<RBX::UIQuadTree::GuiUpdateStruct> *)(v5 + v6 + 32));
    v8 = (__m128)(unsigned int)v57;
    v64 = (__m128)DWORD2(v57);
    v8.m128_f32[0] = (float)(*(float *)&v57 + *((float *)&v57 + 2)) * 0.5;
    v9 = (__m128)DWORD1(v57);
    v63 = (__m128)HIDWORD(v57);
    v9.m128_f32[0] = (float)(*((float *)&v57 + 1) + *((float *)&v57 + 3)) * 0.5;
    v10 = v8;
    v10.m128_f32[0] = fminf(v8.m128_f32[0], *(float *)&v57);
    v11 = v9;
    v11.m128_f32[0] = fminf(v9.m128_f32[0], *((float *)&v57 + 1));
    v67 = v10;
    v69 = v11;
    v12 = _mm_unpacklo_ps(v10, v11);
    v62.m128_f32[0] = v8.m128_f32[0];
    v13 = v8;
    v13.m128_f32[0] = fmaxf(v8.m128_f32[0], *(float *)&v57);
    v60 = v9.m128_f32[0];
    v9.m128_f32[0] = fmaxf(v9.m128_f32[0], *((float *)&v57 + 1));
    v66 = v13;
    v68 = v9;
    v51 = -1;
    v52 = _mm_movelh_ps(v12, _mm_unpacklo_ps(v13, v9));
    *(_OWORD *)ptr = 0;
    v54 = 0;
    v14 = *((_QWORD *)this + 13);
    if ( v14 >= *((_QWORD *)this + 14) )
    {
      v15 = (RBX::UIQuadTree *)((char *)this + 96);
      std::vector<RBX::UIQuadTree::Node>::__push_back_slow_path<RBX::UIQuadTree::Node>(
        (RBX::UIQuadTree *)((char *)this + 96),
        (RBX::UIQuadTree::Node *)&v51);
      v17 = (char *)ptr[0];
      if ( ptr[0] )
      {
        v18 = (char *)ptr[1];
        if ( ptr[1] == ptr[0] )
        {
          v20 = ptr[0];
        }
        else
        {
          v55 = (RBX::UIQuadTree *)((char *)this + 96);
          do
          {
            v19 = (volatile signed __int32 *)*((_QWORD *)v18 - 2);
            if ( v19 )
            {
              if ( !_InterlockedSub(v19 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
                if ( !_InterlockedSub(v19 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
              }
            }
            v18 -= 24;
          }
          while ( v17 != v18 );
          v20 = ptr[0];
          v15 = v55;
        }
        ptr[1] = v17;
        operator delete(v20);
      }
    }
    else
    {
      v15 = (RBX::UIQuadTree *)((char *)this + 96);
      v16 = v51;
      *(__m128 *)(v14 + 16) = v52;
      *(_OWORD *)v14 = v16;
      *(_OWORD *)(v14 + 32) = 0;
      *(_QWORD *)(v14 + 48) = 0;
      *(_OWORD *)(v14 + 32) = *(_OWORD *)ptr;
      *(_QWORD *)(v14 + 48) = v54;
      *(_OWORD *)ptr = 0;
      v54 = 0;
      *((_QWORD *)this + 13) += 56LL;
    }
    v21 = *((_QWORD *)this + 13);
    v56[0] = -1227133513 * ((v21 - *((_QWORD *)this + 12)) >> 3) - 1;
    v22 = v64;
    v23 = v64;
    v23.m128_f32[0] = fminf(v64.m128_f32[0], v62.m128_f32[0]);
    v65 = v23;
    v22.m128_f32[0] = fmaxf(v64.m128_f32[0], v62.m128_f32[0]);
    v64 = v22;
    v51 = -1;
    v52 = _mm_movelh_ps(_mm_unpacklo_ps(v23, v69), _mm_unpacklo_ps(v22, v68));
    *(_OWORD *)ptr = 0;
    v54 = 0;
    if ( *((_QWORD *)this + 14) <= v21 )
    {
      v25 = v15;
      std::vector<RBX::UIQuadTree::Node>::__push_back_slow_path<RBX::UIQuadTree::Node>(
        v15,
        (RBX::UIQuadTree::Node *)&v51);
      v27 = (char *)ptr[0];
      v26 = v61;
      if ( ptr[0] )
      {
        v28 = (char *)ptr[1];
        if ( ptr[1] == ptr[0] )
        {
          v30 = ptr[0];
        }
        else
        {
          v55 = v25;
          do
          {
            v29 = (volatile signed __int32 *)*((_QWORD *)v28 - 2);
            if ( v29 )
            {
              if ( !_InterlockedSub(v29 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
                if ( !_InterlockedSub(v29 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
              }
            }
            v28 -= 24;
          }
          while ( v27 != v28 );
          v30 = ptr[0];
          v25 = v55;
        }
        ptr[1] = v27;
        operator delete(v30);
      }
    }
    else
    {
      v24 = v51;
      *(__m128 *)(v21 + 16) = v52;
      *(_OWORD *)v21 = v24;
      *(_OWORD *)(v21 + 32) = 0;
      *(_QWORD *)(v21 + 48) = 0;
      *(__m128i *)(v21 + 32) = _mm_load_si128((const __m128i *)ptr);
      *(_QWORD *)(v21 + 48) = v54;
      *(_OWORD *)ptr = 0;
      v54 = 0;
      *((_QWORD *)this + 13) += 56LL;
      v25 = v15;
      v26 = v61;
    }
    v31 = *((_QWORD *)this + 13);
    v56[1] = -1227133513 * ((v31 - *((_QWORD *)this + 12)) >> 3) - 1;
    v32 = v63;
    v33 = v63;
    v33.m128_f32[0] = fminf(v63.m128_f32[0], v60);
    v62 = v33;
    v32.m128_f32[0] = fmaxf(v63.m128_f32[0], v60);
    v63 = v32;
    v51 = -1;
    v52 = _mm_shuffle_ps(_mm_shuffle_ps(v33, v67, 0), _mm_shuffle_ps(v32, v66, 0), 34);
    *(_OWORD *)ptr = 0;
    v54 = 0;
    if ( *((_QWORD *)this + 14) <= v31 )
    {
      std::vector<RBX::UIQuadTree::Node>::__push_back_slow_path<RBX::UIQuadTree::Node>(
        v25,
        (RBX::UIQuadTree::Node *)&v51);
      v35 = (char *)ptr[0];
      if ( ptr[0] )
      {
        v36 = (char *)ptr[1];
        if ( ptr[1] == ptr[0] )
        {
          v38 = ptr[0];
        }
        else
        {
          v55 = v25;
          do
          {
            v37 = (volatile signed __int32 *)*((_QWORD *)v36 - 2);
            if ( v37 )
            {
              if ( !_InterlockedSub(v37 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
                if ( !_InterlockedSub(v37 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
              }
            }
            v36 -= 24;
          }
          while ( v35 != v36 );
          v38 = ptr[0];
          v25 = v55;
        }
        ptr[1] = v35;
        operator delete(v38);
      }
    }
    else
    {
      v34 = v51;
      *(__m128 *)(v31 + 16) = v52;
      *(_OWORD *)v31 = v34;
      *(_OWORD *)(v31 + 32) = 0;
      *(_QWORD *)(v31 + 48) = 0;
      *(__m128i *)(v31 + 32) = _mm_load_si128((const __m128i *)ptr);
      *(_QWORD *)(v31 + 48) = v54;
      *(_OWORD *)ptr = 0;
      v54 = 0;
      *((_QWORD *)this + 13) += 56LL;
    }
    v39 = *((_QWORD *)this + 13);
    v56[2] = -1227133513 * ((v39 - *((_QWORD *)this + 12)) >> 3) - 1;
    v51 = -1;
    v52 = _mm_shuffle_ps(_mm_shuffle_ps(v62, v65, 0), _mm_shuffle_ps(v63, v64, 0), 34);
    *(_OWORD *)ptr = 0;
    v54 = 0;
    if ( *((_QWORD *)this + 14) <= v39 )
    {
      std::vector<RBX::UIQuadTree::Node>::__push_back_slow_path<RBX::UIQuadTree::Node>(
        v25,
        (RBX::UIQuadTree::Node *)&v51);
      v41 = (char *)ptr[0];
      if ( ptr[0] )
      {
        v42 = (char *)ptr[1];
        if ( ptr[1] == ptr[0] )
        {
          v44 = ptr[0];
        }
        else
        {
          do
          {
            v43 = (volatile signed __int32 *)*((_QWORD *)v42 - 2);
            if ( v43 )
            {
              if ( !_InterlockedSub(v43 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
                if ( !_InterlockedSub(v43 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
              }
            }
            v42 -= 24;
          }
          while ( v41 != v42 );
          v44 = ptr[0];
        }
        ptr[1] = v41;
        operator delete(v44);
      }
    }
    else
    {
      v40 = v51;
      *(__m128 *)(v39 + 16) = v52;
      *(_OWORD *)v39 = v40;
      *(_OWORD *)(v39 + 32) = 0;
      *(_QWORD *)(v39 + 48) = 0;
      *(_OWORD *)(v39 + 32) = *(_OWORD *)ptr;
      *(_QWORD *)(v39 + 48) = v54;
      *(_OWORD *)ptr = 0;
      v54 = 0;
      *((_QWORD *)this + 13) += 56LL;
    }
    v45 = *((_QWORD *)this + 12);
    v56[3] = -1227133513 * ((unsigned __int64)(*((_QWORD *)this + 13) - v45) >> 3) - 1;
    *(__m128i *)(v45 + v26) = _mm_load_si128((const __m128i *)v56);
    *(_OWORD *)(v45 + v26 + 16) = v57;
    if ( (int *)(v45 + v26) != v56 )
      std::vector<RBX::UIQuadTree::GuiUpdateStruct>::assign<RBX::UIQuadTree::GuiUpdateStruct*>(
        (std::vector<RBX::UIQuadTree::GuiUpdateStruct> *)(v45 + v26 + 32),
        __first,
        __last);
    v46 = *depth;
    RBX::UIQuadTree::subdivide(this, v56[0], depth);
    *depth = v46;
    RBX::UIQuadTree::subdivide(this, v56[1], depth);
    *depth = v46;
    RBX::UIQuadTree::subdivide(this, v56[2], depth);
    *depth = v46;
    RBX::UIQuadTree::subdivide(this, v56[3], depth);
    *depth = v46;
    v47 = __first;
    if ( __first )
    {
      v48 = __last;
      if ( __last == __first )
      {
        v50 = __first;
      }
      else
      {
        do
        {
          pi = (volatile signed __int32 *)v48[-1].guiBase.pn.pi_;
          if ( pi && !_InterlockedSub(pi + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
            if ( !_InterlockedSub(pi + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
          }
          --v48;
        }
        while ( v47 != v48 );
        v50 = __first;
      }
      __last = v47;
      operator delete(v50);
    }
  }
}


// Address: 0x1797e20 | Name: _ZN3RBX10UIQuadTree6insertERKN5boost10shared_ptrINS_7GuiBaseEEEi
// local variable allocation has failed, the output may be wrong!
bool __fastcall RBX::UIQuadTree::insert(
        RBX::UIQuadTree *this,
        const boost::shared_ptr<RBX::GuiBase> *guiBase,
        const int renderIndex)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  int v6; // r15d
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v9; // r12d
  volatile signed __int32 *v10; // rbp
  boost::shared_ptr<RBX::GuiBase>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v14; // rbx
  const RBX::Reflection::ClassDescriptor *v15; // rbx
  RBX::Reflection::ClassDescriptor *v16; // rax
  RBX::GuiObject *v17; // rdi
  int v18; // ebp
  RBX::Rect2D BoundingRect2D; // kr00_16
  bool inserted; // bl
  bool v21; // bp
  bool v22; // al
  RBX::GuiBase2d *v23; // rax
  boost::detail::sp_counted_base *v24; // rbx
  __int64 v25; // rax
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  __int64 v28; // rdi
  boost::detail::sp_counted_base *v29; // rbx
  RBX::GuiBase2d *v30[2]; // [rsp+0h] [rbp-68h] BYREF
  std::__vector_base<RBX::UIQuadTree::GuiUpdateStruct>::value_type __x; // [rsp+18h] [rbp-50h] BYREF
  RBX::Rect2D rect; // [rsp+30h] [rbp-38h] BYREF

  if ( !guiBase->px
    || (v6 = renderIndex,
        descriptor = guiBase->px->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(_QWORD *)&renderIndex = *((unsigned __int16 *)DescriptorPtr + 363),
        (unsigned int)*((unsigned __int16 *)descriptor + 363) - renderIndex > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    *(_OWORD *)v30 = 0;
LABEL_4:
    v9 = 0;
    goto LABEL_5;
  }
  px = guiBase->px;
  v30[0] = (RBX::GuiBase2d *)guiBase->px;
  pi = guiBase->pn.pi_;
  v30[1] = (RBX::GuiBase2d *)pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( !px )
    goto LABEL_4;
  v9 = 1;
  if ( !LOBYTE(px[2].parent) )
  {
LABEL_32:
    LOBYTE(descriptor) = 0;
    goto LABEL_5;
  }
  v14 = 0;
  if ( !guiBase->px )
    goto LABEL_21;
  v15 = guiBase->px->descriptor;
  v16 = Class_getDescriptorPtr(0);
  *(_QWORD *)&renderIndex = *((unsigned __int16 *)v16 + 363);
  if ( (unsigned int)*((unsigned __int16 *)v15 + 363) - renderIndex > *((unsigned __int16 *)v16 + 364) )
  {
    v14 = 0;
LABEL_21:
    v18 = 0;
    goto LABEL_22;
  }
  v17 = (RBX::GuiObject *)guiBase->px;
  v14 = guiBase->pn.pi_;
  if ( v14 )
    _InterlockedAdd(&v14->use_count_, 1u);
  if ( !v17 )
    goto LABEL_21;
  v18 = 1;
  if ( RBX::GuiObject::isRecursivelyVisible(v17) )
    goto LABEL_21;
LABEL_22:
  if ( v14 )
  {
    if ( !_InterlockedSub(&v14->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
  if ( v18 )
    goto LABEL_32;
  BoundingRect2D = RBX::GuiBase2d::getBoundingRect2D(v30[0]);
  *(G3D::Vector2 *)v5.m128_f32 = BoundingRect2D.max;
  *(G3D::Vector2 *)v4.m128_f32 = BoundingRect2D.min;
  rect = (RBX::Rect2D)_mm_movelh_ps(v4, v5);
  if ( BoundingRect2D.max.x < *((float *)this + 30)
    || _mm_shuffle_ps(v5, v5, 229).m128_f32[0] < *((float *)this + 31)
    || *((float *)this + 32) < BoundingRect2D.min.x
    || *((float *)this + 33) < _mm_shuffle_ps(v4, v4, 229).m128_f32[0] )
  {
    v9 = 0;
    goto LABEL_32;
  }
  inserted = RBX::UIQuadTree::insertInternal(this, (const boost::shared_ptr<RBX::GuiBase2d> *)v30, &rect, 0, v6);
  v21 = RBX::UIQuadTree::insertInternal(this, (const boost::shared_ptr<RBX::GuiBase2d> *)v30, &rect, 1, v6);
  v22 = RBX::UIQuadTree::insertInternal(this, (const boost::shared_ptr<RBX::GuiBase2d> *)v30, &rect, 2, v6);
  guiBase = (const boost::shared_ptr<RBX::GuiBase> *)v30;
  if ( RBX::UIQuadTree::insertInternal(this, (const boost::shared_ptr<RBX::GuiBase2d> *)v30, &rect, 3, v6)
    || v22
    || v21
    || inserted )
  {
    v23 = v30[0];
    v24 = (boost::detail::sp_counted_base *)v30[1];
    if ( v30[1] )
    {
      _InterlockedAdd(
        (volatile signed __int32 *)&v30[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
      __x.guiBase.px = v23;
      __x.guiBase.pn.pi_ = v24;
      _InterlockedAdd(&v24->use_count_, 1u);
      __x.renderPos = v6;
      if ( !_InterlockedSub(&v24->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
        if ( !_InterlockedSub(&v24->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
      }
    }
    else
    {
      __x.guiBase.px = v30[0];
      __x.guiBase.pn.pi_ = 0;
      __x.renderPos = v6;
    }
    guiBase = *(const boost::shared_ptr<RBX::GuiBase> **)this;
    v25 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    if ( v25 )
    {
      v26 = 0xAAAAAAAAAAAAAAABLL * (v25 >> 3);
      v27 = v26;
      do
      {
        v27 = (__int64)(v26 + (v27 >> 63)) >> 1;
        v28 = 3 * v27;
        if ( __x.renderPos >= *((_DWORD *)&guiBase[1].px + 6 * v27) )
        {
          v27 = v26 + ~v27;
          guiBase = (const boost::shared_ptr<RBX::GuiBase> *)((char *)guiBase + 8 * v28 + 24);
        }
        v26 = v27;
      }
      while ( v27 );
    }
    std::vector<RBX::UIQuadTree::GuiUpdateStruct>::insert(
      this,
      (std::vector<RBX::UIQuadTree::GuiUpdateStruct>::const_iterator)guiBase,
      &__x);
    v29 = __x.guiBase.pn.pi_;
    if ( __x.guiBase.pn.pi_ )
    {
      if ( !_InterlockedSub(&__x.guiBase.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
        if ( !_InterlockedSub(&v29->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
      }
    }
    LOBYTE(descriptor) = 1;
    v9 = 1;
  }
  else
  {
    LOBYTE(descriptor) = 0;
    v9 = 1;
  }
LABEL_5:
  v10 = (volatile signed __int32 *)v30[1];
  if ( v30[1] )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&v30[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const boost::shared_ptr<RBX::GuiBase> *, _QWORD))(*(_QWORD *)v10 + 16LL))(
        v10,
        guiBase,
        *(_QWORD *)&renderIndex);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  return (v9 != 0) & (unsigned __int8)descriptor;
}


// Address: 0x17981f0 | Name: _ZN3RBX10UIQuadTree14insertInternalERKN5boost10shared_ptrINS_9GuiBase2dEEERKN3G3D6Rect2DEii
bool __fastcall RBX::UIQuadTree::insertInternal(
        RBX::UIQuadTree *this,
        const boost::shared_ptr<RBX::GuiBase2d> *guiBase2d,
        const RBX::Rect2D *rect,
        const int nodeIndex,
        const int renderIndex)
{
  __int64 v5; // r12
  __int64 v6; // r13
  int v10; // ecx
  boost::detail::sp_counted_base *pi; // rax
  _QWORD *v12; // rax
  int *v13; // rcx
  boost::detail::sp_counted_base *v14; // rbx
  boost::shared_ptr<RBX::GuiBase2d>::element_type *px; // rax
  boost::detail::sp_counted_base *v16; // rbx
  std::vector<RBX::UIQuadTree::GuiUpdateStruct>::const_iterator v17; // rsi
  __int64 v18; // rax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 v21; // rbp
  boost::detail::sp_counted_base *v22; // rbx
  bool inserted; // [rsp+Ah] [rbp-4Eh]
  char v24; // [rsp+Ah] [rbp-4Eh]
  bool v25; // [rsp+Bh] [rbp-4Dh]
  int __x; // [rsp+Ch] [rbp-4Ch] BYREF
  std::__vector_base<RBX::UIQuadTree::GuiUpdateStruct>::value_type k[3]; // [rsp+10h] [rbp-48h] BYREF

  __x = nodeIndex;
  v5 = *((_QWORD *)this + 12);
  v6 = 56LL * nodeIndex;
  if ( rect->max.x < *(float *)(v5 + v6 + 16)
    || rect->max.y < *(float *)(v5 + v6 + 20)
    || *(float *)(v5 + v6 + 24) < rect->min.x
    || *(float *)(v5 + v6 + 28) < rect->min.y )
  {
    return 0;
  }
  v10 = *(_DWORD *)(v5 + 56LL * nodeIndex);
  if ( v10 == -1 )
  {
    k[0].guiBase.px = guiBase2d->px;
    pi = guiBase2d->pn.pi_;
    k[0].guiBase.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v12 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::GuiBase> const,std::vector<int>>>,boost::shared_ptr<RBX::GuiBase>,std::vector<int>,boost::hash<boost::shared_ptr<RBX::GuiBase>>,std::equal_to<boost::shared_ptr<RBX::GuiBase>>>>::operator[](
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::GuiBase>,std::vector<int> > >,boost::shared_ptr<RBX::GuiBase>,std::vector<int>,boost::hash<boost::shared_ptr<RBX::GuiBase> >,std::equal_to<boost::shared_ptr<RBX::GuiBase> > > > *)this
          + 1,
            &k[0].guiBase);
    v13 = (int *)v12[3];
    if ( v13 == (int *)v12[4] )
    {
      std::vector<int>::__push_back_slow_path<int const&>((std::vector<int> *)(v12 + 2), &__x);
    }
    else
    {
      *v13 = __x;
      v12[3] = v13 + 1;
    }
    v14 = k[0].guiBase.pn.pi_;
    if ( k[0].guiBase.pn.pi_ )
    {
      if ( !_InterlockedSub(&k[0].guiBase.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
    px = guiBase2d->px;
    v16 = guiBase2d->pn.pi_;
    if ( v16 )
    {
      _InterlockedAdd(&v16->use_count_, 1u);
      k[0].guiBase.px = px;
      k[0].guiBase.pn.pi_ = v16;
      _InterlockedAdd(&v16->use_count_, 1u);
      k[0].renderPos = renderIndex;
      if ( !_InterlockedSub(&v16->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
        if ( !_InterlockedSub(&v16->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      }
    }
    else
    {
      k[0].guiBase.px = guiBase2d->px;
      k[0].guiBase.pn.pi_ = 0;
      k[0].renderPos = renderIndex;
    }
    v17.__i = *(std::__wrap_iter<const RBX::UIQuadTree::GuiUpdateStruct *>::iterator_type *)(v5 + v6 + 32);
    v18 = *(_QWORD *)(v5 + v6 + 40) - (unsigned __int64)v17.__i;
    if ( v18 )
    {
      v19 = 0xAAAAAAAAAAAAAAABLL * (v18 >> 3);
      v20 = v19;
      do
      {
        v20 = (__int64)(v19 + (v20 >> 63)) >> 1;
        v21 = 3 * v20;
        if ( k[0].renderPos >= v17.__i[v20].renderPos )
        {
          v20 = v19 + ~v20;
          v17.__i = (std::__wrap_iter<const RBX::UIQuadTree::GuiUpdateStruct *>::iterator_type)((char *)v17.__i
                                                                                              + 8 * v21
                                                                                              + 24);
        }
        v19 = v20;
      }
      while ( v20 );
    }
    std::vector<RBX::UIQuadTree::GuiUpdateStruct>::insert(
      (std::vector<RBX::UIQuadTree::GuiUpdateStruct> *)(v5 + v6 + 32),
      v17,
      k);
    v22 = k[0].guiBase.pn.pi_;
    if ( k[0].guiBase.pn.pi_ && !_InterlockedSub(&k[0].guiBase.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
      if ( !_InterlockedSub(&v22->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
    }
    return 1;
  }
  else
  {
    inserted = RBX::UIQuadTree::insertInternal(this, guiBase2d, rect, v10, renderIndex);
    v24 = inserted | RBX::UIQuadTree::insertInternal(this, guiBase2d, rect, *(_DWORD *)(v5 + v6 + 4), renderIndex);
    v25 = RBX::UIQuadTree::insertInternal(this, guiBase2d, rect, *(_DWORD *)(v5 + v6 + 8), renderIndex);
    return v24 | v25 | RBX::UIQuadTree::insertInternal(this, guiBase2d, rect, *(_DWORD *)(v5 + v6 + 12), renderIndex);
  }
}


// Address: 0x17984f0 | Name: _ZN3RBX10UIQuadTree6removeERKN5boost10shared_ptrINS_7GuiBaseEEEib
void __fastcall RBX::UIQuadTree::remove(
        RBX::UIQuadTree *this,
        const boost::shared_ptr<RBX::GuiBase> *guiBase,
        const int renderIndex,
        bool removeFromRenderVector)
{
  const boost::shared_ptr<RBX::GuiBase> *v6; // r14
  RBX::UIQuadTree *v7; // r15
  boost::shared_ptr<RBX::GuiBase>::element_type *px; // rbp
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rsi
  _QWORD *v13; // rbx
  __int64 v14; // rsi
  signed __int64 v15; // rdi
  int *v16; // r12
  const void *v17; // rsi
  signed __int64 v18; // rbx
  RBX::UIQuadTree *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int128 *v22; // r15
  __int128 *v23; // r14
  bool v24; // zf
  __int128 v25; // xmm0
  volatile signed __int32 *v26; // rbp
  __int128 *v27; // r15
  volatile signed __int32 *v28; // rbp
  std::vector<RBX::UIQuadTree::GuiUpdateStruct>::const_iterator v29; // rbx
  const RBX::UIQuadTree::GuiUpdateStruct *v30; // rax
  volatile signed __int32 *pi; // r14
  __int64 v32; // rsi
  unsigned __int64 v33; // rdx
  const RBX::UIQuadTree::GuiUpdateStruct *v34; // rbp
  std::vector<RBX::UIQuadTree::GuiUpdateStruct>::const_iterator v35; // rbp
  unsigned __int64 v36; // rdx
  __int64 v37; // rdi
  __int64 v38; // rax
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rcx
  __int64 v41; // rdx
  struct _Unwind_Exception *v42; // rax
  struct _Unwind_Exception *v43; // rbx
  bool v44; // [rsp+Ch] [rbp-6Ch]
  void *ptr[2]; // [rsp+10h] [rbp-68h] BYREF
  int *v46; // [rsp+20h] [rbp-58h]
  const boost::shared_ptr<RBX::GuiBase> *v47; // [rsp+30h] [rbp-48h]
  __int128 **v48; // [rsp+38h] [rbp-40h]
  int *v49; // [rsp+40h] [rbp-38h]

  v6 = guiBase;
  v7 = this;
  if ( !*((_QWORD *)this + 8) )
    goto LABEL_39;
  px = guiBase->px;
  v9 = (21
      * ((265
        * ((~(__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3))
          + ((__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3)) << 21))
         ^ ((unsigned __int64)(~(__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3))
                             + ((__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3)) << 21)) >> 24)))
       ^ ((265
         * ((~(__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3))
           + ((__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3)) << 21))
          ^ ((unsigned __int64)(~(__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3))
                              + ((__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3)) << 21)) >> 24))) >> 14)))
     ^ ((21
       * ((265
         * ((~(__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3))
           + ((__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3)) << 21))
          ^ ((unsigned __int64)(~(__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3))
                              + ((__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3)) << 21)) >> 24)))
        ^ ((265
          * ((~(__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3))
            + ((__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3)) << 21))
           ^ ((unsigned __int64)(~(__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3))
                               + ((__int64)((__int64)guiBase->px + ((unsigned __int64)guiBase->px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
  v10 = 2147483649u * v9;
  v11 = *((_QWORD *)this + 7) - 1LL;
  v12 = *(_QWORD **)(*((_QWORD *)this + 11) + 8 * (v11 & v10));
  if ( !v12 )
    goto LABEL_39;
  v13 = (_QWORD *)*v12;
  if ( !*v12 )
    goto LABEL_39;
  while ( 1 )
  {
    v14 = v13[1];
    if ( v14 == v10 )
      break;
    if ( (v11 & v14) != (v11 & v10) )
      goto LABEL_39;
LABEL_5:
    v13 = (_QWORD *)*v13;
    if ( !v13 )
      goto LABEL_39;
  }
  if ( (boost::shared_ptr<RBX::GuiBase>::element_type *)v13[2] != px )
    goto LABEL_5;
  *(_OWORD *)ptr = 0;
  v46 = 0;
  v15 = v13[5] - v13[4];
  if ( v15 )
  {
    v44 = removeFromRenderVector;
    v47 = v6;
    if ( (unsigned __int64)(v15 >> 2) >> 62 )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v43 = v42;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      _Unwind_Resume(v43);
    }
    v16 = (int *)operator new(v15);
    ptr[1] = v16;
    ptr[0] = v16;
    v46 = &v16[v15 >> 2];
    v17 = (const void *)v13[4];
    v18 = v13[5] - (_QWORD)v17;
    if ( v18 > 0 )
    {
      memcpy(v16, v17, v18);
      v49 = (int *)((char *)v16 + v18);
      ptr[1] = (char *)v16 + v18;
      while ( 2 )
      {
        v19 = v7;
        v20 = *((_QWORD *)v7 + 12);
        v21 = 56LL * *v16;
        v48 = (__int128 **)(v20 + v21 + 40);
        v22 = *(__int128 **)(v20 + v21 + 32);
        v23 = *v48;
        while ( v23 != v22 )
        {
          v24 = *(_QWORD *)v22 == (_QWORD)px;
          v22 = (__int128 *)((char *)v22 + 24);
          if ( v24 )
          {
            if ( v23 == v22 )
            {
              v27 = (__int128 *)((char *)v22 - 24);
            }
            else
            {
              do
              {
                v25 = *v22;
                *v22 = 0;
                v26 = (volatile signed __int32 *)*((_QWORD *)v22 - 2);
                *(__int128 *)((char *)v22 - 24) = v25;
                if ( v26 )
                {
                  if ( !_InterlockedSub(v26 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
                    if ( !_InterlockedSub(v26 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
                  }
                }
                *((_DWORD *)v22 - 2) = *((_DWORD *)v22 + 4);
                v22 = (__int128 *)((char *)v22 + 24);
              }
              while ( v23 != v22 );
              v23 = *v48;
              v24 = (__int128 *)((char *)*v48 + 24) == v22;
              v27 = (__int128 *)((char *)v22 - 24);
              if ( v24 )
                goto LABEL_33;
            }
            do
            {
              v28 = (volatile signed __int32 *)*((_QWORD *)v23 - 2);
              if ( v28 )
              {
                if ( !_InterlockedSub(v28 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
                  if ( !_InterlockedSub(v28 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
                }
              }
              v23 = (__int128 *)((char *)v23 - 24);
            }
            while ( v27 != v23 );
LABEL_33:
            *v48 = v27;
            break;
          }
        }
        if ( ++v16 != v49 )
        {
          px = v47->px;
          v7 = v19;
          continue;
        }
        break;
      }
      v7 = v19;
    }
    v6 = v47;
    removeFromRenderVector = v44;
  }
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::GuiBase> const,std::vector<int>>>,boost::shared_ptr<RBX::GuiBase>,std::vector<int>,boost::hash<boost::shared_ptr<RBX::GuiBase>>,std::equal_to<boost::shared_ptr<RBX::GuiBase>>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::GuiBase>,std::vector<int> > >,boost::shared_ptr<RBX::GuiBase>,std::vector<int>,boost::hash<boost::shared_ptr<RBX::GuiBase> >,std::equal_to<boost::shared_ptr<RBX::GuiBase> > > > *)v7
  + 1,
    v6);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
LABEL_39:
  if ( !removeFromRenderVector )
    return;
  v29.__i = *(std::__wrap_iter<const RBX::UIQuadTree::GuiUpdateStruct *>::iterator_type *)v7;
  v30 = (const RBX::UIQuadTree::GuiUpdateStruct *)*((_QWORD *)v7 + 1);
  pi = (volatile signed __int32 *)v6->pn.pi_;
  if ( pi )
    _InterlockedAdd(pi + 2, 1u);
  v32 = (char *)v30 - (char *)v29.__i;
  if ( v30 == v29.__i )
  {
    v35.__i = v29.__i;
    if ( pi )
      goto LABEL_64;
    goto LABEL_67;
  }
  v32 = 0xAAAAAAAAAAAAAAABLL * (v32 >> 3);
  v33 = v32;
  while ( 2 )
  {
    v33 = (__int64)(v32 + (v33 >> 63)) >> 1;
    v34 = &v29.__i[v33];
    if ( v34->renderPos < renderIndex )
    {
      v35.__i = v34 + 1;
      v33 = v32 + ~v33;
      v29.__i = v35.__i;
      goto LABEL_48;
    }
    if ( v29.__i[v33].renderPos > renderIndex )
    {
      v30 = &v29.__i[v33];
      v35.__i = v29.__i;
LABEL_48:
      v32 = v33;
      if ( !v33 )
        goto LABEL_63;
      continue;
    }
    break;
  }
  v32 = 24 * v33;
  if ( v34 != v29.__i )
  {
    v32 = 0xAAAAAAAAAAAAAAABLL * (v32 >> 3);
    v36 = v32;
    do
    {
      v36 = (__int64)(v32 + (v36 >> 63)) >> 1;
      v37 = 3 * v36;
      if ( v29.__i[v36].renderPos < renderIndex )
      {
        v36 = v32 + ~v36;
        v29.__i = (std::__wrap_iter<const RBX::UIQuadTree::GuiUpdateStruct *>::iterator_type)((char *)v29.__i
                                                                                            + 8 * v37
                                                                                            + 24);
      }
      v32 = v36;
    }
    while ( v36 );
  }
  v35.__i = v34 + 1;
  v38 = (char *)v30 - (char *)v35.__i;
  if ( v38 )
  {
    v39 = 0xAAAAAAAAAAAAAAABLL * (v38 >> 3);
    v40 = v39;
    do
    {
      v40 = (__int64)(v39 + (v40 >> 63)) >> 1;
      v41 = 3 * v40;
      if ( v35.__i[v40].renderPos <= renderIndex )
      {
        v40 = v39 + ~v40;
        v35.__i = (std::__wrap_iter<const RBX::UIQuadTree::GuiUpdateStruct *>::iterator_type)((char *)v35.__i
                                                                                            + 8 * v41
                                                                                            + 24);
      }
      v39 = v40;
    }
    while ( v40 );
  }
LABEL_63:
  if ( pi )
  {
LABEL_64:
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)pi + 16LL))(pi, v32);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
LABEL_67:
  std::vector<RBX::UIQuadTree::GuiUpdateStruct>::erase(v7, v29, v35);
}


// Address: 0x1798980 | Name: _ZNK3RBX10UIQuadTree5queryERKN3G3D7Vector2E
void __fastcall RBX::UIQuadTree::query(__int64 a1, const RBX::UIQuadTree *this, const RBX::Vector2 *point)
{
  float y; // xmm1_4
  void *v6; // rdi
  void *v7; // rdi
  void *v8; // rdi
  void *v9; // rdi

  if ( point->x < *((float *)this + 30) )
    goto LABEL_5;
  y = point->y;
  if ( y < *((float *)this + 31) || *((float *)this + 32) < point->x || *((float *)this + 33) < y )
    goto LABEL_5;
  RBX::UIQuadTree::queryInternal(this, point, 0);
  v6 = *(void **)a1;
  if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 8) )
  {
    if ( v6 )
    {
      *(_QWORD *)(a1 + 8) = v6;
      operator delete(v6);
    }
    RBX::UIQuadTree::queryInternal(this, point, 1);
    v7 = *(void **)a1;
    if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 8) )
    {
      if ( v7 )
      {
        *(_QWORD *)(a1 + 8) = v7;
        operator delete(v7);
      }
      RBX::UIQuadTree::queryInternal(this, point, 2);
      v8 = *(void **)a1;
      if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 8) )
      {
        if ( v8 )
        {
          *(_QWORD *)(a1 + 8) = v8;
          operator delete(v8);
        }
        RBX::UIQuadTree::queryInternal(this, point, 3);
        v9 = *(void **)a1;
        if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 8) )
        {
          if ( v9 )
          {
            *(_QWORD *)(a1 + 8) = v9;
            operator delete(v9);
          }
LABEL_5:
          *(_OWORD *)a1 = 0;
          *(_QWORD *)(a1 + 16) = 0;
        }
      }
    }
  }
}


// Address: 0x1798a90 | Name: _ZNK3RBX10UIQuadTree13queryInternalERKN3G3D7Vector2Ei
void __fastcall RBX::UIQuadTree::queryInternal(
        std::vector<RBX::UIQuadTree::GuiUpdateStruct> *a1,
        const RBX::UIQuadTree *this,
        const RBX::Vector2 *point,
        const int nodeIndex)
{
  __int64 v5; // r12
  __int64 v6; // rbx
  float y; // xmm1_4
  int v9; // ecx
  void *v10; // rdi
  __int64 v11; // r12
  unsigned __int64 i; // rbx

  v5 = *((_QWORD *)this + 12);
  v6 = 56LL * nodeIndex;
  if ( point->x < *(float *)(v5 + v6 + 16)
    || (y = point->y, y < *(float *)(v5 + v6 + 20))
    || *(float *)(v5 + v6 + 24) < point->x
    || *(float *)(v5 + v6 + 28) < y )
  {
LABEL_5:
    *(_OWORD *)a1 = 0;
    *((_QWORD *)a1 + 2) = 0;
    return;
  }
  v9 = *(_DWORD *)(v5 + 56LL * nodeIndex);
  if ( v9 == -1 )
  {
    std::vector<RBX::UIQuadTree::GuiUpdateStruct>::vector(
      a1,
      (const std::vector<RBX::UIQuadTree::GuiUpdateStruct> *)(v5 + v6 + 32));
    return;
  }
  RBX::UIQuadTree::queryInternal(this, point, v9);
  v10 = *(void **)a1;
  if ( *(_QWORD *)a1 == *((_QWORD *)a1 + 1) )
  {
    v11 = v6 + v5;
    for ( i = 1; ; ++i )
    {
      if ( v10 )
      {
        *((_QWORD *)a1 + 1) = v10;
        operator delete(v10);
      }
      if ( i > 3 )
        break;
      RBX::UIQuadTree::queryInternal(this, point, *(_DWORD *)(v11 + 4 * i));
      v10 = *(void **)a1;
      if ( *(_QWORD *)a1 != *((_QWORD *)a1 + 1) )
        return;
    }
    goto LABEL_5;
  }
}


// Address: 0x1798b80 | Name: _ZN3RBX10UIQuadTree17processUpdateListEv
void __fastcall RBX::UIQuadTree::processUpdateList(RBX::UIQuadTree *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  _QWORD *v4; // r15
  _QWORD *v5; // r13
  unsigned __int64 v6; // rax
  __int64 v7; // r14
  unsigned __int64 v8; // rdx
  __int64 v9; // rsi
  _QWORD *v10; // rdi
  _QWORD *v11; // rbp
  __int64 v12; // rdi
  bool isNotOccluded; // al
  RBX::Rect2D BoundingRect2D; // kr00_16
  bool v15; // bl
  volatile signed __int32 *v16; // rbp
  __int64 v17; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  _QWORD *i; // rbx
  volatile signed __int32 *v20; // rbp
  RBX::GuiBase2d *v21[2]; // [rsp+0h] [rbp-68h] BYREF
  uint64_t enterTimestamp; // [rsp+18h] [rbp-50h]
  RBX::Profiler::Token token; // [rsp+20h] [rbp-48h]
  RBX::Rect2D rect; // [rsp+28h] [rbp-40h] BYREF

  if ( !(_BYTE)byte_2A41A80 && __cxa_guard_acquire(&byte_2A41A80) )
  {
    qword_2A41A78 = RBX::Profiler::getToken("UI", "UIQuadTree::processUpdateList", -1);
    __cxa_guard_release(&byte_2A41A80);
  }
  token = qword_2A41A78;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A41A78);
  v4 = (_QWORD *)*((_QWORD *)this + 3);
  v5 = (_QWORD *)*((_QWORD *)this + 4);
  if ( v4 != v5 )
  {
    while ( 1 )
    {
      if ( !*v4
        || (v17 = *(_QWORD *)(*v4 + 24LL),
            DescriptorPtr = Class_getDescriptorPtr(0),
            *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
      {
        v1 = 0;
        *(_OWORD *)v21 = 0;
        goto LABEL_40;
      }
      v6 = *v4;
      v21[0] = *(RBX::GuiBase2d **)v4;
      v7 = v4[1];
      v21[1] = (RBX::GuiBase2d *)v7;
      if ( v7 )
        _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
      if ( !v6 )
        goto LABEL_40;
      if ( v7 )
        _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
      if ( *((_QWORD *)this + 8) )
      {
        v8 = (21
            * ((265
              * ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21)) ^ ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21)) ^ ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21)) >> 24))) >> 14)))
           ^ ((21
             * ((265
               * ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21)) ^ ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21))
                 ^ ((~(v6 + (v6 >> 3)) + ((v6 + (v6 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
        v9 = (2147483649u * v8) & (*((_QWORD *)this + 7) - 1LL);
        v10 = *(_QWORD **)(*((_QWORD *)this + 11) + 8 * v9);
        if ( v10 )
        {
          v11 = (_QWORD *)*v10;
          if ( *v10 )
          {
            do
            {
              v12 = v11[1];
              if ( v12 == 2147483649u * v8 )
              {
                if ( v11[2] == v6 )
                  goto LABEL_18;
              }
              else if ( ((*((_QWORD *)this + 7) - 1LL) & v12) != v9 )
              {
                break;
              }
              v11 = (_QWORD *)*v11;
            }
            while ( v11 );
          }
        }
      }
      v11 = 0;
LABEL_18:
      if ( v7 )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(v7 + 8), 1u) )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          if ( !_InterlockedSub((volatile signed __int32 *)(v7 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
        }
      }
      isNotOccluded = v21[0]->isNotOccluded;
      if ( !v11 )
        break;
      if ( isNotOccluded )
      {
        BoundingRect2D = RBX::GuiBase2d::getBoundingRect2D(v21[0]);
        *(G3D::Vector2 *)v2.m128_f32 = BoundingRect2D.max;
        *(G3D::Vector2 *)v1.m128_f32 = BoundingRect2D.min;
        rect = (RBX::Rect2D)_mm_movelh_ps(v1, v2);
        if ( BoundingRect2D.max.x >= *((float *)this + 30)
          && (v2 = _mm_shuffle_ps(v2, v2, 229), v2.m128_f32[0] >= *((float *)this + 31))
          && (v2 = (__m128)*((unsigned int *)this + 32), v2.m128_f32[0] >= BoundingRect2D.min.x) )
        {
          v1 = _mm_shuffle_ps(v1, v1, 229);
          v2 = (__m128)*((unsigned int *)this + 33);
          v15 = v2.m128_f32[0] >= v1.m128_f32[0];
        }
        else
        {
          v15 = 0;
        }
        RBX::UIQuadTree::remove(this, (const boost::shared_ptr<RBX::GuiBase> *)v4, *((_DWORD *)v4 + 4), !v15);
        if ( v15 )
        {
          RBX::UIQuadTree::insertInternal(
            this,
            (const boost::shared_ptr<RBX::GuiBase2d> *)v21,
            &rect,
            0,
            *((_DWORD *)v4 + 4));
          RBX::UIQuadTree::insertInternal(
            this,
            (const boost::shared_ptr<RBX::GuiBase2d> *)v21,
            &rect,
            1,
            *((_DWORD *)v4 + 4));
          RBX::UIQuadTree::insertInternal(
            this,
            (const boost::shared_ptr<RBX::GuiBase2d> *)v21,
            &rect,
            2,
            *((_DWORD *)v4 + 4));
          RBX::UIQuadTree::insertInternal(
            this,
            (const boost::shared_ptr<RBX::GuiBase2d> *)v21,
            &rect,
            3,
            *((_DWORD *)v4 + 4));
        }
        goto LABEL_40;
      }
      RBX::UIQuadTree::remove(this, (const boost::shared_ptr<RBX::GuiBase> *)v4, *((_DWORD *)v4 + 4), 1);
      v16 = (volatile signed __int32 *)v21[1];
      if ( !v21[1] )
        goto LABEL_44;
      if ( _InterlockedSub(
             (volatile signed __int32 *)&v21[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
             1u) )
      {
        goto LABEL_44;
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( _InterlockedSub(v16 + 3, 1u) )
        goto LABEL_44;
LABEL_43:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
LABEL_44:
      v4 += 3;
      if ( v4 == v5 )
      {
        v4 = (_QWORD *)*((_QWORD *)this + 3);
        for ( i = (_QWORD *)*((_QWORD *)this + 4); v4 != i; i -= 3 )
        {
          v20 = (volatile signed __int32 *)*(i - 2);
          if ( v20 )
          {
            if ( !_InterlockedSub(v20 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
              if ( !_InterlockedSub(v20 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
            }
          }
        }
        goto LABEL_51;
      }
    }
    if ( isNotOccluded )
      RBX::UIQuadTree::insert(this, (const boost::shared_ptr<RBX::GuiBase> *)v4, *((_DWORD *)v4 + 4));
LABEL_40:
    v16 = (volatile signed __int32 *)v21[1];
    if ( !v21[1] )
      goto LABEL_44;
    if ( _InterlockedSub(
           (volatile signed __int32 *)&v21[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
           1u) )
    {
      goto LABEL_44;
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
    if ( _InterlockedSub(v16 + 3, 1u) )
      goto LABEL_44;
    goto LABEL_43;
  }
LABEL_51:
  *((_QWORD *)this + 4) = v4;
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1799010 | Name: _ZN3RBX10UIQuadTree5clearEv
void __fastcall RBX::UIQuadTree::clear(RBX::UIQuadTree *this)
{
  __int64 v1; // r15
  __int64 i; // r12
  __int64 v3; // r13
  __int64 j; // rbp
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r15
  __int64 k; // rbx
  volatile signed __int32 *v9; // r12
  __int64 v10; // r15
  __int64 v11; // rbx
  volatile signed __int32 *v12; // r12

  v1 = *((_QWORD *)this + 12);
  for ( i = *((_QWORD *)this + 13); v1 != i; v1 += 56 )
  {
    v3 = *(_QWORD *)(v1 + 32);
    for ( j = *(_QWORD *)(v1 + 40); v3 != j; j -= 24 )
    {
      v5 = *(volatile signed __int32 **)(j - 16);
      if ( v5 )
      {
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
      }
    }
    *(_QWORD *)(v1 + 40) = v3;
  }
  if ( *((_QWORD *)this + 8) )
  {
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::GuiBase> const,std::vector<int>>>,boost::shared_ptr<RBX::GuiBase>,std::vector<int>,boost::hash<boost::shared_ptr<RBX::GuiBase>>,std::equal_to<boost::shared_ptr<RBX::GuiBase>>>>::delete_nodes(
      (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::GuiBase>,std::vector<int> > >,boost::shared_ptr<RBX::GuiBase>,std::vector<int>,boost::hash<boost::shared_ptr<RBX::GuiBase> >,std::equal_to<boost::shared_ptr<RBX::GuiBase> > > > *)this
    + 1,
      (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::GuiBase>,std::vector<int> > >,boost::shared_ptr<RBX::GuiBase>,std::vector<int>,boost::hash<boost::shared_ptr<RBX::GuiBase> >,std::equal_to<boost::shared_ptr<RBX::GuiBase> > > >::link_pointer)(*((_QWORD *)this + 11) + 8LL * *((_QWORD *)this + 7)),
      0);
    v6 = *((_QWORD *)this + 7);
    if ( v6 )
      memset(*((void **)this + 11), 0, 8 * v6);
  }
  v7 = *((_QWORD *)this + 3);
  for ( k = *((_QWORD *)this + 4); v7 != k; k -= 24 )
  {
    v9 = *(volatile signed __int32 **)(k - 16);
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  *((_QWORD *)this + 4) = v7;
  v10 = *(_QWORD *)this;
  v11 = *((_QWORD *)this + 1);
  if ( v11 != *(_QWORD *)this )
  {
    do
    {
      v12 = *(volatile signed __int32 **)(v11 - 16);
      if ( v12 )
      {
        if ( !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
      v11 -= 24;
    }
    while ( v10 != v11 );
  }
  *((_QWORD *)this + 1) = v10;
}


// Address: 0x1799190 | Name: _ZN3RBX10UIQuadTree24resizeBoundsWithoutClearERKN3G3D6Rect2DE
void __fastcall RBX::UIQuadTree::resizeBoundsWithoutClear(RBX::UIQuadTree *this, const RBX::Rect2D *newBounds)
{
  float y; // eax
  float v3; // ecx
  int v4; // ebp
  __m128d v5; // xmm0
  __m128 v6; // xmm1
  int v7; // ebx
  char v8; // r15
  __m128d v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  __m128 v13; // xmm5
  __m128 v14; // xmm4
  __m128 v15; // xmm2
  __m128 v16; // xmm3
  __m128 v17; // xmm2
  __m128 v18; // xmm3
  __m128 v19; // xmm1
  __m128 v20; // xmm0
  __m128 v21; // xmm0
  __m128 v22; // xmm3
  __int64 v23; // rdx
  __int64 v24; // r15
  __int64 i; // rbp
  volatile signed __int32 *v26; // rbx
  __m128 v27; // [rsp+0h] [rbp-B8h]
  __m128d v28; // [rsp+0h] [rbp-B8h]
  __m128 v29; // [rsp+0h] [rbp-B8h]
  RBX::Rect2D v30; // [rsp+18h] [rbp-A0h] BYREF
  float v31; // [rsp+28h] [rbp-90h]
  float v32; // [rsp+2Ch] [rbp-8Ch]
  __m128i v33; // [rsp+30h] [rbp-88h]
  __m128 v34; // [rsp+40h] [rbp-78h]
  __m128 v35; // [rsp+50h] [rbp-68h]
  __m128 v36; // [rsp+60h] [rbp-58h]
  __m128 v37; // [rsp+70h] [rbp-48h]
  __m128 v38; // [rsp+80h] [rbp-38h]

  *((_DWORD *)this + 30) = LODWORD(newBounds->min.x);
  y = newBounds->min.y;
  *((float *)this + 31) = y;
  *((_DWORD *)this + 32) = LODWORD(newBounds->max.x);
  v3 = newBounds->max.y;
  *((float *)this + 33) = v3;
  v4 = *((unsigned __int8 *)this + 136);
  if ( *((_BYTE *)this + 136) )
  {
    v33 = _mm_cvtsi32_si128(LODWORD(y));
    v27 = (__m128)_mm_cvtsi32_si128(LODWORD(v3));
    v5 = (__m128d)0x3FF0000000000000uLL;
    v5.m128d_f64[0] = ldexp(1.0, v4);
    v28 = _mm_cvtps_pd(
            _mm_sub_ps(
              _mm_unpacklo_ps(v27, (__m128)*((unsigned int *)this + 32)),
              _mm_unpacklo_ps((__m128)v33, (__m128)*((unsigned int *)this + 30))));
    v6 = (__m128)_mm_div_pd(v28, _mm_unpacklo_pd(v5, v5));
    if ( (double)dword_285F250 > *(double *)_mm_movehl_ps(v6, v6).m128_u64 * *(double *)v6.m128_u64 )
    {
      v7 = (unsigned __int8)(v4 - 1);
      do
      {
        v8 = v4;
        v9 = (__m128d)0x3FF0000000000000uLL;
        v9.m128d_f64[0] = ldexp(1.0, v7);
        LOBYTE(v4) = v4 - 1;
        if ( v8 == 1 )
          break;
        v10 = (__m128)_mm_div_pd(v28, _mm_unpacklo_pd(v9, v9));
        --v7;
      }
      while ( (double)dword_285F250 > *(double *)_mm_movehl_ps(v10, v10).m128_u64 * *(double *)v10.m128_u64 );
    }
    if ( (_BYTE)v4 == *((_BYTE *)this + 137) )
    {
LABEL_7:
      v11 = (__m128)*((unsigned int *)this + 30);
      v12 = (__m128)*((unsigned int *)this + 31);
      v33 = (__m128i)*((unsigned int *)this + 32);
      v29 = (__m128)*((unsigned int *)this + 33);
      v13 = v11;
      v13.m128_f32[0] = (float)(v11.m128_f32[0] + *(float *)v33.m128i_i32) * 0.5;
      v31 = v13.m128_f32[0];
      v14 = v12;
      v14.m128_f32[0] = (float)(v12.m128_f32[0] + v29.m128_f32[0]) * 0.5;
      v32 = v14.m128_f32[0];
      v15 = v13;
      v15.m128_f32[0] = fminf(v13.m128_f32[0], v11.m128_f32[0]);
      v38 = v15;
      v16 = v14;
      v16.m128_f32[0] = fminf(v14.m128_f32[0], v12.m128_f32[0]);
      v34 = v16;
      v17 = _mm_unpacklo_ps(v15, v16);
      v18 = v13;
      v18.m128_f32[0] = fmaxf(v13.m128_f32[0], v11.m128_f32[0]);
      v37 = v18;
      v14.m128_f32[0] = fmaxf(v14.m128_f32[0], v12.m128_f32[0]);
      v35 = v14;
      v30 = (RBX::Rect2D)_mm_movelh_ps(v17, _mm_unpacklo_ps(v18, v14));
      RBX::UIQuadTree::resizeBoundsAndClearInternal(this, &v30, 0);
      v19 = (__m128)v33;
      v20 = (__m128)v33;
      v20.m128_f32[0] = fminf(*(float *)v33.m128i_i32, v31);
      v36 = v20;
      v19.m128_f32[0] = fmaxf(*(float *)v33.m128i_i32, v31);
      v33 = (__m128i)v19;
      v30 = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v20, v34), _mm_unpacklo_ps(v19, v35));
      RBX::UIQuadTree::resizeBoundsAndClearInternal(this, &v30, 1);
      v21 = v29;
      v22 = v29;
      v22.m128_f32[0] = fminf(v29.m128_f32[0], v32);
      v34 = v22;
      v21.m128_f32[0] = fmaxf(v29.m128_f32[0], v32);
      v30 = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v38, v22), _mm_unpacklo_ps(v37, v21));
      RBX::UIQuadTree::resizeBoundsAndClearInternal(this, &v30, 2);
      v30 = (RBX::Rect2D)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps(v36, v34), (__m128d)_mm_unpacklo_ps((__m128)v33, v21));
      RBX::UIQuadTree::resizeBoundsAndClearInternal(this, &v30, 3);
      if ( !*((_QWORD *)this + 8) )
        goto LABEL_13;
      goto LABEL_11;
    }
  }
  else
  {
    LOBYTE(v4) = 0;
    if ( !*((_BYTE *)this + 137) )
      goto LABEL_7;
  }
  RBX::UIQuadTree::subdivideNodes(this, v4);
  *((_BYTE *)this + 137) = v4;
  if ( !*((_QWORD *)this + 8) )
    goto LABEL_13;
LABEL_11:
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::GuiBase> const,std::vector<int>>>,boost::shared_ptr<RBX::GuiBase>,std::vector<int>,boost::hash<boost::shared_ptr<RBX::GuiBase>>,std::equal_to<boost::shared_ptr<RBX::GuiBase>>>>::delete_nodes(
    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::GuiBase>,std::vector<int> > >,boost::shared_ptr<RBX::GuiBase>,std::vector<int>,boost::hash<boost::shared_ptr<RBX::GuiBase> >,std::equal_to<boost::shared_ptr<RBX::GuiBase> > > > *)this
  + 1,
    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::GuiBase>,std::vector<int> > >,boost::shared_ptr<RBX::GuiBase>,std::vector<int>,boost::hash<boost::shared_ptr<RBX::GuiBase> >,std::equal_to<boost::shared_ptr<RBX::GuiBase> > > >::link_pointer)(*((_QWORD *)this + 11) + 8LL * *((_QWORD *)this + 7)),
    0);
  v23 = *((_QWORD *)this + 7);
  if ( v23 )
    memset(*((void **)this + 11), 0, 8 * v23);
LABEL_13:
  v24 = *((_QWORD *)this + 3);
  for ( i = *((_QWORD *)this + 4); v24 != i; i -= 24 )
  {
    v26 = *(volatile signed __int32 **)(i - 16);
    if ( v26 )
    {
      if ( !_InterlockedSub(v26 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
  }
  *((_QWORD *)this + 4) = v24;
}


// Address: 0x17994e0 | Name: _ZN3RBX10UIQuadTree28resizeBoundsAndClearInternalERKN3G3D6Rect2DEi
void __fastcall RBX::UIQuadTree::resizeBoundsAndClearInternal(
        RBX::UIQuadTree *this,
        const RBX::Rect2D *newBounds,
        const int nodeIndex)
{
  __int64 v3; // r12
  __int64 v4; // r13
  __int64 v5; // rbp
  __int64 i; // r14
  volatile signed __int32 *v7; // rbx
  int v8; // edx
  __m128 x_low; // xmm0
  __m128 y_low; // xmm1
  __m128 v11; // xmm5
  __m128 v12; // xmm4
  __m128 v13; // xmm2
  __m128 v14; // xmm3
  __m128 v15; // xmm2
  __m128 v16; // xmm3
  RBX::UIQuadTree *v17; // rbx
  __m128 v18; // xmm1
  __m128 v19; // xmm0
  __m128 v20; // xmm0
  __m128 v21; // xmm3
  RBX::Rect2D v22; // [rsp+8h] [rbp-D0h] BYREF
  float v23; // [rsp+18h] [rbp-C0h]
  float v24; // [rsp+1Ch] [rbp-BCh]
  __m128 v25; // [rsp+20h] [rbp-B8h]
  __m128 v26; // [rsp+30h] [rbp-A8h]
  __m128 v27; // [rsp+40h] [rbp-98h]
  RBX::UIQuadTree *v28; // [rsp+58h] [rbp-80h]
  __m128 v29; // [rsp+60h] [rbp-78h]
  __m128 v30; // [rsp+70h] [rbp-68h]
  __m128 v31; // [rsp+80h] [rbp-58h]
  __m128 v32; // [rsp+90h] [rbp-48h]

  v28 = this;
  v3 = *((_QWORD *)this + 12);
  v4 = 56LL * nodeIndex;
  *(RBX::Rect2D *)(v3 + v4 + 16) = *newBounds;
  v5 = *(_QWORD *)(v3 + v4 + 32);
  for ( i = *(_QWORD *)(v3 + v4 + 40); v5 != i; i -= 24 )
  {
    v7 = *(volatile signed __int32 **)(i - 16);
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  *(_QWORD *)(v3 + v4 + 40) = v5;
  v8 = *(_DWORD *)(v3 + v4);
  if ( v8 != -1 )
  {
    x_low = (__m128)LODWORD(newBounds->min.x);
    y_low = (__m128)LODWORD(newBounds->min.y);
    v26 = (__m128)LODWORD(newBounds->max.x);
    v27 = (__m128)LODWORD(newBounds->max.y);
    v11 = x_low;
    v11.m128_f32[0] = (float)(x_low.m128_f32[0] + v26.m128_f32[0]) * 0.5;
    v23 = v11.m128_f32[0];
    v12 = y_low;
    v12.m128_f32[0] = (float)(y_low.m128_f32[0] + v27.m128_f32[0]) * 0.5;
    v24 = v12.m128_f32[0];
    v13 = v11;
    v13.m128_f32[0] = fminf(v11.m128_f32[0], x_low.m128_f32[0]);
    v32 = v13;
    v14 = v12;
    v14.m128_f32[0] = fminf(v12.m128_f32[0], y_low.m128_f32[0]);
    v25 = v14;
    v15 = _mm_unpacklo_ps(v13, v14);
    v16 = v11;
    v16.m128_f32[0] = fmaxf(v11.m128_f32[0], x_low.m128_f32[0]);
    v31 = v16;
    v12.m128_f32[0] = fmaxf(v12.m128_f32[0], y_low.m128_f32[0]);
    v29 = v12;
    v22 = (RBX::Rect2D)_mm_movelh_ps(v15, _mm_unpacklo_ps(v16, v12));
    v17 = v28;
    RBX::UIQuadTree::resizeBoundsAndClearInternal(v28, &v22, v8);
    v18 = v26;
    v19 = v26;
    v19.m128_f32[0] = fminf(v26.m128_f32[0], v23);
    v30 = v19;
    v18.m128_f32[0] = fmaxf(v26.m128_f32[0], v23);
    v26 = v18;
    v22 = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v19, v25), _mm_unpacklo_ps(v18, v29));
    RBX::UIQuadTree::resizeBoundsAndClearInternal(v17, &v22, *(_DWORD *)(v3 + v4 + 4));
    v20 = v27;
    v21 = v27;
    v21.m128_f32[0] = fminf(v27.m128_f32[0], v24);
    v25 = v21;
    v20.m128_f32[0] = fmaxf(v27.m128_f32[0], v24);
    v27 = v20;
    v22 = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v32, v21), _mm_unpacklo_ps(v31, v20));
    RBX::UIQuadTree::resizeBoundsAndClearInternal(v17, &v22, *(_DWORD *)(v3 + v4 + 8));
    v22 = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v30, v25), _mm_unpacklo_ps(v26, v27));
    RBX::UIQuadTree::resizeBoundsAndClearInternal(v17, &v22, *(_DWORD *)(v3 + v4 + 12));
  }
}


// Address: 0x1799710 | Name: _ZN3RBX10UIQuadTree20resizeBoundsAndClearERKN3G3D6Rect2DE
void __fastcall RBX::UIQuadTree::resizeBoundsAndClear(RBX::UIQuadTree *this, const RBX::Rect2D *newBounds)
{
  float y; // eax
  float v3; // ecx
  int v4; // ebp
  __m128d v5; // xmm0
  __m128 v6; // xmm1
  int v7; // ebx
  char v8; // r15
  __m128d v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  __m128 v13; // xmm5
  __m128 v14; // xmm4
  __m128 v15; // xmm2
  __m128 v16; // xmm3
  __m128 v17; // xmm2
  __m128 v18; // xmm3
  __m128 v19; // xmm1
  __m128 v20; // xmm0
  __m128 v21; // xmm0
  __m128 v22; // xmm3
  __int64 v23; // rdx
  __int64 v24; // r15
  __int64 i; // rbp
  volatile signed __int32 *v26; // rbx
  __int64 v27; // r15
  __int64 v28; // rbp
  volatile signed __int32 *v29; // rbx
  __m128 v30; // [rsp+0h] [rbp-B8h]
  __m128d v31; // [rsp+0h] [rbp-B8h]
  __m128 v32; // [rsp+0h] [rbp-B8h]
  RBX::Rect2D v33; // [rsp+18h] [rbp-A0h] BYREF
  float v34; // [rsp+28h] [rbp-90h]
  float v35; // [rsp+2Ch] [rbp-8Ch]
  __m128i v36; // [rsp+30h] [rbp-88h]
  __m128 v37; // [rsp+40h] [rbp-78h]
  __m128 v38; // [rsp+50h] [rbp-68h]
  __m128 v39; // [rsp+60h] [rbp-58h]
  __m128 v40; // [rsp+70h] [rbp-48h]
  __m128 v41; // [rsp+80h] [rbp-38h]

  *((_DWORD *)this + 30) = LODWORD(newBounds->min.x);
  y = newBounds->min.y;
  *((float *)this + 31) = y;
  *((_DWORD *)this + 32) = LODWORD(newBounds->max.x);
  v3 = newBounds->max.y;
  *((float *)this + 33) = v3;
  v4 = *((unsigned __int8 *)this + 136);
  if ( *((_BYTE *)this + 136) )
  {
    v36 = _mm_cvtsi32_si128(LODWORD(y));
    v30 = (__m128)_mm_cvtsi32_si128(LODWORD(v3));
    v5 = (__m128d)0x3FF0000000000000uLL;
    v5.m128d_f64[0] = ldexp(1.0, v4);
    v31 = _mm_cvtps_pd(
            _mm_sub_ps(
              _mm_unpacklo_ps(v30, (__m128)*((unsigned int *)this + 32)),
              _mm_unpacklo_ps((__m128)v36, (__m128)*((unsigned int *)this + 30))));
    v6 = (__m128)_mm_div_pd(v31, _mm_unpacklo_pd(v5, v5));
    if ( (double)dword_285F250 > *(double *)_mm_movehl_ps(v6, v6).m128_u64 * *(double *)v6.m128_u64 )
    {
      v7 = (unsigned __int8)(v4 - 1);
      do
      {
        v8 = v4;
        v9 = (__m128d)0x3FF0000000000000uLL;
        v9.m128d_f64[0] = ldexp(1.0, v7);
        LOBYTE(v4) = v4 - 1;
        if ( v8 == 1 )
          break;
        v10 = (__m128)_mm_div_pd(v31, _mm_unpacklo_pd(v9, v9));
        --v7;
      }
      while ( (double)dword_285F250 > *(double *)_mm_movehl_ps(v10, v10).m128_u64 * *(double *)v10.m128_u64 );
    }
    if ( (_BYTE)v4 == *((_BYTE *)this + 137) )
    {
LABEL_7:
      v11 = (__m128)*((unsigned int *)this + 30);
      v12 = (__m128)*((unsigned int *)this + 31);
      v36 = (__m128i)*((unsigned int *)this + 32);
      v32 = (__m128)*((unsigned int *)this + 33);
      v13 = v11;
      v13.m128_f32[0] = (float)(v11.m128_f32[0] + *(float *)v36.m128i_i32) * 0.5;
      v34 = v13.m128_f32[0];
      v14 = v12;
      v14.m128_f32[0] = (float)(v12.m128_f32[0] + v32.m128_f32[0]) * 0.5;
      v35 = v14.m128_f32[0];
      v15 = v13;
      v15.m128_f32[0] = fminf(v13.m128_f32[0], v11.m128_f32[0]);
      v41 = v15;
      v16 = v14;
      v16.m128_f32[0] = fminf(v14.m128_f32[0], v12.m128_f32[0]);
      v37 = v16;
      v17 = _mm_unpacklo_ps(v15, v16);
      v18 = v13;
      v18.m128_f32[0] = fmaxf(v13.m128_f32[0], v11.m128_f32[0]);
      v40 = v18;
      v14.m128_f32[0] = fmaxf(v14.m128_f32[0], v12.m128_f32[0]);
      v38 = v14;
      v33 = (RBX::Rect2D)_mm_movelh_ps(v17, _mm_unpacklo_ps(v18, v14));
      RBX::UIQuadTree::resizeBoundsAndClearInternal(this, &v33, 0);
      v19 = (__m128)v36;
      v20 = (__m128)v36;
      v20.m128_f32[0] = fminf(*(float *)v36.m128i_i32, v34);
      v39 = v20;
      v19.m128_f32[0] = fmaxf(*(float *)v36.m128i_i32, v34);
      v36 = (__m128i)v19;
      v33 = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v20, v37), _mm_unpacklo_ps(v19, v38));
      RBX::UIQuadTree::resizeBoundsAndClearInternal(this, &v33, 1);
      v21 = v32;
      v22 = v32;
      v22.m128_f32[0] = fminf(v32.m128_f32[0], v35);
      v37 = v22;
      v21.m128_f32[0] = fmaxf(v32.m128_f32[0], v35);
      v33 = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v41, v22), _mm_unpacklo_ps(v40, v21));
      RBX::UIQuadTree::resizeBoundsAndClearInternal(this, &v33, 2);
      v33 = (RBX::Rect2D)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps(v39, v37), (__m128d)_mm_unpacklo_ps((__m128)v36, v21));
      RBX::UIQuadTree::resizeBoundsAndClearInternal(this, &v33, 3);
      if ( !*((_QWORD *)this + 8) )
        goto LABEL_13;
      goto LABEL_11;
    }
  }
  else
  {
    LOBYTE(v4) = 0;
    if ( !*((_BYTE *)this + 137) )
      goto LABEL_7;
  }
  RBX::UIQuadTree::subdivideNodes(this, v4);
  *((_BYTE *)this + 137) = v4;
  if ( !*((_QWORD *)this + 8) )
    goto LABEL_13;
LABEL_11:
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::GuiBase> const,std::vector<int>>>,boost::shared_ptr<RBX::GuiBase>,std::vector<int>,boost::hash<boost::shared_ptr<RBX::GuiBase>>,std::equal_to<boost::shared_ptr<RBX::GuiBase>>>>::delete_nodes(
    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::GuiBase>,std::vector<int> > >,boost::shared_ptr<RBX::GuiBase>,std::vector<int>,boost::hash<boost::shared_ptr<RBX::GuiBase> >,std::equal_to<boost::shared_ptr<RBX::GuiBase> > > > *)this
  + 1,
    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::GuiBase>,std::vector<int> > >,boost::shared_ptr<RBX::GuiBase>,std::vector<int>,boost::hash<boost::shared_ptr<RBX::GuiBase> >,std::equal_to<boost::shared_ptr<RBX::GuiBase> > > >::link_pointer)(*((_QWORD *)this + 11) + 8LL * *((_QWORD *)this + 7)),
    0);
  v23 = *((_QWORD *)this + 7);
  if ( v23 )
    memset(*((void **)this + 11), 0, 8 * v23);
LABEL_13:
  v24 = *((_QWORD *)this + 3);
  for ( i = *((_QWORD *)this + 4); v24 != i; i -= 24 )
  {
    v26 = *(volatile signed __int32 **)(i - 16);
    if ( v26 )
    {
      if ( !_InterlockedSub(v26 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
  }
  *((_QWORD *)this + 4) = v24;
  v27 = *(_QWORD *)this;
  v28 = *((_QWORD *)this + 1);
  if ( v28 != *(_QWORD *)this )
  {
    do
    {
      v29 = *(volatile signed __int32 **)(v28 - 16);
      if ( v29 )
      {
        if ( !_InterlockedSub(v29 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
          if ( !_InterlockedSub(v29 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
        }
      }
      v28 -= 24;
    }
    while ( v27 != v28 );
  }
  *((_QWORD *)this + 1) = v27;
}


// Address: 0x1799ab0 | Name: _ZN3RBX10UIQuadTree11debugRenderEPNS_5AdornE
void __fastcall RBX::UIQuadTree::debugRender(RBX::UIQuadTree *this, RBX::Adorn *adorn)
{
  __int64 v2; // rbx
  __int64 i; // r13
  const G3D::Color3 *v4; // rax
  RBX::Color4 v5; // [rsp+0h] [rbp-38h] BYREF

  v2 = *((_QWORD *)this + 12);
  for ( i = *((_QWORD *)this + 13); i != v2; v2 += 56 )
  {
    if ( *(_QWORD *)(v2 + 40) != *(_QWORD *)(v2 + 32) )
    {
      v4 = G3D::Color3::red();
      v5.r = v4->r;
      v5.g = v4->g;
      v5.b = v4->b;
      v5.a = 1.0;
      RBX::Adorn::outlineRect2d(adorn, (const RBX::Rect2D *)(v2 + 16), 1.0, &v5);
    }
  }
}


// Address: 0x1799b30 | Name: _ZN3RBX10UIQuadTree10debugPrintEv
void __fastcall RBX::UIQuadTree::debugPrint(RBX::UIQuadTree *this)
{
  __int64 v1; // r13
  __int64 i; // r12
  __int64 v3; // rbx
  __int64 v4; // rbp
  __int64 v5; // rdx
  const char *v6; // rdx

  v1 = *((_QWORD *)this + 12);
  for ( i = *((_QWORD *)this + 13); v1 != i; v1 += 56 )
  {
    v3 = *(_QWORD *)(v1 + 32);
    v4 = *(_QWORD *)(v1 + 40);
    if ( v4 != v3 )
    {
      RBX::StandardOut::printf(
        MESSAGE_INFO,
        "quad bounds: (%f, %f) (%f, %f)",
        *(float *)(v1 + 16),
        *(float *)(v1 + 20),
        *(float *)(v1 + 24),
        *(float *)(v1 + 28));
      v3 = *(_QWORD *)(v1 + 32);
      v4 = *(_QWORD *)(v1 + 40);
    }
    for ( ; v4 != v3; v3 += 24 )
    {
      v5 = *(_QWORD *)(*(_QWORD *)v3 + 64LL);
      if ( (*(_BYTE *)v5 & 1) != 0 )
        v6 = *(const char **)(v5 + 16);
      else
        v6 = (const char *)(v5 + 1);
      RBX::StandardOut::printf(MESSAGE_INFO, "    %s", v6);
    }
  }
}


// Address: 0x179b1f0 | Name: _GLOBAL__sub_I_UIQuadTree.cpp
void __cdecl GLOBAL__sub_I_UIQuadTree_cpp()
{
  qword_2A41A58 = (__int64)boost::system::generic_category();
  qword_2A41A60 = (__int64)boost::system::generic_category();
  qword_2A41A68 = (__int64)boost::system::system_category();
  dword_2A41A70 = FLog::RegisterInt("UIQuadTreeCellAreaMin", &dword_285F250, FastVarType::FASTVARTYPE_STATIC);
}


