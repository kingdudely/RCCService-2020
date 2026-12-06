// Address: 0x1e10bc0 | Name: _ZN3RBX4POLY4Mesh9makeBlockERKN3G3D7Vector3E
void __fastcall RBX::POLY::Mesh::makeBlock(RBX::POLY::Mesh *this, const RBX::Vector3 *size)
{
  float v2; // xmm3_4
  float v3; // xmm0_4
  float v4; // xmm1_4
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbp
  void *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbp
  void *v13; // rdi
  void *v14; // r14
  signed __int64 v15; // r15
  char *v16; // rax
  char *v17; // rbx
  char *v18; // r12
  __int64 v19; // rbp

  v3 = size->y * 0.5;
  v4 = 0.5 * size->z;
  v6 = *(_QWORD *)this;
  v7 = *((_QWORD *)this + 1);
  if ( v7 != *(_QWORD *)this )
  {
    do
    {
      v8 = v7 - 48;
      v9 = *(void **)(v7 - 24);
      if ( v9 )
      {
        *(_QWORD *)(v7 - 16) = v9;
        operator delete(v9);
      }
      v7 = v8;
    }
    while ( v6 != v8 );
  }
  *((_QWORD *)this + 1) = v6;
  v10 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 4) = *((_QWORD *)this + 3);
  v11 = *((_QWORD *)this + 7);
  if ( v11 != v10 )
  {
    do
    {
      v12 = v11 - 48;
      v13 = *(void **)(v11 - 40);
      if ( v13 )
      {
        *(_QWORD *)(v11 - 32) = v13;
        operator delete(v13);
      }
      v11 = v12;
    }
    while ( v10 != v12 );
  }
  *((_QWORD *)this + 7) = v10;
  std::vector<RBX::POLY::Vertex>::reserve(this, 8u);
  std::vector<RBX::POLY::Face>::reserve((RBX::POLY::Mesh *)((char *)this + 48), 6u);
  v14 = (void *)*((_QWORD *)this + 3);
  if ( 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*((_QWORD *)this + 5) - (_QWORD)v14) >> 3) <= 0xB )
  {
    v15 = *((_QWORD *)this + 4) - (_QWORD)v14;
    v16 = (char *)operator new(0x1E0u);
    v17 = &v16[v15];
    v18 = v16 + 480;
    v19 = (__int64)&v16[40 * (v15 / -40) + v15];
    if ( v15 > 0 )
      memcpy(&v17[40 * (v15 / -40)], v14, v15);
    *((_QWORD *)this + 3) = v19;
    *((_QWORD *)this + 4) = v17;
    *((_QWORD *)this + 5) = v18;
    if ( v14 )
      operator delete(v14);
  }
  RBX::POLY::Mesh::addVertex(this, v3, v4, v2);
  RBX::POLY::Mesh::addVertex(this, v3, -v4, v2);
  RBX::POLY::Mesh::addVertex(this, -v3, v4, v2);
  RBX::POLY::Mesh::addVertex(this, -v3, -v4, v2);
  RBX::POLY::Mesh::addVertex(this, v3, v4, v2);
  RBX::POLY::Mesh::addVertex(this, v3, -v4, v2);
  RBX::POLY::Mesh::addVertex(this, -v3, v4, v2);
  RBX::POLY::Mesh::addVertex(this, -v3, -v4, v2);
  RBX::POLY::Mesh::addFace(this, 1u, 0, 2u, 3u);
  RBX::POLY::Mesh::addFace(this, 1u, 5u, 4u, 0);
  RBX::POLY::Mesh::addFace(this, 0, 4u, 6u, 2u);
  RBX::POLY::Mesh::addFace(this, 4u, 5u, 7u, 6u);
  RBX::POLY::Mesh::addFace(this, 7u, 3u, 2u, 6u);
  RBX::POLY::Mesh::addFace(this, 5u, 1u, 3u, 7u);
}


// Address: 0x1e10eb0 | Name: _ZN3RBX4POLY4Mesh5clearEv
void __fastcall RBX::POLY::Mesh::clear(RBX::POLY::Mesh *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi

  v2 = *(_QWORD *)this;
  v3 = *((_QWORD *)this + 1);
  if ( v3 != *(_QWORD *)this )
  {
    do
    {
      v4 = v3 - 48;
      v5 = *(void **)(v3 - 24);
      if ( v5 )
      {
        *(_QWORD *)(v3 - 16) = v5;
        operator delete(v5);
      }
      v3 = v4;
    }
    while ( v2 != v4 );
  }
  *((_QWORD *)this + 1) = v2;
  v6 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 4) = *((_QWORD *)this + 3);
  v7 = *((_QWORD *)this + 7);
  if ( v7 != v6 )
  {
    do
    {
      v8 = v7 - 48;
      v9 = *(void **)(v7 - 40);
      if ( v9 )
      {
        *(_QWORD *)(v7 - 32) = v9;
        operator delete(v9);
      }
      v7 = v8;
    }
    while ( v6 != v8 );
  }
  *((_QWORD *)this + 7) = v6;
}


// Address: 0x1e10f40 | Name: _ZN3RBX4POLY4Mesh9addVertexEfff
void __fastcall RBX::POLY::Mesh::addVertex(RBX::POLY::Mesh *this, float a2, float x, float y, float z)
{
  unsigned __int64 v5; // rax
  __int128 v6; // [rsp+0h] [rbp-38h] BYREF
  float v7; // [rsp+10h] [rbp-28h]
  void *ptr[2]; // [rsp+18h] [rbp-20h]
  __int64 v9; // [rsp+28h] [rbp-10h]

  v5 = *((_QWORD *)this + 1);
  *(_QWORD *)&v6 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v5 - *(_QWORD *)this) >> 4);
  *((_QWORD *)&v6 + 1) = __PAIR64__(LODWORD(x), LODWORD(a2));
  v7 = y;
  *(_OWORD *)ptr = 0;
  v9 = 0;
  if ( *((_QWORD *)this + 2) <= v5 )
  {
    std::vector<RBX::POLY::Vertex>::__push_back_slow_path<RBX::POLY::Vertex>(this, (RBX::POLY::Vertex *)&v6);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
  }
  else
  {
    *(float *)(v5 + 16) = v7;
    *(_OWORD *)v5 = v6;
    *(_OWORD *)(v5 + 24) = 0;
    *(_QWORD *)(v5 + 40) = 0;
    *(_OWORD *)(v5 + 24) = *(_OWORD *)ptr;
    *(_QWORD *)(v5 + 40) = v9;
    *(_OWORD *)ptr = 0;
    v9 = 0;
    *((_QWORD *)this + 1) += 48LL;
  }
}


