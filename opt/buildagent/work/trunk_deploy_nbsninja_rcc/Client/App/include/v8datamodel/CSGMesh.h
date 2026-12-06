// Address: 0x154fa20 | Name: _ZN3RBX7CSGMeshC2ERKS0_
void __fastcall RBX::CSGMesh::CSGMesh(RBX::CSGMesh *this, const RBX::CSGMesh *a2)
{
  char *v2; // r13
  unsigned __int16 *v3; // r14
  __int64 v4; // r15
  void **v6; // r12
  signed __int64 v7; // rdi
  const void *v8; // rsi
  unsigned __int64 v9; // rbp
  signed __int64 v10; // rdi
  const void *v11; // rsi
  __int64 v12; // rbp
  signed __int64 v13; // rdi
  const void *v14; // rsi
  __int64 v15; // rbp
  signed __int64 v16; // rdi
  char *v17; // r14
  const void *v18; // rsi
  __int64 v19; // rbp
  signed __int64 v20; // rdi
  const void *v21; // rsi
  __int64 v22; // rbp
  __int64 i; // rbp
  signed __int64 v24; // rdi
  const void *v25; // rsi
  signed __int64 v26; // rdi
  const void *v27; // rsi
  struct _Unwind_Exception *v28; // rax
  struct _Unwind_Exception *v29; // r15
  void *v30; // rdi
  void *v31; // rdi
  void *v32; // rdi
  void *v33; // rdi
  void *v34; // rdi
  void *v35; // rdi
  void *v36; // rdi
  void *v37; // rdi
  void *v38; // rdi
  void *v39; // rdi
  void *v40; // rdi
  void *v41; // rdi
  void *v42; // rdi
  void **v44; // [rsp+10h] [rbp-58h]
  void **v45; // [rsp+18h] [rbp-50h]
  void **v46; // [rsp+20h] [rbp-48h]
  void **v47; // [rsp+28h] [rbp-40h]
  void **v48; // [rsp+30h] [rbp-38h]

  *(_QWORD *)this = off_28C1D28;
  *((_BYTE *)this + 16) = *((_BYTE *)a2 + 16);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  v6 = (void **)((char *)this + 24);
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  v7 = *((_QWORD *)a2 + 4) - *((_QWORD *)a2 + 3);
  if ( v7 )
  {
    if ( 0xCF3CF3CF3CF3CF3DLL * (v7 >> 2) >= 0x30C30C30C30C30DLL )
    {
LABEL_36:
      std::__vector_base_common<true>::__throw_length_error(v6);
      goto LABEL_37;
    }
    v3 = (unsigned __int16 *)operator new(v7);
    *((_QWORD *)this + 4) = v3;
    *((_QWORD *)this + 3) = v3;
    *((_QWORD *)this + 5) = &v3[2 * (v7 >> 2)];
    v8 = (const void *)*((_QWORD *)a2 + 3);
    if ( (__int64)(*((_QWORD *)a2 + 4) - (_QWORD)v8) > 0 )
    {
      v9 = (*((_QWORD *)a2 + 4) - (_QWORD)v8) / 0x54uLL;
      memcpy(v3, v8, *((_QWORD *)a2 + 4) - (_QWORD)v8);
      v3 += 42 * v9;
      *((_QWORD *)this + 4) = v3;
    }
  }
  v2 = (char *)this + 48;
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 8) = 0;
  v10 = *((_QWORD *)a2 + 7) - *((_QWORD *)a2 + 6);
  v48 = v6;
  if ( v10 )
  {
    if ( (unsigned __int64)(v10 >> 2) > 0x3FFFFFFFFFFFFFFFLL )
    {
LABEL_37:
      std::__vector_base_common<true>::__throw_length_error(v2);
      goto LABEL_38;
    }
    v3 = (unsigned __int16 *)operator new(v10);
    *((_QWORD *)this + 7) = v3;
    *((_QWORD *)this + 6) = v3;
    *((_QWORD *)this + 8) = &v3[2 * (v10 >> 2)];
    v11 = (const void *)*((_QWORD *)a2 + 6);
    v12 = *((_QWORD *)a2 + 7) - (_QWORD)v11;
    if ( v12 > 0 )
    {
      memcpy(v3, v11, *((_QWORD *)a2 + 7) - (_QWORD)v11);
      v3 = (unsigned __int16 *)((char *)v3 + v12);
      *((_QWORD *)this + 7) = v3;
    }
  }
  v4 = (__int64)this + 72;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 11) = 0;
  v13 = *((_QWORD *)a2 + 10) - *((_QWORD *)a2 + 9);
  v47 = (void **)((char *)this + 48);
  if ( v13 )
  {
    if ( (unsigned __int64)(v13 >> 2) > 0x3FFFFFFFFFFFFFFFLL )
    {
LABEL_38:
      std::__vector_base_common<true>::__throw_length_error(v4);
      goto LABEL_39;
    }
    v3 = (unsigned __int16 *)operator new(v13);
    *((_QWORD *)this + 10) = v3;
    *((_QWORD *)this + 9) = v3;
    *((_QWORD *)this + 11) = &v3[2 * (v13 >> 2)];
    v14 = (const void *)*((_QWORD *)a2 + 9);
    v15 = *((_QWORD *)a2 + 10) - (_QWORD)v14;
    if ( v15 > 0 )
    {
      memcpy(v3, v14, *((_QWORD *)a2 + 10) - (_QWORD)v14);
      v3 = (unsigned __int16 *)((char *)v3 + v15);
      *((_QWORD *)this + 10) = v3;
    }
  }
  v44 = (void **)((char *)this + 96);
  *((_OWORD *)this + 6) = 0;
  *((_QWORD *)this + 14) = 0;
  v16 = *((_QWORD *)a2 + 13) - *((_QWORD *)a2 + 12);
  v46 = (void **)((char *)this + 72);
  if ( v16 )
  {
    if ( (unsigned __int64)(v16 >> 2) > 0x3FFFFFFFFFFFFFFFLL )
    {
LABEL_39:
      std::__vector_base_common<true>::__throw_length_error(v44);
LABEL_40:
      std::__vector_base_common<true>::__throw_length_error(v3);
      v29 = v28;
      v30 = *(void **)((char *)v3 + (_QWORD)this + 288);
      if ( v30 )
      {
        *(_QWORD *)((char *)v3 + (_QWORD)this + 296) = v30;
        operator delete(v30);
        if ( !v3 )
          goto LABEL_47;
      }
      else if ( !v3 )
      {
        goto LABEL_47;
      }
      do
      {
        v31 = *(void **)((char *)v3 + (_QWORD)this + 264);
        if ( v31 )
        {
          *(_QWORD *)((char *)v3 + (_QWORD)this + 272) = v31;
          operator delete(v31);
        }
        v3 -= 12;
      }
      while ( v3 );
LABEL_47:
      v32 = (void *)*((_QWORD *)this + 33);
      if ( v32 )
      {
        *((_QWORD *)this + 34) = v32;
        operator delete(v32);
      }
      v33 = (void *)*((_QWORD *)this + 30);
      if ( v33 )
      {
        *((_QWORD *)this + 31) = v33;
        operator delete(v33);
      }
      v34 = (void *)*((_QWORD *)this + 27);
      if ( v34 )
      {
        *((_QWORD *)this + 28) = v34;
        operator delete(v34);
      }
      v35 = (void *)*((_QWORD *)this + 24);
      if ( v35 )
      {
        *((_QWORD *)this + 25) = v35;
        operator delete(v35);
      }
      v36 = (void *)*((_QWORD *)this + 21);
      if ( v36 )
      {
        *((_QWORD *)this + 22) = v36;
        operator delete(v36);
      }
      v37 = (void *)*((_QWORD *)this + 18);
      if ( v37 )
      {
        *((_QWORD *)this + 19) = v37;
        operator delete(v37);
      }
      v38 = *v45;
      if ( *v45 )
      {
        *((_QWORD *)this + 16) = v38;
        operator delete(v38);
      }
      v39 = *v44;
      if ( *v44 )
      {
        *((_QWORD *)this + 13) = v39;
        operator delete(v39);
      }
      v40 = *v46;
      if ( *v46 )
      {
        *((_QWORD *)this + 10) = v40;
        operator delete(v40);
      }
      v41 = *v47;
      if ( *v47 )
      {
        *((_QWORD *)this + 7) = v41;
        operator delete(v41);
      }
      v42 = *v48;
      if ( *v48 )
      {
        *((_QWORD *)this + 4) = v42;
        operator delete(v42);
      }
      _Unwind_Resume(v29);
    }
    v17 = (char *)operator new(v16);
    *((_QWORD *)this + 13) = v17;
    *((_QWORD *)this + 12) = v17;
    *((_QWORD *)this + 14) = &v17[4 * (v16 >> 2)];
    v18 = (const void *)*((_QWORD *)a2 + 12);
    v19 = *((_QWORD *)a2 + 13) - (_QWORD)v18;
    if ( v19 > 0 )
    {
      memcpy(v17, v18, *((_QWORD *)a2 + 13) - (_QWORD)v18);
      *((_QWORD *)this + 13) = &v17[v19];
    }
  }
  v3 = (unsigned __int16 *)((char *)this + 120);
  *(_OWORD *)((char *)this + 120) = 0;
  *((_QWORD *)this + 17) = 0;
  v20 = *((_QWORD *)a2 + 16) - *((_QWORD *)a2 + 15);
  if ( v20 )
  {
    if ( (unsigned __int64)(v20 >> 2) > 0x3FFFFFFFFFFFFFFFLL )
      goto LABEL_40;
    v4 = (__int64)operator new(v20);
    *((_QWORD *)this + 16) = v4;
    *((_QWORD *)this + 15) = v4;
    *((_QWORD *)this + 17) = v4 + 4 * (v20 >> 2);
    v21 = (const void *)*((_QWORD *)a2 + 15);
    v22 = *((_QWORD *)a2 + 16) - (_QWORD)v21;
    if ( v22 > 0 )
    {
      memcpy((void *)v4, v21, *((_QWORD *)a2 + 16) - (_QWORD)v21);
      v4 += v22;
      *((_QWORD *)this + 16) = v4;
    }
  }
  v45 = (void **)((char *)this + 120);
  v2 = (char *)this + 144;
  for ( i = 0; i != 144; i += 24 )
  {
    *(_OWORD *)&v2[i] = 0;
    *(_QWORD *)&v2[i + 16] = 0;
    v24 = *(_QWORD *)((char *)a2 + i + 152) - *(_QWORD *)((char *)a2 + i + 144);
    if ( !v24 )
      continue;
    v4 = v24 >> 2;
    if ( (unsigned __int64)(v24 >> 2) > 0x3FFFFFFFFFFFFFFFLL )
    {
      std::__vector_base_common<true>::__throw_length_error((char *)this + i + 144);
LABEL_35:
      std::__vector_base_common<true>::__throw_length_error((char *)v3 + (_QWORD)this + 288);
      goto LABEL_36;
    }
    v3 = (unsigned __int16 *)operator new(v24);
    *(_QWORD *)&v2[i + 8] = v3;
    *(_QWORD *)&v2[i] = v3;
    *(_QWORD *)&v2[i + 16] = &v3[2 * v4];
    v25 = *(const void **)((char *)a2 + i + 144);
    v4 = *(_QWORD *)((char *)a2 + i + 152) - (_QWORD)v25;
    if ( v4 > 0 )
    {
      memcpy(v3, v25, *(_QWORD *)((char *)a2 + i + 152) - (_QWORD)v25);
      v3 = (unsigned __int16 *)((char *)v3 + v4);
      *(_QWORD *)&v2[i + 8] = v3;
    }
  }
  v2 = (char *)this + 288;
  v3 = 0;
  do
  {
    *(_OWORD *)((char *)v3 + (_QWORD)v2) = 0;
    *(_QWORD *)((char *)v3 + (_QWORD)v2 + 16) = 0;
    v26 = *(_QWORD *)((char *)v3 + (_QWORD)a2 + 296) - *(_QWORD *)((char *)v3 + (_QWORD)a2 + 288);
    if ( v26 )
    {
      if ( (unsigned __int64)(v26 >> 2) > 0x3FFFFFFFFFFFFFFFLL )
        goto LABEL_35;
      v6 = (void **)operator new(v26);
      *(_QWORD *)((char *)v3 + (_QWORD)v2 + 8) = v6;
      *(_QWORD *)((char *)v3 + (_QWORD)v2) = v6;
      *(_QWORD *)((char *)v3 + (_QWORD)v2 + 16) = (char *)v6 + 4 * (v26 >> 2);
      v27 = *(const void **)((char *)v3 + (_QWORD)a2 + 288);
      v4 = *(_QWORD *)((char *)v3 + (_QWORD)a2 + 296) - (_QWORD)v27;
      if ( v4 > 0 )
      {
        memcpy(v6, v27, *(_QWORD *)((char *)v3 + (_QWORD)a2 + 296) - (_QWORD)v27);
        v6 = (void **)((char *)v6 + v4);
        *(_QWORD *)((char *)v3 + (_QWORD)v2 + 8) = v6;
      }
    }
    v3 += 12;
  }
  while ( v3 != &inputbuff.encodingTable[6].bitLength );
}


