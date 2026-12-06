// Address: 0x1f464d0 | Name: _ZN3RBX9csgmallocEm
void *__fastcall RBX::csgmalloc(size_t cap)
{
  return RBX::Memory::allocateAligned(cap, 0x10u);
}


// Address: 0x1f464e0 | Name: _ZN3RBX7csgfreeEPv
void __fastcall RBX::csgfree(void *ptr)
{
  if ( ptr )
    RBX::Memory::deallocateAligned(ptr);
}


// Address: 0x1f464f0 | Name: _ZN3RBX10csgreallocEPPvmmm
int __fastcall RBX::csgrealloc(void **oldptr, size_t elsize, size_t oldcap, size_t cap)
{
  void *Aligned; // rax
  void *v6; // rbx

  Aligned = RBX::Memory::allocateAligned(elsize * cap, 0x10u);
  if ( !Aligned )
    return -1;
  v6 = Aligned;
  if ( *oldptr )
  {
    memcpy(Aligned, *oldptr, elsize * oldcap);
    if ( *oldptr )
      RBX::Memory::deallocateAligned(*oldptr);
  }
  *oldptr = v6;
  return 0;
}


// Address: 0x1f46560 | Name: _ZN3RBX8faceFreeEPNS_3CSGENS_9faceref_tE
void __fastcall RBX::faceFree(RBX::CSG *csg, RBX::faceref_t ref)
{
  RBX::faceref_t v2; // ebp
  RBX::faceref_t *next; // rax
  __int64 v4; // rbx

  if ( ref != -1 )
  {
    v2 = ref;
    next = csg->faces.next;
    do
    {
      v4 = v2;
      v2 = next[v2];
      RBX::faceClear(csg, (RBX::faceref_t)v4);
      next = csg->faces.next;
      next[v4] = csg->faces.free;
      csg->faces.free = v4;
    }
    while ( v2 != -1 );
  }
}


// Address: 0x1f465b0 | Name: _ZN3RBX9nodeAllocEPNS_3CSGE
RBX::noderef_t __fastcall RBX::nodeAlloc(RBX::CSG *csg)
{
  __int64 free; // rax
  RBX::noderef_t *v3; // rcx
  size_t len; // r14
  size_t cap; // r15
  RBX::noderef_t *back; // r12
  size_t v8; // rdi
  RBX::planeref_t *Aligned; // rax
  RBX::planeref_t *v10; // r12
  RBX::planeref_t *plane; // rsi
  RBX::planeref_t *v12; // rdi
  RBX::loopref_t *v13; // rax
  RBX::loopref_t *v14; // r12
  RBX::loopref_t *loop; // rsi
  RBX::loopref_t *v16; // rdi
  RBX::noderef_t *v17; // rax
  RBX::noderef_t *v18; // r12
  RBX::noderef_t *front; // rsi
  RBX::noderef_t *v20; // rdi
  RBX::noderef_t *v21; // rax
  RBX::noderef_t *v22; // rsi
  RBX::noderef_t *v23; // rdi

  free = csg->nodes.free;
  if ( free != -1 )
  {
    v3 = &csg->nodes.back[free];
    csg->nodes.free = *v3;
    *v3 = -1;
    LODWORD(len) = free;
LABEL_6:
    csg->nodes.plane[free] = -1;
    csg->nodes.loop[free] = -1;
    csg->nodes.front[free] = -1;
    *v3 = -1;
    return (int)len;
  }
  len = csg->nodes.len;
  cap = csg->nodes.cap;
  if ( len < cap )
  {
    back = csg->nodes.back;
LABEL_5:
    csg->nodes.len = len + 1;
    free = (int)len;
    v3 = &back[(int)len];
    goto LABEL_6;
  }
  v8 = 1024;
  if ( cap )
    v8 = 2 * cap;
  csg->nodes.cap = v8;
  Aligned = (RBX::planeref_t *)RBX::Memory::allocateAligned(4 * v8, 0x10u);
  LODWORD(len) = -1;
  if ( Aligned )
  {
    v10 = Aligned;
    plane = csg->nodes.plane;
    if ( plane )
    {
      memcpy(Aligned, plane, 4 * cap);
      v12 = csg->nodes.plane;
      if ( v12 )
        RBX::Memory::deallocateAligned(v12);
    }
    csg->nodes.plane = v10;
    v13 = (RBX::loopref_t *)RBX::Memory::allocateAligned(4 * csg->nodes.cap, 0x10u);
    if ( v13 )
    {
      v14 = v13;
      loop = csg->nodes.loop;
      if ( loop )
      {
        memcpy(v13, loop, 4 * cap);
        v16 = csg->nodes.loop;
        if ( v16 )
          RBX::Memory::deallocateAligned(v16);
      }
      csg->nodes.loop = v14;
      v17 = (RBX::noderef_t *)RBX::Memory::allocateAligned(4 * csg->nodes.cap, 0x10u);
      if ( v17 )
      {
        v18 = v17;
        front = csg->nodes.front;
        if ( front )
        {
          memcpy(v17, front, 4 * cap);
          v20 = csg->nodes.front;
          if ( v20 )
            RBX::Memory::deallocateAligned(v20);
        }
        csg->nodes.front = v18;
        v21 = (RBX::noderef_t *)RBX::Memory::allocateAligned(4 * csg->nodes.cap, 0x10u);
        if ( v21 )
        {
          back = v21;
          v22 = csg->nodes.back;
          if ( v22 )
          {
            memcpy(v21, v22, 4 * cap);
            v23 = csg->nodes.back;
            if ( v23 )
              RBX::Memory::deallocateAligned(v23);
          }
          csg->nodes.back = back;
          len = csg->nodes.len;
          goto LABEL_5;
        }
      }
    }
  }
  return (int)len;
}