// Address: 0x1e11020 | Name: _ZN3RBX4POLY4Mesh7addFaceEmmmm
void __fastcall RBX::POLY::Mesh::addFace(RBX::POLY::Mesh *this, size_t i, size_t j, size_t k, size_t l)
{
  __int64 v8; // rsi
  size_t v9; // r15
  size_t v10; // rbx
  RBX::POLY::Vertex *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  __int64 v15; // rdi
  RBX::POLY::Edge *v16; // r12
  size_t v17; // rbp
  RBX::POLY::Vertex *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdi
  unsigned __int64 v21; // rdi
  __int64 v22; // rbx
  RBX::POLY::Edge *v23; // r13
  RBX::POLY::Mesh *v24; // r8
  size_t v25; // r14
  RBX::POLY::Vertex *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rdi
  unsigned __int64 v29; // rdi
  __int64 v30; // rbp
  RBX::POLY::Edge *v31; // rbx
  RBX::POLY::Mesh *v32; // rbp
  RBX::POLY::Vertex *v33; // r15
  __int64 v34; // rcx
  __int64 v35; // rdx
  RBX::POLY::Mesh *v36; // r14
  unsigned __int64 v37; // rdx
  __int64 v38; // rsi
  RBX::POLY::Edge *v39; // rbp
  size_t v40; // r15
  unsigned __int64 v41; // rax
  __int64 *v42; // r14
  __int64 v43; // r14
  __int64 v44; // r15
  __int64 v45; // rax
  __int64 *v46; // rsi
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rdi
  __int64 v50; // rdx
  _BOOL8 v51; // rbp
  std::vector<RBX::POLY::Face> *v53; // [rsp+0h] [rbp-68h]
  _BYTE ptr[24]; // [rsp+8h] [rbp-60h] BYREF
  __int64 v55; // [rsp+20h] [rbp-48h]
  __int128 v56; // [rsp+28h] [rbp-40h]

  v8 = *(_QWORD *)this;
  v9 = 48 * i;
  v10 = 48 * j;
  v11 = (RBX::POLY::Vertex *)(*(_QWORD *)this + 48 * j);
  v12 = *(_QWORD *)(*(_QWORD *)this + v9 + 24);
  v13 = *(_QWORD *)(*(_QWORD *)this + v9 + 32) - v12;
  if ( !v13 )
    goto LABEL_8;
  v14 = v13 >> 3;
  v15 = 0;
  while ( 1 )
  {
    v16 = *(RBX::POLY::Edge **)(v12 + 8 * v15);
    if ( v16->vertex[0] == v11 )
      break;
    if ( v16->vertex[1] == v11 )
      goto LABEL_9;
    if ( ++v15 >= v14 )
      goto LABEL_8;
  }
  if ( !v16 )
  {
LABEL_8:
    v16 = RBX::POLY::Mesh::addEdge(this, (RBX::POLY::Vertex *)(v9 + v8), v11);
    v8 = *(_QWORD *)this;
    v11 = (RBX::POLY::Vertex *)(*(_QWORD *)this + v10);
  }
LABEL_9:
  v17 = 48 * k;
  v18 = (RBX::POLY::Vertex *)(v8 + v17);
  v19 = *(_QWORD *)(v8 + v10 + 24);
  v20 = *(_QWORD *)(v8 + v10 + 32) - v19;
  if ( v20 )
  {
    v21 = v20 >> 3;
    v22 = 0;
    while ( 1 )
    {
      v23 = *(RBX::POLY::Edge **)(v19 + 8 * v22);
      if ( v23->vertex[0] == v18 )
        break;
      if ( v23->vertex[1] == v18 )
        goto LABEL_16;
      if ( ++v22 >= v21 )
        goto LABEL_17;
    }
    if ( !v23 )
      goto LABEL_17;
LABEL_16:
    v24 = this;
  }
  else
  {
LABEL_17:
    v23 = RBX::POLY::Mesh::addEdge(this, v11, v18);
    v24 = this;
    v8 = *(_QWORD *)this;
    v18 = (RBX::POLY::Vertex *)(*(_QWORD *)this + v17);
  }
  v25 = 48 * l;
  v26 = (RBX::POLY::Vertex *)(v8 + 48 * l);
  v27 = *(_QWORD *)(v8 + v17 + 24);
  v28 = *(_QWORD *)(v8 + v17 + 32) - v27;
  if ( !v28 )
    goto LABEL_25;
  v29 = v28 >> 3;
  v30 = 0;
  while ( 1 )
  {
    v31 = *(RBX::POLY::Edge **)(v27 + 8 * v30);
    if ( v31->vertex[0] == v26 )
      break;
    if ( v31->vertex[1] == v26 )
      goto LABEL_26;
    if ( ++v30 >= v29 )
      goto LABEL_25;
  }
  if ( !v31 )
  {
LABEL_25:
    v32 = v24;
    v31 = RBX::POLY::Mesh::addEdge(v24, v18, v26);
    v24 = v32;
    v8 = *(_QWORD *)v32;
    v26 = (RBX::POLY::Vertex *)(*(_QWORD *)v32 + v25);
  }
LABEL_26:
  v33 = (RBX::POLY::Vertex *)(v8 + v9);
  v34 = *(_QWORD *)(v8 + v25 + 24);
  v35 = *(_QWORD *)(v8 + v25 + 32) - v34;
  v36 = v24;
  if ( !v35 )
    goto LABEL_33;
  v37 = v35 >> 3;
  v38 = 0;
  while ( 1 )
  {
    v39 = *(RBX::POLY::Edge **)(v34 + 8 * v38);
    if ( v39->vertex[0] == v33 )
      break;
    if ( v39->vertex[1] == v33 )
      goto LABEL_34;
    if ( ++v38 >= v37 )
      goto LABEL_33;
  }
  if ( !v39 )
LABEL_33:
    v39 = RBX::POLY::Mesh::addEdge(v24, v26, v33);
LABEL_34:
  v53 = (RBX::POLY::Mesh *)((char *)v36 + 48);
  v40 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)v36 + 7) - *((_QWORD *)v36 + 6)) >> 4);
  RBX::POLY::Face::Face((RBX::POLY::Face *)ptr, v40, v16, v23, v31, v39);
  v41 = *((_QWORD *)v36 + 7);
  if ( v41 >= *((_QWORD *)v36 + 8) )
  {
    v42 = (__int64 *)((char *)v36 + 48);
    std::vector<RBX::POLY::Face>::__push_back_slow_path<RBX::POLY::Face>(v53, (RBX::POLY::Face *)ptr);
    if ( *(_QWORD *)&ptr[8] )
    {
      *(_QWORD *)&ptr[16] = *(_QWORD *)&ptr[8];
      operator delete(*(void **)&ptr[8]);
    }
  }
  else
  {
    *(_QWORD *)v41 = *(_QWORD *)ptr;
    *(_OWORD *)(v41 + 8) = 0;
    *(_QWORD *)(v41 + 24) = 0;
    *(_OWORD *)(v41 + 8) = *(_OWORD *)&ptr[8];
    *(_QWORD *)(v41 + 24) = v55;
    *(_OWORD *)&ptr[8] = 0;
    v55 = 0;
    *(_OWORD *)(v41 + 32) = v56;
    *((_QWORD *)v36 + 7) += 48LL;
    v42 = (__int64 *)((char *)v36 + 48);
  }
  v43 = *v42;
  v44 = 48 * v40;
  v45 = v43 + v44;
  v16->vertex[(v16->forward != 0) + 2] = (const RBX::POLY::Vertex *)(v43 + v44);
  v23->vertex[(v23->forward != 0) + 2] = (const RBX::POLY::Vertex *)(v43 + v44);
  v31->vertex[(v31->forward != 0) + 2] = (const RBX::POLY::Vertex *)(v43 + v44);
  v39->vertex[(v39->forward != 0) + 2] = (const RBX::POLY::Vertex *)(v43 + v44);
  v46 = *(__int64 **)(v43 + v44 + 8);
  v47 = *v46;
  if ( v43 + v44 )
  {
    v48 = v47 + 8LL * (*(_QWORD *)(v47 + 24) != v45) + 8;
    v49 = v46[2];
    v50 = v46[1] + 8LL * (*(_QWORD *)(v46[1] + 24) != v45) + 8;
    v51 = *(_QWORD *)(v49 + 24) != v45;
  }
  else
  {
    v48 = v47 + 8;
    v49 = v46[2];
    v50 = v46[1] + 8;
    v51 = 0;
  }
  G3D::Plane::Plane(
    (G3D::Plane *)ptr,
    (const G3D::Vector3 *)(*(_QWORD *)v48 + 8LL),
    (const G3D::Vector3 *)(*(_QWORD *)v50 + 8LL),
    (const G3D::Vector3 *)(*(_QWORD *)(v49 + 8 * v51 + 8) + 8LL));
  *(_OWORD *)(v43 + v44 + 32) = *(_OWORD *)ptr;
}


// Address: 0x1e11390 | Name: _ZN3RBX4POLY4Mesh9makeWedgeERKN3G3D7Vector3E
void __fastcall RBX::POLY::Mesh::makeWedge(RBX::POLY::Mesh *this, const RBX::Vector3 *size)
{
  float v2; // xmm3_4
  float v3; // xmm0_4
  float v4; // xmm1_4
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbp
  void *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbp
  void *v13; // rdi
  void *v14; // r14
  signed __int64 v15; // r15
  char *v16; // rax
  char *v17; // rbx
  char *v18; // r12
  __int64 v19; // rbp
  float v20; // [rsp+0h] [rbp-88h]
  float v21; // [rsp+0h] [rbp-88h]

  v20 = size->x * 0.5;
  v3 = size->y * 0.5;
  v4 = 0.5 * size->z;
  v6 = *(_QWORD *)this;
  v7 = *((_QWORD *)this + 1);
  if ( v7 != *(_QWORD *)this )
  {
    do
    {
      v8 = v7 - 48;
      v9 = *(void **)(v7 - 24);
      if ( v9 )
      {
        *(_QWORD *)(v7 - 16) = v9;
        operator delete(v9);
      }
      v7 = v8;
    }
    while ( v6 != v8 );
  }
  *((_QWORD *)this + 1) = v6;
  v10 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 4) = *((_QWORD *)this + 3);
  v11 = *((_QWORD *)this + 7);
  if ( v11 != v10 )
  {
    do
    {
      v12 = v11 - 48;
      v13 = *(void **)(v11 - 40);
      if ( v13 )
      {
        *(_QWORD *)(v11 - 32) = v13;
        operator delete(v13);
      }
      v11 = v12;
    }
    while ( v10 != v12 );
  }
  *((_QWORD *)this + 7) = v10;
  std::vector<RBX::POLY::Vertex>::reserve(this, 6u);
  std::vector<RBX::POLY::Face>::reserve((RBX::POLY::Mesh *)((char *)this + 48), 5u);
  v14 = (void *)*((_QWORD *)this + 3);
  if ( 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*((_QWORD *)this + 5) - (_QWORD)v14) >> 3) <= 8 )
  {
    v15 = *((_QWORD *)this + 4) - (_QWORD)v14;
    v16 = (char *)operator new(0x168u);
    v17 = &v16[v15];
    v18 = v16 + 360;
    v19 = (__int64)&v16[40 * (v15 / -40) + v15];
    if ( v15 > 0 )
      memcpy(&v17[40 * (v15 / -40)], v14, v15);
    *((_QWORD *)this + 3) = v19;
    *((_QWORD *)this + 4) = v17;
    *((_QWORD *)this + 5) = v18;
    if ( v14 )
      operator delete(v14);
  }
  RBX::POLY::Mesh::addVertex(this, v20, v3, v4, v2);
  RBX::POLY::Mesh::addVertex(this, v20, -v3, v4, v2);
  RBX::POLY::Mesh::addVertex(this, v20, -v3, -v4, v2);
  v21 = -v20;
  RBX::POLY::Mesh::addVertex(this, v21, v3, v4, v2);
  RBX::POLY::Mesh::addVertex(this, v21, -v3, v4, v2);
  RBX::POLY::Mesh::addVertex(this, v21, -v3, -v4, v2);
  RBX::POLY::Mesh::addFace(this, 0, 3u, 4u, 1u);
  RBX::POLY::Mesh::addFace(this, 3u, 0, 2u, 5u);
  RBX::POLY::Mesh::addFace(this, 0, 1u, 2u);
  RBX::POLY::Mesh::addFace(this, 3u, 5u, 4u);
  RBX::POLY::Mesh::addFace(this, 5u, 2u, 1u, 4u);
}


