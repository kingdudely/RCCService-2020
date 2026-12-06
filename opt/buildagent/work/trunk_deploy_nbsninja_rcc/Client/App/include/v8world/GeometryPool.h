// Address: 0x1d5cad0 | Name: _ZN3RBX12GeometryPoolIfNS_24BulletSphereShapeWrapperENS_13FloatComparerEE11returnTokenEPNS3_5EntryE
void __fastcall RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::returnToken(
        RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::Entry *entry)
{
  RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::StaticData *v1; // rbx
  bool v2; // zf
  std::__tree_node_base<void *> *ptr; // r15
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v7; // rcx

  v1 = RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::staticData();
  while ( _InterlockedCompareExchange(&v1->mx.sl.v, 1, 0) )
    ;
  v2 = entry->count-- == 1;
  if ( v2 )
  {
    ptr = (std::__tree_node_base<void *> *)entry->iterator.__i_.__ptr_;
    p_left = &ptr->__right_->__left_;
    if ( p_left )
    {
      do
      {
        parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      parent = ptr->__parent_;
      if ( parent->__left_ != ptr )
      {
        p_parent = &ptr->__parent_;
        do
        {
          v7 = (std::__tree_node_base<void *> *)*p_parent;
          parent = v7->__parent_;
          v2 = parent->__left_ == v7;
          p_parent = &v7->__parent_;
        }
        while ( !v2 );
      }
    }
    if ( v1->map.__tree_.__begin_node_ == ptr )
      v1->map.__tree_.__begin_node_ = parent;
    --v1->map.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(v1->map.__tree_.__pair1_.__value_.__left_, ptr);
    operator delete(ptr);
    if ( entry )
    {
      RBX::BulletSphereShapeWrapper::~BulletSphereShapeWrapper(&entry->value);
      operator delete(entry);
    }
  }
  _InterlockedCompareExchange(&v1->mx.sl.v, 0, 1);
}


// Address: 0x1d5cb90 | Name: _ZN3RBX12GeometryPoolIfNS_24BulletSphereShapeWrapperENS_13FloatComparerEE10staticDataEv
RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::StaticData *__cdecl RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::staticData()
{
  if ( boost::thread_detail::enter_once_region(&stru_2AAE5A8) )
  {
    if ( !(_BYTE)byte_2AAE5D0 && __cxa_guard_acquire(&byte_2AAE5D0) )
    {
      xmmword_2AAE5B8 = 0;
      qword_2AAE5B0 = (__int64)&xmmword_2AAE5B8;
      dword_2AAE5C8 = 0;
      __cxa_atexit(
        (void (*)(void *))RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::StaticData::~StaticData,
        &qword_2AAE5B0,
        &dso_handle);
      __cxa_guard_release(&byte_2AAE5D0);
    }
    boost::thread_detail::commit_once_region(&stru_2AAE5A8);
  }
  if ( !(_BYTE)byte_2AAE5D0 && __cxa_guard_acquire(&byte_2AAE5D0) )
  {
    xmmword_2AAE5B8 = 0;
    qword_2AAE5B0 = (__int64)&xmmword_2AAE5B8;
    dword_2AAE5C8 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::StaticData::~StaticData,
      &qword_2AAE5B0,
      &dso_handle);
    __cxa_guard_release(&byte_2AAE5D0);
  }
  return (RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::StaticData *)&qword_2AAE5B0;
}


// Address: 0x1d5cce0 | Name: _ZN3RBX12GeometryPoolIfNS_24BulletSphereShapeWrapperENS_13FloatComparerEE8getTokenERKfS5_
RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::Token __fastcall RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::getToken(
        _QWORD *a1,
        float *key,
        const float *data)
{
  _QWORD *v4; // rbp
  RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::StaticData *v5; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx
  float v8; // xmm0_4
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v9; // rax
  __int64 v10; // rdx
  char *v11; // r15
  float v12; // r12d
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v13; // rax
  void **p_left; // rbp
  float v15; // xmm1_4
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> v16; // rcx
  float *v17; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v18; // rax
  std::__tree_node_base<void *> *v19; // rsi
  unsigned int category; // [rsp+Ch] [rbp-3Ch]

  v4 = a1;
  v5 = RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::staticData();
  while ( _InterlockedCompareExchange(&v5->mx.sl.v, 1, 0) )
    ;
  p_pair1 = &v5->map.__tree_.__pair1_;
  left = v5->map.__tree_.__pair1_.__value_.__left_;
  if ( !left )
    goto LABEL_11;
  v8 = *key;
  v9 = &v5->map.__tree_.__pair1_;
  do
  {
    v10 = 0;
    if ( v8 <= *(float *)&left[1].__left_ )
      v9 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
    LOBYTE(v10) = v8 > *(float *)&left[1].__left_;
    left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_ + v10);
  }
  while ( left );
  if ( v9 == p_pair1 || *(float *)&v9[4].__value_.__left_ > v8 || (v11 = (char *)v9[5].__value_.__left_) == 0 )
  {
LABEL_11:
    category = RBX::Memory::setCurrentCategory(dword_2AAFBCC);
    v11 = (char *)operator new(0x18u);
    RBX::BulletSphereShapeWrapper::BulletSphereShapeWrapper((RBX::BulletSphereShapeWrapper *)v11, data);
    *(_OWORD *)(v11 + 8) = 0;
    v12 = *key;
    v13 = p_pair1->__value_.__left_;
    if ( p_pair1->__value_.__left_ )
    {
      p_left = (void **)&v5->map.__tree_.__pair1_.__value_.__left_;
      while ( 1 )
      {
        v15 = *(float *)&v13[1].__left_;
        if ( v15 <= v12 )
        {
          if ( v12 <= v15 || (p_left = (void **)&v13->__right_, (v16.__value_.__left_ = v13->__right_) == 0) )
          {
            p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v13;
            goto LABEL_21;
          }
        }
        else
        {
          v16.__value_.__left_ = v13->__left_;
          p_left = (void **)&v13->__left_;
          if ( !v13->__left_ )
          {
            p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v13;
            p_left = (void **)&v13->__left_;
            goto LABEL_21;
          }
        }
        v13 = v16.__value_.__left_;
      }
    }
    p_left = (void **)&v5->map.__tree_.__pair1_.__value_.__left_;
LABEL_21:
    v17 = (float *)*p_left;
    if ( !*p_left )
    {
      v17 = (float *)operator new(0x30u);
      v17[8] = v12;
      *((_QWORD *)v17 + 5) = v11;
      *(_OWORD *)v17 = 0;
      *((_QWORD *)v17 + 2) = p_pair1;
      *p_left = v17;
      v18 = v5->map.__tree_.__begin_node_->__left_;
      if ( v18 )
      {
        v5->map.__tree_.__begin_node_ = v18;
        v19 = (std::__tree_node_base<void *> *)*p_left;
      }
      else
      {
        v19 = (std::__tree_node_base<void *> *)v17;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v5->map.__tree_.__pair1_.__value_.__left_, v19);
      ++v5->map.__tree_.__pair3_.__value_;
    }
    *((_QWORD *)v11 + 2) = v17;
    RBX::Memory::setCurrentCategory(category);
    v4 = a1;
  }
  ++*((_QWORD *)v11 + 1);
  *v4 = v11;
  _InterlockedCompareExchange(&v5->mx.sl.v, 0, 1);
  return (RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::Token)v4;
}


// Address: 0x1dd64b0 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_4POLY9BlockMeshENS_15Vector3ComparerEE5TokenD2Ev
void __fastcall RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Token::~Token(
        RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Token *this)
{
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Entry *entry; // rdi

  entry = this->entry;
  if ( entry )
    RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::returnToken(entry);
}


// Address: 0x1dd64d0 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_4POLY12BlockCornersENS_15Vector3ComparerEE5TokenD2Ev
void __fastcall RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Token::~Token(
        RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Token *this)
{
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Entry *entry; // rdi

  entry = this->entry;
  if ( entry )
    RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::returnToken(entry);
}


