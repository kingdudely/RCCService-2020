// Address: 0x1f4f080 | Name: _ZN3RBX14planeIncidenceEPNS_3CSGEPKfS3_
RBX::incidence_t __fastcall RBX::planeIncidence(RBX::CSG *csg, const RBX::csgfloat_t *a, const RBX::csgfloat_t *b)
{
  __m128i v3; // xmm1
  __m128i si128; // xmm7
  __m128i v5; // xmm2
  float v6; // xmm3_4
  __int64 v7; // rcx
  float v9; // xmm3_4
  __m128i v10; // xmm2
  float v11; // xmm4_4
  __int64 v12; // rdx
  float v13; // xmm4_4
  __m128i v14; // xmm6
  float v15; // xmm2_4
  float v16; // xmm5_4
  float v17; // xmm2_4
  __m128i v18; // xmm0
  __m128i v19; // xmm6
  float v20; // xmm5_4
  __m128i v21; // xmm0
  RBX::incidence_t result; // eax
  __m128i v23; // xmm4
  __m128i v24; // xmm6
  __m128i v25; // xmm2
  __m128i v26; // xmm7
  __m128i v27; // xmm5
  __m128i v28; // xmm3
  __m128i v29; // xmm1
  __m128i v30; // xmm14
  __m128i v31; // xmm8
  __m128i v32; // xmm1
  unsigned int v33; // [rsp+0h] [rbp-78h] BYREF
  RBX::csgfloat_t v34; // [rsp+4h] [rbp-74h] BYREF
  RBX::csgfloat_t v35; // [rsp+8h] [rbp-70h] BYREF
  RBX::csgfloat_t v36; // [rsp+Ch] [rbp-6Ch] BYREF
  RBX::csgfloat_t v37; // [rsp+10h] [rbp-68h] BYREF
  RBX::csgfloat_t v38; // [rsp+14h] [rbp-64h] BYREF
  RBX::csgfloat_t v39; // [rsp+18h] [rbp-60h] BYREF
  RBX::csgfloat_t v40; // [rsp+1Ch] [rbp-5Ch] BYREF
  RBX::csgfloat_t prod; // [rsp+20h] [rbp-58h] BYREF
  RBX::csgfloat_t err; // [rsp+24h] [rbp-54h] BYREF
  RBX::csgfloat_t v43; // [rsp+28h] [rbp-50h] BYREF
  RBX::csgfloat_t v44; // [rsp+2Ch] [rbp-4Ch] BYREF
  RBX::csgfloat_t v45; // [rsp+30h] [rbp-48h] BYREF
  RBX::csgfloat_t v46; // [rsp+34h] [rbp-44h] BYREF
  RBX::csgfloat_t v47; // [rsp+38h] [rbp-40h] BYREF
  RBX::csgfloat_t v48; // [rsp+3Ch] [rbp-3Ch] BYREF
  __m128i v49; // [rsp+40h] [rbp-38h]
  __m128i v50; // [rsp+50h] [rbp-28h]

  v3 = _mm_loadl_epi64((const __m128i *)a);
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
  v5 = _mm_and_si128(v3, si128);
  v6 = *(float *)_mm_shuffle_epi32(v5, 229).m128i_i32;
  v7 = v6 > *(float *)v5.m128i_i32;
  v9 = fmaxf(v6, *(float *)v5.m128i_i32);
  v10 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)b), si128);
  v11 = *(float *)_mm_shuffle_epi32(v10, 229).m128i_i32;
  v12 = v11 > *(float *)v10.m128i_i32;
  v13 = fmaxf(v11, *(float *)v10.m128i_i32);
  v14 = _mm_cvtsi32_si128(*((_DWORD *)a + 3));
  v15 = *(float *)_mm_and_si128(_mm_cvtsi32_si128(*((_DWORD *)a + 2)), si128).m128i_i32;
  if ( v15 > v9 )
    v7 = 2;
  v16 = *(float *)_mm_and_si128(_mm_cvtsi32_si128(*((_DWORD *)b + 2)), si128).m128i_i32;
  v17 = fmaxf(v15, v9);
  if ( v16 > v13 )
    v12 = 2;
  v18 = _mm_cvtsi32_si128(*((_DWORD *)b + 3));
  v19 = _mm_and_si128(v14, si128);
  if ( *(float *)v19.m128i_i32 > v17 )
    v7 = 3;
  v20 = fmaxf(v16, v13);
  v21 = _mm_and_si128(v18, si128);
  if ( *(float *)v21.m128i_i32 > v20 )
    v12 = 3;
  result = RBX::incidence_t::CSG_NON_COINCIDENT;
  if ( v7 == v12 )
  {
    *(float *)v19.m128i_i32 = fmaxf(*(float *)v19.m128i_i32, v17);
    v49 = v19;
    *(float *)v21.m128i_i32 = fmaxf(*(float *)v21.m128i_i32, v20);
    v50 = v21;
    RBX::twoProduct(&prod, &err, *(float *)v21.m128i_i32, *(RBX::csgfloat_t *)v3.m128i_i32, v17);
    RBX::twoProduct((RBX::csgfloat_t *)&v33, &v34, *(float *)v49.m128i_i32, *b, v17);
    RBX::twoProduct(&v43, &v44, *(float *)v50.m128i_i32, a[1], v17);
    RBX::twoProduct(&v35, &v36, *(float *)v49.m128i_i32, b[1], v17);
    RBX::twoProduct(&v45, &v46, *(float *)v50.m128i_i32, a[2], v17);
    RBX::twoProduct(&v37, &v38, *(float *)v49.m128i_i32, b[2], v17);
    RBX::twoProduct(&v47, &v48, *(float *)v50.m128i_i32, a[3], v17);
    RBX::twoProduct(&v39, &v40, *(float *)v49.m128i_i32, b[3], v17);
    v23 = _mm_cvtsi32_si128(v33);
    v24 = _mm_cvtsi32_si128(LODWORD(v34));
    v25 = _mm_cvtsi32_si128(LODWORD(v35));
    v26 = _mm_cvtsi32_si128(LODWORD(v36));
    v27 = _mm_cvtsi32_si128(LODWORD(v37));
    v28 = _mm_cvtsi32_si128(LODWORD(v38));
    v29 = _mm_cvtsi32_si128(LODWORD(v47));
    v30 = _mm_cvtsi32_si128(LODWORD(v39));
    v31 = _mm_cvtsi32_si128(LODWORD(v40));
    if ( prod != *(float *)v23.m128i_i32
      || err != *(float *)v24.m128i_i32
      || v43 != *(float *)v25.m128i_i32
      || v44 != *(float *)v26.m128i_i32
      || v45 != *(float *)v27.m128i_i32
      || v46 != *(float *)v28.m128i_i32
      || *(float *)v29.m128i_i32 != *(float *)v30.m128i_i32
      || (result = RBX::incidence_t::CSG_COINCIDENT_EQUAL, v48 != *(float *)v31.m128i_i32) )
    {
      v49.m128i_i32[0] = _mm_cvtsi128_si32(v29);
      v32 = _mm_load_si128((const __m128i *)&stru_3E4970);
      return -((v48 == *(float *)_mm_xor_si128(v31, v32).m128i_i32)
             & (prod == *(float *)_mm_xor_si128(v23, v32).m128i_i32)
             & (err == *(float *)_mm_xor_si128(v24, v32).m128i_i32)
             & (v43 == *(float *)_mm_xor_si128(v25, v32).m128i_i32)
             & (v44 == *(float *)_mm_xor_si128(v26, v32).m128i_i32)
             & (v45 == *(float *)_mm_xor_si128(v27, v32).m128i_i32)
             & (v46 == *(float *)_mm_xor_si128(v28, v32).m128i_i32)
             & (*(float *)v49.m128i_i32 == *(float *)_mm_xor_si128(v30, v32).m128i_i32));
    }
  }
  return result;
}