// Address: 0x15500f0 | Name: _ZNK3RBX7CSGMesh7isValidEv
bool __fastcall RBX::CSGMesh::isValid(const RBX::CSGMesh *this)
{
  return 1;
}


// Address: 0x1550100 | Name: _ZN3RBX7CSGMesh9translateERKN3G3D7Vector3E
void __fastcall RBX::CSGMesh::translate(RBX::CSGMesh *this, const G3D::Vector3 *translation)
{
  ;
}


// Address: 0x1550110 | Name: _ZN3RBX7CSGMesh20applyCoordinateFrameEN3G3D15CoordinateFrameENS1_7Vector3E
void __fastcall RBX::CSGMesh::applyCoordinateFrame(RBX::CSGMesh *this, double a2, RBX::Vector3 offset)
{
  ;
}


// Address: 0x1550120 | Name: _ZN3RBX7CSGMesh16applyTranslationERKN3G3D7Vector3E
void __fastcall RBX::CSGMesh::applyTranslation(RBX::CSGMesh *this, const G3D::Vector3 *trans)
{
  ;
}


// Address: 0x1550130 | Name: _ZN3RBX7CSGMesh10applyColorERKN3G3D7Vector3E
void __fastcall RBX::CSGMesh::applyColor(RBX::CSGMesh *this, const G3D::Vector3 *color)
{
  ;
}