// Address: 0x1dd65e0 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_4POLY12BlockCornersENS_15Vector3ComparerEE11returnTokenEPNS6_5EntryE
void __fastcall RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::returnToken(
        RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Entry *entry)
{
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::StaticData *v1; // rbx
  bool v2; // zf
  std::__tree_node_base<void *> *ptr; // r15
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v7; // rcx

  v1 = RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::staticData();
  while ( _InterlockedCompareExchange(&v1->mx.sl.v, 1, 0) )
    ;
  v2 = entry->count-- == 1;
  if ( v2 )
  {
    ptr = (std::__tree_node_base<void *> *)entry->iterator.__i_.__ptr_;
    p_left = &ptr->__right_->__left_;
    if ( p_left )
    {
      do
      {
        parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      parent = ptr->__parent_;
      if ( parent->__left_ != ptr )
      {
        p_parent = &ptr->__parent_;
        do
        {
          v7 = (std::__tree_node_base<void *> *)*p_parent;
          parent = v7->__parent_;
          v2 = parent->__left_ == v7;
          p_parent = &v7->__parent_;
        }
        while ( !v2 );
      }
    }
    if ( v1->map.__tree_.__begin_node_ == ptr )
      v1->map.__tree_.__begin_node_ = parent;
    --v1->map.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(v1->map.__tree_.__pair1_.__value_.__left_, ptr);
    operator delete(ptr);
    if ( entry )
      operator delete(entry);
  }
  _InterlockedCompareExchange(&v1->mx.sl.v, 0, 1);
}


// Address: 0x1dd6690 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_4POLY12BlockCornersENS_15Vector3ComparerEE10staticDataEv
RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::StaticData *__cdecl RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::staticData()
{
  if ( boost::thread_detail::enter_once_region(&stru_2AAF100) )
  {
    if ( !(_BYTE)byte_2AAF128 && __cxa_guard_acquire(&byte_2AAF128) )
    {
      xmmword_2AAF110 = 0;
      qword_2AAF108 = (__int64)&xmmword_2AAF110;
      dword_2AAF120 = 0;
      __cxa_atexit(
        (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::StaticData::~StaticData,
        &qword_2AAF108,
        &dso_handle);
      __cxa_guard_release(&byte_2AAF128);
    }
    boost::thread_detail::commit_once_region(&stru_2AAF100);
  }
  if ( !(_BYTE)byte_2AAF128 && __cxa_guard_acquire(&byte_2AAF128) )
  {
    xmmword_2AAF110 = 0;
    qword_2AAF108 = (__int64)&xmmword_2AAF110;
    dword_2AAF120 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::StaticData::~StaticData,
      &qword_2AAF108,
      &dso_handle);
    __cxa_guard_release(&byte_2AAF128);
  }
  return (RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::StaticData *)&qword_2AAF108;
}


// Address: 0x1dd67e0 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_4POLY9BlockMeshENS_15Vector3ComparerEE11returnTokenEPNS6_5EntryE
void __fastcall RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::returnToken(
        RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Entry *entry)
{
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::StaticData *v2; // r12
  bool v3; // zf
  std::__tree_node_base<void *> *v4; // r15
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v8; // rcx
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rbx
  void *v12; // rdi
  void *v13; // rdi
  void *v14; // rdi
  char *v15; // r15
  char *v16; // rax
  char *v17; // rbx
  void *v18; // rdi
  char *v19; // rdi

  v2 = RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::staticData();
  while ( _InterlockedCompareExchange(&v2->mx.sl.v, 1, 0) )
    ;
  v3 = (*((_QWORD *)entry + 9))-- == 1;
  if ( v3 )
  {
    v4 = (std::__tree_node_base<void *> *)*((_QWORD *)entry + 10);
    p_left = &v4->__right_->__left_;
    if ( p_left )
    {
      do
      {
        parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      parent = v4->__parent_;
      if ( parent->__left_ != v4 )
      {
        p_parent = &v4->__parent_;
        do
        {
          v8 = (std::__tree_node_base<void *> *)*p_parent;
          parent = v8->__parent_;
          v3 = parent->__left_ == v8;
          p_parent = &v8->__parent_;
        }
        while ( !v3 );
      }
    }
    if ( v2->map.__tree_.__begin_node_ == v4 )
      v2->map.__tree_.__begin_node_ = parent;
    --v2->map.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(v2->map.__tree_.__pair1_.__value_.__left_, v4);
    operator delete(v4);
    if ( entry )
    {
      v9 = *((_QWORD *)entry + 6);
      if ( v9 )
      {
        v10 = *((_QWORD *)entry + 7);
        if ( v10 == v9 )
        {
          v13 = (void *)*((_QWORD *)entry + 6);
        }
        else
        {
          do
          {
            v11 = v10 - 48;
            v12 = *(void **)(v10 - 40);
            if ( v12 )
            {
              *(_QWORD *)(v10 - 32) = v12;
              operator delete(v12);
            }
            v10 = v11;
          }
          while ( v9 != v11 );
          v13 = (void *)*((_QWORD *)entry + 6);
        }
        *((_QWORD *)entry + 7) = v9;
        operator delete(v13);
      }
      v14 = (void *)*((_QWORD *)entry + 3);
      if ( v14 )
      {
        *((_QWORD *)entry + 4) = v14;
        operator delete(v14);
      }
      v15 = *(char **)entry;
      if ( *(_QWORD *)entry )
      {
        v16 = (char *)*((_QWORD *)entry + 1);
        if ( v16 == v15 )
        {
          v19 = *(char **)entry;
        }
        else
        {
          do
          {
            v17 = v16 - 48;
            v18 = (void *)*((_QWORD *)v16 - 3);
            if ( v18 )
            {
              *((_QWORD *)v16 - 2) = v18;
              operator delete(v18);
            }
            v16 = v17;
          }
          while ( v15 != v17 );
          v19 = *(char **)entry;
        }
        *((_QWORD *)entry + 1) = v15;
        operator delete(v19);
      }
      operator delete(entry);
    }
  }
  _InterlockedCompareExchange(&v2->mx.sl.v, 0, 1);
}


// Address: 0x1dd6960 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_4POLY9BlockMeshENS_15Vector3ComparerEE10staticDataEv
RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::StaticData *__cdecl RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::staticData()
{
  if ( boost::thread_detail::enter_once_region(&stru_2AAF130) )
  {
    if ( !(_BYTE)byte_2AAF158 && __cxa_guard_acquire(&byte_2AAF158) )
    {
      xmmword_2AAF140 = 0;
      qword_2AAF138 = (__int64)&xmmword_2AAF140;
      dword_2AAF150 = 0;
      __cxa_atexit(
        (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::StaticData::~StaticData,
        &qword_2AAF138,
        &dso_handle);
      __cxa_guard_release(&byte_2AAF158);
    }
    boost::thread_detail::commit_once_region(&stru_2AAF130);
  }
  if ( !(_BYTE)byte_2AAF158 && __cxa_guard_acquire(&byte_2AAF158) )
  {
    xmmword_2AAF140 = 0;
    qword_2AAF138 = (__int64)&xmmword_2AAF140;
    dword_2AAF150 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::StaticData::~StaticData,
      &qword_2AAF138,
      &dso_handle);
    __cxa_guard_release(&byte_2AAF158);
  }
  return (RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::StaticData *)&qword_2AAF138;
}


// Address: 0x1dd6ab0 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_21BulletBoxShapeWrapperENS_15Vector3ComparerEE11returnTokenEPNS5_5EntryE
void __fastcall RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::returnToken(
        RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::Entry *entry)
{
  RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::StaticData *v1; // rbx
  bool v2; // zf
  std::__tree_node_base<void *> *ptr; // r15
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v7; // rcx

  v1 = RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::staticData();
  while ( _InterlockedCompareExchange(&v1->mx.sl.v, 1, 0) )
    ;
  v2 = entry->count-- == 1;
  if ( v2 )
  {
    ptr = (std::__tree_node_base<void *> *)entry->iterator.__i_.__ptr_;
    p_left = &ptr->__right_->__left_;
    if ( p_left )
    {
      do
      {
        parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      parent = ptr->__parent_;
      if ( parent->__left_ != ptr )
      {
        p_parent = &ptr->__parent_;
        do
        {
          v7 = (std::__tree_node_base<void *> *)*p_parent;
          parent = v7->__parent_;
          v2 = parent->__left_ == v7;
          p_parent = &v7->__parent_;
        }
        while ( !v2 );
      }
    }
    if ( v1->map.__tree_.__begin_node_ == ptr )
      v1->map.__tree_.__begin_node_ = parent;
    --v1->map.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(v1->map.__tree_.__pair1_.__value_.__left_, ptr);
    operator delete(ptr);
    if ( entry )
    {
      RBX::BulletBoxShapeWrapper::~BulletBoxShapeWrapper(&entry->value);
      operator delete(entry);
    }
  }
  _InterlockedCompareExchange(&v1->mx.sl.v, 0, 1);
}


// Address: 0x1dd6b70 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_21BulletBoxShapeWrapperENS_15Vector3ComparerEE10staticDataEv
RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::StaticData *__cdecl RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::staticData()
{
  if ( boost::thread_detail::enter_once_region(&stru_2AAF160) )
  {
    if ( !(_BYTE)byte_2AAF188 && __cxa_guard_acquire(&byte_2AAF188) )
    {
      xmmword_2AAF170 = 0;
      qword_2AAF168 = (__int64)&xmmword_2AAF170;
      dword_2AAF180 = 0;
      __cxa_atexit(
        (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::StaticData::~StaticData,
        &qword_2AAF168,
        &dso_handle);
      __cxa_guard_release(&byte_2AAF188);
    }
    boost::thread_detail::commit_once_region(&stru_2AAF160);
  }
  if ( !(_BYTE)byte_2AAF188 && __cxa_guard_acquire(&byte_2AAF188) )
  {
    xmmword_2AAF170 = 0;
    qword_2AAF168 = (__int64)&xmmword_2AAF170;
    dword_2AAF180 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::StaticData::~StaticData,
      &qword_2AAF168,
      &dso_handle);
    __cxa_guard_release(&byte_2AAF188);
  }
  return (RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::StaticData *)&qword_2AAF168;
}


// Address: 0x1dd6cc0 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_4POLY9BlockMeshENS_15Vector3ComparerEE8getTokenERKS2_S8_
RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Token __fastcall RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::getToken(
        _QWORD *a1,
        const G3D::Vector3 *key,
        const G3D::Vector3 *data)
{
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::StaticData *v4; // rcx
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::StaticData *v5; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rcx
  float x; // xmm2_4
  float y; // xmm1_4
  float z; // xmm0_4
  float *v11; // rax
  float v12; // xmm3_4
  float v13; // xmm3_4
  float v14; // xmm3_4
  _OWORD *v15; // r15
  float v16; // xmm2_4
  unsigned int v17; // ebp
  std::pair<const G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Entry *> __args; // [rsp+10h] [rbp-48h] BYREF

  v4 = RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::staticData();
  v5 = v4;
  while ( _InterlockedCompareExchange(&v4->mx.sl.v, 1, 0) )
    ;
  left = v4->map.__tree_.__pair1_.__value_.__left_;
  if ( !left )
    goto LABEL_20;
  p_pair1 = &v4->map.__tree_.__pair1_;
  x = key->x;
  y = key->y;
  z = key->z;
  v11 = (float *)p_pair1;
  do
  {
    v13 = *(float *)&left[1].__left_;
    if ( x <= v13
      && (v13 > x || (v12 = *((float *)&left[1].__left_ + 1), y <= v12) && (v12 > y || z <= *(float *)&left[1].__right_)) )
    {
      v11 = (float *)left;
    }
    else
    {
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left + 8);
    }
    left = left->__left_;
  }
  while ( left );
  if ( v11 == (float *)p_pair1
    || (v14 = v11[8], v14 > x)
    || x <= v14 && ((v16 = v11[9], v16 > y) || y <= v16 && v11[10] > z)
    || (v15 = (_OWORD *)*((_QWORD *)v11 + 6)) == 0 )
  {
LABEL_20:
    v17 = RBX::Memory::setCurrentCategory(dword_2AAFBCC);
    v15 = operator new(0x58u);
    v15[3] = 0;
    v15[2] = 0;
    v15[1] = 0;
    *v15 = 0;
    *((_QWORD *)v15 + 8) = 0;
    RBX::POLY::Mesh::makeBlock((RBX::POLY::Mesh *)v15, data);
    *(_OWORD *)((char *)v15 + 72) = 0;
    __args.first = *key;
    __args.second = (RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Entry *)v15;
    *((_QWORD *)v15 + 10) = std::__tree<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Entry *>,std::__map_value_compare<G3D::Vector3,std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Entry *>,RBX::Vector3Comparer,true>,std::allocator<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Entry *>>>::__emplace_unique_key_args<G3D::Vector3,std::pair<G3D::Vector3 const,RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Entry *>>(
                              &v5->map.__tree_,
                              &__args.first,
                              &__args).first.__ptr_;
    RBX::Memory::setCurrentCategory(v17);
  }
  ++*((_QWORD *)v15 + 9);
  *a1 = v15;
  _InterlockedCompareExchange(&v5->mx.sl.v, 0, 1);
  return (RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Token)a1;
}


// Address: 0x1dd7060 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_4POLY12BlockCornersENS_15Vector3ComparerEE8getTokenERKS2_S8_
RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Token __fastcall RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::getToken(
        _QWORD *a1,
        const G3D::Vector3 *key,
        const G3D::Vector3 *data)
{
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::StaticData *v4; // rcx
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::StaticData *v5; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rcx
  float x; // xmm2_4
  float y; // xmm1_4
  float z; // xmm0_4
  float *v11; // rax
  float v12; // xmm3_4
  float v13; // xmm3_4
  float v14; // xmm3_4
  char *v15; // rbp
  float v16; // xmm2_4
  unsigned int v17; // r13d
  __m128 v18; // xmm5
  __m128 v19; // xmm1
  __m128 v20; // xmm4
  __m128 v21; // xmm0
  __m128 z_low; // xmm3
  __m128 v23; // xmm2
  __m128 v24; // xmm3
  __m128 v25; // xmm7
  __m128 v26; // xmm2
  std::pair<const G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Entry *> v28[3]; // [rsp+0h] [rbp-48h] BYREF

  v4 = RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::staticData();
  v5 = v4;
  while ( _InterlockedCompareExchange(&v4->mx.sl.v, 1, 0) )
    ;
  left = v4->map.__tree_.__pair1_.__value_.__left_;
  if ( !left )
    goto LABEL_20;
  p_pair1 = &v4->map.__tree_.__pair1_;
  x = key->x;
  y = key->y;
  z = key->z;
  v11 = (float *)p_pair1;
  do
  {
    v13 = *(float *)&left[1].__left_;
    if ( x <= v13
      && (v13 > x || (v12 = *((float *)&left[1].__left_ + 1), y <= v12) && (v12 > y || z <= *(float *)&left[1].__right_)) )
    {
      v11 = (float *)left;
    }
    else
    {
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left + 8);
    }
    left = left->__left_;
  }
  while ( left );
  if ( v11 == (float *)p_pair1
    || (v14 = v11[8], v14 > x)
    || x <= v14 && ((v16 = v11[9], v16 > y) || y <= v16 && v11[10] > z)
    || (v15 = (char *)*((_QWORD *)v11 + 6)) == 0 )
  {
LABEL_20:
    v17 = RBX::Memory::setCurrentCategory(dword_2AAFBCC);
    v15 = (char *)operator new(0x70u);
    v18 = _mm_and_ps((__m128)LODWORD(data->x), (__m128)xmmword_3E5B40);
    v19 = _mm_or_ps((__m128)LODWORD(data->x), *(__m128 *)&stru_3E4970.x);
    v20 = _mm_and_ps((__m128)LODWORD(data->y), (__m128)xmmword_3E5B40);
    v21 = _mm_or_ps((__m128)LODWORD(data->y), *(__m128 *)&stru_3E4970.x);
    z_low = (__m128)LODWORD(data->z);
    v23 = _mm_and_ps((__m128)xmmword_3E5B40, z_low);
    v24 = _mm_or_ps(z_low, *(__m128 *)&stru_3E4970.x);
    v25 = _mm_unpacklo_ps(v23, v18);
    *(__m128 *)v15 = _mm_movelh_ps(_mm_unpacklo_ps(v18, v20), v25);
    *((__m128 *)v15 + 1) = _mm_movelh_ps(_mm_unpacklo_ps(v20, v24), _mm_unpacklo_ps(v18, v21));
    *((__m128 *)v15 + 2) = _mm_movelh_ps(v25, _mm_unpacklo_ps(v21, v24));
    v26 = _mm_unpacklo_ps(v23, v19);
    *((__m128 *)v15 + 3) = _mm_movelh_ps(_mm_unpacklo_ps(v19, v20), v26);
    *((_DWORD *)v15 + 16) = v20.m128_i32[0];
    *((_DWORD *)v15 + 17) = v24.m128_i32[0];
    *(__m128 *)(v15 + 72) = _mm_movelh_ps(_mm_unpacklo_ps(v19, v21), v26);
    *((_DWORD *)v15 + 22) = v21.m128_i32[0];
    *((_DWORD *)v15 + 23) = v24.m128_i32[0];
    *((_OWORD *)v15 + 6) = 0;
    v28[0].first = *key;
    v28[0].second = (RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Entry *)v15;
    *((_QWORD *)v15 + 13) = std::__tree<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Entry *>,std::__map_value_compare<G3D::Vector3,std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Entry *>,RBX::Vector3Comparer,true>,std::allocator<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Entry *>>>::__emplace_unique_key_args<G3D::Vector3,std::pair<G3D::Vector3 const,RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Entry *>>(
                              &v5->map.__tree_,
                              &v28[0].first,
                              v28).first.__ptr_;
    RBX::Memory::setCurrentCategory(v17);
  }
  ++*((_QWORD *)v15 + 12);
  *a1 = v15;
  _InterlockedCompareExchange(&v5->mx.sl.v, 0, 1);
  return (RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Token)a1;
}


// Address: 0x1dd73b0 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_21BulletBoxShapeWrapperENS_15Vector3ComparerEE8getTokenERKS2_S7_
RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::Token __fastcall RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::getToken(
        _QWORD *a1,
        const G3D::Vector3 *key,
        const G3D::Vector3 *data)
{
  RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::StaticData *v4; // rcx
  RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::StaticData *v5; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rcx
  float x; // xmm2_4
  float y; // xmm1_4
  float z; // xmm0_4
  float *v11; // rax
  float v12; // xmm3_4
  float v13; // xmm3_4
  float v14; // xmm3_4
  char *v15; // rbp
  float v16; // xmm2_4
  unsigned int v17; // r13d
  std::pair<const G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::Entry *> v19[3]; // [rsp+0h] [rbp-48h] BYREF

  v4 = RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::staticData();
  v5 = v4;
  while ( _InterlockedCompareExchange(&v4->mx.sl.v, 1, 0) )
    ;
  left = v4->map.__tree_.__pair1_.__value_.__left_;
  if ( !left )
    goto LABEL_20;
  p_pair1 = &v4->map.__tree_.__pair1_;
  x = key->x;
  y = key->y;
  z = key->z;
  v11 = (float *)p_pair1;
  do
  {
    v13 = *(float *)&left[1].__left_;
    if ( x <= v13
      && (v13 > x || (v12 = *((float *)&left[1].__left_ + 1), y <= v12) && (v12 > y || z <= *(float *)&left[1].__right_)) )
    {
      v11 = (float *)left;
    }
    else
    {
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left + 8);
    }
    left = left->__left_;
  }
  while ( left );
  if ( v11 == (float *)p_pair1
    || (v14 = v11[8], v14 > x)
    || x <= v14 && ((v16 = v11[9], v16 > y) || y <= v16 && v11[10] > z)
    || (v15 = (char *)*((_QWORD *)v11 + 6)) == 0 )
  {
LABEL_20:
    v17 = RBX::Memory::setCurrentCategory(dword_2AAFBCC);
    v15 = (char *)operator new(0x18u);
    RBX::BulletBoxShapeWrapper::BulletBoxShapeWrapper((RBX::BulletBoxShapeWrapper *)v15, data);
    *(_OWORD *)(v15 + 8) = 0;
    v19[0].first = *key;
    v19[0].second = (RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::Entry *)v15;
    *((_QWORD *)v15 + 2) = std::__tree<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::Entry *>,std::__map_value_compare<G3D::Vector3,std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::Entry *>,RBX::Vector3Comparer,true>,std::allocator<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::Entry *>>>::__emplace_unique_key_args<G3D::Vector3,std::pair<G3D::Vector3 const,RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::Entry *>>(
                             &v5->map.__tree_,
                             &v19[0].first,
                             v19).first.__ptr_;
    RBX::Memory::setCurrentCategory(v17);
  }
  ++*((_QWORD *)v15 + 1);
  *a1 = v15;
  _InterlockedCompareExchange(&v5->mx.sl.v, 0, 1);
  return (RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::Token)a1;
}


