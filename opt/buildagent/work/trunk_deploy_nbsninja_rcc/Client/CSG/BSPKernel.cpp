// Address: 0x1f43550 | Name: _ZN3RBX8treeDumpEPNS_3CSGENS_9noderef_tEm
void __fastcall RBX::treeDump(RBX::CSG *csg, RBX::noderef_t tree, size_t ind)
{
  RBX::noderef_t v3; // r8d
  size_t v4; // rbx
  __int64 v5; // rbp
  RBX::csgfloat_t *coeffs; // rcx

  v3 = tree;
  v4 = 87;
  if ( ind < 0x57 )
    v4 = ind;
  if ( tree >= 0 )
  {
    do
    {
      v5 = v3;
      if ( byte_2AB79D8 )
      {
        coeffs = csg->planes.coeffs;
        FLog::FastLogFormatted(
          byte_2AB79D8,
          "%.*s%e %e %e %e",
          v4,
          "                                                                                        ",
          coeffs[4 * csg->nodes.plane[v3]],
          coeffs[4 * csg->nodes.plane[v3] + 1],
          coeffs[4 * csg->nodes.plane[v3] + 2],
          coeffs[4 * csg->nodes.plane[v3] + 3]);
      }
      RBX::treeDump(csg, csg->nodes.front[v5], ++v4);
      v3 = csg->nodes.back[v5];
      if ( v4 >= 0x57 )
        v4 = 87;
    }
    while ( v3 >= 0 );
  }
  if ( byte_2AB79D8 )
    FLog::FastLogFormatted(
      byte_2AB79D8,
      "%.*s%d",
      v4,
      "                                                                                        ",
      ~v3);
}


// Address: 0x1f43660 | Name: _ZN3RBX8csgresetEPNS_3CSGEfi
__int64 __fastcall RBX::csgreset(RBX::CSG *csg, RBX::csgfloat_t a2, RBX::csgfloat_t dim, int lod)
{
  unsigned int v4; // ebp
  RBX::flags_t v5; // r9
  RBX::color_t rgba[4]; // [rsp+1Ch] [rbp-6Ch] BYREF
  RBX::csgfloat_t res[2]; // [rsp+20h] [rbp-68h] BYREF
  int v9; // [rsp+28h] [rbp-60h]
  float v10; // [rsp+2Ch] [rbp-5Ch]

  *(_OWORD *)&csg->errstr[240] = 0;
  *(_OWORD *)&csg->errstr[224] = 0;
  *(_OWORD *)&csg->errstr[208] = 0;
  *(_OWORD *)&csg->errstr[192] = 0;
  *(_OWORD *)&csg->errstr[176] = 0;
  *(_OWORD *)&csg->errstr[160] = 0;
  *(_OWORD *)&csg->errstr[144] = 0;
  *(_OWORD *)&csg->errstr[128] = 0;
  *(_OWORD *)&csg->errstr[112] = 0;
  *(_OWORD *)&csg->errstr[96] = 0;
  *(_OWORD *)&csg->errstr[80] = 0;
  *(_OWORD *)&csg->errstr[64] = 0;
  *(_OWORD *)&csg->errstr[48] = 0;
  *(_OWORD *)&csg->errstr[32] = 0;
  *(_OWORD *)&csg->errstr[16] = 0;
  *(_OWORD *)csg->errstr = 0;
  csg->csgs.len = 0;
  csg->planes.len = 0;
  csg->nodes.len = 0;
  csg->faces.len = 0;
  csg->loops.len = 0;
  csg->edges.len = 0;
  csg->attrs.len = 0;
  csg->nodes.free = -1;
  csg->faces.free = -1;
  csg->loops.free = -1;
  csg->edges.free = -1;
  csg->seqno = 0;
  csg->lod = lod;
  csg->dim = a2;
  RBX::identity4x4(csg->toworld);
  RBX::identity4x4(csg->tolocal);
  *(_QWORD *)res = 1065353216;
  v9 = 0;
  v10 = -a2;
  v4 = -22;
  if ( RBX::planeAlloc(csg, res) == RBX::planeref_t::CSG_POSITIVE_X )
  {
    *(_QWORD *)res = 0x3F80000000000000LL;
    v9 = 0;
    v10 = -a2;
    if ( RBX::planeAlloc(csg, res) == RBX::planeref_t::CSG_POSITIVE_Y )
    {
      *(_QWORD *)res = 0;
      v9 = 1065353216;
      v10 = -a2;
      if ( RBX::planeAlloc(csg, res) == RBX::planeref_t::CSG_POSITIVE_Z )
      {
        *(_QWORD *)res = 3212836864LL;
        v9 = 0;
        v10 = -a2;
        if ( RBX::planeAlloc(csg, res) == RBX::planeref_t::CSG_NEGATIVE_X )
        {
          *(_QWORD *)res = 0xBF80000000000000LL;
          v9 = 0;
          v10 = -a2;
          if ( RBX::planeAlloc(csg, res) == RBX::planeref_t::CSG_NEGATIVE_Y )
          {
            *(_QWORD *)res = 0;
            v9 = -1082130432;
            v10 = -a2;
            if ( RBX::planeAlloc(csg, res) == RBX::planeref_t::CSG_NEGATIVE_Z )
            {
              *(_DWORD *)rgba = 0;
              RBX::identity4x4(res);
              v5 = (*(_DWORD *)&csg->seqno + 16) & 0x3FF0;
              csg->seqno = v5;
              v4 = -22;
              if ( RBX::attributeAlloc(csg, RBX::primitive_t::CSG_BLOCK_PART, rgba, 0, 2u, v5, res, res) != RBX::attrref_t::CSG_BADLEAF )
                return 0;
            }
          }
        }
      }
    }
  }
  return v4;
}


// Address: 0x1f43930 | Name: _ZN3RBX7csginitEPNS_3CSGEfi
__int64 __fastcall RBX::csginit(RBX::CSG *csg, RBX::csgfloat_t a2, RBX::csgfloat_t dim, int lod)
{
  memset(csg, 0, sizeof(RBX::CSG));
  return RBX::csgreset(csg, a2, dim, lod);
}


// Address: 0x1f43960 | Name: _ZN3RBX10loopAppendEPNS_3CSGENS_9loopref_tENS_10planeref_tE
RBX::loopref_t __fastcall RBX::loopAppend(RBX::CSG *csg, RBX::loopref_t refp, RBX::planeref_t bound)
{
  RBX::loopref_t result; // eax
  RBX::loopref_t *next; // rcx

  result = RBX::loopAlloc(csg, bound);
  if ( result != -1 )
  {
    next = csg->loops.next;
    next[result] = -1;
    next[refp] = result;
  }
  return result;
}


// Address: 0x1f439a0 | Name: _ZN3RBX9faceClearEPNS_3CSGENS_9faceref_tE
void __fastcall RBX::faceClear(RBX::CSG *csg, RBX::faceref_t ref)
{
  csg->faces.next[ref] = -1;
  csg->faces.plane[ref] = -1;
  csg->faces.loop[ref] = -1;
  csg->faces.front[ref] = RBX::attrref_t::CSG_BADLEAF;
  csg->faces.back[ref] = RBX::attrref_t::CSG_BADLEAF;
}


// Address: 0x1f439f0 | Name: _ZN3RBX11appendFacesEPNS_3CSGENS_9faceref_tES2_
RBX::faceref_t __fastcall RBX::appendFaces(RBX::CSG *csg, RBX::faceref_t first, RBX::faceref_t second)
{
  RBX::faceref_t *next; // rax
  RBX::faceref_t i; // ecx
  __int64 v5; // rdi

  if ( first == -1 )
    return second;
  if ( second != -1 )
  {
    next = csg->faces.next;
    for ( i = first; i != -1; i = next[i] )
      v5 = i;
    next[v5] = second;
  }
  return first;
}


// Address: 0x1f43a20 | Name: _ZN3RBX8loopDumpEPNS_3CSGENS_9loopref_tE
void __fastcall RBX::loopDump(RBX::CSG *csg, RBX::loopref_t ref)
{
  RBX::loopref_t v2; // edx
  __int64 v3; // rbp
  __int64 v4; // rax
  RBX::csgfloat_t *coeffs; // rcx

  if ( byte_2AB79D0 )
    FLog::FastLogFormatted(byte_2AB79D0, "startloop %d", ref);
  if ( ref != -1 )
  {
    v2 = ref;
    do
    {
      v3 = v2;
      v4 = csg->loops.plane[v2];
      if ( v4 == -1 )
      {
        if ( byte_2AB79D8 )
          FLog::FastLogFormatted(byte_2AB79D8, "loop%d: PLANE ENTIRELY UNSET!", v2);
      }
      else if ( byte_2AB79D8 )
      {
        coeffs = csg->planes.coeffs;
        FLog::FastLogFormatted(
          byte_2AB79D8,
          "loop%d: %f %f %f %f ori %d",
          v2,
          coeffs[4 * v4],
          coeffs[4 * v4 + 1],
          coeffs[4 * v4 + 2],
          coeffs[4 * v4 + 3],
          csg->loops.data[v2]);
      }
      v2 = csg->loops.next[v3];
    }
    while ( v2 != ref );
  }
  if ( byte_2AB79D8 )
    FLog::FastLogFormatted(byte_2AB79D8, "endloop %d", ref);
}


