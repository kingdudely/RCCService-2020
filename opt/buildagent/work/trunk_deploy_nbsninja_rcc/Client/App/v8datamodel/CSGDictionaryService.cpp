// Address: 0x1548c40 | Name: _ZN3RBX20CSGDictionaryServiceC2Ev
void __fastcall RBX::CSGDictionaryService::CSGDictionaryService(RBX::CSGDictionaryService *this)
{
  void *v1[7]; // [rsp+0h] [rbp-38h] BYREF

  RBX::FlyweightService::FlyweightService(this);
  this->_vptr$EventSource = (int (**)(void))&off_28C1B78;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28C19C0;
  this->cachedBREPMeshMap.table_.current_ = 0;
  *(_OWORD *)&this->cachedBREPMeshMap.table_.bucket_count_ = 0x10u;
  this->cachedBREPMeshMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->cachedBREPMeshMap.table_.max_load_ = 0;
  this->cachedMeshMap.table_.current_ = 0;
  *(_OWORD *)&this->cachedMeshMap.table_.bucket_count_ = 0x10u;
  this->cachedMeshMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->cachedMeshMap.table_.max_load_ = 0;
  strcpy((char *)&v1[2] + 1, "vice");
  HIWORD(v1[2]) = 0;
  strcpy((char *)v1, "(CSGDictionarySe");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1548d50 | Name: _ZN3RBX20CSGDictionaryServiceD2Ev
void __fastcall RBX::CSGDictionaryService::~CSGDictionaryService(RBX::CSGDictionaryService *this)
{
  this->_vptr$EventSource = (int (**)(void))off_28C19C0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&this->cachedMeshMap.table_);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&this->cachedBREPMeshMap.table_);
  RBX::FlyweightService::~FlyweightService(this);
}


// Address: 0x1548d80 | Name: _ZN3RBX20CSGDictionaryServiceD0Ev
void __fastcall RBX::CSGDictionaryService::~CSGDictionaryService(RBX::CSGDictionaryService *this)
{
  this->_vptr$EventSource = (int (**)(void))off_28C19C0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&this->cachedMeshMap.table_);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&this->cachedBREPMeshMap.table_);
  RBX::FlyweightService::~FlyweightService(this);
  operator delete(this);
}


// Address: 0x1548dc0 | Name: _ZN3RBX20CSGDictionaryService20reparentAllChildDataEv
void __fastcall RBX::CSGDictionaryService::reparentAllChildData(RBX::CSGDictionaryService *this)
{
  std::__wrap_iter<const boost::shared_ptr<RBX::Instance> *> *px; // rax
  unsigned __int64 v2; // rdx
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // r12
  char *v5; // r15
  volatile signed __int32 *v6; // r14
  char *v7; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v9; // [rsp+10h] [rbp-38h]
  boost::shared_ptr<RBX::Instance> childInstance; // [rsp+18h] [rbp-30h] BYREF

  px = (std::__wrap_iter<const boost::shared_ptr<RBX::Instance> *> *)this->children.object.px;
  if ( !px || px[1].__i == px->__i )
    return;
  *(_OWORD *)ptr = 0;
  v9 = 0;
  std::vector<boost::shared_ptr<RBX::Instance>>::insert<std::__wrap_iter<boost::shared_ptr<RBX::Instance> const*>>(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)ptr,
    0,
    (std::__wrap_iter<const boost::shared_ptr<RBX::Instance> *>)px->__i,
    px[1]);
  v3 = (char *)ptr[0];
  if ( ptr[0] == ptr[1] )
  {
    v5 = (char *)ptr[0];
    if ( !ptr[0] )
      return;
    goto LABEL_12;
  }
  do
  {
    childInstance.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v3;
    v4 = (boost::detail::sp_counted_base *)*((_QWORD *)v3 + 1);
    childInstance.pn.pi_ = v4;
    if ( v4 )
      _InterlockedAdd(&v4->use_count_, 1u);
    RBX::CSGDictionaryService::reparentChildData(
      this,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v2, &childInstance));
    if ( v4 )
    {
      if ( !_InterlockedSub(&v4->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
        if ( !_InterlockedSub(&v4->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
      }
    }
    v3 += 16;
  }
  while ( v3 != ptr[1] );
  v5 = (char *)ptr[0];
  if ( ptr[0] )
  {
LABEL_12:
    if ( v3 == v5 )
    {
      v7 = v5;
    }
    else
    {
      do
      {
        v6 = (volatile signed __int32 *)*((_QWORD *)v3 - 1);
        if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
        v3 -= 16;
      }
      while ( v5 != v3 );
      v7 = (char *)ptr[0];
    }
    ptr[1] = v5;
    operator delete(v7);
  }
}


// Address: 0x1548fd0 | Name: _ZN3RBX20CSGDictionaryService17reparentChildDataEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::CSGDictionaryService::reparentChildData(
        RBX::CSGDictionaryService *this,
        boost::shared_ptr<RBX::Instance> childInstance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v3; // rax
  bool isChildData; // bp
  volatile signed __int32 *v5; // rbx
  RBX::DataModel *v6; // rax
  RBX::NonReplicatedCSGDictionaryService *v7; // rsi
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v10; // rsi
  volatile signed __int32 *v11; // r14
  int (**v12)(void); // [rsp+0h] [rbp-48h] BYREF
  volatile signed __int32 *v13; // [rsp+8h] [rbp-40h]
  _BYTE k[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  px = childInstance.px;
  v12 = childInstance.px->_vptr$EventSource;
  v3 = childInstance.px->weak_this_.px;
  v13 = (volatile signed __int32 *)v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)&v3->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>, 1u);
  isChildData = RBX::FlyweightService::isChildData(
                  this,
                  (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)childInstance.pn.pi_, &v12));
  v5 = v13;
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  if ( isChildData )
  {
    v6 = RBX::DataModel::get(this);
    v7 = v6
       ? RBX::ServiceProvider::create<RBX::NonReplicatedCSGDictionaryService>((RBX::DataModel *)((char *)v6 + 136))
       : 0LL;
    RBX::Instance::setParentInternal((RBX::Instance *)px->_vptr$EventSource, v7, 0);
    if ( px->_vptr$EventSource )
    {
      v8 = *((_QWORD *)px->_vptr$EventSource + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v10 = (RBX::Instance *)px->_vptr$EventSource;
        v11 = (volatile signed __int32 *)px->weak_this_.px;
        if ( v11 )
          _InterlockedAdd(v11 + 2, 1u);
        if ( v10 )
        {
          RBX::FlyweightService::createHashKey(k, &v10[1]);
          boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
            &this->instanceMap.table_,
            k);
          if ( (k[0] & 1) != 0 )
            operator delete(ptr);
        }
        if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
        }
      }
    }
  }
}