// Address: 0x1e30f00 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_26BulletCylinderShapeWrapperENS_15Vector3ComparerEE11returnTokenEPNS5_5EntryE
void __fastcall RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::returnToken(
        RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::Entry *entry)
{
  RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::StaticData *v1; // rbx
  bool v2; // zf
  std::__tree_node_base<void *> *ptr; // r15
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v7; // rcx

  v1 = RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::staticData();
  while ( _InterlockedCompareExchange(&v1->mx.sl.v, 1, 0) )
    ;
  v2 = entry->count-- == 1;
  if ( v2 )
  {
    ptr = (std::__tree_node_base<void *> *)entry->iterator.__i_.__ptr_;
    p_left = &ptr->__right_->__left_;
    if ( p_left )
    {
      do
      {
        parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      parent = ptr->__parent_;
      if ( parent->__left_ != ptr )
      {
        p_parent = &ptr->__parent_;
        do
        {
          v7 = (std::__tree_node_base<void *> *)*p_parent;
          parent = v7->__parent_;
          v2 = parent->__left_ == v7;
          p_parent = &v7->__parent_;
        }
        while ( !v2 );
      }
    }
    if ( v1->map.__tree_.__begin_node_ == ptr )
      v1->map.__tree_.__begin_node_ = parent;
    --v1->map.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(v1->map.__tree_.__pair1_.__value_.__left_, ptr);
    operator delete(ptr);
    if ( entry )
    {
      RBX::BulletCylinderShapeWrapper::~BulletCylinderShapeWrapper(&entry->value);
      operator delete(entry);
    }
  }
  _InterlockedCompareExchange(&v1->mx.sl.v, 0, 1);
}


// Address: 0x1e30fc0 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_26BulletCylinderShapeWrapperENS_15Vector3ComparerEE10staticDataEv
RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::StaticData *__cdecl RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::staticData()
{
  if ( boost::thread_detail::enter_once_region(&stru_2AAFCBC) )
  {
    if ( !(_BYTE)byte_2AAFCE0 && __cxa_guard_acquire(&byte_2AAFCE0) )
    {
      xmmword_2AAFCC8 = 0;
      qword_2AAFCC0 = (__int64)&xmmword_2AAFCC8;
      dword_2AAFCD8 = 0;
      __cxa_atexit(
        (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::StaticData::~StaticData,
        &qword_2AAFCC0,
        &dso_handle);
      __cxa_guard_release(&byte_2AAFCE0);
    }
    boost::thread_detail::commit_once_region(&stru_2AAFCBC);
  }
  if ( !(_BYTE)byte_2AAFCE0 && __cxa_guard_acquire(&byte_2AAFCE0) )
  {
    xmmword_2AAFCC8 = 0;
    qword_2AAFCC0 = (__int64)&xmmword_2AAFCC8;
    dword_2AAFCD8 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::StaticData::~StaticData,
      &qword_2AAFCC0,
      &dso_handle);
    __cxa_guard_release(&byte_2AAFCE0);
  }
  return (RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::StaticData *)&qword_2AAFCC0;
}


// Address: 0x1e31110 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_26BulletCylinderShapeWrapperENS_15Vector3ComparerEE8getTokenERKS2_S7_
RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::Token __fastcall RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::getToken(
        _QWORD *a1,
        const G3D::Vector3 *key,
        const G3D::Vector3 *data)
{
  RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::StaticData *v4; // rcx
  RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::StaticData *v5; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rcx
  float x; // xmm2_4
  float y; // xmm1_4
  float z; // xmm0_4
  float *v11; // rax
  float v12; // xmm3_4
  float v13; // xmm3_4
  float v14; // xmm3_4
  char *v15; // rbp
  float v16; // xmm2_4
  unsigned int v17; // r13d
  std::pair<const G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::Entry *> v19[3]; // [rsp+0h] [rbp-48h] BYREF

  v4 = RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::staticData();
  v5 = v4;
  while ( _InterlockedCompareExchange(&v4->mx.sl.v, 1, 0) )
    ;
  left = v4->map.__tree_.__pair1_.__value_.__left_;
  if ( !left )
    goto LABEL_20;
  p_pair1 = &v4->map.__tree_.__pair1_;
  x = key->x;
  y = key->y;
  z = key->z;
  v11 = (float *)p_pair1;
  do
  {
    v13 = *(float *)&left[1].__left_;
    if ( x <= v13
      && (v13 > x || (v12 = *((float *)&left[1].__left_ + 1), y <= v12) && (v12 > y || z <= *(float *)&left[1].__right_)) )
    {
      v11 = (float *)left;
    }
    else
    {
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left + 8);
    }
    left = left->__left_;
  }
  while ( left );
  if ( v11 == (float *)p_pair1
    || (v14 = v11[8], v14 > x)
    || x <= v14 && ((v16 = v11[9], v16 > y) || y <= v16 && v11[10] > z)
    || (v15 = (char *)*((_QWORD *)v11 + 6)) == 0 )
  {
LABEL_20:
    v17 = RBX::Memory::setCurrentCategory(dword_2AAFBCC);
    v15 = (char *)operator new(0x18u);
    RBX::BulletCylinderShapeWrapper::BulletCylinderShapeWrapper((RBX::BulletCylinderShapeWrapper *)v15, data);
    *(_OWORD *)(v15 + 8) = 0;
    v19[0].first = *key;
    v19[0].second = (RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::Entry *)v15;
    *((_QWORD *)v15 + 2) = std::__tree<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::Entry *>,std::__map_value_compare<G3D::Vector3,std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::Entry *>,RBX::Vector3Comparer,true>,std::allocator<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::Entry *>>>::__emplace_unique_key_args<G3D::Vector3,std::pair<G3D::Vector3 const,RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::Entry *>>(
                             &v5->map.__tree_,
                             &v19[0].first,
                             v19).first.__ptr_;
    RBX::Memory::setCurrentCategory(v17);
  }
  ++*((_QWORD *)v15 + 1);
  *a1 = v15;
  _InterlockedCompareExchange(&v5->mx.sl.v, 0, 1);
  return (RBX::GeometryPool<G3D::Vector3,RBX::BulletCylinderShapeWrapper,RBX::Vector3Comparer>::Token)a1;
}


