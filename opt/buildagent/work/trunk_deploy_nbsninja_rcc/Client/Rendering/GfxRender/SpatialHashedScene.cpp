// Address: 0x1fec5c0 | Name: _ZN3RBX8Graphics18SpatialHashedSceneC2Ev
void __fastcall RBX::Graphics::SpatialHashedScene::SpatialHashedScene(RBX::Graphics::SpatialHashedScene *this)
{
  unsigned int v1; // r15d
  btDbvt *v2; // rbp

  *(_OWORD *)&this->unhashedNodes.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ = 0;
  *(_OWORD *)&this->tree = 0;
  this->unhashedNodes.__table_.__p2_.__value_ = 0;
  this->unhashedNodes.__table_.__p3_.__value_ = 1.0;
  v1 = RBX::Memory::setCurrentCategory(dword_2AB90EC);
  v2 = (btDbvt *)btAlignedAllocInternal(0x60u, 16);
  btDbvt::btDbvt(v2);
  this->tree = v2;
  RBX::Memory::setCurrentCategory(v1);
}


// Address: 0x1fec690 | Name: _ZN3RBX8Graphics18SpatialHashedSceneD2Ev
void __fastcall RBX::Graphics::SpatialHashedScene::~SpatialHashedScene(RBX::Graphics::SpatialHashedScene *this)
{
  btDbvt *tree; // rdi
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer next; // rdi
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> *v4; // rbx
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> **value; // rdi

  tree = this->tree;
  if ( tree )
  {
    btDbvt::~btDbvt(tree);
    btAlignedFreeInternal(this->tree);
  }
  next = this->unhashedNodes.__table_.__p1_.__value_.__next_;
  if ( next )
  {
    do
    {
      v4 = next->__next_;
      operator delete(next);
      next = v4;
    }
    while ( v4 );
  }
  value = this->unhashedNodes.__table_.__bucket_list_.__ptr_.__value_;
  this->unhashedNodes.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
}


// Address: 0x1fec710 | Name: _ZN3RBX8Graphics18SpatialHashedScene19internalUpdateChildEPNS0_17CullableSceneNodeE
void __fastcall RBX::Graphics::SpatialHashedScene::internalUpdateChild(
        RBX::Graphics::SpatialHashedScene *this,
        RBX::Graphics::CullableSceneNode *child)
{
  unsigned __int64 v2; // r14
  unsigned int v4; // r13d
  float z; // ecx
  __int64 v6; // rdx
  float v7; // esi
  btDbvtNode *treeNode; // rsi
  btDbvt *tree; // rdi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbp
  unsigned __int64 value; // r15
  unsigned __int64 v13; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> *v14; // rsi
  unsigned __int64 next; // rax
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> *v16; // r13
  unsigned __int64 v17; // rax
  float v18; // xmm0_4
  float v19; // xmm2_4
  float v20; // xmm1_4
  RBX::Graphics::SpatialHashedScene::UnhashedNodes *v21; // r14
  _BOOL8 v22; // rbx
  unsigned __int64 v23; // rbx
  float v24; // xmm0_4
  std::__hash_table<RBX::Graphics::CullableSceneNode *,std::hash<RBX::Graphics::CullableSceneNode *>,std::equal_to<RBX::Graphics::CullableSceneNode *>,std::allocator<RBX::Graphics::CullableSceneNode *> >::size_type v25; // rsi
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> **v26; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> *v27; // rax
  unsigned __int64 v28; // rax
  unsigned int v29; // [rsp+Ch] [rbp-5Ch]
  RBX::Graphics::SpatialHashedScene::UnhashedNodes *p_unhashedNodes; // [rsp+10h] [rbp-58h]
  btDbvtVolume volume; // [rsp+18h] [rbp-50h] BYREF

  v4 = RBX::Memory::setCurrentCategory(dword_2AB90EC);
  if ( child->cullMode != RBX::Graphics::CullableSceneNode::CullMode::CullMode_SpatialHash )
  {
    v10 = 0x9DDFEA08EB382D69LL
        * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)child >> 32) ^ (8LL * ((unsigned int)child & 0x1FFFFFFF) + 8))) >> 47)
         ^ ((unsigned __int64)child >> 32)
         ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)child >> 32) ^ (8LL * ((unsigned int)child & 0x1FFFFFFF) + 8))));
    v11 = 0x9DDFEA08EB382D69LL * (v10 ^ (v10 >> 47));
    value = this->unhashedNodes.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
    p_unhashedNodes = &this->unhashedNodes;
    if ( value )
    {
      v13 = value - 1;
      if ( (value & (value - 1)) != 0 )
      {
        v2 = v11;
        if ( v11 >= value )
          v2 = v11 % value;
      }
      else
      {
        v2 = v11 & v13;
      }
      v14 = p_unhashedNodes->__table_.__bucket_list_.__ptr_.__value_[v2];
      if ( v14 )
      {
        while ( 1 )
        {
          v14 = v14->__next_;
          if ( !v14 )
            break;
          next = (unsigned __int64)v14[1].__next_;
          if ( next != v11 )
          {
            if ( (value & v13) == 0 )
            {
              next &= v13;
LABEL_19:
              if ( next != v2 )
                break;
              goto LABEL_20;
            }
            if ( next < value )
              goto LABEL_19;
            if ( next % value != v2 )
              break;
          }
LABEL_20:
          if ( (RBX::Graphics::CullableSceneNode *)v14[2].__next_ == child )
            goto LABEL_53;
        }
      }
      v29 = v4;
    }
    else
    {
      v29 = v4;
    }
    v16 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> *)operator new(0x18u);
    v16[2].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer)child;
    v16[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer)v11;
    v16->__next_ = 0;
    v17 = this->unhashedNodes.__table_.__p2_.__value_ + 1;
    if ( (v17 & 0x8000000000000000LL) != 0LL )
      v18 = (float)(int)((v17 >> 1) | v17 & 1) + (float)(int)((v17 >> 1) | v17 & 1);
    else
      v18 = (float)(int)v17;
    if ( (value & 0x8000000000000000LL) != 0LL )
    {
      v19 = (float)(int)((value >> 1) | value & 1) + (float)(int)((value >> 1) | value & 1);
      v20 = this->unhashedNodes.__table_.__p3_.__value_;
    }
    else
    {
      v19 = (float)(int)value;
      v20 = this->unhashedNodes.__table_.__p3_.__value_;
      if ( !value )
        goto LABEL_32;
    }
    if ( v18 <= (float)(v19 * v20) )
    {
      v11 = v2;
      v21 = &this->unhashedNodes;
      goto LABEL_43;
    }
