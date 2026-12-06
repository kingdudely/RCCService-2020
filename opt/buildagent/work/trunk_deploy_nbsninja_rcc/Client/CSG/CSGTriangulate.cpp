// Address: 0x1f69650 | Name: _ZN3RBX15polygonizeFacesEPNS_3CSGENS_9noderef_tENS_9faceref_tEPPfPm
int __fastcall RBX::polygonizeFaces(
        RBX::CSG *csg,
        RBX::noderef_t tree,
        RBX::faceref_t list,
        RBX::csgfloat_t **posp,
        size_t *nposp)
{
  RBX::noderef_t v7; // r13d
  RBX::Profiler::Token v9; // rbx
  uint64_t v10; // r15
  int v11; // ebp
  size_t v12; // r15
  size_t v13; // r12
  RBX::csgfloat_t *v14; // rbx
  RBX::faceref_t v15; // ebp
  RBX::loopref_t *loop; // rax
  RBX::vertexref_t v17; // r12d
  RBX::vertexref_t v18; // ebp
  RBX::vertexref_t v19; // r15d
  int v20; // eax
  RBX::faceref_t v21; // r13d
  __m128 v22; // xmm0
  __int64 v23; // rax
  __m128 v24; // xmm1
  RBX::edgeref_t v25; // eax
  RBX::edgeref_t *next; // rcx
  __int64 v27; // rsi
  __int64 v28; // rdx
  RBX::edgeref_t v29; // r9d
  RBX::edgeref_t v30; // r10d
  __int64 v31; // rsi
  RBX::edgeref_t v32; // r11d
  __int64 v33; // rdi
  RBX::edgeref_t v34; // ebx
  RBX::edgeref_t *v35; // rcx
  RBX::edgeref_t v36; // eax
  unsigned int v37; // edx
  __int64 v38; // rdi
  __int64 v39; // rsi
  RBX::edgeref_t v40; // r10d
  RBX::edgeref_t v41; // r9d
  __int64 v42; // rdi
  RBX::edgeref_t v43; // r11d
  __int64 v44; // rbx
  RBX::edgeref_t v45; // ebp
  __int64 v46; // rdx
  __int64 v47; // rax
  RBX::edgeref_t v48; // esi
  RBX::edgeref_t v49; // edi
  __int64 v50; // rdx
  RBX::edgeref_t v51; // r9d
  __int64 v52; // rbx
  RBX::edgeref_t v53; // ebp
  FLog::Channel v54; // al
  RBX::planeref_t *plane; // rdi
  RBX::csgfloat_t *coeffs; // rcx
  FLog::Channel v57; // si
  RBX::csgfloat_t *v58; // rcx
  RBX::loopref_t v60; // [rsp+Ch] [rbp-CCh]
  int v61; // [rsp+10h] [rbp-C8h]
  RBX::faceref_t v62; // [rsp+14h] [rbp-C4h]
  RBX::faceref_t v63; // [rsp+14h] [rbp-C4h]
  RBX::Profiler::Token v64; // [rsp+18h] [rbp-C0h]
  RBX::loopref_t v65; // [rsp+24h] [rbp-B4h]
  int v66; // [rsp+28h] [rbp-B0h]
  RBX::faceref_t resfaces; // [rsp+2Ch] [rbp-ACh] BYREF
  RBX::edgeref_t *map; // [rsp+30h] [rbp-A8h]
  __int64 v69; // [rsp+38h] [rbp-A0h]
  void *s; // [rsp+40h] [rbp-98h]
  RBX::noderef_t v71; // [rsp+48h] [rbp-90h]
  RBX::loopref_t v72; // [rsp+4Ch] [rbp-8Ch]
  void *ptr; // [rsp+50h] [rbp-88h]
  size_t v74; // [rsp+58h] [rbp-80h]
  RBX::vertexref_t rseq[4]; // [rsp+60h] [rbp-78h] BYREF
  uint64_t v76; // [rsp+70h] [rbp-68h]
  size_t mapsize; // [rsp+78h] [rbp-60h]
  size_t seqp; // [rsp+80h] [rbp-58h] BYREF
  size_t nvertp; // [rsp+88h] [rbp-50h] BYREF
  size_t *v80; // [rsp+90h] [rbp-48h]
  RBX::csgfloat_t **v81; // [rsp+98h] [rbp-40h]
  size_t ntrip[7]; // [rsp+A0h] [rbp-38h] BYREF

  v81 = posp;
  v7 = tree;
  v71 = tree;
  if ( !(_BYTE)byte_2AB7D88 && __cxa_guard_acquire(&byte_2AB7D88) )
  {
    qword_2AB7D80 = RBX::Profiler::getToken("CSG", "polygonizeFaces", -1);
    __cxa_guard_release(&byte_2AB7D88);
    v7 = v71;
  }
  v9 = qword_2AB7D80;
  v10 = RBX::Profiler::enterRegion(qword_2AB7D80);
  v62 = list;
  v11 = RBX::splitEdges(csg, v7, list);
  if ( v11 )
    goto LABEL_56;
  v76 = v10;
  RBX::prepareForTriangulation(csg, &nvertp, ntrip, v62);
  ptr = RBX::csgmalloc(16 * nvertp);
  v80 = nposp;
  v64 = v9;
  mapsize = nvertp
          | (nvertp >> 1)
          | ((nvertp | (nvertp >> 1)) >> 2)
          | ((nvertp | (nvertp >> 1) | ((nvertp | (nvertp >> 1)) >> 2)) >> 4)
          | ((nvertp
            | (nvertp >> 1)
            | ((nvertp | (nvertp >> 1)) >> 2)
            | ((nvertp | (nvertp >> 1) | ((nvertp | (nvertp >> 1)) >> 2)) >> 4)) >> 8)
          | ((nvertp
            | (nvertp >> 1)
            | ((nvertp | (nvertp >> 1)) >> 2)
            | ((nvertp | (nvertp >> 1) | ((nvertp | (nvertp >> 1)) >> 2)) >> 4)
            | ((nvertp
              | (nvertp >> 1)
              | ((nvertp | (nvertp >> 1)) >> 2)
              | ((nvertp | (nvertp >> 1) | ((nvertp | (nvertp >> 1)) >> 2)) >> 4)) >> 8)) >> 16);
  v12 = 8 * mapsize + 8;
  s = RBX::csgmalloc(v12);
  v74 = (2 * ntrip[0])
      | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL
      | (((2 * ntrip[0]) | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL) >> 2)
      | (((2 * ntrip[0]) | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL | (((2 * ntrip[0]) | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL) >> 2)) >> 4)
      | (((2 * ntrip[0])
        | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL
        | (((2 * ntrip[0]) | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL) >> 2)
        | (((2 * ntrip[0]) | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL | (((2 * ntrip[0]) | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL) >> 2)) >> 4)) >> 8)
      | (((2 * ntrip[0])
        | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL
        | (((2 * ntrip[0]) | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL) >> 2)
        | (((2 * ntrip[0]) | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL | (((2 * ntrip[0]) | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL) >> 2)) >> 4)
        | (((2 * ntrip[0])
          | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL
          | (((2 * ntrip[0]) | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL) >> 2)
          | (((2 * ntrip[0])
            | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL
            | (((2 * ntrip[0]) | ntrip[0] & 0x7FFFFFFFFFFFFFFFLL) >> 2)) >> 4)) >> 8)) >> 16);
  v13 = 4 * v74 + 4;
  map = (RBX::edgeref_t *)RBX::csgmalloc(v13);
  v14 = (RBX::csgfloat_t *)ptr;
  seqp = 0;
  v11 = -22;
  if ( !ptr || !s || !map )
    goto LABEL_54;
  ++v74;
  if ( ++mapsize )
    memset(s, 255, v12);
  v15 = v62;
  if ( v74 )
    memset(map, 255, v13);
  if ( v62 == -1 )
    goto LABEL_34;
  while ( 2 )
  {
    loop = csg->faces.loop;
    v63 = v15;
    v69 = v15;
    v72 = loop[v15];
    v60 = v72;
    v17 = -1;
    v18 = -1;
    v66 = -1;
    v61 = -1;
    do
    {
      v19 = v18;
      v65 = v60;
      v60 = csg->loops.next[v60];
      v20 = RBX::planesForVertex(
              csg,
              &resfaces,
              v7,
              csg->faces.plane[v69],
              csg->loops.plane[v60],
              csg->loops.plane[v65]);
      if ( v20 )
        goto LABEL_52;
      if ( resfaces == -1 )
      {
        if ( byte_2AB79D0 )
          FLog::FastLogFormatted(byte_2AB79D0, "polygonizeFaces: vertex does not exist in the tree!");
        RBX::solve(
          (RBX::csgfloat_t *)rseq,
          &csg->planes.coeffs[4 * csg->loops.plane[v60]],
          &csg->planes.coeffs[4 * csg->loops.plane[v65]],
          &csg->planes.coeffs[4 * csg->faces.plane[v69]]);
        if ( byte_2AB79D8 )
        {
          FLog::FastLogFormatted(
            byte_2AB79D8,
            "polygonizeFaces: vertex %e %e %e %e!",
            *(float *)rseq,
            *(float *)&rseq[1],
            *(float *)&rseq[2],
            *(float *)&rseq[3]);
          v54 = byte_2AB79D8;
        }
        else
        {
          v54 = 0;
        }
        plane = csg->loops.plane;
        coeffs = csg->planes.coeffs;
        if ( v54 )
        {
          FLog::FastLogFormatted(
            v54,
            "polygonizeFaces: plane0 %e %e %e %e!",
            coeffs[4 * plane[v60]],
            coeffs[4 * plane[v60] + 1],
            coeffs[4 * plane[v60] + 2],
            coeffs[4 * plane[v60] + 3]);
          coeffs = csg->planes.coeffs;
          plane = csg->loops.plane;
          v57 = byte_2AB79D8;
        }
        else
        {
          v57 = 0;
        }
        if ( v57 )
        {
          FLog::FastLogFormatted(
            v57,
            "polygonizeFaces: plane1 %e %e %e %e!",
            coeffs[4 * plane[v65]],
            coeffs[4 * plane[v65] + 1],
            coeffs[4 * plane[v65] + 2],
            coeffs[4 * plane[v65] + 3]);
          if ( byte_2AB79D8 )
          {
            v58 = csg->planes.coeffs;
            FLog::FastLogFormatted(
              byte_2AB79D8,
              "polygonizeFaces: plane2 %e %e %e %e!",
              v58[4 * csg->faces.plane[v69]],
              v58[4 * csg->faces.plane[v69] + 1],
              v58[4 * csg->faces.plane[v69] + 2],
              v58[4 * csg->faces.plane[v69] + 3]);
          }
        }
        RBX::treeDump(csg, v7, 0);
        v20 = -9;
        goto LABEL_52;
      }
      v21 = RBX::vertexMapInsert(csg, (RBX::faceref_t *)s, mapsize, &seqp, resfaces, rseq);
      if ( v21 == resfaces )
      {
        RBX::solve(
          &v14[4 * rseq[0]],
          &csg->planes.coeffs[4 * csg->loops.plane[v60]],
          &csg->planes.coeffs[4 * csg->loops.plane[v65]],
          &csg->planes.coeffs[4 * csg->faces.plane[v69]]);
        v18 = rseq[0];
        v22 = (__m128)LODWORD(v14[4 * rseq[0] + 3]);
        if ( v22.m128_f32[0] < 0.0 )
        {
          v23 = 4 * rseq[0];
          v24 = _mm_shuffle_ps(
                  (__m128)*(unsigned __int64 *)&v14[v23],
                  _mm_shuffle_ps((__m128)LODWORD(v14[(4 * rseq[0]) | 2]), (__m128)*(unsigned __int64 *)&v14[v23], 48),
                  132);
          *(__m128 *)&v14[v23] = _mm_xor_ps(
                                   _mm_shuffle_ps(v24, _mm_shuffle_ps(v22, v24, 32), 36),
                                   *(__m128 *)&stru_3E4970.x);
        }
      }
      else
      {
        RBX::faceFree(csg, resfaces);
        v18 = rseq[0];
      }
      resfaces = v21;
      if ( v17 == -1 )
      {
        v17 = v18;
      }
      else if ( v19 == v18 )
      {
        if ( byte_2AB79D8 )
          FLog::FastLogFormatted(byte_2AB79D8, "polygonizeFaces: ignored a duplicate vertex in face loop!");
      }
      else
      {
        v25 = RBX::edgeMapInsert(csg, map, v74, v19, v18);
        if ( v25 == -1 )
        {
          v20 = -22;
          goto LABEL_52;
        }
        csg->edges.data[v25 & 0xFFFFFFFC | ((_BYTE)v25 - 1) & 3] = v63;
        if ( v66 == -1 )
        {
          v66 = v25;
        }
        else
        {
          next = csg->edges.next;
          v27 = next[v61 & 0xFFFFFFFC | (((unsigned __int8)v61 ^ 2) + 1) & 3];
          v28 = v27 & 0x3FFFFFFFFFFFFFFCLL | ((_BYTE)v27 + 1) & 3;
          v29 = next[v25];
          v30 = next[v28];
          v31 = (int)(v29 & 0xFFFFFFFC | ((_BYTE)v29 + 1) & 3);
          v32 = next[v31];
          v33 = (int)(v30 & 0xFFFFFFFC | ((_BYTE)v30 + 1) & 3);
          v34 = next[v33];
          next[v28] = v29;
          next[v25] = v30;
          next[v33] = v32;
          next[v31] = v34;
          v14 = (RBX::csgfloat_t *)ptr;
        }
        v61 = v25;
      }
      v7 = v71;
    }
    while ( v60 != v72 );
    if ( v18 != v17 )
    {
      v36 = RBX::edgeMapInsert(csg, map, v74, v18, v17);
      if ( v36 != -1 )
      {
        v37 = v36 & 0xFFFFFFFC;
        csg->edges.data[v36 & 0xFFFFFFFC | ((_BYTE)v36 - 1) & 3] = v63;
        v35 = csg->edges.next;
        v38 = v35[v61 & 0xFFFFFFFC | (((unsigned __int8)v61 ^ 2) + 1) & 3];
        v39 = v38 & 0x3FFFFFFFFFFFFFFCLL | ((_BYTE)v38 + 1) & 3;
        v40 = v35[v36];
        v41 = v35[v39];
        v42 = (int)(v40 & 0xFFFFFFFC | ((_BYTE)v40 + 1) & 3);
        v43 = v35[v42];
        v44 = (int)(v41 & 0xFFFFFFFC | ((_BYTE)v41 + 1) & 3);
        v45 = v35[v44];
        v35[v39] = v40;
        v35[v36] = v41;
        v35[v44] = v43;
        v35[v42] = v45;
        goto LABEL_33;
      }
      v20 = -22;
      v14 = (RBX::csgfloat_t *)ptr;
LABEL_52:
      v11 = -20;
      if ( v20 < 0 )
        v11 = v20;
      goto LABEL_54;
    }
    v35 = csg->edges.next;
    LOBYTE(v36) = v61;
    v37 = v61 & 0xFFFFFFFC;
LABEL_33:
    v46 = v35[v37 | (((unsigned __int8)v36 ^ 2) + 1) & 3];
    v47 = v46 & 0x3FFFFFFFFFFFFFFCLL | ((_BYTE)v46 + 1) & 3;
    v48 = v35[v66];
    v49 = v35[v47];
    v50 = (int)(v48 & 0xFFFFFFFC | ((_BYTE)v48 + 1) & 3);
    v51 = v35[v50];
    v52 = (int)(v49 & 0xFFFFFFFC | ((_BYTE)v49 + 1) & 3);
    v53 = v35[v52];
    v35[v47] = v48;
    v35[v66] = v49;
    v35[v52] = v51;
    v35[v50] = v53;
    v15 = csg->faces.next[v69];
    v14 = (RBX::csgfloat_t *)ptr;
    if ( v15 != -1 )
      continue;
    break;
  }
LABEL_34:
  if ( !stru_2AB7D38.value || (v11 = -24, seqp) )
  {
    RBX::csgfree(s);
    RBX::csgfree(map);
    *v81 = v14;
    *v80 = seqp;
    v11 = 0;
    goto LABEL_55;
  }
LABEL_54:
  RBX::csgfree(v14);
  RBX::csgfree(s);
  RBX::csgfree(map);
LABEL_55:
  v10 = v76;
  v9 = v64;
LABEL_56:
  RBX::Profiler::leaveRegion(v9, v10);
  return v11;
}


