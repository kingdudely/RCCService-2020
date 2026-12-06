// Address: 0x1e38f70 | Name: _ZN3RBX13ChunkClumpMapIPNS_21SmoothClusterGeometry9ChunkMeshELi2EE14eraseFromClumpERKNS_12Vector3int32E
void __fastcall RBX::ChunkClumpMap<RBX::SmoothClusterGeometry::ChunkMesh *,2>::eraseFromClump(
        RBX::ChunkClumpMap<RBX::SmoothClusterGeometry::ChunkMesh *,2> *this,
        const RBX::Vector3int32 *id)
{
  int v2; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::value_type *v3; // r15
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  RBX::SmoothClusterGeometry::ChunkMesh *v6; // rbx
  _QWORD *v7; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v2 = id->z >> 2;
  k.y = id->y >> 2;
  k.x = id->x >> 2;
  k.z = v2;
  if ( boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>>>,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
         &this->table_,
         &k).node_ )
  {
    v3 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>>>,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
           &this->table_,
           &k);
    v4 = id->z & 3;
    v5 = (unsigned __int64)v3 + 128 * (unsigned __int64)(id->x & 3) + 32 * (id->y & 3);
    v6 = *(RBX::SmoothClusterGeometry::ChunkMesh **)(v5 + 8 * v4 + 24);
    if ( v6 )
    {
      v7 = (_QWORD *)(v5 + 8 * v4 + 24);
      --v3->second.count;
      RBX::SmoothClusterGeometry::ChunkMesh::~ChunkMesh(v6);
      operator delete(v6);
      *v7 = 0;
    }
    if ( !v3->second.count )
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>>>,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::erase_key(
        &this->table_,
        &k);
  }
}