// Address: 0x1f46780 | Name: _ZN3RBX8nodeFreeEPNS_3CSGENS_9noderef_tE
void __fastcall RBX::nodeFree(RBX::CSG *csg, RBX::noderef_t ref)
{
  RBX::noderef_t *back; // rax

  csg->nodes.plane[ref] = -1;
  csg->nodes.loop[ref] = -1;
  csg->nodes.front[ref] = -1;
  back = csg->nodes.back;
  back[ref] = -1;
  back[ref] = csg->nodes.free;
  csg->nodes.free = ref;
}


// Address: 0x1f467c0 | Name: _ZN3RBX8nodeCopyEPNS_3CSGEPNS_9noderef_tES2_
int __fastcall RBX::nodeCopy(RBX::CSG *csg, RBX::noderef_t *res, RBX::noderef_t old)
{
  RBX::noderef_t v4; // eax

  v4 = RBX::nodeAlloc(csg);
  if ( v4 == -1 )
    return -22;
  csg->nodes.plane[v4] = csg->nodes.plane[old];
  csg->nodes.loop[v4] = csg->nodes.loop[old];
  csg->nodes.front[v4] = csg->nodes.front[old];
  csg->nodes.back[v4] = csg->nodes.back[old];
  *res = v4;
  return 0;
}


// Address: 0x1f46820 | Name: _ZN3RBX9faceAllocEPNS_3CSGENS_9faceref_tENS_10planeref_tENS_9loopref_tENS_9attrref_tES5_
RBX::faceref_t __fastcall RBX::faceAlloc(
        RBX::CSG *csg,
        RBX::faceref_t lnext,
        RBX::planeref_t lplane,
        RBX::loopref_t loop,
        RBX::attrref_t frontattr,
        RBX::attrref_t backattr)
{
  __int64 free; // rax
  RBX::faceref_t *v11; // rcx
  size_t len; // r14
  size_t cap; // rcx
  size_t v15; // rdi
  RBX::faceref_t *Aligned; // rax
  RBX::faceref_t *v17; // r15
  RBX::faceref_t *next; // rsi
  RBX::faceref_t *v19; // rdi
  RBX::planeref_t *v20; // rax
  RBX::planeref_t *v21; // r15
  RBX::planeref_t *plane; // rsi
  RBX::planeref_t *v23; // rdi
  RBX::loopref_t *v24; // rax
  RBX::loopref_t *v25; // r15
  RBX::loopref_t *v26; // rsi
  RBX::loopref_t *v27; // rdi
  RBX::attrref_t *v28; // rax
  RBX::attrref_t *v29; // r15
  RBX::attrref_t *front; // rsi
  RBX::attrref_t *v31; // rdi
  RBX::attrref_t *v32; // rax
  RBX::attrref_t *v33; // r15
  RBX::attrref_t *back; // rsi
  RBX::attrref_t *v35; // rdi
  size_t v36; // [rsp+8h] [rbp-40h]
  RBX::attrref_t v37; // [rsp+10h] [rbp-38h]
  RBX::attrref_t v38; // [rsp+14h] [rbp-34h]

  free = csg->faces.free;
  if ( free != -1 )
  {
    v11 = &csg->faces.next[free];
    csg->faces.free = *v11;
    LODWORD(len) = free;
LABEL_5:
    *v11 = lnext;
    csg->faces.plane[free] = lplane;
    csg->faces.loop[free] = loop;
    csg->faces.front[free] = frontattr;
    csg->faces.back[free] = backattr;
    return (int)len;
  }
  len = csg->faces.len;
  cap = csg->faces.cap;
  if ( len < cap )
  {
LABEL_4:
    csg->faces.len = len + 1;
    free = (int)len;
    v11 = &csg->faces.next[(int)len];
    goto LABEL_5;
  }
  v37 = frontattr;
  v38 = backattr;
  v36 = csg->faces.cap;
  v15 = 1024;
  if ( cap )
    v15 = 2 * cap;
  csg->faces.cap = v15;
  Aligned = (RBX::faceref_t *)RBX::Memory::allocateAligned(4 * v15, 0x10u);
  LODWORD(len) = -1;
  if ( Aligned )
  {
    v17 = Aligned;
    next = csg->faces.next;
    if ( next )
    {
      memcpy(Aligned, next, 4 * v36);
      v19 = csg->faces.next;
      if ( v19 )
        RBX::Memory::deallocateAligned(v19);
    }
    csg->faces.next = v17;
    v20 = (RBX::planeref_t *)RBX::Memory::allocateAligned(4 * csg->faces.cap, 0x10u);
    if ( v20 )
    {
      v21 = v20;
      plane = csg->faces.plane;
      if ( plane )
      {
        memcpy(v20, plane, 4 * v36);
        v23 = csg->faces.plane;
        if ( v23 )
          RBX::Memory::deallocateAligned(v23);
      }
      csg->faces.plane = v21;
      v24 = (RBX::loopref_t *)RBX::Memory::allocateAligned(4 * csg->faces.cap, 0x10u);
      if ( v24 )
      {
        v25 = v24;
        v26 = csg->faces.loop;
        if ( v26 )
        {
          memcpy(v24, v26, 4 * v36);
          v27 = csg->faces.loop;
          if ( v27 )
            RBX::Memory::deallocateAligned(v27);
        }
        csg->faces.loop = v25;
        v28 = (RBX::attrref_t *)RBX::Memory::allocateAligned(4 * csg->faces.cap, 0x10u);
        if ( v28 )
        {
          v29 = v28;
          front = csg->faces.front;
          if ( front )
          {
            memcpy(v28, front, 4 * v36);
            v31 = csg->faces.front;
            if ( v31 )
              RBX::Memory::deallocateAligned(v31);
          }
          csg->faces.front = v29;
          v32 = (RBX::attrref_t *)RBX::Memory::allocateAligned(4 * csg->faces.cap, 0x10u);
          if ( v32 )
          {
            v33 = v32;
            back = csg->faces.back;
            if ( back )
            {
              memcpy(v32, back, 4 * v36);
              v35 = csg->faces.back;
              if ( v35 )
                RBX::Memory::deallocateAligned(v35);
            }
            csg->faces.back = v33;
            len = csg->faces.len;
            backattr = v38;
            frontattr = v37;
            goto LABEL_4;
          }
        }
      }
    }
  }
  return (int)len;
}