// Address: 0x1f4f360 | Name: _ZN3RBX9samePlaneEPNS_3CSGEPKfS3_
bool __fastcall RBX::samePlane(RBX::CSG *csg, const RBX::csgfloat_t *a, const RBX::csgfloat_t *b)
{
  return RBX::planeIncidence(csg, a, b) == RBX::incidence_t::CSG_COINCIDENT_EQUAL;
}


// Address: 0x1f4f370 | Name: _ZN3RBX9treeSplitEPNS_3CSGENS_9noderef_tES2_PS2_S3_
int __fastcall RBX::treeSplit(
        RBX::CSG *csg,
        RBX::noderef_t cut,
        RBX::noderef_t subj,
        RBX::noderef_t *frontp,
        RBX::noderef_t *backp)
{
  RBX::csgfloat_t *coeffs; // rax
  RBX::planeref_t *plane; // rcx
  float *v8; // r14
  __int64 v9; // rbp
  float *v10; // r12
  RBX::incidence_t v11; // eax
  RBX::noderef_t **p_back; // rbx
  int v13; // r15d
  int v14; // eax
  int v15; // eax
  RBX::noderef_t *v17; // r14
  RBX::noderef_t v18; // ebp
  RBX::noderef_t v19; // r12d
  RBX::noderef_t *v20; // rdx
  RBX::noderef_t *v21; // rdx
  bool v22; // r9
  bool v23; // dl
  RBX::noderef_t v24; // r13d
  RBX::noderef_t *v25; // rbp
  __int64 v26; // rax
  RBX::noderef_t v27; // ecx
  RBX::noderef_t *v28; // rdx
  RBX::noderef_t *v29; // rbp
  bool v30; // al
  RBX::noderef_t v31; // [rsp+8h] [rbp-80h] BYREF
  RBX::noderef_t v32; // [rsp+Ch] [rbp-7Ch] BYREF
  RBX::loopref_t v33; // [rsp+10h] [rbp-78h] BYREF
  RBX::loopref_t v34; // [rsp+14h] [rbp-74h] BYREF
  bool v35; // [rsp+1Bh] [rbp-6Dh]
  RBX::noderef_t v36; // [rsp+1Ch] [rbp-6Ch]
  RBX::noderef_t *v37; // [rsp+20h] [rbp-68h]
  RBX::loopref_t back; // [rsp+28h] [rbp-60h] BYREF
  RBX::loopref_t front; // [rsp+2Ch] [rbp-5Ch] BYREF
  __int64 v40; // [rsp+30h] [rbp-58h]
  RBX::noderef_t *res; // [rsp+38h] [rbp-50h]
  RBX::noderef_t v42; // [rsp+44h] [rbp-44h] BYREF
  RBX::noderef_t ref; // [rsp+48h] [rbp-40h] BYREF
  RBX::noderef_t old; // [rsp+4Ch] [rbp-3Ch]
  __int64 v45; // [rsp+50h] [rbp-38h]

  if ( cut >= 0 )
  {
    if ( subj < 0 )
    {
      *frontp = subj;
      *backp = subj;
      return 0;
    }
    res = frontp;
    coeffs = csg->planes.coeffs;
    plane = csg->nodes.plane;
    v8 = &coeffs[4 * plane[cut]];
    v9 = subj;
    old = subj;
    v36 = cut;
    v10 = &coeffs[4 * plane[subj]];
    v11 = RBX::planeIncidence(csg, v8, v10);
    if ( v11 )
    {
      if ( v11 == RBX::incidence_t::CSG_COINCIDENT_EQUAL )
      {
        *res = csg->nodes.front[v9];
        p_back = &csg->nodes.back;
      }
      else
      {
        *res = csg->nodes.back[v9];
        p_back = &csg->nodes.front;
      }
      *backp = (*p_back)[v9];
      return 0;
    }
    v37 = backp;
    v32 = -1;
    v31 = -1;
    front = -1;
    back = -1;
    v14 = RBX::loopSplit(csg, csg->nodes.plane[cut], csg->nodes.plane[v9], csg->nodes.loop[v9], &front, &back);
    if ( v14 )
      goto LABEL_10;
    v34 = -1;
    v33 = -1;
    v13 = RBX::loopSplit(csg, csg->nodes.plane[v9], csg->nodes.plane[cut], csg->nodes.loop[cut], &v34, &v33);
    v15 = 1;
    if ( v13 )
    {
LABEL_17:
      if ( v15 )
        return v13;
      return 0;
    }
    v40 = v9;
    if ( front != -1 && back != -1 && v34 != -1 && v33 != -1 )
    {
      v17 = res;
      v18 = old;
      v14 = RBX::nodeCopy(csg, res, old);
      if ( !v14 )
      {
        csg->nodes.loop[*(int *)v17] = front;
        v19 = v36;
        v13 = RBX::nodeCopy(csg, &ref, v36);
        if ( v13 )
          goto LABEL_11;
        csg->nodes.loop[ref] = v34;
        v13 = RBX::nodeCopy(csg, v37, v18);
        if ( v13 )
          goto LABEL_11;
        csg->nodes.loop[*(int *)v37] = back;
        v13 = RBX::nodeCopy(csg, &v42, v19);
        if ( v13 )
          goto LABEL_11;
        csg->nodes.loop[v42] = v33;
        v13 = RBX::treeSplit(csg, ref, csg->nodes.front[v40], &v32, &v31);
        if ( v13 )
          goto LABEL_11;
        v20 = csg->nodes.front;
        v20[*(int *)v17] = v32;
        v20[*(int *)v37] = v31;
        v13 = RBX::treeSplit(csg, v42, csg->nodes.back[v40], &v32, &v31);
        if ( v13 )
          goto LABEL_11;
        v21 = csg->nodes.back;
        v21[*(int *)v17] = v32;
        v21[*(int *)v37] = v31;
        RBX::nodeFree(csg, ref);
        RBX::nodeFree(csg, v42);
        RBX::loopFree(csg, v34);
        RBX::loopFree(csg, v33);
        goto LABEL_53;
      }
LABEL_10:
      v13 = v14;
LABEL_11:
      v15 = 1;
      goto LABEL_17;
    }
    v45 = cut;
    v22 = front != -1;
    v23 = v22 && back == -1;
    v24 = old;
    if ( v23 && v34 != -1 && v33 == -1 )
    {
      RBX::loopFree(csg, front);
      RBX::loopFree(csg, v34);
      v25 = res;
      v14 = RBX::nodeCopy(csg, res, v24);
      if ( v14 )
        goto LABEL_10;
      v13 = RBX::treeSplit(csg, v36, csg->nodes.front[v40], &v32, v37);
      v15 = 1;
      if ( v13 )
        goto LABEL_17;
      v26 = *(int *)v25;
      v27 = v32;
      v28 = csg->nodes.front;
    }
    else
    {
      v35 = v34 == -1;
      if ( v33 == -1 || v34 != -1 || !v23 )
      {
        v30 = v22 || back == -1;
        if ( v33 != -1 || v30 || v34 == -1 )
        {
          if ( v34 != -1 || v30 || v33 == -1 )
          {
            if ( byte_2AB79D0 )
            {
              FLog::FastLogFormatted(
                byte_2AB79D0,
                "treeSplit: constraint violation, unhandled case: e: %d %d %d %d",
                front == -1,
                back == -1,
                v35,
                v33 == -1);
              if ( byte_2AB79D0 )
                FLog::FastLogFormatted(byte_2AB79D0, "cutloop %f %f %f %f", *v8, v8[1], v8[2], v8[3]);
            }
            RBX::loopDump(csg, csg->nodes.loop[v45]);
            if ( byte_2AB79D0 )
              FLog::FastLogFormatted(byte_2AB79D0, "subjloop %f %f %f %f", *v10, v10[1], v10[2], v10[3]);
            RBX::loopDump(csg, csg->nodes.loop[v40]);
            if ( byte_2AB79D0 )
              FLog::FastLogFormatted(byte_2AB79D0, "beforecut %f %f %f %f", *v8, v8[1], v8[2], v8[3]);
            RBX::loopDump(csg, front);
            if ( byte_2AB79D0 )
              FLog::FastLogFormatted(byte_2AB79D0, "aftercut %f %f %f %f", *v8, v8[1], v8[2], v8[3]);
            RBX::loopDump(csg, back);
            if ( byte_2AB79D0 )
              FLog::FastLogFormatted(byte_2AB79D0, "beforesubj %f %f %f %f", *v10, v10[1], v10[2], v10[3]);
            RBX::loopDump(csg, v34);
            if ( byte_2AB79D0 )
              FLog::FastLogFormatted(byte_2AB79D0, "aftersubj %f %f %f %f", *v10, v10[1], v10[2], v10[3]);
            RBX::loopDump(csg, v33);
            v13 = -6;
            goto LABEL_11;
          }
          RBX::loopFree(csg, back);
          RBX::loopFree(csg, v33);
          v14 = RBX::nodeCopy(csg, v37, v24);
          if ( v14 )
            goto LABEL_10;
          v13 = RBX::treeSplit(csg, v36, csg->nodes.back[v40], res, &v31);
          v15 = 1;
          if ( v13 )
            goto LABEL_17;
          v26 = *(int *)v37;
          v27 = v31;
          v28 = csg->nodes.back;
        }
        else
        {
          RBX::loopFree(csg, back);
          RBX::loopFree(csg, v34);
          v14 = RBX::nodeCopy(csg, v37, v24);
          if ( v14 )
            goto LABEL_10;
          v13 = RBX::treeSplit(csg, v36, csg->nodes.front[v40], res, &v31);
          v15 = 1;
          if ( v13 )
            goto LABEL_17;
          v26 = *(int *)v37;
          v27 = v31;
          v28 = csg->nodes.front;
        }
      }
      else
      {
        RBX::loopFree(csg, front);
        RBX::loopFree(csg, v33);
        v29 = res;
        v14 = RBX::nodeCopy(csg, res, v24);
        if ( v14 )
          goto LABEL_10;
        v13 = RBX::treeSplit(csg, v36, csg->nodes.back[v40], &v32, v37);
        v15 = 1;
        if ( v13 )
          goto LABEL_17;
        v26 = *(int *)v29;
        v27 = v32;
        v28 = csg->nodes.back;
      }
    }
    v28[v26] = v27;
LABEL_53:
    v15 = 0;
    goto LABEL_17;
  }
  v13 = -7;
  if ( byte_2AB79D0 )
    FLog::FastLogFormatted(
      byte_2AB79D0,
      "treeSplit: cutter became a leaf, which is an invariant violation.",
      subj,
      frontp,
      backp);
  return v13;
}