// Address: 0x1550140 | Name: _ZN3RBX7CSGMesh10applyScaleERKN3G3D7Vector3E
void __fastcall RBX::CSGMesh::applyScale(RBX::CSGMesh *this, const G3D::Vector3 *size)
{
  ;
}


// Address: 0x1550150 | Name: _ZN3RBX7CSGMesh11triangulateEv
void __fastcall RBX::CSGMesh::triangulate(RBX::CSGMesh *this)
{
  ;
}


// Address: 0x1550160 | Name: _ZN3RBX7CSGMesh14newTriangulateEv
bool __fastcall RBX::CSGMesh::newTriangulate(RBX::CSGMesh *this)
{
  return 1;
}


// Address: 0x1550170 | Name: _ZN3RBX7CSGMesh8weldMeshEb
void __fastcall RBX::CSGMesh::weldMesh(RBX::CSGMesh *this, bool positionOnly)
{
  ;
}


// Address: 0x1550180 | Name: _ZN3RBX7CSGMesh9buildBRepEv
void __fastcall RBX::CSGMesh::buildBRep(RBX::CSGMesh *this)
{
  ;
}


// Address: 0x1550190 | Name: _ZN3RBX7CSGMesh9unionMeshEPKS0_S2_
bool __fastcall RBX::CSGMesh::unionMesh(RBX::CSGMesh *this, const RBX::CSGMesh *a, const RBX::CSGMesh *b)
{
  return 0;
}