// Address: 0x1f43b40 | Name: _ZN3RBX7csgDumpEPNS_3CSGENS_8csgref_tEm
void __fastcall RBX::csgDump(RBX::CSG *csg, RBX::csgref_t ref, size_t ind)
{
  size_t v3; // rbx
  RBX::csgref_t v4; // r13d
  __int64 v5; // rax
  __int64 v6; // rbp

  v3 = 90;
  if ( ind < 0x5A )
    v3 = ind;
  if ( ref == -1 )
  {
LABEL_11:
    if ( byte_2AB79D8 )
      FLog::FastLogFormatted(
        byte_2AB79D8,
        "%.*s: csgDump: ref became -1! badness!",
        v3,
        "                                                                                          ");
  }
  else
  {
    v4 = ref;
    while ( 1 )
    {
      v5 = (unsigned int)csg->csgs.opcode[v4];
      v6 = csg->csgs.body[v4];
      if ( v5 == 5 )
        break;
      v4 = csg->csgs.tool[v4];
      if ( byte_2AB79D8 )
        FLog::FastLogFormatted(
          byte_2AB79D8,
          "%.*s csg %s: %d %d",
          v3,
          "                                                                                          ",
          off_29A45E0[v5],
          v6,
          v4);
      RBX::csgDump(csg, (RBX::csgref_t)v6, ++v3);
      if ( v3 >= 0x5A )
        v3 = 90;
      if ( v4 == -1 )
        goto LABEL_11;
    }
    if ( byte_2AB79D8 )
      FLog::FastLogFormatted(
        byte_2AB79D8,
        "%.*s csg %s %s",
        v3,
        "                                                                                          ",
        "primitive",
        off_29A4610[csg->attrs.primitive[v6]]);
  }
}


// Address: 0x1f43c90 | Name: _ZN3RBX18primitiveCurvatureEPNS_3CSGENS_11primitive_tE
RBX::flags_t __fastcall RBX::primitiveCurvature(RBX::CSG *csg, RBX::primitive_t primitive)
{
  __int32 v2; // esi

  v2 = primitive - 1;
  if ( (unsigned int)v2 > 6 )
    return 2;
  else
    return word_587D8A[v2];
}


// Address: 0x1f43cb0 | Name: _ZN3RBX9loopSplitEPNS_3CSGENS_10planeref_tES2_NS_9loopref_tEPS3_S4_
int __fastcall RBX::loopSplit(
        RBX::CSG *csg,
        RBX::planeref_t cut,
        RBX::planeref_t sup,
        RBX::loopref_t subj,
        RBX::loopref_t *front,
        RBX::loopref_t *back)
{
  RBX::csgfloat_t *coeffs; // rbx
  RBX::planeref_t *plane; // rax
  __int64 v8; // r12
  RBX::loopref_t v9; // r15d
  __int64 v10; // r14
  const RBX::csgfloat_t *v11; // r13
  RBX::orientation_t v12; // eax
  int v13; // edx
  const RBX::csgfloat_t *v14; // r12
  RBX::loopref_t v16; // eax
  RBX::loopref_t v17; // ebp
  RBX::loopref_t v18; // eax
  RBX::loopref_t *next; // rdx
  int8_t *data; // rsi
  __int64 v21; // r14
  int8_t v22; // cl
  int8_t v23; // r15
  __int64 v24; // r12
  __int64 v25; // r13
  char v26; // bp
  RBX::loopref_t v27; // eax
  char v28; // r14
  unsigned __int64 v29; // rax
  RBX::loopref_t *v30; // rbp
  RBX::loopref_t v31; // eax
  RBX::loopref_t v32; // eax
  RBX::loopref_t v33; // eax
  RBX::loopref_t v34; // ebp
  RBX::loopref_t v35; // eax
  RBX::csgfloat_t *a; // [rsp+0h] [rbp-78h]
  RBX::loopref_t aa; // [rsp+0h] [rbp-78h]
  RBX::csgfloat_t *d; // [rsp+8h] [rbp-70h]
  RBX::loopref_t da; // [rsp+8h] [rbp-70h]
  __int64 v41; // [rsp+18h] [rbp-60h]
  int v42; // [rsp+18h] [rbp-60h]
  RBX::loopref_t v45; // [rsp+34h] [rbp-44h]
  RBX::loopref_t ref; // [rsp+38h] [rbp-40h]
  int8_t v47; // [rsp+3Ch] [rbp-3Ch]

  if ( subj == -1 )
    return -4;
  coeffs = csg->planes.coeffs;
  plane = csg->loops.plane;
  v8 = subj;
  v9 = csg->loops.next[subj];
  v10 = v9;
  v11 = &coeffs[4 * plane[v9]];
  a = &coeffs[4 * sup];
  d = &coeffs[4 * cut];
  v12 = RBX::orientation(a, &coeffs[4 * plane[subj]], v11, d);
  v13 = -3;
  if ( (unsigned int)(v12 + 1) <= 2 )
  {
    v41 = v8;
    while ( 1 )
    {
      csg->loops.data[v10] = v12 + 1;
      if ( v9 == subj )
        break;
      v9 = csg->loops.next[v9];
      v10 = v9;
      v14 = &csg->planes.coeffs[4 * csg->loops.plane[v9]];
      v12 = RBX::orientation(a, v11, v14, d);
      v11 = v14;
      if ( (unsigned int)(v12 + 1) > 2 )
        return -3;
    }
    v16 = RBX::loopAlloc(csg, (RBX::planeref_t)-1);
    v13 = -22;
    if ( v16 == -1 )
      return v13;
    v17 = v16;
    v18 = RBX::loopAlloc(csg, (RBX::planeref_t)-1);
    if ( v18 == -1 )
      return -22;
    next = csg->loops.next;
    data = csg->loops.data;
    v21 = next[v41];
    v22 = data[v41];
    v23 = data[v21];
    ref = v17;
    da = v17;
    v45 = v18;
    aa = v18;
    while ( 1 )
    {
      v24 = (int)v21;
      v25 = next[(int)v21];
      v47 = data[v25];
      v26 = v22 + 4 * v23 + 16 * v47;
      v42 = v21;
      if ( front && ((0x760uLL >> v26) & 1) != 0 )
      {
        v27 = RBX::loopAlloc(csg, cut);
        if ( v27 == -1 )
          return -22;
        next = csg->loops.next;
        next[v27] = -1;
        next[da] = v27;
        da = v27;
      }
      v28 = v26;
      v29 = 0x700070777uLL >> v26;
      if ( front )
      {
        v30 = back;
        if ( (v29 & 1) != 0 )
        {
          v31 = RBX::loopAlloc(csg, csg->loops.plane[v24]);
          if ( v31 == -1 )
            return -22;
          next = csg->loops.next;
          next[v31] = -1;
          next[da] = v31;
          da = v31;
        }
      }
      else
      {
        v30 = back;
      }
      if ( v30 && ((0x3700000000uLL >> v28) & 1) != 0 )
      {
        v32 = RBX::loopAlloc(csg, cut);
        if ( v32 == -1 )
          return -22;
        next = csg->loops.next;
        next[v32] = -1;
        next[aa] = v32;
        aa = v32;
      }
      if ( v30 )
      {
        if ( ((0x77707000700uLL >> v28) & 1) != 0 )
        {
          v33 = RBX::loopAlloc(csg, csg->loops.plane[v24]);
          if ( v33 == -1 )
            return -22;
          next = csg->loops.next;
          next[v33] = -1;
          next[aa] = v33;
          aa = v33;
        }
        if ( v42 == subj )
        {
LABEL_33:
          next[da] = next[ref];
          next[aa] = next[v45];
          if ( front )
          {
            v34 = -1;
            if ( da != ref )
              v34 = da;
            *front = v34;
          }
          if ( back )
          {
            v35 = -1;
            if ( aa != v45 )
              v35 = aa;
            *back = v35;
          }
          next[ref] = ref;
          next[v45] = v45;
          RBX::loopFree(csg, ref);
          RBX::loopFree(csg, v45);
          return 0;
        }
      }
      else if ( v42 == subj )
      {
        goto LABEL_33;
      }
      data = csg->loops.data;
      LODWORD(v21) = v25;
      v22 = v23;
      v23 = v47;
    }
  }
  return v13;
}


// Address: 0x1f44080 | Name: _ZN3RBX11loopReverseEPNS_3CSGENS_9loopref_tE
void __fastcall RBX::loopReverse(RBX::CSG *csg, RBX::loopref_t loop)
{
  RBX::loopref_t *next; // r8
  RBX::loopref_t v3; // ecx
  RBX::loopref_t v4; // edx
  RBX::loopref_t v5; // edi
  __int64 v6; // rax

  next = csg->loops.next;
  v3 = next[loop];
  v4 = loop;
  do
  {
    v5 = v3;
    v6 = v3;
    v3 = next[v3];
    next[v6] = v4;
    v4 = v5;
  }
  while ( (_DWORD)v6 != loop );
}


// Address: 0x1f440b0 | Name: _ZN3RBX19csgResequenceLeavesEPNS_3CSGENS_8csgref_tEPtb
int __fastcall RBX::csgResequenceLeaves(RBX::CSG *csg, RBX::csgref_t csgNode, RBX::flags_t *genseq, bool isneg)
{
  RBX::operation_t v5; // ebp
  RBX::flags_t *flags; // rcx
  __int64 v7; // rax
  RBX::flags_t v8; // dx
  RBX::flags_t v9; // si
  int v10; // r12d
  int v11; // eax

  if ( csgNode == -1 )
  {
    v10 = -21;
    if ( byte_2AB79D0 )
      FLog::FastLogFormatted(byte_2AB79D0, "csgEvaluate: encountered a nil (-1) node in the tree", genseq, isneg);
  }
  else
  {
    v5 = csg->csgs.opcode[csgNode];
    if ( v5 == RBX::operation_t::CSG_PRIMITIVE )
    {
      flags = csg->attrs.flags;
      v7 = csg->csgs.body[csgNode];
      v8 = flags[v7];
      v9 = *genseq;
      *genseq += 16;
      flags[v7] = v8 & 0xF | v9 & 0x3FF0;
      return 0;
    }
    if ( isneg )
    {
      v11 = RBX::csgResequenceLeaves(csg, csg->csgs.tool[csgNode], genseq, v5 != RBX::operation_t::CSG_SUBTRACT);
      if ( !v11 )
      {
        v11 = RBX::csgResequenceLeaves(csg, csg->csgs.body[csgNode], genseq, 1);
        if ( !v11 )
          return 0;
      }
      return v11;
    }
    v10 = 0;
    v11 = RBX::csgResequenceLeaves(csg, csg->csgs.body[csgNode], genseq, 0);
    if ( v11 )
      return v11;
    v11 = RBX::csgResequenceLeaves(csg, csg->csgs.tool[csgNode], genseq, v5 == RBX::operation_t::CSG_SUBTRACT);
    if ( v11 )
      return v11;
  }
  return v10;
}