// Address: 0x1e11630 | Name: _ZN3RBX4POLY4Mesh7addFaceEmmm
void __fastcall RBX::POLY::Mesh::addFace(RBX::POLY::Mesh *this, size_t i, size_t j, size_t k)
{
  __int64 v7; // rsi
  size_t v8; // r15
  size_t v9; // rbp
  RBX::POLY::Vertex *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  __int64 v14; // rdi
  RBX::POLY::Edge *v15; // r12
  size_t v16; // rbx
  RBX::POLY::Vertex *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdi
  unsigned __int64 v20; // rdi
  __int64 v21; // rbp
  RBX::POLY::Edge *v22; // r13
  RBX::POLY::Vertex *v23; // r15
  __int64 v24; // rax
  __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  __int64 v27; // rsi
  RBX::POLY::Edge *v28; // rbx
  __int64 *v29; // r15
  size_t v30; // rbp
  unsigned __int64 v31; // rax
  __int64 v32; // r14
  __int64 v33; // rbp
  __int64 v34; // rcx
  __int64 *v35; // rsi
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rdx
  _BOOL8 v40; // rbx
  _BYTE ptr[24]; // [rsp+8h] [rbp-60h] BYREF
  __int64 v42; // [rsp+20h] [rbp-48h]
  __int128 v43; // [rsp+28h] [rbp-40h]

  v7 = *(_QWORD *)this;
  v8 = 48 * i;
  v9 = 48 * j;
  v10 = (RBX::POLY::Vertex *)(*(_QWORD *)this + 48 * j);
  v11 = *(_QWORD *)(*(_QWORD *)this + v8 + 24);
  v12 = *(_QWORD *)(*(_QWORD *)this + v8 + 32) - v11;
  if ( !v12 )
    goto LABEL_8;
  v13 = v12 >> 3;
  v14 = 0;
  while ( 1 )
  {
    v15 = *(RBX::POLY::Edge **)(v11 + 8 * v14);
    if ( v15->vertex[0] == v10 )
      break;
    if ( v15->vertex[1] == v10 )
      goto LABEL_9;
    if ( ++v14 >= v13 )
      goto LABEL_8;
  }
  if ( !v15 )
  {
LABEL_8:
    v15 = RBX::POLY::Mesh::addEdge(this, (RBX::POLY::Vertex *)(v8 + v7), v10);
    v7 = *(_QWORD *)this;
    v10 = (RBX::POLY::Vertex *)(*(_QWORD *)this + v9);
  }
LABEL_9:
  v16 = 48 * k;
  v17 = (RBX::POLY::Vertex *)(v7 + v16);
  v18 = *(_QWORD *)(v7 + v9 + 24);
  v19 = *(_QWORD *)(v7 + v9 + 32) - v18;
  if ( !v19 )
    goto LABEL_16;
  v20 = v19 >> 3;
  v21 = 0;
  while ( 1 )
  {
    v22 = *(RBX::POLY::Edge **)(v18 + 8 * v21);
    if ( v22->vertex[0] == v17 )
      break;
    if ( v22->vertex[1] == v17 )
      goto LABEL_17;
    if ( ++v21 >= v20 )
      goto LABEL_16;
  }
  if ( !v22 )
  {
LABEL_16:
    v22 = RBX::POLY::Mesh::addEdge(this, v10, v17);
    v7 = *(_QWORD *)this;
    v17 = (RBX::POLY::Vertex *)(*(_QWORD *)this + v16);
  }
LABEL_17:
  v23 = (RBX::POLY::Vertex *)(v7 + v8);
  v24 = *(_QWORD *)(v7 + v16 + 24);
  v25 = *(_QWORD *)(v7 + v16 + 32) - v24;
  if ( !v25 )
    goto LABEL_24;
  v26 = v25 >> 3;
  v27 = 0;
  while ( 1 )
  {
    v28 = *(RBX::POLY::Edge **)(v24 + 8 * v27);
    if ( v28->vertex[0] == v23 )
      break;
    if ( v28->vertex[1] == v23 )
      goto LABEL_25;
    if ( ++v27 >= v26 )
      goto LABEL_24;
  }
  if ( !v28 )
LABEL_24:
    v28 = RBX::POLY::Mesh::addEdge(this, v17, v23);
LABEL_25:
  v29 = (__int64 *)((char *)this + 48);
  v30 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 4);
  RBX::POLY::Face::Face((RBX::POLY::Face *)ptr, v30, v15, v22, v28);
  v31 = *((_QWORD *)this + 7);
  if ( v31 >= *((_QWORD *)this + 8) )
  {
    std::vector<RBX::POLY::Face>::__push_back_slow_path<RBX::POLY::Face>(
      (RBX::POLY::Mesh *)((char *)this + 48),
      (RBX::POLY::Face *)ptr);
    if ( *(_QWORD *)&ptr[8] )
    {
      *(_QWORD *)&ptr[16] = *(_QWORD *)&ptr[8];
      operator delete(*(void **)&ptr[8]);
    }
  }
  else
  {
    *(_QWORD *)v31 = *(_QWORD *)ptr;
    *(_OWORD *)(v31 + 8) = 0;
    *(_QWORD *)(v31 + 24) = 0;
    *(_OWORD *)(v31 + 8) = *(_OWORD *)&ptr[8];
    *(_QWORD *)(v31 + 24) = v42;
    *(_OWORD *)&ptr[8] = 0;
    v42 = 0;
    *(_OWORD *)(v31 + 32) = v43;
    *((_QWORD *)this + 7) += 48LL;
  }
  v32 = *v29;
  v33 = 48 * v30;
  v34 = v32 + v33;
  v15->vertex[(v15->forward != 0) + 2] = (const RBX::POLY::Vertex *)(*v29 + v33);
  v22->vertex[(v22->forward != 0) + 2] = (const RBX::POLY::Vertex *)(v32 + v33);
  v28->vertex[(v28->forward != 0) + 2] = (const RBX::POLY::Vertex *)(v32 + v33);
  v35 = *(__int64 **)(v32 + v33 + 8);
  v36 = *v35;
  if ( v32 + v33 )
  {
    v37 = v36 + 8LL * (*(_QWORD *)(v36 + 24) != v34) + 8;
    v38 = v35[2];
    v39 = v35[1] + 8LL * (*(_QWORD *)(v35[1] + 24) != v34) + 8;
    v40 = *(_QWORD *)(v38 + 24) != v34;
  }
  else
  {
    v37 = v36 + 8;
    v38 = v35[2];
    v39 = v35[1] + 8;
    v40 = 0;
  }
  G3D::Plane::Plane(
    (G3D::Plane *)ptr,
    (const G3D::Vector3 *)(*(_QWORD *)v37 + 8LL),
    (const G3D::Vector3 *)(*(_QWORD *)v39 + 8LL),
    (const G3D::Vector3 *)(*(_QWORD *)(v38 + 8 * v40 + 8) + 8LL));
  *(_OWORD *)(v32 + v33 + 32) = *(_OWORD *)ptr;
}