LABEL_32:
    v22 = value < 3 || (value & (value - 1)) != 0;
    v21 = &this->unhashedNodes;
    v23 = (2 * value) | v22;
    v24 = ceilf(v18 / v20);
    v25 = (unsigned int)(int)v24;
    if ( v24 >= 9.223372e18 )
      v25 = (unsigned int)(int)(float)(v24 - 9.223372e18) ^ 0x8000000000000000LL;
    if ( v23 >= v25 )
      v25 = v23;
    std::__hash_table<RBX::Graphics::CullableSceneNode *,std::hash<RBX::Graphics::CullableSceneNode *>,std::equal_to<RBX::Graphics::CullableSceneNode *>,std::allocator<RBX::Graphics::CullableSceneNode *>>::rehash(
      &p_unhashedNodes->__table_,
      v25);
    value = this->unhashedNodes.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
    if ( (value & (value - 1)) != 0 )
    {
      if ( v11 >= value )
        v11 %= value;
    }
    else
    {
      v11 &= value - 1;
    }
LABEL_43:
    v26 = v21->__table_.__bucket_list_.__ptr_.__value_;
    v27 = v21->__table_.__bucket_list_.__ptr_.__value_[v11];
    if ( v27 )
    {
      v16->__next_ = v27->__next_;
    }
    else
    {
      v16->__next_ = (std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer)this->unhashedNodes.__table_.__p1_.__value_;
      this->unhashedNodes.__table_.__p1_.__value_.__next_ = v16;
      v26[v11] = &this->unhashedNodes.__table_.__p1_.__value_;
      if ( !v16->__next_ )
      {
LABEL_52:
        ++this->unhashedNodes.__table_.__p2_.__value_;
        v4 = v29;
        goto LABEL_53;
      }
      v28 = (unsigned __int64)v16->__next_[1].__next_;
      if ( (value & (value - 1)) != 0 )
      {
        if ( v28 >= value )
          v28 %= value;
      }
      else
      {
        v28 &= value - 1;
      }
      v27 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> *)&v21->__table_.__bucket_list_.__ptr_.__value_[v28];
    }
    v27->__next_ = v16;
    goto LABEL_52;
  }
  z = child->worldBounds.low.z;
  v6 = *(_QWORD *)&child->worldBounds.high.x;
  v7 = child->worldBounds.high.z;
  *(_QWORD *)volume.mi.m_floats = *(_QWORD *)&child->worldBounds.low.x;
  volume.mi.m_floats[2] = z;
  volume.mi.m_floats[3] = 0.0;
  *(_QWORD *)volume.mx.m_floats = v6;
  volume.mx.m_floats[2] = v7;
  volume.mx.m_floats[3] = 0.0;
  treeNode = child->treeNode;
  tree = this->tree;
  if ( treeNode )
    btDbvt::update(tree, treeNode, &volume);
  else
    child->treeNode = btDbvt::insert(tree, &volume, child);
LABEL_53:
  RBX::Memory::setCurrentCategory(v4);
}


// Address: 0x1feca60 | Name: _ZN3RBX8Graphics18SpatialHashedScene19internalRemoveChildEPNS0_17CullableSceneNodeE
void __fastcall RBX::Graphics::SpatialHashedScene::internalRemoveChild(
        RBX::Graphics::SpatialHashedScene *this,
        RBX::Graphics::CullableSceneNode *child)
{
  btDbvtNode *treeNode; // rsi
  unsigned __int64 value; // rdi
  RBX::Graphics::SpatialHashedScene::UnhashedNodes *p_unhashedNodes; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r9
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> *v11; // rax
  std::__hash_table<RBX::Graphics::CullableSceneNode *,std::hash<RBX::Graphics::CullableSceneNode *>,std::equal_to<RBX::Graphics::CullableSceneNode *>,std::allocator<RBX::Graphics::CullableSceneNode *> >::const_iterator v12; // rcx
  unsigned __int64 next; // rax
  std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *v14; // rdi
  std::__hash_table<RBX::Graphics::CullableSceneNode *,std::hash<RBX::Graphics::CullableSceneNode *>,std::equal_to<RBX::Graphics::CullableSceneNode *>,std::allocator<RBX::Graphics::CullableSceneNode *> >::__node_holder v15; // [rsp+8h] [rbp-20h] BYREF

  if ( child->cullMode == RBX::Graphics::CullableSceneNode::CullMode::CullMode_SpatialHash )
  {
    treeNode = child->treeNode;
    if ( treeNode )
    {
      btDbvt::remove(this->tree, treeNode);
      child->treeNode = 0;
    }
    return;
  }
  value = this->unhashedNodes.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( value )
  {
    p_unhashedNodes = &this->unhashedNodes;
    v7 = 0x9DDFEA08EB382D69LL
       * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)child >> 32) ^ (8LL * ((unsigned int)child & 0x1FFFFFFF) + 8))) >> 47)
        ^ ((unsigned __int64)child >> 32)
        ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)child >> 32) ^ (8LL * ((unsigned int)child & 0x1FFFFFFF) + 8))));
    v8 = 0x9DDFEA08EB382D69LL * (v7 ^ (v7 >> 47));
    v9 = value - 1;
    if ( (value & (value - 1)) != 0 )
    {
      v10 = 0x9DDFEA08EB382D69LL
          * (v7
           ^ ((0x9DDFEA08EB382D69LL
             * (((0x9DDFEA08EB382D69LL
                * (((unsigned __int64)child >> 32) ^ (8LL * ((unsigned int)child & 0x1FFFFFFF) + 8))) >> 47)
              ^ ((unsigned __int64)child >> 32)
              ^ (0x9DDFEA08EB382D69LL
               * (((unsigned __int64)child >> 32) ^ (8LL * ((unsigned int)child & 0x1FFFFFFF) + 8))))) >> 47));
      if ( v8 >= value )
        v10 = v8 % value;
    }
    else
    {
      v10 = v8 & v9;
    }
    v11 = p_unhashedNodes->__table_.__bucket_list_.__ptr_.__value_[v10];
    if ( v11 )
    {
      for ( v12.__node_ = v11->__next_; v12.__node_; v12.__node_ = v12.__node_->__next_ )
      {
        next = (unsigned __int64)v12.__node_[1].__next_;
        if ( next == v8 )
        {
          if ( (RBX::Graphics::CullableSceneNode *)v12.__node_[2].__next_ == child )
          {
            std::__hash_table<RBX::Graphics::CullableSceneNode *,std::hash<RBX::Graphics::CullableSceneNode *>,std::equal_to<RBX::Graphics::CullableSceneNode *>,std::allocator<RBX::Graphics::CullableSceneNode *>>::remove(
              &v15,
              &p_unhashedNodes->__table_,
              v12);
            v14 = v15.__ptr_.__value_;
            v15.__ptr_.__value_ = 0;
            if ( v14 )
              operator delete(v14);
            return;
          }
        }
        else
        {
          if ( (value & v9) != 0 )
          {
            if ( next >= value )
              next %= value;
          }
          else
          {
            next &= v9;
          }
          if ( next != v10 )
            return;
        }
      }
    }
  }
}