// Address: 0x1f46ac0 | Name: _ZN3RBX9loopAllocEPNS_3CSGENS_10planeref_tE
RBX::loopref_t __fastcall RBX::loopAlloc(RBX::CSG *csg, RBX::planeref_t bound)
{
  __int64 free; // rax
  RBX::loopref_t *v5; // rcx
  size_t len; // rbp
  size_t cap; // r15
  size_t v9; // rdi
  RBX::loopref_t *Aligned; // rax
  RBX::loopref_t *v11; // r12
  RBX::loopref_t *next; // rsi
  RBX::loopref_t *v13; // rdi
  RBX::planeref_t *v14; // rax
  RBX::planeref_t *v15; // r12
  RBX::planeref_t *plane; // rsi
  RBX::planeref_t *v17; // rdi
  int8_t *v18; // rax
  int8_t *v19; // r12
  int8_t *data; // rsi
  int8_t *v21; // rdi

  free = csg->loops.free;
  if ( free != -1 )
  {
    v5 = &csg->loops.next[free];
    csg->loops.free = *v5;
    LODWORD(len) = free;
LABEL_5:
    *v5 = -1;
    csg->loops.plane[free] = -1;
    csg->loops.data[free] = -99;
    csg->loops.plane[free] = bound;
    csg->loops.next[free] = len;
    return (int)len;
  }
  len = csg->loops.len;
  cap = csg->loops.cap;
  if ( len < cap )
  {
LABEL_4:
    csg->loops.len = len + 1;
    free = (int)len;
    v5 = &csg->loops.next[(int)len];
    goto LABEL_5;
  }
  v9 = 1024;
  if ( cap )
    v9 = 2 * cap;
  csg->loops.cap = v9;
  Aligned = (RBX::loopref_t *)RBX::Memory::allocateAligned(4 * v9, 0x10u);
  LODWORD(len) = -1;
  if ( Aligned )
  {
    v11 = Aligned;
    next = csg->loops.next;
    if ( next )
    {
      memcpy(Aligned, next, 4 * cap);
      v13 = csg->loops.next;
      if ( v13 )
        RBX::Memory::deallocateAligned(v13);
    }
    csg->loops.next = v11;
    v14 = (RBX::planeref_t *)RBX::Memory::allocateAligned(4 * csg->loops.cap, 0x10u);
    if ( v14 )
    {
      v15 = v14;
      plane = csg->loops.plane;
      if ( plane )
      {
        memcpy(v14, plane, 4 * cap);
        v17 = csg->loops.plane;
        if ( v17 )
          RBX::Memory::deallocateAligned(v17);
      }
      csg->loops.plane = v15;
      v18 = (int8_t *)RBX::Memory::allocateAligned(csg->loops.cap, 0x10u);
      if ( v18 )
      {
        v19 = v18;
        data = csg->loops.data;
        if ( data )
        {
          memcpy(v18, data, cap);
          v21 = csg->loops.data;
          if ( v21 )
            RBX::Memory::deallocateAligned(v21);
        }
        csg->loops.data = v19;
        len = csg->loops.len;
        goto LABEL_4;
      }
    }
  }
  return (int)len;
}