// Address: 0x1f4fb30 | Name: _ZN3RBX9treeMergeEPNS_3CSGEPNS_9noderef_tES2_S2_NS_11operation_tE
int __fastcall RBX::treeMerge(
        RBX::CSG *csg,
        RBX::noderef_t *restree,
        RBX::noderef_t tree1,
        RBX::noderef_t tree2,
        RBX::operation_t csgop)
{
  RBX::noderef_t v5; // eax
  RBX::attrref_t v7; // ebp
  __int32 v8; // ecx
  int v10; // r15d
  RBX::noderef_t v11; // ebp
  __int32 v12; // edx
  RBX::noderef_t v13; // eax
  RBX::noderef_t subj; // [rsp+8h] [rbp-40h] BYREF
  RBX::noderef_t v16; // [rsp+Ch] [rbp-3Ch] BYREF
  RBX::noderef_t v17; // [rsp+10h] [rbp-38h] BYREF
  RBX::noderef_t backp[13]; // [rsp+14h] [rbp-34h] BYREF

  v5 = tree2;
  v7 = ~tree1;
  if ( tree1 >= 0 )
    v7 = RBX::attrref_t::CSG_BADLEAF;
  v8 = ~tree2;
  if ( v5 >= 0 )
    v8 = -1;
  csg->errstr[0] = 0;
  if ( (v7 & v8) == 0xFFFFFFFF )
  {
    v10 = RBX::treeSplit(csg, tree1, v5, &subj, backp);
    if ( !v10 )
    {
      v10 = RBX::treeMerge(csg, &v17, csg->nodes.front[tree1], subj, csgop);
      if ( !v10 )
      {
        v10 = RBX::treeMerge(csg, &v16, csg->nodes.back[tree1], backp[0], csgop);
        if ( !v10 )
        {
          v11 = v17;
          if ( csgop == RBX::operation_t::CSG_SUBDIVIDE || v17 >= 0 )
            goto LABEL_22;
          v12 = -1;
          if ( ~v16 >= -2 && v16 != 1 )
            v12 = ~v16;
          if ( v12 != ~v17 )
          {
LABEL_22:
            v13 = RBX::nodeAlloc(csg);
            csg->nodes.plane[v13] = csg->nodes.plane[tree1];
            csg->nodes.loop[v13] = csg->nodes.loop[tree1];
            csg->nodes.front[v13] = v11;
            csg->nodes.back[v13] = v16;
            v11 = v13;
          }
          *restree = v11;
        }
      }
    }
  }
  else
  {
    switch ( csgop )
    {
      case RBX::operation_t::CSG_UNION:
        if ( tree1 < 0 && (csg->attrs.flags[v7] & 1) == 0 )
          goto LABEL_46;
        if ( v5 < 0 )
        {
          if ( (csg->attrs.flags[v8] & 1) != 0 )
            goto LABEL_46;
          goto LABEL_53;
        }
        if ( tree1 < 0 && (csg->attrs.flags[v7] & 1) != 0 )
        {
          v5 = RBX::changeEmptySpace(csg, v5, v7);
          goto LABEL_46;
        }
        v10 = -10;
        if ( byte_2AB79D0 )
          FLog::FastLogFormatted(
            byte_2AB79D0,
            "treeMerge: CSG_UNION: unhandled case: t1leaf %d t2leaf %d",
            (unsigned int)v7);
        return v10;
      case RBX::operation_t::CSG_INTERSECT:
        if ( tree1 < 0 && (csg->attrs.flags[v7] & 1) == 0 )
          goto LABEL_53;
        if ( v5 < 0 )
        {
          if ( (csg->attrs.flags[v8] & 1) == 0 )
            goto LABEL_46;
          goto LABEL_53;
        }
        if ( tree1 < 0 && (csg->attrs.flags[v7] & 1) != 0 )
        {
          v5 = RBX::changeSolidSpace(csg, v5, v7);
          goto LABEL_46;
        }
        v10 = -11;
        if ( byte_2AB79D0 )
          FLog::FastLogFormatted(
            byte_2AB79D0,
            "treeMerge: CSG_INTERSECT: unhandled case: t1leaf %d t2leaf %d",
            (unsigned int)v7);
        return v10;
      case RBX::operation_t::CSG_SUBTRACT:
        if ( v5 < 0 && (csg->attrs.flags[v8] & 1) == 0 || tree1 < 0 && (csg->attrs.flags[v7] & 1) == 0 )
          goto LABEL_53;
        if ( v5 < 0 && (csg->attrs.flags[v8] & 1) != 0 )
          return RBX::treeComplement(csg, restree, v5);
        if ( tree1 < 0 && (csg->attrs.flags[v7] & 1) != 0 )
        {
          v10 = RBX::treeComplement(csg, &subj, v5);
          if ( !v10 )
            *restree = RBX::changeSolidSpace(csg, subj, v7);
        }
        else
        {
          v10 = -12;
          if ( byte_2AB79D0 )
            FLog::FastLogFormatted(
              byte_2AB79D0,
              "treeMerge: CSG_SUBTRACT: unhandled case: t1leaf %d t2leaf %d",
              (unsigned int)v7);
        }
        return v10;
      case RBX::operation_t::CSG_SUBDIVIDE:
        if ( v7 != RBX::attrref_t::CSG_BADLEAF )
        {
          v5 = RBX::changeLeaves(csg, v5, v7);
LABEL_46:
          *restree = v5;
          return 0;
        }
        if ( v8 != -1 )
        {
LABEL_53:
          *restree = tree1;
          return 0;
        }
        v10 = -13;
        if ( byte_2AB79D0 )
          FLog::FastLogFormatted(byte_2AB79D0, "treeMerge: CSG_SUBDIVIDE: unhandled case: t1leaf %d t2leaf %d", -1, -1);
        break;
      default:
        v10 = -14;
        if ( byte_2AB79D0 )
          FLog::FastLogFormatted(byte_2AB79D0, "treeMerge: unknown csgop %d", csgop);
        return v10;
    }
  }
  return v10;
}