// Address: 0x1fecba0 | Name: _ZN3RBX8Graphics18SpatialHashedScene19queryFrustumOrderedERNSt3__16vectorIPNS0_17CullableSceneNodeENS2_9allocatorIS5_EEEERKNS0_12RenderCameraERKN3G3D7Vector3EPNS_16FrameRateManagerE
void __fastcall RBX::Graphics::SpatialHashedScene::queryFrustumOrdered(
        RBX::Graphics::SpatialHashedScene *this,
        std::vector<RBX::Graphics::CullableSceneNode *> *nodes,
        const RBX::Graphics::RenderCamera *camera,
        const RBX::Vector3 *pointOfInterest,
        RBX::FrameRateManager *frm)
{
  struct {_BYTE gap0;} *v8; // rdx
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer next; // rbp
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer v10; // r14
  _QWORD *v11; // rax
  btDbvtNode *m_root; // rbp
  _DWORD *v13; // rax
  char *v14; // rax
  __int64 v15; // rbp
  int v16; // r12d
  float v17; // ecx
  float v18; // edx
  float v19; // esi
  float v20; // edi
  float ViewCullSqDistance; // xmm0_4
  RBX::IntersectResult v22; // r15d
  __int64 v23; // rax
  _QWORD *v24; // rcx
  _OWORD *v25; // rax
  void *ptr[2]; // [rsp+0h] [rbp-98h] BYREF
  _OWORD *v27; // [rsp+10h] [rbp-88h]
  RBX::Extents __x; // [rsp+20h] [rbp-78h] BYREF
  RBX::Graphics::SpatialHashedScene *v29; // [rsp+38h] [rbp-60h]
  uint64_t enterTimestamp; // [rsp+40h] [rbp-58h]
  RBX::Profiler::Token token; // [rsp+48h] [rbp-50h]
  RBX::Graphics::RenderCamera *v32; // [rsp+50h] [rbp-48h]
  RBX::FrameRateManager_0 *v33; // [rsp+58h] [rbp-40h]
  RBX::Graphics::CullableSceneNode *v34; // [rsp+60h] [rbp-38h] BYREF

  v33 = frm;
  if ( !(_BYTE)byte_2AB90F8 && __cxa_guard_acquire(&byte_2AB90F8) )
  {
    qword_2AB90F0 = RBX::Profiler::getToken("Render", "queryFrustumOrdered", -1);
    __cxa_guard_release(&byte_2AB90F8);
  }
  token = qword_2AB90F0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB90F0);
  v29 = this;
  next = this->unhashedNodes.__table_.__p1_.__value_.__next_;
  if ( next )
  {
    while ( 1 )
    {
      v10 = next[2].__next_;
      *(_QWORD *)&__x.low.x = v10;
      if ( !LODWORD(v10[3].__next_) )
        goto LABEL_6;
      if ( RBX::Graphics::RenderCamera::isVisible(camera, (const RBX::Extents *)&v10[5]) )
        break;
LABEL_9:
      next = next->__next_;
      if ( !next )
        goto LABEL_10;
    }
    v10 = *(std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer *)&__x.low.x;
LABEL_6:
    *((float *)&v10[4].__next_ + 1) = RBX::Extents::computeClosestSqDistanceToPoint(
                                        (const RBX::Extents *)&v10[5],
                                        pointOfInterest);
    v11 = (_QWORD *)*((_QWORD *)nodes + 1);
    if ( v11 == *((_QWORD **)nodes + 2) )
    {
      std::vector<RBX::Graphics::CullableSceneNode *>::__push_back_slow_path<RBX::Graphics::CullableSceneNode * const&>(
        nodes,
        (RBX::Graphics::CullableSceneNode *const *)&__x);
    }
    else
    {
      *v11 = *(_QWORD *)&__x.low.x;
      *((_QWORD *)nodes + 1) += 8LL;
    }
    goto LABEL_9;
  }
