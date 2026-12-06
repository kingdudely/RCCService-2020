// Address: 0x1905e70 | Name: _ZN3RBX33NonReplicatedCSGDictionaryServiceC2Ev
void __fastcall RBX::NonReplicatedCSGDictionaryService::NonReplicatedCSGDictionaryService(
        RBX::NonReplicatedCSGDictionaryService *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::FlyweightService::FlyweightService(this);
  this->_vptr$EventSource = (int (**)(void))&off_2908878;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_29086C0;
  ptr = operator new(0x30u);
  v1 = xmmword_3E8C20;
  strcpy((char *)ptr, "NonReplicatedCSGDictionaryService");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1905f30 | Name: _ZN3RBX33NonReplicatedCSGDictionaryService17reparentChildDataEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::NonReplicatedCSGDictionaryService::reparentChildData(
        RBX::NonReplicatedCSGDictionaryService *this,
        boost::shared_ptr<RBX::Instance> childInstance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v3; // rax
  char isChildData; // bp
  volatile signed __int32 *v5; // rbx
  RBX::DataModel *v6; // rax
  RBX::CSGDictionaryService *v7; // rsi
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
    v7 = v6 ? RBX::ServiceProvider::create<RBX::CSGDictionaryService>((RBX::DataModel *)((char *)v6 + 136)) : 0LL;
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
          RBX::FlyweightService::createHashKey((std::string *)k);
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


// Address: 0x1906120 | Name: _ZN3RBX33NonReplicatedCSGDictionaryService9storeDataERNS_13PartOperationEb
void __fastcall RBX::NonReplicatedCSGDictionaryService::storeData(
        RBX::NonReplicatedCSGDictionaryService *this,
        RBX::PartOperation *partOperation,
        bool forceIncrement)
{
  const RBX::BinaryString *ChildData; // rax
  char v5; // cl
  char v6; // [rsp+0h] [rbp-48h] BYREF
  char v7[8]; // [rsp+1h] [rbp-47h] BYREF
  char v8[3]; // [rsp+9h] [rbp-3Fh] BYREF
  int v9; // [rsp+Ch] [rbp-3Ch]
  void *ptr; // [rsp+10h] [rbp-38h]
  _BYTE v11[8]; // [rsp+18h] [rbp-30h] BYREF
  __int64 v12; // [rsp+20h] [rbp-28h]
  void *v13; // [rsp+28h] [rbp-20h]

  ChildData = RBX::PartOperation::getChildData(partOperation);
  std::string::basic_string(v11, ChildData);
  v5 = v11[0] & 1;
  if ( (v11[0] & 1) != 0 )
  {
    if ( !v12 )
      goto LABEL_8;
  }
  else if ( !((unsigned __int64)v11[0] >> 1) )
  {
    goto LABEL_8;
  }
  strcpy(v8, "a");
  v8[2] = 0;
  v9 = 0;
  ptr = 0;
  v6 = 18;
  strcpy(v7, "ChildDa");
  RBX::FlyweightService::storeStringData(this, (RBX::BinaryString *)v11, forceIncrement, (const std::string *)&v6);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  RBX::PartOperation::setChildData(partOperation, (const RBX::BinaryString *)v11);
  v5 = v11[0] & 1;
LABEL_8:
  if ( v5 )
    operator delete(v13);
}


// Address: 0x1906230 | Name: _ZN3RBX33NonReplicatedCSGDictionaryService12retrieveDataERNS_13PartOperationE
void __fastcall RBX::NonReplicatedCSGDictionaryService::retrieveData(
        RBX::NonReplicatedCSGDictionaryService *this,
        RBX::PartOperation *partOperation)
{
  const RBX::BinaryString *ChildData; // rax
  _BYTE v3[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  ChildData = RBX::PartOperation::getChildData(partOperation);
  std::string::basic_string(v3, ChildData);
  RBX::FlyweightService::retrieveStringData(this, (RBX::BinaryString *)v3);
  RBX::PartOperation::setChildData(partOperation, (const RBX::BinaryString *)v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x19062b0 | Name: _ZN3RBX33NonReplicatedCSGDictionaryService19storeAllDescendantsEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::NonReplicatedCSGDictionaryService::storeAllDescendants(
        RBX::NonReplicatedCSGDictionaryService *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  int (**v3)(void); // rax
  __int64 v4; // rcx
  _QWORD *v5; // rbx
  volatile signed __int32 *v6; // r13
  int (*v7)(void); // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v9)(void); // rsi
  volatile signed __int32 *v10; // rbx
  _QWORD v11[7]; // [rsp+0h] [rbp-38h] BYREF

  px = instance.px;
  v3 = instance.px->_vptr$EventSource;
  v4 = *((_QWORD *)instance.px->_vptr$EventSource + 9);
  if ( v4 )
  {
    v5 = *(_QWORD **)v4;
    if ( *(_QWORD *)v4 != *(_QWORD *)(v4 + 8) )
    {
      do
      {
        v11[0] = *v5;
        v6 = (volatile signed __int32 *)v5[1];
        v11[1] = v6;
        if ( v6 )
          _InterlockedAdd(v6 + 2, 1u);
        RBX::NonReplicatedCSGDictionaryService::storeAllDescendants(
          this,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)instance.pn.pi_, v11));
        if ( v6 )
        {
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
        }
        v3 = instance.px->_vptr$EventSource;
        v5 += 2;
      }
      while ( v5 != *(_QWORD **)(*((_QWORD *)instance.px->_vptr$EventSource + 9) + 8LL) );
    }
  }
  if ( v3 )
  {
    v7 = v3[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v9 = instance.px->_vptr$EventSource;
      v10 = (volatile signed __int32 *)px->weak_this_.px;
      if ( v10 )
        _InterlockedAdd(v10 + 2, 1u);
      if ( v9 )
        RBX::NonReplicatedCSGDictionaryService::storeData(this, (RBX::PartOperation *)v9, 0);
      if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
  }
}


// Address: 0x1906440 | Name: _ZN3RBX33NonReplicatedCSGDictionaryService22retrieveAllDescendantsEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::NonReplicatedCSGDictionaryService::retrieveAllDescendants(
        RBX::NonReplicatedCSGDictionaryService *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  int (**v3)(void); // rax
  __int64 v4; // rcx
  _QWORD *v5; // rbx
  volatile signed __int32 *v6; // r13
  int (*v7)(void); // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v9)(void); // rsi
  volatile signed __int32 *v10; // rbx
  _QWORD v11[7]; // [rsp+0h] [rbp-38h] BYREF

  px = instance.px;
  v3 = instance.px->_vptr$EventSource;
  v4 = *((_QWORD *)instance.px->_vptr$EventSource + 9);
  if ( v4 )
  {
    v5 = *(_QWORD **)v4;
    if ( *(_QWORD *)v4 != *(_QWORD *)(v4 + 8) )
    {
      do
      {
        v11[0] = *v5;
        v6 = (volatile signed __int32 *)v5[1];
        v11[1] = v6;
        if ( v6 )
          _InterlockedAdd(v6 + 2, 1u);
        RBX::NonReplicatedCSGDictionaryService::retrieveAllDescendants(
          this,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)instance.pn.pi_, v11));
        if ( v6 )
        {
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
        }
        v3 = instance.px->_vptr$EventSource;
        v5 += 2;
      }
      while ( v5 != *(_QWORD **)(*((_QWORD *)instance.px->_vptr$EventSource + 9) + 8LL) );
    }
  }
  if ( v3 )
  {
    v7 = v3[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v9 = instance.px->_vptr$EventSource;
      v10 = (volatile signed __int32 *)px->weak_this_.px;
      if ( v10 )
        _InterlockedAdd(v10 + 2, 1u);
      if ( v9 )
        RBX::NonReplicatedCSGDictionaryService::retrieveData(this, (RBX::PartOperation *)v9);
      if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
  }
}


// Address: 0x19065d0 | Name: _ZN3RBX33NonReplicatedCSGDictionaryService28refreshRefCountUnderInstanceEPNS_8InstanceE
void __fastcall RBX::NonReplicatedCSGDictionaryService::refreshRefCountUnderInstance(
        RBX::NonReplicatedCSGDictionaryService *this,
        RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  _QWORD *px; // rax
  _QWORD *v5; // rbx

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::NonReplicatedCSGDictionaryService::storeData(this, (RBX::PartOperation *)instance, 1);
  }
  px = instance->children.object.px;
  if ( px )
  {
    v5 = (_QWORD *)*px;
    if ( *px != px[1] )
    {
      do
      {
        (*((void (__fastcall **)(RBX::NonReplicatedCSGDictionaryService *, _QWORD))this->_vptr$EventSource + 38))(
          this,
          *v5);
        v5 += 2;
      }
      while ( v5 != *((_QWORD **)instance->children.object.px + 1) );
    }
  }
}


// Address: 0x1906660 | Name: _Z22Class_getDescriptorPtrPN3RBX33NonReplicatedCSGDictionaryServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::NonReplicatedCSGDictionaryService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A5C920;
  if ( !qword_2A5C920 )
  {
    if ( !(_BYTE)byte_2A5CC68 )
    {
      if ( __cxa_guard_acquire(&byte_2A5CC68) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A5C928,
          DescriptorPtr,
          "NonReplicatedCSGDictionaryService",
          1,
          attributes,
          RBX::Security::Permissions::RobloxEngine,
          0);
        stru_2A5CC60._vptr$ICreator = (int (**)(void))&off_2908848;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A5C930, &stru_2A5CC60);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::NonReplicatedCSGDictionaryService,true>::~ClassRegistrar,
          &unk_2A5C928,
          &dso_handle);
        __cxa_guard_release(&byte_2A5CC68);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A5C928;
    qword_2A5C920 = (RBX::Reflection::ClassDescriptor *)&unk_2A5C928;
  }
  return result;
}


// Address: 0x19067c0 | Name: _Z16Class_getNamePtrPN3RBX33NonReplicatedCSGDictionaryServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::NonReplicatedCSGDictionaryService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A5CC70;
  if ( !qword_2A5CC70 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A5CC70 = (RBX::NonReplicatedCSGDictionaryService *)result;
  }
  return result;
}


// Address: 0x19068e0 | Name: _GLOBAL__sub_I_NonReplicatedCSGDictionaryService.cpp
void __cdecl GLOBAL__sub_I_NonReplicatedCSGDictionaryService_cpp()
{
  qword_2A5C908 = (__int64)boost::system::generic_category();
  qword_2A5C910 = (__int64)boost::system::generic_category();
  qword_2A5C918 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