// Address: 0x1f4fee0 | Name: _ZN3RBXL16changeEmptySpaceEPNS_3CSGENS_9noderef_tENS_9attrref_tE
RBX::noderef_t __fastcall RBX::changeEmptySpace(RBX::CSG *csg, RBX::noderef_t tree, RBX::attrref_t attr)
{
  RBX::noderef_t v5; // r14d

  if ( tree < 0 )
  {
    v5 = ~attr;
    if ( (csg->attrs.flags[~tree] & 1) != 0 )
      return tree;
    return v5;
  }
  else
  {
    csg->nodes.front[tree] = RBX::changeEmptySpace(csg, csg->nodes.front[tree], attr);
    csg->nodes.back[tree] = RBX::changeEmptySpace(csg, csg->nodes.back[tree], attr);
    return tree;
  }
}


// Address: 0x1f4ff60 | Name: _ZN3RBXL16changeSolidSpaceEPNS_3CSGENS_9noderef_tENS_9attrref_tE
RBX::noderef_t __fastcall RBX::changeSolidSpace(RBX::CSG *csg, RBX::noderef_t tree, RBX::attrref_t attr)
{
  RBX::noderef_t v4; // ebx

  v4 = tree;
  if ( tree < 0 )
  {
    if ( (csg->attrs.flags[~tree] & 1) != 0 )
      return ~attr;
  }
  else
  {
    csg->nodes.front[tree] = RBX::changeSolidSpace(csg, csg->nodes.front[tree], attr);
    csg->nodes.back[tree] = RBX::changeSolidSpace(csg, csg->nodes.back[tree], attr);
  }
  return v4;
}