// Address: 0x1f441c0 | Name: _ZN3RBX11csgEvaluateEPNS_3CSGENS_8csgref_tEPNS_9noderef_tE
int __fastcall RBX::csgEvaluate(RBX::CSG *csg, RBX::csgref_t csgNode, RBX::noderef_t *bspTree)
{
  __int64 v3; // rax
  int v6; // ebp
  RBX::noderef_t tree2[10]; // [rsp+0h] [rbp-28h] BYREF

  *(_QWORD *)tree2 = v3;
  if ( csgNode == -1 )
  {
    v6 = -21;
    if ( byte_2AB79D0 )
      FLog::FastLogFormatted(byte_2AB79D0, "csgEvaluate: encountered a nil (-1) node in the tree", bspTree);
  }
  else
  {
    if ( csg->csgs.opcode[csgNode] == RBX::operation_t::CSG_PRIMITIVE )
      return RBX::createPrimitive2(csg, bspTree, (RBX::attrref_t)csg->csgs.body[csgNode]);
    v6 = RBX::csgEvaluate(csg, csg->csgs.body[csgNode], &tree2[1]);
    if ( !v6 )
    {
      v6 = RBX::csgEvaluate(csg, csg->csgs.tool[csgNode], tree2);
      if ( !v6 )
        return RBX::treeMerge(csg, bspTree, tree2[1], tree2[0], csg->csgs.opcode[csgNode]);
    }
  }
  return v6;
}


// Address: 0x1f44280 | Name: _ZN3RBX29csgPropertyPrimitiveAttributeEPNS_3CSGENS_8csgref_tEPNS_9attrref_tE
int __fastcall RBX::csgPropertyPrimitiveAttribute(RBX::CSG *csg, RBX::csgref_t csgNode, RBX::attrref_t *attrp)
{
  bool v3; // zf
  int v4; // ebx

  while ( csgNode != -1 )
  {
    v3 = csg->csgs.opcode[csgNode] == RBX::operation_t::CSG_PRIMITIVE;
    csgNode = csg->csgs.body[csgNode];
    if ( v3 )
    {
      *attrp = csgNode;
      return 0;
    }
  }
  v4 = -21;
  if ( byte_2AB79D0 )
    FLog::FastLogFormatted(byte_2AB79D0, "csgEvaluate: encountered a nil (-1) node in the tree", attrp);
  return v4;
}


// Address: 0x1f442e0 | Name: _ZN3RBX7BSPMeshC2ERKS0_
void __fastcall RBX::BSPMesh::BSPMesh(RBX::BSPMesh *this, const RBX::BSPMesh *mesh)
{
  RBX::CSGMesh::CSGMesh(this);
  *(_QWORD *)this = off_29A4668;
  *((_QWORD *)this + 54) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)this + 110) = 2139095039;
  *(_QWORD *)((char *)this + 444) = 0xFF7FFFFFFF7FFFFFLL;
  *((_DWORD *)this + 113) = -8388609;
  if ( this != mesh )
  {
    std::vector<RBX::CSGVertex>::assign<RBX::CSGVertex*>(
      (RBX::BSPMesh *)((char *)this + 24),
      *((RBX::CSGVertex **)mesh + 3),
      *((RBX::CSGVertex **)mesh + 4));
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::BSPMesh *)((char *)this + 48),
      *((unsigned int **)mesh + 6),
      *((unsigned int **)mesh + 7));
  }
  *((_DWORD *)this + 2) = *((_DWORD *)mesh + 2);
  *((_BYTE *)this + 16) = *((_BYTE *)mesh + 16);
  *((_QWORD *)this + 56) = *((_QWORD *)mesh + 56);
  *((_OWORD *)this + 27) = *((_OWORD *)mesh + 27);
  if ( this != mesh )
  {
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::BSPMesh *)((char *)this + 96),
      *((unsigned int **)mesh + 12),
      *((unsigned int **)mesh + 13));
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::BSPMesh *)((char *)this + 72),
      *((unsigned int **)mesh + 9),
      *((unsigned int **)mesh + 10));
    std::vector<float>::assign<float *>(
      (RBX::BSPMesh *)((char *)this + 120),
      *((float **)mesh + 15),
      *((float **)mesh + 16));
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::BSPMesh *)((char *)this + 288),
      *((unsigned int **)mesh + 36),
      *((unsigned int **)mesh + 37));
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::BSPMesh *)((char *)this + 144),
      *((unsigned int **)mesh + 18),
      *((unsigned int **)mesh + 19));
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::BSPMesh *)((char *)this + 312),
      *((unsigned int **)mesh + 39),
      *((unsigned int **)mesh + 40));
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::BSPMesh *)((char *)this + 168),
      *((unsigned int **)mesh + 21),
      *((unsigned int **)mesh + 22));
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::BSPMesh *)((char *)this + 336),
      *((unsigned int **)mesh + 42),
      *((unsigned int **)mesh + 43));
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::BSPMesh *)((char *)this + 192),
      *((unsigned int **)mesh + 24),
      *((unsigned int **)mesh + 25));
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::BSPMesh *)((char *)this + 360),
      *((unsigned int **)mesh + 45),
      *((unsigned int **)mesh + 46));
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::BSPMesh *)((char *)this + 216),
      *((unsigned int **)mesh + 27),
      *((unsigned int **)mesh + 28));
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::BSPMesh *)((char *)this + 384),
      *((unsigned int **)mesh + 48),
      *((unsigned int **)mesh + 49));
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::BSPMesh *)((char *)this + 240),
      *((unsigned int **)mesh + 30),
      *((unsigned int **)mesh + 31));
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::BSPMesh *)((char *)this + 408),
      *((unsigned int **)mesh + 51),
      *((unsigned int **)mesh + 52));
    std::vector<unsigned int>::assign<unsigned int *>(
      (RBX::BSPMesh *)((char *)this + 264),
      *((unsigned int **)mesh + 33),
      *((unsigned int **)mesh + 34));
  }
}


// Address: 0x1f44510 | Name: j__ZN3RBX7CSGMeshD2Ev
// attributes: thunk
void __fastcall RBX::CSGMesh::~CSGMesh(RBX::BSPMesh *this)
{
  _ZN3RBX7CSGMeshD2Ev(this);
}


// Address: 0x1f44520 | Name: _ZN3RBX7BSPMeshD0Ev
void __fastcall RBX::BSPMesh::~BSPMesh(RBX::BSPMesh *this)
{
  RBX::CSGMesh::~CSGMesh(this);
  operator delete(this);
}


// Address: 0x1f44540 | Name: _ZNK3RBX7BSPMesh5cloneEv
RBX::CSGMesh *__fastcall RBX::BSPMesh::clone(const RBX::BSPMesh *this)
{
  RBX::BSPMesh *v1; // rbx

  v1 = (RBX::BSPMesh *)operator new(0x1C8u);
  RBX::BSPMesh::BSPMesh(v1, this);
  return v1;
}