// Address: 0x1e39030 | Name: _ZNK3RBX13ChunkClumpMapIPNS_21SmoothClusterGeometry9ChunkMeshELi2EE12getFromClumpERKNS_12Vector3int32E
RBX::SmoothClusterGeometry::ChunkMesh *__fastcall RBX::ChunkClumpMap<RBX::SmoothClusterGeometry::ChunkMesh *,2>::getFromClump(
        const RBX::ChunkClumpMap<RBX::SmoothClusterGeometry::ChunkMesh *,2> *this,
        const RBX::Vector3int32 *id)
{
  int v2; // edx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v3; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF
  _QWORD v6[4]; // [rsp+18h] [rbp-20h] BYREF

  v2 = id->z >> 2;
  k.y = id->y >> 2;
  k.x = id->x >> 2;
  k.z = v2;
  if ( boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>>>,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
         &this->table_,
         &k).node_ )
  {
    if ( !this->table_.size_
      || (v3.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>>>,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                       &this->table_,
                       &k).node_) == 0 )
    {
      std::logic_error::logic_error((std::logic_error *)v6, "Unable to find key in unordered_map.");
      v6[0] = (char *)&`vtable for'std::out_of_range + 16;
      boost::throw_exception<std::out_of_range>((const std::out_of_range *)v6);
    }
    return (RBX::SmoothClusterGeometry::ChunkMesh *)*((_QWORD *)&v3.node_->value_base_.data_.data_.align_
                                                    + 16 * (unsigned __int64)(id->x & 3)
                                                    + 4 * (id->y & 3)
                                                    + (id->z & 3)
                                                    + 3);
  }
  else
  {
    return 0;
  }
}


// Address: 0x1e39570 | Name: _ZN3RBX10ChunkClumpIPNS_21SmoothClusterGeometry9ChunkMeshELi2EED2Ev
void __fastcall RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>::~ChunkClump(
        RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> *this)
{
  RBX::SmoothClusterGeometry::ChunkMesh **v1; // r14
  __int64 i; // r15
  __int64 j; // rbx
  RBX::SmoothClusterGeometry::ChunkMesh *v4; // r12
  RBX::SmoothClusterGeometry::ChunkMesh *v5; // r12
  RBX::SmoothClusterGeometry::ChunkMesh *v6; // r12
  RBX::SmoothClusterGeometry::ChunkMesh *v7; // r12

  v1 = &this->contents[0][0][3];
  for ( i = 0; i != 4; ++i )
  {
    for ( j = 0; j != 16; j += 4 )
    {
      v4 = v1[j - 3];
      if ( v4 )
      {
        RBX::SmoothClusterGeometry::ChunkMesh::~ChunkMesh(v1[j - 3]);
        operator delete(v4);
      }
      v5 = v1[j - 2];
      if ( v5 )
      {
        RBX::SmoothClusterGeometry::ChunkMesh::~ChunkMesh(v1[j - 2]);
        operator delete(v5);
      }
      v6 = v1[j - 1];
      if ( v6 )
      {
        RBX::SmoothClusterGeometry::ChunkMesh::~ChunkMesh(v1[j - 1]);
        operator delete(v6);
      }
      v7 = v1[j];
      if ( v7 )
      {
        RBX::SmoothClusterGeometry::ChunkMesh::~ChunkMesh(v1[j]);
        operator delete(v7);
      }
    }
    v1 += 16;
  }
}


// Address: 0x1e4a4f0 | Name: _ZNK3RBX13ChunkClumpMapINS_16DeferredContentsELi2EE12getFromClumpERKNS_12Vector3int32E
RBX::DeferredContents __fastcall RBX::ChunkClumpMap<RBX::DeferredContents,2>::getFromClump(
        const RBX::ChunkClumpMap<RBX::DeferredContents,2> *this,
        const RBX::Vector3int32 *id)
{
  int v2; // edx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v3; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF
  _QWORD v6[4]; // [rsp+18h] [rbp-20h] BYREF

  v2 = id->z >> 2;
  k.y = id->y >> 2;
  k.x = id->x >> 2;
  k.z = v2;
  if ( boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::ChunkClump<RBX::DeferredContents,2>>>,RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
         &this->table_,
         &k).node_ )
  {
    if ( !this->table_.size_
      || (v3.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::ChunkClump<RBX::DeferredContents,2>>>,RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                       &this->table_,
                       &k).node_) == 0 )
    {
      std::logic_error::logic_error((std::logic_error *)v6, "Unable to find key in unordered_map.");
      v6[0] = (char *)&`vtable for'std::out_of_range + 16;
      boost::throw_exception<std::out_of_range>((const std::out_of_range *)v6);
    }
    return v3.node_->value_base_.data_.data_.buf[16 * (id->x & 3) + 16 + 4 * (id->y & 3) + (id->z & 3)];
  }
  else
  {
    return RBX::DeferredContents::DeferredContents_Empty;
  }
}


// Address: 0x1e4a5c0 | Name: _ZN3RBX13ChunkClumpMapINS_16DeferredContentsELi2EE14eraseFromClumpERKNS_12Vector3int32E
void __fastcall RBX::ChunkClumpMap<RBX::DeferredContents,2>::eraseFromClump(
        RBX::ChunkClumpMap<RBX::DeferredContents,2> *this,
        const RBX::Vector3int32 *id)
{
  int v2; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::value_type *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rsi
  int count; // edx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+8h] [rbp-20h] BYREF

  v2 = id->z >> 2;
  k.y = id->y >> 2;
  k.x = id->x >> 2;
  k.z = v2;
  if ( boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::ChunkClump<RBX::DeferredContents,2>>>,RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
         &this->table_,
         &k).node_ )
  {
    v3 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::ChunkClump<RBX::DeferredContents,2>>>,RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
           &this->table_,
           &k);
    v4 = id->z & 3;
    v5 = (__int64)&v3->second + 16 * (id->x & 3) + 4 * (id->y & 3);
    count = v3->second.count;
    if ( *(_BYTE *)(v4 + v5 + 4) != 1 )
    {
      v3->second.count = --count;
      *(_BYTE *)(v5 + v4 + 4) = 1;
    }
    if ( !count )
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::ChunkClump<RBX::DeferredContents,2>>>,RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::erase_key(
        &this->table_,
        &k);
  }
}