// Address: 0x1f69fb0 | Name: _ZN3RBXL13edgeMapInsertEPNS_3CSGEPNS_9edgeref_tEmNS_11vertexref_tES4_
RBX::edgeref_t __fastcall RBX::edgeMapInsert(
        RBX::CSG *csg,
        RBX::edgeref_t *map,
        size_t mapsize,
        RBX::vertexref_t vstart,
        RBX::vertexref_t vend)
{
  RBX::vertexref_t v6; // r13d
  RBX::vertexref_t v8; // esi
  RBX::edgeref_t v9; // r8d
  int v10; // ebp
  size_t v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rsi
  int32_t *data; // rbx
  RBX::edgeref_t v15; // eax
  int32_t *v16; // rdx

  v6 = vstart;
  v8 = vend;
  if ( vstart <= vend )
    v8 = vstart;
  if ( vstart < vend )
    vstart = vend;
  v9 = -1;
  if ( mapsize )
  {
    v10 = 5
        * __ROL4__(
            (461845907 * ((380141568 * vstart) | ((unsigned int)(-862048943 * vstart) >> 17)))
          ^ (5
           * ((-424517632 * ((380141568 * v8) | ((unsigned int)(-862048943 * v8) >> 17)))
            | ((461845907 * ((380141568 * v8) | ((unsigned int)(-862048943 * v8) >> 17))) >> 19))
           - 430675100),
            13)
        - 430675100;
    v11 = 0;
    while ( 1 )
    {
      v12 = ((_DWORD)mapsize - 1) & (unsigned int)v10;
      v13 = map[v12];
      if ( v13 == -1 )
        break;
      if ( (int)v13 >= 0 )
      {
        data = csg->edges.data;
        if ( data[v13 ^ 2] == v6 && data[v13] == vend )
        {
          map[(unsigned int)v12] = -2;
          return v13 ^ 2;
        }
      }
      v10 = v11++ + v12 + 1;
      if ( v11 >= mapsize )
        return v9;
    }
    v15 = RBX::edgeAlloc(csg);
    v9 = -1;
    if ( v15 != -1 )
    {
      v16 = csg->edges.data;
      v16[v15] = v6;
      v16[v15 ^ 2] = vend;
      map[(unsigned int)v12] = v15;
      return v15;
    }
  }
  return v9;
}


// Address: 0x1f6a1d0 | Name: _ZN3RBX9facePlaneEPNS_3CSGEPfNS_9faceref_tE
void __fastcall RBX::facePlane(RBX::CSG *csg, RBX::csgfloat_t *fplane, RBX::faceref_t face)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  RBX::flags_t *flags; // r10
  float v7; // xmm0_4
  RBX::csgfloat_t *coeffs; // rax
  __int64 v9; // rcx

  v3 = face;
  v4 = csg->faces.front[face];
  v5 = csg->faces.back[face];
  flags = csg->attrs.flags;
  if ( (unsigned __int16)(flags[v4] & 0x3FF0) > (unsigned __int16)(flags[v5] & 0x3FF0) )
    LODWORD(v5) = v4;
  v7 = flt_4900F0[(_DWORD)v5 == (_DWORD)v4];
  if ( (flags[(int)v5] & 1) == 0 )
    v7 = -v7;
  coeffs = csg->planes.coeffs;
  v9 = 4LL * (int)csg->faces.plane[v3];
  *fplane = coeffs[v9] * v7;
  fplane[1] = coeffs[v9 + 1] * v7;
  fplane[2] = coeffs[v9 + 2] * v7;
  fplane[3] = v7 * coeffs[v9 + 3];
}


// Address: 0x1f6a290 | Name: _ZN3RBX11edgeConnectEPNS_3CSGENS_9edgeref_tES2_
RBX::edgeref_t __fastcall RBX::edgeConnect(RBX::CSG *csg, RBX::edgeref_t edge0, RBX::edgeref_t edge1)
{
  RBX::edgeref_t result; // eax
  RBX::edgeref_t *next; // rdi
  RBX::edgeref_t v7; // r10d
  __int64 v8; // r12
  RBX::edgeref_t v9; // ebp
  __int64 v10; // rsi
  RBX::edgeref_t v11; // r11d
  __int64 v12; // rdx
  RBX::edgeref_t v13; // ebx
  __int64 v14; // rdx
  RBX::edgeref_t v15; // r9d
  RBX::edgeref_t v16; // r10d
  __int64 v17; // rcx
  RBX::edgeref_t v18; // r11d
  __int64 v19; // rbx
  int32_t *data; // rdi

  result = RBX::edgeAlloc(csg);
  if ( result != -1 )
  {
    next = csg->edges.next;
    v7 = next[result];
    v8 = edge0;
    v9 = next[edge0];
    v10 = (int)(v7 & 0xFFFFFFFC | ((_BYTE)v7 + 1) & 3);
    v11 = next[v10];
    v12 = (int)(v9 & 0xFFFFFFFC | ((_BYTE)v9 + 1) & 3);
    v13 = next[v12];
    next[v8] = v7;
    next[result] = v9;
    next[v12] = v11;
    next[v10] = v13;
    v14 = result ^ 2;
    v15 = next[v14];
    v16 = next[edge1];
    v17 = (int)(v15 & 0xFFFFFFFC | ((_BYTE)v15 + 1) & 3);
    v18 = next[v17];
    v19 = (int)(v16 & 0xFFFFFFFC | ((_BYTE)v16 + 1) & 3);
    SLODWORD(v10) = next[v19];
    next[edge1] = v15;
    next[v14] = v16;
    next[v19] = v18;
    next[v17] = v10;
    data = csg->edges.data;
    data[result] = data[v8];
    data[v14] = data[edge1];
    data[result & 0xFFFFFFFC | ((_BYTE)result - 1) & 3] = data[edge1 & 0xFFFFFFFC | ((_BYTE)edge1 - 1) & 3];
    data[result & 0xFFFFFFFC | (((unsigned __int8)result ^ 2) - 1) & 3] = data[v8 & 0xFFFFFFFC | ((_BYTE)v8 - 1) & 3];
  }
  return result;
}


// Address: 0x1f6a3c0 | Name: _ZN3RBX19triangulateConvexesEPNS_3CSGEPKfm
int __fastcall RBX::triangulateConvexes(RBX::CSG *csg, const RBX::csgfloat_t *pos, size_t npos)
{
  _BYTE *v3; // rax
  _BYTE *v4; // r12
  int len; // r15d
  __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int32 v9; // ebx
  __int64 v10; // rcx
  RBX::edgeref_t v11; // r14d
  RBX::edgeref_t v12; // edx

  v3 = RBX::csgmalloc(csg->edges.len >> 1);
  if ( !v3 )
    return -22;
  v4 = v3;
  memset(v3, 0, csg->edges.len >> 1);
  len = csg->edges.len;
  if ( len >= 2 )
  {
    v6 = 1;
    do
    {
      v7 = (unsigned int)v6 >> 1;
      if ( !v4[v7] && !csg->edges.deleted[(unsigned int)v6 >> 2] )
      {
        v8 = v6 & 0x7FFFFFFC | ((_BYTE)v6 + 1) & 3;
        v9 = csg->edges.next[v8] & 0xFFFFFFFC | ((unsigned __int8)csg->edges.next[v8] + 1) & 3;
        v4[v7] = 1;
        v10 = csg->edges.next[v6];
        v4[csg->edges.next[v6] >> 1] = 1;
        v11 = csg->edges.next[v10];
        while ( 1 )
        {
          v4[v11 >> 1] = 1;
          if ( v11 == v9 )
            break;
          v12 = v11;
          v11 = csg->edges.next[v11];
          LODWORD(v8) = RBX::edgeConnect(
                          csg,
                          (RBX::edgeref_t)v8,
                          (RBX::edgeref_t)(v12 & 0xFFFFFFFC | ((_BYTE)v12 + 1) & 3));
        }
      }
      v6 += 2;
    }
    while ( (int)v6 < len );
  }
  RBX::csgfree(v4);
  return 0;
}


// Address: 0x1f6a510 | Name: _ZN3RBX11edgeValenceEPNS_3CSGENS_9edgeref_tE
int __fastcall RBX::edgeValence(RBX::CSG *csg, RBX::edgeref_t start)
{
  unsigned int v2; // edx
  RBX::edgeref_t v3; // ecx
  unsigned int v4; // eax

  v2 = 0;
  v3 = start;
  do
  {
    v4 = v2;
    if ( v2 > 0x7FFE )
      break;
    ++v2;
    v3 = csg->edges.next[v3];
  }
  while ( v3 != start );
  return v4 + 1;
}


// Address: 0x1f6a550 | Name: _ZN3RBX10sanityPassEPNS_3CSGEPKfm
bool __fastcall RBX::sanityPass(RBX::CSG *csg, const RBX::csgfloat_t *pos, size_t npos)
{
  return 1;
}


// Address: 0x1f6a560 | Name: _ZN3RBX14projectVertex2EPfNS_11vertexref_tEiPKfm
void __fastcall RBX::projectVertex2(
        RBX::csgfloat_t *res,
        RBX::vertexref_t vert,
        int domaxis,
        const RBX::csgfloat_t *pos,
        size_t npos)
{
  char v6; // cl
  float v7; // xmm0_4

  v6 = domaxis;
  if ( domaxis >= 3 )
    v6 = domaxis - 3;
  v7 = pos[4 * vert + ((1 << ((1 << v6) & 3)) & 3)];
  *res = pos[4 * vert + ((1 << v6) & 3)];
  if ( domaxis >= 3 )
    v7 = -v7;
  res[1] = v7;
  res[2] = pos[4 * vert + 3];
}