// Address: 0x15491c0 | Name: _ZN3RBX20CSGDictionaryService9storeDataERNS_13PartOperationEb
void __fastcall RBX::CSGDictionaryService::storeData(
        RBX::CSGDictionaryService *this,
        RBX::PartOperation *partOperation,
        bool forceIncrement)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  char v7; // dl
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  __int128 v11; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  void *v14; // [rsp+30h] [rbp-28h]

  v13 = 0;
  v14 = 0;
  std::string::operator=((soap *)&v13, (_DWORD)partOperation + 448, forceIncrement, v3, v4, v5);
  if ( (v13 & 1) != 0 )
  {
    if ( !*((_QWORD *)&v13 + 1) )
      goto LABEL_8;
  }
  else if ( !((unsigned __int64)(unsigned __int8)v13 >> 1) )
  {
    goto LABEL_8;
  }
  BYTE9(v11) = 0;
  WORD5(v11) = 0;
  HIDWORD(v11) = 0;
  ptr = 0;
  LOBYTE(v11) = 16;
  strcpy((char *)&v11 + 1, "MeshDat");
  RBX::FlyweightService::storeStringData(this, (RBX::BinaryString *)&v13, forceIncrement, (const std::string *)&v11);
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  RBX::PartOperation::setMeshData(partOperation, (const RBX::BinaryString *)&v13);
LABEL_8:
  std::string::operator=((soap *)&v13, (_DWORD)partOperation + 328, v7, v8, v9, v10);
  if ( (v13 & 1) != 0 )
  {
    if ( !*((_QWORD *)&v13 + 1) )
      goto LABEL_14;
  }
  else if ( !((unsigned __int64)(unsigned __int8)v13 >> 1) )
  {
    goto LABEL_14;
  }
  HIDWORD(v11) = 0;
  ptr = 0;
  LOBYTE(v11) = 22;
  strcpy((char *)&v11 + 1, "PhysicsData");
  RBX::FlyweightService::storeStringData(this, (RBX::BinaryString *)&v13, forceIncrement, (const std::string *)&v11);
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
LABEL_14:
  (*(void (__fastcall **)(RBX::PartOperation *, __int128 *))(*(_QWORD *)partOperation + 648LL))(partOperation, &v13);
  if ( (v13 & 1) != 0 )
    operator delete(v14);
}