// Address: 0x1e11900 | Name: _ZN3RBX4POLY4Mesh15makeCornerWedgeERKN3G3D7Vector3ERS3_
void __fastcall RBX::POLY::Mesh::makeCornerWedge(RBX::POLY::Mesh *this, const RBX::Vector3 *size, RBX::Vector3 *cofm)
{
  float v3; // xmm3_4
  float v4; // xmm1_4
  float v5; // xmm0_4
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rbx
  void *v11; // rdi
  __int64 v12; // rbp
  __int64 v13; // rax
  __int64 v14; // rbx
  void *v15; // rdi
  void *v16; // r15
  signed __int64 v17; // r12
  char *v18; // rax
  char *v19; // rbx
  char *v20; // r13
  __int64 v21; // rbp
  RBX::Vector3 *v22; // [rsp+0h] [rbp-98h]
  float v23; // [rsp+10h] [rbp-88h]

  v23 = size->x * 0.5;
  v4 = size->y * 0.5;
  v5 = 0.5 * size->z;
  v8 = *(_QWORD *)this;
  v9 = *((_QWORD *)this + 1);
  if ( v9 != *(_QWORD *)this )
  {
    do
    {
      v10 = v9 - 48;
      v11 = *(void **)(v9 - 24);
      if ( v11 )
      {
        *(_QWORD *)(v9 - 16) = v11;
        operator delete(v11);
      }
      v9 = v10;
    }
    while ( v8 != v10 );
  }
  *((_QWORD *)this + 1) = v8;
  v12 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 4) = *((_QWORD *)this + 3);
  v13 = *((_QWORD *)this + 7);
  if ( v13 != v12 )
  {
    do
    {
      v14 = v13 - 48;
      v15 = *(void **)(v13 - 40);
      if ( v15 )
      {
        *(_QWORD *)(v13 - 32) = v15;
        operator delete(v15);
      }
      v13 = v14;
    }
    while ( v12 != v14 );
  }
  *((_QWORD *)this + 7) = v12;
  std::vector<RBX::POLY::Vertex>::reserve(this, 5u);
  std::vector<RBX::POLY::Face>::reserve((RBX::POLY::Mesh *)((char *)this + 48), 5u);
  v16 = (void *)*((_QWORD *)this + 3);
  if ( 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*((_QWORD *)this + 5) - (_QWORD)v16) >> 3) <= 7 )
  {
    v22 = cofm;
    v17 = *((_QWORD *)this + 4) - (_QWORD)v16;
    v18 = (char *)operator new(0x140u);
    v19 = &v18[v17];
    v20 = v18 + 320;
    v21 = (__int64)&v18[40 * (v17 / -40) + v17];
    if ( v17 > 0 )
      memcpy(&v19[40 * (v17 / -40)], v16, v17);
    *((_QWORD *)this + 3) = v21;
    *((_QWORD *)this + 4) = v19;
    *((_QWORD *)this + 5) = v20;
    cofm = v22;
    if ( v16 )
      operator delete(v16);
  }
  RBX::POLY::Mesh::addVertex(this, v23, -v4, v5, v3);
  RBX::POLY::Mesh::addVertex(this, v23, -v4, -v5, v3);
  RBX::POLY::Mesh::addVertex(this, -v23, -v4, -v5, v3);
  RBX::POLY::Mesh::addVertex(this, -v23, -v4, v5, v3);
  RBX::POLY::Mesh::addVertex(this, v23, v4, -v5, v3);
  RBX::POLY::Mesh::addFace(this, 0, 1u, 4u);
  RBX::POLY::Mesh::addFace(this, 0, 4u, 3u);
  RBX::POLY::Mesh::addFace(this, 2u, 3u, 4u);
  RBX::POLY::Mesh::addFace(this, 1u, 0, 3u, 2u);
  RBX::POLY::Mesh::addFace(this, 1u, 2u, 4u);
  cofm->x = v23 * 0.25;
  cofm->y = v4 * -0.5;
  cofm->z = v5 * -0.25;
}


// Address: 0x1e11bc0 | Name: _ZN3RBX4POLY4Mesh14findOrMakeEdgeEmm
RBX::POLY::Edge *__fastcall RBX::POLY::Mesh::findOrMakeEdge(RBX::POLY::Mesh *this, size_t v0, size_t v1)
{
  RBX::POLY::Vertex *v3; // rdx
  __int64 v4; // r9
  __int64 v5; // r10
  unsigned __int64 v6; // r10
  __int64 v7; // rcx
  RBX::POLY::Edge *result; // rax

  v3 = (RBX::POLY::Vertex *)(*(_QWORD *)this + 48 * v1);
  v4 = *(_QWORD *)(*(_QWORD *)this + 48 * v0 + 24);
  v5 = *(_QWORD *)(*(_QWORD *)this + 48 * v0 + 32) - v4;
  if ( !v5 )
    return RBX::POLY::Mesh::addEdge(this, (RBX::POLY::Vertex *)(48 * v0 + *(_QWORD *)this), v3);
  v6 = v5 >> 3;
  v7 = 0;
  while ( 1 )
  {
    result = *(RBX::POLY::Edge **)(v4 + 8 * v7);
    if ( result->vertex[0] == v3 )
      break;
    if ( result->vertex[1] == v3 )
      return result;
    if ( ++v7 >= v6 )
      return RBX::POLY::Mesh::addEdge(this, (RBX::POLY::Vertex *)(48 * v0 + *(_QWORD *)this), v3);
  }
  if ( !result )
    return RBX::POLY::Mesh::addEdge(this, (RBX::POLY::Vertex *)(48 * v0 + *(_QWORD *)this), v3);
  return result;
}


// Address: 0x1e11c20 | Name: _ZN3RBX4POLY4Face9initPlaneEv
void __fastcall RBX::POLY::Face::initPlane(RBX::POLY::Face *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  _BOOL8 v8; // rdi
  __int64 v9; // rdx
  G3D::Plane v10; // [rsp+0h] [rbp-18h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 1);
  v3 = *v2;
  if ( this )
  {
    v4 = v3 + 8LL * (*(_QWORD *)(v3 + 24) != (_QWORD)this) + 8;
    v5 = v2[1];
    v6 = v2[2];
    v7 = v5 + 8LL * (*(_QWORD *)(v5 + 24) != (_QWORD)this) + 8;
    v8 = *(_QWORD *)(v6 + 24) != (_QWORD)this;
  }
  else
  {
    v4 = v3 + 8;
    v9 = v2[1];
    v6 = v2[2];
    v7 = v9 + 8;
    v8 = 0;
  }
  G3D::Plane::Plane(
    &v10,
    (const G3D::Vector3 *)(*(_QWORD *)v4 + 8LL),
    (const G3D::Vector3 *)(*(_QWORD *)v7 + 8LL),
    (const G3D::Vector3 *)(*(_QWORD *)(v6 + 8 * v8 + 8) + 8LL));
  *((G3D::Plane *)this + 2) = v10;
}


// Address: 0x1e11cf0 | Name: _ZN3RBX4POLY4Mesh7addEdgeEPNS0_6VertexES3_
RBX::POLY::Edge *__fastcall RBX::POLY::Mesh::addEdge(
        RBX::POLY::Mesh *this,
        RBX::POLY::Vertex *vert0,
        RBX::POLY::Vertex *vert1)
{
  RBX::POLY::Vertex *v3; // rbp
  _QWORD *v6; // r15
  void *v7; // rsi
  __int64 v8; // rax
  unsigned __int64 v9; // r13
  __int64 v10; // r14
  unsigned __int64 v11; // r15
  __int64 v12; // r14
  unsigned __int64 v13; // rbp
  char *v14; // rax
  char *v15; // rdi
  char *v16; // rbp
  char *v17; // rcx
  char *v18; // r15
  char *v19; // rdi
  size_t v20; // rdx
  char *v21; // r14
  RBX::POLY::Edge *v22; // rbx
  RBX::POLY::Edge **v23; // rax
  RBX::POLY::Edge **v24; // rax
  RBX::POLY::Edge *__x; // [rsp+8h] [rbp-60h] BYREF
  char *v27; // [rsp+10h] [rbp-58h]
  RBX::POLY::Vertex *v28; // [rsp+18h] [rbp-50h]
  __int128 v29; // [rsp+20h] [rbp-48h]

  v3 = vert1;
  v6 = (_QWORD *)((char *)this + 24);
  v7 = (void *)*((_QWORD *)this + 3);
  v8 = *((_QWORD *)this + 4);
  v9 = 0xCCCCCCCCCCCCCCCDLL * ((v8 - (__int64)v7) >> 3);
  v29 = 0;
  v10 = *((_QWORD *)this + 5);
  if ( v10 == v8 )
  {
    v27 = (char *)this + 24;
    v28 = vert1;
    v11 = 0x666666666666666LL;
    v12 = v10 - (_QWORD)v7;
    v13 = 0xCCCCCCCCCCCCCCCDLL * (v12 >> 3);
    if ( v13 + 1 > 0x666666666666666LL )
    {
      std::__vector_base_common<true>::__throw_length_error(v27);
      JUMPOUT(0x1E11EFF);
    }
    if ( v13 > 0x333333333333332LL )
      goto LABEL_8;
    v11 = 0x999999999999999ALL * (v12 >> 3);
    if ( v11 < v13 + 1 )
      v11 = v13 + 1;
    if ( v11 )
    {
LABEL_8:
      v14 = (char *)operator new(40 * v11);
    }
    else
    {
      v11 = 0;
      v14 = 0;
    }
    v15 = &v14[8 * (v12 >> 3)];
    v16 = &v14[40 * v11];
    *(_QWORD *)v15 = v9;
    *((_QWORD *)v15 + 1) = vert0;
    *((_QWORD *)v15 + 2) = v28;
    *(_OWORD *)(v15 + 24) = v29;
    v17 = v15 + 40;
    v18 = &v15[40 * (v12 / -40)];
    if ( v12 > 0 )
    {
      v19 = &v15[40 * (v12 / -40)];
      v20 = v12;
      v21 = v17;
      memcpy(v19, v7, v20);
      v17 = v21;
    }
    *((_QWORD *)this + 3) = v18;
    *((_QWORD *)this + 4) = v17;
    *((_QWORD *)this + 5) = v16;
    v3 = v28;
    v6 = v27;
    if ( v7 )
      operator delete(v7);
  }
  else
  {
    *(_QWORD *)v8 = v9;
    *(_QWORD *)(v8 + 8) = vert0;
    *(_QWORD *)(v8 + 16) = vert1;
    *(_OWORD *)(v8 + 24) = v29;
    *((_QWORD *)this + 4) += 40LL;
  }
  v22 = (RBX::POLY::Edge *)(*v6 + 40 * v9);
  __x = v22;
  v23 = (RBX::POLY::Edge **)*((_QWORD *)vert0 + 4);
  if ( v23 == *((RBX::POLY::Edge ***)vert0 + 5) )
  {
    std::vector<RBX::POLY::Edge *>::__push_back_slow_path<RBX::POLY::Edge * const&>(
      (RBX::POLY::Vertex *)((char *)vert0 + 24),
      &__x);
  }
  else
  {
    *v23 = v22;
    *((_QWORD *)vert0 + 4) += 8LL;
  }
  __x = v22;
  v24 = (RBX::POLY::Edge **)*((_QWORD *)v3 + 4);
  if ( v24 == *((RBX::POLY::Edge ***)v3 + 5) )
  {
    std::vector<RBX::POLY::Edge *>::__push_back_slow_path<RBX::POLY::Edge * const&>(
      (RBX::POLY::Vertex *)((char *)v3 + 24),
      &__x);
  }
  else
  {
    *v24 = v22;
    *((_QWORD *)v3 + 4) += 8LL;
  }
  return v22;
}