// Address: 0x1f6a5c0 | Name: _ZN3RBX7canFlipEPNS_3CSGENS_9edgeref_tEPKfm
bool __fastcall RBX::canFlip(RBX::CSG *csg, RBX::edgeref_t edge, const RBX::csgfloat_t *pos, size_t npos)
{
  unsigned int v5; // edx
  RBX::edgeref_t v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // eax
  __int32 v9; // ebp
  RBX::edgeref_t v10; // edx
  unsigned int v11; // ecx
  int32_t *data; // rdx
  __int64 v13; // r13
  __int64 v14; // r12
  __int64 v15; // rax
  RBX::edgeref_t *next; // rax
  int32_t *v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rbx
  __int64 v20; // rbp
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  RBX::flags_t *flags; // rdx
  _BOOL8 v25; // rsi
  __int16 v26; // ax
  float v27; // xmm0_4
  RBX::csgfloat_t *coeffs; // rax
  __int64 v29; // rcx
  __int64 v30; // rbp
  const RBX::csgfloat_t *v31; // r12
  const RBX::csgfloat_t *v32; // rbx
  RBX::csgfloat_t *v33; // rax
  __int64 v34; // rcx
  __m128i si128; // xmm1
  __m128i v36; // xmm0
  _BOOL8 v37; // rdx
  RBX::csgfloat_t *v38; // rsi
  float v39; // xmm2_4
  __int64 v40; // rax
  signed int v41; // edx
  __int64 v42; // rax
  __int64 v43; // rcx
  RBX::flags_t *v44; // rsi
  int v45; // edi
  RBX::flags_t v46; // cx
  int v47; // r8d
  int v48; // ebx
  char v49; // cl
  int v50; // eax
  int v51; // edi
  int v52; // esi
  float v53; // xmm8_4
  int v54; // ebp
  float v55; // xmm10_4
  float v56; // xmm2_4
  float v57; // xmm7_4
  float v58; // xmm4_4
  float v59; // xmm5_4
  float v60; // xmm0_4
  float v61; // xmm3_4
  float v62; // xmm11_4
  float v63; // xmm6_4
  float v64; // xmm9_4
  float v65; // xmm12_4
  RBX::csgfloat_t v67[6]; // [rsp+0h] [rbp-D8h] BYREF
  __int64 v68; // [rsp+18h] [rbp-C0h]
  RBX::csgfloat_t a[4]; // [rsp+20h] [rbp-B8h] BYREF
  RBX::csgfloat_t v70[4]; // [rsp+30h] [rbp-A8h] BYREF
  RBX::csgfloat_t c[4]; // [rsp+40h] [rbp-98h] BYREF
  RBX::csgfloat_t d[6]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v73; // [rsp+68h] [rbp-70h]
  __int64 v74; // [rsp+70h] [rbp-68h]
  __int64 v75; // [rsp+78h] [rbp-60h]
  RBX::csgfloat_t res[4]; // [rsp+80h] [rbp-58h] BYREF
  RBX::csgfloat_t b[18]; // [rsp+90h] [rbp-48h] BYREF

  v5 = 0;
  v6 = edge;
  do
  {
    v7 = v5;
    if ( v5 > 0x7FFE )
      break;
    ++v5;
    v6 = csg->edges.next[v6];
  }
  while ( v6 != edge );
  v8 = 0;
  if ( v7 + 1 >= 4 )
  {
    v9 = edge ^ 2;
    v10 = edge ^ 2;
    do
    {
      v11 = v8;
      if ( v8 > 0x7FFE )
        break;
      ++v8;
      v10 = csg->edges.next[v10];
    }
    while ( v10 != v9 );
    if ( v11 + 1 < 4 )
      goto LABEL_18;
    data = csg->edges.data;
    v13 = data[edge & 0xFFFFFFFC | ((_BYTE)edge - 1) & 3];
    v14 = (int)(edge & 0xFFFFFFFC | ((_BYTE)edge + 1) & 3);
    v15 = data[v14];
    if ( csg->faces.front[v13] != csg->faces.front[v15]
      || csg->faces.back[v13] != csg->faces.back[v15]
      || RBX::planeIncidence(
           csg,
           &csg->planes.coeffs[4 * csg->faces.plane[v13]],
           &csg->planes.coeffs[4 * csg->faces.plane[v15]]) == RBX::incidence_t::CSG_NON_COINCIDENT )
    {
      goto LABEL_18;
    }
    next = csg->edges.next;
    v17 = csg->edges.data;
    v18 = v17[edge];
    v19 = v17[((int)next[v14] & 0x3FFFFFFFFFFFFFFCLL | ((unsigned __int8)next[v14] + 1) & 3) ^ 2];
    v20 = v17[v9];
    v21 = v17[(int)next[edge] ^ 2LL];
    v22 = csg->faces.front[v13];
    v23 = csg->faces.back[v13];
    flags = csg->attrs.flags;
    if ( (unsigned __int16)(flags[v22] & 0x3FF0) > (unsigned __int16)(flags[v23] & 0x3FF0) )
      LODWORD(v23) = csg->faces.front[v13];
    v25 = (_DWORD)v23 == (_DWORD)v22;
    v26 = flags[(int)v23] & 1;
    v27 = flt_4900F0[v25];
    v68 = v20;
    if ( !v26 )
      v27 = -v27;
    coeffs = csg->planes.coeffs;
    v29 = 4LL * (int)csg->faces.plane[v13];
    v67[0] = coeffs[v29] * v27;
    v67[1] = coeffs[v29 + 1] * v27;
    v67[2] = coeffs[v29 + 2] * v27;
    v67[3] = v27 * coeffs[v29 + 3];
    v30 = v19;
    v31 = &pos[4 * v19];
    v32 = &pos[4 * v21];
    v75 = v21;
    v74 = v18;
    RBX::solve(res, &pos[4 * v18], v31, v32);
    if ( RBX::robustdot3(v67, res) < 0.0 )
      goto LABEL_18;
    v73 = v30;
    RBX::solve(b, v31, &pos[4 * v68], v32);
    if ( RBX::robustdot3(v67, b) >= 0.0 )
    {
      v33 = csg->planes.coeffs;
      v34 = 4LL * (int)csg->faces.plane[v13];
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
      v36 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)&v33[v34]), si128);
      v37 = *(float *)_mm_shuffle_epi32(v36, 229).m128i_i32 > *(float *)v36.m128i_i32;
      v38 = &v33[v34];
      v36.m128i_i32[0] = _mm_and_si128(_mm_cvtsi32_si128(LODWORD(v33[v34 + 2])), si128).m128i_i32[0];
      v39 = *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(v33[v34 + v37])), si128).m128i_i32;
      v40 = 2;
      if ( *(float *)v36.m128i_i32 <= v39 )
        v40 = v37;
      v41 = v40 + 3;
      if ( v38[v40] >= 0.0 )
        v41 = v40;
      v42 = csg->faces.front[v13];
      v43 = csg->faces.back[v13];
      v44 = csg->attrs.flags;
      if ( (unsigned __int16)(v44[v42] & 0x3FF0) > (unsigned __int16)(v44[v43] & 0x3FF0) )
        LODWORD(v43) = csg->faces.front[v13];
      v45 = v43;
      v46 = v44[(int)v43];
      if ( v45 == (_DWORD)v42 )
        v41 = (unsigned __int8)(v41 + 3) % 6u;
      v47 = 4 * v75;
      if ( (v46 & 1) == 0 )
        v41 = (v41 + 3) % 6u;
      v48 = 4 * v68;
      v49 = v41;
      if ( v41 >= 3 )
        v49 = v41 - 3;
      v50 = (1 << v49) & 3;
      v51 = 4 * v73;
      v52 = (1 << ((1 << v49) & 3)) & 3;
      v53 = pos[v47 | v52];
      if ( v41 >= 3 )
        v53 = -v53;
      v54 = 4 * v74;
      v55 = pos[v48 | v52];
      if ( v41 >= 3 )
        v55 = -v55;
      v56 = pos[v51 | v52];
      if ( v41 >= 3 )
        v56 = -v56;
      v57 = pos[v54 | v52];
      if ( v41 >= 3 )
        v57 = -v57;
      v58 = pos[v54 | v50];
      v59 = pos[v54 | 3];
      v60 = pos[v51 | v50];
      v61 = pos[v51 | 3];
      v62 = pos[v48 | v50];
      v63 = pos[v48 | 3];
      v64 = pos[v47 | v50];
      v65 = pos[v47 | 3];
      a[0] = v58 * v59;
      a[1] = v57 * v59;
      a[2] = (float)(v57 * v57) + (float)(v58 * v58);
      a[3] = v59 * v59;
      v70[0] = v60 * v61;
      v70[1] = v56 * v61;
      v70[2] = (float)(v56 * v56) + (float)(v60 * v60);
      v70[3] = v61 * v61;
      c[0] = v62 * v63;
      c[1] = v55 * v63;
      c[2] = (float)(v55 * v55) + (float)(v62 * v62);
      c[3] = v63 * v63;
      d[0] = v64 * v65;
      d[1] = v53 * v65;
      d[2] = (float)(v53 * v53) + (float)(v64 * v64);
      d[3] = v65 * v65;
      LOBYTE(v8) = RBX::robust4x4(a, v70, c, d) >= 0.0;
    }
    else
    {
LABEL_18:
      LOBYTE(v8) = 0;
    }
  }
  return v8;
}


// Address: 0x1f6ab60 | Name: _ZN3RBX8flipEdgeEPNS_3CSGENS_9edgeref_tE
void __fastcall RBX::flipEdge(RBX::CSG *csg, RBX::edgeref_t edge)
{
  RBX::edgeref_t v2; // ebx
  char v3; // dl
  __int64 v4; // r9
  __int32 v5; // esi
  RBX::edgeref_t *next; // rcx
  __int64 v7; // r11
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // r15
  RBX::edgeref_t v11; // r12d
  RBX::edgeref_t v12; // r10d
  __int64 v13; // rdx
  RBX::edgeref_t v14; // ebx
  __int64 v15; // rbp
  RBX::edgeref_t v16; // r13d
  __int64 v17; // r10
  __int64 v18; // rsi
  RBX::edgeref_t v19; // r12d
  __int64 v20; // rbx
  __int64 v21; // r11
  __int64 v22; // rax
  RBX::edgeref_t v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // rsi
  RBX::edgeref_t v26; // r8d
  __int64 v27; // rdx
  __int64 v28; // rbx
  int32_t *data; // rcx

  v2 = edge;
  v3 = edge + 1;
  v4 = edge;
  v5 = edge ^ 2;
  next = csg->edges.next;
  v2 &= 0xFFFFFFFC;
  v7 = next[v2 | v3 & 3];
  v8 = v7 & 0x3FFFFFFFFFFFFFFCLL | ((_BYTE)v7 + 1) & 3;
  v9 = next[v2 | ((unsigned __int8)v5 + 1) & 3];
  v10 = v9 & 0x3FFFFFFFFFFFFFFCLL | ((_BYTE)v9 + 1) & 3;
  v11 = next[v4];
  v12 = next[v8];
  v13 = (int)(v11 & 0xFFFFFFFC | ((_BYTE)v11 + 1) & 3);
  v14 = next[v13];
  v15 = (int)(v12 & 0xFFFFFFFC | ((_BYTE)v12 + 1) & 3);
  v16 = next[v15];
  next[v8] = v11;
  next[v4] = v12;
  next[v15] = v14;
  next[v13] = v16;
  v17 = v5;
  SLODWORD(v8) = next[v5];
  SLODWORD(v13) = next[v10];
  v18 = (int)(v8 & 0xFFFFFFFC | ((_BYTE)v8 + 1) & 3);
  v19 = next[v18];
  v20 = (int)(v13 & 0xFFFFFFFC | ((_BYTE)v13 + 1) & 3);
  SLODWORD(v15) = next[v20];
  next[v10] = v8;
  next[v17] = v13;
  next[v20] = v19;
  next[v18] = v15;
  v21 = (int)next[v7] & 0x3FFFFFFFFFFFFFFCLL | ((unsigned __int8)next[v7] + 1) & 3;
  v22 = (int)next[v9] & 0x3FFFFFFFFFFFFFFCLL | ((unsigned __int8)next[v9] + 1) & 3;
  v23 = next[v21];
  SLODWORD(v15) = next[v4];
  v24 = (int)(v23 & 0xFFFFFFFC | ((_BYTE)v23 + 1) & 3);
  SLODWORD(v9) = next[v24];
  v25 = (int)(v15 & 0xFFFFFFFC | ((_BYTE)v15 + 1) & 3);
  SLODWORD(v20) = next[v25];
  next[v4] = v23;
  next[v21] = v15;
  next[v25] = v9;
  next[v24] = v20;
  v26 = next[v22];
  SLODWORD(v25) = next[v17];
  v27 = (int)(v26 & 0xFFFFFFFC | ((_BYTE)v26 + 1) & 3);
  SLODWORD(v9) = next[v27];
  v28 = (int)(v25 & 0xFFFFFFFC | ((_BYTE)v25 + 1) & 3);
  SLODWORD(v15) = next[v28];
  next[v17] = v26;
  next[v22] = v25;
  next[v28] = v9;
  next[v27] = v15;
  data = csg->edges.data;
  data[v4] = data[v21];
  data[v17] = data[v22];
}


// Address: 0x1f6ad10 | Name: _ZN3RBX8flipPassEPNS_3CSGEPKfm
void __fastcall RBX::flipPass(RBX::CSG *csg, const RBX::csgfloat_t *pos, size_t npos)
{
  int len; // r12d
  RBX::edgeref_t v4; // ebx
  int v5; // ebp
  size_t v6; // rcx

  len = csg->edges.len;
  if ( len > 0 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = v5 & 0x3FFFFFFF;
      if ( !csg->edges.deleted[v6] && RBX::canFlip(csg, v4, pos, v6) )
        RBX::flipEdge(csg, v4);
      ++v5;
      v4 += 4;
    }
    while ( v4 < len );
  }
}


// Address: 0x1f6ad80 | Name: _ZN3RBX11canCollapseEPNS_3CSGENS_9edgeref_tEPKfm
bool __fastcall RBX::canCollapse(RBX::CSG *csg, RBX::edgeref_t start, const RBX::csgfloat_t *pos, size_t npos)
{
  RBX::edgeref_t v5; // r15d
  int32_t *data; // r8
  RBX::csgfloat_t *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r10
  unsigned int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // ebp
  RBX::edgeref_t *next; // rdx
  __int64 v15; // r12
  int v16; // esi
  unsigned int v17; // edi
  unsigned int v18; // ecx
  RBX::edgeref_t v19; // eax
  unsigned int v20; // esi
  int v21; // r15d
  int v23; // r14d
  RBX::edgeref_t v24; // r12d
  __int64 v25; // r13
  RBX::csgfloat_t *coeffs; // rsi
  RBX::planeref_t *plane; // r8
  const RBX::csgfloat_t *v28; // rdx
  RBX::attrref_t *front; // r10
  RBX::attrref_t v30; // eax
  RBX::edgeref_t *v31; // rax
  RBX::edgeref_t *v32; // rdx
  int32_t *v33; // rcx
  int32_t v34; // r8d
  int v35; // edi
  RBX::edgeref_t v36; // r13d
  __int64 v37; // rdx
  int32_t v38; // r9d
  __int64 v39; // r8
  __int64 v40; // r11
  RBX::flags_t *flags; // rax
  RBX::attrref_t v42; // esi
  float v43; // xmm0_4
  RBX::csgfloat_t *v44; // rax
  __int64 v45; // rsi
  __int64 v46; // [rsp+8h] [rbp-80h]
  int32_t v47; // [rsp+8h] [rbp-80h]
  RBX::csgfloat_t *a; // [rsp+10h] [rbp-78h]
  RBX::csgfloat_t *aa; // [rsp+10h] [rbp-78h]
  const RBX::csgfloat_t *v50; // [rsp+18h] [rbp-70h]
  RBX::csgfloat_t v51[4]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v52; // [rsp+30h] [rbp-58h]
  __int64 v53; // [rsp+38h] [rbp-50h]
  RBX::csgfloat_t res[18]; // [rsp+40h] [rbp-48h] BYREF

  v5 = start;
  data = csg->edges.data;
  v8 = (RBX::csgfloat_t *)data[start & 0xFFFFFFFC | ((_BYTE)start - 1) & 3];
  v9 = (int)(start & 0xFFFFFFFC | ((_BYTE)start + 1) & 3);
  v10 = data[v9];
  v11 = 0;
  do
  {
    v12 = v11;
    if ( v11 > 0x7FFE )
      break;
    ++v11;
    start = csg->edges.next[start];
  }
  while ( start != v5 );
  v13 = 0;
  if ( v12 + 1 >= 4 )
  {
    next = csg->edges.next;
    v15 = v5;
    v16 = next[v5] ^ 2;
    do
    {
      v17 = v13;
      if ( v13 > 0x7FFE )
        break;
      ++v13;
      v16 = next[v16];
    }
    while ( v16 != (next[v5] ^ 2) );
    v13 = 0;
    if ( v17 + 1 >= 4 )
    {
      v18 = (next[v9] & 0xFFFFFFFC | ((unsigned __int8)next[v9] + 1) & 3) ^ 2;
      v19 = v18;
      do
      {
        v20 = v13;
        if ( v13 > 0x7FFE )
          break;
        ++v13;
        v19 = next[v19];
      }
      while ( v19 != v18 );
      if ( v20 + 1 < 4 )
      {
LABEL_13:
        LOBYTE(v13) = 0;
        return v13;
      }
      v46 = v10;
      a = v8;
      v21 = v5 ^ 2;
      LOBYTE(v13) = 1;
      if ( RBX::robust_sqdst4(&pos[4 * data[v15]], &pos[4 * data[v21]]) == 0.0 )
        return v13;
      v52 = v21;
      v53 = v15;
      v50 = pos;
      v23 = -1;
      v24 = v21;
      while ( 1 )
      {
        v25 = csg->edges.data[v24 & 0xFFFFFFFC | ((_BYTE)v24 - 1) & 3];
        coeffs = csg->planes.coeffs;
        plane = csg->faces.plane;
        v28 = &coeffs[4 * plane[v25]];
        front = csg->faces.front;
        v30 = front[v25];
        if ( front[(_QWORD)a] == v30 )
        {
          if ( csg->faces.back[(_QWORD)a] == csg->faces.back[v25] )
          {
            if ( RBX::planeIncidence(csg, &coeffs[4 * plane[(_QWORD)a]], v28) )
              goto LABEL_25;
            coeffs = csg->planes.coeffs;
            plane = csg->faces.plane;
            front = csg->faces.front;
            v30 = front[v25];
            v28 = &coeffs[4 * plane[v25]];
          }
          else
          {
            v30 = front[(_QWORD)a];
          }
        }
        if ( front[v46] != v30
          || csg->faces.back[v46] != csg->faces.back[v25]
          || RBX::planeIncidence(csg, &coeffs[4 * plane[v46]], v28) == RBX::incidence_t::CSG_NON_COINCIDENT )
        {
          goto LABEL_13;
        }
LABEL_25:
        if ( (unsigned int)++v23 >= 0x7FFF )
        {
          v31 = csg->edges.next;
LABEL_29:
          v32 = &v31[v52];
          v33 = csg->edges.data;
          v34 = v33[v53];
          aa = (RBX::csgfloat_t *)&v50[4 * v34];
          v35 = v21;
          v47 = v34;
          while ( 1 )
          {
            v36 = *v32;
            v37 = v33[v35 ^ 2];
            if ( (_DWORD)v37 != v34 )
            {
              v38 = v33[(int)v36 ^ 2LL];
              if ( v38 != v34 )
              {
                v39 = v33[v35 & 0xFFFFFFFC | ((_BYTE)v35 - 1) & 3];
                v40 = csg->faces.front[v39];
                flags = csg->attrs.flags;
                v42 = csg->faces.front[v39];
                if ( (unsigned __int16)(flags[v40] & 0x3FF0) <= (unsigned __int16)(flags[csg->faces.back[v39]] & 0x3FF0) )
                  v42 = csg->faces.back[v39];
                v43 = flt_4900F0[v42 == (_DWORD)v40];
                if ( (flags[v42] & 1) == 0 )
                  v43 = -v43;
                v44 = csg->planes.coeffs;
                v45 = 4LL * (int)csg->faces.plane[v39];
                v51[0] = v44[v45] * v43;
                v51[1] = v44[v45 + 1] * v43;
                v51[2] = v44[v45 + 2] * v43;
                v51[3] = v43 * v44[v45 + 3];
                RBX::solve(res, aa, &v50[4 * v37], &v50[4 * v38]);
                if ( RBX::robustdot3(v51, res) < 0.0 )
                  goto LABEL_13;
                v31 = csg->edges.next;
                v34 = v47;
              }
            }
            if ( v36 == v21 )
              return v13;
            v32 = &v31[v36];
            v33 = csg->edges.data;
            v35 = v36;
          }
        }
        v31 = csg->edges.next;
        v24 = v31[v24];
        if ( v24 == v21 )
          goto LABEL_29;
      }
    }
  }
  return v13;
}


