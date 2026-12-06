// Address: 0x1f62a30 | Name: _ZN3RBX17fullSpaceForPlaneEPNS_3CSGENS_10planeref_tEPNS_9loopref_tE
int __fastcall RBX::fullSpaceForPlane(RBX::CSG *csg, RBX::planeref_t sup, RBX::loopref_t *loop)
{
  RBX::csgfloat_t *coeffs; // rax
  __int64 v5; // rcx
  __m128i si128; // xmm1
  __m128i v7; // xmm0
  _BOOL8 v8; // rsi
  RBX::csgfloat_t *v9; // r14
  __int64 v10; // rbx
  RBX::loopref_t v11; // eax
  int v12; // ebp
  RBX::loopref_t v13; // r13d
  RBX::loopref_t v14; // eax
  RBX::loopref_t v15; // eax
  RBX::loopref_t v16; // eax
  RBX::planeref_t v17; // ebp
  RBX::loopref_t v18; // eax
  RBX::loopref_t v19; // eax
  RBX::loopref_t v20; // eax
  RBX::loopref_t v21; // eax
  RBX::loopref_t v22; // eax
  RBX::loopref_t v23; // eax
  RBX::planeref_t cut; // [rsp+8h] [rbp-40h]
  RBX::loopref_t back; // [rsp+Ch] [rbp-3Ch] BYREF
  RBX::loopref_t *v27; // [rsp+10h] [rbp-38h]

  coeffs = csg->planes.coeffs;
  v5 = 4 * sup;
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
  v7 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)&coeffs[v5]), si128);
  v8 = *(float *)_mm_shuffle_epi32(v7, 229).m128i_i32 > *(float *)v7.m128i_i32;
  v9 = &coeffs[v5];
  v10 = 2;
  if ( *(float *)_mm_and_si128(_mm_cvtsi32_si128(*((_DWORD *)v9 + 2)), si128).m128i_i32 <= *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(v9[v8])), si128).m128i_i32 )
    v10 = v8;
  if ( (_BYTE)v10 )
  {
    if ( (_BYTE)v10 == 1 )
    {
      v27 = loop;
      v21 = RBX::loopAlloc(csg, RBX::planeref_t::CSG_POSITIVE_Z);
      v12 = -22;
      if ( v21 == -1 )
        return v12;
      v13 = v21;
      v22 = RBX::loopAppend(csg, v21, RBX::planeref_t::CSG_POSITIVE_X);
      if ( v22 == -1 )
        return v12;
      v23 = RBX::loopAppend(csg, v22, RBX::planeref_t::CSG_NEGATIVE_Z);
      if ( v23 == -1 )
        return v12;
      v16 = RBX::loopAppend(csg, v23, RBX::planeref_t::CSG_NEGATIVE_X);
      if ( v16 == -1 )
        return v12;
      cut = RBX::planeref_t::CSG_NEGATIVE_Y;
      v17 = RBX::planeref_t::CSG_POSITIVE_Y;
    }
    else
    {
      v27 = loop;
      v11 = RBX::loopAlloc(csg, RBX::planeref_t::CSG_POSITIVE_X);
      v12 = -22;
      if ( v11 == -1 )
        return v12;
      v13 = v11;
      v14 = RBX::loopAppend(csg, v11, RBX::planeref_t::CSG_POSITIVE_Y);
      if ( v14 == -1 )
        return v12;
      v15 = RBX::loopAppend(csg, v14, RBX::planeref_t::CSG_NEGATIVE_X);
      if ( v15 == -1 )
        return v12;
      v16 = RBX::loopAppend(csg, v15, RBX::planeref_t::CSG_NEGATIVE_Y);
      if ( v16 == -1 )
        return v12;
      cut = RBX::planeref_t::CSG_NEGATIVE_Z;
      v17 = RBX::planeref_t::CSG_POSITIVE_Z;
    }
  }
  else
  {
    v27 = loop;
    v18 = RBX::loopAlloc(csg, RBX::planeref_t::CSG_POSITIVE_Y);
    v12 = -22;
    if ( v18 == -1 )
      return v12;
    v13 = v18;
    v19 = RBX::loopAppend(csg, v18, RBX::planeref_t::CSG_POSITIVE_Z);
    if ( v19 == -1 )
      return v12;
    v20 = RBX::loopAppend(csg, v19, RBX::planeref_t::CSG_NEGATIVE_Y);
    if ( v20 == -1 )
      return v12;
    v16 = RBX::loopAppend(csg, v20, RBX::planeref_t::CSG_NEGATIVE_Z);
    if ( v16 == -1 )
      return v12;
    cut = RBX::planeref_t::CSG_NEGATIVE_X;
    v17 = RBX::planeref_t::CSG_POSITIVE_X;
  }
  csg->loops.next[v16] = v13;
  if ( v9[v10] < 0.0 )
    RBX::loopReverse(csg, v13);
  back = -1;
  v12 = RBX::loopSplit(csg, v17, sup, v13, 0, &back);
  if ( !v12 )
  {
    RBX::loopFree(csg, v13);
    v12 = RBX::loopSplit(csg, cut, sup, back, 0, v27);
    if ( !v12 )
    {
      RBX::loopFree(csg, back);
      return 0;
    }
  }
  return v12;
}


// Address: 0x1f62ce0 | Name: _ZN3RBX8csgblockEPNS_3CSGEPNS_9noderef_tENS_9attrref_tE
int __fastcall RBX::csgblock(RBX::CSG *csg, RBX::noderef_t *restree, RBX::attrref_t inattr)
{
  RBX::csgfloat_t *v4; // rcx
  RBX::csgfloat_t *v5; // r8
  int v6; // r14d
  RBX::noderef_t v8; // ebp
  unsigned int v9; // r15d
  float v10; // xmm0_4
  char v11; // al
  RBX::csgfloat_t v12; // xmm1_4
  RBX::csgfloat_t v13; // xmm1_4
  RBX::noderef_t v14; // r13d
  RBX::planeref_t v15; // eax
  RBX::planeref_t v16; // r12d
  RBX::noderef_t tree1; // [rsp+8h] [rbp-60h] BYREF
  RBX::loopref_t loop; // [rsp+Ch] [rbp-5Ch] BYREF
  uint64_t enterTimestamp; // [rsp+10h] [rbp-58h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-50h]
  RBX::csgfloat_t v21[4]; // [rsp+20h] [rbp-48h] BYREF
  RBX::noderef_t *v22; // [rsp+30h] [rbp-38h]

  v22 = restree;
  if ( !(_BYTE)byte_2AB7C18 && __cxa_guard_acquire(&byte_2AB7C18) )
  {
    qword_2AB7C10 = RBX::Profiler::getToken("CSG", "csgblock", -1);
    __cxa_guard_release(&byte_2AB7C18);
  }
  token = qword_2AB7C10;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB7C10);
  v6 = RBX::csgbbox(csg, &tree1, inattr, v4, v5);
  if ( !v6 )
  {
    v8 = ~inattr;
    v9 = 0;
    while ( 1 )
    {
      v10 = flt_490280[v9 < 3];
      v11 = (unsigned __int8)v9 % 3u;
      v12 = v10;
      if ( (unsigned __int8)v9 % 3u )
        v12 = 0.0;
      v21[0] = v12;
      v13 = v10;
      if ( v11 != 1 )
        v13 = 0.0;
      v21[1] = v13;
      if ( v11 != 2 )
        v10 = 0.0;
      v21[2] = v10;
      v21[3] = -1.0;
      v14 = RBX::nodeAlloc(csg);
      v6 = -22;
      if ( v14 == -1 )
        break;
      v15 = RBX::planeAlloc(csg, v21);
      v16 = v15;
      if ( v15 == -1 )
        break;
      v6 = RBX::fullSpaceForPlane(csg, v15, &loop);
      if ( v6 )
        break;
      csg->nodes.plane[v14] = v16;
      csg->nodes.loop[v14] = loop;
      csg->nodes.front[v14] = -1;
      csg->nodes.back[v14] = v8;
      v6 = RBX::treeMerge(csg, &tree1, tree1, v14, RBX::operation_t::CSG_INTERSECT);
      if ( v6 )
        break;
      if ( ++v9 > 5 )
      {
        *v22 = tree1;
        v6 = 0;
        break;
      }
    }
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return v6;
}


// Address: 0x1f62f10 | Name: _ZN3RBXL7csgbboxEPNS_3CSGEPNS_9noderef_tENS_9attrref_tEPfS5_
__int64 __fastcall RBX::csgbbox(
        RBX::CSG *csg,
        RBX::noderef_t *restree,
        RBX::attrref_t inattr,
        RBX::csgfloat_t *bbmin,
        RBX::csgfloat_t *bbmax)
{
  __m128 v6; // xmm3
  float v7; // xmm6_4
  __m128 v8; // xmm1
  __m128 v9; // xmm1
  const RBX::csgfloat_t *v10; // rbx
  unsigned __int64 v11; // rbp
  __m128 v12; // xmm2
  float v13; // xmm0_4
  unsigned int v14; // eax
  unsigned int v15; // ecx
  __m128 v16; // xmm0
  __m128 v17; // xmm1
  __m128 v18; // xmm2
  __m128 v19; // xmm2
  RBX::noderef_t v20; // r13d
  unsigned __int64 v21; // r15
  float v22; // xmm0_4
  char v23; // al
  RBX::csgfloat_t v24; // xmm1_4
  float v25; // xmm2_4
  __int64 v26; // rax
  float v27; // xmm0_4
  RBX::noderef_t v28; // ebp
  unsigned int v29; // ebx
  RBX::planeref_t v30; // eax
  RBX::planeref_t v31; // r14d
  float x; // [rsp+8h] [rbp-130h]
  RBX::noderef_t tree2; // [rsp+Ch] [rbp-12Ch] BYREF
  float v35; // [rsp+10h] [rbp-128h] BYREF
  float v36; // [rsp+14h] [rbp-124h]
  float v37; // [rsp+18h] [rbp-120h]
  float v38; // [rsp+20h] [rbp-118h] BYREF
  float v39; // [rsp+24h] [rbp-114h]
  float v40; // [rsp+28h] [rbp-110h]
  RBX::csgfloat_t res; // [rsp+30h] [rbp-108h] BYREF
  __m128i v42; // [rsp+34h] [rbp-104h] BYREF
  RBX::loopref_t loop; // [rsp+4Ch] [rbp-ECh] BYREF
  RBX::csgfloat_t *v44[2]; // [rsp+50h] [rbp-E8h]
  uint64_t enterTimestamp; // [rsp+60h] [rbp-D8h]
  RBX::Profiler::Token token; // [rsp+68h] [rbp-D0h]
  __m128 v47; // [rsp+70h] [rbp-C8h]
  RBX::csgfloat_t v48[4]; // [rsp+80h] [rbp-B8h] BYREF
  __m128i v49; // [rsp+90h] [rbp-A8h]
  __m128 v50; // [rsp+A0h] [rbp-98h]
  RBX::noderef_t *v51; // [rsp+B8h] [rbp-80h]
  RBX::csgfloat_t m[30]; // [rsp+C0h] [rbp-78h] BYREF

  v51 = restree;
  if ( !(_BYTE)byte_2AB7CA8 && __cxa_guard_acquire(&byte_2AB7CA8) )
  {
    qword_2AB7CA0 = RBX::Profiler::getToken("CSG", "csgbbox", -1);
    __cxa_guard_release(&byte_2AB7CA8);
  }
  token = qword_2AB7CA0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB7CA0);
  RBX::transform4x4(&res, csg->toworld, pt);
  v6 = (__m128)v42.m128i_u32[0];
  v7 = res / *(float *)&v42.m128i_i32[2];
  v38 = res / *(float *)&v42.m128i_i32[2];
  v6.m128_f32[0] = *(float *)v42.m128i_i32 / *(float *)&v42.m128i_i32[2];
  v39 = *(float *)v42.m128i_i32 / *(float *)&v42.m128i_i32[2];
  v8 = (__m128)v42.m128i_u32[1];
  v8.m128_f32[0] = *(float *)&v42.m128i_i32[1] / *(float *)&v42.m128i_i32[2];
  v40 = *(float *)&v42.m128i_i32[1] / *(float *)&v42.m128i_i32[2];
  v35 = res / *(float *)&v42.m128i_i32[2];
  v36 = *(float *)v42.m128i_i32 / *(float *)&v42.m128i_i32[2];
  v37 = *(float *)&v42.m128i_i32[1] / *(float *)&v42.m128i_i32[2];
  v50 = v8;
  v49 = (__m128i)v6;
  v9 = _mm_shuffle_ps(v8, v6, 0);
  v10 = &pt[4];
  v11 = 1;
  x = res / *(float *)&v42.m128i_i32[2];
  do
  {
    v47.m128_f32[0] = v7;
    *(__m128 *)v44 = v9;
    RBX::transform4x4(&res, csg->toworld, v10);
    v12 = _mm_div_ps(
            (__m128)_mm_shuffle_epi32(_mm_loadl_epi64(&v42), 225),
            _mm_shuffle_ps((__m128)v42.m128i_u32[2], (__m128)v42.m128i_u32[2], 224));
    v13 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0];
    v14 = _mm_shuffle_ps(*(__m128 *)v44, *(__m128 *)v44, 231).m128_f32[0] > v13;
    v15 = v13 > *(float *)v49.m128i_i32;
    v16 = _mm_unpacklo_ps(v12, v12);
    v7 = fmaxf(v47.m128_f32[0], res / *(float *)&v42.m128i_i32[2]);
    x = fminf(x, res / *(float *)&v42.m128i_i32[2]);
    v17 = (__m128)_mm_srai_epi32(
                    _mm_slli_epi32(
                      _mm_insert_epi16(
                        _mm_insert_epi16(
                          _mm_insert_epi16(
                            _mm_cvtsi32_si128(v12.m128_f32[0] > v50.m128_f32[0]),
                            _mm_shuffle_ps(*(__m128 *)v44, *(__m128 *)v44, 229).m128_f32[0] > v12.m128_f32[0],
                            2),
                          v15,
                          4),
                        v14,
                        6),
                      0x1Fu),
                    0x1Fu);
    v18 = *(__m128 *)v44;
    v18.m128_f32[0] = v50.m128_f32[0];
    v19 = _mm_shuffle_ps(v18, _mm_shuffle_ps((__m128)v49, v18, 48), 132);
    v9 = _mm_or_ps(
           _mm_andnot_ps(v17, v16),
           _mm_and_ps(_mm_shuffle_ps(v19, _mm_shuffle_ps(*(__m128 *)v44, v19, 35), 36), v17));
    ++v11;
    v50 = v9;
    v49 = _mm_shuffle_epi32((__m128i)v9, 238);
    v10 += 4;
  }
  while ( v11 < 8 );
  v47 = _mm_shuffle_ps(v9, v9, 231);
  *(__m128 *)v44 = _mm_shuffle_ps(v9, v9, 229);
  v35 = ceilf(v7);
  v38 = floorf(x);
  v36 = ceilf(v47.m128_f32[0]);
  v39 = floorf(*(float *)v49.m128i_i32);
  v37 = ceilf(*(float *)v44);
  v40 = floorf(v50.m128_f32[0]);
  RBX::copy4x4(m, csg->tolocal);
  RBX::identity4x4(csg->tolocal);
  v44[0] = csg->tolocal;
  v20 = ~inattr;
  tree2 = v20;
  v21 = 0;
  while ( 1 )
  {
    v22 = flt_490280[(unsigned int)v21 < 3];
    v23 = (unsigned __int8)v21 % 3u;
    v24 = v22;
    if ( (unsigned __int8)v21 % 3u )
      v24 = 0.0;
    v25 = flt_490280[(unsigned int)v21 < 3];
    if ( v23 != 1 )
      v25 = 0.0;
    if ( v23 != 2 )
      v22 = 0.0;
    v26 = 3 * ((2 * ((0xAAAAAAAAAAAAAAABLL * (unsigned __int128)v21) >> 64)) & 0xFFFFFFFFFFFFFFFCLL);
    v48[0] = v24;
    v48[1] = v25;
    v48[2] = v22;
    v27 = (unsigned int)v21 > 2 ? *(float *)((char *)&v38 + 4 * v21 - v26) : -*(float *)((char *)&v35 + 4 * v21 - v26);
    v48[3] = v27;
    v28 = RBX::nodeAlloc(csg);
    v29 = -22;
    if ( v28 == -1 )
      break;
    v30 = RBX::planeAlloc(csg, v48);
    v31 = v30;
    if ( v30 == -1 )
      break;
    v29 = RBX::fullSpaceForPlane(csg, v30, &loop);
    if ( v29 )
      break;
    csg->nodes.plane[v28] = v31;
    csg->nodes.loop[v28] = loop;
    csg->nodes.front[v28] = -1;
    csg->nodes.back[v28] = v20;
    v29 = RBX::treeMerge(csg, &tree2, v28, tree2, RBX::operation_t::CSG_INTERSECT);
    if ( v29 )
      break;
    if ( (unsigned int)++v21 > 5 )
    {
      RBX::copy4x4(v44[0], m);
      *v51 = tree2;
      v29 = 0;
      break;
    }
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return v29;
}