// Address: 0x1f46c80 | Name: _ZN3RBX8loopCopyEPNS_3CSGENS_9loopref_tE
RBX::loopref_t __fastcall RBX::loopCopy(RBX::CSG *csg, RBX::loopref_t start)
{
  RBX::loopref_t v2; // eax
  RBX::loopref_t v3; // r14d
  RBX::loopref_t v4; // ecx
  RBX::loopref_t v5; // ebx
  __int64 v6; // rbp
  RBX::loopref_t v7; // eax
  RBX::loopref_t *next; // rdx

  v2 = RBX::loopAlloc(csg, csg->loops.plane[start]);
  if ( v2 != -1 )
  {
    v3 = v2;
    v4 = csg->loops.next[start];
    v5 = v2;
    while ( 1 )
    {
      v6 = v4;
      v7 = RBX::loopAlloc(csg, csg->loops.plane[v4]);
      if ( v7 == -1 )
        break;
      next = csg->loops.next;
      next[v5] = v7;
      v4 = next[v6];
      v5 = v7;
      if ( v4 == start )
      {
        next[v7] = v3;
        return v3;
      }
    }
  }
  return -1;
}


// Address: 0x1f46d10 | Name: _ZN3RBX8loopFreeEPNS_3CSGENS_9loopref_tE
void __fastcall RBX::loopFree(RBX::CSG *csg, RBX::loopref_t ref)
{
  RBX::loopref_t *next; // rcx
  RBX::loopref_t v3; // eax
  __int64 v4; // rdx

  if ( ref != -1 )
  {
    next = csg->loops.next;
    v3 = ref;
    do
    {
      v4 = v3;
      v3 = next[v3];
      next[v4] = -1;
      csg->loops.plane[v4] = -1;
      csg->loops.data[v4] = -99;
      next = csg->loops.next;
      next[v4] = csg->loops.free;
      csg->loops.free = v4;
    }
    while ( v3 != ref );
  }
}


// Address: 0x1f46d70 | Name: _ZN3RBX10planeAllocEPNS_3CSGEPKf
RBX::planeref_t __fastcall RBX::planeAlloc(RBX::CSG *csg, const RBX::csgfloat_t *pl)
{
  size_t len; // r15
  size_t cap; // r13
  RBX::csgfloat_t *v6; // r12
  size_t v7; // rdi
  RBX::csgfloat_t *Aligned; // rax
  RBX::csgfloat_t *coeffs; // rsi
  RBX::csgfloat_t *v10; // rdi
  RBX::csgfloat_t *v11; // r12

  len = csg->planes.len;
  cap = csg->planes.cap;
  if ( len >= cap )
  {
    v7 = 1024;
    if ( cap )
      v7 = 2 * cap;
    csg->planes.cap = v7;
    Aligned = (RBX::csgfloat_t *)RBX::Memory::allocateAligned(16 * v7, 0x10u);
    if ( !Aligned )
    {
      LODWORD(len) = -1;
      return (int)len;
    }
    v6 = Aligned;
    coeffs = csg->planes.coeffs;
    if ( coeffs )
    {
      memcpy(Aligned, coeffs, 16 * cap);
      v10 = csg->planes.coeffs;
      if ( v10 )
        RBX::Memory::deallocateAligned(v10);
    }
    csg->planes.coeffs = v6;
    len = csg->planes.len;
  }
  else
  {
    v6 = csg->planes.coeffs;
  }
  csg->planes.len = len + 1;
  v11 = &v6[4 * (_DWORD)len];
  if ( pl )
    RBX::transform4x4t(v11, csg->tolocal, pl);
  if ( stru_2AB7A60.value )
    RBX::csgsnap_plane(v11);
  else
    RBX::csgclamp_plane(v11);
  return (int)len;
}