// Address: 0x1e31760 | Name: _ZNK3RBX15CornerWedgePoly13getCofmOffsetEv
RBX::Vector3 __fastcall RBX::CornerWedgePoly::getCofmOffset(const RBX::CornerWedgePoly *this)
{
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::Entry *entry; // rax
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  entry = this->aCornerWedgeMesh.entry;
  *(_QWORD *)&result.x = *((_QWORD *)entry + 9);
  result.z = *((float *)entry + 20);
  return result;
}


// Address: 0x1e31b00 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_4POLY15CornerWedgeMeshENS_15Vector3ComparerEE8getTokenERKS2_S8_
RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::Token __fastcall RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::getToken(
        _QWORD *a1,
        const G3D::Vector3 *key,
        const G3D::Vector3 *data)
{
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::StaticData *v4; // rcx
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::StaticData *v5; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rcx
  float x; // xmm2_4
  float y; // xmm1_4
  float z; // xmm0_4
  float *v11; // rax
  float v12; // xmm3_4
  float v13; // xmm3_4
  float v14; // xmm3_4
  char *v15; // r15
  float v16; // xmm2_4
  unsigned int v17; // ebp
  std::pair<const G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::Entry *> __args; // [rsp+10h] [rbp-48h] BYREF

  v4 = RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::staticData();
  v5 = v4;
  while ( _InterlockedCompareExchange(&v4->mx.sl.v, 1, 0) )
    ;
  left = v4->map.__tree_.__pair1_.__value_.__left_;
  if ( !left )
    goto LABEL_20;
  p_pair1 = &v4->map.__tree_.__pair1_;
  x = key->x;
  y = key->y;
  z = key->z;
  v11 = (float *)p_pair1;
  do
  {
    v13 = *(float *)&left[1].__left_;
    if ( x <= v13
      && (v13 > x || (v12 = *((float *)&left[1].__left_ + 1), y <= v12) && (v12 > y || z <= *(float *)&left[1].__right_)) )
    {
      v11 = (float *)left;
    }
    else
    {
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left + 8);
    }
    left = left->__left_;
  }
  while ( left );
  if ( v11 == (float *)p_pair1
    || (v14 = v11[8], v14 > x)
    || x <= v14 && ((v16 = v11[9], v16 > y) || y <= v16 && v11[10] > z)
    || (v15 = (char *)*((_QWORD *)v11 + 6)) == 0 )
  {
LABEL_20:
    v17 = RBX::Memory::setCurrentCategory(dword_2AAFBCC);
    v15 = (char *)operator new(0x68u);
    *((_OWORD *)v15 + 4) = 0;
    *((_OWORD *)v15 + 3) = 0;
    *((_OWORD *)v15 + 2) = 0;
    *((_OWORD *)v15 + 1) = 0;
    *(_OWORD *)v15 = 0;
    *((_DWORD *)v15 + 20) = 0;
    RBX::POLY::Mesh::makeCornerWedge((RBX::POLY::Mesh *)v15, data, (RBX::Vector3 *)v15 + 6);
    *(_OWORD *)(v15 + 88) = 0;
    __args.first = *key;
    __args.second = (RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::Entry *)v15;
    *((_QWORD *)v15 + 12) = std::__tree<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::Entry *>,std::__map_value_compare<G3D::Vector3,std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::Entry *>,RBX::Vector3Comparer,true>,std::allocator<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::Entry *>>>::__emplace_unique_key_args<G3D::Vector3,std::pair<G3D::Vector3 const,RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::Entry *>>(
                              &v5->map.__tree_,
                              &__args.first,
                              &__args).first.__ptr_;
    RBX::Memory::setCurrentCategory(v17);
  }
  ++*((_QWORD *)v15 + 11);
  *a1 = v15;
  _InterlockedCompareExchange(&v5->mx.sl.v, 0, 1);
  return (RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::Token)a1;
}


// Address: 0x1e31da0 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_4POLY15CornerWedgeMeshENS_15Vector3ComparerEE10staticDataEv
RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::StaticData *__cdecl RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::staticData()
{
  if ( boost::thread_detail::enter_once_region(&stru_2AAFD00) )
  {
    if ( !(_BYTE)byte_2AAFD28 && __cxa_guard_acquire(&byte_2AAFD28) )
    {
      xmmword_2AAFD10 = 0;
      qword_2AAFD08 = (__int64)&xmmword_2AAFD10;
      dword_2AAFD20 = 0;
      __cxa_atexit(
        (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::StaticData::~StaticData,
        &qword_2AAFD08,
        &dso_handle);
      __cxa_guard_release(&byte_2AAFD28);
    }
    boost::thread_detail::commit_once_region(&stru_2AAFD00);
  }
  if ( !(_BYTE)byte_2AAFD28 && __cxa_guard_acquire(&byte_2AAFD28) )
  {
    xmmword_2AAFD10 = 0;
    qword_2AAFD08 = (__int64)&xmmword_2AAFD10;
    dword_2AAFD20 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::StaticData::~StaticData,
      &qword_2AAFD08,
      &dso_handle);
    __cxa_guard_release(&byte_2AAFD28);
  }
  return (RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::StaticData *)&qword_2AAFD08;
}