// Address: 0x1f6b190 | Name: _ZN3RBX12collapsePassEPNS_3CSGEPKfm
size_t __fastcall RBX::collapsePass(RBX::CSG *csg, const RBX::csgfloat_t *pos, size_t npos)
{
  size_t v3; // rcx
  const RBX::csgfloat_t *v4; // r14
  __int64 v6; // rbx
  size_t v7; // rbp
  __int64 v8; // r13
  RBX::edgeref_t *next; // rsi
  __int64 v10; // r9
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  __int64 v13; // r8
  RBX::edgeref_t v14; // r11d
  RBX::edgeref_t v15; // r10d
  __int64 v16; // rax
  RBX::edgeref_t v17; // r15d
  __int64 v18; // rcx
  RBX::edgeref_t v19; // ebp
  RBX::edgeref_t v20; // r10d
  RBX::edgeref_t v21; // r11d
  __int64 v22; // rcx
  RBX::edgeref_t v23; // r15d
  __int64 v24; // rax
  RBX::edgeref_t v25; // ebp
  __int64 v26; // r11
  __int64 v27; // rax
  __int64 v28; // rbp
  RBX::edgeref_t v29; // r15d
  __int64 v30; // r10
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rbp
  __int64 v35; // rax
  RBX::edgeref_t v36; // r14d
  RBX::edgeref_t *v37; // rbp
  int32_t *data; // rsi
  int32_t v39; // eax
  unsigned __int64 v40; // rcx
  int v42; // [rsp+4h] [rbp-64h]
  __int64 v43; // [rsp+8h] [rbp-60h]
  int v45; // [rsp+18h] [rbp-50h]
  __int64 v46; // [rsp+20h] [rbp-48h]
  size_t v47; // [rsp+28h] [rbp-40h]
  size_t v48; // [rsp+30h] [rbp-38h]

  if ( SLODWORD(csg->edges.len) <= 0 )
    return 0;
  v4 = pos;
  v6 = 0;
  v7 = 0;
  do
  {
    v8 = (unsigned int)v6 >> 2;
    if ( !csg->edges.deleted[v8] && RBX::canCollapse(csg, (RBX::edgeref_t)v6, v4, v3) )
    {
      v48 = v7;
      next = csg->edges.next;
      v10 = next[(unsigned int)v6 ^ 2];
      v46 = next[(v6 & 0x7FFFFFFC) + 1 + (((unsigned __int8)v6 ^ 2) & 2)];
      v11 = v46 & 0xFFFFFFFFFFFFFFFCLL | ((_BYTE)v46 + 1) & 3;
      v47 = *(int *)((char *)next + ((4 * v6) | 4));
      v12 = v47 & 0xFFFFFFFFFFFFFFFCLL | ((_BYTE)v47 + 1) & 3;
      v13 = next[v6];
      v14 = next[v13];
      v15 = next[v11];
      v16 = (int)(v14 & 0xFFFFFFFC | ((_BYTE)v14 + 1) & 3);
      v17 = next[v16];
      v18 = (int)(v15 & 0xFFFFFFFC | ((_BYTE)v15 + 1) & 3);
      v19 = next[v18];
      next[v11] = v14;
      next[v13] = v15;
      next[v18] = v17;
      next[v16] = v19;
      v20 = next[v10];
      v43 = v10;
      v21 = next[v12];
      v22 = (int)(v20 & 0xFFFFFFFC | ((_BYTE)v20 + 1) & 3);
      v23 = next[v22];
      v24 = (int)(v21 & 0xFFFFFFFC | ((_BYTE)v21 + 1) & 3);
      v25 = next[v24];
      next[v12] = v20;
      next[v10] = v21;
      next[v24] = v23;
      next[v22] = v25;
      v45 = v13;
      v26 = v13 ^ 2;
      v42 = v13 & 0xFFFFFFFC;
      v27 = next[v13 & 0xFFFFFFFC | (((unsigned __int8)v13 ^ 2) + 1) & 3];
      v28 = v27 & 0x3FFFFFFFFFFFFFFCLL | ((_BYTE)v27 + 1) & 3;
      v29 = next[v13 ^ 2];
      SLODWORD(v22) = next[v28];
      v30 = (int)(v29 & 0xFFFFFFFC | ((_BYTE)v29 + 1) & 3);
      v31 = (int)(v22 & 0xFFFFFFFC | ((_BYTE)v22 + 1) & 3);
      SLODWORD(v10) = next[v30];
      SLODWORD(v13) = next[v31];
      next[v28] = v29;
      next[v26] = v22;
      next[v31] = v10;
      next[v30] = v13;
      v32 = next[v43 & 0xFFFFFFFC | (((unsigned __int8)v43 ^ 2) + 1) & 3];
      v33 = v32 & 0x3FFFFFFFFFFFFFFCLL | ((_BYTE)v32 + 1) & 3;
      SLODWORD(v13) = next[v33];
      SLODWORD(v10) = next[v43 ^ 2];
      v34 = (int)(v10 & 0xFFFFFFFC | ((_BYTE)v10 + 1) & 3);
      v35 = (int)(v13 & 0xFFFFFFFC | ((_BYTE)v13 + 1) & 3);
      SLODWORD(v30) = next[v34];
      v36 = next[v35];
      next[v33] = v10;
      next[v43 ^ 2] = v13;
      next[v35] = v30;
      next[v34] = v36;
      csg->edges.deleted[v8] = 1;
      csg->edges.deleted[v45 >> 2] = 1;
      csg->edges.deleted[(int)v43 >> 2] = 1;
      v37 = csg->edges.next;
      data = csg->edges.data;
      v39 = data[v6];
      v40 = 0;
      do
      {
        v12 = v37[(int)v12];
        data[v12] = v39;
        if ( v40 > 0x7FFE )
          break;
        ++v40;
      }
      while ( (_DWORD)v12 != (_DWORD)v11 );
      data[v46] = data[v42 | ((unsigned __int8)v45 - 1) & 3];
      v3 = v47;
      data[v47] = data[v43 & 0xFFFFFFFC | ((_BYTE)v43 - 1) & 3];
      v7 = v48 + 1;
      v4 = pos;
    }
    v6 += 2;
  }
  while ( (int)v6 < SLODWORD(csg->edges.len) );
  return v7;
}


// Address: 0x1f6b4c0 | Name: _ZN3RBX17calculateLODErrorEPNS_3CSGEPKNS_11vertexref_tEPKfS6_
float __fastcall RBX::calculateLODError(
        RBX::CSG *csg,
        const RBX::vertexref_t *vertexMap,
        const RBX::csgfloat_t *pos,
        const RBX::csgfloat_t *lodPos)
{
  float result; // xmm0_4
  size_t len; // rax
  int8_t *deleted; // r8
  __int64 v7; // r9
  __int64 i; // r10
  RBX::edgeref_t *next; // rbx
  int32_t *data; // r14
  __int64 v11; // rax
  __int64 v12; // r12
  __int64 v13; // rbx
  __int64 v14; // r15
  __int64 v15; // r12
  __int64 v16; // r13
  __int64 v17; // r14
  __int64 v18; // rax
  __m128 v19; // xmm4
  __m128 v20; // xmm5
  __m128 v21; // xmm3
  __m128 v22; // xmm5
  __m128 v23; // xmm6
  __m128 v24; // xmm2
  __m128 v25; // xmm0
  __m128 v26; // xmm7
  __m128 v27; // xmm13
  __m128 v28; // xmm6
  __m128 v29; // xmm14
  __m128 v30; // xmm1
  __m128 v31; // xmm3
  __m128 v32; // xmm2
  __m128 v33; // xmm4
  __m128 v34; // xmm6
  __m128 v35; // xmm4
  __m128 v36; // xmm2
  __m128 v37; // xmm3
  __m128 v38; // xmm0
  __m128 v39; // xmm3
  __m128 v40; // xmm1
  float v41; // xmm5_4
  __m128 v42; // xmm2
  __m128 v43; // xmm11
  float v44; // xmm10_4
  __m128 v45; // xmm12
  __m128 v46; // xmm4
  __m128 v47; // xmm1
  float v48; // xmm6_4
  float *v49; // rax
  float v50; // xmm10_4
  __m128 v51; // xmm12
  __m128 v52; // xmm2
  float *v53; // rax
  __m128 v54; // xmm3
  float *v55; // rax
  float v56; // [rsp+0h] [rbp-38h] BYREF
  float v57[13]; // [rsp+4h] [rbp-34h] BYREF

  v56 = 0.0;
  result = 0.0;
  if ( stru_2AB7D68.value )
  {
    len = csg->edges.len;
    if ( (int)len >= 2 )
    {
      deleted = csg->edges.deleted;
      v7 = (int)len;
      result = 0.0;
      for ( i = 1; i < v7; i += 2 )
      {
        if ( !deleted[(unsigned int)i >> 2] )
        {
          next = csg->edges.next;
          data = csg->edges.data;
          v11 = next[i];
          v12 = next[v11];
          v13 = data[i & 0x7FFFFFFC | ((_BYTE)i + 1) & 3];
          v14 = data[v11 & 0x3FFFFFFFFFFFFFFCLL | ((_BYTE)v11 + 1) & 3];
          v15 = data[v12 & 0x3FFFFFFFFFFFFFFCLL | ((_BYTE)v12 + 1) & 3];
          v16 = vertexMap[v13];
          v13 *= 16;
          v17 = vertexMap[v14];
          v14 *= 16;
          v18 = vertexMap[v15];
          v15 *= 16;
          v19 = (__m128)*(unsigned int *)((char *)pos + v14 + 8);
          v20 = (__m128)*(unsigned int *)((char *)pos + v14 + 12);
          v19.m128_f32[0] = v19.m128_f32[0] / v20.m128_f32[0];
          v21 = _mm_div_ps((__m128)*(unsigned __int64 *)((char *)pos + v14), _mm_shuffle_ps(v20, v20, 224));
          v22 = (__m128)*(unsigned int *)((char *)pos + v15);
          v23 = (__m128)*(unsigned int *)((char *)pos + v15 + 12);
          v22.m128_f32[0] = v22.m128_f32[0] / v23.m128_f32[0];
          v24 = _mm_div_ps((__m128)*(unsigned __int64 *)((char *)pos + v15 + 4), _mm_shuffle_ps(v23, v23, 224));
          v16 *= 16;
          v25 = _mm_unpacklo_ps(
                  (__m128)*(unsigned int *)((char *)lodPos + v16 + 12),
                  (__m128)*(unsigned int *)((char *)pos + v13 + 12));
          v26 = _mm_div_ps(
                  _mm_unpacklo_ps(
                    (__m128)*(unsigned int *)((char *)lodPos + v16),
                    (__m128)*(unsigned int *)((char *)pos + v13)),
                  v25);
          v27 = _mm_div_ps(
                  _mm_unpacklo_ps(
                    (__m128)*(unsigned int *)((char *)lodPos + v16 + 4),
                    (__m128)*(unsigned int *)((char *)pos + v13 + 4)),
                  v25);
          v28 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v27, v26, 17), v26, 226), v21);
          v29 = _mm_div_ps(
                  _mm_unpacklo_ps(
                    (__m128)*(unsigned int *)((char *)lodPos + v16 + 8),
                    (__m128)*(unsigned int *)((char *)pos + v13 + 8)),
                  v25);
          v30 = _mm_shuffle_ps(v29, v29, 229);
          v30.m128_f32[0] = v30.m128_f32[0] - v19.m128_f32[0];
          v22.m128_f32[0] = v22.m128_f32[0] - v21.m128_f32[0];
          v31 = _mm_shuffle_ps(v21, v21, 229);
          v32 = _mm_sub_ps(v24, _mm_shuffle_ps(_mm_shuffle_ps(v19, v31, 0), v31, 226));
          v38 = v30;
          v33 = _mm_mul_ps(v28, v32);
          v38.m128_f32[0] = (float)(v30.m128_f32[0] * v22.m128_f32[0])
                          - (float)(_mm_shuffle_ps(v32, v32, 229).m128_f32[0] * v28.m128_f32[0]);
          v34 = _mm_shuffle_ps(v28, v28, 229);
          v35 = _mm_sub_ps(
                  v33,
                  _mm_mul_ps(_mm_unpacklo_ps(v22, v32), _mm_shuffle_ps(_mm_shuffle_ps(v30, v34, 0), v34, 226)));
          v36 = _mm_mul_ps(v35, v35);
          v37 = (__m128)0x3F800000u;
          v37.m128_f32[0] = 1.0
                          / fsqrt(
                              (float)(_mm_shuffle_ps(v36, v36, 229).m128_f32[0]
                                    + (float)(v38.m128_f32[0] * v38.m128_f32[0]))
                            + v36.m128_f32[0]);
          v38.m128_f32[0] = v38.m128_f32[0] * v37.m128_f32[0];
          v39 = _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), v35);
          v17 *= 16;
          v18 *= 16;
          v40 = (__m128)*(unsigned int *)((char *)lodPos + v17 + 12);
          v41 = *(const RBX::csgfloat_t *)((char *)lodPos + v17 + 4) / v40.m128_f32[0];
          v42 = _mm_div_ps(
                  _mm_unpacklo_ps(
                    (__m128)*(unsigned int *)((char *)lodPos + v17 + 8),
                    (__m128)*(unsigned int *)((char *)lodPos + v17)),
                  _mm_shuffle_ps(v40, v40, 224));
          v43 = (__m128)*(unsigned int *)((char *)lodPos + v18 + 12);
          v44 = *(const RBX::csgfloat_t *)((char *)lodPos + v18 + 4);
          v45 = _mm_unpacklo_ps(
                  (__m128)*(unsigned int *)((char *)lodPos + v18 + 8),
                  (__m128)*(unsigned int *)((char *)lodPos + v18));
          v46 = _mm_shuffle_ps(v43, v43, 224);
          v47 = _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v39, v39, 224), v29),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v27),
                    _mm_mul_ps(_mm_shuffle_ps(v39, v39, 229), v26)));
          v48 = _mm_shuffle_ps(v47, v47, 229).m128_f32[0];
          v57[0] = fabs(v47.m128_f32[0] - v48);
          v49 = v57;
          if ( v57[0] <= v56 )
            v49 = &v56;
          v50 = v44 / v43.m128_f32[0];
          v51 = _mm_div_ps(v45, v46);
          v56 = *v49;
          v52 = _mm_mul_ps(v42, v39);
          v57[0] = fabs(
                     (float)((float)(_mm_shuffle_ps(v52, v52, 229).m128_f32[0] + (float)(v41 * v38.m128_f32[0]))
                           + v52.m128_f32[0])
                   - v48);
          v53 = v57;
          if ( v57[0] <= v56 )
            v53 = &v56;
          v56 = *v53;
          v54 = _mm_mul_ps(v39, v51);
          v57[0] = fabs(
                     (float)((float)(_mm_shuffle_ps(v54, v54, 229).m128_f32[0] + (float)(v38.m128_f32[0] * v50))
                           + v54.m128_f32[0])
                   - v48);
          v55 = v57;
          if ( v57[0] <= v56 )
            v55 = &v56;
          v56 = *v55;
          result = v56;
        }
      }
    }
  }
  return result;
}