// Address: 0x1549360 | Name: _ZN3RBX20CSGDictionaryService12retrieveDataERNS_13PartOperationE
void __fastcall RBX::CSGDictionaryService::retrieveData(
        RBX::CSGDictionaryService *this,
        RBX::PartOperation *partOperation)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  __int128 v10; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v10 = 0;
  ptr = 0;
  std::string::operator=((soap *)&v10, (_DWORD)partOperation + 448, v2, v3, v4, v5);
  RBX::FlyweightService::retrieveStringData(this, (RBX::BinaryString *)&v10);
  RBX::PartOperation::setMeshData(partOperation, (const RBX::BinaryString *)&v10);
  std::string::operator=((soap *)&v10, (_DWORD)partOperation + 328, v6, v7, v8, v9);
  RBX::FlyweightService::retrieveStringData(this, (RBX::BinaryString *)&v10);
  (*(void (__fastcall **)(RBX::PartOperation *, __int128 *))(*(_QWORD *)partOperation + 648LL))(partOperation, &v10);
  if ( (v10 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1549400 | Name: _ZN3RBX20CSGDictionaryService9storeDataERNS_8MeshPartEb
void __fastcall RBX::CSGDictionaryService::storeData(
        RBX::CSGDictionaryService *this,
        RBX::MeshPart *meshPart,
        bool forceIncrement)
{
  unsigned int v4; // r14d
  __int128 v5; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  _BYTE v7[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h]
  void *v9; // [rsp+30h] [rbp-28h]

  v4 = RBX::Memory::setCurrentCategory(dword_2A2AC40);
  std::string::basic_string(v7, (char *)meshPart + 328);
  if ( (v7[0] & 1) != 0 )
  {
    if ( !v8 )
      goto LABEL_7;
  }
  else if ( !((unsigned __int64)v7[0] >> 1) )
  {
    goto LABEL_7;
  }
  HIDWORD(v5) = 0;
  ptr = 0;
  LOBYTE(v5) = 22;
  strcpy((char *)&v5 + 1, "PhysicsData");
  RBX::FlyweightService::storeStringData(this, (RBX::BinaryString *)v7, forceIncrement, (const std::string *)&v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
LABEL_7:
  (*(void (__fastcall **)(RBX::MeshPart *, _BYTE *))(*(_QWORD *)meshPart + 648LL))(meshPart, v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(v9);
  RBX::Memory::setCurrentCategory(v4);
}


// Address: 0x1549530 | Name: _ZN3RBX20CSGDictionaryService12retrieveDataERNS_8MeshPartE
void __fastcall RBX::CSGDictionaryService::retrieveData(RBX::CSGDictionaryService *this, RBX::MeshPart *meshPart)
{
  _BYTE v2[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  std::string::basic_string(v2, (char *)meshPart + 328);
  RBX::FlyweightService::retrieveStringData(this, (RBX::BinaryString *)v2);
  (*(void (__fastcall **)(RBX::MeshPart *, _BYTE *))(*(_QWORD *)meshPart + 648LL))(meshPart, v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x15495b0 | Name: _ZN3RBX20CSGDictionaryService19storeAllDescendantsEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::CSGDictionaryService::storeAllDescendants(
        RBX::CSGDictionaryService *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  unsigned __int64 v3; // rdx
  unsigned int v4; // r14d
  int (**v5)(void); // rax
  __int64 *v6; // rcx
  __int64 v7; // rbx
  boost::detail::sp_counted_base *v8; // rbp
  int (*v9)(void); // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v11; // r15
  __int64 v12; // rbx
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::MeshPart *v14; // rsi
  volatile signed __int32 *v15; // rbx
  int (**v16)(void); // rsi
  boost::shared_ptr<RBX::Instance> instancea; // [rsp+8h] [rbp-40h] BYREF

  px = instance.px;
  v4 = RBX::Memory::setCurrentCategory(dword_2A2AC40);
  v5 = instance.px->_vptr$EventSource;
  v6 = (__int64 *)*((_QWORD *)instance.px->_vptr$EventSource + 9);
  if ( v6 )
  {
    v7 = *v6;
    if ( *v6 != v6[1] )
    {
      do
      {
        instancea.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v7;
        v8 = *(boost::detail::sp_counted_base **)(v7 + 8);
        instancea.pn.pi_ = v8;
        if ( v8 )
          _InterlockedAdd(&v8->use_count_, 1u);
        RBX::CSGDictionaryService::storeAllDescendants(
          this,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v3, &instancea));
        if ( v8 )
        {
          if ( !_InterlockedSub(&v8->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
            if ( !_InterlockedSub(&v8->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
          }
        }
        v5 = instance.px->_vptr$EventSource;
        v7 += 16;
      }
      while ( v7 != *(_QWORD *)(*((_QWORD *)instance.px->_vptr$EventSource + 9) + 8LL) );
    }
  }
  if ( v5
    && (v9 = v5[3],
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    v16 = instance.px->_vptr$EventSource;
    v11 = (volatile signed __int32 *)px->weak_this_.px;
    if ( v11 )
      _InterlockedAdd(v11 + 2, 1u);
    if ( v16 )
    {
      RBX::CSGDictionaryService::storeData(this, (RBX::PartOperation *)v16, 0);
      goto LABEL_27;
    }
  }
  else
  {
    v11 = 0;
  }
  if ( px->_vptr$EventSource )
  {
    v12 = *((_QWORD *)px->_vptr$EventSource + 3);
    v13 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13
                                                                                              + 364) )
    {
      v14 = (RBX::MeshPart *)px->_vptr$EventSource;
      v15 = (volatile signed __int32 *)px->weak_this_.px;
      if ( v15 )
        _InterlockedAdd(v15 + 2, 1u);
      if ( v14 )
        RBX::CSGDictionaryService::storeData(this, v14, 0);
      if ( v15 )
      {
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
    }
  }
LABEL_27:
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  RBX::Memory::setCurrentCategory(v4);
}


// Address: 0x1549840 | Name: _ZN3RBX20CSGDictionaryService22retrieveAllDescendantsEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::CSGDictionaryService::retrieveAllDescendants(
        RBX::CSGDictionaryService *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  int (**v3)(void); // rax
  __int64 *v4; // rcx
  __int64 v5; // rbx
  boost::detail::sp_counted_base *v6; // r13
  int (*v7)(void); // rbx
  volatile signed __int32 *v8; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v10)(void); // rsi
  __int64 v11; // rbx
  RBX::Reflection::ClassDescriptor *v12; // rax
  int (**v13)(void); // rbx
  volatile signed __int32 *v14; // r12
  _BYTE v15[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  boost::shared_ptr<RBX::Instance> instancea; // [rsp+20h] [rbp-38h] BYREF

  px = instance.px;
  v3 = instance.px->_vptr$EventSource;
  v4 = (__int64 *)*((_QWORD *)instance.px->_vptr$EventSource + 9);
  if ( v4 )
  {
    v5 = *v4;
    if ( *v4 != v4[1] )
    {
      do
      {
        instancea.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v5;
        v6 = *(boost::detail::sp_counted_base **)(v5 + 8);
        instancea.pn.pi_ = v6;
        if ( v6 )
          _InterlockedAdd(&v6->use_count_, 1u);
        RBX::CSGDictionaryService::retrieveAllDescendants(
          this,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)instance.pn.pi_, &instancea));
        if ( v6 )
        {
          if ( !_InterlockedSub(&v6->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
            if ( !_InterlockedSub(&v6->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
          }
        }
        v3 = instance.px->_vptr$EventSource;
        v5 += 16;
      }
      while ( v5 != *(_QWORD *)(*((_QWORD *)instance.px->_vptr$EventSource + 9) + 8LL) );
    }
  }
  if ( v3 )
  {
    v7 = v3[3];
    v8 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v10 = instance.px->_vptr$EventSource;
      v8 = (volatile signed __int32 *)px->weak_this_.px;
      if ( v8 )
        _InterlockedAdd(v8 + 2, 1u);
      if ( v10 )
      {
        RBX::CSGDictionaryService::retrieveData(this, (RBX::PartOperation *)v10);
        goto LABEL_28;
      }
    }
  }
  else
  {
    v8 = 0;
  }
  if ( px->_vptr$EventSource )
  {
    v11 = *((_QWORD *)px->_vptr$EventSource + 3);
    v12 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                              + 364) )
    {
      v13 = px->_vptr$EventSource;
      v14 = (volatile signed __int32 *)px->weak_this_.px;
      if ( v14 )
        _InterlockedAdd(v14 + 2, 1u);
      if ( v13 )
      {
        std::string::basic_string(v15, v13 + 41);
        RBX::FlyweightService::retrieveStringData(this, (RBX::BinaryString *)v15);
        (*((void (__fastcall **)(int (**)(void), _BYTE *))*v13 + 81))(v13, v15);
        if ( (v15[0] & 1) != 0 )
          operator delete(ptr);
      }
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
    }
  }
LABEL_28:
  if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
}


// Address: 0x1549b00 | Name: _ZN3RBX20CSGDictionaryService28refreshRefCountUnderInstanceEPNS_8InstanceE
void __fastcall RBX::CSGDictionaryService::refreshRefCountUnderInstance(
        RBX::CSGDictionaryService *this,
        RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v4; // rbx
  RBX::Reflection::ClassDescriptor *v5; // rax
  _QWORD *px; // rax
  _QWORD *v7; // rbx

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::CSGDictionaryService::storeData(this, (RBX::PartOperation *)instance, 1);
    }
    else
    {
      v4 = instance->descriptor;
      v5 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v4 + 363) - (unsigned int)*((unsigned __int16 *)v5 + 363) <= *((unsigned __int16 *)v5
                                                                                              + 364) )
        RBX::CSGDictionaryService::storeData(this, (RBX::MeshPart *)instance, 1);
    }
  }
  px = instance->children.object.px;
  if ( px )
  {
    v7 = (_QWORD *)*px;
    if ( *px != px[1] )
    {
      do
      {
        (*((void (__fastcall **)(RBX::CSGDictionaryService *, _QWORD))this->_vptr$EventSource + 38))(this, *v7);
        v7 += 2;
      }
      while ( v7 != *((_QWORD **)instance->children.object.px + 1) );
    }
  }
}


// Address: 0x1549bc0 | Name: _ZN3RBX20CSGDictionaryService10insertMeshENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_12BinaryStringE
_QWORD *__fastcall RBX::CSGDictionaryService::insertMesh(
        _QWORD *a1,
        __int64 a2,
        const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::CSGMesh> > >,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string > > >::key_type *a3,
        const std::string *a4)
{
  unsigned int v6; // r14d
  RBX::CSGMeshFactory *v7; // rax
  RBX::CSGMesh *v8; // rax
  boost::shared_ptr<RBX::CSGMesh> v9; // kr00_16
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::CSGMesh> > >,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v10; // rax
  volatile signed __int32 *pi; // rbx
  volatile signed __int32 *v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rax
  boost::detail::sp_counted_base *v15; // rbx
  unsigned __int128 v17; // [rsp+0h] [rbp-98h] BYREF
  __int128 v18; // [rsp+10h] [rbp-88h] BYREF
  void *v19; // [rsp+20h] [rbp-78h]
  boost::shared_ptr<RBX::CSGMesh> v20; // [rsp+28h] [rbp-70h]
  __int128 k; // [rsp+40h] [rbp-58h] BYREF
  void *ptr; // [rsp+50h] [rbp-48h]
  boost::shared_ptr<RBX::CSGMesh> v23; // [rsp+58h] [rbp-40h]

  v6 = RBX::Memory::setCurrentCategory(dword_2A2AC40);
  v7 = RBX::CSGMeshFactory::singleton();
  v8 = (RBX::CSGMesh *)(*(__int64 (__fastcall **)(RBX::CSGMeshFactory *))v7->_vptr$CSGMeshFactory)(v7);
  v17 = (unsigned __int64)v8;
  boost::detail::sp_pointer_construct<RBX::CSGMesh,RBX::CSGMesh>(
    (boost::shared_ptr<RBX::CSGMesh> *)&v17,
    v8,
    (boost::detail::shared_count *)&v17 + 1);
  RBX::CSGMesh::fromBinaryString((RBX::CSGMesh *)v17, a4);
  std::string::basic_string(&v18, a3);
  v9 = (boost::shared_ptr<RBX::CSGMesh>)v17;
  v20 = (boost::shared_ptr<RBX::CSGMesh>)v17;
  if ( *((_QWORD *)&v17 + 1) )
  {
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v17 + 1) + 8LL), 1u);
    v9 = v20;
  }
  ptr = v19;
  k = v18;
  v18 = 0;
  v19 = 0;
  v23 = v9;
  v20 = 0;
  v10 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>(
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::CSGMesh> > >,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string > > > *)(a2 + 344),
          &k,
          (std::pair<const std::string,boost::shared_ptr<RBX::CSGMesh> > *)&k);
  pi = (volatile signed __int32 *)v23.pn.pi_;
  if ( v23.pn.pi_ )
  {
    if ( !_InterlockedSub(&v23.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, _QWORD))(*(_QWORD *)pi + 16LL))(
        pi,
        &k,
        *(_QWORD *)&v10.second);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
  if ( (k & 1) != 0 )
    operator delete(ptr);
  v12 = (volatile signed __int32 *)v20.pn.pi_;
  if ( v20.pn.pi_ )
  {
    if ( !_InterlockedSub(&v20.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, _QWORD))(*(_QWORD *)v12 + 16LL))(
        v12,
        &k,
        *(_QWORD *)&v10.second);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( (v18 & 1) != 0 )
    operator delete(v19);
  v13 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string>>>::at(
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::CSGMesh> > >,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string > > > *)(a2 + 344),
          a3);
  *a1 = v13[3];
  v14 = v13[4];
  a1[1] = v14;
  if ( v14 )
    _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 1u);
  v15 = (boost::detail::sp_counted_base *)*((_QWORD *)&v17 + 1);
  if ( *((_QWORD *)&v17 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v17 + 1) + 8LL), 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
      if ( !_InterlockedSub(&v15->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
    }
  }
  RBX::Memory::setCurrentCategory(v6);
  return a1;
}