// Address: 0x1f44580 | Name: _ZN3RBX7BSPMesh10applyColorERKN3G3D7Vector3E
void __fastcall RBX::BSPMesh::applyColor(RBX::BSPMesh *this, const G3D::Vector3 *color)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // r12
  int v4; // r13d
  int v5; // r15d
  int v6; // eax
  uint64_t enterTimestamp; // [rsp+8h] [rbp-50h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-48h]
  G3D::Color3 v9; // [rsp+18h] [rbp-40h] BYREF

  if ( !(_BYTE)byte_2AB7A18 && __cxa_guard_acquire(&byte_2AB7A18) )
  {
    qword_2AB7A10 = RBX::Profiler::getToken("CSG", "transform", -1);
    __cxa_guard_release(&byte_2AB7A18);
  }
  token = qword_2AB7A10;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB7A10);
  if ( *((_QWORD *)this + 4) != *((_QWORD *)this + 3) )
  {
    v2 = 0;
    v3 = 24;
    do
    {
      G3D::Color3::Color3(&v9, color);
      v4 = (int)floorf(v9.r * 256.0);
      if ( v4 >= 256 )
        LOBYTE(v4) = -1;
      v5 = (int)floorf(v9.g * 256.0);
      if ( v5 >= 256 )
        LOWORD(v5) = 255;
      v6 = (int)floorf(v9.b * 256.0);
      if ( v6 >= 256 )
        v6 = 255;
      *(_DWORD *)(*((_QWORD *)this + 3) + v3) = (v6 << 16)
                                              | (unsigned __int16)((_WORD)v5 << 8)
                                              | (unsigned __int8)v4
                                              | 0xFF000000;
      ++v2;
      v3 += 84;
    }
    while ( v2 < 0xCF3CF3CF3CF3CF3DLL * ((__int64)(*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 2) );
  }
  RBX::BSPMesh::makeExtents(this);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1f44750 | Name: _ZN3RBX7BSPMesh11makeExtentsEv
void __fastcall RBX::BSPMesh::makeExtents(RBX::BSPMesh *this)
{
  unsigned __int64 *v1; // rax
  unsigned __int64 *v2; // rcx
  __m128 v3; // xmm0
  float v4; // xmm1_4
  float v5; // xmm2_4
  __m128 v6; // xmm3

  if ( !(_BYTE)byte_2A1EF38 && __cxa_guard_acquire(&byte_2A1EF38) )
  {
    *(_QWORD *)byte_2A1EF20 = 0x7F7FFFFF7F7FFFFFLL;
    *(_DWORD *)&byte_2A1EF20[8] = 2139095039;
    *(_QWORD *)&byte_2A1EF20[12] = 0xFF7FFFFFFF7FFFFFLL;
    *(_DWORD *)&byte_2A1EF20[20] = -8388609;
    __cxa_guard_release(&byte_2A1EF38);
  }
  *((_QWORD *)this + 56) = *(_QWORD *)&byte_2A1EF20[16];
  *((_OWORD *)this + 27) = *(_OWORD *)byte_2A1EF20;
  v1 = (unsigned __int64 *)*((_QWORD *)this + 3);
  v2 = (unsigned __int64 *)*((_QWORD *)this + 4);
  if ( v1 != v2 )
  {
    v3 = (__m128)*((unsigned __int64 *)this + 54);
    v4 = *((float *)this + 110);
    v5 = *((float *)this + 113);
    v6 = (__m128)*(unsigned __int64 *)((char *)this + 444);
    do
    {
      v3 = _mm_min_ps(v3, (__m128)*v1);
      v4 = fminf(v4, *((float *)v1 + 2));
      _mm_storel_ps((double *)this + 54, v3);
      *((float *)this + 110) = v4;
      v6 = _mm_max_ps(v6, (__m128)*v1);
      v5 = fmaxf(v5, *((float *)v1 + 2));
      _mm_storel_ps((double *)((char *)this + 444), v6);
      *((float *)this + 113) = v5;
      v1 = (unsigned __int64 *)((char *)v1 + 84);
    }
    while ( v1 != v2 );
  }
}


// Address: 0x1f44850 | Name: _ZN3RBX7BSPMesh13applyRotationERKN3G3D7Matrix3E
void __fastcall RBX::BSPMesh::applyRotation(RBX::BSPMesh *this, const G3D::Matrix3 *rotation)
{
  RBX::Profiler::Token v3; // r15
  uint64_t v4; // r12
  __int64 v5; // rsi
  __int64 v6; // rax
  unsigned __int64 v7; // rdx
  __m128 v8; // xmm2
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm4
  __int64 v12; // rsi
  __m128 v13; // xmm2
  __m128 v14; // xmm1
  __m128 v15; // xmm0
  __m128 v16; // xmm4
  __int64 v17; // rsi
  __m128 v18; // xmm2
  __m128 v19; // xmm1
  __m128 v20; // xmm0
  __m128 v21; // xmm4

  if ( !(_BYTE)byte_2AB7A28 && __cxa_guard_acquire(&byte_2AB7A28) )
  {
    qword_2AB7A20 = RBX::Profiler::getToken("CSG", "transform", -1);
    __cxa_guard_release(&byte_2AB7A28);
  }
  v3 = qword_2AB7A20;
  v4 = RBX::Profiler::enterRegion(qword_2AB7A20);
  v5 = *((_QWORD *)this + 3);
  if ( *((_QWORD *)this + 4) != v5 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      v8 = (__m128)*(unsigned int *)(v5 + v6);
      v9 = (__m128)*(unsigned int *)(v5 + v6 + 4);
      v10 = (__m128)*(unsigned int *)(v5 + v6 + 8);
      v11 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v10, v10, 224),
                _mm_unpacklo_ps((__m128)LODWORD(rotation->elt[0][2]), (__m128)LODWORD(rotation->elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v9, v9, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(rotation->elt[0][1]), (__m128)LODWORD(rotation->elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v8, v8, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(rotation->elt[0][0]), (__m128)LODWORD(rotation->elt[1][0])))));
      v10.m128_f32[0] = (float)(v10.m128_f32[0] * rotation->elt[2][2])
                      + (float)((float)(v9.m128_f32[0] * rotation->elt[2][1])
                              + (float)(v8.m128_f32[0] * rotation->elt[2][0]));
      _mm_storel_ps((double *)(v5 + v6), v11);
      *(_DWORD *)(v5 + v6 + 8) = v10.m128_i32[0];
      v12 = *((_QWORD *)this + 3);
      v13 = (__m128)*(unsigned int *)(v12 + v6 + 12);
      v14 = (__m128)*(unsigned int *)(v12 + v6 + 16);
      v15 = (__m128)*(unsigned int *)(v12 + v6 + 20);
      v16 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v15, v15, 224),
                _mm_unpacklo_ps((__m128)LODWORD(rotation->elt[0][2]), (__m128)LODWORD(rotation->elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v14, v14, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(rotation->elt[0][1]), (__m128)LODWORD(rotation->elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v13, v13, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(rotation->elt[0][0]), (__m128)LODWORD(rotation->elt[1][0])))));
      v15.m128_f32[0] = (float)(v15.m128_f32[0] * rotation->elt[2][2])
                      + (float)((float)(v14.m128_f32[0] * rotation->elt[2][1])
                              + (float)(v13.m128_f32[0] * rotation->elt[2][0]));
      _mm_storel_ps((double *)(v12 + v6 + 12), v16);
      *(_DWORD *)(v12 + v6 + 20) = v15.m128_i32[0];
      v17 = *((_QWORD *)this + 3);
      v18 = (__m128)*(unsigned int *)(v17 + v6 + 56);
      v19 = (__m128)*(unsigned int *)(v17 + v6 + 60);
      v20 = (__m128)*(unsigned int *)(v17 + v6 + 64);
      v21 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v20, v20, 224),
                _mm_unpacklo_ps((__m128)LODWORD(rotation->elt[0][2]), (__m128)LODWORD(rotation->elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v19, v19, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(rotation->elt[0][1]), (__m128)LODWORD(rotation->elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v18, v18, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(rotation->elt[0][0]), (__m128)LODWORD(rotation->elt[1][0])))));
      v20.m128_f32[0] = (float)(v20.m128_f32[0] * rotation->elt[2][2])
                      + (float)((float)(v19.m128_f32[0] * rotation->elt[2][1])
                              + (float)(v18.m128_f32[0] * rotation->elt[2][0]));
      _mm_storel_ps((double *)(v17 + v6 + 56), v21);
      *(_DWORD *)(v17 + v6 + 64) = v20.m128_i32[0];
      ++v7;
      v5 = *((_QWORD *)this + 3);
      v6 += 84;
    }
    while ( v7 < 0xCF3CF3CF3CF3CF3DLL * ((*((_QWORD *)this + 4) - v5) >> 2) );
  }
  RBX::BSPMesh::makeExtents(this);
  RBX::Profiler::leaveRegion(v3, v4);
}


// Address: 0x1f44ad0 | Name: _ZN3RBX7BSPMesh16applyTranslationERKN3G3D7Vector3E
void __fastcall RBX::BSPMesh::applyTranslation(RBX::BSPMesh *this, const G3D::Vector3 *translation)
{
  RBX::Profiler::Token v2; // r15
  uint64_t v3; // r12
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  float *v7; // rax
  unsigned __int64 v8; // rdx

  if ( !(_BYTE)byte_2AB7A38 && __cxa_guard_acquire(&byte_2AB7A38) )
  {
    qword_2AB7A30 = RBX::Profiler::getToken("CSG", "translate", -1);
    __cxa_guard_release(&byte_2AB7A38);
  }
  v2 = qword_2AB7A30;
  v3 = RBX::Profiler::enterRegion(qword_2AB7A30);
  v4 = *((_QWORD *)this + 3);
  v5 = *((_QWORD *)this + 4) - v4;
  if ( v5 )
  {
    v6 = 0xCF3CF3CF3CF3CF3DLL * (v5 >> 2);
    v7 = (float *)(v4 + 8);
    v8 = 0;
    do
    {
      *(v7 - 2) = translation->x + *(v7 - 2);
      *(v7 - 1) = translation->y + *(v7 - 1);
      *v7 = translation->z + *v7;
      ++v8;
      v7 += 21;
    }
    while ( v8 < v6 );
  }
  RBX::BSPMesh::makeExtents(this);
  RBX::Profiler::leaveRegion(v2, v3);
}


// Address: 0x1f44bf0 | Name: _ZN3RBX7BSPMesh10applyScaleERKN3G3D7Vector3E
void __fastcall RBX::BSPMesh::applyScale(RBX::BSPMesh *this, const G3D::Vector3 *scale)
{
  RBX::Profiler::Token v2; // r15
  uint64_t v3; // r12
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  float *v7; // rax
  unsigned __int64 v8; // rdx

  if ( !(_BYTE)byte_2AB7A48 && __cxa_guard_acquire(&byte_2AB7A48) )
  {
    qword_2AB7A40 = RBX::Profiler::getToken("CSG", "translate", -1);
    __cxa_guard_release(&byte_2AB7A48);
  }
  v2 = qword_2AB7A40;
  v3 = RBX::Profiler::enterRegion(qword_2AB7A40);
  v4 = *((_QWORD *)this + 3);
  v5 = *((_QWORD *)this + 4) - v4;
  if ( v5 )
  {
    v6 = 0xCF3CF3CF3CF3CF3DLL * (v5 >> 2);
    v7 = (float *)(v4 + 8);
    v8 = 0;
    do
    {
      *(v7 - 2) = scale->x * *(v7 - 2);
      *(v7 - 1) = scale->y * *(v7 - 1);
      *v7 = scale->z * *v7;
      ++v8;
      v7 += 21;
    }
    while ( v8 < v6 );
  }
  RBX::BSPMesh::makeExtents(this);
  RBX::Profiler::leaveRegion(v2, v3);
}