// Address: 0x1f46e60 | Name: _ZN3RBX14attributeAllocEPNS_3CSGENS_11primitive_tEPKhtttPKfS6_
__int64 __fastcall RBX::attributeAlloc(
        RBX::CSG *csg,
        RBX::primitive_t primitive,
        const RBX::color_t *rgba,
        RBX::flags_t inside,
        RBX::flags_t curvature,
        RBX::flags_t sequence,
        const RBX::csgfloat_t *toworld,
        const RBX::csgfloat_t *toboxmap)
{
  RBX::CSG *v8; // r10
  RBX::flags_t v9; // r9
  size_t len; // r12
  RBX::color_t *color; // rbx
  RBX::primitive_t *v12; // r14
  __int64 v13; // r13
  size_t i; // r15
  int v15; // eax
  int v16; // eax
  RBX::color_t *v17; // rbx
  RBX::primitive_t *v18; // r14
  __int64 v19; // rbp
  int v20; // eax
  size_t cap; // r14
  RBX::CSG *v22; // rbx
  __int64 v23; // rdi
  RBX::CSG *v24; // rbp
  void *Aligned; // rax
  void *v26; // rbx
  RBX::color_t *v27; // rsi
  RBX::CSG *v28; // rax
  RBX::color_t *v29; // rdi
  RBX::CSG *v30; // rbp
  void *v31; // rax
  void *v32; // rbx
  RBX::flags_t *flags; // rsi
  RBX::CSG *v34; // rax
  RBX::flags_t *v35; // rdi
  RBX::CSG *v36; // rbp
  void *v37; // rax
  void *v38; // rbx
  RBX::primitive_t *v39; // rsi
  RBX::CSG *v40; // rax
  RBX::primitive_t *v41; // rdi
  RBX::CSG *v42; // rbp
  void *v43; // rax
  void *v44; // rbx
  RBX::csgfloat_t *v45; // rsi
  RBX::CSG *v46; // rax
  RBX::csgfloat_t *v47; // rdi
  RBX::CSG *v48; // rbp
  RBX::csgfloat_t *v49; // rax
  RBX::csgfloat_t *v50; // rbx
  RBX::csgfloat_t *tolocal; // rsi
  RBX::csgfloat_t *v52; // rdi
  RBX::CSG *v53; // rbx
  RBX::csgfloat_t *v54; // rax
  RBX::csgfloat_t *v55; // rbp
  RBX::csgfloat_t *v56; // rsi
  RBX::csgfloat_t *v57; // rdi
  RBX::primitive_t v60; // [rsp+8h] [rbp-40h]
  RBX::flags_t v61; // [rsp+Ch] [rbp-3Ch]
  const RBX::color_t *v62; // [rsp+10h] [rbp-38h]

  v8 = csg;
  v9 = inside & 1 | curvature & 0xE | sequence & 0x3FF0;
  len = csg->attrs.len;
  v61 = v9;
  v60 = primitive;
  v62 = rgba;
  if ( stru_2AB7A78.value )
  {
    if ( len )
    {
      color = csg->attrs.color;
      v12 = csg->attrs.primitive;
      v13 = 0;
      for ( i = 0; i < len; ++i )
      {
        if ( v12[i] == primitive && v8->attrs.flags[i] == v9 && *(_DWORD *)color == *(_DWORD *)rgba )
        {
          v15 = memcmp(&v8->attrs.toworld[v13], toworld, 0x40u);
          rgba = v62;
          primitive = v60;
          v8 = csg;
          v9 = v61;
          if ( !v15 )
          {
            v16 = memcmp(&csg->attrs.toboxmap[v13], toboxmap, 0x40u);
            rgba = v62;
            primitive = v60;
            v8 = csg;
            v9 = v61;
            if ( !v16 )
              return (unsigned int)i;
          }
        }
        color += 4;
        v13 += 16;
      }
    }
LABEL_18:
    cap = v8->attrs.cap;
    if ( len >= cap )
    {
      v23 = 1024;
      if ( cap )
        v23 = 2 * cap;
      v8->attrs.cap = v23;
      v24 = v8;
      Aligned = RBX::Memory::allocateAligned(4 * v23, 0x10u);
      LODWORD(i) = -1;
      if ( !Aligned )
        return (unsigned int)i;
      v26 = Aligned;
      v27 = v24->attrs.color;
      v28 = v24;
      if ( v27 )
      {
        memcpy(v26, v27, 4 * cap);
        v28 = csg;
        v29 = csg->attrs.color;
        if ( v29 )
        {
          RBX::Memory::deallocateAligned(v29);
          v28 = csg;
        }
      }
      v28->attrs.color = (RBX::color_t *)v26;
      v30 = v28;
      v31 = RBX::Memory::allocateAligned(2 * v28->attrs.cap, 0x10u);
      if ( !v31 )
        return (unsigned int)i;
      v32 = v31;
      flags = v30->attrs.flags;
      v34 = v30;
      if ( flags )
      {
        memcpy(v32, flags, 2 * cap);
        v34 = csg;
        v35 = csg->attrs.flags;
        if ( v35 )
        {
          RBX::Memory::deallocateAligned(v35);
          v34 = csg;
        }
      }
      v34->attrs.flags = (RBX::flags_t *)v32;
      v36 = v34;
      v37 = RBX::Memory::allocateAligned(4 * v34->attrs.cap, 0x10u);
      if ( !v37 )
        return (unsigned int)i;
      v38 = v37;
      v39 = v36->attrs.primitive;
      v40 = v36;
      if ( v39 )
      {
        memcpy(v38, v39, 4 * cap);
        v40 = csg;
        v41 = csg->attrs.primitive;
        if ( v41 )
        {
          RBX::Memory::deallocateAligned(v41);
          v40 = csg;
        }
      }
      v40->attrs.primitive = (RBX::primitive_t *)v38;
      v42 = v40;
      v43 = RBX::Memory::allocateAligned(v40->attrs.cap << 6, 0x10u);
      if ( !v43 )
        return (unsigned int)i;
      v44 = v43;
      v45 = v42->attrs.toworld;
      v46 = v42;
      if ( v45 )
      {
        memcpy(v44, v45, cap << 6);
        v46 = csg;
        v47 = csg->attrs.toworld;
        if ( v47 )
        {
          RBX::Memory::deallocateAligned(v47);
          v46 = csg;
        }
      }
      v46->attrs.toworld = (RBX::csgfloat_t *)v44;
      v48 = v46;
      v49 = (RBX::csgfloat_t *)RBX::Memory::allocateAligned(v46->attrs.cap << 6, 0x10u);
      if ( !v49 )
        return (unsigned int)i;
      v50 = v49;
      tolocal = v48->attrs.tolocal;
      v8 = v48;
      if ( tolocal )
      {
        memcpy(v49, tolocal, cap << 6);
        v8 = csg;
        v52 = csg->attrs.tolocal;
        if ( v52 )
        {
          RBX::Memory::deallocateAligned(v52);
          v8 = csg;
        }
      }
      v8->attrs.tolocal = v50;
      rgba = v62;
      if ( stru_2AB7A78.value )
      {
        v53 = v8;
        v54 = (RBX::csgfloat_t *)RBX::Memory::allocateAligned(v8->attrs.cap << 6, 0x10u);
        if ( !v54 )
          return (unsigned int)i;
        v55 = v54;
        v56 = v53->attrs.toboxmap;
        v8 = v53;
        if ( v56 )
        {
          memcpy(v54, v56, cap << 6);
          v8 = csg;
          v57 = csg->attrs.toboxmap;
          if ( v57 )
          {
            RBX::Memory::deallocateAligned(v57);
            v8 = csg;
          }
        }
        v8->attrs.toboxmap = v55;
        rgba = v62;
      }
    }
    i = v8->attrs.len;
    *(_DWORD *)&v8->attrs.color[4 * i] = *(_DWORD *)rgba;
    v22 = v8;
    RBX::copy4x4(&v8->attrs.toworld[16 * i], toworld);
    RBX::inverse4x4(&v22->attrs.tolocal[16 * i], toworld);
    if ( stru_2AB7A78.value )
      RBX::copy4x4(&v22->attrs.toboxmap[16 * i], toboxmap);
    v22->attrs.flags[i] = v61;
    v22->attrs.primitive[i] = v60;
    v22->attrs.len = i + 1;
    return (unsigned int)i;
  }
  if ( !len )
    goto LABEL_18;
  v17 = csg->attrs.color;
  v18 = csg->attrs.primitive;
  v19 = 0;
  i = 0;
  while ( 1 )
  {
    if ( v18[i] == primitive && v8->attrs.flags[i] == v9 && *(_DWORD *)v17 == *(_DWORD *)rgba )
    {
      v20 = memcmp(&v8->attrs.toworld[v19], toworld, 0x40u);
      rgba = v62;
      primitive = v60;
      v8 = csg;
      v9 = v61;
      if ( !v20 )
        return (unsigned int)i;
    }
    ++i;
    v17 += 4;
    v19 += 16;
    if ( i >= len )
      goto LABEL_18;
  }
}