// Address: 0x1e11fd0 | Name: _ZNK3RBX4POLY4Mesh21rayIntersectsFace_DEPERKNS_6RbxRayEPKNS0_4FaceERN3G3D7Vector3E
bool __fastcall RBX::POLY::Mesh::rayIntersectsFace_DEP(
        const RBX::POLY::Mesh *this,
        const RBX::RbxRay *ray,
        const RBX::POLY::Face *face,
        RBX::Vector3 *intersection)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  __int64 v8; // rcx
  __int64 v9; // rdx
  bool result; // al
  float v11; // xmm2_4
  __m128 v12; // xmm0
  __m128 v13; // xmm0
  __int64 v14; // rsi
  __m128 v15; // xmm3
  G3D::Vector3 v16; // 0:kr00_12.12

  v16 = RBX::RbxRay::intersectionPlane(ray, (const G3D::Plane *)face + 2);
  v4.m128_i32[0] = LODWORD(v16.x);
  v4.m128_i32[1] = LODWORD(v16.y);
  v5.m128_i32[0] = LODWORD(v16.z);
  _mm_storel_ps((double *)&intersection->x, v4);
  intersection->z = v16.z;
  if ( v16.x < INFINITY || v16.z < INFINITY || _mm_shuffle_ps(v4, v4, 229).m128_f32[0] < INFINITY )
  {
    v8 = *((_QWORD *)face + 1);
    v9 = *((_QWORD *)face + 2);
    result = 1;
    if ( v8 == v9 )
      return result;
    v11 = fminf(3.4028235e38, fmaxf(-3.4028235e38, v16.x));
    v12 = _mm_shuffle_ps(v4, v4, 229);
    v13 = _mm_min_ps(
            *(__m128 *)&stru_3E61A0.x,
            _mm_max_ps((__m128)xmmword_3E7600, _mm_shuffle_ps(_mm_shuffle_ps(v5, v12, 0), v12, 226)));
    while ( 1 )
    {
      v14 = *(_QWORD *)(*(_QWORD *)v8 + 24LL);
      if ( (const RBX::POLY::Face *)v14 == face )
        v14 = *(_QWORD *)(*(_QWORD *)v8 + 32LL);
      v15 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v14 + 36), v13);
      if ( *(float *)(v14 + 44) < (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0]
                                        + (float)((float)(*(float *)(v14 + 32) * v11) + v15.m128_f32[0])) )
        break;
      v8 += 8;
      if ( v9 == v8 )
        return result;
    }
    *(_QWORD *)&intersection->x = 0x7F8000007F800000LL;
    intersection->z = INFINITY;
  }
  return 0;
}


// Address: 0x1e12220 | Name: _ZNK3RBX4POLY4Mesh7hitTestERKNS_6RbxRayERNS_13HitTestResultE
bool __fastcall RBX::POLY::Mesh::hitTest(
        const RBX::POLY::Mesh *this,
        const RBX::RbxRay *ray,
        RBX::HitTestResult *hitResult)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  RBX::Vector3 *p_normal; // r12
  __m128 v7; // xmm0
  __m128 v8; // xmm0
  float v9; // xmm0_4
  char v11; // [rsp+0h] [rbp-48h]
  float v12; // [rsp+4h] [rbp-44h]
  RBX::Vector3 intersection; // [rsp+8h] [rbp-40h] BYREF

  v3 = *((_QWORD *)this + 6);
  v4 = *((_QWORD *)this + 7);
  if ( v3 == v4 )
  {
    v11 = 0;
  }
  else
  {
    p_normal = &hitResult->normal;
    v12 = 3.4028235e38;
    v11 = 0;
    do
    {
      *(_QWORD *)&intersection.x = 0;
      intersection.z = 0.0;
      if ( RBX::POLY::Face::rayIntersectsFace((const RBX::POLY::Face *)v3, ray, &intersection) )
      {
        v7 = _mm_sub_ps(
               _mm_unpacklo_ps((__m128)LODWORD(intersection.x), (__m128)LODWORD(intersection.z)),
               _mm_unpacklo_ps((__m128)LODWORD(ray->m_origin.x), (__m128)LODWORD(ray->m_origin.z)));
        v8 = _mm_mul_ps(v7, v7);
        v9 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0]
           + (float)((float)((float)(intersection.y - ray->m_origin.y) * (float)(intersection.y - ray->m_origin.y))
                   + v8.m128_f32[0]);
        if ( v12 > v9 )
        {
          hitResult->position = intersection;
          p_normal->z = *(float *)(v3 + 40);
          *(_QWORD *)&p_normal->x = *(_QWORD *)(v3 + 32);
          v11 = 1;
          v12 = v9;
        }
      }
      v3 += 48;
    }
    while ( v4 != v3 );
  }
  return v11 & 1;
}


// Address: 0x1e12470 | Name: _ZNK3RBX4POLY4Mesh11hitTest_DEPERKNS_6RbxRayERN3G3D7Vector3ES7_
bool __fastcall RBX::POLY::Mesh::hitTest_DEP(
        const RBX::POLY::Mesh *this,
        const RBX::RbxRay *ray,
        RBX::Vector3 *hitPoint,
        RBX::Vector3 *surfaceNormal)
{
  __m128 v4; // xmm1
  __int64 v5; // r15
  int v6; // r13d
  __m128 v8; // xmm0
  float v9; // xmm3_4
  unsigned __int64 i; // r14
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rcx
  float v14; // xmm3_4
  __m128 v15; // xmm2
  __m128 v16; // xmm4
  __int64 v17; // rsi
  __m128 v18; // xmm6
  __m128 v19; // xmm3
  __m128 v20; // xmm3
  float v22; // [rsp+4h] [rbp-44h]
  G3D::Vector3 v25; // 0:kr00_12.12

  v5 = *((_QWORD *)this + 6);
  v6 = 0;
  if ( *((_QWORD *)this + 7) != v5 )
  {
    v6 = 0;
    v8 = (__m128)0x7F7FFFFFu;
    v9 = 3.4028235e38;
    for ( i = 0; i < 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)this + 7) - v5) >> 4); ++i )
    {
      v22 = v9;
      v11 = 48LL * (int)i;
      v25 = RBX::RbxRay::intersectionPlane(ray, (const G3D::Plane *)(v5 + v11 + 32));
      v8.m128_i32[0] = LODWORD(v25.x);
      v8.m128_i32[1] = LODWORD(v25.y);
      v4.m128_i32[0] = LODWORD(v25.z);
      if ( v25.x < INFINITY || v25.z < INFINITY || _mm_shuffle_ps(v8, v8, 229).m128_f32[0] < INFINITY )
      {
        v12 = *(_QWORD *)(v5 + v11 + 8);
        v13 = *(_QWORD *)(v5 + v11 + 16);
        if ( v12 == v13 )
        {
          v15.m128_i32[0] = _mm_shuffle_ps(v8, v8, 229).m128_u32[0];
LABEL_15:
          ++v6;
          v19 = _mm_sub_ps(
                  _mm_unpacklo_ps(v8, v4),
                  _mm_unpacklo_ps((__m128)LODWORD(ray->m_origin.x), (__m128)LODWORD(ray->m_origin.z)));
          v20 = _mm_mul_ps(v19, v19);
          v9 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0]
             + (float)((float)((float)(v15.m128_f32[0] - ray->m_origin.y) * (float)(v15.m128_f32[0] - ray->m_origin.y))
                     + v20.m128_f32[0]);
          if ( v22 <= v9 )
          {
            v9 = v22;
          }
          else
          {
            _mm_storel_ps((double *)&hitPoint->x, v8);
            hitPoint->z = v25.z;
            surfaceNormal->z = *(float *)(v5 + v11 + 40);
            *(_QWORD *)&surfaceNormal->x = *(_QWORD *)(v5 + v11 + 32);
          }
          goto LABEL_18;
        }
        v14 = fminf(3.4028235e38, fmaxf(-3.4028235e38, v25.x));
        v15 = _mm_shuffle_ps(v8, v8, 229);
        v16 = _mm_min_ps(
                *(__m128 *)&stru_3E61A0.x,
                _mm_max_ps((__m128)xmmword_3E7600, _mm_shuffle_ps(_mm_shuffle_ps(v4, v15, 0), v15, 226)));
        while ( 1 )
        {
          v17 = *(_QWORD *)(*(_QWORD *)v12 + 24LL);
          if ( v17 == v5 + v11 )
            v17 = *(_QWORD *)(*(_QWORD *)v12 + 32LL);
          v18 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v17 + 36), v16);
          if ( *(float *)(v17 + 44) < (float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0]
                                            + (float)((float)(*(float *)(v17 + 32) * v14) + v18.m128_f32[0])) )
            break;
          v12 += 8;
          if ( v13 == v12 )
            goto LABEL_15;
        }
      }
      v9 = v22;