LABEL_10:
  m_root = v29->tree->m_root;
  if ( !m_root )
    goto LABEL_29;
  v32 = (RBX::Graphics::RenderCamera *)camera;
  v13 = operator new(0x400u);
  ptr[0] = v13;
  v27 = v13 + 256;
  *(_QWORD *)v13 = m_root;
  v13[2] = 1;
  v14 = (char *)(v13 + 4);
  ptr[1] = v14;
  do
  {
    v15 = *((_QWORD *)v14 - 2);
    v16 = *((_DWORD *)v14 - 2);
    ptr[1] = v14 - 16;
    v17 = *(float *)(v15 + 8);
    v18 = *(float *)(v15 + 16);
    v19 = *(float *)(v15 + 20);
    v20 = *(float *)(v15 + 24);
    *(_QWORD *)&__x.low.x = *(_QWORD *)v15;
    __x.low.z = v17;
    __x.high.x = v18;
    __x.high.y = v19;
    __x.high.z = v20;
    LODWORD(v29) = RBX::Extents::computeClosestSqDistanceToPoint(&__x, pointOfInterest);
    ViewCullSqDistance = RBX::FrameRateManager::GetViewCullSqDistance(v33);
    if ( *(float *)&v29 <= ViewCullSqDistance )
    {
      v22 = RBX::IntersectResult::irFull;
      if ( v16 == 2 || (v22 = RBX::Graphics::RenderCamera::intersects(v32, &__x)) != RBX::IntersectResult::irNone )
      {
        if ( !*(_QWORD *)(v15 + 48) )
        {
          v23 = *(_QWORD *)(v15 + 40);
          v34 = (RBX::Graphics::CullableSceneNode *)v23;
          *(_DWORD *)(v23 + 36) = (_DWORD)v29;
          v24 = (_QWORD *)*((_QWORD *)nodes + 1);
          if ( v24 == *((_QWORD **)nodes + 2) )
          {
            std::vector<RBX::Graphics::CullableSceneNode *>::__push_back_slow_path<RBX::Graphics::CullableSceneNode * const&>(
              nodes,
              &v34);
            if ( !*(_QWORD *)(v15 + 48) )
              goto LABEL_26;
          }
          else
          {
            *v24 = v23;
            *((_QWORD *)nodes + 1) += 8LL;
            if ( !*(_QWORD *)(v15 + 48) )
              goto LABEL_26;
          }
        }
        *(_QWORD *)&__x.low.x = *(_QWORD *)(v15 + 40);
        LODWORD(__x.low.z) = v22;
        if ( ptr[1] >= v27 )
        {
          std::vector<std::pair<btDbvtNode const*,RBX::IntersectResult>>::__push_back_slow_path<std::pair<btDbvtNode const*,RBX::IntersectResult>>(
            (std::vector<std::pair<const btDbvtNode *,RBX::IntersectResult>> *)ptr,
            (std::pair<const btDbvtNode *,RBX::IntersectResult> *)&__x);
          v25 = ptr[1];
        }
        else
        {
          *(_OWORD *)ptr[1] = *(_OWORD *)&__x.low.x;
          v25 = (char *)ptr[1] + 16;
          ptr[1] = (char *)ptr[1] + 16;
        }
        *(_QWORD *)&__x.low.x = *(_QWORD *)(v15 + 48);
        LODWORD(__x.low.z) = v22;
        if ( v25 >= v27 )
        {
          std::vector<std::pair<btDbvtNode const*,RBX::IntersectResult>>::__push_back_slow_path<std::pair<btDbvtNode const*,RBX::IntersectResult>>(
            (std::vector<std::pair<const btDbvtNode *,RBX::IntersectResult>> *)ptr,
            (std::pair<const btDbvtNode *,RBX::IntersectResult> *)&__x);
        }
        else
        {
          *v25 = *(_OWORD *)&__x.low.x;
          ptr[1] = (char *)ptr[1] + 16;
        }
      }
    }
LABEL_26:
    v14 = (char *)ptr[1];
  }
  while ( ptr[0] != ptr[1] );
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
LABEL_29:
  std::__sort<RBX::Graphics::SpatialHashedScene::queryFrustumOrdered(std::vector<RBX::Graphics::CullableSceneNode *> &,RBX::Graphics::RenderCamera const&,G3D::Vector3 const&,RBX::FrameRateManager *)::$_1 &,RBX::Graphics::CullableSceneNode **>(
    *(RBX::Graphics::CullableSceneNode ***)nodes,
    *((RBX::Graphics::CullableSceneNode ***)nodes + 1),
    v8);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1fecf10 | Name: _ZN3RBX8Graphics18SpatialHashedScene12queryFrustumERNSt3__16vectorIPNS0_17CullableSceneNodeENS2_9allocatorIS5_EEEERKNS0_12RenderCameraEj
