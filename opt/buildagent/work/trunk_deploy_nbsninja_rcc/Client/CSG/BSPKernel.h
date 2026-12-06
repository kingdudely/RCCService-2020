// Address: 0x1f462b0 | Name: _ZNK3RBX7BSPMesh7isValidEv
bool __fastcall RBX::BSPMesh::isValid(const RBX::BSPMesh *this)
{
  return 0;
}


// Address: 0x1f462c0 | Name: _ZN3RBX7BSPMesh20applyCoordinateFrameEN3G3D15CoordinateFrameENS1_7Vector3E
void __fastcall RBX::BSPMesh::applyCoordinateFrame(RBX::BSPMesh *this, double a2, RBX::Vector3 offset)
{
  ;
}


// Address: 0x1f462d0 | Name: _ZN3RBX7BSPMesh11triangulateEv
void __fastcall RBX::BSPMesh::triangulate(RBX::BSPMesh *this)
{
  ;
}


// Address: 0x1f462e0 | Name: _ZN3RBX7BSPMesh14newTriangulateEv
bool __fastcall RBX::BSPMesh::newTriangulate(RBX::BSPMesh *this)
{
  return 0;
}


// Address: 0x1f462f0 | Name: _ZN3RBX7BSPMesh8weldMeshEb
void __fastcall RBX::BSPMesh::weldMesh(RBX::BSPMesh *this, bool positionOnly)
{
  ;
}


// Address: 0x1f46300 | Name: _ZN3RBX7BSPMesh9buildBRepEv
void __fastcall __noreturn RBX::BSPMesh::buildBRep(RBX::BSPMesh *this)
{
  abort();
}


// Address: 0x1f46310 | Name: _ZN3RBX7BSPMesh9unionMeshEPKNS_7CSGMeshES3_
bool __fastcall RBX::BSPMesh::unionMesh(RBX::BSPMesh *this, const RBX::CSGMesh *a, const RBX::CSGMesh *b)
{
  return 0;
}


// Address: 0x1f46320 | Name: _ZN3RBX7BSPMesh13intersectMeshEPKNS_7CSGMeshES3_
bool __fastcall RBX::BSPMesh::intersectMesh(RBX::BSPMesh *this, const RBX::CSGMesh *a, const RBX::CSGMesh *b)
{
  return 0;
}


// Address: 0x1f46330 | Name: _ZN3RBX7BSPMesh11subractMeshEPKNS_7CSGMeshES3_
bool __fastcall RBX::BSPMesh::subractMesh(RBX::BSPMesh *this, const RBX::CSGMesh *a, const RBX::CSGMesh *b)
{
  return 0;
}


// Address: 0x1f46340 | Name: _ZN3RBX7BSPMesh15clusterVerticesEf
size_t __fastcall RBX::BSPMesh::clusterVertices(RBX::BSPMesh *this, double a2, float resolution)
{
  return 0;
}


// Address: 0x1f46350 | Name: _ZN3RBX7BSPMesh13makeHalfEdgesERNSt3__16vectorIiNS1_9allocatorIiEEEE
bool __fastcall RBX::BSPMesh::makeHalfEdges(RBX::BSPMesh *this, std::vector<int> *vertexEdges)
{
  return 0;
}


// Address: 0x1f46360 | Name: _ZN3RBX7BSPMesh12subtractMeshEPKNS_7CSGMeshES3_
bool __fastcall RBX::BSPMesh::subtractMesh(RBX::BSPMesh *this, const RBX::CSGMesh *a, const RBX::CSGMesh *b)
{
  return 0;
}


// Address: 0x1f46370 | Name: _ZN3RBX7BSPMeshaSERKS0_
RBX::BSPMesh *__fastcall RBX::BSPMesh::operator=(RBX::BSPMesh *this, const RBX::BSPMesh *mesh)
{
  return this;
}


// Address: 0x1f648f0 | Name: _ZN3RBXL9treeDepthEPNS_3CSGENS_9noderef_tE
int __fastcall RBX::treeDepth(RBX::CSG *csg, RBX::noderef_t tree)
{
  int v2; // r14d
  int v3; // eax

  if ( tree < 0 )
    return 1;
  v2 = RBX::treeDepth(csg, csg->nodes.front[tree]);
  v3 = RBX::treeDepth(csg, csg->nodes.back[tree]);
  if ( v2 >= v3 )
    v3 = v2;
  return v3 + 1;
}


// Address: 0x1f6a0e0 | Name: _ZN3RBX8faceAxisEPNS_3CSGENS_9faceref_tE
int __fastcall RBX::faceAxis(RBX::CSG *csg, RBX::faceref_t face)
{
  RBX::csgfloat_t *coeffs; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  __m128i si128; // xmm1
  __m128i v6; // xmm0
  _BOOL8 v7; // rsi
  RBX::csgfloat_t *v8; // rcx
  float v9; // xmm2_4
  __int64 v10; // rdx
  int result; // eax
  __int64 v12; // r9
  __int64 v13; // rcx
  RBX::flags_t *flags; // rsi
  int v15; // edx
  RBX::flags_t v16; // cx

  coeffs = csg->planes.coeffs;
  v3 = face;
  v4 = 4LL * (int)csg->faces.plane[face];
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
  v6 = _mm_and_si128(_mm_loadl_epi64((const __m128i *)&coeffs[v4]), si128);
  v7 = *(float *)_mm_shuffle_epi32(v6, 229).m128i_i32 > *(float *)v6.m128i_i32;
  v8 = &coeffs[v4];
  v6.m128i_i32[0] = _mm_and_si128(_mm_cvtsi32_si128(LODWORD(coeffs[v4 + 2])), si128).m128i_i32[0];
  v9 = *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(coeffs[v4 + v7])), si128).m128i_i32;
  v10 = 2;
  if ( *(float *)v6.m128i_i32 <= v9 )
    v10 = v7;
  result = v10 + 3;
  if ( v8[v10] >= 0.0 )
    result = v10;
  v12 = csg->faces.front[v3];
  v13 = csg->faces.back[v3];
  flags = csg->attrs.flags;
  if ( (unsigned __int16)(flags[v12] & 0x3FF0) > (unsigned __int16)(flags[v13] & 0x3FF0) )
    LODWORD(v13) = csg->faces.front[v3];
  v15 = v13;
  v16 = flags[(int)v13];
  if ( v15 != (_DWORD)v12 )
  {
    if ( (v16 & 1) != 0 )
      return result;
    return (result + 3) % 6u;
  }
  result = (unsigned __int8)(result + 3) % 6u;
  if ( (v16 & 1) == 0 )
    return (result + 3) % 6u;
  return result;
}