// Address: 0x1f4ffe0 | Name: _ZN3RBXL14treeComplementEPNS_3CSGEPNS_9noderef_tES2_
int __fastcall RBX::treeComplement(RBX::CSG *csg, RBX::noderef_t *restree, RBX::noderef_t tree)
{
  RBX::noderef_t *v4; // r12
  int result; // eax
  RBX::noderef_t v6; // r15d
  RBX::noderef_t *front; // rdx
  RBX::noderef_t v8; // eax
  RBX::noderef_t *back; // rcx
  RBX::noderef_t *v10; // rdx
  __int64 v11; // r13
  __int16 v12; // r15
  RBX::flags_t v13; // r14
  RBX::flags_t v14; // r12
  __int64 v15; // rbp
  int v16; // eax
  int v17; // eax
  RBX::noderef_t v18; // [rsp+0h] [rbp-C8h] BYREF
  RBX::color_t v19[4]; // [rsp+4h] [rbp-C4h] BYREF
  RBX::noderef_t *v20; // [rsp+8h] [rbp-C0h]
  RBX::noderef_t v21[16]; // [rsp+10h] [rbp-B8h] BYREF
  RBX::noderef_t v22[30]; // [rsp+50h] [rbp-78h] BYREF

  v4 = restree;
  v18 = tree;
  if ( tree < 0 )
  {
    v20 = restree;
    v11 = ~tree;
    *(_DWORD *)v19 = *(_DWORD *)&csg->attrs.color[4 * v11];
    v12 = csg->attrs.flags[v11] & 1;
    v13 = csg->attrs.flags[v11] & 0xE;
    v14 = csg->attrs.flags[v11] & 0x3FF0;
    v15 = 16LL * ~tree;
    RBX::copy4x4((RBX::csgfloat_t *)v22, &csg->attrs.toworld[v15]);
    if ( stru_2AB7A78.value )
      RBX::copy4x4((RBX::csgfloat_t *)v21, &csg->attrs.toboxmap[v15]);
    v16 = RBX::attributeAlloc(
            csg,
            csg->attrs.primitive[v11],
            v19,
            v12 ^ 1u,
            v13,
            v14,
            (const RBX::csgfloat_t *)v22,
            (const RBX::csgfloat_t *)v21);
    if ( v16 != -1 )
    {
      v17 = ~v16;
      v18 = v17;
      v4 = v20;
LABEL_11:
      *v4 = v17;
      return 0;
    }
    return -22;
  }
  else
  {
    result = RBX::treeComplement(csg, v22, csg->nodes.front[tree]);
    if ( !result )
    {
      result = RBX::treeComplement(csg, v21, csg->nodes.back[tree]);
      if ( !result )
      {
        v6 = v22[0];
        front = csg->nodes.front;
        if ( v22[0] == front[tree] )
        {
          v8 = v21[0];
          back = csg->nodes.back;
          if ( v21[0] == back[tree] )
          {
            v10 = &front[tree];
LABEL_16:
            *v10 = v6;
            back[v18] = v8;
            v17 = v18;
            goto LABEL_11;
          }
        }
        result = RBX::nodeCopy(csg, &v18, tree);
        if ( !result )
        {
          v8 = v21[0];
          back = csg->nodes.back;
          v10 = &csg->nodes.front[v18];
          goto LABEL_16;
        }
      }
    }
  }
  return result;
}


// Address: 0x1f50190 | Name: _ZN3RBXL12changeLeavesEPNS_3CSGENS_9noderef_tENS_9attrref_tE
RBX::noderef_t __fastcall RBX::changeLeaves(RBX::CSG *csg, RBX::noderef_t tree, RBX::attrref_t attr)
{
  if ( tree < 0 )
    return ~attr;
  csg->nodes.front[tree] = RBX::changeLeaves(csg, csg->nodes.front[tree], attr);
  csg->nodes.back[tree] = RBX::changeLeaves(csg, csg->nodes.back[tree], attr);
  return tree;
}