// Address: 0x1f6b810 | Name: _ZN3RBX19extractTriangleMeshEPNS_3CSGEPKNS_11vertexref_tEPPiPPNS_10planeref_tEPPNS_9attrref_tEPm
int __fastcall RBX::extractTriangleMesh(
        RBX::CSG *csg,
        const RBX::vertexref_t *vertexMap,
        int **trip,
        RBX::planeref_t **planep,
        RBX::attrref_t **attrp,
        size_t *ntrip)
{
  void *v7; // r15
  void *v8; // rbp
  void *v9; // rbx
  size_t v10; // r8
  __int64 v11; // r12
  size_t v12; // rdi
  const RBX::vertexref_t *v13; // r13
  RBX::edgeref_t *next; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  size_t v17; // rbp
  int32_t *data; // rax
  int32_t v19; // ebx
  int32_t v20; // esi
  int32_t v21; // ebp
  size_t v22; // r13
  size_t v23; // rbx
  _DWORD *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  _DWORD *v27; // rdx
  __int64 v28; // rax
  void *v30; // [rsp+8h] [rbp-80h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h] BYREF
  void *oldptr; // [rsp+18h] [rbp-70h] BYREF
  int32_t v33; // [rsp+20h] [rbp-68h]
  int32_t v34; // [rsp+24h] [rbp-64h]
  const RBX::vertexref_t *v35; // [rsp+28h] [rbp-60h]
  size_t v36; // [rsp+30h] [rbp-58h]
  int **v37; // [rsp+38h] [rbp-50h]
  RBX::planeref_t **v38; // [rsp+40h] [rbp-48h]
  RBX::attrref_t **v39; // [rsp+48h] [rbp-40h]
  size_t *v40; // [rsp+50h] [rbp-38h]

  v40 = ntrip;
  v39 = attrp;
  v38 = planep;
  v37 = trip;
  v35 = vertexMap;
  v7 = RBX::csgmalloc(csg->edges.len >> 1);
  v8 = RBX::csgmalloc(0x3000u);
  oldptr = v8;
  v9 = RBX::csgmalloc(0x1000u);
  ptr = v9;
  v30 = RBX::csgmalloc(0x2000u);
  if ( v30 && v7 && v8 && v9 )
  {
    memset(v7, 0, csg->edges.len >> 1);
    if ( SLODWORD(csg->edges.len) >= 2 )
    {
      v10 = 1024;
      v11 = 1;
      v12 = 0;
      v13 = v35;
      while ( 1 )
      {
        v28 = (unsigned int)v11 >> 1;
        if ( !*((_BYTE *)v7 + v28) && !csg->edges.deleted[(unsigned int)v11 >> 2] )
        {
          next = csg->edges.next;
          v15 = next[v11];
          v16 = (unsigned int)next[v15];
          if ( v11 == v16 )
          {
            if ( byte_2AB79D8 )
            {
              v17 = v10;
              FLog::FastLogFormatted(byte_2AB79D8, "extractTriangleMesh: degenerate face, edges %d,%d", v11, v15);
              v10 = v17;
            }
          }
          else
          {
            *((_BYTE *)v7 + v28) = 1;
            *((_BYTE *)v7 + ((int)v15 >> 1)) = 1;
            *((_BYTE *)v7 + ((int)v16 >> 1)) = 1;
            data = csg->edges.data;
            v19 = data[v11 & 0x7FFFFFFC | ((_BYTE)v11 + 1) & 3];
            v20 = data[v15 & 0xFFFFFFFC | ((_BYTE)v15 + 1) & 3];
            v21 = data[v16 & 0xFFFFFFFC | ((_BYTE)v16 + 1) & 3];
            if ( !stru_2AB7D68.value )
              goto LABEL_16;
            if ( v13 )
            {
              v19 = v13[v19];
              v20 = v13[v20];
              v21 = v13[v21];
            }
            if ( v21 != v19 && v19 != v20 && v20 != v21 )
            {
LABEL_16:
              if ( v12 >= v10 )
              {
                v33 = v20;
                v34 = v19;
                v36 = v12;
                v22 = 2 * v10;
                v23 = v10;
                if ( RBX::csgrealloc(&oldptr, 0xCu, v10, 2 * v10) == -1
                  || RBX::csgrealloc(&ptr, 4u, v23, v22) == -1
                  || RBX::csgrealloc(&v30, 8u, v23, v22) == -1 )
                {
                  goto LABEL_26;
                }
                data = csg->edges.data;
                v10 = v22;
                v13 = v35;
                v12 = v36;
                v19 = v34;
                v20 = v33;
              }
              v24 = oldptr;
              v25 = 3 * v12;
              *((_DWORD *)oldptr + v25) = v19;
              v24[v25 + 1] = v20;
              v24[v25 + 2] = v21;
              v26 = data[v11];
              *((_DWORD *)ptr + v12) = csg->faces.plane[v26];
              v27 = v30;
              *((_DWORD *)v30 + 2 * v12) = csg->faces.front[v26];
              v27[2 * v12++ + 1] = csg->faces.back[v26];
            }
          }
        }
        v11 += 2;
        if ( (int)v11 >= SLODWORD(csg->edges.len) )
          goto LABEL_28;
      }
    }
    v12 = 0;
LABEL_28:
    RBX::csgfree(v7);
    *v37 = (int *)oldptr;
    *v38 = (RBX::planeref_t *)ptr;
    *v39 = (RBX::attrref_t *)v30;
    *v40 = v12;
    return 0;
  }
  else
  {
LABEL_26:
    RBX::csgfree(v7);
    RBX::csgfree(oldptr);
    RBX::csgfree(ptr);
    RBX::csgfree(v30);
    return -22;
  }
}


// Address: 0x1f6bb60 | Name: _ZN3RBX20extractTriangleCountEPNS_3CSGEPNS_11vertexref_tEPm
int __fastcall RBX::extractTriangleCount(RBX::CSG *csg, RBX::vertexref_t *vertMap, size_t *numTris_out)
{
  _BYTE *v6; // rax
  _BYTE *v7; // r13
  int v8; // r12d
  size_t v9; // r14
  __int64 v10; // rax
  _BYTE *v11; // rcx
  RBX::edgeref_t *next; // rdx
  __int64 v13; // rsi
  __int64 v14; // rdx
  int32_t *data; // rdi
  RBX::vertexref_t v16; // r8d
  RBX::vertexref_t v17; // esi
  RBX::vertexref_t v18; // edx

  v6 = RBX::csgmalloc(csg->edges.len >> 1);
  if ( v6 )
  {
    v7 = v6;
    v8 = 0;
    memset(v6, 0, csg->edges.len >> 1);
    if ( SLODWORD(csg->edges.len) < 2 )
    {
      v9 = 0;
    }
    else
    {
      v9 = 0;
      v10 = 1;
      v11 = v7;
      do
      {
        if ( !*v11 && !csg->edges.deleted[(unsigned int)v10 >> 2] )
        {
          next = csg->edges.next;
          v13 = next[v10];
          v14 = (unsigned int)next[v13];
          if ( v10 != v14 )
          {
            *v11 = 1;
            v7[(int)v13 >> 1] = 1;
            v7[(int)v14 >> 1] = 1;
            if ( !stru_2AB7D68.value )
              goto LABEL_13;
            data = csg->edges.data;
            v16 = data[v10 & 0x7FFFFFFC | ((_BYTE)v10 + 1) & 3];
            v17 = data[v13 & 0xFFFFFFFC | ((_BYTE)v13 + 1) & 3];
            v18 = data[v14 & 0xFFFFFFFC | ((_BYTE)v14 + 1) & 3];
            if ( vertMap )
            {
              v16 = vertMap[v16];
              v17 = vertMap[v17];
              v18 = vertMap[v18];
            }
            if ( v18 != v16 && v16 != v17 && v17 != v18 )
LABEL_13:
              ++v9;
          }
        }
        v10 += 2;
        ++v11;
      }
      while ( v10 < SLODWORD(csg->edges.len) );
    }
    RBX::csgfree(v7);
    *numTris_out = v9;
  }
  else
  {
    RBX::csgfree(0);
    return -22;
  }
  return v8;
}


