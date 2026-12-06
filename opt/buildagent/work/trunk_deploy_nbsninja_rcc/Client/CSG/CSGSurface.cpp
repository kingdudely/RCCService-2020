// Address: 0x1f66c90 | Name: _ZN3RBX11treeSurfaceEPNS_3CSGEPNS_9faceref_tENS_9noderef_tEPm
int __fastcall RBX::treeSurface(RBX::CSG *csg, RBX::faceref_t *resfaces, RBX::noderef_t tree, size_t *ninsidep)
{
  RBX::Profiler::Token v6; // rbx
  uint64_t v7; // r14
  int v8; // ebp

  if ( !(_BYTE)byte_2AB7CD0 && __cxa_guard_acquire(&byte_2AB7CD0) )
  {
    qword_2AB7CC8 = RBX::Profiler::getToken("CSG", "treeSurface", -1);
    __cxa_guard_release(&byte_2AB7CD0);
  }
  v6 = qword_2AB7CC8;
  v7 = RBX::Profiler::enterRegion(qword_2AB7CC8);
  v8 = RBX::treeSurface2(csg, resfaces, tree, ninsidep);
  RBX::Profiler::leaveRegion(v6, v7);
  return v8;
}


// Address: 0x1f66d70 | Name: _ZN3RBXL12treeSurface2EPNS_3CSGEPNS_9faceref_tENS_9noderef_tEPm
int __fastcall RBX::treeSurface2(RBX::CSG *csg, RBX::faceref_t *resfaces, RBX::noderef_t tree, size_t *ninsidep)
{
  __int64 v7; // r13
  RBX::loopref_t v8; // eax
  RBX::faceref_t v9; // ecx
  bool v10; // r8
  int result; // eax
  bool v12; // r8
  RBX::faceref_t v13; // ebp
  RBX::faceref_t v14; // r12d
  RBX::faceref_t i; // ecx
  __int64 v16; // rbp
  RBX::attrref_t *front; // rax
  RBX::attrref_t *back; // rcx
  RBX::attrref_t v19; // edx
  RBX::faceref_t *next; // rax
  RBX::attrref_t *v21; // rcx
  RBX::attrref_t *v22; // rdx
  RBX::faceref_t v23; // esi
  RBX::attrref_t v24; // edi
  RBX::loopref_t v25; // ecx
  RBX::faceref_t v26; // eax
  bool v27; // r8
  bool v28; // r8
  RBX::faceref_t v29; // r12d
  RBX::faceref_t v30; // r8d
  RBX::faceref_t *v31; // rcx
  RBX::attrref_t *v32; // rdx
  RBX::attrref_t *v33; // rsi
  RBX::faceref_t j; // edi
  RBX::attrref_t v35; // eax
  RBX::faceref_t appended; // eax
  RBX::faceref_t v37; // eax
  RBX::faceref_t list; // [rsp+8h] [rbp-40h] BYREF
  RBX::faceref_t rfaces; // [rsp+Ch] [rbp-3Ch] BYREF
  RBX::faceref_t second; // [rsp+10h] [rbp-38h] BYREF
  RBX::faceref_t first[13]; // [rsp+14h] [rbp-34h] BYREF

  if ( tree < 0 )
  {
    if ( ninsidep && (csg->attrs.flags[~tree] & 1) != 0 )
      ++*ninsidep;
    *resfaces = -1;
    return 0;
  }
  v7 = tree;
  v8 = RBX::loopCopy(csg, csg->nodes.loop[tree]);
  if ( v8 == -1 )
    return -22;
  v9 = RBX::faceAlloc(
         csg,
         (RBX::faceref_t)-1,
         csg->nodes.plane[v7],
         v8,
         RBX::attrref_t::CSG_BADLEAF,
         RBX::attrref_t::CSG_BADLEAF);
  rfaces = v9;
  result = -22;
  if ( v9 == -1 )
    return result;
  result = RBX::collectFaces(csg, &rfaces, csg->nodes.front[v7], v9, v10);
  if ( result )
    return result;
  v13 = -1;
  if ( rfaces != -1 )
  {
    result = RBX::pruneFaces(csg, &rfaces, csg->nodes.back[v7], rfaces, v12);
    if ( result )
      return result;
    v14 = rfaces;
    if ( rfaces != -1 )
    {
      for ( i = rfaces; i != -1; i = next[v16] )
      {
        v16 = i;
        front = csg->faces.front;
        back = csg->faces.back;
        v19 = front[v16];
        front[v16] = back[v16];
        back[v16] = v19;
        RBX::loopReverse(csg, csg->faces.loop[v16]);
        next = csg->faces.next;
      }
      v21 = csg->faces.front;
      v22 = csg->faces.back;
      v23 = v14;
      do
      {
        v24 = v21[v23];
        v21[v23] = v22[v23];
        v22[v23] = v24;
        v23 = next[v23];
      }
      while ( v23 != -1 );
      v13 = v14;
    }
  }
  v25 = RBX::loopCopy(csg, csg->nodes.loop[v7]);
  result = -22;
  if ( v25 == -1 )
    return result;
  v26 = RBX::faceAlloc(
          csg,
          (RBX::faceref_t)-1,
          csg->nodes.plane[v7],
          v25,
          RBX::attrref_t::CSG_BADLEAF,
          RBX::attrref_t::CSG_BADLEAF);
  list = v26;
  if ( v26 == -1 )
    return -22;
  result = RBX::collectFaces(csg, &list, csg->nodes.back[v7], v26, v27);
  if ( result )
    return result;
  v29 = -1;
  if ( list != -1 )
  {
    result = RBX::pruneFaces(csg, &list, csg->nodes.front[v7], list, v28);
    if ( result )
      return result;
    v30 = list;
    if ( list != -1 )
    {
      v31 = csg->faces.next;
      v32 = csg->faces.front;
      v33 = csg->faces.back;
      for ( j = list; j != -1; j = v31[j] )
      {
        v35 = v32[j];
        v32[j] = v33[j];
        v33[j] = v35;
      }
      v29 = v30;
    }
  }
  result = RBX::treeSurface2(csg, first, csg->nodes.front[v7], ninsidep);
  if ( !result )
  {
    result = RBX::treeSurface2(csg, &second, csg->nodes.back[v7], ninsidep);
    if ( !result )
    {
      appended = RBX::appendFaces(csg, first[0], second);
      v37 = RBX::appendFaces(csg, v29, appended);
      *resfaces = RBX::appendFaces(csg, v13, v37);
      return 0;
    }
  }
  return result;
}


// Address: 0x1f67030 | Name: _ZN3RBX10splitEdgesEPNS_3CSGENS_9noderef_tENS_9faceref_tE
int __fastcall RBX::splitEdges(RBX::CSG *csg, RBX::noderef_t tree, RBX::faceref_t list)
{
  RBX::Profiler::Token v4; // r14
  uint64_t v5; // rax
  int v6; // ebp
  RBX::loopref_t v7; // r12d
  RBX::loopref_t v8; // ebp
  RBX::loopref_t v9; // ecx
  int v10; // eax
  uint64_t v12; // [rsp+0h] [rbp-38h]

  if ( !(_BYTE)byte_2AB7CE0 && __cxa_guard_acquire(&byte_2AB7CE0) )
  {
    qword_2AB7CD8 = RBX::Profiler::getToken("CSG", "splitEdges", -1);
    __cxa_guard_release(&byte_2AB7CE0);
  }
  v4 = qword_2AB7CD8;
  v5 = RBX::Profiler::enterRegion(qword_2AB7CD8);
  v6 = 0;
  if ( list != -1 )
  {
    v12 = v5;
    while ( 2 )
    {
      v7 = csg->faces.loop[list];
      v8 = v7;
      do
      {
        v9 = v8;
        v8 = csg->loops.next[v8];
        v10 = RBX::splitEdge(csg, tree, csg->faces.plane[list], v9);
        if ( v10 )
        {
          v6 = v10;
          v5 = v12;
          goto LABEL_10;
        }
      }
      while ( v8 != v7 );
      list = csg->faces.next[list];
      if ( list != -1 )
        continue;
      break;
    }
    v5 = v12;
    v6 = 0;
  }
LABEL_10:
  RBX::Profiler::leaveRegion(v4, v5);
  return v6;
}