LABEL_18:
      v5 = *((_QWORD *)this + 6);
    }
  }
  return v6 > 0;
}


// Address: 0x1e12690 | Name: _ZN3RBX4POLY4FaceC2EmPNS0_4EdgeES3_S3_
void __fastcall RBX::POLY::Face::Face(
        RBX::POLY::Face *this,
        size_t id,
        RBX::POLY::Edge *e0,
        RBX::POLY::Edge *e1,
        RBX::POLY::Edge *e2)
{
  std::vector<RBX::POLY::Edge *> *v5; // r14
  RBX::POLY::Edge **v6; // rax
  RBX::POLY::Edge **v7; // rax
  RBX::POLY::Edge *v8; // [rsp+8h] [rbp-30h] BYREF
  RBX::POLY::Edge *v9; // [rsp+10h] [rbp-28h] BYREF
  RBX::POLY::Edge *__x; // [rsp+18h] [rbp-20h] BYREF

  __x = e0;
  v9 = e1;
  v8 = e2;
  *(_QWORD *)this = id;
  v5 = (RBX::POLY::Face *)((char *)this + 8);
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0x3F80000000000000LL;
  *((_QWORD *)this + 5) = 0;
  std::vector<RBX::POLY::Edge *>::__push_back_slow_path<RBX::POLY::Edge * const&>(
    (RBX::POLY::Face *)((char *)this + 8),
    &__x);
  v6 = (RBX::POLY::Edge **)*((_QWORD *)this + 2);
  if ( v6 == *((RBX::POLY::Edge ***)this + 3) )
  {
    std::vector<RBX::POLY::Edge *>::__push_back_slow_path<RBX::POLY::Edge * const&>(v5, &v9);
    v7 = (RBX::POLY::Edge **)*((_QWORD *)this + 2);
    if ( v7 != *((RBX::POLY::Edge ***)this + 3) )
      goto LABEL_3;
  }
  else
  {
    *v6 = v9;
    v7 = (RBX::POLY::Edge **)(*((_QWORD *)this + 2) + 8LL);
    *((_QWORD *)this + 2) = v7;
    if ( v7 != *((RBX::POLY::Edge ***)this + 3) )
    {
LABEL_3:
      *v7 = v8;
      *((_QWORD *)this + 2) += 8LL;
      return;
    }
  }
  std::vector<RBX::POLY::Edge *>::__push_back_slow_path<RBX::POLY::Edge * const&>(v5, &v8);
}


// Address: 0x1e12760 | Name: _ZN3RBX4POLY4FaceC2EmPNS0_4EdgeES3_S3_S3_
void __fastcall RBX::POLY::Face::Face(
        RBX::POLY::Face *this,
        size_t id,
        RBX::POLY::Edge *e0,
        RBX::POLY::Edge *e1,
        RBX::POLY::Edge *e2,
        RBX::POLY::Edge *e3)
{
  std::vector<RBX::POLY::Edge *> *v6; // r14
  RBX::POLY::Edge **v7; // rax
  RBX::POLY::Edge **v8; // rax
  _QWORD *v9; // rax
  RBX::POLY::Edge *v10; // [rsp+0h] [rbp-38h] BYREF
  RBX::POLY::Edge *v11; // [rsp+8h] [rbp-30h] BYREF
  RBX::POLY::Edge *v12; // [rsp+10h] [rbp-28h] BYREF
  RBX::POLY::Edge *__x; // [rsp+18h] [rbp-20h] BYREF

  __x = e0;
  v12 = e1;
  v11 = e2;
  v10 = e3;
  *(_QWORD *)this = id;
  v6 = (RBX::POLY::Face *)((char *)this + 8);
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0x3F80000000000000LL;
  *((_QWORD *)this + 5) = 0;
  std::vector<RBX::POLY::Edge *>::__push_back_slow_path<RBX::POLY::Edge * const&>(
    (RBX::POLY::Face *)((char *)this + 8),
    &__x);
  v7 = (RBX::POLY::Edge **)*((_QWORD *)this + 2);
  if ( v7 != *((RBX::POLY::Edge ***)this + 3) )
  {
    *v7 = v12;
    v8 = (RBX::POLY::Edge **)(*((_QWORD *)this + 2) + 8LL);
    *((_QWORD *)this + 2) = v8;
    if ( v8 != *((RBX::POLY::Edge ***)this + 3) )
      goto LABEL_3;
LABEL_6:
    std::vector<RBX::POLY::Edge *>::__push_back_slow_path<RBX::POLY::Edge * const&>(v6, &v11);
    v9 = (_QWORD *)*((_QWORD *)this + 2);
    if ( v9 != *((_QWORD **)this + 3) )
      goto LABEL_4;
    goto LABEL_7;
  }
  std::vector<RBX::POLY::Edge *>::__push_back_slow_path<RBX::POLY::Edge * const&>(v6, &v12);
  v8 = (RBX::POLY::Edge **)*((_QWORD *)this + 2);
  if ( v8 == *((RBX::POLY::Edge ***)this + 3) )
    goto LABEL_6;
LABEL_3:
  *v8 = v11;
  v9 = (_QWORD *)(*((_QWORD *)this + 2) + 8LL);
  *((_QWORD *)this + 2) = v9;
  if ( v9 != *((_QWORD **)this + 3) )
  {
LABEL_4:
    *v9 = v10;
    *((_QWORD *)this + 2) += 8LL;
    return;
  }
LABEL_7:
  std::vector<RBX::POLY::Edge *>::__push_back_slow_path<RBX::POLY::Edge * const&>(v6, &v10);
}


// Address: 0x1e12860 | Name: _ZN3RBX4POLY4FaceC2EmRNSt3__16vectorIPNS0_4EdgeENS2_9allocatorIS5_EEEE
void __fastcall RBX::POLY::Face::Face(RBX::POLY::Face *this, size_t id, std::vector<RBX::POLY::Edge *> *edgeList)
{
  __int64 v3; // rax
  std::vector<RBX::POLY::Edge *> *v6; // r15
  unsigned int v7; // ebp
  RBX::POLY::Edge **v8; // rbx
  RBX::POLY::Edge **v9; // rdi
  __int64 v10; // rcx
  RBX::POLY::Edge *const *v11; // rsi

  *(_QWORD *)this = id;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0x3F80000000000000LL;
  *((_QWORD *)this + 5) = 0;
  v3 = *(_QWORD *)edgeList;
  if ( *((_QWORD *)edgeList + 1) != *(_QWORD *)edgeList )
  {
    v6 = (RBX::POLY::Face *)((char *)this + 8);
    v7 = 1;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    while ( 1 )
    {
      v11 = (RBX::POLY::Edge *const *)(v3 + 8 * v10);
      if ( v9 == v8 )
      {
        std::vector<RBX::POLY::Edge *>::__push_back_slow_path<RBX::POLY::Edge * const&>(v6, v11);
      }
      else
      {
        *v9 = *v11;
        *((_QWORD *)this + 2) += 8LL;
      }
      v10 = v7;
      v3 = *(_QWORD *)edgeList;
      if ( (__int64)(*((_QWORD *)edgeList + 1) - *(_QWORD *)edgeList) >> 3 <= (unsigned __int64)v7 )
        break;
      v9 = (RBX::POLY::Edge **)*((_QWORD *)this + 2);
      v8 = (RBX::POLY::Edge **)*((_QWORD *)this + 3);
      ++v7;
    }
  }
}