// Address: 0x1e32000 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_4POLY15CornerWedgeMeshENS_15Vector3ComparerEE11returnTokenEPNS6_5EntryE
void __fastcall RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::returnToken(
        RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::Entry *entry)
{
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::StaticData *v2; // r12
  bool v3; // zf
  std::__tree_node_base<void *> *v4; // r15
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v8; // rcx
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rbx
  void *v12; // rdi
  void *v13; // rdi
  void *v14; // rdi
  char *v15; // r15
  char *v16; // rax
  char *v17; // rbx
  void *v18; // rdi
  char *v19; // rdi

  v2 = RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::staticData();
  while ( _InterlockedCompareExchange(&v2->mx.sl.v, 1, 0) )
    ;
  v3 = (*((_QWORD *)entry + 11))-- == 1;
  if ( v3 )
  {
    v4 = (std::__tree_node_base<void *> *)*((_QWORD *)entry + 12);
    p_left = &v4->__right_->__left_;
    if ( p_left )
    {
      do
      {
        parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      parent = v4->__parent_;
      if ( parent->__left_ != v4 )
      {
        p_parent = &v4->__parent_;
        do
        {
          v8 = (std::__tree_node_base<void *> *)*p_parent;
          parent = v8->__parent_;
          v3 = parent->__left_ == v8;
          p_parent = &v8->__parent_;
        }
        while ( !v3 );
      }
    }
    if ( v2->map.__tree_.__begin_node_ == v4 )
      v2->map.__tree_.__begin_node_ = parent;
    --v2->map.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(v2->map.__tree_.__pair1_.__value_.__left_, v4);
    operator delete(v4);
    if ( entry )
    {
      v9 = *((_QWORD *)entry + 6);
      if ( v9 )
      {
        v10 = *((_QWORD *)entry + 7);
        if ( v10 == v9 )
        {
          v13 = (void *)*((_QWORD *)entry + 6);
        }
        else
        {
          do
          {
            v11 = v10 - 48;
            v12 = *(void **)(v10 - 40);
            if ( v12 )
            {
              *(_QWORD *)(v10 - 32) = v12;
              operator delete(v12);
            }
            v10 = v11;
          }
          while ( v9 != v11 );
          v13 = (void *)*((_QWORD *)entry + 6);
        }
        *((_QWORD *)entry + 7) = v9;
        operator delete(v13);
      }
      v14 = (void *)*((_QWORD *)entry + 3);
      if ( v14 )
      {
        *((_QWORD *)entry + 4) = v14;
        operator delete(v14);
      }
      v15 = *(char **)entry;
      if ( *(_QWORD *)entry )
      {
        v16 = (char *)*((_QWORD *)entry + 1);
        if ( v16 == v15 )
        {
          v19 = *(char **)entry;
        }
        else
        {
          do
          {
            v17 = v16 - 48;
            v18 = (void *)*((_QWORD *)v16 - 3);
            if ( v18 )
            {
              *((_QWORD *)v16 - 2) = v18;
              operator delete(v18);
            }
            v16 = v17;
          }
          while ( v15 != v17 );
          v19 = *(char **)entry;
        }
        *((_QWORD *)entry + 1) = v15;
        operator delete(v19);
      }
      operator delete(entry);
    }
  }
  _InterlockedCompareExchange(&v2->mx.sl.v, 0, 1);
}


// Address: 0x1e32180 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_29BulletCornerWedgeShapeWrapperENS_15Vector3ComparerEE8getTokenERKS2_S7_
RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::Token __fastcall RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::getToken(
        _QWORD *a1,
        const G3D::Vector3 *key,
        const G3D::Vector3 *data)
{
  RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::StaticData *v4; // rcx
  RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::StaticData *v5; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rcx
  float x; // xmm2_4
  float y; // xmm1_4
  float z; // xmm0_4
  float *v11; // rax
  float v12; // xmm3_4
  float v13; // xmm3_4
  float v14; // xmm3_4
  char *v15; // rbp
  float v16; // xmm2_4
  unsigned int v17; // r13d
  std::pair<const G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *> v19[3]; // [rsp+0h] [rbp-48h] BYREF

  v4 = RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::staticData();
  v5 = v4;
  while ( _InterlockedCompareExchange(&v4->mx.sl.v, 1, 0) )
    ;
  left = v4->map.__tree_.__pair1_.__value_.__left_;
  if ( !left )
    goto LABEL_20;
  p_pair1 = &v4->map.__tree_.__pair1_;
  x = key->x;
  y = key->y;
  z = key->z;
  v11 = (float *)p_pair1;
  do
  {
    v13 = *(float *)&left[1].__left_;
    if ( x <= v13
      && (v13 > x || (v12 = *((float *)&left[1].__left_ + 1), y <= v12) && (v12 > y || z <= *(float *)&left[1].__right_)) )
    {
      v11 = (float *)left;
    }
    else
    {
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left + 8);
    }
    left = left->__left_;
  }
  while ( left );
  if ( v11 == (float *)p_pair1
    || (v14 = v11[8], v14 > x)
    || x <= v14 && ((v16 = v11[9], v16 > y) || y <= v16 && v11[10] > z)
    || (v15 = (char *)*((_QWORD *)v11 + 6)) == 0 )
  {
LABEL_20:
    v17 = RBX::Memory::setCurrentCategory(dword_2AAFBCC);
    v15 = (char *)operator new(0x18u);
    RBX::BulletCornerWedgeShapeWrapper::BulletCornerWedgeShapeWrapper((RBX::BulletCornerWedgeShapeWrapper *)v15, data);
    *(_OWORD *)(v15 + 8) = 0;
    v19[0].first = *key;
    v19[0].second = (RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *)v15;
    *((_QWORD *)v15 + 2) = std::__tree<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *>,std::__map_value_compare<G3D::Vector3,std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *>,RBX::Vector3Comparer,true>,std::allocator<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *>>>::__emplace_unique_key_args<G3D::Vector3,std::pair<G3D::Vector3 const,RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *>>(
                             &v5->map.__tree_,
                             &v19[0].first,
                             v19).first.__ptr_;
    RBX::Memory::setCurrentCategory(v17);
  }
  ++*((_QWORD *)v15 + 1);
  *a1 = v15;
  _InterlockedCompareExchange(&v5->mx.sl.v, 0, 1);
  return (RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::Token)a1;
}


// Address: 0x1e32330 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_29BulletCornerWedgeShapeWrapperENS_15Vector3ComparerEE10staticDataEv
RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::StaticData *__cdecl RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::staticData()
{
  if ( boost::thread_detail::enter_once_region(&stru_2AAFD30) )
  {
    if ( !(_BYTE)byte_2AAFD58 && __cxa_guard_acquire(&byte_2AAFD58) )
    {
      xmmword_2AAFD40 = 0;
      qword_2AAFD38 = (__int64)&xmmword_2AAFD40;
      dword_2AAFD50 = 0;
      __cxa_atexit(
        (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::StaticData::~StaticData,
        &qword_2AAFD38,
        &dso_handle);
      __cxa_guard_release(&byte_2AAFD58);
    }
    boost::thread_detail::commit_once_region(&stru_2AAFD30);
  }
  if ( !(_BYTE)byte_2AAFD58 && __cxa_guard_acquire(&byte_2AAFD58) )
  {
    xmmword_2AAFD40 = 0;
    qword_2AAFD38 = (__int64)&xmmword_2AAFD40;
    dword_2AAFD50 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::StaticData::~StaticData,
      &qword_2AAFD38,
      &dso_handle);
    __cxa_guard_release(&byte_2AAFD58);
  }
  return (RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::StaticData *)&qword_2AAFD38;
}