// Address: 0x1f63430 | Name: _ZN3RBX8csgwedgeEPNS_3CSGEPNS_9noderef_tENS_9attrref_tE
int __fastcall RBX::csgwedge(RBX::CSG *csg, RBX::noderef_t *restree, RBX::attrref_t inattr)
{
  RBX::Profiler::Token v4; // r12
  RBX::csgfloat_t *v5; // rcx
  RBX::csgfloat_t *v6; // r8
  int v7; // ebp
  RBX::noderef_t v8; // r15d
  RBX::planeref_t v9; // eax
  RBX::planeref_t v10; // r14d
  RBX::noderef_t v11; // r13d
  RBX::noderef_t v12; // r15d
  RBX::planeref_t v13; // eax
  RBX::planeref_t v14; // r14d
  RBX::noderef_t v15; // r15d
  RBX::planeref_t v16; // eax
  RBX::planeref_t v17; // r14d
  RBX::noderef_t v18; // r15d
  RBX::planeref_t v19; // eax
  RBX::planeref_t v20; // r14d
  RBX::noderef_t v21; // r14d
  RBX::planeref_t v22; // eax
  RBX::planeref_t v23; // r15d
  RBX::noderef_t tree2; // [rsp+8h] [rbp-60h] BYREF
  RBX::loopref_t loop; // [rsp+Ch] [rbp-5Ch] BYREF
  RBX::csgfloat_t pl[6]; // [rsp+10h] [rbp-58h] BYREF
  uint64_t enterTimestamp; // [rsp+28h] [rbp-40h]
  RBX::noderef_t *v29; // [rsp+30h] [rbp-38h]

  v29 = restree;
  if ( !(_BYTE)byte_2AB7C28 && __cxa_guard_acquire(&byte_2AB7C28) )
  {
    qword_2AB7C20 = RBX::Profiler::getToken("CSG", "wedge", -1);
    __cxa_guard_release(&byte_2AB7C28);
  }
  v4 = qword_2AB7C20;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB7C20);
  v7 = RBX::csgbbox(csg, &tree2, inattr, v5, v6);
  if ( !v7 )
  {
    *(_OWORD *)pl = xmmword_3EB290;
    v8 = RBX::nodeAlloc(csg);
    if ( v8 == -1 )
      goto LABEL_24;
    v9 = RBX::planeAlloc(csg, pl);
    v10 = v9;
    if ( v9 == -1 )
      goto LABEL_24;
    v7 = RBX::fullSpaceForPlane(csg, v9, &loop);
    if ( v7 )
      goto LABEL_25;
    csg->nodes.plane[v8] = v10;
    csg->nodes.loop[v8] = loop;
    csg->nodes.front[v8] = -1;
    v11 = ~inattr;
    csg->nodes.back[v8] = v11;
    v7 = RBX::treeMerge(csg, &tree2, v8, tree2, RBX::operation_t::CSG_INTERSECT);
    if ( v7 )
      goto LABEL_25;
    *(_OWORD *)pl = xmmword_3E65F0;
    v12 = RBX::nodeAlloc(csg);
    if ( v12 == -1 )
      goto LABEL_24;
    v13 = RBX::planeAlloc(csg, pl);
    v14 = v13;
    if ( v13 == -1 )
      goto LABEL_24;
    v7 = RBX::fullSpaceForPlane(csg, v13, &loop);
    if ( v7 )
      goto LABEL_25;
    csg->nodes.plane[v12] = v14;
    csg->nodes.loop[v12] = loop;
    csg->nodes.front[v12] = -1;
    csg->nodes.back[v12] = v11;
    v7 = RBX::treeMerge(csg, &tree2, v12, tree2, RBX::operation_t::CSG_INTERSECT);
    if ( v7 )
      goto LABEL_25;
    *(_OWORD *)pl = xmmword_3E76E0;
    v15 = RBX::nodeAlloc(csg);
    if ( v15 == -1 )
      goto LABEL_24;
    v16 = RBX::planeAlloc(csg, pl);
    v17 = v16;
    if ( v16 == -1 )
      goto LABEL_24;
    v7 = RBX::fullSpaceForPlane(csg, v16, &loop);
    if ( v7 )
      goto LABEL_25;
    csg->nodes.plane[v15] = v17;
    csg->nodes.loop[v15] = loop;
    csg->nodes.front[v15] = -1;
    csg->nodes.back[v15] = v11;
    v7 = RBX::treeMerge(csg, &tree2, v15, tree2, RBX::operation_t::CSG_INTERSECT);
    if ( v7 )
      goto LABEL_25;
    *(_OWORD *)pl = xmmword_3E96A0;
    v18 = RBX::nodeAlloc(csg);
    if ( v18 == -1 )
      goto LABEL_24;
    v19 = RBX::planeAlloc(csg, pl);
    v20 = v19;
    if ( v19 == -1 )
      goto LABEL_24;
    v7 = RBX::fullSpaceForPlane(csg, v19, &loop);
    if ( v7 )
      goto LABEL_25;
    csg->nodes.plane[v18] = v20;
    csg->nodes.loop[v18] = loop;
    csg->nodes.front[v18] = -1;
    csg->nodes.back[v18] = v11;
    v7 = RBX::treeMerge(csg, &tree2, v18, tree2, RBX::operation_t::CSG_INTERSECT);
    if ( v7 )
      goto LABEL_25;
    *(_OWORD *)pl = xmmword_3E6B80;
    v21 = RBX::nodeAlloc(csg);
    if ( v21 == -1 )
    {
LABEL_24:
      v7 = -22;
      goto LABEL_25;
    }
    v22 = RBX::planeAlloc(csg, pl);
    v23 = v22;
    v7 = -22;
    if ( v22 != -1 )
    {
      v7 = RBX::fullSpaceForPlane(csg, v22, &loop);
      if ( !v7 )
      {
        csg->nodes.plane[v21] = v23;
        csg->nodes.loop[v21] = loop;
        csg->nodes.front[v21] = -1;
        csg->nodes.back[v21] = v11;
        v7 = RBX::treeMerge(csg, &tree2, v21, tree2, RBX::operation_t::CSG_INTERSECT);
        if ( !v7 )
        {
          *v29 = tree2;
          v7 = 0;
        }
      }
    }
  }
LABEL_25:
  RBX::Profiler::leaveRegion(v4, enterTimestamp);
  return v7;
}