// Address: 0x1f67170 | Name: _ZN3RBXL9splitEdgeEPNS_3CSGENS_9noderef_tENS_10planeref_tENS_9loopref_tE
// local variable allocation has failed, the output may be wrong!
int __fastcall RBX::splitEdge(RBX::CSG *csg, RBX::noderef_t tree, RBX::planeref_t sup, RBX::loopref_t edge)
{
  __int64 v6; // rcx
  RBX::csgfloat_t *coeffs; // r15
  __int64 v8; // rbp
  const RBX::csgfloat_t *v9; // r13
  int v10; // eax
  __int64 v11; // r13
  RBX::loopref_t v12; // ebp
  const RBX::csgfloat_t *v13; // r15
  RBX::csgfloat_t *v14; // rbp
  RBX::planeref_t *plane; // rcx
  RBX::orientation_t v16; // eax
  int v17; // ebx
  RBX::csgfloat_t *v18; // rdx
  RBX::orientation_t v19; // ebp
  RBX::orientation_t v20; // ecx
  __int64 v21; // rsi
  __int64 v22; // rbp
  RBX::loopref_t v23; // eax
  RBX::loopref_t v24; // eax
  RBX::loopref_t *next; // rcx
  RBX::noderef_t v26; // esi
  RBX::CSG *v27; // rdi
  RBX::planeref_t v28; // edx
  RBX::loopref_t v29; // ecx
  bool v30; // zf
  RBX::noderef_t **v31; // rax
  RBX::loopref_t v32; // eax
  RBX::loopref_t v33; // r15d
  RBX::loopref_t v34; // eax
  RBX::loopref_t *v35; // rcx
  int v36; // eax
  RBX::loopref_t v38; // [rsp+Ch] [rbp-7Ch]
  RBX::noderef_t **p_back; // [rsp+10h] [rbp-78h]
  RBX::noderef_t **p_front; // [rsp+18h] [rbp-70h]
  __int64 v42; // [rsp+28h] [rbp-60h]
  __int64 v43; // [rsp+28h] [rbp-60h]
  __int64 v44; // [rsp+38h] [rbp-50h]
  RBX::csgfloat_t *a; // [rsp+40h] [rbp-48h]
  __int64 v46; // [rsp+48h] [rbp-40h]

  if ( tree < 0 )
    return 0;
  v6 = 4 * sup;
  p_front = &csg->nodes.front;
  p_back = &csg->nodes.back;
  v44 = v6;
  while ( 1 )
  {
    v46 = edge;
    coeffs = csg->planes.coeffs;
    v8 = tree;
    v9 = &coeffs[4 * csg->nodes.plane[tree]];
    v38 = csg->loops.next[edge];
    v42 = csg->loops.plane[v38];
    a = &coeffs[v6];
    if ( RBX::planeIncidence(csg, v9, a) )
      goto LABEL_4;
    v13 = &coeffs[4 * v42];
    v14 = csg->planes.coeffs;
    plane = csg->loops.plane;
    v43 = plane[csg->loops.next[v38]];
    v16 = RBX::orientation(a, &v14[4 * plane[edge]], v13, v9);
    v17 = -3;
    if ( (unsigned int)(v16 + 1) > 2 )
      return v17;
    v18 = v14;
    v19 = v16;
    v20 = RBX::orientation(a, v13, &v18[4 * v43], v9);
    v21 = tree;
    if ( (unsigned int)(v20 + 1) > 2 )
      return v17;
    if ( v19 == RBX::orientation_t::CSG_ONPLANE )
    {
      if ( v20 == RBX::orientation_t::CSG_BEFORE )
        goto LABEL_35;
      v8 = tree;
      if ( v20 == RBX::orientation_t::CSG_AFTER )
        goto LABEL_23;
      goto LABEL_4;
    }
    if ( v20 )
      break;
    if ( v19 == RBX::orientation_t::CSG_BEFORE )
      goto LABEL_35;
    v30 = v19 == RBX::orientation_t::CSG_AFTER;
    v8 = tree;
    if ( v30 )
    {
LABEL_23:
      v31 = p_back;
      *(_QWORD *)&tree = v8;
LABEL_36:
      tree = (*v31)[*(_QWORD *)&tree];
      goto LABEL_37;
    }
LABEL_4:
    v10 = RBX::splitEdge(csg, csg->nodes.front[v8], sup, edge);
    if ( v10 )
      return v10;
    v11 = v8;
    while ( 1 )
    {
      v12 = csg->loops.next[edge];
      tree = csg->nodes.back[v11];
      if ( v12 == v38 )
        break;
      v10 = RBX::splitEdge(csg, tree, sup, edge);
      edge = v12;
      if ( v10 )
        return v10;
    }
LABEL_37:
    v6 = v44;
    if ( tree < 0 )
      return 0;
  }
  if ( v19 == RBX::orientation_t::CSG_BEFORE && v20 == RBX::orientation_t::CSG_AFTER )
  {
    v22 = tree;
    v23 = RBX::loopAlloc(csg, csg->nodes.plane[tree]);
    v17 = -22;
    if ( v23 == -1 )
      return v17;
    edge = v23;
    v24 = RBX::loopAlloc(csg, csg->loops.plane[v38]);
    if ( v24 == -1 )
      return v17;
    next = csg->loops.next;
    next[v46] = v24;
    next[v24] = edge;
    next[edge] = v38;
    v26 = csg->nodes.front[tree];
    v27 = csg;
    v28 = sup;
    v29 = (int)v46;
LABEL_29:
    v36 = RBX::splitEdge(v27, v26, v28, v29);
    *(_QWORD *)&tree = v22;
    v17 = v36;
    v31 = p_back;
    if ( v17 )
      return v17;
    goto LABEL_36;
  }
  if ( v19 == RBX::orientation_t::CSG_AFTER && v20 == RBX::orientation_t::CSG_BEFORE )
  {
    v22 = tree;
    v32 = RBX::loopAlloc(csg, csg->nodes.plane[tree]);
    v17 = -22;
    if ( v32 == -1 )
      return v17;
    v33 = v32;
    v34 = RBX::loopAlloc(csg, csg->loops.plane[v38]);
    if ( v34 == -1 )
      return v17;
    v35 = csg->loops.next;
    v35[edge] = v34;
    v35[v34] = v33;
    v35[v33] = v38;
    v26 = csg->nodes.front[tree];
    v27 = csg;
    v28 = sup;
    v29 = v33;
    goto LABEL_29;
  }
  if ( (v19 & v20) == 0xFFFFFFFF )
  {
LABEL_35:
    v31 = p_front;
    goto LABEL_36;
  }
  if ( v19 == RBX::orientation_t::CSG_AFTER )
  {
    v31 = p_back;
    if ( v20 == RBX::orientation_t::CSG_AFTER )
      goto LABEL_36;
  }
  v17 = -8;
  if ( byte_2AB79D0 )
    FLog::FastLogFormatted(byte_2AB79D0, "splitEdge: unhandled orientation case: %d %d", v19, v20);
  return v17;
}


// Address: 0x1f67500 | Name: _ZN3RBX15vertexMapInsertEPNS_3CSGEPNS_9faceref_tEmPmS2_PNS_11vertexref_tE
RBX::faceref_t __fastcall RBX::vertexMapInsert(
        RBX::CSG *csg,
        RBX::faceref_t *map,
        size_t mapsize,
        size_t *seqp,
        RBX::faceref_t plist,
        RBX::vertexref_t *rseq)
{
  int v6; // r12d
  RBX::faceref_t i; // eax
  RBX::planeref_t v8; // ebp
  size_t v9; // r11
  int v10; // r12d
  __int64 v11; // r14
  RBX::faceref_t v12; // r15d
  RBX::faceref_t v13; // ebp
  RBX::faceref_t v14; // eax
  RBX::faceref_t *next; // rbx
  size_t v16; // rdx

  if ( plist == -1 )
  {
    v6 = 0;
    if ( !mapsize )
      return -1;
  }
  else
  {
    v6 = 0;
    for ( i = plist; i != -1; i = csg->faces.next[i] )
    {
      v8 = csg->faces.plane[i];
      v6 = 5 * __ROL4__(v6 ^ (461845907 * ((380141568 * v8) | ((unsigned int)(-862048943 * v8) >> 17))), 13) - 430675100;
    }
    if ( !mapsize )
      return -1;
  }
  v9 = 0;
  while ( 1 )
  {
    v10 = (mapsize - 1) & v6;
    v11 = (unsigned int)(2 * v10);
    v12 = map[v11];
    if ( v12 == -1 )
      break;
    if ( plist != -1 )
    {
      v13 = map[v11];
      v14 = plist;
      while ( csg->faces.plane[v13] == csg->faces.plane[v14] )
      {
        next = csg->faces.next;
        v13 = next[v13];
        v14 = next[v14];
        if ( v13 == -1 || v14 == -1 )
        {
          if ( v13 != v14 )
            break;
          *rseq = map[(unsigned int)v11 | 1];
          return v12;
        }
      }
    }
    v6 = v10 + v9++ + 1;
    if ( v9 >= mapsize )
      return -1;
  }
  v16 = *seqp;
  map[(unsigned int)v11 | 1] = *seqp;
  *seqp = v16 + 1;
  map[(unsigned int)v11] = plist;
  *rseq = v16;
  return plist;
}