// Address: 0x1e32590 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_29BulletCornerWedgeShapeWrapperENS_15Vector3ComparerEE11returnTokenEPNS5_5EntryE
void __fastcall RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::returnToken(
        RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *entry)
{
  RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::StaticData *v1; // rbx
  bool v2; // zf
  std::__tree_node_base<void *> *ptr; // r15
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v7; // rcx

  v1 = RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::staticData();
  while ( _InterlockedCompareExchange(&v1->mx.sl.v, 1, 0) )
    ;
  v2 = entry->count-- == 1;
  if ( v2 )
  {
    ptr = (std::__tree_node_base<void *> *)entry->iterator.__i_.__ptr_;
    p_left = &ptr->__right_->__left_;
    if ( p_left )
    {
      do
      {
        parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      parent = ptr->__parent_;
      if ( parent->__left_ != ptr )
      {
        p_parent = &ptr->__parent_;
        do
        {
          v7 = (std::__tree_node_base<void *> *)*p_parent;
          parent = v7->__parent_;
          v2 = parent->__left_ == v7;
          p_parent = &v7->__parent_;
        }
        while ( !v2 );
      }
    }
    if ( v1->map.__tree_.__begin_node_ == ptr )
      v1->map.__tree_.__begin_node_ = parent;
    --v1->map.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(v1->map.__tree_.__pair1_.__value_.__left_, ptr);
    operator delete(ptr);
    if ( entry )
    {
      RBX::BulletCornerWedgeShapeWrapper::~BulletCornerWedgeShapeWrapper(&entry->value);
      operator delete(entry);
    }
  }
  _InterlockedCompareExchange(&v1->mx.sl.v, 0, 1);
}


// Address: 0x1e4d4d0 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_4POLY9WedgeMeshENS_15Vector3ComparerEE8getTokenERKS2_S8_
RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::Token __fastcall RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::getToken(
        _QWORD *a1,
        const G3D::Vector3 *key,
        const G3D::Vector3 *data)
{
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::StaticData *v4; // rcx
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::StaticData *v5; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rcx
  float x; // xmm2_4
  float y; // xmm1_4
  float z; // xmm0_4
  float *v11; // rax
  float v12; // xmm3_4
  float v13; // xmm3_4
  float v14; // xmm3_4
  _OWORD *v15; // r15
  float v16; // xmm2_4
  unsigned int v17; // ebp
  std::pair<const G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::Entry *> __args; // [rsp+10h] [rbp-48h] BYREF

  v4 = RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::staticData();
  v5 = v4;
  while ( _InterlockedCompareExchange(&v4->mx.sl.v, 1, 0) )
    ;
  left = v4->map.__tree_.__pair1_.__value_.__left_;
  if ( !left )
    goto LABEL_20;
  p_pair1 = &v4->map.__tree_.__pair1_;
  x = key->x;
  y = key->y;
  z = key->z;
  v11 = (float *)p_pair1;
  do
  {
    v13 = *(float *)&left[1].__left_;
    if ( x <= v13
      && (v13 > x || (v12 = *((float *)&left[1].__left_ + 1), y <= v12) && (v12 > y || z <= *(float *)&left[1].__right_)) )
    {
      v11 = (float *)left;
    }
    else
    {
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left + 8);
    }
    left = left->__left_;
  }
  while ( left );
  if ( v11 == (float *)p_pair1
    || (v14 = v11[8], v14 > x)
    || x <= v14 && ((v16 = v11[9], v16 > y) || y <= v16 && v11[10] > z)
    || (v15 = (_OWORD *)*((_QWORD *)v11 + 6)) == 0 )
  {
LABEL_20:
    v17 = RBX::Memory::setCurrentCategory(dword_2AAFBCC);
    v15 = operator new(0x58u);
    v15[3] = 0;
    v15[2] = 0;
    v15[1] = 0;
    *v15 = 0;
    *((_QWORD *)v15 + 8) = 0;
    RBX::POLY::Mesh::makeWedge((RBX::POLY::Mesh *)v15, data);
    *(_OWORD *)((char *)v15 + 72) = 0;
    __args.first = *key;
    __args.second = (RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::Entry *)v15;
    *((_QWORD *)v15 + 10) = std::__tree<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::Entry *>,std::__map_value_compare<G3D::Vector3,std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::Entry *>,RBX::Vector3Comparer,true>,std::allocator<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::Entry *>>>::__emplace_unique_key_args<G3D::Vector3,std::pair<G3D::Vector3 const,RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::Entry *>>(
                              &v5->map.__tree_,
                              &__args.first,
                              &__args).first.__ptr_;
    RBX::Memory::setCurrentCategory(v17);
  }
  ++*((_QWORD *)v15 + 9);
  *a1 = v15;
  _InterlockedCompareExchange(&v5->mx.sl.v, 0, 1);
  return (RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::Token)a1;
}


// Address: 0x1e4d760 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_4POLY9WedgeMeshENS_15Vector3ComparerEE10staticDataEv
RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::StaticData *__cdecl RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::staticData()
{
  if ( boost::thread_detail::enter_once_region(&stru_2AB0090) )
  {
    if ( !(_BYTE)byte_2AB00B8 && __cxa_guard_acquire(&byte_2AB00B8) )
    {
      xmmword_2AB00A0 = 0;
      qword_2AB0098 = (__int64)&xmmword_2AB00A0;
      dword_2AB00B0 = 0;
      __cxa_atexit(
        (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::StaticData::~StaticData,
        &qword_2AB0098,
        &dso_handle);
      __cxa_guard_release(&byte_2AB00B8);
    }
    boost::thread_detail::commit_once_region(&stru_2AB0090);
  }
  if ( !(_BYTE)byte_2AB00B8 && __cxa_guard_acquire(&byte_2AB00B8) )
  {
    xmmword_2AB00A0 = 0;
    qword_2AB0098 = (__int64)&xmmword_2AB00A0;
    dword_2AB00B0 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::StaticData::~StaticData,
      &qword_2AB0098,
      &dso_handle);
    __cxa_guard_release(&byte_2AB00B8);
  }
  return (RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::StaticData *)&qword_2AB0098;
}


// Address: 0x1e4d9c0 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_4POLY9WedgeMeshENS_15Vector3ComparerEE11returnTokenEPNS6_5EntryE
void __fastcall RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::returnToken(
        RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::Entry *entry)
{
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::StaticData *v2; // r12
  bool v3; // zf
  std::__tree_node_base<void *> *v4; // r15
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v8; // rcx
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rbx
  void *v12; // rdi
  void *v13; // rdi
  void *v14; // rdi
  char *v15; // r15
  char *v16; // rax
  char *v17; // rbx
  void *v18; // rdi
  char *v19; // rdi

  v2 = RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::staticData();
  while ( _InterlockedCompareExchange(&v2->mx.sl.v, 1, 0) )
    ;
  v3 = (*((_QWORD *)entry + 9))-- == 1;
  if ( v3 )
  {
    v4 = (std::__tree_node_base<void *> *)*((_QWORD *)entry + 10);
    p_left = &v4->__right_->__left_;
    if ( p_left )
    {
      do
      {
        parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      parent = v4->__parent_;
      if ( parent->__left_ != v4 )
      {
        p_parent = &v4->__parent_;
        do
        {
          v8 = (std::__tree_node_base<void *> *)*p_parent;
          parent = v8->__parent_;
          v3 = parent->__left_ == v8;
          p_parent = &v8->__parent_;
        }
        while ( !v3 );
      }
    }
    if ( v2->map.__tree_.__begin_node_ == v4 )
      v2->map.__tree_.__begin_node_ = parent;
    --v2->map.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(v2->map.__tree_.__pair1_.__value_.__left_, v4);
    operator delete(v4);
    if ( entry )
    {
      v9 = *((_QWORD *)entry + 6);
      if ( v9 )
      {
        v10 = *((_QWORD *)entry + 7);
        if ( v10 == v9 )
        {
          v13 = (void *)*((_QWORD *)entry + 6);
        }
        else
        {
          do
          {
            v11 = v10 - 48;
            v12 = *(void **)(v10 - 40);
            if ( v12 )
            {
              *(_QWORD *)(v10 - 32) = v12;
              operator delete(v12);
            }
            v10 = v11;
          }
          while ( v9 != v11 );
          v13 = (void *)*((_QWORD *)entry + 6);
        }
        *((_QWORD *)entry + 7) = v9;
        operator delete(v13);
      }
      v14 = (void *)*((_QWORD *)entry + 3);
      if ( v14 )
      {
        *((_QWORD *)entry + 4) = v14;
        operator delete(v14);
      }
      v15 = *(char **)entry;
      if ( *(_QWORD *)entry )
      {
        v16 = (char *)*((_QWORD *)entry + 1);
        if ( v16 == v15 )
        {
          v19 = *(char **)entry;
        }
        else
        {
          do
          {
            v17 = v16 - 48;
            v18 = (void *)*((_QWORD *)v16 - 3);
            if ( v18 )
            {
              *((_QWORD *)v16 - 2) = v18;
              operator delete(v18);
            }
            v16 = v17;
          }
          while ( v15 != v17 );
          v19 = *(char **)entry;
        }
        *((_QWORD *)entry + 1) = v15;
        operator delete(v19);
      }
      operator delete(entry);
    }
  }
  _InterlockedCompareExchange(&v2->mx.sl.v, 0, 1);
}


// Address: 0x1e4db40 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_23BulletWedgeShapeWrapperENS_15Vector3ComparerEE8getTokenERKS2_S7_
RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::Token __fastcall RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::getToken(
        _QWORD *a1,
        const G3D::Vector3 *key,
        const G3D::Vector3 *data)
{
  RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::StaticData *v4; // rcx
  RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::StaticData *v5; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rcx
  float x; // xmm2_4
  float y; // xmm1_4
  float z; // xmm0_4
  float *v11; // rax
  float v12; // xmm3_4
  float v13; // xmm3_4
  float v14; // xmm3_4
  char *v15; // rbp
  float v16; // xmm2_4
  unsigned int v17; // r13d
  std::pair<const G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *> v19[3]; // [rsp+0h] [rbp-48h] BYREF

  v4 = RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::staticData();
  v5 = v4;
  while ( _InterlockedCompareExchange(&v4->mx.sl.v, 1, 0) )
    ;
  left = v4->map.__tree_.__pair1_.__value_.__left_;
  if ( !left )
    goto LABEL_20;
  p_pair1 = &v4->map.__tree_.__pair1_;
  x = key->x;
  y = key->y;
  z = key->z;
  v11 = (float *)p_pair1;
  do
  {
    v13 = *(float *)&left[1].__left_;
    if ( x <= v13
      && (v13 > x || (v12 = *((float *)&left[1].__left_ + 1), y <= v12) && (v12 > y || z <= *(float *)&left[1].__right_)) )
    {
      v11 = (float *)left;
    }
    else
    {
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)left + 8);
    }
    left = left->__left_;
  }
  while ( left );
  if ( v11 == (float *)p_pair1
    || (v14 = v11[8], v14 > x)
    || x <= v14 && ((v16 = v11[9], v16 > y) || y <= v16 && v11[10] > z)
    || (v15 = (char *)*((_QWORD *)v11 + 6)) == 0 )
  {
LABEL_20:
    v17 = RBX::Memory::setCurrentCategory(dword_2AAFBCC);
    v15 = (char *)operator new(0x18u);
    RBX::BulletWedgeShapeWrapper::BulletWedgeShapeWrapper((RBX::BulletWedgeShapeWrapper *)v15, data);
    *(_OWORD *)(v15 + 8) = 0;
    v19[0].first = *key;
    v19[0].second = (RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *)v15;
    *((_QWORD *)v15 + 2) = std::__tree<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *>,std::__map_value_compare<G3D::Vector3,std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *>,RBX::Vector3Comparer,true>,std::allocator<std::__value_type<G3D::Vector3,RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *>>>::__emplace_unique_key_args<G3D::Vector3,std::pair<G3D::Vector3 const,RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *>>(
                             &v5->map.__tree_,
                             &v19[0].first,
                             v19).first.__ptr_;
    RBX::Memory::setCurrentCategory(v17);
  }
  ++*((_QWORD *)v15 + 1);
  *a1 = v15;
  _InterlockedCompareExchange(&v5->mx.sl.v, 0, 1);
  return (RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::Token)a1;
}