// Address: 0x1f44d10 | Name: _ZN3RBX7BSPMesh12lodsFromTreeEPNS_3CSGENS_9noderef_tEPKfbm
int __fastcall RBX::BSPMesh::lodsFromTree(
        RBX::BSPMesh *this,
        RBX::CSG *csg,
        RBX::noderef_t tree,
        const RBX::csgfloat_t *uvToWorldIn,
        bool usePerPrimitiveBoxmap,
        size_t triangleLimit)
{
  RBX::CSG *v8; // r15
  RBX::Profiler::Token v10; // r13
  uint64_t v11; // rbx
  int v12; // eax
  size_t v13; // rax
  __m128 v14; // xmm0
  float v15; // xmm1_4
  float v16; // xmm2_4
  __m128 v17; // xmm3
  RBX::csgfloat_t *v18; // rcx
  size_t v19; // rdx
  __m128 v20; // xmm5
  float v21; // xmm4_4
  __m128 v22; // xmm6
  __m128 v23; // xmm3
  __m128 v24; // xmm2
  __m128 v25; // xmm4
  float v26; // xmm0_4
  __m128 v27; // xmm10
  __m128 v28; // xmm11
  __m128 v29; // xmm12
  __m128 v30; // xmm4
  __m128 v31; // xmm4
  __m128 v32; // xmm9
  RBX::csgfloat_t *v33; // rax
  size_t v34; // rdx
  float v35; // xmm7_4
  __m128 v36; // xmm1
  __m128 v37; // xmm5
  __m128 v38; // xmm2
  float v39; // xmm3_4
  __m128 v40; // xmm1
  __m128 v41; // xmm2
  __m128 v42; // xmm3
  __m128 v43; // xmm2
  __m128 v44; // xmm2
  float v45; // xmm0_4
  float v46; // xmm1_4
  float v47; // xmm3_4
  int v48; // eax
  int v49; // ebp
  unsigned __int64 v50; // rbp
  size_t v51; // r15
  size_t v52; // r12
  unsigned __int64 v53; // rcx
  size_t v54; // rax
  int v55; // eax
  int v56; // ebp
  unsigned __int64 v57; // rdi
  unsigned __int64 v58; // rsi
  unsigned __int64 v59; // rcx
  char v60; // bl
  __int64 v61; // rcx
  size_t v62; // rcx
  RBX::vertexref_t *v63; // rsi
  int v64; // ebp
  int v65; // r15d
  float v66; // xmm0_4
  float *v67; // rax
  _BYTE *v68; // rdi
  char *v69; // rcx
  std::vector<RBX::CSGVertex>::size_type v70; // rsi
  size_t v71; // rax
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rax
  unsigned __int64 v76; // rdi
  unsigned __int64 v77; // rax
  _DWORD *v78; // rcx
  __int64 v79; // r15
  _DWORD *v80; // rsi
  unsigned __int64 v81; // r12
  __int64 v82; // rcx
  int v83; // ebp
  char v84; // al
  int v85; // ebp
  int v86; // r13d
  int v87; // ebx
  int v88; // eax
  int v89; // ecx
  char v90; // si
  int v91; // edx
  __int64 v92; // r8
  __int64 v93; // rax
  int v94; // edi
  _BYTE *v95; // rbp
  unsigned __int64 v96; // rax
  size_t v97; // r15
  int *v98; // rbp
  void *v99; // rcx
  char *v100; // rdi
  unsigned __int64 v101; // rax
  __int64 v102; // rdx
  _DWORD *v103; // rbx
  __int64 v104; // rax
  int v105; // ecx
  unsigned int v106; // ecx
  unsigned int v107; // ecx
  unsigned int v108; // r13d
  unsigned __int64 v109; // r15
  __int64 v110; // r13
  __int64 v111; // r12
  char *v112; // rbp
  int v113; // ecx
  int v114; // eax
  __int128 v115; // xmm0
  __int64 v116; // rcx
  size_t v117; // rsi
  __int128 v118; // xmm0
  __int64 v119; // rdx
  __int64 v120; // rax
  __int64 v121; // rdi
  unsigned __int64 v122; // rdi
  unsigned __int64 v123; // rdx
  unsigned int *v124; // rcx
  unsigned int v125; // edx
  unsigned int v126; // ecx
  unsigned __int64 v127; // rsi
  __int64 v128; // rdi
  unsigned __int64 v129; // rbx
  unsigned int *v130; // rcx
  unsigned __int64 v131; // rcx
  __int128 v132; // xmm1
  __int64 v133; // rax
  int v134; // ebp
  int v135; // ebp
  RBX::Profiler::Token v137; // [rsp+0h] [rbp-288h]
  RBX::Profiler::Token v138; // [rsp+0h] [rbp-288h]
  RBX::csgfloat_t *posp; // [rsp+8h] [rbp-280h] BYREF
  int v140; // [rsp+14h] [rbp-274h]
  RBX::CSG *v141; // [rsp+18h] [rbp-270h]
  __int64 v142; // [rsp+20h] [rbp-268h]
  RBX::color_t facecolor[4]; // [rsp+2Ch] [rbp-25Ch] BYREF
  void *v144[2]; // [rsp+30h] [rbp-258h] BYREF
  __int64 v145; // [rsp+40h] [rbp-248h]
  __int64 v146; // [rsp+48h] [rbp-240h]
  size_t maxTriangleCount; // [rsp+50h] [rbp-238h]
  size_t nposp; // [rsp+58h] [rbp-230h] BYREF
  uint64_t v149; // [rsp+60h] [rbp-228h]
  size_t ntrip; // [rsp+68h] [rbp-220h] BYREF
  RBX::csgfloat_t *positions_out; // [rsp+70h] [rbp-218h] BYREF
  void *v152; // [rsp+78h] [rbp-210h]
  void *s1; // [rsp+80h] [rbp-208h]
  RBX::vertexref_t *vertexMap_out; // [rsp+88h] [rbp-200h] BYREF
  RBX::attrref_t *attrp; // [rsp+90h] [rbp-1F8h] BYREF
  RBX::planeref_t *planep; // [rsp+98h] [rbp-1F0h] BYREF
  size_t v157; // [rsp+A0h] [rbp-1E8h]
  unsigned __int64 v158; // [rsp+A8h] [rbp-1E0h]
  __int64 v159; // [rsp+B0h] [rbp-1D8h]
  _DWORD *v160; // [rsp+B8h] [rbp-1D0h]
  __int64 v161; // [rsp+C0h] [rbp-1C8h]
  int *trip; // [rsp+C8h] [rbp-1C0h] BYREF
  float v163; // [rsp+D4h] [rbp-1B4h]
  float v164; // [rsp+D8h] [rbp-1B0h]
  float v165; // [rsp+DCh] [rbp-1ACh]
  int v166; // [rsp+E0h] [rbp-1A8h]
  float v167; // [rsp+E4h] [rbp-1A4h]
  int boxfacep; // [rsp+E8h] [rbp-1A0h] BYREF
  RBX::faceref_t resfaces; // [rsp+ECh] [rbp-19Ch] BYREF
  RBX::csgfloat_t v170[2]; // [rsp+F0h] [rbp-198h] BYREF
  float v171; // [rsp+F8h] [rbp-190h]
  int v172; // [rsp+FCh] [rbp-18Ch]
  __int64 __x; // [rsp+100h] [rbp-188h] BYREF
  int v174; // [rsp+108h] [rbp-180h]
  unsigned int __first[2]; // [rsp+110h] [rbp-178h] BYREF
  __int64 v176; // [rsp+118h] [rbp-170h]
  void *ptr; // [rsp+120h] [rbp-168h]
  unsigned __int64 v178; // [rsp+128h] [rbp-160h]
  unsigned __int64 v179; // [rsp+130h] [rbp-158h]
  __int64 v180; // [rsp+138h] [rbp-150h]
  std::vector<unsigned int> *v181; // [rsp+148h] [rbp-140h]
  __int64 v182; // [rsp+150h] [rbp-138h]
  size_t v183; // [rsp+158h] [rbp-130h]
  size_t ninsidep; // [rsp+160h] [rbp-128h] BYREF
  __int64 v185; // [rsp+168h] [rbp-120h]
  std::vector<unsigned int> *v186; // [rsp+170h] [rbp-118h]
  std::vector<float> *v187; // [rsp+178h] [rbp-110h]
  char *s; // [rsp+180h] [rbp-108h]
  unsigned __int64 v189; // [rsp+188h] [rbp-100h]
  __int64 v190; // [rsp+190h] [rbp-F8h]
  size_t numPositions_out; // [rsp+198h] [rbp-F0h] BYREF
  size_t numTris_out; // [rsp+1A0h] [rbp-E8h] BYREF
  RBX::csgfloat_t v193[2]; // [rsp+1A8h] [rbp-E0h] BYREF
  RBX::csgfloat_t res[16]; // [rsp+1B0h] [rbp-D8h] BYREF
  RBX::csgfloat_t v195[2]; // [rsp+1F0h] [rbp-98h] BYREF
  int v196; // [rsp+1F8h] [rbp-90h]
  RBX::csgfloat_t worldToUVIn; // [rsp+200h] [rbp-88h] BYREF
  float v198; // [rsp+204h] [rbp-84h]
  float v199; // [rsp+208h] [rbp-80h]
  unsigned int v200; // [rsp+210h] [rbp-78h]
  unsigned int v201; // [rsp+214h] [rbp-74h]
  unsigned int v202; // [rsp+218h] [rbp-70h]
  unsigned int v203; // [rsp+220h] [rbp-68h]
  unsigned int v204; // [rsp+224h] [rbp-64h]
  unsigned int v205; // [rsp+228h] [rbp-60h]
  __int128 v206; // [rsp+240h] [rbp-48h]

  maxTriangleCount = triangleLimit;
  LODWORD(s1) = usePerPrimitiveBoxmap;
  v8 = csg;
  if ( !(_BYTE)byte_2AB7A58 && __cxa_guard_acquire(&byte_2AB7A58) )
  {
    qword_2AB7A50 = RBX::Profiler::getToken("CSG", "BSPMesh::fromTree", -1);
    __cxa_guard_release(&byte_2AB7A58);
  }
  v10 = qword_2AB7A50;
  v11 = RBX::Profiler::enterRegion(qword_2AB7A50);
  *((_QWORD *)this + 16) = *((_QWORD *)this + 15);
  csg->errstr[0] = 0;
  ninsidep = 0;
  v12 = RBX::treeSurface(csg, &resfaces, tree, &ninsidep);
  if ( !v12 )
  {
    v12 = RBX::polygonizeFaces(csg, tree, resfaces, &posp, &nposp);
    if ( !v12 )
    {
      if ( !(_BYTE)byte_2A1EF38 && __cxa_guard_acquire(&byte_2A1EF38) )
      {
        *(_QWORD *)byte_2A1EF20 = 0x7F7FFFFF7F7FFFFFLL;
        *(_DWORD *)&byte_2A1EF20[8] = 2139095039;
        *(_QWORD *)&byte_2A1EF20[12] = 0xFF7FFFFFFF7FFFFFLL;
        *(_DWORD *)&byte_2A1EF20[20] = -8388609;
        __cxa_guard_release(&byte_2A1EF38);
      }
      *((_QWORD *)this + 56) = *(_QWORD *)&byte_2A1EF20[16];
      *((_OWORD *)this + 27) = *(_OWORD *)byte_2A1EF20;
      v13 = nposp;
      if ( nposp )
      {
        v14 = (__m128)*((unsigned __int64 *)this + 54);
        v15 = *((float *)this + 110);
        v16 = *((float *)this + 113);
        v17 = (__m128)*(unsigned __int64 *)((char *)this + 444);
        v18 = posp + 3;
        v19 = 0;
        do
        {
          v20 = (__m128)*(unsigned int *)v18;
          v21 = *(v18 - 1) / v20.m128_f32[0];
          v22 = _mm_div_ps((__m128)*(unsigned __int64 *)(v18 - 3), _mm_shuffle_ps(v20, v20, 224));
          v14 = _mm_min_ps(v14, v22);
          v15 = fminf(v15, v21);
          _mm_storel_ps((double *)this + 54, v14);
          *((float *)this + 110) = v15;
          v17 = _mm_max_ps(v17, v22);
          v16 = fmaxf(v16, v21);
          _mm_storel_ps((double *)((char *)this + 444), v17);
          *((float *)this + 113) = v16;
          ++v19;
          v18 += 4;
        }
        while ( v19 < v13 );
      }
      v149 = v11;
      RBX::copy4x4(res, uvToWorldIn);
      RBX::inverse4x4(&worldToUVIn, uvToWorldIn);
      v23 = (__m128)*(unsigned int *)posp;
      v24 = (__m128)*((unsigned int *)posp + 1);
      v25 = (__m128)*((unsigned int *)posp + 2);
      v26 = (float)(v199 * v25.m128_f32[0])
          + (float)((float)(v198 * v24.m128_f32[0]) + (float)(worldToUVIn * v23.m128_f32[0]));
      v27 = _mm_unpacklo_ps((__m128)v203, (__m128)v200);
      v28 = _mm_unpacklo_ps((__m128)v204, (__m128)v201);
      v29 = _mm_unpacklo_ps((__m128)v205, (__m128)v202);
      v30 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), v29),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), v28), _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v27)));
      v31 = _mm_unpacklo_ps(v30, v30);
      if ( nposp < 2 )
      {
        v35 = v26;
        v44 = v31;
      }
      else
      {
        v32 = _mm_unpacklo_ps((__m128)LODWORD(worldToUVIn), (__m128)LODWORD(v199));
        v33 = posp + 7;
        v34 = 1;
        v35 = v26;
        do
        {
          v36 = (__m128)*(unsigned int *)v33;
          v37 = (__m128)*((unsigned int *)v33 - 2);
          v37.m128_f32[0] = v37.m128_f32[0] / v36.m128_f32[0];
          v38 = _mm_div_ps(
                  _mm_unpacklo_ps((__m128)*((unsigned int *)v33 - 3), (__m128)*((unsigned int *)v33 - 1)),
                  _mm_shuffle_ps(v36, v36, 224));
          v39 = v198 * v37.m128_f32[0];
          v40 = _mm_mul_ps(v32, v38);
          v41 = _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v38, v38, 229), v29),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), v28),
                    _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v27)));
          v37.m128_f32[0] = _mm_shuffle_ps(v41, v41, 229).m128_f32[0];
          v40.m128_f32[0] = _mm_shuffle_ps(v40, v40, 229).m128_f32[0] + (float)(v39 + v40.m128_f32[0]);
          v42 = _mm_unpacklo_ps(v41, v41);
          v35 = fminf(v35, v40.m128_f32[0]);
          v26 = fmaxf(v26, v40.m128_f32[0]);
          v43 = (__m128)_mm_srai_epi32(
                          _mm_slli_epi32(
                            _mm_insert_epi16(
                              _mm_insert_epi16(
                                _mm_insert_epi16(
                                  _mm_cvtsi32_si128(v31.m128_f32[0] > v41.m128_f32[0]),
                                  v41.m128_f32[0] > _mm_shuffle_ps(v31, v31, 229).m128_f32[0],
                                  2),
                                _mm_movehl_ps(v31, v31).m128_f32[0] > v37.m128_f32[0],
                                4),
                              v37.m128_f32[0] > _mm_shuffle_ps(v31, v31, 231).m128_f32[0],
                              6),
                            0x1Fu),
                          0x1Fu);
          v44 = _mm_or_ps(_mm_andnot_ps(v43, v42), _mm_and_ps(v31, v43));
          ++v34;
          v33 += 4;
          v31 = v44;
        }
        while ( v34 < nposp );
      }
      v45 = (float)(v26 + v35) * 0.5;
      v46 = (float)(_mm_shuffle_ps(v44, v44, 231).m128_f32[0] + _mm_movehl_ps(v44, v44).m128_f32[0]) * 0.5;
      v47 = (float)(_mm_shuffle_ps(v44, v44, 229).m128_f32[0] + v44.m128_f32[0]) * 0.5;
      res[3] = (float)(res[2] * v47) + (float)((float)(res[1] * v46) + (float)(res[0] * v45));
      res[7] = (float)(res[6] * v47) + (float)((float)(res[5] * v46) + (float)(res[4] * v45));
      res[11] = (float)(v47 * res[10]) + (float)((float)(v46 * res[9]) + (float)(v45 * res[8]));
      v11 = v149;
      RBX::inverse4x4(&worldToUVIn, res);
      v48 = RBX::triangulateConvexes(csg, posp, nposp);
      if ( v48 )
      {
        v49 = v48;
        RBX::csgfree(posp);
        v12 = v49;
        goto LABEL_147;
      }
      RBX::sanityPass(csg, posp, nposp);
      v187 = (RBX::BSPMesh *)((char *)this + 120);
      s = csg->errstr;
      v50 = 0;
      v141 = csg;
      while ( 1 )
      {
        if ( byte_2AB79D8 )
          FLog::FastLogFormatted(byte_2AB79D8, "collapsePass %zu", v50);
        v51 = RBX::collapsePass(v8, posp, nposp);
        if ( byte_2AB79D8 )
          FLog::FastLogFormatted(byte_2AB79D8, "flipPass %zu", v50);
        RBX::flipPass(v141, posp, nposp);
        if ( !v51 )
          break;
        ++v50;
        v8 = v141;
        if ( v50 >= 0xA )
          goto LABEL_24;
      }
      v8 = v141;