void __fastcall RBX::Graphics::SpatialHashedScene::queryFrustum(
        RBX::Graphics::SpatialHashedScene *this,
        std::vector<RBX::Graphics::CullableSceneNode *> *nodes,
        const RBX::Graphics::RenderCamera *camera,
        unsigned int flags)
{
  RBX::Profiler::Token v7; // r13
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer v9; // rsi
  _QWORD *v10; // rax
  btDbvtNode *m_root; // rbx
  _DWORD *v12; // rax
  char *v13; // rax
  const RBX::Graphics::RenderCamera *v14; // rbx
  __int64 v15; // r14
  int v16; // ecx
  RBX::IntersectResult v17; // r15d
  float v18; // ecx
  float v19; // edx
  float v20; // esi
  float v21; // edi
  __int64 v22; // rax
  _QWORD *v23; // rcx
  _OWORD *v24; // rax
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  _OWORD *v26; // [rsp+10h] [rbp-68h]
  RBX::Extents __x; // [rsp+20h] [rbp-58h] BYREF
  RBX::Profiler::Token v28; // [rsp+38h] [rbp-40h]
  uint64_t enterTimestamp; // [rsp+40h] [rbp-38h]

  if ( !(_BYTE)byte_2AB9108 && __cxa_guard_acquire(&byte_2AB9108) )
  {
    qword_2AB9100 = RBX::Profiler::getToken("Render", "queryFrustum", -1);
    __cxa_guard_release(&byte_2AB9108);
  }
  v7 = qword_2AB9100;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB9100);
  next = this->unhashedNodes.__table_.__p1_.__value_.__next_;
  if ( next )
  {
    while ( 1 )
    {
      v9 = next[2].__next_;
      *(_QWORD *)&__x.low.x = v9;
      if ( (flags & HIDWORD(v9[3].__next_)) != flags
        || LODWORD(v9[3].__next_) && !RBX::Graphics::RenderCamera::isVisible(camera, (const RBX::Extents *)&v9[5]) )
      {
        goto LABEL_4;
      }
      v10 = (_QWORD *)*((_QWORD *)nodes + 1);
      if ( v10 == *((_QWORD **)nodes + 2) )
      {
        std::vector<RBX::Graphics::CullableSceneNode *>::__push_back_slow_path<RBX::Graphics::CullableSceneNode * const&>(
          nodes,
          (RBX::Graphics::CullableSceneNode *const *)&__x);
LABEL_4:
        next = next->__next_;
        if ( !next )
          break;
      }
      else
      {
        *v10 = *(_QWORD *)&__x.low.x;
        *((_QWORD *)nodes + 1) += 8LL;
        next = next->__next_;
        if ( !next )
          break;
      }
    }
  }
  m_root = this->tree->m_root;
  if ( !m_root )
    goto LABEL_32;
  v28 = v7;
  v12 = operator new(0x400u);
  ptr[0] = v12;
  v26 = v12 + 256;
  *(_QWORD *)v12 = m_root;
  v12[2] = 1;
  v13 = (char *)(v12 + 4);
  ptr[1] = v13;
  v14 = camera;
  do
  {
    v15 = *((_QWORD *)v13 - 2);
    v16 = *((_DWORD *)v13 - 2);
    ptr[1] = v13 - 16;
    v17 = RBX::IntersectResult::irFull;
    if ( v16 != 2 )
    {
      v18 = *(float *)(v15 + 8);
      v19 = *(float *)(v15 + 16);
      v20 = *(float *)(v15 + 20);
      v21 = *(float *)(v15 + 24);
      *(_QWORD *)&__x.low.x = *(_QWORD *)v15;
      __x.low.z = v18;
      __x.high.x = v19;
      __x.high.y = v20;
      __x.high.z = v21;
      v17 = RBX::Graphics::RenderCamera::intersects(v14, &__x);
      if ( v17 == RBX::IntersectResult::irNone )
        goto LABEL_29;
    }
    if ( !*(_QWORD *)(v15 + 48) )
    {
      v22 = *(_QWORD *)(v15 + 40);
      *(_QWORD *)&__x.low.x = v22;
      if ( (flags & *(_DWORD *)(v22 + 28)) == flags )
      {
        v23 = (_QWORD *)*((_QWORD *)nodes + 1);
        if ( v23 != *((_QWORD **)nodes + 2) )
        {
          *v23 = v22;
          *((_QWORD *)nodes + 1) += 8LL;
          if ( !*(_QWORD *)(v15 + 48) )
            goto LABEL_29;
          goto LABEL_23;
        }
        std::vector<RBX::Graphics::CullableSceneNode *>::__push_back_slow_path<RBX::Graphics::CullableSceneNode * const&>(
          nodes,
          (RBX::Graphics::CullableSceneNode *const *)&__x);
      }
      if ( !*(_QWORD *)(v15 + 48) )
        goto LABEL_29;
    }
LABEL_23:
    *(_QWORD *)&__x.low.x = *(_QWORD *)(v15 + 40);
    LODWORD(__x.low.z) = v17;
    if ( ptr[1] >= v26 )
    {
      std::vector<std::pair<btDbvtNode const*,RBX::IntersectResult>>::__push_back_slow_path<std::pair<btDbvtNode const*,RBX::IntersectResult>>(
        (std::vector<std::pair<const btDbvtNode *,RBX::IntersectResult>> *)ptr,
        (std::pair<const btDbvtNode *,RBX::IntersectResult> *)&__x);
      v24 = ptr[1];
    }
    else
    {
      *(_OWORD *)ptr[1] = *(_OWORD *)&__x.low.x;
      v24 = (char *)ptr[1] + 16;
      ptr[1] = (char *)ptr[1] + 16;
    }
    *(_QWORD *)&__x.low.x = *(_QWORD *)(v15 + 48);
    LODWORD(__x.low.z) = v17;
    if ( v24 >= v26 )
    {
      std::vector<std::pair<btDbvtNode const*,RBX::IntersectResult>>::__push_back_slow_path<std::pair<btDbvtNode const*,RBX::IntersectResult>>(
        (std::vector<std::pair<const btDbvtNode *,RBX::IntersectResult>> *)ptr,
        (std::pair<const btDbvtNode *,RBX::IntersectResult> *)&__x);
    }
    else
    {
      *v24 = *(_OWORD *)&__x.low.x;
      ptr[1] = (char *)ptr[1] + 16;
    }
LABEL_29:
    v13 = (char *)ptr[1];
  }
  while ( ptr[0] != ptr[1] );
  v7 = v28;
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
LABEL_32:
  RBX::Profiler::leaveRegion(v7, enterTimestamp);
}