// Address: 0x1e4dcf0 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_23BulletWedgeShapeWrapperENS_15Vector3ComparerEE10staticDataEv
RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::StaticData *__cdecl RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::staticData()
{
  if ( boost::thread_detail::enter_once_region(&stru_2AB00C0) )
  {
    if ( !(_BYTE)byte_2AB00E8 && __cxa_guard_acquire(&byte_2AB00E8) )
    {
      xmmword_2AB00D0 = 0;
      qword_2AB00C8 = (__int64)&xmmword_2AB00D0;
      dword_2AB00E0 = 0;
      __cxa_atexit(
        (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::StaticData::~StaticData,
        &qword_2AB00C8,
        &dso_handle);
      __cxa_guard_release(&byte_2AB00E8);
    }
    boost::thread_detail::commit_once_region(&stru_2AB00C0);
  }
  if ( !(_BYTE)byte_2AB00E8 && __cxa_guard_acquire(&byte_2AB00E8) )
  {
    xmmword_2AB00D0 = 0;
    qword_2AB00C8 = (__int64)&xmmword_2AB00D0;
    dword_2AB00E0 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::StaticData::~StaticData,
      &qword_2AB00C8,
      &dso_handle);
    __cxa_guard_release(&byte_2AB00E8);
  }
  return (RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::StaticData *)&qword_2AB00C8;
}


// Address: 0x1e4df50 | Name: _ZN3RBX12GeometryPoolIN3G3D7Vector3ENS_23BulletWedgeShapeWrapperENS_15Vector3ComparerEE11returnTokenEPNS5_5EntryE
void __fastcall RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::returnToken(
        RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *entry)
{
  RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::StaticData *v1; // rbx
  bool v2; // zf
  std::__tree_node_base<void *> *ptr; // r15
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v7; // rcx

  v1 = RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::staticData();
  while ( _InterlockedCompareExchange(&v1->mx.sl.v, 1, 0) )
    ;
  v2 = entry->count-- == 1;
  if ( v2 )
  {
    ptr = (std::__tree_node_base<void *> *)entry->iterator.__i_.__ptr_;
    p_left = &ptr->__right_->__left_;
    if ( p_left )
    {
      do
      {
        parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      parent = ptr->__parent_;
      if ( parent->__left_ != ptr )
      {
        p_parent = &ptr->__parent_;
        do
        {
          v7 = (std::__tree_node_base<void *> *)*p_parent;
          parent = v7->__parent_;
          v2 = parent->__left_ == v7;
          p_parent = &v7->__parent_;
        }
        while ( !v2 );
      }
    }
    if ( v1->map.__tree_.__begin_node_ == ptr )
      v1->map.__tree_.__begin_node_ = parent;
    --v1->map.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(v1->map.__tree_.__pair1_.__value_.__left_, ptr);
    operator delete(ptr);
    if ( entry )
    {
      RBX::BulletWedgeShapeWrapper::~BulletWedgeShapeWrapper(&entry->value);
      operator delete(entry);
    }
  }
  _InterlockedCompareExchange(&v1->mx.sl.v, 0, 1);
}


// Address: 0x1e63170 | Name: _ZN3RBX12TriangleMesh27updateInertialDataWithScaleERKN3G3D7Vector3E
void __fastcall RBX::TriangleMesh::updateInertialDataWithScale(RBX::TriangleMesh *this, const RBX::Vector3 *newScale)
{
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *entry; // rax
  float volume; // xmm1_4
  __int128 v4; // xmm0
  __m128 x_low; // xmm0
  float v6; // xmm1_4
  __m128i v7; // xmm9
  __m128 z_low; // xmm1
  float v9; // xmm6_4
  __m128 v10; // xmm2
  __m128 v11; // xmm5
  float v12; // xmm3_4
  __m128 v13; // xmm6
  float v14; // xmm3_4
  __m128 v15; // xmm5
  float v16; // xmm4_4
  float v17; // xmm3_4
  __m128 v18; // xmm1
  __m128 v19; // xmm2
  float v20; // xmm4_4
  __m128 v21; // xmm0

  entry = this->compound.entry;
  volume = entry->value.volume;
  this->physicalVolume = volume;
  this->centerOfMass = entry->value.centerOfMass;
  this->inertiaTensor.elt[2][2] = entry->value.inertiaTensor.elt[2][2];
  v4 = *(_OWORD *)&entry->value.inertiaTensor.elt[0][0];
  *(_OWORD *)&this->inertiaTensor.elt[1][1] = *(_OWORD *)&entry->value.inertiaTensor.elt[1][1];
  *(_OWORD *)&this->inertiaTensor.elt[0][0] = v4;
  x_low = (__m128)LODWORD(newScale->x);
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * newScale->y) * newScale->z;
  this->physicalVolume = volume * x_low.m128_f32[0];
  v6 = this->centerOfMass.z * newScale->z;
  _mm_storel_ps(
    (double *)&this->centerOfMass.x,
    _mm_mul_ps((__m128)*(unsigned __int64 *)&newScale->x, (__m128)*(unsigned __int64 *)&this->centerOfMass.x));
  this->centerOfMass.z = v6;
  v7 = (__m128i)*(unsigned __int64 *)&newScale->x;
  z_low = (__m128)LODWORD(newScale->z);
  v9 = this->inertiaTensor.elt[2][2];
  v10 = (__m128)0x3F000000u;
  v10.m128_f32[0] = (float)(0.5 * v9)
                  + (float)((float)(this->inertiaTensor.elt[1][1] * 0.5) + (float)(this->inertiaTensor.elt[0][0] * 0.5));
  v11 = v10;
  v11.m128_f32[0] = v10.m128_f32[0] - this->inertiaTensor.elt[0][0];
  v12 = v10.m128_f32[0] - this->inertiaTensor.elt[1][1];
  v10.m128_f32[0] = v10.m128_f32[0] - v9;
  v11.m128_f32[0] = v11.m128_f32[0] * *(float *)v7.m128i_i32;
  v13 = (__m128)_mm_shuffle_epi32(v7, 229);
  v14 = (float)(v12 * v13.m128_f32[0]) * v13.m128_f32[0];
  v10.m128_f32[0] = (float)(v10.m128_f32[0] * z_low.m128_f32[0]) * z_low.m128_f32[0];
  v15 = _mm_mul_ps(
          (__m128)_mm_shuffle_epi32(v7, 64),
          _mm_movelh_ps(
            _mm_unpacklo_ps(
              (__m128)LODWORD(this->inertiaTensor.elt[0][2]),
              (__m128)LODWORD(this->inertiaTensor.elt[0][1])),
            _mm_unpacklo_ps(v11, (__m128)LODWORD(this->inertiaTensor.elt[1][2]))));
  v16 = _mm_movehl_ps(v15, v15).m128_f32[0] + v14;
  v17 = v14 + v10.m128_f32[0];
  v18 = _mm_movelh_ps(_mm_unpacklo_ps(z_low, v13), _mm_unpacklo_ps(v10, z_low));
  v19 = _mm_mul_ps(v18, v15);
  this->inertiaTensor.elt[0][0] = v17 * x_low.m128_f32[0];
  v20 = v16 * x_low.m128_f32[0];
  v21 = _mm_mul_ps(
          _mm_shuffle_ps(x_low, x_low, 0),
          _mm_shuffle_ps(v19, _mm_shuffle_ps(_mm_add_ps(v18, v15), v19, 50), 132));
  LODWORD(this->inertiaTensor.elt[0][1]) = _mm_shuffle_ps(v21, v21, 229).m128_u32[0];
  *(__m128 *)&this->inertiaTensor.elt[0][2] = v21;
  LODWORD(this->inertiaTensor.elt[2][0]) = v21.m128_i32[0];
  LODWORD(this->inertiaTensor.elt[2][1]) = _mm_shuffle_ps(v21, v21, 231).m128_u32[0];
  this->inertiaTensor.elt[2][2] = v20;
}


// Address: 0x1e65fd0 | Name: _ZN3RBX12GeometryPoolINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_17KDTreeMeshWrapperENS_14StringComparerEE8getTokenERKS7_SC_
RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Token __fastcall RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::getToken(
        RBX::KDTreeMeshWrapper **a1,
        const std::string *key,
        const std::string *data)
{
  RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::StaticData *v4; // rbx
  std::__tree<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *>,RBX::StringComparer,true>,std::allocator<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *> > >::iterator v5; // rax
  RBX::KDTreeMeshWrapper *left; // rbp
  unsigned int v7; // r15d
  _BYTE v9[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  RBX::KDTreeMeshWrapper *v11; // [rsp+20h] [rbp-38h]

  v4 = RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::staticData();
  while ( _InterlockedCompareExchange(&v4->mx.sl.v, 1, 0) )
    ;
  v5.__ptr_ = std::__tree<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *>,RBX::StringComparer,true>,std::allocator<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *>>>::find<std::string>(
                &v4->map.__tree_,
                key).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v5.__ptr_ == &v4->map.__tree_.__pair1_
    || (left = (RBX::KDTreeMeshWrapper *)v5.__ptr_[7].__left_) == 0 )
  {
    v7 = RBX::Memory::setCurrentCategory(dword_2AAFBCC);
    left = (RBX::KDTreeMeshWrapper *)operator new(0x90u);
    RBX::KDTreeMeshWrapper::KDTreeMeshWrapper(left, data);
    *((_OWORD *)left + 8) = 0;
    std::string::basic_string(v9, key);
    v11 = left;
    *((_QWORD *)left + 17) = std::__tree<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *>,RBX::StringComparer,true>,std::allocator<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *>>>::__emplace_unique_key_args<std::string,std::pair<std::string const,RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *>>(
                               &v4->map.__tree_,
                               (const std::string *)v9,
                               (std::pair<const std::string,RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *> *)v9).first.__ptr_;
    if ( (v9[0] & 1) != 0 )
      operator delete(ptr);
    RBX::Memory::setCurrentCategory(v7);
  }
  ++*((_QWORD *)left + 16);
  *a1 = left;
  _InterlockedCompareExchange(&v4->mx.sl.v, 0, 1);
  return (RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Token)a1;
}