// Address: 0x1f67630 | Name: _ZN3RBX15planesForVertexEPNS_3CSGEPNS_9faceref_tENS_9noderef_tENS_10planeref_tES5_S5_
int __fastcall RBX::planesForVertex(
        RBX::CSG *csg,
        RBX::faceref_t *resfaces,
        RBX::noderef_t tree,
        RBX::planeref_t a,
        RBX::planeref_t b,
        RBX::planeref_t c)
{
  RBX::Profiler::Token v8; // r14
  uint64_t v9; // r15
  int v10; // ebx

  if ( !(_BYTE)byte_2AB7CF0 && __cxa_guard_acquire(&byte_2AB7CF0) )
  {
    qword_2AB7CE8 = RBX::Profiler::getToken("CSG", "planesForVertex", -1);
    __cxa_guard_release(&byte_2AB7CF0);
  }
  v8 = qword_2AB7CE8;
  v9 = RBX::Profiler::enterRegion(qword_2AB7CE8);
  v10 = RBX::planesForVertex1(csg, resfaces, tree, a, b, c);
  RBX::Profiler::leaveRegion(v8, v9);
  return v10;
}


// Address: 0x1f67720 | Name: _ZN3RBXL16planesForVertex1EPNS_3CSGEPNS_9faceref_tENS_9noderef_tENS_10planeref_tES5_S5_
int __fastcall RBX::planesForVertex1(
        RBX::CSG *csg,
        RBX::faceref_t *resfaces,
        RBX::noderef_t tree,
        RBX::planeref_t a,
        RBX::planeref_t b,
        RBX::planeref_t c)
{
  RBX::planeref_t v6; // r15d
  RBX::planeref_t v7; // r12d
  RBX::planeref_t v8; // r13d
  __int64 v9; // r14
  RBX::orientation_t v10; // eax
  RBX::noderef_t *back; // rax
  int v12; // ebp
  RBX::faceref_t appended; // eax
  RBX::faceref_t v14; // eax
  RBX::faceref_t second; // [rsp+10h] [rbp-38h] BYREF
  RBX::faceref_t first[13]; // [rsp+14h] [rbp-34h] BYREF

  while ( 1 )
  {
    if ( tree < 0 )
    {
      *resfaces = -1;
      return 0;
    }
    v6 = c;
    v7 = b;
    v8 = a;
    v9 = tree;
    v10 = RBX::orientation(
            &csg->planes.coeffs[4 * a],
            &csg->planes.coeffs[4 * b],
            &csg->planes.coeffs[4 * c],
            &csg->planes.coeffs[4 * csg->nodes.plane[tree]]);
    if ( v10 == RBX::orientation_t::CSG_AFTER )
    {
      back = csg->nodes.back;
      goto LABEL_8;
    }
    if ( v10 == RBX::orientation_t::CSG_ONPLANE )
      break;
    if ( v10 != RBX::orientation_t::CSG_BEFORE )
    {
      v12 = -3;
      if ( byte_2AB79D0 )
        FLog::FastLogFormatted(byte_2AB79D0, "planesForVertex: orientation returns unknown value %d", v10);
      return v12;
    }
    back = csg->nodes.front;
LABEL_8:
    tree = back[v9];
    a = v8;
    b = v7;
    c = v6;
  }
  v12 = RBX::planesForVertex1(csg, first, csg->nodes.front[v9], v8, v7, v6);
  if ( !v12 )
  {
    v12 = RBX::planesForVertex1(csg, &second, csg->nodes.back[v9], v8, v7, v6);
    if ( !v12 )
    {
      appended = RBX::appendFaces(csg, first[0], second);
      v14 = RBX::faceAlloc(
              csg,
              appended,
              csg->nodes.plane[v9],
              (RBX::loopref_t)-1,
              RBX::attrref_t::CSG_BADLEAF,
              RBX::attrref_t::CSG_BADLEAF);
      if ( v14 == -1 )
      {
        return -22;
      }
      else
      {
        *resfaces = v14;
        return 0;
      }
    }
  }
  return v12;
}