// Address: 0x1f47320 | Name: _ZN3RBX8csgAllocEPNS_3CSGENS_8csgref_tES2_NS_11operation_tE
RBX::csgref_t __fastcall RBX::csgAlloc(RBX::CSG *csg, RBX::csgref_t body, RBX::csgref_t tool, RBX::operation_t opcode)
{
  size_t len; // rbp
  size_t cap; // r13
  RBX::operation_t *v9; // r14
  size_t v10; // rdi
  RBX::csgref_t *Aligned; // rax
  RBX::csgref_t *v12; // r14
  RBX::csgref_t *v13; // rax
  RBX::csgref_t *v14; // r14
  RBX::csgref_t *v15; // rsi
  RBX::csgref_t *v16; // rdi
  RBX::operation_t *v17; // rax
  RBX::operation_t *v18; // rsi
  RBX::operation_t *v19; // rdi
  RBX::operation_t v21; // [rsp+0h] [rbp-34h]

  len = csg->csgs.len;
  cap = csg->csgs.cap;
  if ( len < cap )
  {
    v9 = csg->csgs.opcode;
LABEL_3:
    csg->csgs.len = len + 1;
    csg->csgs.body[(int)len] = body;
    csg->csgs.tool[(int)len] = tool;
    v9[(int)len] = opcode;
    return (int)len;
  }
  v21 = opcode;
  v10 = 1024;
  if ( cap )
    v10 = 2 * cap;
  csg->csgs.cap = v10;
  Aligned = (RBX::csgref_t *)RBX::Memory::allocateAligned(4 * v10, 0x10u);
  LODWORD(len) = -1;
  if ( Aligned )
  {
    v12 = Aligned;
    if ( csg->csgs.body )
    {
      memcpy(Aligned, csg->csgs.body, 4 * cap);
      if ( csg->csgs.body )
        RBX::Memory::deallocateAligned(csg->csgs.body);
    }
    csg->csgs.body = v12;
    v13 = (RBX::csgref_t *)RBX::Memory::allocateAligned(4 * csg->csgs.cap, 0x10u);
    if ( v13 )
    {
      v14 = v13;
      v15 = csg->csgs.tool;
      if ( v15 )
      {
        memcpy(v13, v15, 4 * cap);
        v16 = csg->csgs.tool;
        if ( v16 )
          RBX::Memory::deallocateAligned(v16);
      }
      csg->csgs.tool = v14;
      v17 = (RBX::operation_t *)RBX::Memory::allocateAligned(4 * csg->csgs.cap, 0x10u);
      if ( v17 )
      {
        v9 = v17;
        v18 = csg->csgs.opcode;
        if ( v18 )
        {
          memcpy(v17, v18, 4 * cap);
          v19 = csg->csgs.opcode;
          if ( v19 )
            RBX::Memory::deallocateAligned(v19);
        }
        csg->csgs.opcode = v9;
        len = csg->csgs.len;
        opcode = v21;
        goto LABEL_3;
      }
    }
  }
  return (int)len;
}