// Address: 0x1549ec0 | Name: _ZN3RBX20CSGDictionaryService10insertMeshERNS_13PartOperationE
void __fastcall RBX::CSGDictionaryService::insertMesh(
        RBX::CSGDictionaryService *this,
        RBX::PartOperation *partOperation)
{
  unsigned int v4; // ebp
  unsigned __int64 v5; // rax
  const char *v6; // rbx
  const char *v7; // rsi
  char *v8; // r15
  char *v9; // rax
  unsigned __int64 v10; // rcx
  RBX::CSGDictionaryService::CSGMeshMap *p_cachedBREPMeshMap; // rdi
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rdx
  __int128 v16; // kr00_16
  __int64 v17; // rbx
  unsigned int v18; // r14d
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::CSGMesh> > >,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v19; // rax
  volatile signed __int32 *v20; // rbp
  volatile signed __int32 *v21; // rbp
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // rax
  volatile signed __int32 *v28; // rbx
  unsigned __int8 v29; // [rsp+8h] [rbp-B0h] BYREF
  _BYTE v30[7]; // [rsp+9h] [rbp-AFh] BYREF
  unsigned __int64 v31; // [rsp+10h] [rbp-A8h]
  void *v32; // [rsp+18h] [rbp-A0h]
  __int128 v33; // [rsp+20h] [rbp-98h] BYREF
  void *v34; // [rsp+30h] [rbp-88h]
  __int128 v35; // [rsp+38h] [rbp-80h]
  __int64 v36; // [rsp+48h] [rbp-70h]
  __int128 v37; // [rsp+50h] [rbp-68h]
  __int128 k; // [rsp+60h] [rbp-58h] BYREF
  void *ptr; // [rsp+70h] [rbp-48h]
  __int128 v40; // [rsp+78h] [rbp-40h]

  v4 = RBX::Memory::setCurrentCategory(dword_2A2AC40);
  v5 = *((unsigned __int8 *)partOperation + 448);
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)partOperation + 57) < 5u )
      goto LABEL_59;
  }
  else if ( v5 >> 1 < 5 )
  {
    goto LABEL_59;
  }
  RBX::FlyweightService::getLocalKeyHash((RBX::FlyweightService *)&v29, (const RBX::BinaryString *)this);
  if ( (*((_BYTE *)partOperation + 448) & 1) != 0 )
  {
    v6 = (const char *)*((_QWORD *)partOperation + 58);
    if ( (localKeyTag & 1) == 0 )
    {
LABEL_7:
      v7 = (char *)&localKeyTag + 1;
      goto LABEL_10;
    }
  }
  else
  {
    v6 = (char *)partOperation + 449;
    if ( (localKeyTag & 1) == 0 )
      goto LABEL_7;
  }
  v7 = qword_2A2AC58;