// Address: 0x1f678c0 | Name: _ZN3RBX16vertexAttributesEPNS_3CSGENS_10planeref_tENS_9attrref_tES3_PKfS5_S5_PfS6_S6_PhPib
__int64 __fastcall RBX::vertexAttributes(
        RBX::CSG *csg,
        RBX::planeref_t plref,
        int frontattr,
        int backattr,
        RBX::csgfloat_t *position,
        const RBX::csgfloat_t *uvToWorldIn,
        const RBX::csgfloat_t *worldToUVIn,
        RBX::csgfloat_t *normal,
        RBX::csgfloat_t *tangent,
        RBX::csgfloat_t *uv,
        RBX::color_t *facecolor,
        int *boxfacep,
        bool usePerPrimitiveBoxmap)
{
  RBX::csgfloat_t *coeffs; // r13
  RBX::flags_t *flags; // rax
  __int64 v16; // r14
  unsigned __int16 v17; // si
  int v18; // r12d
  unsigned __int64 v19; // r15
  unsigned int v20; // eax
  unsigned int v21; // ecx
  float v22; // xmm0_4
  float v23; // xmm1_4
  __m128 v24; // xmm3
  __m128 v25; // xmm4
  __m128 v26; // xmm2
  bool v27; // zf
  int v28; // r12d
  RBX::csgfloat_t *v29; // r14
  char v30; // bp
  float v31; // xmm2_4
  float v32; // xmm0_4
  float v33; // xmm1_4
  float v34; // xmm5_4
  unsigned int v35; // ebx
  float v36; // xmm5_4
  __m128 v37; // xmm6
  float v38; // xmm7_4
  __m128 v39; // xmm0
  __m128 v40; // xmm2
  __m128 v41; // xmm6
  RBX::csgfloat_t v42; // xmm0_4
  __m128 v43; // xmm1
  __m128 v44; // xmm3
  float v45; // xmm6_4
  float v46; // xmm0_4
  float v47; // xmm1_4
  float v48; // xmm1_4
  float v49; // xmm0_4
  float v50; // xmm2_4
  __m128i si128; // xmm0
  __m128i v52; // xmm1
  _BOOL8 v53; // rax
  __int64 v54; // rcx
  int v55; // ebp
  int v56; // ebx
  __m128i v57; // xmm1
  __m128i v58; // xmm0
  RBX::csgfloat_t v59; // eax
  __m128i v60; // xmm0
  float v61; // xmm1_4
  float *v62; // rax
  float v63; // xmm2_4
  float v64; // xmm3_4
  RBX::CSG *v65; // rdx
  float v67; // xmm1_4
  float v68; // [rsp+0h] [rbp-238h] BYREF
  float v69; // [rsp+4h] [rbp-234h]
  float v70; // [rsp+8h] [rbp-230h]
  int v71; // [rsp+Ch] [rbp-22Ch]
  RBX::csgfloat_t v72[4]; // [rsp+10h] [rbp-228h] BYREF
  RBX::csgfloat_t v73; // [rsp+20h] [rbp-218h] BYREF
  unsigned __int64 v74; // [rsp+24h] [rbp-214h]
  int v75; // [rsp+2Ch] [rbp-20Ch]
  RBX::csgfloat_t v76[2]; // [rsp+30h] [rbp-208h] BYREF
  float v77; // [rsp+38h] [rbp-200h]
  int v78; // [rsp+4Ch] [rbp-1ECh]
  RBX::csgfloat_t v79; // [rsp+50h] [rbp-1E8h] BYREF
  float v80[5]; // [rsp+54h] [rbp-1E4h]
  RBX::CSG *v81; // [rsp+68h] [rbp-1D0h]
  int v82; // [rsp+70h] [rbp-1C8h]
  int v83; // [rsp+74h] [rbp-1C4h]
  RBX::csgfloat_t *pt; // [rsp+78h] [rbp-1C0h]
  RBX::csgfloat_t a; // [rsp+80h] [rbp-1B8h] BYREF
  float v86; // [rsp+84h] [rbp-1B4h]
  float v87; // [rsp+88h] [rbp-1B0h]
  int v88; // [rsp+8Ch] [rbp-1ACh]
  __int64 v89; // [rsp+C8h] [rbp-170h]
  __m128 v90; // [rsp+D0h] [rbp-168h]
  __m128 v91; // [rsp+E0h] [rbp-158h]
  __m128 v92; // [rsp+F0h] [rbp-148h]
  RBX::csgfloat_t b; // [rsp+100h] [rbp-138h] BYREF
  float v94; // [rsp+104h] [rbp-134h]
  float v95; // [rsp+108h] [rbp-130h]
  float v96; // [rsp+10Ch] [rbp-12Ch]
  RBX::csgfloat_t m[16]; // [rsp+140h] [rbp-F8h] BYREF
  RBX::csgfloat_t res[16]; // [rsp+180h] [rbp-B8h] BYREF
  RBX::csgfloat_t v99[30]; // [rsp+1C0h] [rbp-78h] BYREF

  pt = position;
  coeffs = csg->planes.coeffs;
  flags = csg->attrs.flags;
  v16 = 4 * plref;
  v89 = frontattr;
  v17 = flags[frontattr] & 0x3FF0;
  v82 = backattr;
  v18 = backattr;
  LOWORD(flags) = flags[backattr] & 0x3FF0;
  v83 = frontattr;
  if ( v17 > (unsigned __int16)flags )
    v18 = frontattr;
  v19 = 16LL * v18;
  RBX::copy4x4(res, &csg->attrs.tolocal[v19]);
  v81 = csg;
  v78 = csg->attrs.flags[v18];
  if ( stru_2AB7A78.value && usePerPrimitiveBoxmap )
  {
    RBX::copy4x4(&a, &v81->attrs.tolocal[v19]);
    RBX::copy4x4(&b, &v81->attrs.toboxmap[v19]);
    RBX::multiply4x4(m, &a, &b);
    RBX::inverse4x4(v99, m);
  }
  else
  {
    RBX::copy4x4(v99, uvToWorldIn);
    RBX::copy4x4(m, worldToUVIn);
  }
  v73 = coeffs[v16];
  v20 = LODWORD(v73);
  *(RBX::csgfloat_t *)&v74 = coeffs[v16 + 1];
  v21 = v74;
  v22 = coeffs[v16 + 2];
  v75 = 0;
  normal[3] = 0.0;
  v24 = (__m128)_mm_cvtsi32_si128(v20);
  v25 = (__m128)_mm_cvtsi32_si128(v21);
  v23 = fsqrt(
          (float)(v22 * v22)
        + (float)((float)(v25.m128_f32[0] * v25.m128_f32[0]) + (float)(v24.m128_f32[0] * v24.m128_f32[0])));
  v26 = (__m128)0x3F800000u;
  v24.m128_f32[0] = v24.m128_f32[0] * (float)(1.0 / v23);
  v73 = v24.m128_f32[0];
  v25.m128_f32[0] = v25.m128_f32[0] * (float)(1.0 / v23);
  LODWORD(v74) = v25.m128_i32[0];
  v26.m128_f32[0] = (float)(1.0 / v23) * v22;
  *((float *)&v74 + 1) = v26.m128_f32[0];
  v27 = v18 == v83;
  v28 = v83;
  if ( v27 )
  {
    v92 = _mm_xor_ps(v24, *(__m128 *)&stru_3E4970.x);
    v73 = v92.m128_f32[0];
    v91 = _mm_xor_ps(v25, *(__m128 *)&stru_3E4970.x);
    LODWORD(v74) = v91.m128_i32[0];
    v90 = _mm_xor_ps(v26, *(__m128 *)&stru_3E4970.x);
    HIDWORD(v74) = v90.m128_i32[0];
  }
  else
  {
    v90 = v26;
    v91 = v25;
    v92 = v24;
  }
  v29 = pt;
  v30 = v78;
  RBX::transform4x4(&b, res, pt);
  v31 = b / v96;
  b = b / v96;
  v32 = v94 / v96;
  v94 = v94 / v96;
  v33 = v95 / v96;
  v95 = v95 / v96;
  v96 = 1.0;
  switch ( ((unsigned __int8)(v78 & 0xE) >> 1) ^ 4 )
  {
    case 0:
      v34 = 0.75 / fsqrt((float)(v33 * v33) + (float)((float)(v31 * v31) + 0.0));
      a = v31 - (float)(v31 * v34);
      v86 = v32 - (float)(0.0 * v34);
      v33 = v33 - (float)(v34 * v33);
      goto LABEL_18;
    case 1:
    case 2:
    case 3:
    case 4:
      v35 = -15;
      if ( byte_2AB79D0 )
        FLog::FastLogFormatted(byte_2AB79D0, "vertexAttributes: unknown face curvature type %d", v78 & 0xE);
      return v35;
    case 5:
      v36 = v92.m128_f32[0];
      *normal = v92.m128_f32[0];
      v37.m128_i32[0] = v91.m128_i32[0];
      normal[1] = v91.m128_f32[0];
      v38 = v90.m128_f32[0];
      goto LABEL_19;
    case 6:
      a = 0.0;
      v86 = v32;
      v87 = v33;
      v88 = 0;
      RBX::transform4x4t(&v79, res, &a);
      v39 = (__m128)*(unsigned __int64 *)v80;
      v40 = _mm_mul_ps(v39, v39);
      v41 = (__m128)0x3F800000u;
      v41.m128_f32[0] = 1.0
                      / fsqrt(_mm_shuffle_ps(v40, v40, 229).m128_f32[0] + (float)((float)(v79 * v79) + v40.m128_f32[0]));
      v36 = v79 * v41.m128_f32[0];
      *normal = v79 * v41.m128_f32[0];
      v37 = _mm_mul_ps(_mm_shuffle_ps(v41, v41, 224), v39);
      normal[1] = v37.m128_f32[0];
      LODWORD(v38) = _mm_shuffle_ps(v37, v37, 229).m128_u32[0];
      normal[2] = v38;
      v42 = v73;
      v43 = (__m128)v74;
      v44 = _mm_mul_ps(v37, (__m128)v74);
      if ( fabs(_mm_shuffle_ps(v44, v44, 229).m128_f32[0] + (float)((float)(v73 * v36) + v44.m128_f32[0])) < 0.9 )
      {
        *normal = v73;
        normal[1] = v43.m128_f32[0];
        LODWORD(v38) = _mm_shuffle_ps(v43, v43, 229).m128_u32[0];
        normal[2] = v38;
        v37.m128_i32[0] = v43.m128_i32[0];
        v36 = v42;
      }
      goto LABEL_20;
    case 7:
      a = v31;
      v86 = v32;
LABEL_18:
      v87 = v33;
      v88 = 0;
      RBX::transform4x4t(&v79, res, &a);
      v45 = v80[0];
      v46 = v80[1];
      v47 = fsqrt((float)(v46 * v46) + (float)((float)(v45 * v45) + (float)(v79 * v79)));
      v36 = v79 * (float)(1.0 / v47);
      *normal = v36;
      v37.m128_f32[0] = v45 * (float)(1.0 / v47);
      normal[1] = v37.m128_f32[0];
      v38 = (float)(1.0 / v47) * v46;
LABEL_19:
      normal[2] = v38;
LABEL_20:
      v48 = v73;
      v49 = *(float *)&v74;
      v50 = *((float *)&v74 + 1);
      if ( (float)((float)(v38 * *((float *)&v74 + 1))
                 + (float)((float)(v37.m128_f32[0] * *(float *)&v74) + (float)(v36 * v73))) < 0.0 )
      {
        v36 = -v36;
        *normal = v36;
        v37.m128_f32[0] = -v37.m128_f32[0];
        normal[1] = v37.m128_f32[0];
        v38 = -v38;
        normal[2] = v38;
      }
      if ( (v30 & 1) == 0 )
      {
        *normal = -v36;
        normal[1] = -v37.m128_f32[0];
        normal[2] = -v38;
        v73 = -v48;
        *(float *)&v74 = -v49;
        *((float *)&v74 + 1) = -v50;
      }
      RBX::transform4x4(v76, m, v29);
      RBX::transform4x4t(v72, v99, &v73);
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
      v52 = _mm_and_si128(_mm_load_si128((const __m128i *)v72), si128);
      v53 = *(float *)v52.m128i_i32 <= *(float *)_mm_shuffle_epi32(v52, 229).m128i_i32;
      v54 = 2;
      if ( *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(v72[v53])), si128).m128i_i32 > *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(v72[2])), si128).m128i_i32 )
        v54 = v53;
      v55 = v54 + 3;
      if ( v72[v54] >= 0.0 )
        v55 = v54;
      if ( boxfacep )
        *boxfacep = v55;
      v56 = v82;
      if ( uv && (unsigned __int8)v55 <= 5u )
      {
        switch ( v55 )
        {
          case 0:
            JUMPOUT(0x1F67F42);
          case 1:
            v57 = _mm_load_si128((const __m128i *)&stru_3E4970);
            *(_DWORD *)uv = _mm_cvtsi128_si32(_mm_xor_si128(_mm_cvtsi32_si128(LODWORD(v76[0])), v57));
            v58 = _mm_cvtsi32_si128(LODWORD(v77));
            goto LABEL_41;
          case 2:
            v59 = v76[0];
            goto LABEL_37;
          case 3:
            v59 = v77;
LABEL_37:
            *uv = v59;
            JUMPOUT(0x1F67F76);
          case 4:
            *uv = v76[0];
            v60 = _mm_xor_si128(_mm_cvtsi32_si128(LODWORD(v77)), *(__m128i *)&stru_3E4970.x);
            break;
          case 5:
            v57 = _mm_load_si128((const __m128i *)&stru_3E4970);
            *(_DWORD *)uv = _mm_cvtsi128_si32(_mm_xor_si128(_mm_cvtsi32_si128(LODWORD(v76[0])), v57));
            v58 = _mm_cvtsi32_si128(LODWORD(v76[1]));
LABEL_41:
            v60 = _mm_xor_si128(v58, v57);
            break;
        }
        *((_DWORD *)uv + 1) = _mm_cvtsi128_si32(v60);
      }
      if ( tangent )
      {
        RBX::transform4x4t(v72, v99, normal);
        if ( (unsigned __int8)v55 <= 5u )
        {
          switch ( v55 )
          {
            case 0:
            case 2:
            case 3:
              JUMPOUT(0x1F68006);
            case 1:
            case 4:
              v68 = (float)-v72[1] - (float)(v72[2] * 0.0);
              v69 = (float)(v72[2] * 0.0) + v72[0];
              v70 = (float)(v72[0] * 0.0) - (float)(v72[1] * 0.0);
              v71 = 0;
              RBX::transform4x4t(tangent, m, &v68);
              v61 = tangent[1];
              v62 = tangent + 2;
              v63 = tangent[2];
              v64 = 1.0 / fsqrt((float)(v63 * v63) + (float)((float)(v61 * v61) + (float)(*tangent * *tangent)));
              *tangent = *tangent * v64;
              tangent[1] = v61 * v64;
              break;
            case 5:
              v68 = (float)(v72[1] * 0.0) + v72[2];
              v69 = (float)(v72[2] * 0.0) - (float)(0.0 * v72[0]);
              v70 = (float)-v72[0] - (float)(v72[1] * 0.0);
              v71 = 0;
              RBX::transform4x4t(tangent, m, &v68);
              v67 = tangent[1];
              v63 = tangent[2];
              v64 = 1.0 / fsqrt((float)(v63 * v63) + (float)((float)(v67 * v67) + (float)(*tangent * *tangent)));
              *tangent = *tangent * v64;
              tangent[1] = v67 * v64;
              v62 = tangent + 2;
              break;
          }
          *v62 = v64 * v63;
        }
      }
      if ( v28 < 0 )
      {
        v65 = v81;
      }
      else
      {
        v65 = v81;
        if ( (v81->attrs.flags[v89] & 1) != 0 )
          v56 = v28;
      }
      *(_DWORD *)facecolor = *(_DWORD *)&v65->attrs.color[4 * v56];
      return 0;
  }
}