// Address: 0x1e12930 | Name: _ZNK3RBX4POLY4Face33findInternalExtrusionIntersectionERKN3G3D7Vector3ES5_
int __fastcall RBX::POLY::Face::findInternalExtrusionIntersection(
        const RBX::POLY::Face *this,
        const RBX::Vector3 *p0,
        const RBX::Vector3 *p1)
{
  int v3; // r14d
  size_t v5; // rbp

  v3 = -1;
  if ( *((_QWORD *)this + 2) != *((_QWORD *)this + 1) )
  {
    v5 = 0;
    while ( !RBX::POLY::Face::lineCrossesExtrusionSideBelow(this, p0, p1, v5) )
    {
      if ( ++v5 >= (__int64)(*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) >> 3 )
        return v3;
    }
    return v5;
  }
  return v3;
}


// Address: 0x1e129a0 | Name: _ZNK3RBX4POLY4Face29lineCrossesExtrusionSideBelowERKN3G3D7Vector3ES5_m
bool __fastcall RBX::POLY::Face::lineCrossesExtrusionSideBelow(
        const RBX::POLY::Face *this,
        const RBX::Vector3 *p0,
        const RBX::Vector3 *p1,
        size_t edgeId)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  RBX::Plane SidePlane; // kr10_16
  __m128 v9; // xmm3
  float z; // xmm8_4
  __m128 v11; // xmm6
  float v12; // xmm5_4
  float v13; // xmm4_4
  __m128 v14; // xmm1
  __m128 v15; // xmm2
  __m128 y_low; // xmm0
  float v17; // xmm4_4
  float v18; // xmm5_4
  float v19; // xmm3_4
  float v20; // xmm4_4
  __m128 v21; // xmm1
  __m128 v22; // xmm0
  __m128 v23; // xmm0
  RBX::Vector3 pointOnSide; // [rsp+8h] [rbp-60h] BYREF
  G3D::Line v26; // [rsp+18h] [rbp-50h] BYREF
  G3D::Plane plane; // [rsp+38h] [rbp-30h] BYREF
  G3D::Vector3 v28; // 0:kr00_12.12

  SidePlane = RBX::POLY::Face::getSidePlane(this, edgeId);
  v5.m128_u64[0] = *(_QWORD *)&SidePlane._normal.z;
  v4.m128_u64[0] = *(_QWORD *)&SidePlane._normal.x;
  plane = (G3D::Plane)_mm_movelh_ps(v4, v5);
  v9 = (__m128)*(unsigned __int64 *)&p0->x;
  z = p0->z;
  v11 = _mm_mul_ps(_mm_min_ps(*(__m128 *)&stru_3E61A0.x, _mm_max_ps((__m128)xmmword_3E7600, v9)), v4);
  v12 = (float)(fminf(3.4028235e38, fmaxf(-3.4028235e38, z)) * SidePlane._normal.z)
      + (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] + v11.m128_f32[0]);
  v13 = p1->z;
  v11.m128_f32[0] = _mm_shuffle_ps(v5, v5, 229).m128_f32[0];
  v14 = (__m128)*(unsigned __int64 *)&p1->x;
  v15 = _mm_mul_ps(_mm_min_ps(*(__m128 *)&stru_3E61A0.x, _mm_max_ps((__m128)xmmword_3E7600, v14)), v4);
  if ( v12 >= v11.m128_f32[0] == (float)((float)(fminf(3.4028235e38, fmaxf(-3.4028235e38, v13)) * SidePlane._normal.z)
                                       + (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0] + v15.m128_f32[0])) >= v11.m128_f32[0] )
    return 0;
  y_low = (__m128)LODWORD(p1->y);
  y_low.m128_f32[0] = y_low.m128_f32[0] - p0->y;
  v14.m128_f32[0] = v14.m128_f32[0] - v9.m128_f32[0];
  v17 = v13 - z;
  v18 = fsqrt(
          (float)(v17 * v17)
        + (float)((float)(y_low.m128_f32[0] * y_low.m128_f32[0]) + (float)(v14.m128_f32[0] * v14.m128_f32[0])));
  v14.m128_f32[0] = v14.m128_f32[0] * (float)(1.0 / v18);
  y_low.m128_f32[0] = y_low.m128_f32[0] * (float)(1.0 / v18);
  v19 = (float)(1.0 / v18) * v17;
  v26._vptr$Line = (int (**)(void))&edgeLine1;
  v26._point = *p0;
  v20 = fsqrt(
          (float)(v19 * v19)
        + (float)((float)(y_low.m128_f32[0] * y_low.m128_f32[0]) + (float)(v14.m128_f32[0] * v14.m128_f32[0])));
  v14.m128_f32[0] = v14.m128_f32[0] * (float)(1.0 / v20);
  y_low.m128_f32[0] = y_low.m128_f32[0] * (float)(1.0 / v20);
  v21 = _mm_unpacklo_ps(v14, y_low);
  _mm_storel_ps((double *)&v26._direction.x, v21);
  v26._direction.z = (float)(1.0 / v20) * v19;
  v28 = G3D::Line::intersection(&v26, &plane);
  y_low.m128_i32[0] = LODWORD(v28.x);
  y_low.m128_i32[1] = LODWORD(v28.y);
  v21.m128_i32[0] = LODWORD(v28.z);
  _mm_storel_ps((double *)&pointOnSide.x, y_low);
  pointOnSide.z = v28.z;
  v22 = _mm_shuffle_ps(y_low, y_low, 229);
  v23 = _mm_mul_ps(
          (__m128)*(unsigned __int64 *)((char *)this + 36),
          _mm_min_ps(
            *(__m128 *)&stru_3E61A0.x,
            _mm_max_ps((__m128)xmmword_3E7600, _mm_shuffle_ps(_mm_shuffle_ps(v21, v22, 0), v22, 226))));
  return *((float *)this + 11) >= (float)(_mm_shuffle_ps(v23, v23, 229).m128_f32[0]
                                        + (float)((float)(fminf(3.4028235e38, fmaxf(-3.4028235e38, v28.x))
                                                        * *((float *)this + 8))
                                                + v23.m128_f32[0]))
      && RBX::POLY::Face::pointInExtrusionSide(this, &pointOnSide, &plane, edgeId);
}


// Address: 0x1e12be0 | Name: _ZNK3RBX4POLY4Face32getInternalExtrusionIntersectionERKN3G3D7Vector3ES5_
int __fastcall RBX::POLY::Face::getInternalExtrusionIntersection(
        const RBX::POLY::Face *this,
        const RBX::Vector3 *pBelowInside,
        const RBX::Vector3 *pBelowOutside)
{
  int v3; // r14d
  size_t v5; // rbp

  v3 = -1;
  if ( *((_QWORD *)this + 2) != *((_QWORD *)this + 1) )
  {
    v5 = 0;
    while ( !RBX::POLY::Face::lineCrossesExtrusionSide(this, pBelowInside, pBelowOutside, v5) )
    {
      if ( ++v5 >= (__int64)(*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) >> 3 )
        return v3;
    }
    return v5;
  }
  return v3;
}