// Address: 0x1f47480 | Name: _ZN3RBX9edgeAllocEPNS_3CSGE
RBX::edgeref_t __fastcall RBX::edgeAlloc(RBX::CSG *csg)
{
  __int64 free; // rax
  RBX::edgeref_t *next; // rcx
  RBX::edgeref_t *v4; // rdx
  size_t len; // rbx
  size_t cap; // r15
  size_t v7; // rax
  int32_t *data; // rcx
  size_t v10; // rdi
  RBX::edgeref_t *Aligned; // rax
  RBX::edgeref_t *v12; // r12
  RBX::edgeref_t *v13; // rsi
  RBX::edgeref_t *v14; // rdi
  int32_t *v15; // rax
  int32_t *v16; // r12
  int32_t *v17; // rsi
  int32_t *v18; // rdi
  int8_t *v19; // rax
  int8_t *v20; // r12
  int8_t *deleted; // rsi
  int8_t *v22; // rdi

  free = csg->edges.free;
  if ( free != -1 )
  {
    next = csg->edges.next;
    v4 = &next[free];
    csg->edges.free = *v4;
    LODWORD(len) = free;
LABEL_5:
    *v4 = len;
    next[(int)len + 1] = len + 3;
    next[(int)len + 2] = len + 2;
    next[(int)len + 3] = len + 1;
    data = csg->edges.data;
    data[free] = -1;
    *(_QWORD *)&data[(int)len + 1] = -1;
    data[(int)len + 3] = -1;
    csg->edges.deleted[(int)len >> 2] = 0;
    return (int)len;
  }
  len = csg->edges.len;
  cap = csg->edges.cap;
  v7 = len + 4;
  if ( len + 4 < cap )
  {
LABEL_4:
    csg->edges.len = v7;
    next = csg->edges.next;
    free = (int)len;
    v4 = &next[(int)len];
    goto LABEL_5;
  }
  v10 = 1024;
  if ( cap )
    v10 = 2 * cap;
  csg->edges.cap = v10;
  Aligned = (RBX::edgeref_t *)RBX::Memory::allocateAligned(4 * v10, 0x10u);
  LODWORD(len) = -1;
  if ( Aligned )
  {
    v12 = Aligned;
    v13 = csg->edges.next;
    if ( v13 )
    {
      memcpy(Aligned, v13, 4 * cap);
      v14 = csg->edges.next;
      if ( v14 )
        RBX::Memory::deallocateAligned(v14);
    }
    csg->edges.next = v12;
    v15 = (int32_t *)RBX::Memory::allocateAligned(4 * csg->edges.cap, 0x10u);
    if ( v15 )
    {
      v16 = v15;
      v17 = csg->edges.data;
      if ( v17 )
      {
        memcpy(v15, v17, 4 * cap);
        v18 = csg->edges.data;
        if ( v18 )
          RBX::Memory::deallocateAligned(v18);
      }
      csg->edges.data = v16;
      v19 = (int8_t *)RBX::Memory::allocateAligned(csg->edges.cap >> 2, 0x10u);
      if ( v19 )
      {
        v20 = v19;
        deleted = csg->edges.deleted;
        if ( deleted )
        {
          memcpy(v19, deleted, cap >> 2);
          v22 = csg->edges.deleted;
          if ( v22 )
            RBX::Memory::deallocateAligned(v22);
        }
        csg->edges.deleted = v20;
        len = csg->edges.len;
        v7 = len + 4;
        goto LABEL_4;
      }
    }
  }
  return (int)len;
}