// Address: 0x1fed240 | Name: _ZN3RBX8Graphics18SpatialHashedScene11querySphereERNSt3__16vectorIPNS0_17CullableSceneNodeENS2_9allocatorIS5_EEEERKN3G3D7Vector3Efj
void __fastcall RBX::Graphics::SpatialHashedScene::querySphere(
        RBX::Graphics::SpatialHashedScene *this,
        std::vector<RBX::Graphics::CullableSceneNode *> *nodes,
        RBX::Vector3 *center,
        float radius,
        unsigned int flags)
{
  RBX::Profiler::Token v8; // r12
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer v10; // rdi
  _QWORD *v11; // rax
  btDbvtNode *m_root; // rbx
  _DWORD *v13; // rax
  char *v14; // rax
  __int64 v15; // r15
  float v16; // ecx
  float v17; // edx
  float v18; // esi
  float v19; // edi
  float v20; // xmm0_4
  float v21; // r14d
  RBX::Graphics::CullableSceneNode *v22; // rax
  RBX::Graphics::CullableSceneNode **v23; // rcx
  _OWORD *v24; // rax
  float v26; // [rsp+Ch] [rbp-8Ch]
  void *ptr[2]; // [rsp+10h] [rbp-88h] BYREF
  _OWORD *v28; // [rsp+20h] [rbp-78h]
  RBX::Profiler::Token v29; // [rsp+30h] [rbp-68h]
  RBX::Extents __x; // [rsp+38h] [rbp-60h] BYREF
  uint64_t enterTimestamp; // [rsp+50h] [rbp-48h]
  RBX::Vector3 *point; // [rsp+58h] [rbp-40h]
  RBX::Graphics::CullableSceneNode *v33; // [rsp+60h] [rbp-38h] BYREF

  point = center;
  if ( !(_BYTE)byte_2AB9118 && __cxa_guard_acquire(&byte_2AB9118) )
  {
    qword_2AB9110 = RBX::Profiler::getToken("Render", "querySphere", -1);
    __cxa_guard_release(&byte_2AB9118);
  }
  v8 = qword_2AB9110;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB9110);
  next = this->unhashedNodes.__table_.__p1_.__value_.__next_;
  if ( next )
  {
    *(float *)&v29 = radius * radius;
    do
    {
      v10 = next[2].__next_;
      *(_QWORD *)&__x.low.x = v10;
      if ( (flags & HIDWORD(v10[3].__next_)) == flags
        && (!LODWORD(v10[3].__next_)
         || *(float *)&v29 >= RBX::Extents::computeClosestSqDistanceToPoint((const RBX::Extents *)&v10[5], point)) )
      {
        v11 = (_QWORD *)*((_QWORD *)nodes + 1);
        if ( v11 == *((_QWORD **)nodes + 2) )
        {
          std::vector<RBX::Graphics::CullableSceneNode *>::__push_back_slow_path<RBX::Graphics::CullableSceneNode * const&>(
            nodes,
            (RBX::Graphics::CullableSceneNode *const *)&__x);
        }
        else
        {
          *v11 = *(_QWORD *)&__x.low.x;
          *((_QWORD *)nodes + 1) += 8LL;
        }
      }
      next = next->__next_;
    }
    while ( next );
  }
  m_root = this->tree->m_root;
  if ( m_root )
  {
    v29 = v8;
    v13 = operator new(0x400u);
    ptr[0] = v13;
    v28 = v13 + 256;
    *(_QWORD *)v13 = m_root;
    v13[2] = 1;
    v14 = (char *)(v13 + 4);
    ptr[1] = v14;
    v26 = radius * radius;
    while ( 1 )
    {
      v15 = *((_QWORD *)v14 - 2);
      ptr[1] = v14 - 16;
      v16 = *(float *)(v15 + 8);
      v17 = *(float *)(v15 + 16);
      v18 = *(float *)(v15 + 20);
      v19 = *(float *)(v15 + 24);
      *(_QWORD *)&__x.low.x = *(_QWORD *)v15;
      __x.low.z = v16;
      __x.high.x = v17;
      __x.high.y = v18;
      __x.high.z = v19;
      v20 = RBX::Extents::computeClosestSqDistanceToPoint(&__x, point);
      v21 = 0.0;
      if ( v26 < v20 )
        goto LABEL_27;
      if ( *(_QWORD *)(v15 + 48) )
        goto LABEL_21;
      v22 = *(RBX::Graphics::CullableSceneNode **)(v15 + 40);
      v33 = v22;
      if ( (flags & v22->flags) == flags )
      {
        v23 = (RBX::Graphics::CullableSceneNode **)*((_QWORD *)nodes + 1);
        if ( v23 != *((RBX::Graphics::CullableSceneNode ***)nodes + 2) )
        {
          *v23 = v22;
          *((_QWORD *)nodes + 1) += 8LL;
          if ( *(_QWORD *)(v15 + 48) )
            goto LABEL_21;
          goto LABEL_27;
        }
        std::vector<RBX::Graphics::CullableSceneNode *>::__push_back_slow_path<RBX::Graphics::CullableSceneNode * const&>(
          nodes,
          &v33);
      }
      if ( *(_QWORD *)(v15 + 48) )
      {
LABEL_21:
        LOBYTE(v21) = v26 >= v20;
        *(_QWORD *)&__x.low.x = *(_QWORD *)(v15 + 40);
        __x.low.z = v21;
        if ( ptr[1] >= v28 )
        {
          std::vector<std::pair<btDbvtNode const*,RBX::IntersectResult>>::__push_back_slow_path<std::pair<btDbvtNode const*,RBX::IntersectResult>>(
            (std::vector<std::pair<const btDbvtNode *,RBX::IntersectResult>> *)ptr,
            (std::pair<const btDbvtNode *,RBX::IntersectResult> *)&__x);
          v24 = ptr[1];
        }
        else
        {
          *(_OWORD *)ptr[1] = *(_OWORD *)&__x.low.x;
          v24 = (char *)ptr[1] + 16;
          ptr[1] = (char *)ptr[1] + 16;
        }
        *(_QWORD *)&__x.low.x = *(_QWORD *)(v15 + 48);
        __x.low.z = v21;
        if ( v24 >= v28 )
        {
          std::vector<std::pair<btDbvtNode const*,RBX::IntersectResult>>::__push_back_slow_path<std::pair<btDbvtNode const*,RBX::IntersectResult>>(
            (std::vector<std::pair<const btDbvtNode *,RBX::IntersectResult>> *)ptr,
            (std::pair<const btDbvtNode *,RBX::IntersectResult> *)&__x);
        }
        else
        {
          *v24 = *(_OWORD *)&__x.low.x;
          ptr[1] = (char *)ptr[1] + 16;
        }
      }
LABEL_27:
      v14 = (char *)ptr[1];
      if ( ptr[0] == ptr[1] )
      {
        if ( ptr[0] )
        {
          ptr[1] = ptr[0];
          operator delete(ptr[0]);
        }
        v8 = v29;
        break;
      }
    }
  }
  RBX::Profiler::leaveRegion(v8, enterTimestamp);
}