// Address: 0x1e12c50 | Name: _ZNK3RBX4POLY4Face24lineCrossesExtrusionSideERKN3G3D7Vector3ES5_m
bool __fastcall RBX::POLY::Face::lineCrossesExtrusionSide(
        const RBX::POLY::Face *this,
        const RBX::Vector3 *p0,
        const RBX::Vector3 *p1,
        size_t edgeId)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  RBX::Plane SidePlane; // kr10_16
  __m128 v9; // xmm9
  float z; // xmm8_4
  __m128 v11; // xmm4
  float v12; // xmm2_4
  float v13; // xmm4_4
  float v14; // xmm3_4
  __m128 v15; // xmm1
  __m128 v16; // xmm6
  __m128 y_low; // xmm0
  float v18; // xmm4_4
  float v19; // xmm5_4
  float v20; // xmm3_4
  float v21; // xmm4_4
  RBX::Vector3 pointOnSide; // [rsp+8h] [rbp-60h] BYREF
  G3D::Line v24; // [rsp+18h] [rbp-50h] BYREF
  G3D::Plane plane; // [rsp+38h] [rbp-30h] BYREF
  G3D::Vector3 v26; // 0:kr00_12.12

  SidePlane = RBX::POLY::Face::getSidePlane(this, edgeId);
  v5.m128_u64[0] = *(_QWORD *)&SidePlane._normal.z;
  v4.m128_u64[0] = *(_QWORD *)&SidePlane._normal.x;
  plane = (G3D::Plane)_mm_movelh_ps(v4, v5);
  v9 = (__m128)*(unsigned __int64 *)&p0->x;
  z = p0->z;
  v11 = _mm_mul_ps(_mm_min_ps(*(__m128 *)&stru_3E61A0.x, _mm_max_ps((__m128)xmmword_3E7600, v9)), v4);
  v12 = (float)(fminf(3.4028235e38, fmaxf(-3.4028235e38, z)) * SidePlane._normal.z)
      + (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] + v11.m128_f32[0]);
  v13 = p1->z;
  v14 = _mm_shuffle_ps(v5, v5, 229).m128_f32[0];
  v15 = (__m128)*(unsigned __int64 *)&p1->x;
  v16 = _mm_mul_ps(_mm_min_ps(*(__m128 *)&stru_3E61A0.x, _mm_max_ps((__m128)xmmword_3E7600, v15)), v4);
  if ( v12 >= v14 == (float)((float)(fminf(3.4028235e38, fmaxf(-3.4028235e38, v13)) * SidePlane._normal.z)
                           + (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] + v16.m128_f32[0])) >= v14 )
    return 0;
  y_low = (__m128)LODWORD(p1->y);
  y_low.m128_f32[0] = y_low.m128_f32[0] - p0->y;
  v15.m128_f32[0] = v15.m128_f32[0] - v9.m128_f32[0];
  v18 = v13 - z;
  v19 = fsqrt(
          (float)(v18 * v18)
        + (float)((float)(y_low.m128_f32[0] * y_low.m128_f32[0]) + (float)(v15.m128_f32[0] * v15.m128_f32[0])));
  v15.m128_f32[0] = v15.m128_f32[0] * (float)(1.0 / v19);
  y_low.m128_f32[0] = y_low.m128_f32[0] * (float)(1.0 / v19);
  v20 = (float)(1.0 / v19) * v18;
  v24._vptr$Line = (int (**)(void))&edgeLine1;
  v24._point = *p0;
  v21 = fsqrt(
          (float)(v20 * v20)
        + (float)((float)(y_low.m128_f32[0] * y_low.m128_f32[0]) + (float)(v15.m128_f32[0] * v15.m128_f32[0])));
  v15.m128_f32[0] = v15.m128_f32[0] * (float)(1.0 / v21);
  y_low.m128_f32[0] = y_low.m128_f32[0] * (float)(1.0 / v21);
  _mm_storel_ps((double *)&v24._direction.x, _mm_unpacklo_ps(v15, y_low));
  v24._direction.z = (float)(1.0 / v21) * v20;
  v26 = G3D::Line::intersection(&v24, &plane);
  y_low.m128_i32[0] = LODWORD(v26.x);
  y_low.m128_i32[1] = LODWORD(v26.y);
  _mm_storel_ps((double *)&pointOnSide.x, y_low);
  pointOnSide.z = v26.z;
  return RBX::POLY::Face::pointInExtrusionSide(this, &pointOnSide, &plane, edgeId);
}


// Address: 0x1e12e20 | Name: _ZNK3RBX4POLY4Face34findInternalExtrusionIntersectionsERKN3G3D7Vector3ES5_RiS6_
void __fastcall RBX::POLY::Face::findInternalExtrusionIntersections(
        const RBX::POLY::Face *this,
        const RBX::Vector3 *p0,
        const RBX::Vector3 *p1,
        int *side0,
        int *side1)
{
  size_t v8; // rbp
  int *v9; // rax

  *side0 = -1;
  *side1 = -1;
  if ( *((_QWORD *)this + 2) != *((_QWORD *)this + 1) )
  {
    v8 = 0;
    do
    {
      if ( RBX::POLY::Face::lineCrossesExtrusionSideBelow(this, p0, p1, v8) )
      {
        v9 = side1;
        if ( *side0 == -1 )
          v9 = side0;
        *v9 = v8;
      }
      ++v8;
    }
    while ( v8 < (__int64)(*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) >> 3 );
  }
}


// Address: 0x1e12eb0 | Name: _ZNK3RBX4POLY4Face20pointInExtrusionSideERKN3G3D7Vector3ERKNS2_5PlaneEm
bool __fastcall RBX::POLY::Face::pointInExtrusionSide(
        const RBX::POLY::Face *this,
        const RBX::Vector3 *pointOnSide,
        const RBX::Plane *sidePlane,
        size_t edgeId)
{
  __m128 v5; // xmm0
  __m128 v6; // xmm1
  __m128 v7; // xmm3
  __m128 v8; // xmm5
  __m128 v9; // xmm4
  __int64 v10; // rax
  __int64 v11; // rcx
  __m128i v12; // xmm0
  float v13; // xmm3_4
  __m128 v14; // xmm0
  __m128 v15; // xmm0
  float v16; // xmm2_4
  __int64 v17; // rax
  _BOOL8 v18; // rcx
  __m128i v19; // xmm0
  float v20; // xmm2_4
  __m128 v21; // xmm0
  __m128 v22; // xmm0
  bool result; // al
  G3D::Vector3 v24; // [rsp+0h] [rbp-58h] BYREF
  G3D::Vector3 __normal; // [rsp+10h] [rbp-48h] BYREF
  G3D::Plane v26; // [rsp+20h] [rbp-38h] BYREF
  G3D::Plane v27; // [rsp+30h] [rbp-28h] BYREF

  v5 = (__m128)*(unsigned __int64 *)((char *)this + 36);
  v6 = (__m128)_mm_loadl_epi64((const __m128i *)&sidePlane->_normal.y);
  v7 = (__m128)_mm_shuffle_epi32((__m128i)v6, 229);
  v8 = (__m128)_mm_shuffle_epi32((__m128i)v5, 229);
  v9 = _mm_sub_ps(
         _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(sidePlane->_normal.x), v7, 0), v7, 226), v5),
         _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)*((unsigned int *)this + 8), v8, 0), v8, 226), v6));
  v6.m128_f32[0] = (float)(v6.m128_f32[0] * *((float *)this + 8)) - (float)(v5.m128_f32[0] * sidePlane->_normal.x);
  _mm_storel_ps((double *)&v24.x, v9);
  LODWORD(v24.z) = v6.m128_i32[0];
  v10 = *(_QWORD *)(*((_QWORD *)this + 1) + 8 * edgeId);
  v11 = 0;
  if ( this )
    LOBYTE(v11) = *(_QWORD *)(v10 + 24) != (_QWORD)this;
  G3D::Plane::Plane(&v27, &v24, (const G3D::Vector3 *)(*(_QWORD *)(v10 + 8 * v11 + 8) + 8LL));
  v12 = (__m128i)*(unsigned __int64 *)&pointOnSide->x;
  v13 = fminf(3.4028235e38, fmaxf(-3.4028235e38, *(float *)v12.m128i_i32));
  v14 = (__m128)_mm_shuffle_epi32(v12, 229);
  v15 = _mm_mul_ps(
          (__m128)*(unsigned __int64 *)&v27._normal.y,
          _mm_min_ps(
            *(__m128 *)&stru_3E61A0.x,
            _mm_max_ps(
              (__m128)xmmword_3E7600,
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(pointOnSide->z), v14, 0), v14, 226))));
  if ( (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0] + (float)((float)(v13 * v27._normal.x) + v15.m128_f32[0])) < v27._distance )
    return 0;
  v16 = -v24.z;
  _mm_storel_ps((double *)&__normal.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&v24.x, *(__m128 *)&stru_3E4970.x));
  __normal.z = v16;
  v17 = *(_QWORD *)(*((_QWORD *)this + 1) + 8 * edgeId);
  v18 = !this || (unsigned __int64)(*(_QWORD *)(v17 + 24) == (_QWORD)this);
  G3D::Plane::Plane(&v26, &__normal, (const G3D::Vector3 *)(*(_QWORD *)(v17 + 8 * v18 + 8) + 8LL));
  v19 = (__m128i)*(unsigned __int64 *)&pointOnSide->x;
  v20 = fminf(3.4028235e38, fmaxf(-3.4028235e38, *(float *)v19.m128i_i32));
  v21 = (__m128)_mm_shuffle_epi32(v19, 229);
  v22 = _mm_mul_ps(
          (__m128)*(unsigned __int64 *)&v26._normal.y,
          _mm_min_ps(
            *(__m128 *)&stru_3E61A0.x,
            _mm_max_ps(
              (__m128)xmmword_3E7600,
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(pointOnSide->z), v21, 0), v21, 226))));
  result = 1;
  if ( (float)(_mm_shuffle_ps(v22, v22, 229).m128_f32[0] + (float)((float)(v20 * v26._normal.x) + v22.m128_f32[0])) < v26._distance )
    return 0;
  return result;
}


// Address: 0x1e139f0 | Name: _GLOBAL__sub_I_Mesh.cpp
void __cdecl GLOBAL__sub_I_Mesh_cpp()
{
  qword_2AAF8B8 = (__int64)boost::system::generic_category();
  qword_2AAF8C0 = (__int64)boost::system::generic_category();
  qword_2AAF8C8 = (__int64)boost::system::system_category();
}


