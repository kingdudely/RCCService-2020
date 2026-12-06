// Address: 0x1e66270 | Name: _ZN3RBX31BulletConvexDecompositionResultC2Ev
void __fastcall RBX::BulletConvexDecompositionResult::BulletConvexDecompositionResult(
        RBX::BulletConvexDecompositionResult *this)
{
  *(_QWORD *)this = off_29A1388;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 10) = &off_28751D8;
  *((_QWORD *)this + 24) = &off_2875320;
  *((_OWORD *)this + 4) = (unsigned __int64)&off_28752F8;
  std::ios_base::init((RBX::BulletConvexDecompositionResult *)((char *)this + 192), (char *)this + 88);
  *((_QWORD *)this + 41) = 0;
  *((_DWORD *)this + 84) = -1;
  *((_QWORD *)this + 8) = &off_28751B0;
  *((_QWORD *)this + 24) = off_2875200;
  *((_QWORD *)this + 10) = &off_28751D8;
  std::streambuf::basic_streambuf((char *)this + 88);
  *((_QWORD *)this + 11) = &off_28753A8;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_DWORD *)this + 46) = 24;
  *(_OWORD *)((char *)this + 344) = 0;
  *((_QWORD *)this + 45) = 0;
}


// Address: 0x1e66380 | Name: _ZN3RBX31BulletConvexDecompositionResultD2Ev
void __fastcall RBX::BulletConvexDecompositionResult::~BulletConvexDecompositionResult(
        RBX::BulletConvexDecompositionResult *this)
{
  void *v2; // rdi

  *(_QWORD *)this = off_29A1388;
  v2 = (void *)*((_QWORD *)this + 43);
  if ( v2 )
  {
    *((_QWORD *)this + 44) = v2;
    operator delete(v2);
  }
  *((_QWORD *)this + 8) = &off_28751B0;
  *((_QWORD *)this + 24) = off_2875200;
  *((_QWORD *)this + 10) = &off_28751D8;
  *((_QWORD *)this + 11) = &off_28753A8;
  if ( (*((_BYTE *)this + 152) & 1) != 0 )
    operator delete(*((void **)this + 21));
  std::streambuf::~streambuf();
  std::iostream::~iostream((char *)this + 64, off_2875218);
  std::ios::~ios();
}


// Address: 0x1e66430 | Name: _ZN3RBX9CSGConvexC2ERKS0_
void __fastcall RBX::CSGConvex::CSGConvex(RBX::CSGConvex *this, const RBX::CSGConvex *other)
{
  size_t v4; // rsi
  __int64 v5; // r12
  void *Aligned; // rax
  void *v7; // r15
  signed __int64 v8; // rdi
  char *v9; // r12
  const void *v10; // rsi
  __int64 v11; // r15
  void *v12; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_BYTE *)this + 24) = *((_BYTE *)other + 24);
  v4 = *((unsigned int *)other + 7);
  *((_DWORD *)this + 7) = v4;
  v5 = *((_QWORD *)other + 1);
  if ( v5 && 16 * v5 )
  {
    Aligned = RBX::Memory::allocateAligned(16 * v5, v4);
    v7 = Aligned;
    if ( Aligned )
    {
      memcpy(Aligned, *(const void **)this, 16LL * *((_QWORD *)this + 1));
      if ( *((_QWORD *)this + 2) )
        RBX::Memory::deallocateAligned(*(void **)this);
      *(_QWORD *)this = v7;
      *((_QWORD *)this + 2) = v5;
    }
    else
    {
      v7 = *(void **)this;
    }
  }
  else
  {
    v7 = 0;
  }
  memcpy(v7, *(const void **)other, 16LL * *((_QWORD *)other + 1));
  *((_QWORD *)this + 1) = *((_QWORD *)other + 1);
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  v8 = *((_QWORD *)other + 5) - *((_QWORD *)other + 4);
  if ( v8 )
  {
    if ( (unsigned __int64)(v8 >> 2) >> 62 )
    {
      std::__vector_base_common<true>::__throw_length_error((char *)this + 32);
      sub_D9C950(v12);
    }
    v9 = (char *)operator new(v8);
    *((_QWORD *)this + 5) = v9;
    *((_QWORD *)this + 4) = v9;
    *((_QWORD *)this + 6) = &v9[4 * (v8 >> 2)];
    v10 = (const void *)*((_QWORD *)other + 4);
    v11 = *((_QWORD *)other + 5) - (_QWORD)v10;
    if ( v11 > 0 )
    {
      memcpy(v9, v10, *((_QWORD *)other + 5) - (_QWORD)v10);
      *((_QWORD *)this + 5) = &v9[v11];
    }
  }
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)other + 56);
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)((char *)other + 72);
  *(_OWORD *)((char *)this + 88) = *(_OWORD *)((char *)other + 88);
  *(_OWORD *)((char *)this + 104) = *(_OWORD *)((char *)other + 104);
}


// Address: 0x1e665d0 | Name: _ZN3RBX31BulletConvexDecompositionResultD0Ev
void __fastcall RBX::BulletConvexDecompositionResult::~BulletConvexDecompositionResult(
        RBX::BulletConvexDecompositionResult *this)
{
  void *v2; // rdi

  *(_QWORD *)this = off_29A1388;
  v2 = (void *)*((_QWORD *)this + 43);
  if ( v2 )
  {
    *((_QWORD *)this + 44) = v2;
    operator delete(v2);
  }
  *((_QWORD *)this + 8) = &off_28751B0;
  *((_QWORD *)this + 24) = off_2875200;
  *((_QWORD *)this + 10) = &off_28751D8;
  *((_QWORD *)this + 11) = &off_28753A8;
  if ( (*((_BYTE *)this + 152) & 1) != 0 )
    operator delete(*((void **)this + 21));
  std::streambuf::~streambuf();
  std::iostream::~iostream((char *)this + 64, off_2875218);
  std::ios::~ios();
  operator delete(this);
}


// Address: 0x1e66690 | Name: _ZNK3RBX12TriangleMesh15getGeometryTypeEv
RBX::Geometry::GeometryType __fastcall RBX::TriangleMesh::getGeometryType(const RBX::TriangleMesh *this)
{
  return GEOMETRY_TRI_MESH;
}


// Address: 0x1e666a0 | Name: _ZNK3RBX12TriangleMesh14getCollideTypeEv
RBX::Geometry::CollideType __fastcall RBX::TriangleMesh::getCollideType(const RBX::TriangleMesh *this)
{
  return COLLIDE_BULLET;
}


// Address: 0x1e666b0 | Name: _ZNK3RBX12TriangleMesh9getRadiusEv
float __fastcall RBX::TriangleMesh::getRadius(const RBX::TriangleMesh *this)
{
  return this->centerToCornerDistance;
}