// Address: 0x1e66120 | Name: _ZN3RBX12GeometryPoolINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_19BulletDecompWrapperENS_14StringComparerEE8getTokenERKS7_SC_
RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Token __fastcall RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::getToken(
        _QWORD *a1,
        const std::string *key,
        const std::string *data)
{
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::StaticData *v4; // rbx
  std::__tree<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *>,RBX::StringComparer,true>,std::allocator<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *> > >::iterator v5; // rax
  char *left; // rbp
  unsigned int v7; // r15d
  _BYTE v9[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  char *v11; // [rsp+20h] [rbp-38h]

  v4 = RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::staticData();
  while ( _InterlockedCompareExchange(&v4->mx.sl.v, 1, 0) )
    ;
  v5.__ptr_ = std::__tree<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *>,RBX::StringComparer,true>,std::allocator<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *>>>::find<std::string>(
                &v4->map.__tree_,
                key).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v5.__ptr_ == &v4->map.__tree_.__pair1_
    || (left = (char *)v5.__ptr_[7].__left_) == 0 )
  {
    v7 = RBX::Memory::setCurrentCategory(dword_2AAFBCC);
    left = (char *)operator new(0x68u);
    RBX::BulletDecompWrapper::BulletDecompWrapper((RBX::BulletDecompWrapper_0 *)left, data);
    *(_OWORD *)(left + 88) = 0;
    std::string::basic_string(v9, key);
    v11 = left;
    *((_QWORD *)left + 12) = std::__tree<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *>,RBX::StringComparer,true>,std::allocator<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *>>>::__emplace_unique_key_args<std::string,std::pair<std::string const,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *>>(
                               &v4->map.__tree_,
                               (const std::string *)v9,
                               (std::pair<const std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *> *)v9).first.__ptr_;
    if ( (v9[0] & 1) != 0 )
      operator delete(ptr);
    RBX::Memory::setCurrentCategory(v7);
  }
  ++*((_QWORD *)left + 11);
  *a1 = left;
  _InterlockedCompareExchange(&v4->mx.sl.v, 0, 1);
  return (RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Token)a1;
}


// Address: 0x1e66a00 | Name: _ZN3RBX12GeometryPoolINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_19BulletDecompWrapperENS_14StringComparerEE11returnTokenEPNSA_5EntryE
void __fastcall RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::returnToken(
        RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *entry)
{
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::StaticData *v1; // rbx
  bool v2; // zf
  std::__tree_iterator<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *>,std::__tree_node<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *>,void *> *,long>::__iter_pointer ptr; // r15
  _QWORD *p_left; // rcx
  _QWORD *v5; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *v6; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *left; // rcx

  v1 = RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::staticData();
  while ( _InterlockedCompareExchange(&v1->mx.sl.v, 1, 0) )
    ;
  v2 = entry->count-- == 1;
  if ( v2 )
  {
    ptr = entry->iterator.__i_.__ptr_;
    p_left = &ptr[1].__left_->__left_;
    if ( p_left )
    {
      do
      {
        v5 = p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      v5 = &ptr[2].__left_->__left_;
      if ( (std::__tree_iterator<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *>,std::__tree_node<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *>,void *> *,long>::__iter_pointer)*v5 != ptr )
      {
        v6 = ptr + 2;
        do
        {
          left = v6->__left_;
          v5 = &left[2].__left_->__left_;
          v2 = *v5 == (_QWORD)left;
          v6 = left + 2;
        }
        while ( !v2 );
      }
    }
    if ( v1->map.__tree_.__begin_node_ == ptr )
      v1->map.__tree_.__begin_node_ = (std::__tree<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *>,RBX::StringComparer,true>,std::allocator<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *> > >::__iter_pointer)v5;
    --v1->map.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(
      v1->map.__tree_.__pair1_.__value_.__left_,
      (std::__tree_node_base<void *> *)ptr);
    if ( ((__int64)ptr[4].__left_ & 1) != 0 )
      operator delete(ptr[6].__left_);
    operator delete(ptr);
    if ( entry )
    {
      RBX::BulletDecompWrapper::~BulletDecompWrapper(&entry->value);
      operator delete(entry);
    }
  }
  _InterlockedCompareExchange(&v1->mx.sl.v, 0, 1);
}


// Address: 0x1e66ae0 | Name: _ZN3RBX12GeometryPoolINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_19BulletDecompWrapperENS_14StringComparerEE10staticDataEv
RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::StaticData *__cdecl RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::staticData()
{
  if ( boost::thread_detail::enter_once_region(&stru_2AB0464) )
  {
    if ( !(_BYTE)byte_2AB0488 && __cxa_guard_acquire(&byte_2AB0488) )
    {
      xmmword_2AB0470 = 0;
      qword_2AB0468 = (__int64)&xmmword_2AB0470;
      dword_2AB0480 = 0;
      __cxa_atexit(
        (void (*)(void *))RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::StaticData::~StaticData,
        &qword_2AB0468,
        &dso_handle);
      __cxa_guard_release(&byte_2AB0488);
    }
    boost::thread_detail::commit_once_region(&stru_2AB0464);
  }
  if ( !(_BYTE)byte_2AB0488 && __cxa_guard_acquire(&byte_2AB0488) )
  {
    xmmword_2AB0470 = 0;
    qword_2AB0468 = (__int64)&xmmword_2AB0470;
    dword_2AB0480 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::StaticData::~StaticData,
      &qword_2AB0468,
      &dso_handle);
    __cxa_guard_release(&byte_2AB0488);
  }
  return (RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::StaticData *)&qword_2AB0468;
}


// Address: 0x1e66c40 | Name: _ZN3RBX12GeometryPoolINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_17KDTreeMeshWrapperENS_14StringComparerEE11returnTokenEPNSA_5EntryE
void __fastcall RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::returnToken(
        RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *entry)
{
  RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::StaticData *v2; // rbx
  bool v3; // zf
  __int64 v4; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *> *v5; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *> **p_parent; // rcx
  std::__tree_node_base<void *> *v8; // rcx
  void *v9; // rdi
  void *v10; // rdi
  void *v11; // rdi

  v2 = RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::staticData();
  while ( _InterlockedCompareExchange(&v2->mx.sl.v, 1, 0) )
    ;
  v3 = (*((_QWORD *)entry + 16))-- == 1;
  if ( v3 )
  {
    v4 = *((_QWORD *)entry + 17);
    v5 = *(std::__tree_end_node<std::__tree_node_base<void *> *> **)(v4 + 8);
    if ( v5 )
    {
      do
      {
        parent = v5;
        v5 = v5->__left_;
      }
      while ( v5 );
    }
    else
    {
      parent = *(std::__tree_end_node<std::__tree_node_base<void *> *> **)(v4 + 16);
      if ( parent->__left_ != (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v4 )
      {
        p_parent = (std::__tree_node_base<void *> **)(v4 + 16);
        do
        {
          v8 = *p_parent;
          parent = v8->__parent_;
          v3 = parent->__left_ == v8;
          p_parent = (std::__tree_node_base<void *> **)&v8->__parent_;
        }
        while ( !v3 );
      }
    }
    if ( v2->map.__tree_.__begin_node_ == (std::__tree<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *>,RBX::StringComparer,true>,std::allocator<std::__value_type<std::string,RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *> > >::__iter_pointer)v4 )
      v2->map.__tree_.__begin_node_ = parent;
    --v2->map.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(
      v2->map.__tree_.__pair1_.__value_.__left_,
      (std::__tree_node_base<void *> *)v4);
    if ( (*(_BYTE *)(v4 + 32) & 1) != 0 )
      operator delete(*(void **)(v4 + 48));
    operator delete((void *)v4);
    if ( entry )
    {
      v9 = (void *)*((_QWORD *)entry + 9);
      if ( v9 )
      {
        *((_QWORD *)entry + 10) = v9;
        operator delete(v9);
      }
      v10 = (void *)*((_QWORD *)entry + 3);
      if ( v10 )
      {
        *((_QWORD *)entry + 4) = v10;
        operator delete(v10);
      }
      v11 = *(void **)entry;
      if ( *(_QWORD *)entry )
      {
        *((_QWORD *)entry + 1) = v11;
        operator delete(v11);
      }
      operator delete(entry);
    }
  }
  _InterlockedCompareExchange(&v2->mx.sl.v, 0, 1);
}


// Address: 0x1e66d50 | Name: _ZN3RBX12GeometryPoolINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_17KDTreeMeshWrapperENS_14StringComparerEE10staticDataEv
RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::StaticData *__cdecl RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::staticData()
{
  if ( boost::thread_detail::enter_once_region(&stru_2AB0490) )
  {
    if ( !(_BYTE)byte_2AB04B8 && __cxa_guard_acquire(&byte_2AB04B8) )
    {
      xmmword_2AB04A0 = 0;
      qword_2AB0498 = (__int64)&xmmword_2AB04A0;
      dword_2AB04B0 = 0;
      __cxa_atexit(
        (void (*)(void *))RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::StaticData::~StaticData,
        &qword_2AB0498,
        &dso_handle);
      __cxa_guard_release(&byte_2AB04B8);
    }
    boost::thread_detail::commit_once_region(&stru_2AB0490);
  }
  if ( !(_BYTE)byte_2AB04B8 && __cxa_guard_acquire(&byte_2AB04B8) )
  {
    xmmword_2AB04A0 = 0;
    qword_2AB0498 = (__int64)&xmmword_2AB04A0;
    dword_2AB04B0 = 0;
    __cxa_atexit(
      (void (*)(void *))RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::StaticData::~StaticData,
      &qword_2AB0498,
      &dso_handle);
    __cxa_guard_release(&byte_2AB04B8);
  }
  return (RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::StaticData *)&qword_2AB0498;
}