LABEL_10:
  if ( strncmp(v6, v7, 4u) )
    goto LABEL_57;
  v8 = v30;
  if ( (v29 & 1) != 0 )
  {
    v9 = (char *)v32;
    v10 = v31;
  }
  else
  {
    v10 = (unsigned __int64)v29 >> 1;
    v9 = v30;
  }
  p_cachedBREPMeshMap = &this->cachedBREPMeshMap;
  if ( !v10 )
  {
    v13 = 0;
    goto LABEL_23;
  }
  v12 = v10 & 1;
  if ( v10 == 1 )
  {
    v13 = 0;
    if ( !v12 )
      goto LABEL_23;
LABEL_22:
    v13 ^= (v13 << 6) + 2654435769u + (v13 >> 2) + *v9;
    goto LABEL_23;
  }
  v14 = v12 - v10;
  v13 = 0;
  do
  {
    v15 = v13 ^ (*v9 + (v13 >> 2) + (v13 << 6) + 2654435769u);
    v13 = v15 ^ (v9[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v9 += 2;
    v14 += 2LL;
  }
  while ( v14 );
  if ( v12 )
    goto LABEL_22;
LABEL_23:
  v36 = 2147483649LL;
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          &p_cachedBREPMeshMap->table_,
          2147483649u
        * ((21
          * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
           ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
            ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)&v29,
          (const std::equal_to<std::string > *)&this->cachedBREPMeshMap.table_.funcs_[(unsigned __int8)this->cachedBREPMeshMap.table_.current_]).node_ )
  {
    RBX::PartOperation::getMesh(partOperation, 0);
    std::string::basic_string(&v33, &v29);
    v16 = v37;
    v35 = v37;
    if ( *((_QWORD *)&v37 + 1) )
    {
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v37 + 1) + 8LL), 1u);
      v16 = v35;
    }
    v17 = v36;
    v18 = v4;
    ptr = v34;
    k = v33;
    v33 = 0;
    v34 = 0;
    v40 = v16;
    v35 = 0;
    v19 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>(
            &this->cachedBREPMeshMap.table_,
            &k,
            (std::pair<const std::string,boost::shared_ptr<RBX::CSGMesh> > *)&k);
    v20 = (volatile signed __int32 *)*((_QWORD *)&v40 + 1);
    if ( *((_QWORD *)&v40 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v40 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, _QWORD))(*(_QWORD *)v20 + 16LL))(
          v20,
          &k,
          *(_QWORD *)&v19.second);
        if ( !_InterlockedSub(v20 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      }
    }
    if ( (k & 1) != 0 )
      operator delete(ptr);
    v21 = (volatile signed __int32 *)*((_QWORD *)&v35 + 1);
    if ( *((_QWORD *)&v35 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v35 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, _QWORD))(*(_QWORD *)v21 + 16LL))(
          v21,
          &k,
          *(_QWORD *)&v19.second);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    if ( (v33 & 1) != 0 )
      operator delete(v34);
    if ( (v29 & 1) != 0 )
    {
      v8 = (char *)v32;
      v22 = v31;
    }
    else
    {
      v22 = (unsigned __int64)v29 >> 1;
    }
    if ( v22 )
    {
      v23 = v22 & 1;
      if ( v22 == 1 )
      {
        v24 = 0;
        if ( !v23 )
          goto LABEL_50;
      }
      else
      {
        v25 = v23 - v22;
        v24 = 0;
        do
        {
          v26 = v24 ^ (*v8 + (v24 >> 2) + (v24 << 6) + 2654435769u);
          v24 = v26 ^ (v8[1] + (v26 >> 2) + (v26 << 6) + 2654435769u);
          v8 += 2;
          v25 += 2LL;
        }
        while ( v25 );
        if ( !v23 )
          goto LABEL_50;
      }
      v24 ^= (v24 << 6) + 2654435769u + (v24 >> 2) + *v8;
    }
    else
    {
      v24 = 0;
    }
LABEL_50:
    v27 = 265 * ((~v24 + (v24 << 21)) ^ ((~v24 + (v24 << 21)) >> 24));
    if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
           &this->cachedMeshMap.table_,
           v17 * ((21 * (v27 ^ (v27 >> 14))) ^ ((21 * (v27 ^ (v27 >> 14))) >> 28)),
           (const std::string *)&v29,
           (const std::equal_to<std::string > *)&this->cachedMeshMap.table_.funcs_[(unsigned __int8)this->cachedMeshMap.table_.current_]).node_ )
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
        &this->cachedMeshMap.table_,
        &v29);
    v28 = (volatile signed __int32 *)*((_QWORD *)&v37 + 1);
    if ( *((_QWORD *)&v37 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v37 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
        if ( !_InterlockedSub(v28 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
      }
    }
    v4 = v18;
  }
LABEL_57:
  if ( (v29 & 1) != 0 )
    operator delete(v32);
LABEL_59:
  RBX::Memory::setCurrentCategory(v4);
}