LABEL_24:
      RBX::format((RBX *)__first, "csgv2-simplification-iterations-%d", v50);
      v11 = v149;
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)__first, 1, 0);
      v52 = maxTriangleCount;
      if ( (__first[0] & 1) != 0 )
        operator delete(ptr);
      *(_OWORD *)v144 = 0;
      v145 = 0;
      __first[0] = 0;
      v186 = (RBX::BSPMesh *)((char *)this + 96);
      std::vector<unsigned int>::assign<unsigned int const*>((RBX::BSPMesh *)((char *)this + 96), __first, &__first[1]);
      v53 = 10;
      if ( (unsigned __int64)dword_2AB79F4 > 0xA )
        v53 = dword_2AB79F4;
      v54 = v52 >> 1;
      if ( v53 <= v52 >> 1 )
        v54 = v53;
      v183 = v54;
      v55 = RBX::extractTriangleCount(v8, 0, &numTris_out);
      if ( v55 )
      {
        v56 = v55;
        RBX::csgfree(posp);
        v12 = v56;
LABEL_145:
        if ( v144[0] )
        {
          v144[1] = v144[0];
          v134 = v12;
          operator delete(v144[0]);
          v12 = v134;
        }
        goto LABEL_147;
      }
      *(_QWORD *)__first = 100;
      v57 = dword_2869318;
      v176 = dword_2869318;
      v58 = dword_2869328;
      ptr = (void *)dword_2869328;
      v59 = dword_2869338;
      v178 = dword_2869338;
      v179 = dword_2869348;
      v180 = 0;
      if ( (unsigned __int64)dword_2869318 > 0x64 )
      {
        v176 = 100;
        v57 = 100;
      }
      v60 = (char)s1;
      if ( v57 >= dword_2869328 )
      {
        if ( dword_2869328 >= (unsigned __int64)dword_2869338 )
        {
LABEL_36:
          if ( dword_2869338 >= (unsigned __int64)dword_2869348 )
          {
LABEL_38:
            v61 = 5;
            if ( (unsigned __int64)dword_2869308 < 5 )
              v61 = dword_2869308;
            v189 = v61;
            if ( !v61 || v183 >= v52 )
            {
LABEL_107:
              RBX::csgfree(posp);
              v96 = (0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2))
                  | ((0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2)) >> 1)
                  | (((0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2))
                    | ((0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2)) >> 1)) >> 2)
                  | (((0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2))
                    | ((0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2)) >> 1)
                    | (((0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2))
                      | ((0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2)) >> 1)) >> 2)) >> 4)
                  | (((0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2))
                    | ((0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2)) >> 1)
                    | (((0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2))
                      | ((0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2)) >> 1)) >> 2)
                    | (((0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2))
                      | ((0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2)) >> 1)
                      | (((0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2))
                        | ((0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2)) >> 1)) >> 2)) >> 4)) >> 8);
              v141 = (RBX::CSG *)(v96 | (v96 >> 16));
              v97 = 4LL * (_QWORD)v141 + 4;
              v98 = (int *)RBX::csgmalloc(v97);
              v12 = -22;
              if ( v98 )
              {
                v141 = (RBX::CSG *)((char *)v141 + 1);
                if ( v141 )
                  memset(v98, 255, v97);
                v99 = RBX::csgmalloc(0x3CF3CF3CF3CF3CF4LL * ((unsigned __int64)((char *)v144[1] - (char *)v144[0]) >> 2));
                if ( v99 )
                {
                  v100 = (char *)v144[0];
                  v101 = 0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2);
                  v152 = v99;
                  if ( (int)v101 <= 0 )
                  {
                    v142 = 0;
LABEL_130:
                    v120 = *((_QWORD *)this + 9);
                    v121 = *((_QWORD *)this + 10) - v120;
                    if ( v121 )
                    {
                      v122 = v121 >> 2;
                      v123 = 0;
                      do
                      {
                        *(_DWORD *)(v120 + 4 * v123) = *((_DWORD *)v99 + *(unsigned int *)(v120 + 4 * v123));
                        ++v123;
                      }
                      while ( v123 < v122 );
                    }
                    v124 = (unsigned int *)*((_QWORD *)this + 12);
                    v125 = *v124;
                    v126 = v124[1];
                    v127 = v126 - v125;
                    v128 = *((_QWORD *)this + 6);
                    v129 = (*((_QWORD *)this + 7) - v128) >> 2;
                    if ( v129 >= v127 )
                    {
                      if ( v129 > v127 )
                        *((_QWORD *)this + 7) = v128 + 4 * v127;
                    }
                    else
                    {
                      std::vector<unsigned int>::__append((RBX::BSPMesh *)((char *)this + 48), v127 - v129);
                      v120 = *((_QWORD *)this + 9);
                      v130 = (unsigned int *)*((_QWORD *)this + 12);
                      v125 = *v130;
                      v126 = v130[1];
                    }
                    std::vector<unsigned int>::assign<std::__wrap_iter<unsigned int *>>(
                      (RBX::BSPMesh *)((char *)this + 48),
                      (std::__wrap_iter<unsigned int *>)(v120 + 4LL * v125),
                      (std::__wrap_iter<unsigned int *>)(v120 + 4LL * v126));
                    RBX::csgfree(v98);
                    RBX::csgfree(v152);
                    v131 = 0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2);
                    if ( v131 >= (int)v142 )
                    {
                      if ( v131 > (int)v142 )
                        v144[1] = (char *)v144[0] + 84 * (int)v142;
                    }
                    else
                    {
                      std::vector<RBX::CSGVertex>::__append((std::vector<RBX::CSGVertex> *)v144, (int)v142 - v131);
                    }
                    if ( byte_2AB79D8 )
                      FLog::FastLogFormatted(
                        byte_2AB79D8,
                        "BSPMesh::fromTree: numVerts %d nconvexes %zu nverts %zu",
                        v142,
                        ninsidep,
                        0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2));
                    v132 = *(_OWORD *)((char *)this + 24);
                    *(_OWORD *)((char *)this + 24) = *(_OWORD *)v144;
                    *(_OWORD *)v144 = v132;
                    v133 = *((_QWORD *)this + 5);
                    *((_QWORD *)this + 5) = v145;
                    v145 = v133;
                    RBX::CSGMesh::computeDecalRemap(this);
                    v12 = 0;
                  }
                  else
                  {
                    v140 = (_DWORD)v141 - 1;
                    v159 = (int)v101;
                    v102 = 0;
                    v103 = v144[0];
                    v142 = 0;
                    v138 = v10;
                    maxTriangleCount = (size_t)v98;
                    while ( 1 )
                    {
                      v161 = v102;
                      v146 = 84 * v102;
                      s1 = &v100[84 * v102];
                      v104 = 1;
                      v105 = 0;
                      while ( 1 )
                      {
                        v106 = 5
                             * __ROL4__(
                                 v105
                               ^ (461845907
                                * ((380141568 * v103[v104 - 1]) | ((unsigned int)(-862048943 * v103[v104 - 1]) >> 17))),
                                 13)
                             - 430675100;
                        if ( v104 == 21 )
                          break;
                        v105 = 5
                             * __ROL4__(
                                 v106
                               ^ (461845907
                                * ((380141568 * v103[v104]) | ((unsigned int)(-862048943 * v103[v104]) >> 17))),
                                 13)
                             - 430675100;
                        v104 += 2;
                      }
                      v160 = v103;
                      if ( !v141 )
                        break;
                      v107 = (-2048144789 * (v106 ^ HIWORD(v106) ^ 0x54))
                           ^ ((-2048144789 * (v106 ^ HIWORD(v106) ^ 0x54)) >> 13);
                      v108 = (-1028477387 * v107) ^ ((-1028477387 * v107) >> 16);
                      v109 = 0;
                      while ( 1 )
                      {
                        v110 = v140 & v108;
                        v111 = v98[v110];
                        if ( v111 == -1 )
                          break;
                        v112 = &v100[84 * v111];
                        if ( !memcmp(s1, v112, 0x54u) )
                        {
                          v114 = v111;
                          goto LABEL_125;
                        }
                        v108 = v109++ + v110 + 1;
                        v98 = (int *)maxTriangleCount;
                        if ( v109 >= (unsigned __int64)v141 )
                          goto LABEL_128;
                      }
                      v98 = (int *)maxTriangleCount;
                      v113 = v142;
                      *(_DWORD *)(maxTriangleCount + 4LL * (unsigned int)v110) = v142;
                      if ( v113 == -1 )
                        break;
                      v111 = (int)v142;
                      v114 = v142;
                      v112 = &v100[84 * (int)v142];
                      v142 = (unsigned int)(v142 + 1);
LABEL_125:
                      v115 = *(_OWORD *)s1;
                      *((_OWORD *)v112 + 1) = *((_OWORD *)s1 + 1);
                      *(_OWORD *)v112 = v115;
                      v116 = 84 * v111;
                      v117 = v146;
                      *(_DWORD *)&v100[v116 + 32] = *(_DWORD *)&v100[v146 + 32];
                      *(_DWORD *)&v100[v116 + 36] = *(_DWORD *)&v100[v117 + 36];
                      *(_DWORD *)&v100[v116 + 40] = *(_DWORD *)&v100[v117 + 40];
                      *(_DWORD *)&v100[v116 + 44] = *(_DWORD *)&v100[v117 + 44];
                      *(_DWORD *)&v100[v116 + 48] = *(_DWORD *)&v100[v117 + 48];
                      *(_DWORD *)&v100[v116 + 52] = *(_DWORD *)&v100[v117 + 52];
                      v118 = *(_OWORD *)&v100[v117 + 56];
                      *(_OWORD *)&v100[v116 + 68] = *(_OWORD *)&v100[v117 + 68];
                      *(_OWORD *)&v100[v116 + 56] = v118;
                      v99 = v152;
                      v119 = v161;
                      *((_DWORD *)v152 + v161) = v114;
                      v102 = v119 + 1;
                      v103 = v160 + 21;
                      v10 = v138;
                      v98 = (int *)maxTriangleCount;
                      if ( v102 >= v159 )
                        goto LABEL_130;
                    }
LABEL_128:
                    v10 = v138;
                    RBX::csgfree(v98);
                    RBX::csgfree(v152);
                    v12 = -22;
                  }
                }
                else
                {
                  RBX::csgfree(v98);
                  v12 = -22;
                }
              }