// Address: 0x1f6bce0 | Name: _ZN3RBX16clusterPositionsEPNS_3CSGEPKfmmPPfPmPPNS_11vertexref_tE
__int64 __fastcall RBX::clusterPositions(
        RBX::CSG *csg,
        const RBX::csgfloat_t *pos,
        size_t numPos,
        size_t maxTriangleCount,
        RBX::csgfloat_t **positions_out,
        size_t *numPositions_out,
        RBX::vertexref_t **vertexMap_out)
{
  float *v10; // rax
  float *v11; // rbp
  _DWORD *v12; // rax
  _DWORD *v13; // rbx
  size_t v14; // rcx
  size_t v15; // r13
  int *v16; // rax
  int *v17; // r12
  __m128 v18; // xmm1
  float v19; // xmm0_4
  __m128 v20; // xmm11
  __m128 v21; // xmm15
  float v22; // xmm13_4
  size_t v23; // r10
  __m128 v24; // xmm8
  __m128 v25; // xmm5
  __m128 v26; // xmm12
  size_t v27; // r9
  const RBX::csgfloat_t *v28; // rcx
  float v29; // xmm15_4
  float v30; // xmm1_4
  __m128 v31; // xmm4
  __m128 v32; // xmm7
  __m128 v33; // xmm2
  unsigned int v34; // edx
  __m128 v35; // xmm6
  unsigned int v36; // eax
  float v37; // xmm3_4
  float v38; // xmm0_4
  unsigned int v39; // esi
  unsigned int v40; // r11d
  __m128 v41; // xmm9
  unsigned int v42; // edi
  __m128 v43; // xmm0
  __m128 v44; // xmm5
  __m128 v45; // xmm4
  __m128 v46; // xmm4
  __m128 v47; // xmm5
  unsigned int v48; // eax
  __int32 v49; // xmm14_4
  float v50; // xmm3_4
  __m128 v51; // xmm4
  __m128 v52; // xmm1
  float v53; // xmm10_4
  float v54; // xmm11_4
  void *v55; // r14
  void *v56; // r13
  void *v57; // r15
  __m128 *v58; // rdi
  float v60; // xmm10_4
  float v61; // xmm12_4
  float v62; // xmm0_4
  RBX::vertexref_t *v63; // rsi
  RBX::CSG *v64; // r11
  unsigned __int64 i; // rax
  __int64 v66; // rcx
  __int64 v67; // rdx
  size_t v68; // rdi
  char *v69; // rdx
  __int64 v70; // rcx
  float v71; // xmm0_4
  size_t v72; // r13
  size_t len; // rcx
  int8_t *deleted; // rax
  unsigned __int64 v75; // rdx
  __int64 v76; // r8
  unsigned __int64 v77; // rbp
  int v78; // ecx
  __int64 v79; // rdx
  char *v80; // r9
  int v81; // r15d
  unsigned __int64 v82; // rbp
  __int64 v83; // r14
  __m128 si128; // xmm2
  __m128i v85; // xmm3
  RBX::csgfloat_t *v86; // rax
  float v87; // xmm9_4
  float v88; // xmm9_4
  unsigned __int64 v89; // rax
  __int64 v90; // rax
  __m128i v91; // xmm0
  __m128i v92; // xmm1
  __m128i v93; // xmm0
  __int64 v94; // rdi
  __int64 v95; // rdx
  __int64 v96; // rbp
  __m128 v97; // xmm2
  __m128 v98; // xmm8
  __m128 v99; // xmm1
  __int64 v100; // rsi
  __m128 v101; // xmm2
  int v102; // edx
  float v103; // xmm3_4
  __m128 v104; // xmm4
  int v105; // ecx
  int v106; // esi
  int v107; // ecx
  int v108; // r10d
  int j; // r11d
  int v110; // eax
  unsigned int v111; // eax
  unsigned int v112; // edi
  size_t k; // rax
  __int64 v114; // rdi
  __int64 v115; // r14
  __m128 v116; // xmm5
  __m128 v117; // xmm6
  __m128 v118; // xmm6
  float v119; // xmm6_4
  int v120; // eax
  int v121; // ecx
  __int64 v122; // rcx
  unsigned int v123; // edi
  unsigned int v124; // ecx
  size_t v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rdi
  __int64 v128; // rax
  __int64 v129; // rax
  char *v130; // rax
  char *v131; // rax
  char *v132; // r14
  char *v133; // rax
  __m128 *v134; // rax
  unsigned __int64 v135; // r13
  size_t v136; // rdx
  int8_t *v137; // rax
  __int64 v138; // rcx
  __int64 v139; // rdx
  unsigned __int64 v140; // rsi
  RBX::csgfloat_t *v141; // rax
  RBX::CSG *v142; // r10
  size_t v143; // r9
  int v144; // ecx
  __int64 v145; // rdx
  int v146; // edi
  __int64 v147; // rcx
  int v148; // edi
  __int64 v149; // rcx
  int v150; // edi
  char *v151; // rdx
  __int64 v152; // rsi
  __int64 v153; // rdi
  size_t v154; // rdx
  int8_t *v155; // r11
  __int64 v156; // rcx
  __int64 v157; // rdx
  __int64 v158; // rsi
  int32_t *data; // r9
  RBX::csgfloat_t *coeffs; // r15
  char *v161; // r13
  __m128 *v162; // r10
  __int64 v163; // r11
  unsigned int v164; // ecx
  __int64 v165; // rdi
  __int64 v166; // rdx
  __int64 v167; // r8
  __int64 v168; // rdi
  __m128 v169; // xmm3
  __m128 v170; // xmm2
  __m128 v171; // xmm5
  __m128 v172; // xmm2
  __m128 v173; // xmm4
  __m128 v174; // xmm6
  __m128 v175; // xmm7
  __m128 v176; // xmm4
  __m128 v177; // xmm5
  __m128 v178; // xmm6
  __m128 v179; // xmm0
  __m128 v180; // xmm2
  float v181; // xmm4_4
  __m128 v182; // xmm5
  __m128 v183; // xmm2
  __int64 v184; // rdi
  __int64 v185; // rcx
  __int64 v186; // rdx
  __m128 v187; // xmm3
  __int64 v188; // rcx
  __m128 v189; // xmm5
  __m128 v190; // xmm7
  __m128 v191; // xmm6
  __m128 v192; // xmm0
  __m128 *v193; // rcx
  size_t v194; // rdx
  unsigned __int64 v195; // rsi
  RBX::csgfloat_t *v196; // r15
  unsigned __int64 v197; // rdi
  __int64 v198; // r13
  __int64 v199; // rax
  RBX::csgfloat_t *v200; // rbp
  RBX::csgfloat_t *v201; // r14
  unsigned __int64 v202; // r15
  RBX::csgfloat_t *v203; // r14
  RBX::csgfloat_t *v204; // rbp
  unsigned __int64 v205; // r15
  size_t v206; // rsi
  char *v207; // rbp
  __int64 v208; // r14
  RBX::csgfloat_t *v209; // r14
  RBX::csgfloat_t *v210; // rbp
  unsigned __int64 v211; // r15
  size_t v212; // rsi
  char *v213; // r14
  __int64 v214; // rbp
  RBX::csgfloat_t *v215; // r14
  RBX::csgfloat_t *v216; // rbp
  unsigned __int64 v217; // r15
  size_t v218; // rsi
  const RBX::csgfloat_t *v219; // rbp
  unsigned __int64 v220; // kr00_8
  _DWORD *v221; // r14
  float *v222; // r15
  size_t v223; // rcx
  int v224; // r13d
  float v225; // xmm0_4
  int v226; // r13d
  int v227; // eax
  int v228; // eax
  int v229; // ecx
  int v230; // eax
  int v231; // eax
  __int64 v233; // [rsp+8h] [rbp-170h]
  __int64 v234; // [rsp+8h] [rbp-170h]
  float v235; // [rsp+8h] [rbp-170h]
  float v236; // [rsp+8h] [rbp-170h]
  size_t plen; // [rsp+10h] [rbp-168h]
  __int64 plena; // [rsp+10h] [rbp-168h]
  size_t plenb; // [rsp+10h] [rbp-168h]
  int v240; // [rsp+18h] [rbp-160h]
  char *v241; // [rsp+18h] [rbp-160h]
  float *v242; // [rsp+20h] [rbp-158h]
  bool v244; // [rsp+28h] [rbp-150h]
  float v245; // [rsp+34h] [rbp-144h]
  __int64 v246; // [rsp+38h] [rbp-140h]
  unsigned __int64 v247; // [rsp+38h] [rbp-140h]
  __int64 v248; // [rsp+38h] [rbp-140h]
  __int64 v249; // [rsp+40h] [rbp-138h]
  RBX::csgfloat_t *m128_f32; // [rsp+40h] [rbp-138h]
  int prod; // [rsp+48h] [rbp-130h]
  RBX::csgfloat_t *proda; // [rsp+48h] [rbp-130h]
  float v253; // [rsp+50h] [rbp-128h]
  int v254; // [rsp+50h] [rbp-128h]
  RBX::edgeref_t *next; // [rsp+50h] [rbp-128h]
  unsigned __int64 v256; // [rsp+50h] [rbp-128h]
  size_t v257; // [rsp+50h] [rbp-128h]
  char *ptr; // [rsp+60h] [rbp-118h]
  int v259; // [rsp+68h] [rbp-110h]
  RBX::planeref_t *plane; // [rsp+68h] [rbp-110h]
  bool v261; // [rsp+68h] [rbp-110h]
  float v262; // [rsp+68h] [rbp-110h]
  RBX::attrref_t *back; // [rsp+70h] [rbp-108h]
  char *v264; // [rsp+70h] [rbp-108h]
  RBX::csgfloat_t v265; // [rsp+70h] [rbp-108h]
  __int32 v266; // [rsp+80h] [rbp-F8h]
  int v267; // [rsp+80h] [rbp-F8h]
  RBX::attrref_t *front; // [rsp+80h] [rbp-F8h]
  unsigned __int64 v269; // [rsp+80h] [rbp-F8h]
  float v270; // [rsp+80h] [rbp-F8h]
  void *v271; // [rsp+98h] [rbp-E0h]
  __m128 *v272; // [rsp+98h] [rbp-E0h]
  void *v273; // [rsp+A0h] [rbp-D8h]
  char *v274; // [rsp+A0h] [rbp-D8h]
  size_t v275; // [rsp+A8h] [rbp-D0h]
  size_t v276; // [rsp+B0h] [rbp-C8h]
  int v277; // [rsp+B8h] [rbp-C0h]
  RBX::flags_t *flags; // [rsp+B8h] [rbp-C0h]
  __int64 v279; // [rsp+B8h] [rbp-C0h]
  float a; // [rsp+C0h] [rbp-B8h]
  float aa; // [rsp+C0h] [rbp-B8h]
  char *ab; // [rsp+C0h] [rbp-B8h]
  RBX::csgfloat_t res[2]; // [rsp+D0h] [rbp-A8h] BYREF
  float v284; // [rsp+D8h] [rbp-A0h]
  float v285; // [rsp+DCh] [rbp-9Ch]
  RBX::csgfloat_t *v286; // [rsp+E8h] [rbp-90h]
  __m128 v287; // [rsp+F0h] [rbp-88h]
  float v288; // [rsp+100h] [rbp-78h]
  __int32 v289; // [rsp+104h] [rbp-74h]
  char *v290; // [rsp+110h] [rbp-68h]
  size_t v291; // [rsp+118h] [rbp-60h]
  size_t v292; // [rsp+120h] [rbp-58h]
  size_t v293; // [rsp+128h] [rbp-50h]
  size_t numTris_out; // [rsp+130h] [rbp-48h] BYREF
  RBX::csgfloat_t **v295; // [rsp+138h] [rbp-40h]
  size_t *v296; // [rsp+140h] [rbp-38h]

  v291 = maxTriangleCount;
  numTris_out = 0;
  ptr = (char *)RBX::csgmalloc(4 * numPos);
  if ( !ptr || (v10 = (float *)RBX::csgmalloc(16 * numPos)) == 0 )
  {
    v55 = 0;
    v13 = 0;
    v17 = 0;
    v56 = 0;
    v57 = 0;
    v11 = 0;
LABEL_16:
    v58 = 0;
LABEL_17:
    RBX::csgfree(v58);
    RBX::csgfree(v11);
    RBX::csgfree(v57);
    RBX::csgfree(0);
    RBX::csgfree(v56);
    RBX::csgfree(v17);
    RBX::csgfree(v13);
    RBX::csgfree(v55);
    RBX::csgfree(ptr);
    return 4294967274LL;
  }
  v11 = v10;
  v12 = RBX::csgmalloc(12 * numPos + 12);
  if ( !v12 )
  {
    v55 = 0;
    v13 = 0;
    v17 = 0;
    v56 = 0;
    v57 = 0;
    goto LABEL_16;
  }
  v13 = v12;
  v295 = positions_out;
  v296 = numPositions_out;
  v242 = v11;
  v14 = numPos
      | (numPos >> 1)
      | ((numPos | (numPos >> 1)) >> 2)
      | ((numPos | (numPos >> 1) | ((numPos | (numPos >> 1)) >> 2)) >> 4)
      | ((numPos
        | (numPos >> 1)
        | ((numPos | (numPos >> 1)) >> 2)
        | ((numPos | (numPos >> 1) | ((numPos | (numPos >> 1)) >> 2)) >> 4)) >> 8);
  v15 = v14 | (v14 >> 16);
  v292 = 4 * v15 + 4;
  v16 = (int *)RBX::csgmalloc(v292);
  if ( !v16 )
  {
    v55 = 0;
    v17 = 0;
LABEL_138:
    v56 = 0;
    v57 = 0;
    v58 = 0;
    v11 = v242;
    goto LABEL_17;
  }
  v17 = v16;
  v18 = (__m128)*((unsigned int *)pos + 3);
  v19 = *pos / v18.m128_f32[0];
  v287.m128_f32[0] = v19;
  v20 = _mm_div_ps(
          (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)(pos + 1)), 225),
          _mm_shuffle_ps(v18, v18, 224));
  v21 = _mm_unpacklo_ps(v20, v20);
  LODWORD(v22) = _mm_shuffle_ps(v20, v20, 229).m128_u32[0];
  *(unsigned __int64 *)((char *)v287.m128_u64 + 4) = __PAIR64__(v20.m128_u32[0], LODWORD(v22));
  v287.m128_f32[3] = v19;
  v288 = v22;
  v289 = v20.m128_i32[0];
  v23 = numPos;
  v276 = numPos;
  if ( numPos < 2 )
  {
    v54 = v19;
    v53 = v19;
  }
  else
  {
    v24 = v21;
    v25 = (__m128)LODWORD(v288);
    v26 = v287;
    v266 = v289;
    v27 = numPos - 1;
    v28 = pos + 7;
    v29 = v19;
    v30 = v19;
    do
    {
      v32 = (__m128)*((unsigned int *)v28 - 3);
      v31 = (__m128)*(unsigned int *)v28;
      v32.m128_f32[0] = v32.m128_f32[0] / v31.m128_f32[0];
      v33 = _mm_div_ps(
              (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)(v28 - 2)), 225),
              _mm_shuffle_ps(v31, v31, 224));
      v34 = 0;
      v35 = _mm_shuffle_ps(v33, v33, 229);
      v36 = 0;
      v37 = v32.m128_f32[0];
      if ( v32.m128_f32[0] <= v29 )
        v37 = v19;
      v253 = v37;
      LODWORD(v38) = _mm_movehl_ps(v24, v24).m128_u32[0];
      v39 = 0;
      v40 = 0;
      v41 = v35;
      if ( v35.m128_f32[0] <= v22 )
        v41 = v25;
      v42 = v24.m128_f32[0] > v33.m128_f32[0];
      LOBYTE(v34) = v30 > v32.m128_f32[0];
      LOBYTE(v39) = v38 > v35.m128_f32[0];
      v43 = _mm_unpacklo_ps(v33, v33);
      LOBYTE(v36) = v32.m128_f32[0] > v29;
      v44 = (__m128)_mm_srai_epi32(
                      _mm_slli_epi32(
                        _mm_insert_epi16(
                          _mm_insert_epi16(_mm_insert_epi16(_mm_cvtsi32_si128(v34), v39, 2), v42, 4),
                          v36,
                          6),
                        0x1Fu),
                      0x1Fu);
      v45 = _mm_movelh_ps(v33, v33);
      v45.m128_f32[0] = v32.m128_f32[0];
      v46 = _mm_and_ps(_mm_shuffle_ps(v45, _mm_shuffle_ps(v32, v45, 32), 36), v44);
      v47 = _mm_andnot_ps(v44, v26);
      v48 = 0;
      v49 = v33.m128_i32[0];
      if ( v33.m128_f32[0] <= v20.m128_f32[0] )
        v49 = v266;
      v50 = fminf(v32.m128_f32[0], v30);
      v51 = _mm_or_ps(v46, v47);
      LOBYTE(v48) = v33.m128_f32[0] > v20.m128_f32[0];
      LOBYTE(v40) = v35.m128_f32[0] > v22;
      v52 = (__m128)_mm_srai_epi32(
                      _mm_slli_epi32(
                        _mm_insert_epi16(
                          _mm_insert_epi16(_mm_insert_epi16(_mm_cvtsi32_si128(v42), v48, 2), v39, 4),
                          v40,
                          6),
                        0x1Fu),
                      0x1Fu);
      v24 = _mm_or_ps(_mm_andnot_ps(v52, v24), _mm_and_ps(v43, v52));
      v28 += 4;
      v266 = v49;
      v25 = v41;
      v53 = v253;
      v19 = v253;
      v20.m128_i32[0] = fmaxf(v33.m128_f32[0], v20.m128_f32[0]);
      v22 = fmaxf(v35.m128_f32[0], v22);
      v29 = fmaxf(v32.m128_f32[0], v29);
      v30 = v50;
      v26 = v51;
      --v27;
    }
    while ( v27 );
    v288 = v41.m128_f32[0];
    v287 = v51;
    v289 = v49;
    v23 = numPos;
    v21 = v24;
    v54 = v50;
  }
  v60 = v53 - v54;
  v61 = _mm_movehl_ps(v21, v21).m128_f32[0];
  v62 = _mm_shuffle_ps(v21, v21, 231).m128_f32[0] - v61;
  LODWORD(a) = _mm_shuffle_ps(v21, v21, 229).m128_u32[0];
  v63 = (RBX::vertexref_t *)ptr;
  v64 = csg;
  if ( v23 )
  {
    if ( v23 <= 7 )
    {
      for ( i = 0; i != v23; ++i )
LABEL_33:
        *(_DWORD *)&ptr[4 * i] = -2;
      goto LABEL_34;
    }
    i = v23 & 0xFFFFFFFFFFFFFFF8LL;
    v66 = ((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7;
    if ( (v23 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x38 )
    {
      v68 = v66 - ((((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v67 = 0;
      do
      {
        *(_OWORD *)&ptr[4 * v67] = xmmword_3EA180;
        *(_OWORD *)&ptr[4 * v67 + 16] = xmmword_3EA180;
        *(_OWORD *)&ptr[4 * v67 + 32] = xmmword_3EA180;
        *(_OWORD *)&ptr[4 * v67 + 48] = xmmword_3EA180;
        *(_OWORD *)&ptr[4 * v67 + 64] = xmmword_3EA180;
        *(_OWORD *)&ptr[4 * v67 + 80] = xmmword_3EA180;
        *(_OWORD *)&ptr[4 * v67 + 96] = xmmword_3EA180;
        *(_OWORD *)&ptr[4 * v67 + 112] = xmmword_3EA180;
        *(_OWORD *)&ptr[4 * v67 + 128] = xmmword_3EA180;
        *(_OWORD *)&ptr[4 * v67 + 144] = xmmword_3EA180;
        *(_OWORD *)&ptr[4 * v67 + 160] = xmmword_3EA180;
        *(_OWORD *)&ptr[4 * v67 + 176] = xmmword_3EA180;
        *(_OWORD *)&ptr[4 * v67 + 192] = xmmword_3EA180;
        *(_OWORD *)&ptr[4 * v67 + 208] = xmmword_3EA180;
        *(_OWORD *)&ptr[4 * v67 + 224] = xmmword_3EA180;
        *(_OWORD *)&ptr[4 * v67 + 240] = xmmword_3EA180;
        v67 += 64;
        v68 += 8LL;
      }
      while ( v68 );
      if ( (((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
      {
LABEL_32:
        if ( i == v23 )
          goto LABEL_34;
        goto LABEL_33;
      }
    }
    else
    {
      v67 = 0;
      if ( (((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 7) == 0 )
        goto LABEL_32;
    }
    v69 = &ptr[4 * v67 + 16];
    v70 = -v66;
    do
    {
      *((_OWORD *)v69 - 1) = xmmword_3EA180;
      *(_OWORD *)v69 = xmmword_3EA180;
      v69 += 32;
      ++v70;
    }
    while ( v70 );
    goto LABEL_32;
  }
LABEL_34:
  v71 = fmaxf(v62, v60);
  v72 = v15 + 1;
  len = csg->edges.len;
  if ( (int)len <= 0 )
  {
    v80 = 0;
  }
  else
  {
    deleted = csg->edges.deleted;
    v75 = (unsigned __int64)((int)len - 1LL) >> 1;
    v76 = ((_BYTE)v75 + 1) & 1;
    if ( v75 )
    {
      v77 = v76 - 1 - v75;
      v78 = 0;
      v79 = 0;
      v80 = 0;
      do
      {
        if ( !deleted[v78 & 0x3FFFFFFF] )
        {
          *(_DWORD *)&ptr[4 * csg->edges.data[v79]] = -1;
          ++v80;
        }
        if ( !deleted[v78 & 0x3FFFFFFF] )
        {
          *(_DWORD *)&ptr[4 * csg->edges.data[v79 + 2]] = -1;
          ++v80;
        }
        v79 += 4;
        ++v78;
        v77 += 2LL;
      }
      while ( v77 );
      if ( !v76 )
        goto LABEL_48;
      goto LABEL_46;
    }
    v79 = 0;
    v80 = 0;
    if ( v76 )
    {
LABEL_46:
      if ( !deleted[(unsigned int)v79 >> 2] )
      {
        *(_DWORD *)&ptr[4 * csg->edges.data[v79]] = -1;
        ++v80;
      }
    }
  }
LABEL_48:
  v290 = v80;
  aa = fmaxf(a - v21.m128_f32[0], v71);
  v81 = v72 - 1;
  v271 = (void *)((v291 + 31) >> 5);
  v82 = v23 & 0xFFFFFFFFFFFFFFF8LL;
  v83 = 1;
  v240 = 2048;
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3EA180);
  v85 = (__m128i)-1LL;
  v273 = (void *)(v23 & 0xFFFFFFFFFFFFFFF8LL);
  while ( 1 )
  {
    v293 = v83;
    v86 = (RBX::csgfloat_t *)((unsigned int)(v83 + v240) >> 1);
    v286 = v86;
    v87 = (float)(int)v86;
    if ( v72 )
    {
      v245 = (float)(int)v86;
      memset(v17, 255, v292);
      v85 = (__m128i)-1LL;
      si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3EA180);
      v64 = csg;
      v87 = v245;
      v23 = v276;
      v63 = (RBX::vertexref_t *)ptr;
    }
    v88 = v87 / aa;
    if ( v23 )
    {
      if ( v23 < 8 )
      {
        v89 = 0;
        if ( *v63 == -2 )
          goto LABEL_77;
        goto LABEL_76;
      }
      v90 = 0;
      do
      {
        v91 = _mm_loadu_si128((const __m128i *)&v63[v90 + 4]);
        v92 = _mm_xor_si128(_mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)&v63[v90]), (__m128i)si128), v85);
        if ( (_mm_cvtsi128_si32(v92) & 1) != 0 )
          v63[v90] = -1;
        if ( (_mm_extract_epi16(v92, 2) & 1) != 0 )
          v63[v90 + 1] = -1;
        if ( (_mm_extract_epi16(v92, 4) & 1) != 0 )
          v63[v90 + 2] = -1;
        if ( (_mm_extract_epi16(v92, 6) & 1) != 0 )
          v63[v90 + 3] = -1;
        v93 = _mm_xor_si128(_mm_cmpeq_epi32(v91, (__m128i)si128), v85);
        if ( (_mm_cvtsi128_si32(v93) & 1) != 0 )
          v63[v90 + 4] = -1;
        if ( (_mm_extract_epi16(v93, 2) & 1) != 0 )
          v63[v90 + 5] = -1;
        if ( (_mm_extract_epi16(v93, 4) & 1) != 0 )
          v63[v90 + 6] = -1;
        if ( (_mm_extract_epi16(v93, 6) & 1) != 0 )
          v63[v90 + 7] = -1;
        v90 += 8;
      }
      while ( v82 != v90 );
      v89 = v82;
      if ( v82 != v23 )
      {
        while ( v63[v89] == -2 )
        {
LABEL_77:
          if ( v23 == ++v89 )
            goto LABEL_78;
        }
LABEL_76:
        v63[v89] = -1;
        goto LABEL_77;
      }
LABEL_78:
      v94 = 0;
      v95 = 0;
      do
      {
        if ( v63[v94] == -2 )
        {
          v96 = v95;
        }
        else
        {
          v249 = v94;
          v98 = (__m128)LODWORD(pos[4 * v94 + 2]);
          v97 = (__m128)LODWORD(pos[4 * v94 + 3]);
          v98.m128_f32[0] = v98.m128_f32[0] / v97.m128_f32[0];
          v99 = _mm_div_ps((__m128)*(unsigned __int64 *)&pos[4 * v94], _mm_shuffle_ps(v97, v97, 224));
          plen = v95;
          v100 = 3 * v95;
          v259 = (int)(float)((float)(v99.m128_f32[0] - v54) * v88)
               + ((int)(float)((float)(v99.m128_f32[0] - v54) * v88) & 1)
               - 1;
          v13[v100] = v259;
          v101 = _mm_shuffle_ps(v99, v99, 229);
          prod = (int)(float)((float)(v101.m128_f32[0] - v61) * v88)
               + ((int)(float)((float)(v101.m128_f32[0] - v61) * v88) & 1)
               - 1;
          v13[v100 + 1] = prod;
          v102 = (int)(float)((float)(v98.m128_f32[0] - v21.m128_f32[0]) * v88)
               + ((int)(float)((float)(v98.m128_f32[0] - v21.m128_f32[0]) * v88) & 1)
               - 1;
          v246 = v100;
          v13[v100 + 2] = v102;
          v103 = (float)(v64->dim * v64->dim) * 6.0;
          v104 = _mm_shuffle_ps(_mm_shuffle_ps(v98, v99, 0), v99, 226);
          v254 = -1;
          v105 = 0;
          do
          {
            v277 = v105;
            v106 = (v259 + v105) / 2;
            v107 = 0;
            do
            {
              v267 = v107;
              v108 = 5
                   * __ROL4__(
                       (5
                      * ((-424517632 * ((380141568 * v106) | ((unsigned int)(-862048943 * v106) >> 17)))
                       | ((461845907 * ((380141568 * v106) | ((unsigned int)(-862048943 * v106) >> 17))) >> 19))
                      - 430675100)
                     ^ (461845907
                      * ((380141568 * ((prod + v107) / 2)) | ((unsigned int)(-862048943 * ((prod + v107) / 2)) >> 17))),
                       13)
                   - 430675100;
              for ( j = 0; j != 2; ++j )
              {
                LODWORD(res[0]) = v106;
                LODWORD(res[1]) = (prod + v107) / 2;
                LODWORD(v284) = (v102 + j) / 2;
                if ( v72 )
                {
                  v110 = __ROL4__(
                           v108
                         ^ (461845907
                          * ((380141568 * ((v102 + j) / 2)) | ((unsigned int)(-862048943 * ((v102 + j) / 2)) >> 17))),
                           13);
                  v111 = -2048144789 * ((5 * v110 - 430675100) ^ ((unsigned int)(5 * v110 - 430675100) >> 16) ^ 0xC);
                  v112 = (-1028477387 * (v111 ^ (v111 >> 13))) ^ ((-1028477387 * (v111 ^ (v111 >> 13))) >> 16);
                  for ( k = 0; k < v72; ++k )
                  {
                    v114 = v81 & v112;
                    v115 = v17[v114];
                    if ( v115 == -1 )
                      break;
                    if ( !(*(_QWORD *)&v13[3 * v115] ^ *(_QWORD *)res | (unsigned int)(v13[3 * v115 + 2] ^ LODWORD(v284))) )
                    {
                      v116 = (__m128)LODWORD(pos[4 * v115 + 3]);
                      v117 = _mm_sub_ps(
                               _mm_div_ps(
                                 _mm_unpacklo_ps((__m128)LODWORD(pos[4 * v115]), (__m128)LODWORD(pos[4 * v115 + 2])),
                                 _mm_shuffle_ps(v116, v116, 224)),
                               v104);
                      v118 = _mm_mul_ps(v117, v117);
                      v119 = _mm_shuffle_ps(v118, v118, 229).m128_f32[0]
                           + (float)((float)((float)((float)(pos[4 * v115 + 1] / v116.m128_f32[0]) - v101.m128_f32[0])
                                           * (float)((float)(pos[4 * v115 + 1] / v116.m128_f32[0]) - v101.m128_f32[0]))
                                   + v118.m128_f32[0]);
                      v120 = v254;
                      if ( v103 > v119 )
                        v120 = v17[v114];
                      v254 = v120;
                      v103 = fminf(v119, v103);
                      break;
                    }
                    v112 = k + v114 + 1;
                  }
                }
              }
              ++v107;
            }
            while ( v267 != 1 );
            v105 = v277 + 1;
          }
          while ( v277 != 1 );
          if ( v254 == -1 )
          {
            v13[v246] = (int)(float)((float)(v99.m128_f32[0] - v54) * v88) / 2;
            v13[v246 + 1] = (int)(float)((float)(v101.m128_f32[0] - v61) * v88) / 2;
            v13[v246 + 2] = (int)(float)((float)(v98.m128_f32[0] - v21.m128_f32[0]) * v88) / 2;
            v63 = (RBX::vertexref_t *)ptr;
            v23 = v276;
            v64 = csg;
            if ( v72 )
            {
              v122 = (__int64)(0x300000000LL * plen) >> 30;
              v123 = (380141568 * *(_DWORD *)((char *)v13 + v122))
                   | ((unsigned int)(-862048943 * *(_DWORD *)((char *)v13 + v122)) >> 17);
              LODWORD(v122) = __ROL4__(
                                (5
                               * __ROL4__(
                                   (5 * ((-424517632 * v123) | ((461845907 * v123) >> 19)) - 430675100)
                                 ^ (461845907
                                  * ((380141568 * *(_DWORD *)((char *)v13 + v122 + 4))
                                   | ((unsigned int)(-862048943 * *(_DWORD *)((char *)v13 + v122 + 4)) >> 17))),
                                   13)
                               - 430675100)
                              ^ (461845907
                               * ((380141568 * *(_DWORD *)((char *)v13 + v122 + 8))
                                | ((unsigned int)(-862048943 * *(_DWORD *)((char *)v13 + v122 + 8)) >> 17))),
                                13);
              LODWORD(v122) = -2048144789
                            * ((5 * v122 - 430675100) ^ ((unsigned int)(5 * v122 - 430675100) >> 16) ^ 0xC);
              v124 = (-1028477387 * (v122 ^ ((unsigned int)v122 >> 13)))
                   ^ ((-1028477387 * ((unsigned int)v122 ^ ((unsigned int)v122 >> 13))) >> 16);
              v125 = 0;
              while ( 1 )
              {
                v126 = v81 & v124;
                v127 = v17[v126];
                if ( v127 == -1 )
                {
                  v128 = (unsigned int)v126;
                  v121 = plen;
                  v17[v128] = plen;
                  v96 = (__int64)((plen << 32) + 0x100000000LL) >> 32;
                  goto LABEL_108;
                }
                if ( !(*(_QWORD *)&v13[3 * v127] ^ *(_QWORD *)&v13[3 * (_DWORD)plen]
                     | (unsigned int)(v13[3 * v127 + 2] ^ v13[3 * (_DWORD)plen + 2])) )
                  break;
                v124 = v126 + v125++ + 1;
                if ( v125 >= v72 )
                {
                  v96 = plen;
                  goto LABEL_105;
                }
              }
              v96 = plen;
              v121 = v17[v126];
            }
            else
            {
              v96 = plen;
LABEL_105:
              v121 = -1;
            }
          }
          else
          {
            v96 = plen;
            v121 = v254;
            v63 = (RBX::vertexref_t *)ptr;
            v23 = v276;
            v64 = csg;
          }
LABEL_108:
          v94 = v249;
          v63[v249] = v121;
          v129 = 4 * v121;
          if ( v96 - 1 == v121 )
          {
            v242[v129] = v99.m128_f32[0];
            v242[v129 + 1] = v101.m128_f32[0];
            v242[v129 + 2] = v98.m128_f32[0];
            v242[v129 + 3] = 1.0;
          }
          else
          {
            *(__m128 *)&v242[v129] = _mm_add_ps(
                                       _mm_movelh_ps(
                                         _mm_unpacklo_ps(v99, v101),
                                         _mm_unpacklo_ps(v98, (__m128)0x3F800000u)),
                                       *(__m128 *)&v242[v129]);
          }
        }
        ++v94;
        v95 = v96;
      }
      while ( v94 != v23 );
    }
    else
    {
      v96 = 0;
    }
    v275 = v96;
    if ( RBX::extractTriangleCount(v64, v63, &numTris_out) )
    {
      v56 = 0;
      v57 = 0;
      v58 = 0;
      v11 = v242;
      v55 = 0;
      goto LABEL_17;
    }
    v83 = v293;
    if ( byte_2AB7D30 )
      FLog::FastLogFormatted(
        byte_2AB7D30,
        "Position clustering: %zu clusters for %zu vertices %zu tris search: [%u %u %u]",
        v96,
        v276,
        numTris_out,
        v293,
        (_DWORD)v286,
        v240);
    v63 = (RBX::vertexref_t *)ptr;
    v23 = v276;
    v64 = csg;
    v82 = (unsigned __int64)v273;
    si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3EA180);
    v85 = (__m128i)-1LL;
    if ( (_DWORD)v293 == (_DWORD)v286 )
      break;
    if ( numTris_out > v291 )
    {
      v240 = (_DWORD)v286 - 1;
    }
    else
    {
      v83 = (__int64)v286;
      if ( v291 - numTris_out < (unsigned __int64)v271 )
        break;
    }
  }
  v130 = (char *)RBX::csgmalloc(v275 << 6);
  if ( !v130 )
  {
    v55 = 0;
    goto LABEL_138;
  }
  ab = v130;
  memset(v130, 0, v275 << 6);
  v131 = (char *)RBX::csgmalloc(8 * v275);
  if ( !v131 )
  {
    v55 = 0;
    v58 = 0;
    v11 = v242;
    v57 = ab;
    v56 = 0;
    goto LABEL_17;
  }
  v241 = v131;
  memset(v131, 0, 8 * v275);
  v132 = v290;
  v133 = (char *)RBX::csgmalloc(4LL * (_QWORD)v290);
  if ( !v133 )
  {
    v56 = 0;
    v11 = v242;
    v55 = v241;
    v57 = ab;
    goto LABEL_16;
  }
  v274 = v133;
  memset(v133, 0, 4LL * (_QWORD)v290);
  v134 = (__m128 *)RBX::csgmalloc(16LL * (_QWORD)v290);
  if ( !v134 )
  {
    v58 = 0;
    v11 = v242;
    v55 = v241;
    v57 = ab;
    v56 = v274;
    goto LABEL_17;
  }
  v135 = 0;
  v272 = v134;
  memset(v134, 0, 16LL * (_QWORD)v290);
  v136 = csg->edges.len;
  if ( (int)v136 > 0 )
  {
    v137 = csg->edges.deleted;
    v138 = 0;
    v135 = 0;
    do
    {
      if ( !v137[(unsigned int)v138 >> 2] )
      {
        v139 = *(int *)&ptr[4 * csg->edges.data[v138]];
        v140 = *(_QWORD *)&v241[8 * v139] + 1LL;
        *(_QWORD *)&v241[8 * v139] = v140;
        if ( v135 < v140 )
          v135 = v140;
        v136 = csg->edges.len;
      }
      v138 += 2;
    }
    while ( v138 < (int)v136 );
  }
  v141 = (RBX::csgfloat_t *)RBX::csgmalloc(8 * v135);
  if ( !v141 )
  {
    v11 = v242;
    v55 = v241;
    v57 = ab;
    v56 = v274;
    v58 = v272;
    goto LABEL_17;
  }
  v142 = csg;
  if ( v275 )
  {
    v143 = v275 & 3;
    if ( v275 - 1 >= 3 )
    {
      v144 = 0;
      v145 = 0;
      do
      {
        v146 = v144 + *(_DWORD *)&v241[8 * v145];
        *(_QWORD *)&v241[8 * v145] = v144;
        v147 = v146;
        v148 = v146 + *(_DWORD *)&v241[8 * v145 + 8];
        *(_QWORD *)&v241[8 * v145 + 8] = v147;
        v149 = v148;
        v150 = v148 + *(_DWORD *)&v241[8 * v145 + 16];
        *(_QWORD *)&v241[8 * v145 + 16] = v149;
        v144 = v150 + *(_DWORD *)&v241[8 * v145 + 24];
        *(_QWORD *)&v241[8 * v145 + 24] = v150;
        v145 += 4;
      }
      while ( v275 - v143 != v145 );
      if ( (v275 & 3) == 0 )
        goto LABEL_148;
    }
    else
    {
      v144 = 0;
      v145 = 0;
      if ( (v275 & 3) == 0 )
        goto LABEL_148;
    }
    v151 = &v241[8 * v145];
    v152 = 0;
    do
    {
      v153 = v144;
      v144 += *(_DWORD *)&v151[8 * v152];
      *(_QWORD *)&v151[8 * v152++] = v153;
    }
    while ( v143 != v152 );
  }
LABEL_148:
  v154 = csg->edges.len;
  if ( (int)v154 > 0 )
  {
    v155 = csg->edges.deleted;
    v156 = 0;
    do
    {
      if ( !v155[(unsigned int)v156 >> 2] )
      {
        v157 = *(int *)&ptr[4 * csg->edges.data[v156]];
        v158 = *(_QWORD *)&v241[8 * v157] << 32;
        *(_DWORD *)&v274[v158 >> 30] = v156;
        *(_QWORD *)&v241[8 * v157] = (v158 + 0x100000000LL) >> 32;
        v154 = csg->edges.len;
      }
      v156 += 2;
    }
    while ( v156 < (int)v154 );
  }
  proda = v141;
  if ( byte_2AB7D30 )
  {
    FLog::FastLogFormatted(byte_2AB7D30, "numEdges %zu", (size_t)v132);
    v142 = csg;
  }
  if ( v132 )
  {
    next = v142->edges.next;
    data = v142->edges.data;
    front = v142->faces.front;
    back = v142->faces.back;
    flags = v142->attrs.flags;
    coeffs = v142->planes.coeffs;
    plane = v142->faces.plane;
    v161 = 0;
    v162 = v272;
    do
    {
      v163 = *(int *)&v274[4 * (_QWORD)v161];
      v164 = *(_DWORD *)&v274[4 * (_QWORD)v161] & 0xFFFFFFFC;
      v165 = next[v164 | ((_BYTE)v163 + 1) & 3];
      v166 = 4LL * data[v165 & 0x3FFFFFFFFFFFFFFCLL | ((_BYTE)v165 + 1) & 3];
      v167 = 4LL * data[v163];
      v168 = 4LL * data[next[v163]];
      v169 = (__m128)LODWORD(pos[v166 + 2]);
      v170 = (__m128)LODWORD(pos[v166 + 3]);
      v169.m128_f32[0] = v169.m128_f32[0] / v170.m128_f32[0];
      v171 = _mm_div_ps((__m128)*(unsigned __int64 *)&pos[v166], _mm_shuffle_ps(v170, v170, 224));
      v172 = (__m128)LODWORD(pos[v167 + 2]);
      v173 = (__m128)LODWORD(pos[v167 + 3]);
      v172.m128_f32[0] = v172.m128_f32[0] / v173.m128_f32[0];
      v174 = _mm_div_ps((__m128)*(unsigned __int64 *)&pos[v167], _mm_shuffle_ps(v173, v173, 224));
      v175 = (__m128)LODWORD(pos[v168]);
      v176 = (__m128)LODWORD(pos[v168 + 3]);
      v177 = _mm_sub_ps(v171, v174);
      v169.m128_f32[0] = v169.m128_f32[0] - v172.m128_f32[0];
      v175.m128_f32[0] = (float)(v175.m128_f32[0] / v176.m128_f32[0]) - v174.m128_f32[0];
      v178 = _mm_shuffle_ps(v174, v174, 229);
      v179 = _mm_sub_ps(
               _mm_div_ps((__m128)*(unsigned __int64 *)&pos[v168 + 1], _mm_shuffle_ps(v176, v176, 224)),
               _mm_shuffle_ps(_mm_shuffle_ps(v172, v178, 0), v178, 226));
      v180 = _mm_mul_ps(v177, v179);
      v181 = (float)(v169.m128_f32[0] * v175.m128_f32[0])
           - (float)(_mm_shuffle_ps(v179, v179, 229).m128_f32[0] * v177.m128_f32[0]);
      v182 = _mm_shuffle_ps(v177, v177, 229);
      v183 = _mm_sub_ps(
               v180,
               _mm_mul_ps(_mm_unpacklo_ps(v175, v179), _mm_shuffle_ps(_mm_shuffle_ps(v169, v182, 0), v182, 226)));
      v184 = data[v164 | ((_BYTE)v163 - 1) & 3];
      v185 = front[v184];
      v186 = back[v184];
      if ( (unsigned __int16)(flags[v185] & 0x3FF0) > (unsigned __int16)(flags[v186] & 0x3FF0) )
        SLODWORD(v186) = front[v184];
      v187 = (__m128)LODWORD(flt_4900F0[(_DWORD)v186 == (_DWORD)v185]);
      if ( (flags[(int)v186] & 1) == 0 )
        v187 = _mm_xor_ps(v187, *(__m128 *)&stru_3E4970.x);
      v188 = 4LL * (int)plane[v184];
      v189 = (__m128)LODWORD(coeffs[v188]);
      v189.m128_f32[0] = v189.m128_f32[0] * v187.m128_f32[0];
      v162->m128_i32[0] = v189.m128_i32[0];
      v190 = (__m128)LODWORD(coeffs[v188 + 1]);
      v190.m128_f32[0] = v190.m128_f32[0] * v187.m128_f32[0];
      v162->m128_i32[1] = v190.m128_i32[0];
      v191 = (__m128)LODWORD(coeffs[v188 + 2]);
      v191.m128_f32[0] = v191.m128_f32[0] * v187.m128_f32[0];
      v162->m128_i32[2] = v191.m128_i32[0];
      v187.m128_f32[0] = v187.m128_f32[0] * coeffs[v188 + 3];
      si128 = _mm_mul_ps(v183, v183);
      v192 = _mm_shuffle_ps(si128, si128, 229);
      v192.m128_f32[0] = fmaxf(fsqrt((float)(v192.m128_f32[0] + (float)(v181 * v181)) + si128.m128_f32[0]), 0.001);
      si128.m128_f32[0] = fsqrt(
                            (float)(v191.m128_f32[0] * v191.m128_f32[0])
                          + (float)((float)(v190.m128_f32[0] * v190.m128_f32[0])
                                  + (float)(v189.m128_f32[0] * v189.m128_f32[0])));
      v192.m128_f32[0] = v192.m128_f32[0] / si128.m128_f32[0];
      *v162 = _mm_mul_ps(
                _mm_movelh_ps(_mm_unpacklo_ps(v189, v190), _mm_unpacklo_ps(v191, v187)),
                _mm_shuffle_ps(v192, v192, 0));
      ++v161;
      ++v162;
    }
    while ( v290 != v161 );
  }
  if ( v275 )
  {
    v193 = v272;
    v292 = (size_t)v272->m128_u64 + 4;
    v290 = &v272->m128_i8[8];
    v194 = 0;
    v195 = 0;
    v196 = proda;
    do
    {
      v197 = *(_QWORD *)&v241[8 * v194];
      v291 = v194;
      v244 = v197 > v195;
      v247 = v197 - v195;
      plena = 2 * (v197 - v195);
      m128_f32 = v193[v195].m128_f32;
      v293 = v292 + 16 * v195;
      v286 = (RBX::csgfloat_t *)&v290[16 * v195];
      v198 = 0;
      v199 = 0;
      v256 = v197;
      v269 = v195;
      v264 = &ab[64 * v194];
      do
      {
        v279 = v199;
        v233 = 4 * v199;
        v200 = v196;
        v201 = m128_f32;
        v202 = v195;
        if ( v197 <= v195 )
        {
          v196 = proda;
          v207 = v264;
          v208 = 4 * v199;
          *(RBX::csgfloat_t *)&v264[16 * v199] = proda[RBX::distill(proda, 0) - 1];
          v261 = v244;
          v206 = 0;
        }
        else
        {
          do
          {
            RBX::twoProduct(v200, v200 + 1, v201[v198], *v201, si128.m128_f32[0]);
            ++v202;
            v201 += 4;
            v200 += 2;
          }
          while ( v256 != v202 );
          v203 = proda;
          *(RBX::csgfloat_t *)&v264[4 * v233] = proda[RBX::distill(proda, plena) - 1];
          v204 = (RBX::csgfloat_t *)v293;
          v205 = v247;
          if ( v256 <= v269 )
          {
            v261 = 0;
            v206 = 0;
          }
          else
          {
            do
            {
              RBX::twoProduct(v203, v203 + 1, v204[v198 - 1], *v204, si128.m128_f32[0]);
              v204 += 4;
              v203 += 2;
              --v205;
            }
            while ( v205 );
            v261 = v244;
            v206 = plena;
          }
          v196 = proda;
          v207 = v264;
          v208 = v233;
        }
        v234 = 4 * v208;
        *(RBX::csgfloat_t *)&v207[(4 * v208) | 4] = v196[RBX::distill(v196, v206) - 1];
        if ( v261 )
        {
          v209 = v196;
          v210 = v286;
          v211 = v247;
          do
          {
            RBX::twoProduct(v209, v209 + 1, v210[v198 - 2], *v210, si128.m128_f32[0]);
            v210 += 4;
            v209 += 2;
            --v211;
          }
          while ( v211 );
          v212 = plena;
          v196 = proda;
          v213 = v264;
        }
        else
        {
          v213 = v207;
          v212 = 0;
        }
        v214 = v234;
        *(RBX::csgfloat_t *)&v213[v234 | 8] = v196[RBX::distill(v196, v212) - 1];
        if ( v256 <= v269 )
        {
          v218 = 0;
        }
        else
        {
          v215 = v196;
          v216 = m128_f32;
          v217 = v247;
          do
          {
            RBX::twoProduct(v215, v215 + 1, v216[v198], v216[3], si128.m128_f32[0]);
            v216 += 4;
            v215 += 2;
            --v217;
          }
          while ( v217 );
          v218 = plena;
          v196 = proda;
          v213 = v264;
          v214 = v234;
        }
        *(RBX::csgfloat_t *)&v213[v214 | 0xC] = v196[RBX::distill(v196, v218) - 1];
        v199 = v279 + 1;
        ++v198;
        v195 = v269;
        v197 = v256;
      }
      while ( v279 != 3 );
      v194 = v291 + 1;
      v195 = v256;
      v193 = v272;
    }
    while ( v291 + 1 != v275 );
    v219 = (const RBX::csgfloat_t *)ab;
    v220 = v287.m128_u64[0];
    v262 = v287.m128_f32[2];
    v221 = v13 + 2;
    v222 = v242 + 3;
    plenb = 0;
    v223 = v275;
    v248 = 0;
    do
    {
      v257 = v223;
      RBX::solve(res, v219, v219 + 4, v219 + 8);
      v265 = res[0];
      v270 = v285;
      v235 = (float)(v284 / v285) - v262;
      v224 = (int)truncf((float)((float)(res[0] / v285) - *(float *)&v220) * v88) / 2;
      v225 = truncf(v235 * v88);
      v226 = v224 - *(v221 - 2);
      v227 = -v226;
      if ( -v226 < 1 )
        v227 = v226;
      if ( v227 > 1 )
        goto LABEL_196;
      v236 = v225;
      v228 = (int)truncf((float)((float)(res[1] / v270) - *((float *)&v220 + 1)) * v88);
      v229 = v228 / 2 - *(v221 - 1);
      v230 = *(v221 - 1) - v228 / 2;
      if ( v230 < 1 )
        v230 = v229;
      if ( v230 > 1 )
        goto LABEL_196;
      v231 = *v221 - (int)v236 / 2;
      if ( v231 < 1 )
        v231 = (int)v236 / 2 - *v221;
      if ( v231 < 2 )
      {
        *(v222 - 3) = v265;
        *(v222 - 2) = res[1];
        *(v222 - 1) = v284;
        *v222 = v285;
        ++v248;
      }
      else
      {
LABEL_196:
        ++plenb;
      }
      v219 += 16;
      v221 += 3;
      v222 += 4;
      v223 = v257 - 1;
    }
    while ( v257 != 1 );
  }
  else
  {
    v248 = 0;
    plenb = 0;
  }
  if ( byte_2AB79D8 )
    FLog::FastLogFormatted(
      byte_2AB79D8,
      "clusterPositions: %zu positions merged to %zu, numQuadrics %zu numMeans %zu",
      v276,
      v275,
      v248,
      plenb);
  *v296 = v275;
  *v295 = v242;
  *vertexMap_out = (RBX::vertexref_t *)ptr;
  RBX::csgfree(v272);
  RBX::csgfree(ab);
  RBX::csgfree(proda);
  RBX::csgfree(v274);
  RBX::csgfree(v17);
  RBX::csgfree(v13);
  RBX::csgfree(v241);
  return 0;
}


// Address: 0x1f6d750 | Name: _GLOBAL__sub_I_CSGTriangulate.cpp
void __cdecl GLOBAL__sub_I_CSGTriangulate_cpp()
{
  qword_2AB7D18 = (__int64)boost::system::generic_category();
  qword_2AB7D20 = (__int64)boost::system::generic_category();
  qword_2AB7D28 = (__int64)boost::system::system_category();
  dword_2AB7D34 = FLog::RegisterLogGroup("CSGPositionClustering", &byte_2AB7D30, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB7D38.value = 0;
  stru_2AB7D38.name = "CSGv2EnableEmptyMeshError";
  dword_2AB7D48 = FLog::RegisterFlag("CSGv2EnableEmptyMeshError", &stru_2AB7D38, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB7D50.value = 0;
  stru_2AB7D50.name = "CSGv2UseQuadricPosition";
  dword_2AB7D60 = FLog::RegisterFlag("CSGv2UseQuadricPosition", &stru_2AB7D50, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AB7D68.value = 0;
  stru_2AB7D68.name = "CSGv2SkipDegenerateTriangles";
  dword_2AB7D78 = FLog::RegisterFlag("CSGv2SkipDegenerateTriangles", &stru_2AB7D68, FastVarType::FASTVARTYPE_DYNAMIC);
}