// Address: 0x15501a0 | Name: _ZN3RBX7CSGMesh13intersectMeshEPKS0_S2_
bool __fastcall RBX::CSGMesh::intersectMesh(RBX::CSGMesh *this, const RBX::CSGMesh *a, const RBX::CSGMesh *b)
{
  return 0;
}


// Address: 0x15501b0 | Name: _ZN3RBX7CSGMesh11subractMeshEPKS0_S2_
bool __fastcall RBX::CSGMesh::subractMesh(RBX::CSGMesh *this, const RBX::CSGMesh *a, const RBX::CSGMesh *b)
{
  return 0;
}


// Address: 0x15501e0 | Name: _ZN3RBX7CSGMesh23setBRepFromBinaryStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::CSGMesh::setBRepFromBinaryString(RBX::CSGMesh *this, const std::string *str)
{
  ;
}


// Address: 0x15501f0 | Name: _ZN3RBX7CSGMesh15clusterVerticesEf
size_t __fastcall RBX::CSGMesh::clusterVertices(RBX::CSGMesh *this, double a2, float resolution)
{
  return 0;
}


// Address: 0x1550200 | Name: _ZN3RBX7CSGMesh13makeHalfEdgesERNSt3__16vectorIiNS1_9allocatorIiEEEE
bool __fastcall RBX::CSGMesh::makeHalfEdges(RBX::CSGMesh *this, std::vector<int> *vertexEdges)
{
  return 1;
}


// Address: 0x1550210 | Name: _ZN3RBX7CSGMesh13extentsCenterEv
G3D::Vector3 __fastcall RBX::CSGMesh::extentsCenter(RBX::CSGMesh *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = 0;
  result.z = 0.0;
  return result;
}


// Address: 0x1550220 | Name: _ZN3RBX7CSGMesh11extentsSizeEv
G3D::Vector3 __fastcall RBX::CSGMesh::extentsSize(RBX::CSGMesh *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = 0;
  result.z = 0.0;
  return result;
}