// Address: 0x1f68220 | Name: _ZN3RBX23prepareForTriangulationEPNS_3CSGEPmS2_NS_9faceref_tE
void __fastcall RBX::prepareForTriangulation(RBX::CSG *csg, size_t *nvertp, size_t *ntrip, RBX::faceref_t list)
{
  size_t v4; // rsi
  size_t v5; // rdx
  RBX::loopref_t *next; // rax
  RBX::loopref_t *v7; // rbx
  RBX::loopref_t *v8; // rcx
  __int64 v9; // r13
  __int64 v10; // rdx
  RBX::loopref_t v11; // r14d
  __int64 v12; // rsi
  __int64 v13; // rbp
  __int64 v16; // [rsp+18h] [rbp-50h]
  size_t v17; // [rsp+20h] [rbp-48h]
  size_t v18; // [rsp+28h] [rbp-40h]
  RBX::loopref_t v19; // [rsp+30h] [rbp-38h]

  if ( list == -1 )
  {
    v5 = 0;
    v4 = 0;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v17 = v4;
      v18 = v5;
      next = csg->loops.next;
      v7 = &csg->faces.loop[list];
      v16 = list;
      v8 = &next[*(int *)v7];
      v9 = 0;
      v10 = 0;
      v19 = *v7;
      v11 = *v7;
      do
      {
        v12 = v11;
        v11 = *v8;
        if ( csg->loops.plane[v12] == csg->loops.plane[*(int *)v8] )
        {
          next[v12] = v12;
          v13 = v10;
          RBX::loopFree(csg, (RBX::loopref_t)v12);
          v10 = v13 + 1;
          next = csg->loops.next;
        }
        else
        {
          *v7 = v12;
          v7 = &next[v12];
          ++v9;
        }
        v8 = &next[v11];
      }
      while ( v11 != v19 );
      *v7 = csg->faces.loop[v16];
      if ( v10 && byte_2AB79D0 )
        FLog::FastLogFormatted(byte_2AB79D0, "triangulateFaces: %zd duplicates", v10);
      v4 = v9 + v17;
      v5 = v9 + v18 - 2;
      list = csg->faces.next[v16];
    }
    while ( list != -1 );
  }
  if ( nvertp )
    *nvertp = v4;
  if ( ntrip )
    *ntrip = v5;
}