// Address: 0x1f63860 | Name: _ZN3RBX8csgtorsoEPNS_3CSGEPNS_9noderef_tENS_9attrref_tE
int __fastcall RBX::csgtorso(RBX::CSG *csg, RBX::noderef_t *restree, RBX::attrref_t inattr)
{
  RBX::Profiler::Token v4; // r13
  uint64_t v5; // r14
  RBX::csgfloat_t *v6; // rcx
  RBX::csgfloat_t *v7; // r8
  int v8; // r12d
  RBX::noderef_t v9; // r15d
  RBX::planeref_t v10; // eax
  RBX::planeref_t v11; // r14d
  RBX::CSG *v12; // rdi
  RBX::noderef_t *back; // rax
  RBX::noderef_t v14; // r15d
  RBX::planeref_t v15; // eax
  RBX::planeref_t v16; // r14d
  RBX::CSG *v17; // rdi
  RBX::noderef_t v18; // r15d
  RBX::planeref_t v19; // eax
  RBX::planeref_t v20; // r14d
  RBX::CSG *v21; // rdi
  RBX::noderef_t v22; // r15d
  RBX::planeref_t v23; // eax
  RBX::planeref_t v24; // r14d
  RBX::CSG *v25; // rdi
  RBX::noderef_t v26; // r15d
  RBX::planeref_t v27; // eax
  RBX::planeref_t v28; // r14d
  RBX::CSG *v29; // rdi
  RBX::noderef_t v30; // ebx
  RBX::planeref_t v31; // eax
  RBX::planeref_t v32; // r15d
  RBX::CSG *v33; // rdi
  RBX::noderef_t tree2; // [rsp+Ch] [rbp-6Ch] BYREF
  RBX::Profiler::Token v36; // [rsp+10h] [rbp-68h]
  uint64_t v37; // [rsp+18h] [rbp-60h]
  RBX::CSG *v38; // [rsp+20h] [rbp-58h]
  RBX::loopref_t loop; // [rsp+28h] [rbp-50h] BYREF
  __int32 v40; // [rsp+2Ch] [rbp-4Ch]
  RBX::csgfloat_t pl[18]; // [rsp+30h] [rbp-48h] BYREF

  if ( !(_BYTE)byte_2AB7C38 && __cxa_guard_acquire(&byte_2AB7C38) )
  {
    qword_2AB7C30 = RBX::Profiler::getToken("CSG", "torso", -1);
    __cxa_guard_release(&byte_2AB7C38);
  }
  v4 = qword_2AB7C30;
  v5 = RBX::Profiler::enterRegion(qword_2AB7C30);
  v38 = csg;
  v8 = RBX::csgbbox(csg, &tree2, inattr, v6, v7);
  if ( !v8 )
  {
    v36 = v4;
    v37 = v5;
    *(_OWORD *)pl = xmmword_3E8D90;
    v9 = RBX::nodeAlloc(v38);
    if ( v9 != -1 )
    {
      v10 = RBX::planeAlloc(v38, pl);
      v11 = v10;
      if ( v10 != -1 )
      {
        v8 = RBX::fullSpaceForPlane(v38, v10, &loop);
        if ( v8 )
          goto LABEL_29;
        v12 = v38;
        v38->nodes.plane[v9] = v11;
        v12->nodes.loop[v9] = loop;
        v12->nodes.front[v9] = -1;
        back = v12->nodes.back;
        v40 = ~inattr;
        back[v9] = ~inattr;
        v8 = RBX::treeMerge(v12, &tree2, v9, tree2, RBX::operation_t::CSG_INTERSECT);
        v5 = v37;
        v4 = v36;
        if ( v8 )
          goto LABEL_30;
        *(_OWORD *)pl = xmmword_3EA580;
        v14 = RBX::nodeAlloc(v38);
        if ( v14 != -1 )
        {
          v15 = RBX::planeAlloc(v38, pl);
          v16 = v15;
          if ( v15 != -1 )
          {
            v8 = RBX::fullSpaceForPlane(v38, v15, &loop);
            if ( v8 )
              goto LABEL_29;
            v17 = v38;
            v38->nodes.plane[v14] = v16;
            v17->nodes.loop[v14] = loop;
            v17->nodes.front[v14] = -1;
            v17->nodes.back[v14] = v40;
            v8 = RBX::treeMerge(v17, &tree2, v14, tree2, RBX::operation_t::CSG_INTERSECT);
            v5 = v37;
            v4 = v36;
            if ( v8 )
              goto LABEL_30;
            *(_OWORD *)pl = xmmword_3E76E0;
            v18 = RBX::nodeAlloc(v38);
            if ( v18 != -1 )
            {
              v19 = RBX::planeAlloc(v38, pl);
              v20 = v19;
              if ( v19 != -1 )
              {
                v8 = RBX::fullSpaceForPlane(v38, v19, &loop);
                if ( v8 )
                  goto LABEL_29;
                v21 = v38;
                v38->nodes.plane[v18] = v20;
                v21->nodes.loop[v18] = loop;
                v21->nodes.front[v18] = -1;
                v21->nodes.back[v18] = v40;
                v8 = RBX::treeMerge(v21, &tree2, v18, tree2, RBX::operation_t::CSG_INTERSECT);
                v5 = v37;
                v4 = v36;
                if ( v8 )
                  goto LABEL_30;
                *(_OWORD *)pl = xmmword_3E8680;
                v22 = RBX::nodeAlloc(v38);
                if ( v22 != -1 )
                {
                  v23 = RBX::planeAlloc(v38, pl);
                  v24 = v23;
                  if ( v23 != -1 )
                  {
                    v8 = RBX::fullSpaceForPlane(v38, v23, &loop);
                    if ( v8 )
                      goto LABEL_29;
                    v25 = v38;
                    v38->nodes.plane[v22] = v24;
                    v25->nodes.loop[v22] = loop;
                    v25->nodes.front[v22] = -1;
                    v25->nodes.back[v22] = v40;
                    v8 = RBX::treeMerge(v25, &tree2, v22, tree2, RBX::operation_t::CSG_INTERSECT);
                    v5 = v37;
                    v4 = v36;
                    if ( v8 )
                      goto LABEL_30;
                    *(_OWORD *)pl = xmmword_3E6B80;
                    v26 = RBX::nodeAlloc(v38);
                    if ( v26 != -1 )
                    {
                      v27 = RBX::planeAlloc(v38, pl);
                      v28 = v27;
                      if ( v27 != -1 )
                      {
                        v8 = RBX::fullSpaceForPlane(v38, v27, &loop);
                        if ( v8 )
                          goto LABEL_29;
                        v29 = v38;
                        v38->nodes.plane[v26] = v28;
                        v29->nodes.loop[v26] = loop;
                        v29->nodes.front[v26] = -1;
                        v29->nodes.back[v26] = v40;
                        v8 = RBX::treeMerge(v29, &tree2, v26, tree2, RBX::operation_t::CSG_INTERSECT);
                        v5 = v37;
                        v4 = v36;
                        if ( v8 )
                          goto LABEL_30;
                        *(_OWORD *)pl = xmmword_3EA5E0;
                        v30 = RBX::nodeAlloc(v38);
                        if ( v30 != -1 )
                        {
                          v31 = RBX::planeAlloc(v38, pl);
                          v32 = v31;
                          v8 = -22;
                          v5 = v37;
                          v4 = v36;
                          if ( v31 == -1 )
                            goto LABEL_30;
                          v8 = RBX::fullSpaceForPlane(v38, v31, &loop);
                          if ( !v8 )
                          {
                            v33 = v38;
                            v38->nodes.plane[v30] = v32;
                            v33->nodes.loop[v30] = loop;
                            v33->nodes.front[v30] = -1;
                            v33->nodes.back[v30] = v40;
                            v8 = RBX::treeMerge(v33, &tree2, v30, tree2, RBX::operation_t::CSG_INTERSECT);
                            v5 = v37;
                            v4 = v36;
                            if ( !v8 )
                            {
                              *restree = tree2;
                              v8 = 0;
                            }
                            goto LABEL_30;
                          }
LABEL_29:
                          v5 = v37;
                          v4 = v36;
                          goto LABEL_30;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v8 = -22;
    goto LABEL_29;
  }
LABEL_30:
  RBX::Profiler::leaveRegion(v4, v5);
  return v8;
}


// Address: 0x1f63df0 | Name: _ZN3RBX14csgcornerwedgeEPNS_3CSGEPNS_9noderef_tENS_9attrref_tE
int __fastcall RBX::csgcornerwedge(RBX::CSG *csg, RBX::noderef_t *restree, RBX::attrref_t inattr)
{
  RBX::Profiler::Token v4; // r12
  RBX::csgfloat_t *v5; // rcx
  RBX::csgfloat_t *v6; // r8
  int v7; // ebp
  RBX::noderef_t v8; // r15d
  RBX::planeref_t v9; // eax
  RBX::planeref_t v10; // r14d
  RBX::noderef_t v11; // r13d
  RBX::noderef_t v12; // r15d
  RBX::planeref_t v13; // eax
  RBX::planeref_t v14; // r14d
  RBX::noderef_t v15; // r15d
  RBX::planeref_t v16; // eax
  RBX::planeref_t v17; // r14d
  RBX::noderef_t v18; // r15d
  RBX::planeref_t v19; // eax
  RBX::planeref_t v20; // r14d
  RBX::noderef_t v21; // r14d
  RBX::planeref_t v22; // eax
  RBX::planeref_t v23; // r15d
  RBX::noderef_t tree2; // [rsp+8h] [rbp-60h] BYREF
  RBX::loopref_t loop; // [rsp+Ch] [rbp-5Ch] BYREF
  RBX::csgfloat_t pl[6]; // [rsp+10h] [rbp-58h] BYREF
  uint64_t enterTimestamp; // [rsp+28h] [rbp-40h]
  RBX::noderef_t *v29; // [rsp+30h] [rbp-38h]

  v29 = restree;
  if ( !(_BYTE)byte_2AB7C48 && __cxa_guard_acquire(&byte_2AB7C48) )
  {
    qword_2AB7C40 = RBX::Profiler::getToken("CSG", "cornerwedge", -1);
    __cxa_guard_release(&byte_2AB7C48);
  }
  v4 = qword_2AB7C40;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB7C40);
  v7 = RBX::csgbbox(csg, &tree2, inattr, v5, v6);
  if ( !v7 )
  {
    *(_OWORD *)pl = xmmword_3EB290;
    v8 = RBX::nodeAlloc(csg);
    if ( v8 == -1 )
      goto LABEL_24;
    v9 = RBX::planeAlloc(csg, pl);
    v10 = v9;
    if ( v9 == -1 )
      goto LABEL_24;
    v7 = RBX::fullSpaceForPlane(csg, v9, &loop);
    if ( v7 )
      goto LABEL_25;
    csg->nodes.plane[v8] = v10;
    csg->nodes.loop[v8] = loop;
    csg->nodes.front[v8] = -1;
    v11 = ~inattr;
    csg->nodes.back[v8] = v11;
    v7 = RBX::treeMerge(csg, &tree2, v8, tree2, RBX::operation_t::CSG_INTERSECT);
    if ( v7 )
      goto LABEL_25;
    *(_OWORD *)pl = xmmword_3E96B0;
    v12 = RBX::nodeAlloc(csg);
    if ( v12 == -1 )
      goto LABEL_24;
    v13 = RBX::planeAlloc(csg, pl);
    v14 = v13;
    if ( v13 == -1 )
      goto LABEL_24;
    v7 = RBX::fullSpaceForPlane(csg, v13, &loop);
    if ( v7 )
      goto LABEL_25;
    csg->nodes.plane[v12] = v14;
    csg->nodes.loop[v12] = loop;
    csg->nodes.front[v12] = -1;
    csg->nodes.back[v12] = v11;
    v7 = RBX::treeMerge(csg, &tree2, v12, tree2, RBX::operation_t::CSG_INTERSECT);
    if ( v7 )
      goto LABEL_25;
    *(_OWORD *)pl = xmmword_3E6300;
    v15 = RBX::nodeAlloc(csg);
    if ( v15 == -1 )
      goto LABEL_24;
    v16 = RBX::planeAlloc(csg, pl);
    v17 = v16;
    if ( v16 == -1 )
      goto LABEL_24;
    v7 = RBX::fullSpaceForPlane(csg, v16, &loop);
    if ( v7 )
      goto LABEL_25;
    csg->nodes.plane[v15] = v17;
    csg->nodes.loop[v15] = loop;
    csg->nodes.front[v15] = -1;
    csg->nodes.back[v15] = v11;
    v7 = RBX::treeMerge(csg, &tree2, v15, tree2, RBX::operation_t::CSG_INTERSECT);
    if ( v7 )
      goto LABEL_25;
    *(_OWORD *)pl = xmmword_3E6B80;
    v18 = RBX::nodeAlloc(csg);
    if ( v18 == -1 )
      goto LABEL_24;
    v19 = RBX::planeAlloc(csg, pl);
    v20 = v19;
    if ( v19 == -1 )
      goto LABEL_24;
    v7 = RBX::fullSpaceForPlane(csg, v19, &loop);
    if ( v7 )
      goto LABEL_25;
    csg->nodes.plane[v18] = v20;
    csg->nodes.loop[v18] = loop;
    csg->nodes.front[v18] = -1;
    csg->nodes.back[v18] = v11;
    v7 = RBX::treeMerge(csg, &tree2, v18, tree2, RBX::operation_t::CSG_INTERSECT);
    if ( v7 )
      goto LABEL_25;
    *(_OWORD *)pl = xmmword_3EA5E0;
    v21 = RBX::nodeAlloc(csg);
    if ( v21 == -1 )
    {
LABEL_24:
      v7 = -22;
      goto LABEL_25;
    }
    v22 = RBX::planeAlloc(csg, pl);
    v23 = v22;
    v7 = -22;
    if ( v22 != -1 )
    {
      v7 = RBX::fullSpaceForPlane(csg, v22, &loop);
      if ( !v7 )
      {
        csg->nodes.plane[v21] = v23;
        csg->nodes.loop[v21] = loop;
        csg->nodes.front[v21] = -1;
        csg->nodes.back[v21] = v11;
        v7 = RBX::treeMerge(csg, &tree2, v21, tree2, RBX::operation_t::CSG_INTERSECT);
        if ( !v7 )
        {
          *v29 = tree2;
          v7 = 0;
        }
      }
    }
  }
LABEL_25:
  RBX::Profiler::leaveRegion(v4, enterTimestamp);
  return v7;
}


// Address: 0x1f64220 | Name: _ZN3RBX8csgbuckyEPNS_3CSGEPNS_9noderef_tENS_9attrref_tE
int __fastcall RBX::csgbucky(RBX::CSG *csg, RBX::noderef_t *restree, RBX::attrref_t inattr)
{
  RBX::CSG *v3; // rbx
  RBX::Profiler::Token v4; // r12
  uint64_t v5; // rax
  int lod; // ecx
  int v7; // r14d
  bool v8; // r15
  float *v9; // rbp
  int v10; // r14d
  const RBX::csgfloat_t **v11; // rax
  __int64 i; // rcx
  float *v13; // rdx
  float *v14; // rdx
  const RBX::csgfloat_t *v15; // rdx
  int v16; // r12d
  unsigned int v17; // r14d
  unsigned int v18; // r13d
  float *v19; // r15
  __int64 v20; // rcx
  __int64 v21; // rsi
  __m128 v22; // xmm5
  __m128 v23; // xmm10
  __m128 v24; // xmm1
  __m128 v25; // xmm8
  __m128 v26; // xmm4
  float v27; // xmm6_4
  float v28; // xmm11_4
  float v29; // xmm0_4
  float v30; // xmm9_4
  __m128 v31; // xmm3
  __m128 v32; // xmm3
  __m128 v33; // xmm0
  __m128 v34; // xmm2
  __m128 v35; // xmm6
  __m128 v36; // xmm6
  __m128 v37; // xmm0
  float v38; // xmm11_4
  __m128 v39; // xmm2
  __m128 v40; // xmm7
  __m128 v41; // xmm7
  __int64 v42; // rdi
  unsigned int v43; // eax
  unsigned __int64 v44; // r14
  RBX::csgfloat_t *v45; // rcx
  RBX::csgfloat_t *v46; // r8
  int v47; // r15d
  unsigned __int64 v48; // rax
  RBX::CSG *v49; // rdi
  __int64 v50; // rsi
  float *v51; // rdx
  __int64 v52; // rsi
  __int64 v53; // rbx
  int v54; // r13d
  __int64 v55; // r15
  int v56; // r12d
  RBX::noderef_t v57; // ebx
  RBX::planeref_t v58; // eax
  RBX::planeref_t v59; // r14d
  RBX::CSG *v60; // rdi
  FLog::Channel v61; // bl
  int v62; // eax
  RBX::noderef_t tree1; // [rsp+Ch] [rbp-7Ch] BYREF
  RBX::CSG *v65; // [rsp+10h] [rbp-78h]
  RBX::attrref_t v66; // [rsp+1Ch] [rbp-6Ch]
  RBX::Profiler::Token token; // [rsp+20h] [rbp-68h]
  __int64 v68; // [rsp+28h] [rbp-60h]
  RBX::loopref_t loop; // [rsp+34h] [rbp-54h] BYREF
  uint64_t enterTimestamp; // [rsp+38h] [rbp-50h]
  RBX::csgfloat_t v71[4]; // [rsp+40h] [rbp-48h] BYREF
  RBX::noderef_t *v72; // [rsp+50h] [rbp-38h]

  v66 = inattr;
  v72 = restree;
  v3 = csg;
  v65 = csg;
  if ( !(_BYTE)byte_2AB7C58 && __cxa_guard_acquire(&byte_2AB7C58) )
  {
    qword_2AB7C50 = RBX::Profiler::getToken("CSG", "bucky", -1);
    __cxa_guard_release(&byte_2AB7C58);
    v3 = v65;
  }
  v4 = qword_2AB7C50;
  v5 = RBX::Profiler::enterRegion(qword_2AB7C50);
  lod = v3->lod;
  v7 = (lod > 9) + 1;
  if ( lod <= 19 )
    v7 = lod > 9;
  enterTimestamp = v5;
  v8 = lod > 39;
  token = v4;
  v9 = (float *)RBX::csgmalloc(0x2D0u);
  v10 = v8 + v7;
  v11 = &off_29A4920[2];
  for ( i = 8; i != 188; i += 9 )
  {
    v13 = (float *)*(v11 - 2);
    v9[i - 8] = *v13;
    v9[i - 7] = v13[1];
    v9[i - 6] = v13[2];
    v14 = (float *)*(v11 - 1);
    v9[i - 5] = *v14;
    v9[i - 4] = v14[1];
    v9[i - 3] = v14[2];
    v15 = *v11;
    v9[i - 2] = **v11;
    v9[i - 1] = v15[1];
    v9[i] = v15[2];
    v11 += 3;
  }
  if ( v10 )
  {
    LODWORD(v68) = v10;
    v16 = 20;
    v17 = 0;
    do
    {
      v18 = v16;
      v16 *= 4;
      v19 = (float *)RBX::csgmalloc(4LL * (unsigned int)(9 * v16));
      if ( v18 )
      {
        v20 = 0;
        v21 = 0;
        do
        {
          v22 = (__m128)LODWORD(v9[(unsigned int)v20]);
          v23 = (__m128)LODWORD(v9[(unsigned int)(v20 + 1)]);
          v24 = (__m128)LODWORD(v9[(unsigned int)(v20 + 4)]);
          v25 = (__m128)LODWORD(v9[(unsigned int)(v20 + 2)]);
          v26 = (__m128)LODWORD(v9[(unsigned int)(v20 + 6)]);
          v27 = v9[(unsigned int)(v20 + 7)];
          v28 = v9[(unsigned int)(v20 + 3)] + v26.m128_f32[0];
          v29 = v9[(unsigned int)(v20 + 8)];
          v30 = v9[(unsigned int)(v20 + 5)] + v29;
          v31 = _mm_unpacklo_ps((__m128)LODWORD(v9[(unsigned int)(v20 + 3)]), v24);
          v24.m128_f32[0] = v24.m128_f32[0] + v27;
          v32 = _mm_add_ps(
                  _mm_movelh_ps(v31, _mm_unpacklo_ps((__m128)LODWORD(v9[(unsigned int)(v20 + 5)]), v26)),
                  _mm_movelh_ps(_mm_unpacklo_ps(v22, v23), _mm_unpacklo_ps(v25, v22)));
          v23.m128_f32[0] = v23.m128_f32[0] + v27;
          v25.m128_f32[0] = v25.m128_f32[0] + v29;
          v33 = _mm_mul_ps(v32, v32);
          v26.m128_f32[0] = fsqrt(
                              (float)(v30 * v30)
                            + (float)((float)(v24.m128_f32[0] * v24.m128_f32[0]) + (float)(v28 * v28)));
          v34 = _mm_shuffle_ps(v32, v32, 229);
          v35 = _mm_shuffle_ps(_mm_shuffle_ps(v23, v34, 0), v34, 226);
          v36 = _mm_add_ps(_mm_mul_ps(v35, v35), _mm_shuffle_ps(v33, v33, 236));
          v37 = _mm_movehl_ps(v32, v32);
          v38 = v28 * (float)(1.0 / v26.m128_f32[0]);
          v39 = _mm_shuffle_ps(_mm_shuffle_ps(v25, v37, 0), v37, 226);
          v24.m128_f32[0] = v24.m128_f32[0] * (float)(1.0 / v26.m128_f32[0]);
          v40 = _mm_div_ps(*(__m128 *)&stru_3E5440.x, _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v39, v39), v36)));
          v22.m128_f32[0] = (float)(1.0 / v26.m128_f32[0]) * v30;
          v36.m128_f32[0] = _mm_shuffle_ps(v40, v40, 229).m128_f32[0];
          v41 = _mm_mul_ps(_mm_shuffle_ps(v40, v40, 64), v32);
          v23.m128_f32[0] = v23.m128_f32[0] * v36.m128_f32[0];
          v42 = (unsigned int)v21 & 0xFFFFFFFC;
          v19[v42 + 2] = v9[(unsigned int)v20 + 2];
          v36.m128_f32[0] = v36.m128_f32[0] * v25.m128_f32[0];
          *(_QWORD *)&v19[v42] = *(_QWORD *)&v9[(unsigned int)v20];
          *(__m128 *)&v19[v42 + 3] = v41;
          v19[v42 + 7] = v23.m128_f32[0];
          v19[v42 + 8] = v36.m128_f32[0];
          *(_QWORD *)&v19[v42 + 9] = *(_QWORD *)&v9[(unsigned int)v20 + 3];
          v19[v42 + 11] = v9[(unsigned int)v20 + 5];
          v19[v42 + 12] = v38;
          v19[v42 + 13] = v24.m128_f32[0];
          v19[v42 + 14] = v22.m128_f32[0];
          v19[v42 + 15] = v41.m128_f32[0];
          v37.m128_i32[0] = _mm_shuffle_ps(v41, v41, 229).m128_u32[0];
          v39.m128_i32[0] = _mm_movehl_ps(v41, v41).m128_u32[0];
          v19[v42 + 16] = v37.m128_f32[0];
          v19[v42 + 17] = v39.m128_f32[0];
          v19[v42 + 20] = v9[(unsigned int)v20 + 8];
          *(_QWORD *)&v19[v42 + 18] = *(_QWORD *)&v9[(unsigned int)v20 + 6];
          v32.m128_i32[0] = _mm_shuffle_ps(v41, v41, 231).m128_u32[0];
          v19[v42 + 21] = v32.m128_f32[0];
          v19[v42 + 22] = v23.m128_f32[0];
          v19[v42 + 23] = v36.m128_f32[0];
          v19[v42 + 24] = v38;
          v19[v42 + 25] = v24.m128_f32[0];
          v19[v42 + 26] = v22.m128_f32[0];
          v19[v42 + 27] = v41.m128_f32[0];
          v19[v42 + 28] = v37.m128_f32[0];
          v19[v42 + 29] = v39.m128_f32[0];
          v19[v42 + 30] = v38;
          v19[v42 + 31] = v24.m128_f32[0];
          v19[v42 + 32] = v22.m128_f32[0];
          v19[v42 + 33] = v32.m128_f32[0];
          v19[v42 + 34] = v23.m128_f32[0];
          v19[v42 + 35] = v36.m128_f32[0];
          v21 += 36;
          v20 += 9;
        }
        while ( 9LL * v18 != v20 );
      }
      RBX::csgfree(v9);
      ++v17;
      v9 = v19;
    }
    while ( v17 < (unsigned int)v68 );
    v43 = 12 * v18;
    v9 = v19;
    v4 = token;
  }
  else
  {
    v43 = 60;
  }
  v44 = v43;
  qsort(v9, v43, 0xCu, RBX::vertcmp);
  v47 = 0;
  if ( (_DWORD)v44 )
  {
    v48 = 1;
    v45 = (RBX::csgfloat_t *)(&dword_0 + 3);
    v49 = v65;
    do
    {
      v50 = 3 * v47;
      v51 = &v9[(unsigned int)v45];
      if ( v9[v50] != *v51 || v9[v50 + 1] != v51[1] || v9[v50 + 2] != v51[2] )
      {
        ++v47;
        v52 = 3 * v47;
        v53 = *(_QWORD *)v51;
        v9[v52 + 2] = v51[2];
        *(_QWORD *)&v9[v52] = v53;
      }
      ++v48;
      v45 = (RBX::csgfloat_t *)((char *)v45 + 3);
    }
    while ( v48 < v44 );
  }
  else
  {
    v49 = v65;
  }
  v54 = RBX::csgbbox(v49, &tree1, v66, v45, v46);
  if ( v54 )
  {
    RBX::csgfree(v9);
  }
  else if ( v47 < 0 )
  {
LABEL_32:
    v4 = token;
    RBX::csgfree(v9);
    v61 = byte_2AB79D8;
    if ( byte_2AB79D8 )
    {
      v62 = RBX::treeDepth(v65, tree1);
      FLog::FastLogFormatted(v61, "csgbucky: depth %d", v62);
    }
    *v72 = tree1;
    v54 = 0;
  }
  else
  {
    v66 = ~v66;
    v68 = v47;
    v55 = -1;
    v56 = 0;
    while ( 1 )
    {
      v71[0] = v9[v56];
      v71[1] = v9[v56 + 1];
      v71[2] = v9[v56 + 2];
      v71[3] = -1.0;
      v57 = RBX::nodeAlloc(v65);
      v54 = -22;
      if ( v57 == -1 )
        break;
      v58 = RBX::planeAlloc(v65, v71);
      v59 = v58;
      if ( v58 == -1 )
        break;
      v54 = RBX::fullSpaceForPlane(v65, v58, &loop);
      if ( v54 )
        break;
      v60 = v65;
      v65->nodes.plane[v57] = v59;
      v60->nodes.loop[v57] = loop;
      v60->nodes.front[v57] = -1;
      v60->nodes.back[v57] = v66;
      v54 = RBX::treeMerge(v60, &tree1, tree1, v57, RBX::operation_t::CSG_INTERSECT);
      if ( v54 )
        break;
      v56 += 3;
      if ( ++v55 >= v68 )
        goto LABEL_32;
    }
    RBX::csgfree(v9);
    v4 = token;
  }
  RBX::Profiler::leaveRegion(v4, enterTimestamp);
  return v54;
}


// Address: 0x1f648a0 | Name: _ZN3RBXL7vertcmpEPKvS1_
int __fastcall RBX::vertcmp(const void *va, const void *vb)
{
  int result; // eax
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm0_4
  float v6; // xmm1_4

  result = -1;
  if ( *(float *)va <= *(float *)vb )
  {
    if ( *(float *)vb > *(float *)va )
      return 1;
    v3 = *((float *)va + 1);
    v4 = *((float *)vb + 1);
    if ( v3 > v4 )
      return result;
    if ( v4 <= v3 )
    {
      v5 = *((float *)va + 2);
      v6 = *((float *)vb + 2);
      if ( v5 <= v6 )
      {
        result = 1;
        if ( v6 <= v5 )
          return 0;
      }
    }
    else
    {
      return 1;
    }
  }
  return result;
}


// Address: 0x1f64940 | Name: _ZN3RBX11csgquadballEPNS_3CSGEPNS_9noderef_tENS_9attrref_tE
int __fastcall RBX::csgquadball(RBX::CSG *csg, RBX::noderef_t *restree, RBX::attrref_t inattr)
{
  RBX::CSG *v4; // rbp
  RBX::csgfloat_t *v5; // rcx
  RBX::csgfloat_t *v6; // r8
  int v7; // r13d
  unsigned __int64 v8; // rdx
  float v9; // xmm0_4
  FLog::Channel v10; // bl
  int v11; // eax
  float v12; // xmm0_4
  size_t v13; // r14
  unsigned __int64 v14; // r15
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rbx
  float v18; // xmm0_4
  __int64 v19; // rax
  unsigned __int64 v20; // rbx
  float v21; // xmm0_4
  float v22; // xmm0_4
  RBX::CSG *v23; // r15
  RBX::noderef_t v24; // ebp
  _BOOL8 v25; // rbx
  RBX::planeref_t v26; // eax
  RBX::planeref_t v27; // r12d
  int v28; // eax
  unsigned __int64 v29; // rbx
  float v30; // xmm0_4
  float v31; // xmm0_4
  unsigned __int64 v32; // r15
  unsigned __int64 v33; // r14
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rbx
  float v37; // xmm0_4
  __int64 v38; // rax
  float v39; // xmm0_4
  __int64 v40; // r12
  float v41; // xmm0_4
  RBX::CSG *v42; // rbx
  RBX::noderef_t v43; // r14d
  _BOOL8 v44; // r15
  RBX::planeref_t v45; // eax
  RBX::planeref_t v46; // ebp
  int v47; // eax
  RBX::noderef_t resp; // [rsp+Ch] [rbp-16Ch] BYREF
  float v50; // [rsp+10h] [rbp-168h]
  float v51; // [rsp+14h] [rbp-164h]
  unsigned __int64 v52; // [rsp+18h] [rbp-160h]
  float v53; // [rsp+20h] [rbp-158h]
  float v54; // [rsp+24h] [rbp-154h]
  float v55; // [rsp+28h] [rbp-150h]
  float v56; // [rsp+2Ch] [rbp-14Ch]
  __int64 v57; // [rsp+30h] [rbp-148h]
  int v58; // [rsp+38h] [rbp-140h]
  RBX::loopref_t loop; // [rsp+3Ch] [rbp-13Ch] BYREF
  unsigned __int64 v60; // [rsp+40h] [rbp-138h]
  __int32 v61; // [rsp+4Ch] [rbp-12Ch]
  __int64 v62; // [rsp+50h] [rbp-128h] BYREF
  float v63; // [rsp+58h] [rbp-120h] BYREF
  float v64; // [rsp+5Ch] [rbp-11Ch] BYREF
  __int128 v65; // [rsp+60h] [rbp-118h]
  RBX::csgfloat_t c; // [rsp+70h] [rbp-108h] BYREF
  float v67; // [rsp+74h] [rbp-104h]
  float v68; // [rsp+78h] [rbp-100h]
  int v69; // [rsp+7Ch] [rbp-FCh]
  RBX::csgfloat_t b; // [rsp+80h] [rbp-F8h] BYREF
  float v71; // [rsp+84h] [rbp-F4h]
  float v72; // [rsp+88h] [rbp-F0h]
  int v73; // [rsp+8Ch] [rbp-ECh]
  RBX::csgfloat_t a; // [rsp+90h] [rbp-E8h] BYREF
  float v75; // [rsp+94h] [rbp-E4h]
  float v76; // [rsp+98h] [rbp-E0h]
  int v77; // [rsp+9Ch] [rbp-DCh]
  size_t v78; // [rsp+A0h] [rbp-D8h]
  unsigned __int64 v79; // [rsp+A8h] [rbp-D0h]
  RBX::csgfloat_t res[4]; // [rsp+B0h] [rbp-C8h] BYREF
  unsigned __int64 v81; // [rsp+C0h] [rbp-B8h]
  __int64 v82; // [rsp+C8h] [rbp-B0h]
  unsigned __int64 v83; // [rsp+D0h] [rbp-A8h]
  unsigned __int64 v84; // [rsp+D8h] [rbp-A0h]
  unsigned __int64 lod; // [rsp+E0h] [rbp-98h]
  float v86; // [rsp+E8h] [rbp-90h] BYREF
  float v87; // [rsp+ECh] [rbp-8Ch] BYREF
  unsigned int v88; // [rsp+F0h] [rbp-88h] BYREF
  float v89; // [rsp+F4h] [rbp-84h] BYREF
  float v90; // [rsp+F8h] [rbp-80h] BYREF
  float v91; // [rsp+FCh] [rbp-7Ch] BYREF
  float v92; // [rsp+100h] [rbp-78h] BYREF
  float v93; // [rsp+104h] [rbp-74h] BYREF
  __int64 v94; // [rsp+108h] [rbp-70h] BYREF
  float cosx; // [rsp+110h] [rbp-68h] BYREF
  float sinx; // [rsp+114h] [rbp-64h] BYREF
  __int64 v97; // [rsp+118h] [rbp-60h]
  unsigned __int64 v98; // [rsp+120h] [rbp-58h]
  size_t v99; // [rsp+128h] [rbp-50h]
  uint64_t enterTimestamp; // [rsp+130h] [rbp-48h]
  RBX::Profiler::Token token; // [rsp+138h] [rbp-40h]
  RBX::noderef_t *v102; // [rsp+140h] [rbp-38h]

  v102 = restree;
  v4 = csg;
  lod = csg->lod;
  if ( !(_BYTE)byte_2AB7C68 && __cxa_guard_acquire(&byte_2AB7C68) )
  {
    qword_2AB7C60 = RBX::Profiler::getToken("CSG", "quadball", -1);
    __cxa_guard_release(&byte_2AB7C68);
  }
  token = qword_2AB7C60;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB7C60);
  v7 = RBX::csgbbox(csg, &resp, inattr, v5, v6);
  if ( !v7 )
  {
    v7 = RBX::csgsubdivide(csg, resp, &resp);
    if ( !v7 )
    {
      if ( (_DWORD)lod )
      {
        v99 = lod >> 2;
        v98 = lod >> 3;
        v8 = (lod >> 2) - (lod >> 3);
        v52 = lod >> 1;
        if ( (lod & 0x8000000000000000LL) != 0LL )
          v9 = (float)(int)((lod >> 1) | lod & 1) + (float)(int)((lod >> 1) | lod & 1);
        else
          v9 = (float)(int)lod;
        *(float *)&v60 = v9;
        v82 = (lod >> 2) - (lod >> 3);
        v81 = v8 >> 1;
        if ( (v8 & 0x8000000000000000LL) != 0LL )
          v12 = (float)(int)((v8 >> 1) | v8 & 1) + (float)(int)((v8 >> 1) | v8 & 1);
        else
          v12 = (float)(int)v8;
        v13 = v99;
        v14 = v98;
        v79 = v99 + v98;
        v54 = (float)(int)v52;
        sincosf((float)(v12 * 3.1415927) / (float)(int)v52, &sinx, &cosx);
        v51 = sinx;
        v53 = cosx;
        v97 = v13 + 1;
        v15 = v13 + 1 - v14;
        v78 = 0;
        v16 = 0;
        v61 = ~inattr;
        v83 = v15;
        do
        {
          v17 = v16;
          if ( (v16 & 0x4000000000000000LL) != 0 )
            v18 = (float)(int)v16 + (float)(int)v16;
          else
            v18 = (float)(2 * v16);
          sincosf((float)(v18 * 3.1415927) / *(float *)&v60, (float *)&v94 + 1, (float *)&v94);
          v57 = v94;
          v19 = 2 * v17 + 2;
          v20 = v17 + 1;
          v84 = v20;
          if ( v19 < 0 )
            v21 = (float)(int)v20 + (float)(int)v20;
          else
            v21 = (float)(int)v19;
          sincosf((float)(v21 * 3.1415927) / *(float *)&v60, &v64, &v63);
          v56 = v64;
          v55 = v63;
          v50 = v53;
          *(float *)&v65 = v51;
          while ( v15 - 1 < v79 )
          {
            if ( v15 < 0 )
              v22 = (float)(int)(((unsigned __int64)v15 >> 1) | v15 & 1)
                  + (float)(int)(((unsigned __int64)v15 >> 1) | v15 & 1);
            else
              v22 = (float)(int)v15;
            sincosf((float)(v22 * 3.1415927) / v54, &v87, &v86);
            a = *(float *)&v57 * *(float *)&v65;
            v75 = v50;
            v76 = *((float *)&v57 + 1) * *(float *)&v65;
            v77 = 1065353216;
            b = v55 * *(float *)&v65;
            v71 = v50;
            v72 = *(float *)&v65 * v56;
            v73 = 1065353216;
            c = v55 * v87;
            v50 = v86;
            v67 = v86;
            *(float *)&v65 = v87;
            v68 = v56 * v87;
            v69 = 1065353216;
            RBX::solve(res, &a, &b, &c);
            v23 = v4;
            v24 = RBX::nodeAlloc(v4);
            v7 = -22;
            LODWORD(v25) = 1;
            if ( v24 != -1 )
            {
              v26 = RBX::planeAlloc(v23, res);
              v27 = v26;
              if ( v26 != -1 )
              {
                v7 = RBX::fullSpaceForPlane(v23, v26, &loop);
                if ( !v7 )
                {
                  v23->nodes.plane[v24] = v27;
                  v23->nodes.loop[v24] = loop;
                  v23->nodes.front[v24] = -1;
                  v23->nodes.back[v24] = v61;
                  v28 = RBX::treeMerge(v23, &resp, resp, v24, RBX::operation_t::CSG_INTERSECT);
                  v25 = v28 != 0;
                  v7 = v58;
                  if ( v28 )
                    v7 = v28;
                  v78 += v28 == 0;
                }
              }
            }
            ++v15;
            v58 = v7;
            v4 = v23;
            if ( v25 )
              goto LABEL_75;
          }
          v29 = lod;
          v16 = v84;
          v15 = v83;
        }
        while ( v84 < lod );
        if ( (_DWORD)lod )
        {
          if ( (lod & 0x8000000000000000LL) != 0LL )
            v30 = (float)(int)(v52 | lod & 1) + (float)(int)(v52 | lod & 1);
          else
            v30 = (float)(int)lod;
          v51 = v30;
          if ( v82 < 0 )
            v31 = (float)(int)(v81 | v82 & 1) + (float)(int)(v81 | v82 & 1);
          else
            v31 = (float)(int)v82;
          v32 = (3 * lod) >> 2;
          v33 = v82 + v52;
          v52 += v79;
          sincosf((float)(v31 * 3.1415927) / v54, &v93, &v92);
          v53 = v93;
          *(float *)&v84 = v92;
          v97 -= v98;
          v34 = 0;
          v83 = (3 * v29) >> 2;
          v81 = v33;
          do
          {
            v60 = v34;
            if ( byte_2AB79D8 )
              FLog::FastLogFormatted(byte_2AB79D8, "csgquadball: cdivs/4 %zu 3*cdivs/4 %zu ylod/2 %zu", v99, v32, v99);
            v35 = v60;
            if ( (v60 < v82 || v60 >= v79) && (v60 < v33 || v60 >= v52) )
            {
              v36 = v60;
              if ( (v60 & 0x4000000000000000LL) != 0 )
                v37 = (float)(int)v60 + (float)(int)v60;
              else
                v37 = (float)(2 * (int)v60);
              sincosf((float)(v37 * 3.1415927) / v51, (float *)&v62 + 1, (float *)&v62);
              v57 = v62;
              v38 = 2 * v36 + 2;
              if ( v38 < 0 )
                v39 = (float)(int)((unsigned __int64)v38 >> 1) + (float)(int)((unsigned __int64)v38 >> 1);
              else
                v39 = (float)(int)v38;
              sincosf((float)(v39 * 3.1415927) / v51, &v91, &v90);
              v56 = v91;
              v55 = v90;
              v40 = v97;
              v50 = v53;
              v65 = (unsigned int)v84;
              while ( v40 - 1 < v79 )
              {
                if ( v40 < 0 )
                  v41 = (float)(int)(((unsigned __int64)v40 >> 1) | v40 & 1)
                      + (float)(int)(((unsigned __int64)v40 >> 1) | v40 & 1);
                else
                  v41 = (float)(int)v40;
                sincosf((float)(v41 * 3.1415927) / v54, &v89, (float *)&v88);
                LODWORD(a) = v65 ^ 0x80000000;
                v75 = *(float *)&v57 * v50;
                v76 = *((float *)&v57 + 1) * v50;
                v77 = 1065353216;
                LODWORD(b) = v65 ^ 0x80000000;
                v71 = v55 * v50;
                v72 = v50 * v56;
                v73 = 1065353216;
                v65 = v88;
                LODWORD(c) = v88 ^ 0x80000000;
                v67 = v55 * v89;
                v50 = v89;
                v68 = v56 * v89;
                v69 = 1065353216;
                RBX::solve(res, &a, &b, &c);
                if ( byte_2AB79D8 )
                  FLog::FastLogFormatted(byte_2AB79D8, "csgquadball 2: pl %f %f %f %f", res[0], res[1], res[2], res[3]);
                v42 = v4;
                v43 = RBX::nodeAlloc(v4);
                v7 = -22;
                LODWORD(v44) = 1;
                if ( v43 != -1 )
                {
                  v45 = RBX::planeAlloc(v4, res);
                  v46 = v45;
                  if ( v45 != -1 )
                  {
                    v7 = RBX::fullSpaceForPlane(v42, v45, &loop);
                    if ( !v7 )
                    {
                      v42->nodes.plane[v43] = v46;
                      v42->nodes.loop[v43] = loop;
                      v42->nodes.front[v43] = -1;
                      v42->nodes.back[v43] = v61;
                      v47 = RBX::treeMerge(v42, &resp, resp, v43, RBX::operation_t::CSG_INTERSECT);
                      v44 = v47 != 0;
                      v7 = v58;
                      if ( v47 )
                        v7 = v47;
                      v78 += v47 == 0;
                    }
                  }
                }
                v4 = v42;
                ++v40;
                v58 = v7;
                if ( v44 )
                  goto LABEL_75;
              }
              v29 = lod;
              v32 = v83;
              v33 = v81;
              v35 = v60;
            }
            v34 = v35 + 1;
          }
          while ( v34 < v29 );
        }
      }
      else
      {
        v78 = 0;
      }
      v7 = RBX::csgsubdivide(v4, resp, &resp);
      if ( !v7 )
      {
        v10 = byte_2AB79D8;
        if ( byte_2AB79D8 )
        {
          v11 = RBX::treeDepth(v4, resp);
          FLog::FastLogFormatted(v10, "csgquadball: depth %d using %zu planes", v11, v78);
        }
        *v102 = resp;
        v7 = 0;
      }
    }
  }
LABEL_75:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return v7;
}


// Address: 0x1f654b0 | Name: _ZN3RBXL12csgsubdivideEPNS_3CSGENS_9noderef_tEPS2_
int __fastcall RBX::csgsubdivide(RBX::CSG *csg, RBX::noderef_t root, RBX::noderef_t *resp)
{
  float v3; // xmm0_4
  RBX::noderef_t v4; // eax
  int v5; // r14d
  RBX::noderef_t v6; // r13d
  RBX::planeref_t v7; // eax
  RBX::planeref_t v8; // ebp
  int v9; // eax
  RBX::noderef_t v10; // ebp
  RBX::noderef_t v11; // eax
  RBX::noderef_t v12; // r13d
  RBX::planeref_t v13; // eax
  RBX::planeref_t v14; // ebp
  RBX::noderef_t v15; // ebp
  RBX::noderef_t v16; // eax
  RBX::noderef_t v17; // r15d
  RBX::planeref_t v18; // eax
  RBX::planeref_t v19; // r13d
  RBX::noderef_t v20; // ebp
  RBX::noderef_t subj; // [rsp+0h] [rbp-58h] BYREF
  RBX::loopref_t loop; // [rsp+4h] [rbp-54h] BYREF
  RBX::noderef_t backp; // [rsp+8h] [rbp-50h] BYREF
  float v25; // [rsp+Ch] [rbp-4Ch]
  RBX::csgfloat_t pl[2]; // [rsp+10h] [rbp-48h] BYREF
  int v27; // [rsp+18h] [rbp-40h]
  float v28; // [rsp+1Ch] [rbp-3Ch]
  RBX::noderef_t *v29; // [rsp+20h] [rbp-38h]

  v29 = resp;
  subj = root;
  v3 = -0.5;
  while ( 1 )
  {
    *(_QWORD *)pl = 1065353216;
    v27 = 0;
    v25 = v3;
    v28 = v3;
    v4 = RBX::nodeAlloc(csg);
    v5 = -22;
    if ( v4 == -1 )
      break;
    v6 = v4;
    v7 = RBX::planeAlloc(csg, pl);
    if ( v7 == -1 )
      break;
    v8 = v7;
    v9 = RBX::fullSpaceForPlane(csg, v7, &loop);
    if ( v9 )
      return v9;
    csg->nodes.plane[v6] = v8;
    csg->nodes.loop[v6] = loop;
    csg->nodes.front[v6] = -1;
    csg->nodes.back[v6] = -1;
    v10 = subj;
    v9 = RBX::nodeCopy(csg, &subj, v6);
    if ( v9 )
      return v9;
    v9 = RBX::treeSplit(csg, v6, v10, &loop, &backp);
    if ( v9 )
      return v9;
    csg->nodes.front[subj] = loop;
    csg->nodes.back[subj] = backp;
    *(_QWORD *)pl = 0x3F80000000000000LL;
    v27 = 0;
    v28 = v25;
    v11 = RBX::nodeAlloc(csg);
    if ( v11 == -1 )
      return v5;
    v12 = v11;
    v13 = RBX::planeAlloc(csg, pl);
    if ( v13 == -1 )
      return v5;
    v14 = v13;
    v9 = RBX::fullSpaceForPlane(csg, v13, &loop);
    if ( v9 )
      return v9;
    csg->nodes.plane[v12] = v14;
    csg->nodes.loop[v12] = loop;
    csg->nodes.front[v12] = -1;
    csg->nodes.back[v12] = -1;
    v15 = subj;
    v9 = RBX::nodeCopy(csg, &subj, v12);
    if ( v9 )
      return v9;
    v9 = RBX::treeSplit(csg, v12, v15, &loop, &backp);
    if ( v9 )
      return v9;
    csg->nodes.front[subj] = loop;
    csg->nodes.back[subj] = backp;
    *(_QWORD *)pl = 0;
    v27 = 1065353216;
    v28 = v25;
    v16 = RBX::nodeAlloc(csg);
    if ( v16 == -1 )
      return v5;
    v17 = v16;
    v18 = RBX::planeAlloc(csg, pl);
    if ( v18 == -1 )
      return v5;
    v19 = v18;
    v9 = RBX::fullSpaceForPlane(csg, v18, &loop);
    if ( v9 )
      return v9;
    csg->nodes.plane[v17] = v19;
    csg->nodes.loop[v17] = loop;
    csg->nodes.front[v17] = -1;
    csg->nodes.back[v17] = -1;
    v20 = subj;
    v9 = RBX::nodeCopy(csg, &subj, v17);
    if ( v9 )
      return v9;
    v9 = RBX::treeSplit(csg, v17, v20, &loop, &backp);
    if ( v9 )
      return v9;
    csg->nodes.front[subj] = loop;
    csg->nodes.back[subj] = backp;
    v3 = v25 + 0.5;
    if ( (float)(v25 + 0.5) > 0.5 )
    {
      *v29 = subj;
      return 0;
    }
  }
  return v5;
}


// Address: 0x1f657c0 | Name: _ZN3RBX11csgcylinderEPNS_3CSGEPNS_9noderef_tENS_9attrref_tE
int __fastcall RBX::csgcylinder(RBX::CSG *csg, RBX::noderef_t *restree, RBX::attrref_t inattr)
{
  RBX::Profiler::Token v4; // rbx
  RBX::csgfloat_t *v5; // rcx
  RBX::csgfloat_t *v6; // r8
  int v7; // r13d
  RBX::noderef_t v8; // r15d
  RBX::planeref_t v9; // eax
  RBX::planeref_t v10; // r14d
  RBX::noderef_t v11; // r12d
  RBX::noderef_t v12; // r15d
  RBX::planeref_t v13; // eax
  RBX::planeref_t v14; // r14d
  float v15; // xmm0_4
  __m128 v16; // xmm0
  unsigned __int64 v17; // rax
  __m128i v18; // xmm0
  RBX::noderef_t v19; // r15d
  RBX::planeref_t v20; // eax
  RBX::planeref_t v21; // r14d
  RBX::noderef_t tree1; // [rsp+4h] [rbp-94h] BYREF
  RBX::loopref_t loop; // [rsp+8h] [rbp-90h] BYREF
  float v25; // [rsp+Ch] [rbp-8Ch]
  RBX::csgfloat_t v26[5]; // [rsp+10h] [rbp-88h] BYREF
  float v27; // [rsp+24h] [rbp-74h]
  float cosx; // [rsp+28h] [rbp-70h] BYREF
  RBX::csgfloat_t sinx; // [rsp+2Ch] [rbp-6Ch] BYREF
  unsigned __int64 lod; // [rsp+30h] [rbp-68h]
  uint64_t enterTimestamp; // [rsp+38h] [rbp-60h]
  unsigned __int64 v32; // [rsp+40h] [rbp-58h]
  RBX::noderef_t *v33; // [rsp+48h] [rbp-50h]
  __m128 v34; // [rsp+50h] [rbp-48h]

  v33 = restree;
  if ( !(_BYTE)byte_2AB7C78 && __cxa_guard_acquire(&byte_2AB7C78) )
  {
    qword_2AB7C70 = RBX::Profiler::getToken("CSG", "cylinder", -1);
    __cxa_guard_release(&byte_2AB7C78);
  }
  v4 = qword_2AB7C70;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB7C70);
  lod = csg->lod;
  v7 = RBX::csgbbox(csg, &tree1, inattr, v5, v6);
  if ( !v7 )
  {
    *(_OWORD *)v26 = xmmword_3EB290;
    v8 = RBX::nodeAlloc(csg);
    if ( v8 == -1 )
      goto LABEL_22;
    v9 = RBX::planeAlloc(csg, v26);
    v10 = v9;
    if ( v9 == -1 )
      goto LABEL_22;
    v7 = RBX::fullSpaceForPlane(csg, v9, &loop);
    if ( v7 )
      goto LABEL_23;
    csg->nodes.plane[v8] = v10;
    csg->nodes.loop[v8] = loop;
    csg->nodes.front[v8] = -1;
    v11 = ~inattr;
    csg->nodes.back[v8] = v11;
    v7 = RBX::treeMerge(csg, &tree1, tree1, v8, RBX::operation_t::CSG_INTERSECT);
    if ( v7 )
      goto LABEL_23;
    *(_OWORD *)v26 = xmmword_3EAE60;
    v12 = RBX::nodeAlloc(csg);
    if ( v12 == -1 || (v13 = RBX::planeAlloc(csg, v26), v14 = v13, v13 == -1) )
    {
LABEL_22:
      v7 = -22;
      goto LABEL_23;
    }
    v7 = RBX::fullSpaceForPlane(csg, v13, &loop);
    if ( !v7 )
    {
      csg->nodes.plane[v12] = v14;
      csg->nodes.loop[v12] = loop;
      csg->nodes.front[v12] = v11;
      csg->nodes.back[v12] = -1;
      v7 = RBX::treeMerge(csg, &tree1, tree1, v12, RBX::operation_t::CSG_INTERSECT);
      if ( !v7 )
      {
        if ( (lod & 0x8000000000000000LL) != 0LL )
          v15 = (float)(int)((lod >> 1) | lod & 1) + (float)(int)((lod >> 1) | lod & 1);
        else
          v15 = (float)(int)lod;
        v25 = v15;
        if ( (_DWORD)lod )
        {
          v16 = (__m128)0x40490FDBu;
          v27 = 3.1415927 / v25;
          v16.m128_f32[0] = cosf(3.1415927 / v25);
          v34 = _mm_xor_ps(v16, *(__m128 *)&stru_3E4970.x);
          v17 = 0;
          do
          {
            v26[0] = 0.0;
            v32 = v17;
            v18 = (__m128i)_mm_sub_pd(
                             (__m128d)_mm_unpacklo_epi32((__m128i)v17, (__m128i)xmmword_3E4930),
                             *(__m128d *)(&errorFunction.functor.data + 8));
            *(float *)v18.m128i_i32 = (*(double *)_mm_shuffle_epi32(v18, 78).m128i_i64 + *(double *)v18.m128i_i64)
                                    * 6.283185482025146;
            sincosf((float)(*(float *)v18.m128i_i32 / v25) + v27, &sinx, &cosx);
            v26[1] = sinx;
            v26[2] = -cosx;
            v26[3] = v34.m128_f32[0];
            v19 = RBX::nodeAlloc(csg);
            if ( v19 == -1 )
              goto LABEL_22;
            v20 = RBX::planeAlloc(csg, v26);
            v21 = v20;
            if ( v20 == -1 )
              goto LABEL_22;
            v7 = RBX::fullSpaceForPlane(csg, v20, &loop);
            if ( v7 )
              goto LABEL_23;
            csg->nodes.plane[v19] = v21;
            csg->nodes.loop[v19] = loop;
            csg->nodes.front[v19] = -1;
            csg->nodes.back[v19] = v11;
            v7 = RBX::treeMerge(csg, &tree1, tree1, v19, RBX::operation_t::CSG_INTERSECT);
            if ( v7 )
              goto LABEL_23;
            v17 = v32 + 1;
          }
          while ( v32 + 1 < lod );
        }
        *v33 = tree1;
        v7 = 0;
      }
    }
  }
LABEL_23:
  RBX::Profiler::leaveRegion(v4, enterTimestamp);
  return v7;
}


// Address: 0x1f65bb0 | Name: _ZN3RBX12csgcylinder2EPNS_3CSGEPNS_9noderef_tENS_9attrref_tE
int __fastcall RBX::csgcylinder2(RBX::CSG *csg, RBX::noderef_t *restree, RBX::attrref_t inattr)
{
  RBX::Profiler::Token v4; // rbx
  uint64_t v5; // rbp
  RBX::csgfloat_t *v6; // rcx
  RBX::csgfloat_t *v7; // r8
  int v8; // r13d
  RBX::noderef_t v9; // r15d
  RBX::planeref_t v10; // eax
  RBX::planeref_t v11; // r14d
  RBX::noderef_t *back; // rax
  RBX::noderef_t v13; // ebp
  RBX::planeref_t v14; // eax
  RBX::planeref_t v15; // r15d
  unsigned __int64 v16; // rax
  __int64 lod; // rdx
  float v18; // xmm0_4
  int v20; // xmm1_4
  RBX::loopref_t v21; // xmm0_4
  __int64 v22; // rbp
  __int64 v23; // rcx
  unsigned __int64 v24; // rbp
  __int64 v25; // rbp
  float v26; // xmm0_4
  RBX::noderef_t v27; // r15d
  _BOOL8 v28; // rdx
  RBX::planeref_t v29; // eax
  RBX::planeref_t v30; // r14d
  int v31; // eax
  bool v32; // zf
  FLog::Channel v33; // bp
  int v34; // eax
  RBX::noderef_t tree2; // [rsp+Ch] [rbp-CCh] BYREF
  RBX::noderef_t v36; // [rsp+10h] [rbp-C8h]
  RBX::loopref_t v37; // [rsp+14h] [rbp-C4h]
  RBX::loopref_t v38; // [rsp+18h] [rbp-C0h]
  float v39; // [rsp+1Ch] [rbp-BCh]
  RBX::loopref_t loop[4]; // [rsp+20h] [rbp-B8h] BYREF
  RBX::Profiler::Token v41; // [rsp+30h] [rbp-A8h]
  uint64_t v42; // [rsp+38h] [rbp-A0h]
  int v43; // [rsp+40h] [rbp-98h]
  RBX::csgfloat_t cosx; // [rsp+44h] [rbp-94h] BYREF
  RBX::csgfloat_t sinx; // [rsp+48h] [rbp-90h] BYREF
  RBX::loopref_t v46; // [rsp+4Ch] [rbp-8Ch] BYREF
  RBX::csgfloat_t c[4]; // [rsp+50h] [rbp-88h] BYREF
  RBX::csgfloat_t b[4]; // [rsp+60h] [rbp-78h] BYREF
  RBX::csgfloat_t v49[4]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v50; // [rsp+80h] [rbp-58h]
  __int64 v51; // [rsp+88h] [rbp-50h]
  RBX::csgfloat_t res[18]; // [rsp+90h] [rbp-48h] BYREF

  if ( !(_BYTE)byte_2AB7C88 && __cxa_guard_acquire(&byte_2AB7C88) )
  {
    qword_2AB7C80 = RBX::Profiler::getToken("CSG", "cylinder2", -1);
    __cxa_guard_release(&byte_2AB7C88);
  }
  v4 = qword_2AB7C80;
  v5 = RBX::Profiler::enterRegion(qword_2AB7C80);
  v8 = RBX::csgbbox(csg, &tree2, inattr, v6, v7);
  if ( !v8 )
  {
    v36 = inattr;
    v41 = v4;
    v42 = v5;
    *(_OWORD *)v49 = xmmword_3E96A0;
    v9 = RBX::nodeAlloc(csg);
    if ( v9 != -1 )
    {
      v10 = RBX::planeAlloc(csg, v49);
      v11 = v10;
      if ( v10 != -1 )
      {
        v8 = RBX::fullSpaceForPlane(csg, v10, loop);
        if ( v8 )
          goto LABEL_14;
        csg->nodes.plane[v9] = v11;
        csg->nodes.loop[v9] = loop[0];
        csg->nodes.front[v9] = -1;
        back = csg->nodes.back;
        v36 = ~v36;
        back[v9] = v36;
        v8 = RBX::treeMerge(csg, &tree2, v9, tree2, RBX::operation_t::CSG_INTERSECT);
        if ( v8 )
          goto LABEL_14;
        *(_OWORD *)v49 = xmmword_3EB290;
        v13 = RBX::nodeAlloc(csg);
        if ( v13 != -1 )
        {
          v14 = RBX::planeAlloc(csg, v49);
          v15 = v14;
          v8 = -22;
          if ( v14 != -1 )
          {
            v8 = RBX::fullSpaceForPlane(csg, v14, loop);
            if ( !v8 )
            {
              csg->nodes.plane[v13] = v15;
              csg->nodes.loop[v13] = loop[0];
              csg->nodes.front[v13] = -1;
              csg->nodes.back[v13] = v36;
              LODWORD(v16) = RBX::treeMerge(csg, &tree2, v13, tree2, RBX::operation_t::CSG_INTERSECT);
              v8 = v16;
              if ( !(_DWORD)v16 )
              {
                lod = csg->lod;
                if ( lod < 0 )
                {
                  v16 = (unsigned __int64)lod >> 1;
                  v18 = (float)(int)(((unsigned __int64)csg->lod >> 1) | csg->lod & 1)
                      + (float)(int)(((unsigned __int64)csg->lod >> 1) | csg->lod & 1);
                }
                else
                {
                  v18 = (float)(int)lod;
                }
                v39 = v18;
                v20 = 1065353216;
                v21 = 0;
                v22 = -1;
                v23 = 2;
                v50 = lod;
                while ( 1 )
                {
                  v24 = v22 + 1;
                  if ( v24 >= lod )
                    break;
                  v51 = v24;
                  v43 = v16;
                  v38 = v21;
                  v37 = v20;
                  v25 = v23;
                  if ( v23 < 0 )
                    v26 = (float)(int)(((unsigned __int64)v23 >> 1) | v23 & 1)
                        + (float)(int)(((unsigned __int64)v23 >> 1) | v23 & 1);
                  else
                    v26 = (float)(int)v23;
                  sincosf((float)(v26 * 3.1415927) / v39, &sinx, &cosx);
                  loop[0] = -1082130432;
                  loop[1] = v37;
                  loop[2] = v38;
                  loop[3] = 1065353216;
                  b[0] = -1.0;
                  b[1] = cosx;
                  b[2] = sinx;
                  b[3] = 1.0;
                  c[0] = 1.0;
                  v37 = LODWORD(cosx);
                  c[1] = cosx;
                  v38 = LODWORD(sinx);
                  c[2] = sinx;
                  c[3] = 1.0;
                  RBX::solve(res, (const RBX::csgfloat_t *)loop, b, c);
                  v27 = RBX::nodeAlloc(csg);
                  v8 = -22;
                  LODWORD(v28) = 1;
                  if ( v27 != -1 )
                  {
                    v29 = RBX::planeAlloc(csg, res);
                    v30 = v29;
                    if ( v29 == -1 || (v8 = RBX::fullSpaceForPlane(csg, v29, &v46)) != 0 )
                    {
                      LODWORD(v28) = 1;
                    }
                    else
                    {
                      csg->nodes.plane[v27] = v30;
                      csg->nodes.loop[v27] = v46;
                      csg->nodes.front[v27] = -1;
                      csg->nodes.back[v27] = v36;
                      v31 = RBX::treeMerge(csg, &tree2, tree2, v27, RBX::operation_t::CSG_INTERSECT);
                      v28 = v31 != 0;
                      v8 = v43;
                      if ( v31 )
                        v8 = v31;
                    }
                  }
                  v23 = v25 + 2;
                  LODWORD(v16) = v8;
                  v32 = !v28;
                  lod = v50;
                  v22 = v51;
                  v21 = v38;
                  v20 = v37;
                  if ( !v32 )
                    goto LABEL_14;
                }
                v33 = byte_2AB79D8;
                if ( byte_2AB79D8 )
                {
                  v34 = RBX::treeDepth(csg, tree2);
                  FLog::FastLogFormatted(v33, "csgcylinder2: depth %d", v34);
                }
                *restree = tree2;
                v8 = 0;
              }
            }
          }
          goto LABEL_14;
        }
      }
    }
    v8 = -22;
LABEL_14:
    v5 = v42;
    v4 = v41;
  }
  RBX::Profiler::leaveRegion(v4, v5);
  return v8;
}


// Address: 0x1f660b0 | Name: _ZN3RBX8csgtorusEPNS_3CSGEPNS_9noderef_tENS_9attrref_tEfi
__int64 __fastcall RBX::csgtorus(
        RBX::CSG *csg,
        RBX::noderef_t *restree,
        RBX::attrref_t inattr,
        RBX::csgfloat_t minorRad,
        int i0)
{
  RBX::Profiler::Token v7; // r12
  int lod; // eax
  RBX::noderef_t v9; // r15d
  float v10; // xmm0_4
  float v11; // xmm0_4
  RBX::noderef_t v12; // ebp
  RBX::planeref_t v13; // eax
  RBX::planeref_t v14; // r14d
  unsigned int v15; // r13d
  RBX::noderef_t v16; // r14d
  RBX::planeref_t v17; // eax
  RBX::planeref_t v18; // ebp
  __int128 v19; // xmm1
  float v20; // xmm4_4
  float v21; // xmm0_4
  int v22; // eax
  float v23; // xmm0_4
  RBX::noderef_t v24; // r14d
  RBX::planeref_t v25; // eax
  RBX::planeref_t v26; // ebp
  RBX::noderef_t tree1; // [rsp+8h] [rbp-B0h] BYREF
  RBX::loopref_t loop; // [rsp+Ch] [rbp-ACh] BYREF
  float v30; // [rsp+10h] [rbp-A8h]
  float v31; // [rsp+14h] [rbp-A4h]
  float v32; // [rsp+18h] [rbp-A0h]
  float v33; // [rsp+1Ch] [rbp-9Ch]
  RBX::csgfloat_t v34; // [rsp+20h] [rbp-98h] BYREF
  float v35; // [rsp+24h] [rbp-94h]
  float v36; // [rsp+28h] [rbp-90h]
  float v37; // [rsp+2Ch] [rbp-8Ch]
  int v38; // [rsp+38h] [rbp-80h]
  float v39; // [rsp+3Ch] [rbp-7Ch]
  float v40; // [rsp+40h] [rbp-78h] BYREF
  float v41; // [rsp+44h] [rbp-74h] BYREF
  unsigned int cosx; // [rsp+48h] [rbp-70h] BYREF
  float sinx; // [rsp+4Ch] [rbp-6Ch] BYREF
  unsigned int v44; // [rsp+50h] [rbp-68h] BYREF
  float v45; // [rsp+54h] [rbp-64h] BYREF
  uint64_t enterTimestamp; // [rsp+58h] [rbp-60h]
  __int128 v47; // [rsp+60h] [rbp-58h]
  __int128 v48; // [rsp+70h] [rbp-48h]
  RBX::noderef_t *v49; // [rsp+80h] [rbp-38h]

  v32 = minorRad;
  v49 = restree;
  if ( !(_BYTE)byte_2AB7C98 && __cxa_guard_acquire(&byte_2AB7C98) )
  {
    qword_2AB7C90 = RBX::Profiler::getToken("CSG", "torus", -1);
    __cxa_guard_release(&byte_2AB7C98);
  }
  v7 = qword_2AB7C90;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB7C90);
  lod = csg->lod;
  v9 = ~inattr;
  tree1 = v9;
  v10 = (double)i0 * 6.283185482025146;
  v38 = lod;
  v33 = (float)lod;
  sincosf(v10 / (float)lod, &sinx, (float *)&cosx);
  v31 = sinx;
  v48 = cosx;
  v11 = (double)(i0 + 1) * 6.283185482025146;
  sincosf(v11 / v33, &v45, (float *)&v44);
  v30 = v45;
  v47 = v44;
  v34 = v31;
  v35 = 0.0;
  v36 = -*(float *)&v48;
  v37 = 0.0;
  v12 = RBX::nodeAlloc(csg);
  if ( v12 == -1 )
    goto LABEL_18;
  v13 = RBX::planeAlloc(csg, &v34);
  v14 = v13;
  if ( v13 == -1 )
    goto LABEL_18;
  v15 = RBX::fullSpaceForPlane(csg, v13, &loop);
  if ( v15 )
    goto LABEL_19;
  csg->nodes.plane[v12] = v14;
  csg->nodes.loop[v12] = loop;
  csg->nodes.front[v12] = -1;
  csg->nodes.back[v12] = v9;
  v15 = RBX::treeMerge(csg, &tree1, tree1, v12, RBX::operation_t::CSG_INTERSECT);
  if ( v15 )
    goto LABEL_19;
  v34 = v30;
  v35 = 0.0;
  v36 = -*(float *)&v47;
  v37 = 0.0;
  v16 = RBX::nodeAlloc(csg);
  if ( v16 == -1 || (v17 = RBX::planeAlloc(csg, &v34), v18 = v17, v17 == -1) )
  {
LABEL_18:
    v15 = -22;
    goto LABEL_19;
  }
  v15 = RBX::fullSpaceForPlane(csg, v17, &loop);
  if ( !v15 )
  {
    csg->nodes.plane[v16] = v18;
    csg->nodes.loop[v16] = loop;
    csg->nodes.front[v16] = v9;
    csg->nodes.back[v16] = -1;
    v15 = RBX::treeMerge(csg, &tree1, tree1, v16, RBX::operation_t::CSG_INTERSECT);
    if ( !v15 )
    {
      if ( v38 > 0 )
      {
        v19 = v48;
        *(float *)&v19 = (float)(*(float *)&v48 + *(float *)&v47) * 0.5;
        v48 = v19;
        v31 = (float)(v31 + v30) * 0.5;
        *(float *)&v47 = 3.1415927 / v33;
        v20 = 1.0 / fsqrt((float)(*(float *)&v47 * *(float *)&v47) + 1.0);
        v21 = (1.0 - v32) * v20;
        v39 = v21;
        v32 = v20 * v32;
        *(float *)&v22 = 0.0;
        do
        {
          v30 = *(float *)&v22;
          v23 = (double)v22 * 6.283185482025146;
          sincosf((float)(v23 / v33) + *(float *)&v47, &v41, &v40);
          v34 = *(float *)&v48 * v41;
          v35 = v40;
          v36 = v31 * v41;
          v37 = -(float)((float)(v41 * v39) + v32);
          v24 = RBX::nodeAlloc(csg);
          if ( v24 == -1 )
            goto LABEL_18;
          v25 = RBX::planeAlloc(csg, &v34);
          v26 = v25;
          if ( v25 == -1 )
            goto LABEL_18;
          v15 = RBX::fullSpaceForPlane(csg, v25, &loop);
          if ( v15 )
            goto LABEL_19;
          csg->nodes.plane[v24] = v26;
          csg->nodes.loop[v24] = loop;
          csg->nodes.front[v24] = -1;
          csg->nodes.back[v24] = v9;
          v15 = RBX::treeMerge(csg, &tree1, tree1, v24, RBX::operation_t::CSG_INTERSECT);
          if ( v15 )
            goto LABEL_19;
          v22 = LODWORD(v30) + 1;
        }
        while ( LODWORD(v30) + 1 < v38 );
      }
      *v49 = tree1;
      v15 = 0;
    }
  }
LABEL_19:
  RBX::Profiler::leaveRegion(v7, enterTimestamp);
  return v15;
}


// Address: 0x1f665a0 | Name: _ZN3RBX17transformInBoundsEPNS_3CSGEPKf
bool __fastcall RBX::transformInBounds(RBX::CSG *csg, const RBX::csgfloat_t *mat)
{
  float v2; // xmm4_4
  float v3; // xmm6_4
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm5_4
  float v7; // xmm7_4
  float v8; // xmm2_4
  float v9; // xmm13_4
  float v10; // xmm15_4
  float v11; // xmm12_4
  float v12; // xmm11_4
  float v13; // xmm10_4
  float v14; // xmm8_4
  float dim; // xmm8_4
  float v16; // xmm9_4
  float v17; // xmm1_4
  float v18; // xmm13_4

  v2 = *mat;
  if ( fabs(*mat) == INFINITY )
    return 0;
  v3 = mat[1];
  if ( fabs(v3) == INFINITY )
    return 0;
  v4 = mat[2];
  if ( fabs(v4) == INFINITY )
    return 0;
  v5 = mat[3];
  if ( fabs(v5) == INFINITY )
    return 0;
  v6 = mat[4];
  if ( fabs(v6) == INFINITY )
    return 0;
  v7 = mat[5];
  if ( fabs(v7) == INFINITY )
    return 0;
  v8 = mat[6];
  if ( fabs(v8) == INFINITY )
    return 0;
  v9 = mat[7];
  if ( fabs(v9) == INFINITY )
    return 0;
  v10 = mat[8];
  if ( fabs(v10) == INFINITY )
    return 0;
  v11 = mat[9];
  if ( fabs(v11) == INFINITY )
    return 0;
  v12 = mat[10];
  if ( fabs(v12) == INFINITY )
    return 0;
  v13 = mat[11];
  if ( fabs(v13) == INFINITY )
    return 0;
  if ( fabs(mat[12]) == INFINITY )
    return 0;
  if ( fabs(mat[13]) == INFINITY )
    return 0;
  if ( fabs(mat[14]) == INFINITY )
    return 0;
  v14 = mat[15];
  if ( fabs(v14) == INFINITY )
    return 0;
  if ( v14 != 1.0 )
    return 0;
  dim = csg->dim;
  v16 = -dim;
  if ( (float)(v5 + v2) < (float)-dim )
    return 0;
  if ( dim < (float)(v5 + v2) )
    return 0;
  if ( (float)(v9 + v6) < v16 )
    return 0;
  if ( dim < (float)(v9 + v6) )
    return 0;
  if ( (float)(v13 + v10) < v16 )
    return 0;
  if ( dim < (float)(v13 + v10) )
    return 0;
  if ( (float)(v5 - v2) < v16 )
    return 0;
  if ( dim < (float)(v5 - v2) )
    return 0;
  if ( (float)(v9 - v6) < v16 )
    return 0;
  if ( dim < (float)(v9 - v6) )
    return 0;
  if ( (float)(v13 - v10) < v16 )
    return 0;
  if ( dim < (float)(v13 - v10) )
    return 0;
  if ( (float)(v5 + v3) < v16 )
    return 0;
  if ( dim < (float)(v5 + v3) )
    return 0;
  if ( (float)(v9 + v7) < v16 )
    return 0;
  if ( dim < (float)(v9 + v7) )
    return 0;
  if ( (float)(v13 + v11) < v16 )
    return 0;
  if ( dim < (float)(v13 + v11) )
    return 0;
  if ( (float)(v5 - v3) < v16 )
    return 0;
  if ( dim < (float)(v5 - v3) )
    return 0;
  if ( (float)(v9 - v7) < v16 )
    return 0;
  if ( dim < (float)(v9 - v7) )
    return 0;
  if ( (float)(v13 - v11) < v16 )
    return 0;
  if ( dim < (float)(v13 - v11) )
    return 0;
  if ( (float)(v5 + v4) < v16 )
    return 0;
  if ( dim < (float)(v5 + v4) )
    return 0;
  if ( (float)(v9 + v8) < v16 )
    return 0;
  if ( dim < (float)(v9 + v8) )
    return 0;
  if ( (float)(v13 + v12) < v16 )
    return 0;
  if ( dim < (float)(v13 + v12) )
    return 0;
  v17 = v5 - v4;
  if ( v17 < v16 )
    return 0;
  if ( dim < v17 )
    return 0;
  v18 = v9 - v8;
  return v18 >= v16 && dim >= v18 && (float)(v13 - v12) >= v16 && dim >= (float)(v13 - v12);
}


// Address: 0x1f66950 | Name: _ZN3RBX16createPrimitive2EPNS_3CSGEPNS_9noderef_tENS_9attrref_tE
int __fastcall RBX::createPrimitive2(RBX::CSG *csg, RBX::noderef_t *res, RBX::attrref_t attr)
{
  RBX::csgfloat_t v3; // xmm3_4
  int v5; // r13d
  RBX::primitive_t v6; // edx
  int v7; // eax
  int v8; // r12d
  int v9; // eax
  RBX::noderef_t tree1; // [rsp+0h] [rbp-C8h] BYREF
  RBX::noderef_t restree; // [rsp+4h] [rbp-C4h] BYREF
  RBX::noderef_t *v13; // [rsp+8h] [rbp-C0h]
  RBX::csgfloat_t b[16]; // [rsp+10h] [rbp-B8h] BYREF
  RBX::csgfloat_t a[30]; // [rsp+50h] [rbp-78h] BYREF

  v13 = res;
  csg->errstr[0] = 0;
  RBX::scale4x4(a, 0.5, 0.5, 0.5, v3);
  RBX::copy4x4(b, &csg->attrs.toworld[16 * attr]);
  RBX::multiply4x4(csg->toworld, a, b);
  v5 = -23;
  if ( RBX::transformInBounds(csg, csg->toworld) )
  {
    RBX::inverse4x4(csg->tolocal, csg->toworld);
    v6 = csg->attrs.primitive[attr];
    switch ( v6 )
    {
      case RBX::primitive_t::CSG_BLOCK_PART:
        v7 = RBX::csgblock(csg, &tree1, attr);
        goto LABEL_22;
      case RBX::primitive_t::CSG_BALL_PART:
        if ( stru_2AB7BF8.value )
          v7 = RBX::csgquadball(csg, &tree1, attr);
        else
          v7 = RBX::csgbucky(csg, &tree1, attr);
        goto LABEL_22;
      case RBX::primitive_t::CSG_CYLINDER_PART:
        if ( stru_2AB7BF8.value )
          v7 = RBX::csgcylinder2(csg, &tree1, attr);
        else
          v7 = RBX::csgcylinder(csg, &tree1, attr);
        goto LABEL_22;
      case RBX::primitive_t::CSG_WEDGE_PART:
        v7 = RBX::csgwedge(csg, &tree1, attr);
        goto LABEL_22;
      case RBX::primitive_t::CSG_CORNERWEDGE_PART:
        v7 = RBX::csgcornerwedge(csg, &tree1, attr);
        goto LABEL_22;
      case RBX::primitive_t::CSG_TORUS_PART:
        v5 = RBX::csgtorus(csg, &tree1, attr, 0.25, 0);
        if ( v5 )
          return v5;
        if ( csg->lod < 2 )
          goto LABEL_23;
        v8 = 1;
        break;
      case RBX::primitive_t::CSG_TORSO_PART:
        v7 = RBX::csgtorso(csg, &tree1, attr);
LABEL_22:
        v5 = v7;
        if ( !v7 )
          goto LABEL_23;
        return v5;
      default:
        v5 = -17;
        if ( byte_2AB79D0 )
          FLog::FastLogFormatted(byte_2AB79D0, "createPrimitive2: unhandled primitive %d", v6);
        return v5;
    }
    while ( 1 )
    {
      v9 = RBX::csgtorus(csg, &restree, attr, 0.25, v8);
      if ( v9 )
        break;
      v9 = RBX::treeMerge(csg, &tree1, tree1, restree, RBX::operation_t::CSG_UNION);
      if ( v9 )
        break;
      if ( ++v8 >= csg->lod )
      {
LABEL_23:
        *v13 = tree1;
        return 0;
      }
    }
    return v9;
  }
  return v5;
}


// Address: 0x1f66ba0 | Name: _ZN3RBX15createPrimitiveEPNS_3CSGEPNS_9noderef_tENS_11primitive_tEPKhPKfS8_
int __fastcall RBX::createPrimitive(
        RBX::CSG *csg,
        RBX::noderef_t *res,
        RBX::primitive_t primitive,
        const RBX::color_t *rgba,
        const RBX::csgfloat_t *toworld,
        const RBX::csgfloat_t *toboxmap)
{
  RBX::flags_t v10; // ax
  RBX::flags_t v11; // r9
  RBX::attrref_t v12; // eax

  v10 = RBX::primitiveCurvature(csg, primitive);
  v11 = (*(_DWORD *)&csg->seqno + 16) & 0x3FF0;
  csg->seqno = v11;
  v12 = (unsigned int)RBX::attributeAlloc(csg, primitive, rgba, 1u, v10, v11, toworld, toboxmap);
  if ( v12 == RBX::attrref_t::CSG_BADLEAF )
    return -22;
  else
    return RBX::createPrimitive2(csg, res, v12);
}


// Address: 0x1f66c30 | Name: _GLOBAL__sub_I_CSGPrimitive.cpp
void __cdecl GLOBAL__sub_I_CSGPrimitive_cpp()
{
  qword_2AB7BE0 = (__int64)boost::system::generic_category();
  qword_2AB7BE8 = (__int64)boost::system::generic_category();
  qword_2AB7BF0 = (__int64)boost::system::system_category();
  stru_2AB7BF8.value = 0;
  stru_2AB7BF8.name = "CSGv2UseImprovedSphereAndCylinder";
  dword_2AB7C08 = FLog::RegisterFlag(
                    "CSGv2UseImprovedSphereAndCylinder",
                    &stru_2AB7BF8,
                    FastVarType::FASTVARTYPE_STATIC);
}