LABEL_144:
              v11 = v149;
              goto LABEL_145;
            }
            v12 = (_DWORD)this + 72;
            v181 = (RBX::BSPMesh *)((char *)this + 72);
            v62 = 0;
            v157 = 0;
            v137 = v10;
            while ( 1 )
            {
              v146 = v62;
              v140 = v12;
              vertexMap_out = 0;
              positions_out = posp;
              numPositions_out = nposp;
              if ( numTris_out > v52 || stru_2AB79E0.value )
              {
                v64 = RBX::clusterPositions(v8, posp, nposp, v52, &positions_out, &numPositions_out, &vertexMap_out);
                if ( v64 )
                  goto LABEL_49;
                v63 = vertexMap_out;
              }
              else
              {
                v63 = 0;
              }
              v64 = RBX::extractTriangleMesh(v8, v63, &trip, &planep, &attrp, &ntrip);
              if ( v64 )
              {
LABEL_49:
                RBX::csgfree(posp);
                v65 = 1;
                v12 = v64;
                goto LABEL_50;
              }
              if ( byte_2AB79D8 )
                FLog::FastLogFormatted(
                  byte_2AB79D8,
                  "BSPMesh::fromTree: post-clustering triangle count %zu for lod level %zu",
                  ntrip,
                  v146);
              if ( ntrip <= v52 )
              {
                if ( v146 )
                  v66 = RBX::calculateLODError(v8, vertexMap_out, posp, positions_out);
                else
                  v66 = 0.0;
                *(float *)&__x = v66;
                v67 = (float *)*((_QWORD *)this + 16);
                if ( (unsigned __int64)v67 >= *((_QWORD *)this + 17) )
                {
                  std::vector<float>::__push_back_slow_path<float>(v187, (float *)&__x);
                }
                else
                {
                  *v67 = v66;
                  *((_QWORD *)this + 16) = v67 + 1;
                }
                RBX::csgfree(vertexMap_out);
                v68 = v144[0];
                v69 = (char *)v144[1];
                v70 = 3 * ntrip;
                v71 = v157;
                if ( v144[1] == v144[0] )
                  v71 = 3 * ntrip;
                v157 = v71;
                v72 = v70 - 0x30C30C30C30C30C3LL * (((char *)v144[1] - (char *)v144[0]) >> 2);
                v158 = 0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2);
                if ( v158 >= v72 )
                {
                  if ( 0xCF3CF3CF3CF3CF3DLL * (((char *)v144[1] - (char *)v144[0]) >> 2) > v70
                                                                                         - 0x30C30C30C30C30C3LL
                                                                                         * (((char *)v144[1]
                                                                                           - (char *)v144[0]) >> 2) )
                  {
                    v69 = (char *)v144[0] + 84 * v72;
                    v144[1] = v69;
                  }
                }
                else
                {
                  std::vector<RBX::CSGVertex>::__append((std::vector<RBX::CSGVertex> *)v144, v70);
                  v68 = v144[0];
                  v69 = (char *)v144[1];
                }
                v73 = 0xCF3CF3CF3CF3CF3DLL * ((v69 - v68) >> 2);
                v74 = *((_QWORD *)this + 9);
                v75 = *((_QWORD *)this + 10);
                v76 = (v75 - v74) >> 2;
                if ( v73 <= v76 )
                {
                  if ( v73 < v76 )
                  {
                    v75 = v74 + 4 * v73;
                    *((_QWORD *)this + 10) = v75;
                  }
                }
                else
                {
                  std::vector<unsigned int>::__append(v181, v73 - v76);
                  v74 = *((_QWORD *)this + 9);
                  v75 = *((_QWORD *)this + 10);
                }
                v77 = (unsigned __int64)(v75 - v74) >> 2;
                LODWORD(__x) = v77;
                v78 = (_DWORD *)*((_QWORD *)this + 13);
                if ( (unsigned __int64)v78 >= *((_QWORD *)this + 14) )
                {
                  std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v186, (unsigned int *)&__x);
                  if ( !ntrip )
                    goto LABEL_98;
                }
                else
                {
                  *v78 = v77;
                  *((_QWORD *)this + 13) = v78 + 1;
                  if ( !ntrip )
                  {
LABEL_98:
                    RBX::csgfree(planep);
                    RBX::csgfree(attrp);
                    if ( posp != positions_out )
                      RBX::csgfree(positions_out);
                    RBX::csgfree(trip);
                    v52 = v157 * *(&v176 + v146) / 0x12C;
                    v65 = 0;
                    if ( byte_2AB79D8 )
                    {
                      FLog::FastLogFormatted(
                        byte_2AB79D8,
                        "triangleLimit %zu for lod level %zu\n",
                        v157 * *(&v176 + v146) / 0x12C,
                        v146);
                      v12 = v140;
                    }
                    else
                    {
LABEL_103:
                      v12 = v140;
                    }
                    goto LABEL_50;
                  }
                }
                maxTriangleCount = v52;
                v79 = 84 * v158;
                v142 = 0;
                v182 = 4 * v158;
                v80 = 0;
                while ( 2 )
                {
                  v152 = (void *)(2LL * (_QWORD)v80);
                  v161 = 2LL * (_QWORD)v80 + 1;
                  v185 = v79;
                  v81 = 0;
                  v160 = v80;
                  do
                  {
                    v82 = 4LL * *(int *)((char *)&trip[v81] + v142);
                    v170[0] = positions_out[v82] / positions_out[v82 + 3];
                    v170[1] = positions_out[v82 + 1] / positions_out[v82 + 3];
                    v171 = positions_out[v82 + 2] / positions_out[v82 + 3];
                    v172 = 1065353216;
                    v83 = RBX::vertexAttributes(
                            v141,
                            planep[(_QWORD)v80],
                            attrp[(_QWORD)v152],
                            attrp[v161],
                            v170,
                            res,
                            &worldToUVIn,
                            (RBX::csgfloat_t *)&__x,
                            v195,
                            v193,
                            facecolor,
                            &boxfacep,
                            v60);
                    if ( v83 )
                    {
                      if ( byte_2AB79D0 )
                        FLog::FastLogFormatted(byte_2AB79D0, "newTriangulate: vertexAttributes failed: err %d", v83);
                      RBX::csgfree(planep);
                      RBX::csgfree(attrp);
                      v84 = 0;
                      v140 = v83;
                    }
                    else
                    {
                      v206 = 0;
                      v159 = *(_QWORD *)v170;
                      v167 = v171;
                      v190 = __x;
                      v166 = v174;
                      v163 = (float)facecolor[1] / 255.0;
                      v164 = (float)facecolor[2] / 255.0;
                      v165 = (float)facecolor[3] / 255.0;
                      v85 = (int)floorf((float)((float)facecolor[0] / 255.0) * 256.0);
                      if ( v85 >= 256 )
                        LOBYTE(v85) = -1;
                      v86 = (int)floorf(v163 * 256.0);
                      if ( v86 >= 256 )
                        LOWORD(v86) = 255;
                      v87 = (int)floorf(v164 * 256.0);
                      if ( v87 >= 256 )
                        v87 = 255;
                      v88 = (int)floorf(v165 * 256.0);
                      if ( v88 >= 256 )
                        v88 = 255;
                      v89 = (unsigned __int16)((_WORD)v86 << 8);
                      v10 = v137;
                      v90 = (char)s1;
                      v91 = (v88 << 24) | (v87 << 16) & 0xFF0000 | v89 | (unsigned __int8)v85;
                      v92 = *(_QWORD *)v193;
                      LOBYTE(v89) = boxfacep;
                      v93 = *(_QWORD *)v195;
                      v94 = v196;
                      v95 = v144[0];
                      *(_QWORD *)((char *)v144[0] + v79) = v159;
                      v60 = v90;
                      *(float *)&v95[v79 + 8] = v167;
                      *(_QWORD *)&v95[v79 + 12] = v190;
                      *(_DWORD *)&v95[v79 + 20] = v166;
                      *(_DWORD *)&v95[v79 + 24] = v91;
                      v95[v79 + 28] = v89 + 1;
                      v95[v79 + 31] = 0;
                      *(_WORD *)&v95[v79 + 29] = 0;
                      *(_QWORD *)&v95[v79 + 32] = v92;
                      *(_OWORD *)&v95[v79 + 40] = 0;
                      *(_QWORD *)&v95[v79 + 56] = v93;
                      *(_DWORD *)&v95[v79 + 64] = v94;
                      *(_OWORD *)&v95[v79 + 68] = v206;
                      *(_DWORD *)(v182 + *(_QWORD *)v181 + 4 * v81) = v158 + v81;
                      v84 = 1;
                    }
                    v80 = v160;
                    if ( !v84 )
                    {
                      v65 = 1;
                      v52 = maxTriangleCount;
                      goto LABEL_103;
                    }
                    ++v81;
                    v79 += 84;
                  }
                  while ( v81 <= 2 );
                  v80 = (_DWORD *)((char *)v160 + 1);
                  v79 = v185 + 252;
                  v182 += 12;
                  v158 += 3LL;
                  v142 += 12;
                  if ( (unsigned __int64)v160 + 1 < ntrip )
                    continue;
                  goto LABEL_98;
                }
              }
              RBX::csgfree(positions_out);
              RBX::csgfree(vertexMap_out);
              if ( positions_out != posp )
                RBX::csgfree(posp);
              RBX::csgfree(trip);
              RBX::csgfree(planep);
              RBX::csgfree(attrp);
              snprintf(s, 0x100u, "Triangle limit exceeeded: limit %zu, needed %zu.", v52, ntrip);
              v12 = -19;
              v65 = 1;