// Address: 0x154a480 | Name: _ZN3RBX20CSGDictionaryService7getMeshERNS_13PartOperationE
_QWORD *__fastcall RBX::CSGDictionaryService::getMesh(
        _QWORD *a1,
        RBX::CSGDictionaryService *this,
        RBX::PartOperation *partOperation)
{
  unsigned __int64 v6; // rax
  const char *v7; // r15
  const char *v8; // rsi
  int v9; // ebp
  char *v10; // r13
  char *v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rbp
  _QWORD *v17; // rax
  char *v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rbp
  __int64 v24; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rdi
  unsigned __int64 v31; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v32; // rcx
  volatile signed __int32 *v33; // r15
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  __int64 v36; // rbx
  int v37; // ebx
  unsigned __int8 k; // [rsp+8h] [rbp-60h] BYREF
  _BYTE v39[7]; // [rsp+9h] [rbp-5Fh] BYREF
  unsigned __int64 v40; // [rsp+10h] [rbp-58h]
  void *ptr; // [rsp+18h] [rbp-50h]
  _BYTE v42[16]; // [rsp+20h] [rbp-48h] BYREF
  void *v43; // [rsp+30h] [rbp-38h]

  v6 = *((unsigned __int8 *)partOperation + 448);
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)partOperation + 57) < 5u )
      goto LABEL_46;
  }
  else if ( v6 >> 1 < 5 )
  {
LABEL_46:
    *(_OWORD *)a1 = 0;
    return a1;
  }
  RBX::FlyweightService::getLocalKeyHash((RBX::FlyweightService *)&k, (const RBX::BinaryString *)this);
  if ( (*((_BYTE *)partOperation + 448) & 1) != 0 )
  {
    v7 = (const char *)*((_QWORD *)partOperation + 58);
    if ( (localKeyTag & 1) == 0 )
    {
LABEL_7:
      v8 = (char *)&localKeyTag + 1;
      goto LABEL_10;
    }
  }
  else
  {
    v7 = (char *)partOperation + 449;
    if ( (localKeyTag & 1) == 0 )
      goto LABEL_7;
  }
  v8 = qword_2A2AC58;
LABEL_10:
  if ( strncmp(v7, v8, 4u) )
    goto LABEL_11;
  v10 = v39;
  if ( (k & 1) != 0 )
  {
    v11 = (char *)ptr;
    v12 = v40;
  }
  else
  {
    v12 = (unsigned __int64)k >> 1;
    v11 = v39;
  }
  if ( !v12 )
  {
    v14 = 0;
    goto LABEL_25;
  }
  v13 = v12 & 1;
  if ( v12 == 1 )
  {
    v14 = 0;
    if ( !v13 )
      goto LABEL_25;
LABEL_24:
    v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v11;
    goto LABEL_25;
  }
  v15 = v13 - v12;
  v14 = 0;
  do
  {
    v16 = v14 ^ (*v11 + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v14 = v16 ^ (v11[1] + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v11 += 2;
    v15 += 2LL;
  }
  while ( v15 );
  if ( v13 )
    goto LABEL_24;
LABEL_25:
  if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         &this->cachedBREPMeshMap.table_,
         2147483649u
       * ((21
         * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
          ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
           ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14))) >> 28)),
         (const std::string *)&k,
         (const std::equal_to<std::string > *)&this->cachedBREPMeshMap.table_.funcs_[(unsigned __int8)this->cachedBREPMeshMap.table_.current_]).node_ )
  {
    v17 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string>>>::at(
            &this->cachedBREPMeshMap.table_,
            &k);
    goto LABEL_41;
  }
  if ( (k & 1) != 0 )
  {
    v18 = (char *)ptr;
    v19 = v40;
  }
  else
  {
    v19 = (unsigned __int64)k >> 1;
    v18 = v39;
  }
  if ( !v19 )
  {
    v21 = 0;
    goto LABEL_39;
  }
  v20 = v19 & 1;
  if ( v19 == 1 )
  {
    v21 = 0;
    if ( !v20 )
      goto LABEL_39;
LABEL_38:
    v21 ^= (v21 << 6) + 2654435769u + (v21 >> 2) + *v18;
    goto LABEL_39;
  }
  v22 = v20 - v19;
  v21 = 0;
  do
  {
    v23 = v21 ^ (*v18 + (v21 >> 2) + (v21 << 6) + 2654435769u);
    v21 = v23 ^ (v18[1] + (v23 >> 2) + (v23 << 6) + 2654435769u);
    v18 += 2;
    v22 += 2LL;
  }
  while ( v22 );
  if ( v20 )
    goto LABEL_38;
LABEL_39:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          &this->cachedMeshMap.table_,
          2147483649u
        * ((21
          * ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24)))
           ^ ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24)))
            ^ ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)&k,
          (const std::equal_to<std::string > *)&this->cachedMeshMap.table_.funcs_[(unsigned __int8)this->cachedMeshMap.table_.current_]).node_ )
  {
    if ( (k & 1) != 0 )
    {
      v10 = (char *)ptr;
      v26 = v40;
    }
    else
    {
      v26 = (unsigned __int64)k >> 1;
    }
    if ( v26 )
    {
      v27 = v26 & 1;
      if ( v26 == 1 )
      {
        v28 = 0;
        if ( !v27 )
          goto LABEL_60;
        goto LABEL_59;
      }
      v29 = v27 - v26;
      v28 = 0;
      do
      {
        v30 = v28 ^ (*v10 + (v28 >> 2) + (v28 << 6) + 2654435769u);
        v28 = v30 ^ (v10[1] + (v30 >> 2) + (v30 << 6) + 2654435769u);
        v10 += 2;
        v29 += 2LL;
      }
      while ( v29 );
      if ( v27 )
LABEL_59:
        v28 ^= (v28 << 6) + 2654435769u + (v28 >> 2) + *v10;
    }
    else
    {
      v28 = 0;
    }
LABEL_60:
    v31 = 265 * ((~v28 + (v28 << 21)) ^ ((~v28 + (v28 << 21)) >> 24));
    if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
            &this->instanceMap.table_,
            2147483649u * ((21 * (v31 ^ (v31 >> 14))) ^ ((21 * (v31 ^ (v31 >> 14))) >> 28)),
            (const std::string *)&k,
            (const std::equal_to<std::string > *)&this->instanceMap.table_.funcs_[(unsigned __int8)this->instanceMap.table_.current_]).node_
      || (v32 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                  &this->instanceMap.table_,
                  &k),
          (v33 = (volatile signed __int32 *)*((_QWORD *)v32 + 4)) == 0) )
    {
LABEL_11:
      v9 = 0;
      if ( (k & 1) == 0 )
        goto LABEL_45;
LABEL_44:
      operator delete(ptr);
      goto LABEL_45;
    }
    v34 = *((_DWORD *)v33 + 2);
    do
    {
      if ( !v34 )
        goto LABEL_11;
      v35 = v34;
      v34 = _InterlockedCompareExchange(v33 + 2, v34 + 1, v34);
    }
    while ( v35 != v34 );
    v36 = *((_QWORD *)v32 + 3);
    if ( v36 )
    {
      std::string::basic_string(v42, &k);
      RBX::CSGDictionaryService::insertMesh(a1, (__int64)this, v42, (const std::string *)(v36 + 128));
      v37 = 1;
      if ( (v42[0] & 1) != 0 )
      {
        operator delete(v43);
        if ( _InterlockedSub(v33 + 2, 1u) )
          goto LABEL_73;
        goto LABEL_71;
      }
    }
    else
    {
      v37 = 0;
    }
    if ( _InterlockedSub(v33 + 2, 1u) )
      goto LABEL_73;