// Address: 0x1f47660 | Name: _ZN3RBX10csgdestroyEPNS_3CSGE
void __fastcall RBX::csgdestroy(RBX::CSG *csg)
{
  RBX::csgfloat_t *coeffs; // rdi
  RBX::csgref_t *tool; // rdi
  RBX::operation_t *opcode; // rdi
  RBX::planeref_t *plane; // rdi
  RBX::loopref_t *loop; // rdi
  RBX::noderef_t *front; // rdi
  RBX::noderef_t *back; // rdi
  RBX::faceref_t *next; // rdi
  RBX::planeref_t *v10; // rdi
  RBX::loopref_t *v11; // rdi
  RBX::attrref_t *v12; // rdi
  RBX::attrref_t *v13; // rdi
  RBX::loopref_t *v14; // rdi
  RBX::planeref_t *v15; // rdi
  int8_t *data; // rdi
  RBX::edgeref_t *v17; // rdi
  int32_t *v18; // rdi
  int8_t *deleted; // rdi
  RBX::color_t *color; // rdi
  RBX::flags_t *flags; // rdi
  RBX::primitive_t *primitive; // rdi
  RBX::csgfloat_t *toworld; // rdi
  RBX::csgfloat_t *tolocal; // rdi
  RBX::csgfloat_t *toboxmap; // rdi

  coeffs = csg->planes.coeffs;
  if ( coeffs )
    RBX::Memory::deallocateAligned(coeffs);
  if ( csg->csgs.body )
    RBX::Memory::deallocateAligned(csg->csgs.body);
  tool = csg->csgs.tool;
  if ( tool )
    RBX::Memory::deallocateAligned(tool);
  opcode = csg->csgs.opcode;
  if ( opcode )
    RBX::Memory::deallocateAligned(opcode);
  plane = csg->nodes.plane;
  if ( plane )
    RBX::Memory::deallocateAligned(plane);
  loop = csg->nodes.loop;
  if ( loop )
    RBX::Memory::deallocateAligned(loop);
  front = csg->nodes.front;
  if ( front )
    RBX::Memory::deallocateAligned(front);
  back = csg->nodes.back;
  if ( back )
    RBX::Memory::deallocateAligned(back);
  next = csg->faces.next;
  if ( next )
    RBX::Memory::deallocateAligned(next);
  v10 = csg->faces.plane;
  if ( v10 )
    RBX::Memory::deallocateAligned(v10);
  v11 = csg->faces.loop;
  if ( v11 )
    RBX::Memory::deallocateAligned(v11);
  v12 = csg->faces.front;
  if ( v12 )
    RBX::Memory::deallocateAligned(v12);
  v13 = csg->faces.back;
  if ( v13 )
    RBX::Memory::deallocateAligned(v13);
  v14 = csg->loops.next;
  if ( v14 )
    RBX::Memory::deallocateAligned(v14);
  v15 = csg->loops.plane;
  if ( v15 )
    RBX::Memory::deallocateAligned(v15);
  data = csg->loops.data;
  if ( data )
    RBX::Memory::deallocateAligned(data);
  v17 = csg->edges.next;
  if ( v17 )
    RBX::Memory::deallocateAligned(v17);
  v18 = csg->edges.data;
  if ( v18 )
    RBX::Memory::deallocateAligned(v18);
  deleted = csg->edges.deleted;
  if ( deleted )
    RBX::Memory::deallocateAligned(deleted);
  color = csg->attrs.color;
  if ( color )
    RBX::Memory::deallocateAligned(color);
  flags = csg->attrs.flags;
  if ( flags )
    RBX::Memory::deallocateAligned(flags);
  primitive = csg->attrs.primitive;
  if ( primitive )
    RBX::Memory::deallocateAligned(primitive);
  toworld = csg->attrs.toworld;
  if ( toworld )
    RBX::Memory::deallocateAligned(toworld);
  tolocal = csg->attrs.tolocal;
  if ( tolocal )
    RBX::Memory::deallocateAligned(tolocal);
  if ( stru_2AB7A78.value )
  {
    toboxmap = csg->attrs.toboxmap;
    if ( toboxmap )
      RBX::Memory::deallocateAligned(toboxmap);
  }
  memset(csg, 0, sizeof(RBX::CSG));
}


// Address: 0x1f47810 | Name: _GLOBAL__sub_I_CSGAlloc.cpp
void __cdecl GLOBAL__sub_I_CSGAlloc_cpp()
{
  stru_2AB7A60.value = 0;
  stru_2AB7A60.name = "CSGv2SnapPlanes";
  dword_2AB7A70 = FLog::RegisterFlag("CSGv2SnapPlanes", &stru_2AB7A60, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB7A78.value = 0;
  stru_2AB7A78.name = "CSGv2EnablePerPrimitiveBoxMaps";
  dword_2AB7A88 = FLog::RegisterFlag("CSGv2EnablePerPrimitiveBoxMaps", &stru_2AB7A78, FastVarType::FASTVARTYPE_STATIC);
}