LABEL_50:
              if ( v65 )
                goto LABEL_144;
              v62 = v146 + 1;
              v8 = v141;
              if ( v146 + 1 >= v189 || v183 >= v52 )
                goto LABEL_107;
            }
          }
LABEL_37:
          v179 = v59;
          goto LABEL_38;
        }
      }
      else
      {
        ptr = (void *)v57;
        v58 = v57;
        if ( v57 >= dword_2869338 )
          goto LABEL_36;
      }
      v178 = v58;
      v59 = v58;
      if ( v58 >= dword_2869348 )
        goto LABEL_38;
      goto LABEL_37;
    }
  }
LABEL_147:
  v135 = v12;
  RBX::Profiler::leaveRegion(v10, v11);
  return v135;
}


// Address: 0x1f46380 | Name: _GLOBAL__sub_I_BSPKernel.cpp
void __cdecl GLOBAL__sub_I_BSPKernel_cpp()
{
  qword_2AB79B8 = (__int64)boost::system::generic_category();
  qword_2AB79C0 = (__int64)boost::system::generic_category();
  qword_2AB79C8 = (__int64)boost::system::system_category();
  dword_2AB79D4 = FLog::RegisterLogGroup("CSGErrors", &byte_2AB79D0, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB79DC = FLog::RegisterLogGroup("CSGDetails", &byte_2AB79D8, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB79E0.value = 0;
  stru_2AB79E0.name = "CSGv2AlwaysClusterPositions";
  dword_2AB79F0 = FLog::RegisterFlag("CSGv2AlwaysClusterPositions", &stru_2AB79E0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB79F8 = FLog::RegisterInt("CSGv2LodMinTriangleCount", &dword_2AB79F4, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB79FC = FLog::RegisterInt("CSGv2LodsToGenerate", &dword_2869308, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB7A00 = FLog::RegisterInt("CSGv2LodLevel1Percentage", &dword_2869318, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB7A04 = FLog::RegisterInt("CSGv2LodLevel2Percentage", &dword_2869328, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB7A08 = FLog::RegisterInt("CSGv2LodLevel3Percentage", &dword_2869338, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB7A0C = FLog::RegisterInt("CSGv2LodLevel4Percentage", &dword_2869348, FastVarType::FASTVARTYPE_DYNAMIC);
}