LABEL_71:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
    if ( !_InterlockedSub(v33 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
LABEL_73:
    v9 = 1;
    if ( v37 )
      goto LABEL_43;
    goto LABEL_11;
  }
  v17 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::CSGMesh>>>,std::string,boost::shared_ptr<RBX::CSGMesh>,boost::hash<std::string>,std::equal_to<std::string>>>::at(
          &this->cachedMeshMap.table_,
          &k);
LABEL_41:
  *a1 = v17[3];
  v24 = v17[4];
  a1[1] = v24;
  v9 = 1;
  if ( v24 )
    _InterlockedAdd((volatile signed __int32 *)(v24 + 8), 1u);
LABEL_43:
  if ( (k & 1) != 0 )
    goto LABEL_44;
LABEL_45:
  if ( !v9 )
    goto LABEL_46;
  return a1;
}


// Address: 0x154aa60 | Name: _ZN3RBX20CSGDictionaryService16retrieveMeshDataERNS_13PartOperationE
void __fastcall RBX::CSGDictionaryService::retrieveMeshData(
        RBX::CSGDictionaryService *this,
        RBX::PartOperation *partOperation)
{
  _BYTE v2[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  std::string::basic_string(v2, (char *)partOperation + 448);
  RBX::FlyweightService::retrieveStringData(this, (RBX::BinaryString *)v2);
  RBX::PartOperation::setMeshData(partOperation, (const RBX::BinaryString *)v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x154aae0 | Name: _ZN3RBX20CSGDictionaryService16storePhysicsDataERNS_13PartOperationEb
void __fastcall RBX::CSGDictionaryService::storePhysicsData(
        RBX::CSGDictionaryService *this,
        RBX::PartOperation *partOperation,
        bool forceIncrement)
{
  unsigned int v4; // r14d
  __int128 v5; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  _BYTE v7[16]; // [rsp+20h] [rbp-38h] BYREF
  void *v8; // [rsp+30h] [rbp-28h]

  v4 = RBX::Memory::setCurrentCategory(dword_2A2AC40);
  std::string::basic_string(v7, (char *)partOperation + 328);
  HIDWORD(v5) = 0;
  ptr = 0;
  LOBYTE(v5) = 22;
  strcpy((char *)&v5 + 1, "PhysicsData");
  RBX::FlyweightService::storeStringData(this, (RBX::BinaryString *)v7, forceIncrement, (const std::string *)&v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  (*(void (__fastcall **)(RBX::PartOperation *, _BYTE *))(*(_QWORD *)partOperation + 648LL))(partOperation, v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
  RBX::Memory::setCurrentCategory(v4);
}


// Address: 0x154abf0 | Name: _ZN3RBX20CSGDictionaryService19retrievePhysicsDataERNS_13PartOperationE
void __fastcall RBX::CSGDictionaryService::retrievePhysicsData(
        RBX::CSGDictionaryService *this,
        RBX::PartOperation *partOperation)
{
  _BYTE v2[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  std::string::basic_string(v2, (char *)partOperation + 328);
  RBX::FlyweightService::retrieveStringData(this, (RBX::BinaryString *)v2);
  (*(void (__fastcall **)(RBX::PartOperation *, _BYTE *))(*(_QWORD *)partOperation + 648LL))(partOperation, v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x154ac70 | Name: _ZN3RBX20CSGDictionaryService16storePhysicsDataERNS_8MeshPartEb
void __fastcall RBX::CSGDictionaryService::storePhysicsData(
        RBX::CSGDictionaryService *this,
        RBX::MeshPart *meshPart,
        bool forceIncrement)
{
  unsigned int v4; // r14d
  __int128 v5; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  _BYTE v7[16]; // [rsp+20h] [rbp-38h] BYREF
  void *v8; // [rsp+30h] [rbp-28h]

  v4 = RBX::Memory::setCurrentCategory(dword_2A2AC40);
  std::string::basic_string(v7, (char *)meshPart + 328);
  HIDWORD(v5) = 0;
  ptr = 0;
  LOBYTE(v5) = 22;
  strcpy((char *)&v5 + 1, "PhysicsData");
  RBX::FlyweightService::storeStringData(this, (RBX::BinaryString *)v7, forceIncrement, (const std::string *)&v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  (*(void (__fastcall **)(RBX::MeshPart *, _BYTE *))(*(_QWORD *)meshPart + 648LL))(meshPart, v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
  RBX::Memory::setCurrentCategory(v4);
}


// Address: 0x154ad80 | Name: _ZN3RBX20CSGDictionaryService19retrievePhysicsDataERNS_8MeshPartE
void __fastcall RBX::CSGDictionaryService::retrievePhysicsData(
        RBX::CSGDictionaryService *this,
        RBX::MeshPart *meshPart)
{
  _BYTE v2[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  std::string::basic_string(v2, (char *)meshPart + 328);
  RBX::FlyweightService::retrieveStringData(this, (RBX::BinaryString *)v2);
  (*(void (__fastcall **)(RBX::MeshPart *, _BYTE *))(*(_QWORD *)meshPart + 648LL))(meshPart, v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x154ae00 | Name: _ZN3RBX20findAndStripMeshDataEPNSt3__13setINS_12BinaryStringENS0_4lessIS2_EENS0_9allocatorIS2_EEEEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::findAndStripMeshData(
        std::set<RBX::BinaryString> *keys,
        boost::shared_ptr<RBX::Instance> descendant)
{
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v4)(void); // r12
  volatile signed __int32 *px; // r14
  unsigned __int64 v6; // rax
  __int128 v7; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( !descendant.px->_vptr$EventSource )
    return;
  v2 = *((_QWORD *)descendant.px->_vptr$EventSource + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return;
  v4 = descendant.px->_vptr$EventSource;
  px = (volatile signed __int32 *)descendant.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( v4 && *((_BYTE *)v4 + 504) )
  {
    v6 = *((unsigned __int8 *)v4 + 448);
    if ( (v6 & 1) == 0 )
    {
      if ( !(v6 >> 1) )
        goto LABEL_13;
LABEL_11:
      std::__tree<RBX::BinaryString>::__emplace_unique_key_args<RBX::BinaryString,RBX::BinaryString const&>(
        &keys->__tree_,
        (const RBX::BinaryString *)(v4 + 56),
        (const RBX::BinaryString *)(v4 + 56));
      v7 = 0;
      ptr = 0;
      RBX::PartOperation::setMeshData((RBX::PartOperation *)v4, (const RBX::BinaryString *)&v7);
      if ( (v7 & 1) != 0 )
        operator delete(ptr);
      goto LABEL_13;
    }
    if ( v4[57] )
      goto LABEL_11;
  }
LABEL_13:
  if ( px && !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
}


// Address: 0x154af60 | Name: _ZN3RBX20CSGDictionaryService17onWorkspaceLoadedEv
void __fastcall RBX::CSGDictionaryService::onWorkspaceLoaded(RBX::CSGDictionaryService *this)
{
  unsigned int v1; // r14d
  RBX::DataModel *v2; // rax
  std::__tree<RBX::BinaryString>::__iter_pointer begin_node; // rbp
  _QWORD *p_left; // rcx
  std::__tree<RBX::BinaryString> *left; // rax
  __int64 v6; // rbp
  bool v7; // zf
  std::__tree<RBX::BinaryString> v8; // [rsp+8h] [rbp-40h] BYREF
  $E6279A414703A371BA2B1F723638E3C5 func; // [rsp+20h] [rbp-28h] BYREF

  v1 = RBX::Memory::setCurrentCategory(dword_2A2AC40);
  *(_OWORD *)&v8.__pair1_.__value_.__left_ = 0;
  v8.__begin_node_ = &v8.__pair1_.__value_;
  v2 = RBX::DataModel::get(this);
  if ( v2 )
  {
    func.capture0 = (std::set<RBX::BinaryString> *)&v8;
    RBX::Instance::visitDescendants<RBX::CSGDictionaryService::onWorkspaceLoaded(void)::$_0>(
      (const RBX::Instance *)((char *)v2 + 136),
      (const const struct __cppobj {std::set<RBX::BinaryString> *capture0;} *)&func);
    begin_node = v8.__begin_node_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v8.__begin_node_ != &v8.__pair1_ )
    {
      do
      {
        RBX::FlyweightService::removeStringData(this, (const RBX::BinaryString *)&begin_node[4]);
        p_left = &begin_node[1].__left_->__left_;
        if ( p_left )
        {
          do
          {
            left = (std::__tree<RBX::BinaryString> *)p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          left = (std::__tree<RBX::BinaryString> *)begin_node[2].__left_;
          if ( left->__begin_node_ != begin_node )
          {
            v6 = (__int64)&begin_node[2];
            do
            {
              left = *(std::__tree<RBX::BinaryString> **)(*(_QWORD *)v6 + 16LL);
              v7 = left->__begin_node_ == *(std::__tree<RBX::BinaryString>::__iter_pointer *)v6;
              v6 = *(_QWORD *)v6 + 16LL;
            }
            while ( !v7 );
          }
        }
        begin_node = (std::__tree<RBX::BinaryString>::__iter_pointer)left;
      }
      while ( left != (std::__tree<RBX::BinaryString> *)&v8.__pair1_ );
    }
  }
  std::__tree<RBX::BinaryString>::destroy(
    &v8,
    (std::__tree<RBX::BinaryString>::__node_pointer)v8.__pair1_.__value_.__left_);
  RBX::Memory::setCurrentCategory(v1);
}


// Address: 0x154b200 | Name: _Z22Class_getDescriptorPtrPN3RBX20CSGDictionaryServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CSGDictionaryService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A2AC60;
  if ( !qword_2A2AC60 )
  {
    if ( !(_BYTE)byte_2A2AFA8 )
    {
      if ( __cxa_guard_acquire(&byte_2A2AFA8) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A2AC68,
          DescriptorPtr,
          "CSGDictionaryService",
          1,
          attributes,
          RBX::Security::Permissions::RobloxEngine,
          0);
        stru_2A2AFA0._vptr$ICreator = (int (**)(void))&off_28C1B48;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A2AC70, &stru_2A2AFA0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::CSGDictionaryService,true>::~ClassRegistrar,
          &unk_2A2AC68,
          &dso_handle);
        __cxa_guard_release(&byte_2A2AFA8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A2AC68;
    qword_2A2AC60 = (RBX::Reflection::ClassDescriptor *)&unk_2A2AC68;
  }
  return result;
}


// Address: 0x154b360 | Name: _Z16Class_getNamePtrPN3RBX20CSGDictionaryServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CSGDictionaryService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A2AFB0;
  if ( !qword_2A2AFB0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A2AFB0 = (RBX::CSGDictionaryService *)result;
  }
  return result;
}


// Address: 0x154d450 | Name: _GLOBAL__sub_I_CSGDictionaryService.cpp
void __cdecl GLOBAL__sub_I_CSGDictionaryService_cpp()
{
  qword_2A2AC28 = (__int64)boost::system::generic_category();
  qword_2A2AC30 = (__int64)boost::system::generic_category();
  qword_2A2AC38 = (__int64)boost::system::system_category();
  dword_2A2AC40 = RBX::Memory::registerCategory(
                    "internal/CSGDictionary",
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  localKeyTag = 0;
  qword_2A2AC58 = 0;
  localKeyTag = 8;
  strcpy((char *)&localKeyTag + 1, "CSGK");
  __cxa_atexit((void (*)(void *))&std::string::~string, &localKeyTag, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