// Address: 0x1f68370 | Name: _ZN3RBX16triangulateFacesEPNS_3CSGENS_9noderef_tENS_9faceref_tEPPfPmPPiPPNS_10planeref_tEPPNS_9attrref_tES6_
__int64 __fastcall RBX::triangulateFaces(
        RBX::CSG *csg,
        RBX::noderef_t tree,
        RBX::faceref_t list,
        RBX::csgfloat_t **posp,
        size_t *nposp,
        int **trip,
        RBX::planeref_t **planep,
        RBX::attrref_t **attrp,
        size_t *ntrip)
{
  RBX::noderef_t v11; // ebx
  RBX::CSG *v12; // rbp
  uint64_t v13; // r14
  unsigned int v14; // ebp
  RBX::faceref_t v15; // eax
  unsigned __int64 v16; // r12
  __int64 v17; // rbx
  RBX::CSG *v18; // r13
  RBX::loopref_t *next; // r8
  RBX::loopref_t *v20; // r12
  __int64 v21; // r10
  RBX::loopref_t *v22; // rcx
  __int64 v23; // rbp
  __int64 v24; // r15
  RBX::loopref_t v25; // r14d
  __int64 v26; // rsi
  __int64 v27; // rbx
  __int64 v28; // r14
  __int64 v29; // r14
  RBX::noderef_t v30; // r13d
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // r12
  size_t v33; // rbp
  unsigned __int64 v34; // rbx
  bool v35; // zf
  unsigned __int64 v36; // r12
  _DWORD *v37; // r14
  RBX::loopref_t v38; // esi
  int v39; // ebp
  RBX::loopref_t v40; // r8d
  int v41; // esi
  RBX::faceref_t v42; // esi
  RBX::faceref_t v43; // r13d
  __int64 v44; // rbp
  RBX::planeref_t *plane; // rdx
  RBX::planeref_t v46; // ecx
  RBX::planeref_t v47; // r8d
  RBX::faceref_t *v48; // rcx
  RBX::planeref_t *v49; // rax
  int v50; // edx
  RBX::faceref_t i; // esi
  unsigned __int64 v52; // r10
  int v53; // edx
  __int64 v54; // r8
  RBX::faceref_t v55; // r9d
  RBX::faceref_t v56; // ebp
  RBX::faceref_t v57; // esi
  RBX::csgfloat_t *v58; // rbp
  __m128 v59; // xmm0
  __m128 v60; // xmm1
  size_t v61; // rdx
  size_t v62; // rdx
  __int64 v63; // rax
  _DWORD *v64; // rcx
  _DWORD *v65; // rax
  __int64 v66; // r13
  __int64 v67; // rbp
  FLog::Channel v68; // cl
  RBX::CSG *v69; // rdi
  RBX::csgfloat_t *coeffs; // rax
  RBX::csgfloat_t *v71; // rax
  RBX::csgfloat_t *v72; // rax
  RBX::Profiler::Token token; // [rsp+8h] [rbp-100h]
  uint64_t v75; // [rsp+10h] [rbp-F8h]
  RBX::faceref_t v76; // [rsp+18h] [rbp-F0h]
  RBX::CSG *v77; // [rsp+20h] [rbp-E8h]
  RBX::loopref_t v79; // [rsp+30h] [rbp-D8h]
  unsigned __int64 v80; // [rsp+30h] [rbp-D8h]
  RBX::faceref_t resfaces; // [rsp+3Ch] [rbp-CCh] BYREF
  void *ptr; // [rsp+40h] [rbp-C8h]
  void *s; // [rsp+48h] [rbp-C0h]
  size_t v84; // [rsp+50h] [rbp-B8h]
  size_t v85; // [rsp+58h] [rbp-B0h]
  void *v86; // [rsp+60h] [rbp-A8h]
  void *v87; // [rsp+68h] [rbp-A0h]
  void *v88; // [rsp+70h] [rbp-98h]
  __int64 v89; // [rsp+78h] [rbp-90h]
  unsigned __int64 v90; // [rsp+80h] [rbp-88h]
  __int64 v91; // [rsp+88h] [rbp-80h]
  RBX::attrref_t v92; // [rsp+94h] [rbp-74h]
  RBX::attrref_t v93; // [rsp+98h] [rbp-70h]
  RBX::loopref_t v94; // [rsp+9Ch] [rbp-6Ch]
  __int64 v95; // [rsp+A0h] [rbp-68h]
  __int64 v96; // [rsp+A8h] [rbp-60h]
  RBX::csgfloat_t res[4]; // [rsp+B0h] [rbp-58h] BYREF
  int **v98; // [rsp+C0h] [rbp-48h]
  RBX::csgfloat_t **v99; // [rsp+C8h] [rbp-40h]
  size_t *v100; // [rsp+D0h] [rbp-38h]

  v100 = nposp;
  v99 = posp;
  v11 = tree;
  v12 = csg;
  v77 = csg;
  if ( !(_BYTE)byte_2AB7D00 && __cxa_guard_acquire(&byte_2AB7D00) )
  {
    qword_2AB7CF8 = RBX::Profiler::getToken("CSG", "triangulateFaces", -1);
    __cxa_guard_release(&byte_2AB7D00);
    v11 = tree;
    v12 = csg;
  }
  token = qword_2AB7CF8;
  v13 = RBX::Profiler::enterRegion(qword_2AB7CF8);
  v76 = list;
  v14 = RBX::splitEdges(v12, v11, list);
  if ( !v14 )
  {
    v98 = trip;
    v75 = v13;
    v15 = list;
    if ( list == -1 )
    {
      v17 = 0;
      v16 = 0;
    }
    else
    {
      v16 = 0;
      v17 = 0;
      v18 = csg;
      do
      {
        v89 = v17;
        v90 = v16;
        next = v18->loops.next;
        v20 = &v18->faces.loop[v15];
        v91 = v15;
        v21 = *(int *)v20;
        v22 = &next[v21];
        v23 = 0;
        v24 = 0;
        v25 = *v20;
        do
        {
          v26 = v25;
          v25 = *v22;
          v27 = *(int *)v22;
          if ( v18->loops.plane[v26] == v18->loops.plane[v27] )
          {
            v79 = *v22;
            v28 = v21;
            next[v26] = v26;
            RBX::loopFree(v18, (RBX::loopref_t)v26);
            ++v24;
            next = v18->loops.next;
            v21 = v28;
            v25 = v79;
          }
          else
          {
            *v20 = v26;
            v20 = &next[v26];
            ++v23;
          }
          v22 = &next[v27];
        }
        while ( (_DWORD)v27 != (_DWORD)v21 );
        v29 = v91;
        *v20 = v18->faces.loop[v91];
        if ( v24 && byte_2AB79D0 )
        {
          FLog::FastLogFormatted(byte_2AB79D0, "triangulateFaces: %zd duplicates", v24);
          v18 = csg;
        }
        v16 = v23 + v90;
        v17 = v23 + v89 - 2;
        v15 = v18->faces.next[v29];
      }
      while ( v15 != -1 );
    }
    ptr = RBX::csgmalloc(16 * v16);
    v88 = RBX::csgmalloc(12 * v17);
    v87 = RBX::csgmalloc(4 * v17);
    v30 = tree;
    v86 = RBX::csgmalloc(8 * v17);
    v31 = v16
        | (v16 >> 1)
        | ((v16 | (v16 >> 1)) >> 2)
        | ((v16 | (v16 >> 1) | ((v16 | (v16 >> 1)) >> 2)) >> 4)
        | ((v16 | (v16 >> 1) | ((v16 | (v16 >> 1)) >> 2) | ((v16 | (v16 >> 1) | ((v16 | (v16 >> 1)) >> 2)) >> 4)) >> 8);
    v32 = v31 | (v31 >> 16);
    v33 = 8 * v32 + 8;
    v13 = v75;
    s = RBX::csgmalloc(v33);
    v34 = (unsigned __int64)v88;
    if ( ptr && v88 && v87 && v86 && s )
    {
      v35 = v32 == -1;
      v36 = v32 + 1;
      v37 = s;
      if ( !v35 )
        memset(s, 255, v33);
      if ( v76 != -1 )
      {
        v85 = 0;
        v84 = 0;
LABEL_25:
        v38 = csg->faces.loop[v76];
        v93 = csg->faces.front[v76];
        v92 = csg->faces.back[v76];
        v39 = -1;
        v94 = v38;
        v40 = v38;
        v41 = -1;
        while ( 1 )
        {
          LODWORD(v89) = v41;
          LODWORD(v91) = v39;
          v44 = v40;
          plane = csg->loops.plane;
          v46 = csg->faces.plane[v76];
          LODWORD(v90) = csg->loops.next[v40];
          v95 = (int)v90;
          v47 = plane[(int)v90];
          v96 = v44;
          v14 = RBX::planesForVertex(csg, &resfaces, v30, v46, v47, plane[v44]);
          if ( v14 )
            goto LABEL_59;
          v80 = v34;
          v43 = resfaces;
          if ( resfaces == -1 )
          {
            v13 = v75;
            v66 = v96;
            v67 = v95;
            if ( byte_2AB79D0 )
              FLog::FastLogFormatted(byte_2AB79D0, "triangulateFaces: vertex does not exist in the tree!");
            RBX::solve(
              res,
              &v77->planes.coeffs[4 * v77->loops.plane[v67]],
              &v77->planes.coeffs[4 * v77->loops.plane[v66]],
              &v77->planes.coeffs[4 * v77->faces.plane[v76]]);
            if ( byte_2AB79D8 )
            {
              FLog::FastLogFormatted(
                byte_2AB79D8,
                "triangulateFaces: vertex %e %e %e %e!",
                res[0],
                res[1],
                res[2],
                res[3]);
              v68 = byte_2AB79D8;
            }
            else
            {
              v68 = 0;
            }
            v69 = v77;
            if ( v68 )
            {
              coeffs = v77->planes.coeffs;
              FLog::FastLogFormatted(
                v68,
                "triangulateFaces: plane0 %e %e %e %e!",
                coeffs[4 * v77->loops.plane[v67]],
                coeffs[4 * v77->loops.plane[v67] + 1],
                coeffs[4 * v77->loops.plane[v67] + 2],
                coeffs[4 * v77->loops.plane[v67] + 3]);
              v69 = v77;
              if ( byte_2AB79D8 )
              {
                v71 = v77->planes.coeffs;
                FLog::FastLogFormatted(
                  byte_2AB79D8,
                  "triangulateFaces: plane1 %e %e %e %e!",
                  v71[4 * v77->loops.plane[v66]],
                  v71[4 * v77->loops.plane[v66] + 1],
                  v71[4 * v77->loops.plane[v66] + 2],
                  v71[4 * v77->loops.plane[v66] + 3]);
                v69 = v77;
                if ( byte_2AB79D8 )
                {
                  v72 = v77->planes.coeffs;
                  FLog::FastLogFormatted(
                    byte_2AB79D8,
                    "triangulateFaces: plane2 %e %e %e %e!",
                    v72[4 * v77->faces.plane[v76]],
                    v72[4 * v77->faces.plane[v76] + 1],
                    v72[4 * v77->faces.plane[v76] + 2],
                    v72[4 * v77->faces.plane[v76] + 3]);
                  v69 = v77;
                }
              }
            }
            RBX::treeDump(v69, tree, 0);
            v14 = -9;
            goto LABEL_72;
          }
          v48 = v77->faces.next;
          v49 = v77->faces.plane;
          v50 = 0;
          for ( i = resfaces; i != -1; i = v48[i] )
            v50 = 5
                * __ROL4__(v50 ^ (461845907 * ((380141568 * v49[i]) | ((unsigned int)(-862048943 * v49[i]) >> 17))), 13)
                - 430675100;
          if ( !v36 )
            goto LABEL_40;
          v52 = 0;
LABEL_34:
          v53 = (v36 - 1) & v50;
          v54 = (unsigned int)(2 * v53);
          v55 = v37[v54];
          v56 = v55;
          v57 = resfaces;
          if ( v55 != -1 )
            break;
          v61 = v84;
          v80 = (unsigned int)v84;
          v37[(unsigned int)v54 | 1] = v84;
          v84 = v61 + 1;
          v37[(unsigned int)v54] = v43;
          v42 = resfaces;
          if ( v43 == resfaces )
          {
LABEL_41:
            v58 = (RBX::csgfloat_t *)((char *)ptr + 16 * (int)v80);
            RBX::solve(
              v58,
              &v77->planes.coeffs[4 * v77->loops.plane[v95]],
              &v77->planes.coeffs[4 * v77->loops.plane[v96]],
              &v77->planes.coeffs[4 * v49[v76]]);
            v59 = (__m128)*((unsigned int *)ptr + (int)((4 * v80) | 3));
            if ( v59.m128_f32[0] < 0.0 )
            {
              v60 = _mm_shuffle_ps(
                      (__m128)*(unsigned __int64 *)v58,
                      _mm_shuffle_ps(
                        (__m128)*((unsigned int *)ptr + (int)((4 * v80) | 2)),
                        (__m128)*(unsigned __int64 *)v58,
                        48),
                      132);
              *(__m128 *)v58 = _mm_xor_ps(
                                 _mm_shuffle_ps(v60, _mm_shuffle_ps(v59, v60, 32), 36),
                                 *(__m128 *)&stru_3E4970.x);
            }
            goto LABEL_45;
          }
LABEL_44:
          RBX::faceFree(v77, v42);
LABEL_45:
          resfaces = v43;
          v39 = v91;
          csg = v77;
          v40 = (int)v90;
          v41 = v89;
          if ( (_DWORD)v91 == -1 )
          {
            v34 = v80;
            v39 = v80;
            v30 = tree;
            v37 = s;
            if ( (_DWORD)v90 == v94 )
              goto LABEL_54;
          }
          else
          {
            v34 = v80;
            v30 = tree;
            v37 = s;
            if ( (_DWORD)v80 != (_DWORD)v91
              && (_DWORD)v89 != -1
              && (_DWORD)v91 != (_DWORD)v89
              && (_DWORD)v89 != (_DWORD)v80 )
            {
              v62 = v85;
              v63 = 3 * v85;
              v64 = v88;
              *((_DWORD *)v88 + v63) = v91;
              v64[v63 + 1] = v41;
              v64[v63 + 2] = v80;
              *((_DWORD *)v87 + v62) = v77->faces.plane[v76];
              v65 = v86;
              *((_DWORD *)v86 + 2 * v62) = v93;
              v65[2 * v62 + 1] = v92;
              v85 = v62 + 1;
            }
            v41 = v80;
            if ( v40 == v94 )
            {
LABEL_54:
              v76 = v77->faces.next[v76];
              if ( v76 != -1 )
                goto LABEL_25;
              goto LABEL_58;
            }
          }
        }
        while ( v49[v56] == v49[v57] )
        {
          v56 = v48[v56];
          v57 = v48[v57];
          if ( v56 == -1 || v57 == -1 )
          {
            if ( v56 == v57 )
            {
              v80 = (unsigned int)v37[(unsigned int)v54 | 1];
              v42 = resfaces;
              v43 = v37[v54];
              if ( v55 == resfaces )
                goto LABEL_41;
              goto LABEL_44;
            }
            break;
          }
        }
        v50 = v52++ + v53 + 1;
        if ( v52 < v36 )
          goto LABEL_34;
LABEL_40:
        v42 = resfaces;
        v43 = -1;
        goto LABEL_44;
      }
      v84 = 0;
      v85 = 0;
LABEL_58:
      RBX::csgfree(v37);
      *v99 = (RBX::csgfloat_t *)ptr;
      *v100 = v84;
      *v98 = (int *)v88;
      *planep = (RBX::planeref_t *)v87;
      *attrp = (RBX::attrref_t *)v86;
      *ntrip = v85;
      v14 = 0;
LABEL_59:
      v13 = v75;
    }
    else
    {
      RBX::csgfree(ptr);
      RBX::csgfree(v88);
      RBX::csgfree(v87);
      RBX::csgfree(v86);
      v14 = -22;
      RBX::csgfree(s);
    }
  }
LABEL_72:
  RBX::Profiler::leaveRegion(token, v13);
  return v14;
}