// Address: 0x1fed5a0 | Name: _ZN3RBX8Graphics18SpatialHashedScene12queryExtentsERNSt3__16vectorIPNS0_17CullableSceneNodeENS2_9allocatorIS5_EEEERKNS_7ExtentsEj
void __fastcall RBX::Graphics::SpatialHashedScene::queryExtents(
        RBX::Graphics::SpatialHashedScene *this,
        std::vector<RBX::Graphics::CullableSceneNode *> *nodes,
        const RBX::Extents *extents,
        unsigned int flags)
{
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer i; // rbp
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer next; // rax
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer *v8; // rcx
  btDbvtNode *m_root; // rbp
  char *v10; // rax
  char *v11; // rax
  __int64 v12; // r15
  char *v13; // rax
  RBX::Graphics::CullableSceneNode *v14; // rax
  RBX::Graphics::CullableSceneNode **v15; // rcx
  char *v16; // rax
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  char *v18; // [rsp+10h] [rbp-58h]
  RBX::Graphics::CullableSceneNode *__x[2]; // [rsp+18h] [rbp-50h] BYREF
  uint64_t enterTimestamp; // [rsp+28h] [rbp-40h]
  RBX::Profiler::Token token; // [rsp+30h] [rbp-38h]

  if ( !(_BYTE)byte_2AB9128 && __cxa_guard_acquire(&byte_2AB9128) )
  {
    qword_2AB9120 = RBX::Profiler::getToken("Render", "queryExtents", -1);
    __cxa_guard_release(&byte_2AB9128);
  }
  token = qword_2AB9120;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB9120);
  for ( i = this->unhashedNodes.__table_.__p1_.__value_.__next_; i; i = i->__next_ )
  {
    next = i[2].__next_;
    ptr[0] = next;
    if ( (flags & HIDWORD(next[3].__next_)) == flags
      && (!LODWORD(next[3].__next_)
       || extents->low.x <= *((float *)&next[6].__next_ + 1)
       && extents->low.y <= *(float *)&next[7].__next_
       && extents->low.z <= *((float *)&next[7].__next_ + 1)
       && *((float *)&next[5].__next_ + 1) <= extents->high.y
       && *(float *)&next[5].__next_ <= extents->high.x
       && *(float *)&next[6].__next_ <= extents->high.z) )
    {
      v8 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer *)*((_QWORD *)nodes + 1);
      if ( v8 == *((std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *>::__next_pointer **)nodes
                 + 2) )
      {
        std::vector<RBX::Graphics::CullableSceneNode *>::__push_back_slow_path<RBX::Graphics::CullableSceneNode * const&>(
          nodes,
          (RBX::Graphics::CullableSceneNode *const *)ptr);
      }
      else
      {
        *v8 = next;
        *((_QWORD *)nodes + 1) += 8LL;
      }
    }
  }
  m_root = this->tree->m_root;
  if ( m_root )
  {
    *(_OWORD *)ptr = 0;
    v18 = 0;
    v10 = (char *)operator new(0x400u);
    ptr[0] = v10;
    v18 = v10 + 1024;
    *(_QWORD *)v10 = m_root;
    *((_DWORD *)v10 + 2) = 1;
    v11 = v10 + 16;
    ptr[1] = v11;
    while ( 1 )
    {
      v12 = *((_QWORD *)v11 - 2);
      v13 = v11 - 16;
      ptr[1] = v13;
      if ( extents->low.x > *(float *)(v12 + 16)
        || *(float *)(v12 + 8) > extents->high.z
        || extents->low.y > *(float *)(v12 + 20)
        || extents->low.z > *(float *)(v12 + 24)
        || *(float *)(v12 + 4) > extents->high.y
        || *(float *)v12 > extents->high.x )
      {
        goto LABEL_18;
      }
      if ( *(_QWORD *)(v12 + 48) )
        goto LABEL_33;
      v14 = *(RBX::Graphics::CullableSceneNode **)(v12 + 40);
      __x[0] = v14;
      if ( (flags & v14->flags) == flags )
      {
        v15 = (RBX::Graphics::CullableSceneNode **)*((_QWORD *)nodes + 1);
        if ( v15 != *((RBX::Graphics::CullableSceneNode ***)nodes + 2) )
        {
          *v15 = v14;
          *((_QWORD *)nodes + 1) += 8LL;
          if ( *(_QWORD *)(v12 + 48) )
            goto LABEL_32;
          goto LABEL_18;
        }
        std::vector<RBX::Graphics::CullableSceneNode *>::__push_back_slow_path<RBX::Graphics::CullableSceneNode * const&>(
          nodes,
          __x);
      }
      if ( *(_QWORD *)(v12 + 48) )
      {
LABEL_32:
        v13 = (char *)ptr[1];
LABEL_33:
        __x[0] = *(RBX::Graphics::CullableSceneNode **)(v12 + 40);
        LODWORD(__x[1]) = 1;
        if ( v13 >= v18 )
        {
          std::vector<std::pair<btDbvtNode const*,RBX::IntersectResult>>::__push_back_slow_path<std::pair<btDbvtNode const*,RBX::IntersectResult>>(
            (std::vector<std::pair<const btDbvtNode *,RBX::IntersectResult>> *)ptr,
            (std::pair<const btDbvtNode *,RBX::IntersectResult> *)__x);
          v16 = (char *)ptr[1];
        }
        else
        {
          *(_OWORD *)v13 = *(_OWORD *)__x;
          v16 = (char *)ptr[1] + 16;
          ptr[1] = (char *)ptr[1] + 16;
        }
        __x[0] = *(RBX::Graphics::CullableSceneNode **)(v12 + 48);
        LODWORD(__x[1]) = 1;
        if ( v16 >= v18 )
        {
          std::vector<std::pair<btDbvtNode const*,RBX::IntersectResult>>::__push_back_slow_path<std::pair<btDbvtNode const*,RBX::IntersectResult>>(
            (std::vector<std::pair<const btDbvtNode *,RBX::IntersectResult>> *)ptr,
            (std::pair<const btDbvtNode *,RBX::IntersectResult> *)__x);
        }
        else
        {
          *(_OWORD *)v16 = *(_OWORD *)__x;
          ptr[1] = (char *)ptr[1] + 16;
        }
      }
LABEL_18:
      v11 = (char *)ptr[1];
      if ( ptr[0] == ptr[1] )
      {
        if ( ptr[0] )
        {
          ptr[1] = ptr[0];
          operator delete(ptr[0]);
        }
        break;
      }
    }
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1fed8f0 | Name: _ZNK3RBX8Graphics18SpatialHashedScene11getAllNodesEv
RBX::Graphics::SpatialHashedScene *__fastcall RBX::Graphics::SpatialHashedScene::getAllNodes(
        RBX::Graphics::SpatialHashedScene *this,
        __int64 **a2)
{
  __int64 *v3; // rbx
  unsigned __int64 v4; // rsi
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> **value; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> *v6; // rax
  __int64 v7; // rbx
  char *v8; // rax
  char *v9; // rax
  __int64 v10; // rbx
  char *v11; // rax
  RBX::Graphics::CullableSceneNode *v12; // rax
  std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> **v13; // rcx
  char *v14; // rax
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  char *v17; // [rsp+10h] [rbp-38h]
  RBX::Graphics::CullableSceneNode *__x[2]; // [rsp+18h] [rbp-30h] BYREF

  *(_OWORD *)&this->tree = 0;
  this->unhashedNodes.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ = 0;
  v3 = a2[3];
  if ( v3 )
  {
    v4 = 0;
    value = 0;
    while ( 1 )
    {
      v6 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> *)v3[2];
      ptr[0] = v6;
      if ( value == (std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> **)v4 )
      {
        std::vector<RBX::Graphics::CullableSceneNode *>::__push_back_slow_path<RBX::Graphics::CullableSceneNode * const&>(
          (std::vector<RBX::Graphics::CullableSceneNode *> *)this,
          (RBX::Graphics::CullableSceneNode *const *)ptr);
      }
      else
      {
        *value = v6;
        ++this->unhashedNodes.__table_.__bucket_list_.__ptr_.__value_;
      }
      v3 = (__int64 *)*v3;
      if ( !v3 )
        break;
      value = this->unhashedNodes.__table_.__bucket_list_.__ptr_.__value_;
      v4 = this->unhashedNodes.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
    }
  }
  v7 = **a2;
  if ( v7 )
  {
    *(_OWORD *)ptr = 0;
    v17 = 0;
    v8 = (char *)operator new(0x400u);
    ptr[0] = v8;
    v17 = v8 + 1024;
    *(_QWORD *)v8 = v7;
    *((_DWORD *)v8 + 2) = 1;
    v9 = v8 + 16;
    ptr[1] = v9;
    while ( 1 )
    {
      v10 = *((_QWORD *)v9 - 2);
      v11 = v9 - 16;
      ptr[1] = v11;
      if ( *(_QWORD *)(v10 + 48) )
        goto LABEL_16;
      v12 = *(RBX::Graphics::CullableSceneNode **)(v10 + 40);
      __x[0] = v12;
      v13 = this->unhashedNodes.__table_.__bucket_list_.__ptr_.__value_;
      if ( v13 == (std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> **)this->unhashedNodes.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ )
      {
        std::vector<RBX::Graphics::CullableSceneNode *>::__push_back_slow_path<RBX::Graphics::CullableSceneNode * const&>(
          (std::vector<RBX::Graphics::CullableSceneNode *> *)this,
          __x);
        if ( *(_QWORD *)(v10 + 48) )
        {
LABEL_15:
          v11 = (char *)ptr[1];
LABEL_16:
          __x[0] = *(RBX::Graphics::CullableSceneNode **)(v10 + 40);
          LODWORD(__x[1]) = 1;
          if ( v11 >= v17 )
          {
            std::vector<std::pair<btDbvtNode const*,RBX::IntersectResult>>::__push_back_slow_path<std::pair<btDbvtNode const*,RBX::IntersectResult>>(
              (std::vector<std::pair<const btDbvtNode *,RBX::IntersectResult>> *)ptr,
              (std::pair<const btDbvtNode *,RBX::IntersectResult> *)__x);
            v14 = (char *)ptr[1];
          }
          else
          {
            *(_OWORD *)v11 = *(_OWORD *)__x;
            v14 = (char *)ptr[1] + 16;
            ptr[1] = (char *)ptr[1] + 16;
          }
          __x[0] = *(RBX::Graphics::CullableSceneNode **)(v10 + 48);
          LODWORD(__x[1]) = 1;
          if ( v14 >= v17 )
          {
            std::vector<std::pair<btDbvtNode const*,RBX::IntersectResult>>::__push_back_slow_path<std::pair<btDbvtNode const*,RBX::IntersectResult>>(
              (std::vector<std::pair<const btDbvtNode *,RBX::IntersectResult>> *)ptr,
              (std::pair<const btDbvtNode *,RBX::IntersectResult> *)__x);
          }
          else
          {
            *(_OWORD *)v14 = *(_OWORD *)__x;
            ptr[1] = (char *)ptr[1] + 16;
          }
        }
      }
      else
      {
        *v13 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::CullableSceneNode *,void *> *> *)v12;
        ++this->unhashedNodes.__table_.__bucket_list_.__ptr_.__value_;
        if ( *(_QWORD *)(v10 + 48) )
          goto LABEL_15;
      }
      v9 = (char *)ptr[1];
      if ( ptr[0] == ptr[1] )
      {
        if ( ptr[0] )
        {
          ptr[1] = ptr[0];
          operator delete(ptr[0]);
        }
        return this;
      }
    }
  }
  return this;
}


// Address: 0x1feec70 | Name: _GLOBAL__sub_I_SpatialHashedScene.cpp
void __cdecl GLOBAL__sub_I_SpatialHashedScene_cpp()
{
  qword_2AB90C8 = (__int64)boost::system::generic_category();
  qword_2AB90D0 = (__int64)boost::system::generic_category();
  qword_2AB90D8 = (__int64)boost::system::system_category();
  qword_2AB90E0 = 0x1000000020LL;
  dword_2AB90E8 = 32;
  dword_2AB90EC = RBX::Memory::registerCategory(
                    "render/spatialhash",
                    RBX::Memory::DeveloperTag::DeveloperTag_GraphicsSpatialHash);
}