// Address: 0x1f68d80 | Name: _ZN3RBX23triangulateFaces_sloppyEPNS_3CSGENS_9noderef_tENS_9faceref_tEPPfPmPPiPPNS_10planeref_tEPPNS_9attrref_tES6_
__int64 __fastcall RBX::triangulateFaces_sloppy(
        RBX::CSG *csg,
        RBX::noderef_t tree,
        RBX::faceref_t list,
        RBX::csgfloat_t **posp,
        size_t *nposp,
        int **trip,
        RBX::planeref_t **planep,
        RBX::attrref_t **attrp,
        size_t *ntrip)
{
  RBX::Profiler::Token v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rbx
  RBX::loopref_t *next; // rax
  RBX::loopref_t *v14; // r9
  __int64 v15; // rbp
  RBX::loopref_t *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r12
  RBX::loopref_t v19; // r13d
  __int64 v20; // rsi
  RBX::loopref_t *v21; // r14
  __int64 v22; // rbx
  __int64 v23; // rbp
  size_t v24; // rcx
  RBX::CSG *v25; // rdx
  size_t v26; // r15
  RBX::csgfloat_t *v27; // rbx
  int v28; // r14d
  __int64 v29; // r12
  int v30; // r13d
  __int64 v31; // rcx
  __m128 v32; // xmm0
  __m128 v33; // xmm1
  __int64 v34; // rax
  unsigned int v35; // ebx
  RBX::faceref_t v37; // [rsp+4h] [rbp-A4h]
  RBX::attrref_t v38; // [rsp+4h] [rbp-A4h]
  __int64 v39; // [rsp+8h] [rbp-A0h]
  size_t v40; // [rsp+8h] [rbp-A0h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-98h]
  RBX::csgfloat_t *ptr; // [rsp+20h] [rbp-88h]
  RBX::planeref_t *v43; // [rsp+28h] [rbp-80h]
  int *v44; // [rsp+30h] [rbp-78h]
  RBX::attrref_t *v45; // [rsp+38h] [rbp-70h]
  RBX::CSG *v46; // [rsp+40h] [rbp-68h]
  __int64 v47; // [rsp+48h] [rbp-60h]
  RBX::attrref_t v48; // [rsp+48h] [rbp-60h]
  __int64 v49; // [rsp+50h] [rbp-58h]
  RBX::loopref_t v50; // [rsp+50h] [rbp-58h]
  uint64_t enterTimestamp; // [rsp+58h] [rbp-50h]

  v46 = csg;
  if ( !(_BYTE)byte_2AB7D10 && __cxa_guard_acquire(&byte_2AB7D10) )
  {
    qword_2AB7D08 = RBX::Profiler::getToken("CSG", "triangulateFaces_sloppy", -1);
    __cxa_guard_release(&byte_2AB7D10);
  }
  v10 = qword_2AB7D08;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB7D08);
  token = v10;
  if ( list == -1 )
  {
    v12 = 0;
    v24 = 0;
  }
  else
  {
    v11 = 0;
    v37 = list;
    v12 = 0;
    do
    {
      v47 = v11;
      v39 = v12;
      next = csg->loops.next;
      v14 = &csg->faces.loop[list];
      v49 = list;
      v15 = *(int *)v14;
      v16 = &next[v15];
      v17 = 0;
      v18 = 0;
      v19 = *v14;
      do
      {
        v20 = v19;
        v19 = *v16;
        if ( csg->loops.plane[v20] == csg->loops.plane[*(int *)v16] )
        {
          v21 = v14;
          v22 = v17;
          next[v20] = v20;
          RBX::loopFree(csg, (RBX::loopref_t)v20);
          ++v18;
          next = csg->loops.next;
          v17 = v22;
          v14 = v21;
        }
        else
        {
          *v14 = v20;
          v14 = &next[v20];
          ++v17;
        }
        v16 = &next[v19];
      }
      while ( v19 != (_DWORD)v15 );
      *v14 = csg->faces.loop[v49];
      if ( v18 && byte_2AB79D0 )
      {
        v23 = v17;
        FLog::FastLogFormatted(byte_2AB79D0, "triangulateFaces: %zd duplicates", v18);
        v17 = v23;
        csg = v46;
      }
      v11 = v17 + v47;
      v12 = v17 + v39 - 2;
      list = csg->faces.next[v49];
    }
    while ( list != -1 );
    v24 = 16 * v11;
    v10 = token;
    list = v37;
  }
  ptr = (RBX::csgfloat_t *)RBX::csgmalloc(v24);
  v44 = (int *)RBX::csgmalloc(12 * v12);
  v45 = (RBX::attrref_t *)RBX::csgmalloc(8 * v12);
  v43 = (RBX::planeref_t *)RBX::csgmalloc(4 * v12);
  v25 = v46;
  if ( v45 && ptr && v44 && v43 )
  {
    if ( list == -1 )
    {
      v40 = 0;
      v26 = 0;
    }
    else
    {
      v26 = 0;
      v40 = 0;
      do
      {
        v48 = v25->faces.front[list];
        v38 = v25->faces.back[list];
        v27 = &ptr[4 * v26];
        v28 = -1;
        v50 = v25->faces.loop[list];
        LODWORD(v29) = v50;
        v30 = -1;
        do
        {
          v31 = (int)v29;
          v29 = v25->loops.next[(int)v29];
          RBX::solve(
            v27,
            &v25->planes.coeffs[4 * v25->loops.plane[v29]],
            &v25->planes.coeffs[4 * v25->loops.plane[v31]],
            &v25->planes.coeffs[4 * v25->faces.plane[list]]);
          v32 = (__m128)*((unsigned int *)v27 + 3);
          if ( v32.m128_f32[0] < 0.0 )
          {
            v33 = _mm_shuffle_ps(
                    (__m128)*(unsigned __int64 *)v27,
                    _mm_shuffle_ps((__m128)*((unsigned int *)v27 + 2), (__m128)*(unsigned __int64 *)v27, 48),
                    132);
            *(__m128 *)v27 = _mm_xor_ps(
                               _mm_shuffle_ps(v33, _mm_shuffle_ps(v32, v33, 32), 36),
                               *(__m128 *)&stru_3E4970.x);
          }
          v25 = v46;
          if ( v28 == -1 )
          {
            v28 = v26;
          }
          else
          {
            if ( (_DWORD)v26 != v28 && (_DWORD)v26 != v30 && v30 != -1 && v28 != v30 )
            {
              v34 = 3 * v40;
              v44[v34] = v28;
              v44[v34 + 1] = v30;
              v44[v34 + 2] = v26;
              v43[v40] = v46->faces.plane[list];
              v45[2 * v40] = v48;
              v45[2 * v40++ + 1] = v38;
            }
            v30 = v26;
          }
          ++v26;
          v27 += 4;
        }
        while ( (_DWORD)v29 != v50 );
        list = v46->faces.next[list];
      }
      while ( list != -1 );
    }
    *posp = ptr;
    *nposp = v26;
    *trip = v44;
    *planep = v43;
    *attrp = v45;
    *ntrip = v40;
    v10 = token;
    v35 = 0;
  }
  else
  {
    RBX::csgfree(ptr);
    RBX::csgfree(v44);
    RBX::csgfree(v43);
    v35 = -22;
    RBX::csgfree(v45);
  }
  RBX::Profiler::leaveRegion(v10, enterTimestamp);
  return v35;
}


// Address: 0x1f69270 | Name: _ZN3RBXL12collectFacesEPNS_3CSGEPNS_9faceref_tENS_9noderef_tES2_b
int __fastcall RBX::collectFaces(
        RBX::CSG *csg,
        RBX::faceref_t *rfaces,
        RBX::noderef_t node,
        RBX::faceref_t list,
        bool insideonly)
{
  __int64 v5; // rax
  RBX::faceref_t appended; // ebp
  __int64 v8; // r15
  int result; // eax
  bool v10; // r8
  RBX::faceref_t v11; // edx
  __int32 v12; // edx
  RBX::faceref_t *next; // rax
  RBX::attrref_t *front; // rcx
  RBX::faceref_t v15; // esi
  RBX::faceref_t v16[10]; // [rsp+0h] [rbp-28h] BYREF

  *(_QWORD *)v16 = v5;
  appended = list;
  if ( node < 0 )
  {
    v12 = ~node;
    if ( (csg->attrs.flags[v12] & 1) != 0 )
    {
      if ( list != -1 )
      {
        next = csg->faces.next;
        front = csg->faces.front;
        v15 = appended;
        do
        {
          front[v15] = v12;
          v15 = next[v15];
        }
        while ( v15 != -1 );
        goto LABEL_11;
      }
    }
    else
    {
      RBX::faceFree(csg, list);
    }
    appended = -1;
LABEL_11:
    *rfaces = appended;
    return 0;
  }
  v16[1] = -1;
  v16[0] = -1;
  v8 = node;
  result = RBX::splitFaces(csg, list, csg->nodes.plane[node], &v16[1], v16);
  if ( !result )
  {
    RBX::faceFree(csg, appended);
    if ( v16[1] == -1 || (result = RBX::collectFaces(csg, &v16[1], csg->nodes.front[v8], v16[1], v10)) == 0 )
    {
      if ( v16[0] == -1 )
      {
        v11 = -1;
      }
      else
      {
        result = RBX::collectFaces(csg, v16, csg->nodes.back[v8], v16[0], v10);
        if ( result )
          return result;
        v11 = v16[0];
      }
      appended = RBX::appendFaces(csg, v16[1], v11);
      goto LABEL_11;
    }
  }
  return result;
}


// Address: 0x1f69380 | Name: _ZN3RBXL10pruneFacesEPNS_3CSGEPNS_9faceref_tENS_9noderef_tES2_b
int __fastcall RBX::pruneFaces(
        RBX::CSG *csg,
        RBX::faceref_t *rfaces,
        RBX::noderef_t node,
        RBX::faceref_t list,
        bool doreverse)
{
  RBX::faceref_t v5; // ebp
  int result; // eax
  bool v9; // r8
  RBX::faceref_t v10; // edx
  RBX::attrref_t v11; // r15d
  RBX::faceref_t *v12; // r13
  RBX::faceref_t v13; // esi
  __int64 v14; // rcx
  RBX::flags_t *flags; // rdx
  RBX::flags_t v16; // ax
  RBX::faceref_t appended; // eax
  RBX::faceref_t lback; // [rsp+Ch] [rbp-3Ch] BYREF
  RBX::faceref_t lfront; // [rsp+10h] [rbp-38h] BYREF
  RBX::faceref_t v20; // [rsp+14h] [rbp-34h] BYREF

  v5 = list;
  v20 = list;
  if ( node < 0 )
  {
    if ( list == -1 )
    {
      appended = -1;
LABEL_21:
      *rfaces = appended;
      return 0;
    }
    v11 = ~node;
    v12 = &v20;
    while ( 1 )
    {
      v13 = v5;
      v14 = csg->faces.front[v5];
      if ( v14 < 0 )
        goto LABEL_16;
      flags = csg->attrs.flags;
      v16 = flags[v11];
      if ( (flags[v14] & 1) != 0 )
      {
        if ( (v16 & 1) != 0 )
          goto LABEL_13;
LABEL_16:
        csg->faces.back[v5] = v11;
        v12 = &csg->faces.next[v5];
        v5 = *v12;
        if ( *v12 == -1 )
        {
LABEL_17:
          appended = v20;
          goto LABEL_21;
        }
      }
      else
      {
        if ( (v16 & 1) != 0 )
          goto LABEL_16;
LABEL_13:
        v5 = csg->faces.next[v5];
        RBX::faceClear(csg, v13);
        RBX::faceFree(csg, *v12);
        *v12 = v5;
        if ( v5 == -1 )
          goto LABEL_17;
      }
    }
  }
  lfront = -1;
  lback = -1;
  result = RBX::splitFaces(csg, list, csg->nodes.plane[node], &lfront, &lback);
  if ( !result )
  {
    RBX::faceFree(csg, v5);
    if ( lfront == -1 || (result = RBX::pruneFaces(csg, &lfront, csg->nodes.front[node], lfront, v9)) == 0 )
    {
      if ( lback == -1 )
      {
        v10 = -1;
      }
      else
      {
        result = RBX::pruneFaces(csg, &lback, csg->nodes.back[node], lback, v9);
        if ( result )
          return result;
        v10 = lback;
      }
      appended = RBX::appendFaces(csg, lfront, v10);
      v20 = appended;
      goto LABEL_21;
    }
  }
  return result;
}


// Address: 0x1f69510 | Name: _ZN3RBXL10splitFacesEPNS_3CSGENS_9faceref_tENS_10planeref_tEPS2_S4_
int __fastcall RBX::splitFaces(
        RBX::CSG *csg,
        RBX::faceref_t list,
        RBX::planeref_t plref,
        RBX::faceref_t *lfront,
        RBX::faceref_t *lback)
{
  __int64 v5; // rax
  int result; // eax
  RBX::faceref_t v10; // eax
  RBX::faceref_t v11; // eax
  RBX::loopref_t v12[14]; // [rsp+0h] [rbp-38h] BYREF

  *(_QWORD *)v12 = v5;
  result = 0;
  if ( list != -1 )
  {
    while ( 1 )
    {
      result = RBX::loopSplit(csg, plref, csg->faces.plane[list], csg->faces.loop[list], &v12[1], v12);
      if ( result )
        break;
      if ( v12[1] != -1 )
      {
        v10 = RBX::faceAlloc(
                csg,
                *lfront,
                csg->faces.plane[list],
                v12[1],
                csg->faces.front[list],
                csg->faces.back[list]);
        if ( v10 == -1 )
          return -22;
        *lfront = v10;
      }
      if ( v12[0] != -1 )
      {
        v11 = RBX::faceAlloc(csg, *lback, csg->faces.plane[list], v12[0], csg->faces.front[list], csg->faces.back[list]);
        if ( v11 == -1 )
          return -22;
        *lback = v11;
      }
      list = csg->faces.next[list];
      if ( list == -1 )
        return 0;
    }
  }
  return result;
}


// Address: 0x1f69620 | Name: _GLOBAL__sub_I_CSGSurface.cpp
void __cdecl GLOBAL__sub_I_CSGSurface_cpp()
{
  qword_2AB7CB0 = (__int64)boost::system::generic_category();
  qword_2AB7CB8 = (__int64)boost::system::generic_category();
  qword_2AB7CC0 = (__int64)boost::system::system_category();
}


