// Address: 0x192e9f0 | Name: _ZNK3RBX13PartOperation12getChildDataEv
const RBX::BinaryString *__fastcall RBX::PartOperation::getChildData(const RBX::PartOperation *this)
{
  return (const RBX::PartOperation *)((char *)this + 424);
}


// Address: 0x192ea00 | Name: _ZN3RBX13PartOperation12setChildDataERKNS_12BinaryStringE
void __fastcall RBX::PartOperation::setChildData(RBX::PartOperation *this, const RBX::BinaryString *cData)
{
  size_t v2; // r8
  const void *v3; // r9
  unsigned __int64 v6; // rcx
  void *v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  char *v11; // rsi

  v6 = *((unsigned __int8 *)this + 424);
  v7 = (void *)(v6 >> 1);
  v8 = v6 >> 1;
  if ( (v6 & 1) != 0 )
    v8 = *((_QWORD *)this + 54);
  v9 = *(unsigned __int8 *)cData;
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)cData + 1);
  else
    v10 = v9 >> 1;
  if ( v8 != v10 )
    goto LABEL_18;
  if ( (v9 & 1) != 0 )
    v11 = (char *)*((_QWORD *)cData + 2);
  else
    v11 = (char *)cData + 1;
  if ( (v6 & 1) == 0 )
  {
    if ( !v8 )
      return;
    v6 = 0;
    while ( 1 )
    {
      LODWORD(v8) = *((unsigned __int8 *)this + v6 + 425);
      if ( (_BYTE)v8 != v11[v6] )
        break;
      if ( v7 == (void *)++v6 )
        return;
    }
    goto LABEL_18;
  }
  if ( v8 && memcmp(*((const void **)this + 55), v11, v8) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 424), (int)cData, v8, (void *)v6, v2, v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5FE70);
  }
}


// Address: 0x192ead0 | Name: _ZN3RBX13PartOperation11setMeshDataERKNS_12BinaryStringE
void __fastcall RBX::PartOperation::setMeshData(RBX::PartOperation *this, const RBX::BinaryString *mData)
{
  size_t v2; // r8
  const void *v3; // r9
  unsigned __int64 v6; // rcx
  void *v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  char *v11; // rsi

  v6 = *((unsigned __int8 *)this + 448);
  v7 = (void *)(v6 >> 1);
  v8 = v6 >> 1;
  if ( (v6 & 1) != 0 )
    v8 = *((_QWORD *)this + 57);
  v9 = *(unsigned __int8 *)mData;
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)mData + 1);
  else
    v10 = v9 >> 1;
  if ( v8 != v10 )
    goto LABEL_18;
  if ( (v9 & 1) != 0 )
    v11 = (char *)*((_QWORD *)mData + 2);
  else
    v11 = (char *)mData + 1;
  if ( (v6 & 1) == 0 )
  {
    if ( !v8 )
      return;
    v6 = 0;
    while ( 1 )
    {
      LODWORD(v8) = *((unsigned __int8 *)this + v6 + 449);
      if ( (_BYTE)v8 != v11[v6] )
        break;
      if ( v7 == (void *)++v6 )
        return;
    }
    goto LABEL_18;
  }
  if ( v8 && memcmp(*((const void **)this + 58), v11, v8) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 448), (int)mData, v8, (void *)v6, v2, v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5FEC8);
  }
}


// Address: 0x192eba0 | Name: _ZN3RBX13PartOperation14setInitialSizeERKN3G3D7Vector3E
void __fastcall RBX::PartOperation::setInitialSize(RBX::PartOperation *this, const RBX::Vector3 *size)
{
  __m128 v2; // xmm0
  float v3; // xmm1_4
  __m128 v4; // xmm0
  __m128d v5; // xmm0
  unsigned __int64 v6; // [rsp+0h] [rbp-38h]
  double v7; // [rsp+8h] [rbp-30h]
  RBX::Vector3 raycastGeometryScale; // [rsp+10h] [rbp-28h] BYREF
  RBX::Vector3 collisionGeometryScale; // [rsp+20h] [rbp-18h] BYREF

  if ( *((float *)this + 91) != size->x || *((float *)this + 92) != size->y || *((float *)this + 93) != size->z )
  {
    *(RBX::Vector3 *)((char *)this + 364) = *size;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5FF78);
    if ( RBX::TriangleMeshPart::getTriangleMeshPartCanUseNewPipeline(this) )
    {
      v2 = _mm_mul_ps((__m128)*((unsigned __int64 *)this + 46), (__m128)*((unsigned __int64 *)this + 46));
      v3 = (float)(*((float *)this + 91) * *((float *)this + 91)) + v2.m128_f32[0];
      v4 = _mm_shuffle_ps(v2, v2, 229);
      v4.m128_f32[0] = v4.m128_f32[0] + v3;
      if ( v4.m128_f32[0] != 0.0 )
      {
        v5 = (__m128d)_mm_and_ps(v4, (__m128)xmmword_3E5B40);
        v7 = *(float *)v5.m128d_f64;
        *(double *)&v6 = *(float *)v5.m128d_f64 + 1.0;
        v5.m128d_f64[0] = G3D::inf();
        v5.m128d_f64[0] = _mm_cmpeq_sd(v5, (__m128d)v6).m128d_f64[0];
        if ( COERCE_DOUBLE(
               *(_QWORD *)&v5.m128d_f64[0] & 0x3EE4F8B580000000LL
             | ~*(_QWORD *)&v5.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v6 * 0.000009999999747378752)) < v7 )
        {
          *(_QWORD *)&collisionGeometryScale.x = (*(double (__fastcall **)(RBX::PartOperation *))(*(_QWORD *)this + 784LL))(this);
          collisionGeometryScale.z = -0.0;
          *(_QWORD *)&raycastGeometryScale.x = (*(double (__fastcall **)(RBX::PartOperation *))(*(_QWORD *)this + 776LL))(this);
          raycastGeometryScale.z = -0.0;
          RBX::TriangleMeshPart::updateGeometryScale(this, &collisionGeometryScale, &raycastGeometryScale);
        }
      }
    }
  }
}


// Address: 0x192ece0 | Name: _ZN3RBX13PartOperation15setUsePartColorEb
void __fastcall RBX::PartOperation::setUsePartColor(RBX::PartOperation *this, bool usePartColorValue)
{
  if ( *((_BYTE *)this + 496) != usePartColorValue )
  {
    *((_BYTE *)this + 496) = usePartColorValue;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5FFD0);
  }
}


// Address: 0x192ed00 | Name: _ZN3RBX13PartOperation13setFormFactorENS_12PartInstance10FormFactorE
void __fastcall RBX::PartOperation::setFormFactor(RBX::PartOperation *this, RBX::PartInstance::FormFactor value)
{
  *((_DWORD *)this + 125) = value;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A60028);
}


// Address: 0x192ed20 | Name: _ZN3RBX13PartOperation10setAssetIdENS_9ContentIdE
void __fastcall RBX::PartOperation::setAssetId(__int64 a1, const std::string *a2)
{
  bool value; // bl
  bool isUrl; // al
  bool v4; // bp
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9

  value = stru_2A5FE40.value;
  isUrl = RBX::ContentProvider::isUrl(a2);
  if ( value )
  {
    *(_BYTE *)(a1 + 504) = isUrl;
  }
  else if ( isUrl )
  {
    *(_BYTE *)(a1 + 504) = 1;
  }
  v4 = RBX::operator!=(a2, (const RBX::ContentId *)(a1 + 512));
  std::string::operator=((soap *)(a1 + 512), (int)a2, v5, v6, v7, v8);
  if ( v4 )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)a1, &stru_2A60090);
}


// Address: 0x192eda0 | Name: _ZN3RBX13PartOperation17setRenderFidelityENS_14RenderFidelityE
void __fastcall RBX::PartOperation::setRenderFidelity(RBX::PartOperation *this, RBX::RenderFidelity value)
{
  RBX::PartOperation *v2; // rbx
  RBX::PartOperation *i; // rax
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( *((_DWORD *)this + 118) != value )
  {
    v2 = this;
    *((_DWORD *)this + 118) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A600E8);
    for ( i = (RBX::PartOperation *)*((_QWORD *)this + 11); i; i = (RBX::PartOperation *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v2 )
    {
      if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::RunService>(v2)->px;
        if ( px )
        {
          if ( (unsigned int)(LODWORD(px[1].registry.px) - 1) <= 1 )
            RBX::StandardOut::printf(MESSAGE_WARNING, "Cannot change SolidModel RenderFidelity during Run-Time");
        }
      }
    }
  }
}


// Address: 0x192ee90 | Name: _ZN3RBX13PartOperation17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::PartOperation::onServiceProvider(
        RBX::PartOperation *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::PartOperation *v4; // rax
  RBX::PartOperation *v5; // rbx
  RBX::PartOperation *v6; // rax
  RBX::PartOperation *v7; // rbx
  RBX::CSGDictionaryService *v8; // r14
  RBX::NonReplicatedCSGDictionaryService *v9; // r15
  __int64 v10; // r15
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::PartOperation *v12; // rax
  RBX::PartOperation *v13; // rbx
  __int64 v14; // r13
  RBX::Reflection::ClassDescriptor *v15; // rax
  const char *v16; // rdx
  RBX::CSGDictionaryService *v17; // r14
  RBX::NonReplicatedCSGDictionaryService *v18; // r15
  __int64 v19; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartOperation *v21; // rax
  RBX::PartOperation *v22; // rbx
  __int64 v23; // r13
  RBX::Reflection::ClassDescriptor *v24; // rax

  RBX::PartInstance::onServiceProvider((RBX::PartInstance *)this, oldProvider, newProvider);
  if ( oldProvider || !newProvider )
  {
    if ( oldProvider && !newProvider )
    {
      if ( this )
      {
        v6 = (RBX::PartOperation *)*((_QWORD *)this + 11);
        if ( v6 )
        {
          do
          {
            v7 = v6;
            v6 = (RBX::PartOperation *)*((_QWORD *)v6 + 11);
          }
          while ( v6 );
        }
        else
        {
          v7 = this;
        }
        v19 = *((_QWORD *)v7 + 3);
        v17 = 0;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          v17 = RBX::ServiceProvider::create<RBX::CSGDictionaryService>(v7);
        v21 = (RBX::PartOperation *)*((_QWORD *)this + 11);
        if ( v21 )
        {
          do
          {
            v22 = v21;
            v21 = (RBX::PartOperation *)*((_QWORD *)v21 + 11);
          }
          while ( v21 );
        }
        else
        {
          v22 = this;
        }
        v23 = *((_QWORD *)v22 + 3);
        v18 = 0;
        v24 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v23 + 726) - (unsigned int)*((unsigned __int16 *)v24 + 363) <= *((unsigned __int16 *)v24
                                                                                                  + 364) )
          v18 = RBX::ServiceProvider::create<RBX::NonReplicatedCSGDictionaryService>(v22);
      }
      else
      {
        v17 = 0;
        v18 = 0;
      }
      RBX::CSGDictionaryService::retrieveData(v17, this);
      RBX::NonReplicatedCSGDictionaryService::retrieveData(v18, this);
      if ( !stru_2A5FE58.value )
        return;
      goto LABEL_25;
    }
  }
  else
  {
    if ( this )
    {
      v4 = (RBX::PartOperation *)*((_QWORD *)this + 11);
      if ( v4 )
      {
        do
        {
          v5 = v4;
          v4 = (RBX::PartOperation *)*((_QWORD *)v4 + 11);
        }
        while ( v4 );
      }
      else
      {
        v5 = this;
      }
      v10 = *((_QWORD *)v5 + 3);
      v8 = 0;
      v11 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                                + 364) )
        v8 = RBX::ServiceProvider::create<RBX::CSGDictionaryService>(v5);
      v12 = (RBX::PartOperation *)*((_QWORD *)this + 11);
      if ( v12 )
      {
        do
        {
          v13 = v12;
          v12 = (RBX::PartOperation *)*((_QWORD *)v12 + 11);
        }
        while ( v12 );
      }
      else
      {
        v13 = this;
      }
      v14 = *((_QWORD *)v13 + 3);
      v9 = 0;
      v15 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)v15 + 363) <= *((unsigned __int16 *)v15
                                                                                                + 364) )
        v9 = RBX::ServiceProvider::create<RBX::NonReplicatedCSGDictionaryService>(v13);
    }
    else
    {
      v8 = 0;
      v9 = 0;
    }
    RBX::CSGDictionaryService::storeData(v8, this, 1);
    RBX::NonReplicatedCSGDictionaryService::storeData(v9, this, 1);
  }
  if ( !stru_2A5FE58.value )
    return;
LABEL_25:
  if ( !byte_2862958 )
    return;
  if ( !RBX::Players::isCloudEdit((const RBX::Instance *)this) )
  {
    if ( *((_DWORD *)this + 118) )
      return;
    if ( (xmmword_2AB7600 & 1) != 0 )
      v16 = (const char *)qword_2AB7610;
    else
      v16 = (char *)&xmmword_2AB7600 + 1;
    RBX::Analytics::Event::trackEvent("Game", "CSGObjectAutomaticRenderFidelity", v16, 0, 0);
  }
  byte_2862958 = 0;
}


// Address: 0x192f120 | Name: _ZN3RBX13PartOperation13peekChildDataEPNS_8InstanceE
RBX::FlyweightService *__fastcall RBX::PartOperation::peekChildData(
        RBX::FlyweightService *this,
        RBX::Instance *a2,
        RBX::Instance *a3)
{
  RBX::Instance *v3; // rbp
  const RBX::BinaryString *ChildDataBlocking; // rsi
  RBX::Instance *parent; // rax
  RBX::Instance *i; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *j; // rax
  const RBX::Reflection::ClassDescriptor *v11; // rbx
  RBX::NonReplicatedCSGDictionaryService *v12; // r13
  RBX::Reflection::ClassDescriptor *v13; // rax
  const std::string *v14; // r15
  unsigned __int8 v16; // [rsp+0h] [rbp-48h] BYREF
  __int64 v17; // [rsp+8h] [rbp-40h]
  void *ptr; // [rsp+10h] [rbp-38h]

  v3 = a3;
  if ( LOBYTE(a2[3].combinedSignal.head.px) )
  {
    ChildDataBlocking = RBX::PartOperation::getChildDataBlocking((const RBX::PartOperation *)a2, a3);
LABEL_24:
    std::string::basic_string(this, ChildDataBlocking);
    return this;
  }
  if ( !a3 )
    v3 = a2;
  if ( v3 )
  {
    parent = v3->parent;
    for ( i = v3; parent; parent = parent->parent )
      i = parent;
    descriptor = i->descriptor;
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::CSGDictionaryService>((const RBX::ServiceProvider *)i)->px;
    for ( j = v3->parent; j; j = j->parent )
      v3 = j;
    v11 = v3->descriptor;
    v12 = 0;
    v13 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13
                                                                                              + 364) )
      v12 = RBX::ServiceProvider::create<RBX::NonReplicatedCSGDictionaryService>((const RBX::ServiceProvider *)v3);
  }
  else
  {
    px = 0;
    v12 = 0;
  }
  v14 = (const std::string *)&a2[3].RBX::GuidItem<RBX::Instance>;
  if ( !RBX::FlyweightService::isHashKey((const std::string *)&a2[3].RBX::GuidItem<RBX::Instance>) )
  {
    ChildDataBlocking = (const RBX::BinaryString *)&a2[3].RBX::GuidItem<RBX::Instance>;
    goto LABEL_24;
  }
  RBX::FlyweightService::peekAtData((RBX::FlyweightService *)&v16, (const RBX::BinaryString *)px, v14);
  if ( (v16 & 1) != 0 )
  {
    if ( v17 )
    {
LABEL_20:
      std::string::basic_string(this, &v16);
      goto LABEL_21;
    }
  }
  else if ( (unsigned __int64)v16 >> 1 )
  {
    goto LABEL_20;
  }
  RBX::FlyweightService::peekAtData(this, (const RBX::BinaryString *)v12, v14);
LABEL_21:
  if ( (v16 & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x192f2c0 | Name: _ZNK3RBX13PartOperation20getChildDataBlockingEPNS_8InstanceE
const RBX::BinaryString *__fastcall RBX::PartOperation::getChildDataBlocking(
        const RBX::PartOperation *this,
        RBX::Instance *context)
{
  double v2; // xmm0_8
  float v3; // xmm1_4
  const RBX::ServiceProvider *v4; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v6; // r12
  RBX::SolidModelContentProvider *v7; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ContentProvider *v9; // rax
  RBX::ContentProvider *v10; // rbx
  RBX::ContentProvider *j; // rax
  __int64 v12; // r12
  RBX::Reflection::ClassDescriptor *v13; // rax
  const RBX::BinaryString *v14; // r15
  const std::string *AssetTypeSolidModel; // rax
  __int64 v16; // r12
  volatile signed __int32 *v17; // r14
  volatile signed __int32 *v18; // rbx
  const RBX::BinaryString *v19; // rbx
  __int64 v21; // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v22; // [rsp+10h] [rbp-28h]

  if ( !*((_BYTE *)this + 504) )
    return (const RBX::PartOperation *)((char *)this + 424);
  v4 = (const RBX::ServiceProvider *)context;
  if ( !context )
    v4 = this;
  if ( !v4 )
    goto LABEL_16;
  for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v4 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
    v4 = i;
  v6 = *((_QWORD *)v4 + 3);
  v7 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v9 = RBX::ServiceProvider::create<RBX::ContentProvider>(v4);
    if ( v9 )
    {
      v10 = v9;
      for ( j = (RBX::ContentProvider *)*((_QWORD *)v9 + 11); j; j = (RBX::ContentProvider *)*((_QWORD *)j + 11) )
        v10 = j;
      v12 = *((_QWORD *)v10 + 3);
      v7 = 0;
      v13 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13
                                                                                                + 364) )
        v7 = RBX::ServiceProvider::create<RBX::SolidModelContentProvider>(v10);
      goto LABEL_17;
    }
LABEL_16:
    v7 = 0;
  }
LABEL_17:
  AssetTypeSolidModel = RBX::ContentProvider::getAssetTypeSolidModel();
  RBX::CacheableContentProvider::blockingRequestContent(
    (__int64)&v21,
    v7,
    (const RBX::PartOperation *)((char *)this + 512),
    AssetTypeSolidModel,
    1,
    v2,
    v3);
  v16 = v21;
  v17 = v22;
  if ( !v22 )
  {
    v14 = (const RBX::PartOperation *)((char *)this + 424);
    if ( v21 )
      return (const RBX::BinaryString *)(v21 + 168);
    return v14;
  }
  _InterlockedAdd(v22 + 2, 1u);
  v18 = v22;
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v19 = (const RBX::BinaryString *)(v16 + 168);
  if ( !v16 )
    v19 = (const RBX::PartOperation *)((char *)this + 424);
  if ( !_InterlockedSub(v17 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
    if ( !_InterlockedSub(v17 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
  }
  return v19;
}


// Address: 0x192f490 | Name: _ZN3RBX13PartOperation11refreshMeshEPKNS_8InstanceE
void __fastcall RBX::PartOperation::refreshMesh(RBX::PartOperation *this, const RBX::Instance *context)
{
  volatile signed __int32 *v2; // rbx
  boost::shared_ptr<RBX::CSGMesh> Mesh; // rax
  volatile signed __int32 *v4; // [rsp+8h] [rbp-20h]

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  *((_OWORD *)this + 30) = 0;
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  Mesh = RBX::PartOperation::getMesh(this, context);
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::PartOperation *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
      v4,
      this,
      Mesh.pn.pi_);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v4 + 24LL))();
  }
}


// Address: 0x192f530 | Name: _ZN3RBX13PartOperation7getMeshEPKNS_8InstanceE
__int64 __fastcall RBX::PartOperation::getMesh(
        __int64 a1,
        RBX::Instance *this,
        const RBX::Instance *context,
        double a4,
        float a5)
{
  const RBX::Instance *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::SolidModelContentProvider *v11; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ContentProvider *v13; // rax
  RBX::ContentProvider *v14; // rbx
  RBX::ContentProvider *j; // rax
  __int64 v16; // r13
  RBX::Reflection::ClassDescriptor *v17; // rax
  const RBX::DataModel *v18; // rax
  RBX::CSGDictionaryService *v19; // r15
  const std::string *AssetTypeSolidModel; // rax
  __int64 v21; // r12
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // r15
  __int64 v24; // rax
  __int128 v25; // xmm0
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rbx
  __int64 v28; // [rsp+8h] [rbp-50h] BYREF
  volatile signed __int32 *v29; // [rsp+10h] [rbp-48h]
  void *ptr; // [rsp+18h] [rbp-40h]
  __int128 v31; // [rsp+20h] [rbp-38h] BYREF

  v5 = context;
  if ( !context )
    v5 = this;
  v6 = *((_QWORD *)this + 60);
  if ( v6 )
    goto LABEL_4;
  if ( !*((_BYTE *)this + 504) )
  {
    v18 = RBX::DataModel::get(v5);
    if ( v18 )
      v19 = RBX::ServiceProvider::create<RBX::CSGDictionaryService>((const RBX::DataModel *)((char *)v18 + 136));
    else
      v19 = 0;
    RBX::FlyweightService::peekAtData(
      (RBX::FlyweightService *)&v28,
      (const RBX::BinaryString *)v19,
      (const std::string *)((char *)this + 448));
    if ( (v28 & 1) != 0 )
    {
      if ( v29 )
        goto LABEL_40;
    }
    else if ( (unsigned __int64)(unsigned __int8)v28 >> 1 )
    {
      goto LABEL_40;
    }
    if ( !(unsigned int)std::string::compare(&v28, 0, -1, &uri_string, 0) )
    {
LABEL_52:
      *(_OWORD *)a1 = 0;
      if ( (v28 & 1) != 0 )
        operator delete(ptr);
      return a1;
    }
LABEL_40:
    RBX::CSGDictionaryService::getMesh(&v31, v19, (RBX::PartOperation *)this);
    v25 = v31;
    v31 = 0;
    v26 = (volatile signed __int32 *)*((_QWORD *)this + 61);
    *((_OWORD *)this + 30) = v25;
    if ( v26 )
    {
      if ( !_InterlockedSub(v26 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
    v27 = (volatile signed __int32 *)*((_QWORD *)&v31 + 1);
    if ( *((_QWORD *)&v31 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v31 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
      }
    }
    if ( *((_QWORD *)this + 60) )
    {
      RBX::PartOperation::queueRaiseTriangleCountPropertyChange((RBX::PartOperation *)this);
      if ( (v28 & 1) != 0 )
        operator delete(ptr);
      v6 = *((_QWORD *)this + 60);
LABEL_4:
      *(_QWORD *)a1 = v6;
      v7 = *((_QWORD *)this + 61);
      *(_QWORD *)(a1 + 8) = v7;
      if ( v7 )
        _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
      return a1;
    }
    goto LABEL_52;
  }
  if ( !v5 )
    goto LABEL_19;
  for ( i = v5->parent; i; i = i->parent )
    v5 = i;
  descriptor = v5->descriptor;
  v11 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_20;
  v13 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)v5);
  if ( v13 )
  {
    v14 = v13;
    for ( j = (RBX::ContentProvider *)*((_QWORD *)v13 + 11); j; j = (RBX::ContentProvider *)*((_QWORD *)j + 11) )
      v14 = j;
    v16 = *((_QWORD *)v14 + 3);
    v11 = 0;
    v17 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v16 + 726) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17
                                                                                              + 364) )
      v11 = RBX::ServiceProvider::create<RBX::SolidModelContentProvider>(v14);
  }
  else
  {
LABEL_19:
    v11 = 0;
  }
LABEL_20:
  AssetTypeSolidModel = RBX::ContentProvider::getAssetTypeSolidModel();
  RBX::CacheableContentProvider::blockingRequestContent(
    (__int64)&v28,
    v11,
    (const RBX::ContentId *)(this + 4),
    AssetTypeSolidModel,
    1,
    a4,
    a5);
  v21 = v28;
  v22 = v29;
  if ( v29 )
  {
    _InterlockedAdd(v29 + 2, 1u);
    v23 = v29;
    if ( v29 )
    {
      if ( !_InterlockedSub(v29 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
  }
  if ( !v21 )
  {
    *(_OWORD *)a1 = 0;
    if ( !v22 )
      return a1;
    goto LABEL_29;
  }
  *(_QWORD *)a1 = *(_QWORD *)(v21 + 128);
  v24 = *(_QWORD *)(v21 + 136);
  *(_QWORD *)(a1 + 8) = v24;
  if ( v24 )
    _InterlockedAdd((volatile signed __int32 *)(v24 + 8), 1u);
  if ( v22 )
  {
LABEL_29:
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  return a1;
}


// Address: 0x192f8d0 | Name: _ZN3RBX13PartOperation37queueRaiseTriangleCountPropertyChangeEv
void __fastcall RBX::PartOperation::queueRaiseTriangleCountPropertyChange(RBX::PartOperation *this)
{
  RBX::DataModel *v1; // rax
  RBX::DataModel *v2; // r14
  boost::shared_ptr<RBX::PartOperation> v3; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Job> v4; // rdi
  void (__fastcall *v5)(boost::detail::shared_count *, boost::detail::shared_count *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v7; // rbx
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::PartOperation>),boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::PartOperation> > > > v8; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::PartOperation> a1; // [rsp+28h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::PartOperation>),boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::PartOperation> > > > v10; // [rsp+38h] [rbp-30h] BYREF

  v1 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v1 )
  {
    v2 = v1;
    RBX::shared_from<RBX::PartOperation>(this);
    v3.px = &a1;
    boost::bind<void,boost::shared_ptr<RBX::PartOperation>,boost::shared_ptr<RBX::PartOperation>>(
      &v10,
      RBX::PartOperation::raiseTriangleCountPropertyChange,
      v3);
    boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::PartOperation>),boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::PartOperation>>>>>(
      (boost::function<void (RBX::DataModel *)>_0 *)&v8.l_,
      v8,
      (boost::enable_if_c<true,int>::type)&v10);
    v4.pn.pi_ = (boost::detail::sp_counted_base *)&v8.l_;
    v4.px = v2;
    RBX::DataModel::submitTask(v4, 1u);
    if ( v8.l_.a1_.t_.px )
    {
      if ( ((__int64)v8.l_.a1_.t_.px & 1) == 0 )
      {
        v5 = *(void (__fastcall **)(boost::detail::shared_count *, boost::detail::shared_count *, __int64))((unsigned __int64)v8.l_.a1_.t_.px & 0xFFFFFFFFFFFFFFFELL);
        if ( v5 )
          v5(&v8.l_.a1_.t_.pn, &v8.l_.a1_.t_.pn, 2);
      }
      v8.l_.a1_.t_.px = 0;
    }
    pi = v10.l_.a1_.t_.pn.pi_;
    if ( v10.l_.a1_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v10.l_.a1_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v7 = a1.pn.pi_;
    if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
}


// Address: 0x192fa90 | Name: _ZN3RBX13PartOperation13getRenderMeshEv
__int64 __fastcall RBX::PartOperation::getRenderMesh(__int64 a1, RBX::PartOperation *this)
{
  __int64 v3; // rax
  __int64 v4; // rax
  RBX::DataModel *v5; // rax
  RBX::CSGDictionaryService *v6; // rax
  RBX::CSGDictionaryService *v7; // r15
  __int128 v8; // xmm0
  volatile signed __int32 *v9; // r15
  volatile signed __int32 *v10; // r15
  int v11; // ebp
  unsigned __int8 v12; // [rsp+8h] [rbp-50h] BYREF
  __int64 v13; // [rsp+10h] [rbp-48h]
  void *ptr; // [rsp+18h] [rbp-40h]
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_BYTE *)this + 504) )
    goto LABEL_2;
  v3 = *((_QWORD *)this + 60);
  if ( v3 )
    goto LABEL_5;
  v5 = RBX::DataModel::get((RBX::Instance *)this);
  if ( !v5 || (v6 = RBX::ServiceProvider::create<RBX::CSGDictionaryService>((RBX::DataModel *)((char *)v5 + 136))) == 0 )
  {
LABEL_2:
    *(_OWORD *)a1 = 0;
    return a1;
  }
  v7 = v6;
  RBX::FlyweightService::peekAtData(
    (RBX::FlyweightService *)&v12,
    (const RBX::BinaryString *)v6,
    (RBX::PartOperation *)((char *)this + 448));
  if ( (v12 & 1) != 0 )
  {
    if ( !v13 )
    {
LABEL_13:
      if ( !(unsigned int)std::string::compare(&v12, 0, -1, &uri_string, 0) )
        goto LABEL_24;
    }
  }
  else if ( !((unsigned __int64)v12 >> 1) )
  {
    goto LABEL_13;
  }
  RBX::CSGDictionaryService::getMesh(&v15, v7, this);
  v8 = v15;
  v15 = 0;
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  *((_OWORD *)this + 30) = v8;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = (volatile signed __int32 *)*((_QWORD *)&v15 + 1);
  if ( *((_QWORD *)&v15 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  if ( *((_QWORD *)this + 60) )
  {
    v11 = 0;
    RBX::PartOperation::queueRaiseTriangleCountPropertyChange(this);
    goto LABEL_25;
  }
LABEL_24:
  *(_OWORD *)a1 = 0;
  v11 = 1;
LABEL_25:
  if ( (v12 & 1) != 0 )
    operator delete(ptr);
  if ( !v11 )
  {
    v3 = *((_QWORD *)this + 60);
LABEL_5:
    *(_QWORD *)a1 = v3;
    v4 = *((_QWORD *)this + 61);
    *(_QWORD *)(a1 + 8) = v4;
    if ( v4 )
      _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  }
  return a1;
}


// Address: 0x192fc70 | Name: _ZN3RBX13PartOperation7setMeshEPNS_7CSGMeshE
void __fastcall RBX::PartOperation::setMesh(RBX::PartOperation *this, RBX::CSGMesh *mesh)
{
  __int128 v2; // [rsp+0h] [rbp-48h] BYREF
  void *v3; // [rsp+10h] [rbp-38h]
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  boost::shared_ptr<RBX::CSGMesh>::reset<RBX::CSGMesh>((boost::shared_ptr<RBX::CSGMesh> *)this + 30, mesh);
  RBX::CSGMesh::toBinaryString((RBX::CSGMesh *)&v2, *((_QWORD *)this + 60));
  ptr = v3;
  v4 = v2;
  v2 = 0;
  v3 = 0;
  RBX::PartOperation::setMeshData(this, (const RBX::BinaryString *)&v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  if ( (v2 & 1) != 0 )
    operator delete(v3);
}


// Address: 0x192fd30 | Name: _ZN3RBX13PartOperation20setPhysicsDataForR15ERKNS_12BinaryStringE
void __fastcall RBX::PartOperation::setPhysicsDataForR15(RBX::PartOperation *this, const RBX::BinaryString *pd)
{
  size_t v2; // r8
  const void *v3; // r9
  unsigned __int64 v6; // rcx
  void *v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  char *v11; // rsi

  v6 = *(unsigned __int8 *)pd;
  v7 = (void *)(v6 >> 1);
  v8 = v6 >> 1;
  if ( (v6 & 1) != 0 )
    v8 = *((_QWORD *)pd + 1);
  v9 = *((unsigned __int8 *)this + 328);
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)this + 42);
  else
    v10 = v9 >> 1;
  if ( v8 != v10 )
    goto LABEL_18;
  if ( (v9 & 1) != 0 )
    v11 = (char *)*((_QWORD *)this + 43);
  else
    v11 = (char *)this + 329;
  if ( (v6 & 1) == 0 )
  {
    if ( !v8 )
      return;
    v6 = 0;
    while ( 1 )
    {
      LODWORD(v8) = *((unsigned __int8 *)pd + v6 + 1);
      if ( (_BYTE)v8 != v11[v6] )
        break;
      if ( v7 == (void *)++v6 )
        return;
    }
    goto LABEL_18;
  }
  if ( v8 && memcmp(*((const void **)pd + 2), v11, v8) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 328), (int)pd, v8, (void *)v6, v2, v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5FF20);
    RBX::PartOperation::setPhysicsGeometryData_legacy(this, (RBX::PartOperation *)((char *)this + 328));
  }
}


// Address: 0x192fe00 | Name: _ZN3RBX13PartOperation29setPhysicsGeometryData_legacyERKNS_12BinaryStringE
void __fastcall RBX::PartOperation::setPhysicsGeometryData_legacy(
        RBX::PartOperation *this,
        const RBX::BinaryString *pgData)
{
  RBX::DataModel *v3; // rax
  RBX::CSGDictionaryService *v4; // r12
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  __m128 v9; // xmm1
  float v10; // xmm0_4
  __m128 v11; // xmm1
  __m128d v12; // xmm0
  double v13; // xmm1_8
  __m128d v14; // xmm2
  bool IsBlockData; // al
  const RBX::Primitive *v16; // rdi
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<RBX::Instance> v18; // rdx
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v20; // rbx
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::TriangleMesh *v22; // r15
  const RBX::Vector3 *PartSizeXml; // rax
  float v24; // xmm1_4
  float v25; // xmm0_4
  float v26; // xmm2_4
  __m128 z_low; // xmm5
  float v28; // xmm3_4
  __m128 v29; // xmm2
  __m128 v30; // xmm4
  __m128 v31; // xmm3
  const RBX::Vector3 *v32; // rax
  __m128 v33; // rt1
  __m128 v34; // xmm1
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *entry; // rbx
  __m128 v36; // xmm2
  int version; // eax
  __int128 v38; // [rsp+0h] [rbp-128h] BYREF
  void *v39; // [rsp+10h] [rbp-118h]
  boost::shared_ptr<RBX::Instance> v40; // [rsp+20h] [rbp-108h] BYREF
  void *ptr; // [rsp+30h] [rbp-F8h]
  btVector3 scale; // [rsp+38h] [rbp-F0h] BYREF
  float v43; // [rsp+48h] [rbp-E0h]
  float z; // [rsp+4Ch] [rbp-DCh]
  boost::function<void ()>::self_type v45; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int64 subscriber; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v47; // [rsp+78h] [rbp-B0h] BYREF
  RBX::PartOperation *v48; // [rsp+88h] [rbp-A0h]
  boost::shared_ptr<RBX::Instance> v49; // [rsp+90h] [rbp-98h] BYREF
  __m128 v50; // [rsp+A0h] [rbp-88h]
  __m128 v51; // [rsp+B0h] [rbp-78h]
  __m128 v52; // [rsp+C0h] [rbp-68h]
  __m128 v53; // [rsp+D0h] [rbp-58h]
  __m128 v54; // [rsp+E0h] [rbp-48h]
  __m128 v55; // [rsp+F0h] [rbp-38h]

  if ( RBX::FlyweightService::isHashKey(pgData) )
  {
    v38 = 0;
    v39 = 0;
  }
  else
  {
    std::string::basic_string(&v38, pgData);
  }
  v3 = RBX::DataModel::get((RBX::Instance *)this);
  if ( !v3 || (v4 = RBX::ServiceProvider::create<RBX::CSGDictionaryService>((RBX::DataModel *)((char *)v3 + 136))) == 0 )
  {
    if ( (v38 & 1) != 0 )
    {
      if ( !*((_QWORD *)&v38 + 1) )
      {
LABEL_10:
        if ( !(unsigned int)std::string::compare(&v38, 0, -1, &uri_string, 0) )
          goto LABEL_67;
      }
    }
    else if ( !((unsigned __int64)(unsigned __int8)v38 >> 1) )
    {
      goto LABEL_10;
    }
    v4 = 0;
  }
  if ( (v38 & 1) != 0 )
  {
    if ( *((_QWORD *)&v38 + 1) )
      goto LABEL_19;
  }
  else if ( (unsigned __int64)(unsigned __int8)v38 >> 1 )
  {
    goto LABEL_19;
  }
  if ( !(unsigned int)std::string::compare(&v38, 0, -1, &uri_string, 0) )
  {
    RBX::FlyweightService::peekAtData((RBX::FlyweightService *)&v40, (const RBX::BinaryString *)v4, pgData);
    std::string::operator=((soap *)&v38, (int)&v40, v5, v6, v7, v8);
    if ( ((__int64)v40.px & 1) != 0 )
      operator delete(ptr);
  }
LABEL_19:
  if ( (v38 & 1) != 0 )
  {
    if ( *((_QWORD *)&v38 + 1) )
    {
LABEL_21:
      v9 = _mm_mul_ps((__m128)*((unsigned __int64 *)this + 46), (__m128)*((unsigned __int64 *)this + 46));
      v10 = (float)(*((float *)this + 91) * *((float *)this + 91)) + v9.m128_f32[0];
      v11 = _mm_shuffle_ps(v9, v9, 229);
      v11.m128_f32[0] = v11.m128_f32[0] + v10;
      if ( v11.m128_f32[0] != 0.0 )
      {
        v50 = v11;
        v12.m128d_f64[0] = G3D::inf();
        v13 = *(float *)_mm_and_pd((__m128d)v50, (__m128d)xmmword_3E5B40).m128d_f64;
        v14 = (__m128d)0x3FF0000000000000uLL;
        v14.m128d_f64[0] = v13 + 1.0;
        v14.m128d_f64[0] = _mm_cmpeq_sd(v14, v12).m128d_f64[0];
        if ( COERCE_DOUBLE(
               *(_QWORD *)&v14.m128d_f64[0] & 0x3EE4F8B580000000LL
             | ~*(_QWORD *)&v14.m128d_f64[0] & COERCE_UNSIGNED_INT64((v13 + 1.0) * 0.000009999999747378752)) < v13 )
        {
          IsBlockData = RBX::TriangleMesh::validateIsBlockData((const std::string *)&v38);
          v16 = (const RBX::Primitive *)*((_QWORD *)this + 29);
          if ( IsBlockData )
          {
            if ( RBX::Primitive::getGeometryType(v16) != GEOMETRY_BLOCK )
              RBX::Primitive::resetGeometryTypeJointSafe(*((RBX::Primitive **)this + 29), GEOMETRY_BLOCK);
            RBX::TriangleMeshPart::setCollisionFidelityValueOnly(this, RBX::CollisionFidelity::CollisionFidelity_Box);
          }
          else
          {
            if ( RBX::Primitive::getGeometryType(v16) != GEOMETRY_TRI_MESH )
              RBX::Primitive::resetGeometryTypeJointSafe(*((RBX::Primitive **)this + 29), GEOMETRY_TRI_MESH);
            v22 = *(RBX::TriangleMesh **)(*((_QWORD *)this + 29) + 144LL);
            PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)this);
            v24 = *((float *)this + 91);
            v25 = *((float *)this + 92);
            v26 = *((float *)this + 93);
            z_low = (__m128)LODWORD(PartSizeXml->z);
            z_low.m128_f32[0] = fminf(
                                  z_low.m128_f32[0] / fminf(3.4028235e38, fmaxf(0.000001, v26)),
                                  fminf(
                                    PartSizeXml->y / fminf(3.4028235e38, fmaxf(0.000001, v25)),
                                    PartSizeXml->x / fminf(3.4028235e38, fmaxf(0.000001, v24))));
            v28 = 0.1 / v26;
            v29 = z_low;
            v29.m128_f32[0] = z_low.m128_f32[0] - (float)(0.1 / v24);
            v30 = z_low;
            v30.m128_f32[0] = z_low.m128_f32[0] - v28;
            v54 = v30;
            v31 = v30;
            v31.m128_f32[0] = fminf(v30.m128_f32[0], fminf(z_low.m128_f32[0] - (float)(0.1 / v25), v29.m128_f32[0]));
            v55 = v31;
            v50 = z_low;
            if ( v31.m128_f32[0] < 0.000001 )
              v51 = _mm_shuffle_ps(z_low, z_low, 224);
            else
              v51 = _mm_unpacklo_ps(v29, z_low);
            v32 = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)this);
            v52 = (__m128)*(unsigned __int64 *)((char *)this + 364);
            v43 = fmaxf(0.000001, *((float *)this + 93));
            v53 = (__m128)*(unsigned __int64 *)&v32->x;
            z = v32->z;
            RBX::FlyweightService::createHashKey((std::string *)&v40);
            v33.m128_i32[0] = 897988541;
            v34 = _mm_cmplt_ss(v55, v33);
            entry = v22->compound.entry;
            LODWORD(scale.m_floats[0]) = v51.m128_i32[0];
            LODWORD(scale.m_floats[1]) = _mm_shuffle_ps(v51, v51, 77).m128_u32[0];
            LODWORD(scale.m_floats[2]) = _mm_andnot_ps(v34, v54).m128_u32[0] | v50.m128_i32[0] & v34.m128_i32[0];
            scale.m_floats[3] = 0.0;
            if ( RBX::TriangleMesh::setCompoundMeshData_legacy(
                   v22,
                   (const std::string *)&v40,
                   (const std::string *)&v38,
                   &scale) )
            {
              (***(void (__fastcall ****)(_QWORD))(*((_QWORD *)this + 29) + 144LL))(*(_QWORD *)(*((_QWORD *)this + 29)
                                                                                              + 144LL));
              if ( entry != v22->compound.entry )
              {
                v36 = _mm_div_ps(v53, _mm_min_ps(*(__m128 *)&stru_3E61A0.x, _mm_max_ps((__m128)xmmword_3EA110, v52)));
                scale.m_floats[0] = fminf(
                                      z / fminf(3.4028235e38, v43),
                                      fminf(_mm_shuffle_ps(v36, v36, 229).m128_f32[0], v36.m128_f32[0]));
                scale.m_floats[1] = scale.m_floats[0];
                scale.m_floats[2] = scale.m_floats[0];
                scale.m_floats[3] = 0.0;
                RBX::TriangleMesh::setStaticMeshData_legacy(
                  v22,
                  (const std::string *)&v40,
                  (const std::string *)&v38,
                  &scale);
                RBX::TriangleMesh::refreshMassData_legacy(v22, (const std::string *)&v38);
                RBX::Primitive::updateMassValues(*((RBX::Primitive **)this + 29));
                if ( (*((int (__fastcall **)(RBX::BulletDecompWrapper::ShapeType *))v22->compound.entry->value.decomp->_vptr$btCollisionShape
                      + 23))(v22->compound.entry->value.decomp) < 2 )
                  RBX::TriangleMeshPart::setCollisionFidelityValueOnly(
                    this,
                    RBX::CollisionFidelity::CollisionFidelity_Hull);
                else
                  RBX::TriangleMeshPart::setCollisionFidelityValueOnly(
                    this,
                    RBX::CollisionFidelity::CollisionFidelity_Default);
              }
              RBX::Primitive::forceRecomputeFastFuzzyExtents(*((RBX::Primitive **)this + 29));
            }
            else
            {
              version = v22->version;
              if ( version != -1 && version < dword_2862938 )
                RBX::TriangleMeshPart::processOutOfDateData(this);
            }
            if ( ((__int64)v40.px & 1) != 0 )
              operator delete(ptr);
          }
        }
      }
      goto LABEL_67;
    }
  }
  else if ( (unsigned __int64)(unsigned __int8)v38 >> 1 )
  {
    goto LABEL_21;
  }
  if ( !RBX::FlyweightService::isHashKey(pgData) )
    goto LABEL_67;
  if ( stru_2A35798.value )
  {
    RBX::shared_from<RBX::PartOperation>(this);
    pi = v40.pn.pi_;
    v49 = v40;
    if ( v40.pn.pi_ )
      _InterlockedAdd(&v40.pn.pi_->use_count_, 1u);
    v47 = (unsigned __int64)RBX::PartOperation::requestLegacyPhysicsDataMigration;
    v48 = this;
    subscriber = (unsigned __int64)off_2915920 + 1;
    v18.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v49;
    v18.pn.pi_ = (boost::detail::sp_counted_base *)&subscriber;
    RBX::FlyweightService::subscribeToDataRecieved(v4, (boost::detail::function::function_buffer *)pgData, v18);
    if ( subscriber )
    {
      if ( (subscriber & 1) == 0 )
      {
        v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(subscriber & 0xFFFFFFFFFFFFFFFELL);
        if ( v19 )
          v19(&v47, &v47, 2);
      }
      subscriber = 0;
    }
    v20 = v49.pn.pi_;
    if ( v49.pn.pi_ )
    {
      if ( !_InterlockedSub(&v49.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
        if ( !_InterlockedSub(&v20->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
      }
    }
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
LABEL_67:
    if ( (v38 & 1) == 0 )
      return;
    goto LABEL_68;
  }
  *(_OWORD *)&v45.functor.obj_ptr = (unsigned __int64)RBX::PartOperation::requestLegacyPhysicsDataMigration;
  v45.functor.bound_memfunc_ptr.obj_ptr = this;
  v45.vtable = (boost::detail::function::vtable_base *)((char *)off_2915920 + 1);
  RBX::FlyweightService::subscribeToDataRecieved_DEPRECATED(v4, pgData, this, &v45);
  if ( !v45.vtable )
    goto LABEL_67;
  if ( ((__int64)v45.vtable & 1) == 0 )
  {
    v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v45.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v21 )
      v21(&v45.functor, &v45.functor, 2);
  }
  v45.vtable = 0;
  if ( (v38 & 1) != 0 )
LABEL_68:
    operator delete(v39);
}


// Address: 0x1930640 | Name: _ZN3RBX13PartOperation14setPhysicsDataERKNS_12BinaryStringE
void __fastcall RBX::PartOperation::setPhysicsData(RBX::PartOperation *this, const RBX::BinaryString *mData)
{
  size_t v4; // r8
  const void *v5; // r9
  unsigned __int64 v6; // rcx
  void *v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  char *v11; // rsi
  unsigned __int64 v12; // rax

  if ( !RBX::TriangleMeshPart::getTriangleMeshPartCanUseNewPipeline(this) )
  {
    v6 = *((unsigned __int8 *)this + 328);
    v7 = (void *)(v6 >> 1);
    v8 = v6 >> 1;
    if ( (v6 & 1) != 0 )
      v8 = *((_QWORD *)this + 42);
    v9 = *(unsigned __int8 *)mData;
    if ( (v9 & 1) != 0 )
      v10 = *((_QWORD *)mData + 1);
    else
      v10 = v9 >> 1;
    if ( v8 == v10 )
    {
      if ( (v9 & 1) != 0 )
        v11 = (char *)*((_QWORD *)mData + 2);
      else
        v11 = (char *)mData + 1;
      if ( (v6 & 1) != 0 )
      {
        if ( !v8 || !memcmp(*((const void **)this + 43), v11, v8) )
          goto LABEL_25;
      }
      else
      {
        if ( !v8 )
          goto LABEL_25;
        v6 = 0;
        while ( 1 )
        {
          LODWORD(v8) = *((unsigned __int8 *)this + v6 + 329);
          if ( (_BYTE)v8 != v11[v6] )
            break;
          if ( v7 == (void *)++v6 )
            goto LABEL_25;
        }
      }
    }
    std::string::operator=((soap *)((char *)this + 328), (int)mData, v8, (void *)v6, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5FF20);
    v12 = *((unsigned __int8 *)this + 328);
    if ( (v12 & 1) != 0 )
    {
      if ( !*((_QWORD *)this + 42) )
      {
LABEL_23:
        if ( !(unsigned int)std::string::compare((char *)this + 328, 0, -1, &uri_string, 0) )
          std::string::reserve((char *)this + 328, 0);
      }
    }
    else if ( !(v12 >> 1) )
    {
      goto LABEL_23;
    }
LABEL_25:
    RBX::PartOperation::requestLegacyPhysicsDataMigration(this);
  }
}


// Address: 0x1930780 | Name: _ZN3RBX13PartOperation33requestLegacyPhysicsDataMigrationEv
void __fastcall RBX::PartOperation::requestLegacyPhysicsDataMigration(RBX::PartOperation *this)
{
  unsigned __int64 v1; // rax
  RBX::DataModel *v2; // rax
  RBX::DataModel *v3; // r15
  RBX::Workspace *v4; // r14
  boost::shared_ptr<RBX::PartOperation> v5; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::TriangleMeshPart> v7; // [rsp+0h] [rbp-38h]
  boost::shared_ptr<RBX::TriangleMeshPart> tMeshPart; // [rsp+10h] [rbp-28h] BYREF

  v1 = *((unsigned __int8 *)this + 328);
  if ( (v1 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 42) )
    {
LABEL_3:
      if ( RBX::FlyweightService::isHashKey((RBX::PartOperation *)((char *)this + 328)) )
      {
        v2 = RBX::DataModel::get((RBX::Instance *)this);
        if ( v2
          && (v3 = v2, RBX::ServiceProvider::create<RBX::CSGDictionaryService>((RBX::DataModel *)((char *)v2 + 136))) )
        {
          v4 = (RBX::Workspace *)*((_QWORD *)v3 + 99);
          v5 = RBX::shared_from<RBX::PartOperation>(this);
          tMeshPart = v7;
          RBX::Workspace::queueTriangleMeshPartForPhysicsMigration(
            v4,
            (boost::shared_ptr<RBX::TriangleMeshPart>)__PAIR128__((unsigned __int64)v5.pn.pi_, &tMeshPart));
          pi = tMeshPart.pn.pi_;
          if ( tMeshPart.pn.pi_ && !_InterlockedSub(&tMeshPart.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        else if ( !stru_2A8A5C0.value )
        {
          RBX::PartOperation::setPhysicsGeometryData_legacy(this, (RBX::PartOperation *)((char *)this + 328));
        }
      }
      else
      {
        RBX::TriangleMeshPart::migrateLegacyPhysicalConfigData(this, 0);
      }
      return;
    }
  }
  else if ( v1 >> 1 )
  {
    goto LABEL_3;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 29) + 144LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 29) + 144LL)) != 3 )
    RBX::Primitive::resetGeometryTypeJointSafe(*((RBX::Primitive **)this + 29), GEOMETRY_BLOCK);
}


// Address: 0x1930970 | Name: _ZN3RBX13PartOperation9clearDataEv
void __fastcall RBX::PartOperation::clearData(RBX::PartOperation *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = 0;
  ptr = 0;
  RBX::PartOperation::setChildData(this, (const RBX::BinaryString *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  v1 = 0;
  ptr = 0;
  RBX::PartOperation::setMeshData(this, (const RBX::BinaryString *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  v1 = 0;
  ptr = 0;
  (*(void (__fastcall **)(RBX::PartOperation *, __int128 *))(*(_QWORD *)this + 648LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1930a20 | Name: _ZN3RBX13PartOperationC2Ev
void __fastcall RBX::PartOperation::PartOperation(RBX::PartOperation *this, void **vtt)
{
  _QWORD *v2; // rax
  _BYTE v3[15]; // [rsp+0h] [rbp-38h] BYREF
  char v4; // [rsp+Fh] [rbp-29h]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::DescribedCreatable<RBX::PartOperation,RBX::TriangleMeshPart>::DescribedCreatable<>(this, vtt + 1);
  v2 = *vtt;
  *(_QWORD *)this = *vtt;
  *(_QWORD *)((char *)this + *(v2 - 3)) = vtt[19];
  *((_QWORD *)this + 16) = &off_290C4A8;
  *((_QWORD *)this + 20) = &off_290C4E8;
  *((_QWORD *)this + 25) = vtt[20];
  *(_OWORD *)((char *)this + 456) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *((_DWORD *)this + 118) = 1;
  *((_BYTE *)this + 504) = 0;
  *((_OWORD *)this + 32) = 0;
  *((_QWORD *)this + 66) = 0;
  *((_OWORD *)this + 30) = 0;
  *((_BYTE *)this + 496) = 0;
  ptr = 0;
  v3[0] = 26;
  strcpy(&v3[1], "PartOperation");
  v4 = 0;
  (*(void (__fastcall **)(RBX::PartOperation *, _BYTE *))(*(_QWORD *)this + 112LL))(this, v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)((char *)this + 364) = 0x3F8000003F800000LL;
  *((_DWORD *)this + 93) = 1065353216;
  *(_QWORD *)v3 = 0x3F8000003F800000LL;
  *(_DWORD *)&v3[8] = 1065353216;
  RBX::PartInstance::setColor3((RBX::PartInstance *)this, (const RBX::Color3 *)v3);
  RBX::PartInstance::setSurfaceType((RBX::PartInstance *)this, RBX::NormalId::NORM_Y, NO_SURFACE);
  RBX::PartInstance::setSurfaceType((RBX::PartInstance *)this, RBX::NormalId::NORM_Y_NEG, NO_SURFACE);
  *((_DWORD *)this + 125) = 3;
  RBX::Primitive::setGeometryType(*((RBX::Primitive **)this + 29), GEOMETRY_TRI_MESH);
}


// Address: 0x1930cc0 | Name: _ZN3RBX13PartOperationC1Ev
void __fastcall RBX::PartOperation::PartOperation(RBX::PartOperation *this)
{
  _BYTE v1[15]; // [rsp+0h] [rbp-38h] BYREF
  char v2; // [rsp+Fh] [rbp-29h]
  void *ptr; // [rsp+10h] [rbp-28h]

  *((_QWORD *)this + 25) = &off_2893238;
  RBX::DescribedCreatable<RBX::PartOperation,RBX::TriangleMeshPart>::DescribedCreatable<>(this, &off_290C5A8);
  *(_QWORD *)this = off_290C178;
  *((_QWORD *)this + 16) = &off_290C4A8;
  *((_QWORD *)this + 20) = &off_290C4E8;
  *((_QWORD *)this + 25) = &off_290C550;
  *(_OWORD *)((char *)this + 456) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *((_DWORD *)this + 118) = 1;
  *((_BYTE *)this + 504) = 0;
  *((_OWORD *)this + 32) = 0;
  *((_QWORD *)this + 66) = 0;
  *((_OWORD *)this + 30) = 0;
  *((_BYTE *)this + 496) = 0;
  ptr = 0;
  v1[0] = 26;
  strcpy(&v1[1], "PartOperation");
  v2 = 0;
  RBX::PartInstance::setName((RBX::PartInstance *)this, (const std::string *)v1);
  if ( (v1[0] & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)((char *)this + 364) = 0x3F8000003F800000LL;
  *((_DWORD *)this + 93) = 1065353216;
  *(_QWORD *)v1 = 0x3F8000003F800000LL;
  *(_DWORD *)&v1[8] = 1065353216;
  RBX::PartInstance::setColor3((RBX::PartInstance *)this, (const RBX::Color3 *)v1);
  RBX::PartInstance::setSurfaceType((RBX::PartInstance *)this, RBX::NormalId::NORM_Y, NO_SURFACE);
  RBX::PartInstance::setSurfaceType((RBX::PartInstance *)this, RBX::NormalId::NORM_Y_NEG, NO_SURFACE);
  *((_DWORD *)this + 125) = 3;
  RBX::Primitive::setGeometryType(*((RBX::Primitive **)this + 29), GEOMETRY_TRI_MESH);
}


// Address: 0x1930f50 | Name: _ZNK3RBX13PartOperation11getPartTypeEv
RBX::PartType __fastcall RBX::PartOperation::getPartType(const RBX::PartOperation *this)
{
  return RBX::PartType::OPERATION_PART;
}


// Address: 0x1930f60 | Name: _ZN3RBX13PartOperation17getSizeDifferenceEv
RBX::Vector3 __fastcall RBX::PartOperation::getSizeDifference(RBX::PartOperation *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  RBX::Vector3 PartSizeUi; // 0:kr00_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  PartSizeUi = RBX::PartInstance::getPartSizeUi((const RBX::PartInstance *)this);
  v1.m128_i32[0] = LODWORD(PartSizeUi.x);
  v1.m128_i32[1] = LODWORD(PartSizeUi.y);
  v3 = _mm_div_ps(
         v1,
         _mm_min_ps(
           *(__m128 *)&stru_3E61A0.x,
           _mm_max_ps((__m128)xmmword_3EA110, (__m128)*(unsigned __int64 *)((char *)this + 364))));
  v2.m128_f32[0] = fminf(
                     PartSizeUi.z / fminf(3.4028235e38, fmaxf(0.000001, *((float *)this + 93))),
                     fminf(_mm_shuffle_ps(v3, v3, 229).m128_f32[0], v3.m128_f32[0]));
  *(_QWORD *)&result.x = _mm_shuffle_ps(v2, v2, 224).m128_u64[0];
  result.z = v2.m128_f32[0];
  return result;
}


// Address: 0x1931020 | Name: _ZN3RBX13PartOperation14setPartSizeXmlERKN3G3D7Vector3E
void __fastcall RBX::PartOperation::setPartSizeXml(RBX::PartOperation *this, const RBX::Vector3 *rbxSize)
{
  const RBX::Vector3 *PartSizeXml; // rax
  __m128 v3; // xmm0
  float v4; // xmm1_4
  __m128 v5; // xmm0
  __m128d v6; // xmm0
  __m128 v7; // xmm3
  float v8; // xmm4_4
  __m128 v9; // xmm1
  __m128 v10; // xmm6
  __m128 z_low; // xmm0
  __m128 v12; // xmm2
  __m128 v13; // xmm3
  __m128 v14; // xmm5
  __m128 v15; // xmm4
  bool v16; // cc
  __m128 v17; // xmm4
  float v18; // xmm4_4
  __m128 v19; // xmm1
  unsigned __int64 v20; // [rsp+8h] [rbp-40h]
  double v21; // [rsp+10h] [rbp-38h]
  RBX::Vector3 raycastGeometryScale; // [rsp+18h] [rbp-30h] BYREF
  RBX::Vector3 collisionGeometryScale; // [rsp+28h] [rbp-20h] BYREF

  PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)this);
  if ( rbxSize->x != PartSizeXml->x || rbxSize->y != PartSizeXml->y || rbxSize->z != PartSizeXml->z )
  {
    if ( RBX::TriangleMeshPart::getTriangleMeshPartCanUseNewPipeline(this) )
    {
      v3 = _mm_mul_ps((__m128)*((unsigned __int64 *)this + 46), (__m128)*((unsigned __int64 *)this + 46));
      v4 = (float)(*((float *)this + 91) * *((float *)this + 91)) + v3.m128_f32[0];
      v5 = _mm_shuffle_ps(v3, v3, 229);
      v5.m128_f32[0] = v5.m128_f32[0] + v4;
      if ( v5.m128_f32[0] != 0.0 )
      {
        v6 = (__m128d)_mm_and_ps(v5, (__m128)xmmword_3E5B40);
        v21 = *(float *)v6.m128d_f64;
        *(double *)&v20 = *(float *)v6.m128d_f64 + 1.0;
        v6.m128d_f64[0] = G3D::inf();
        v6.m128d_f64[0] = _mm_cmpeq_sd(v6, (__m128d)v20).m128d_f64[0];
        if ( COERCE_DOUBLE(
               *(_QWORD *)&v6.m128d_f64[0] & 0x3EE4F8B580000000LL
             | ~*(_QWORD *)&v6.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v20 * 0.000009999999747378752)) < v21 )
        {
          v7 = (__m128)*(unsigned __int64 *)((char *)this + 364);
          v8 = *((float *)this + 93);
          v9.m128_i32[0] = 897988541;
          v10 = _mm_div_ps(
                  (__m128)*(unsigned __int64 *)&rbxSize->x,
                  _mm_min_ps(*(__m128 *)&stru_3E61A0.x, _mm_max_ps((__m128)xmmword_3EA110, v7)));
          z_low = (__m128)LODWORD(rbxSize->z);
          z_low.m128_f32[0] = fminf(
                                z_low.m128_f32[0] / fminf(3.4028235e38, fmaxf(0.000001, v8)),
                                fminf(_mm_shuffle_ps(v10, v10, 229).m128_f32[0], v10.m128_f32[0]));
          v12 = _mm_shuffle_ps(z_low, z_low, 224);
          v13 = _mm_sub_ps(v12, _mm_div_ps((__m128)xmmword_3E62A0, v7));
          v14 = z_low;
          v14.m128_f32[0] = z_low.m128_f32[0] - (float)(0.1 / v8);
          v15 = v14;
          v15.m128_f32[0] = fminf(v14.m128_f32[0], fminf(_mm_shuffle_ps(v13, v13, 229).m128_f32[0], v13.m128_f32[0]));
          v16 = v15.m128_f32[0] >= 0.000001;
          v17 = _mm_cmplt_ss(v15, v9);
          LODWORD(v18) = _mm_andnot_ps(v17, v14).m128_u32[0] | v17.m128_i32[0] & z_low.m128_i32[0];
          v19 = v12;
          if ( v16 )
            v19 = v13;
          _mm_storel_ps((double *)&collisionGeometryScale.x, v19);
          collisionGeometryScale.z = v18;
          _mm_storel_ps((double *)&raycastGeometryScale.x, v12);
          LODWORD(raycastGeometryScale.z) = z_low.m128_i32[0];
          RBX::TriangleMeshPart::updateGeometryScale(this, &collisionGeometryScale, &raycastGeometryScale);
        }
      }
    }
    else if ( !stru_2A8A5C0.value )
    {
      RBX::PartOperation::setBulletObjectsScale_legacy(this, rbxSize);
    }
    RBX::Primitive::setSize(*((RBX::Primitive **)this + 29), rbxSize);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5E640);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5E698);
  }
}


// Address: 0x19312f0 | Name: _ZN3RBX13PartOperation28setBulletObjectsScale_legacyERKN3G3D7Vector3E
void __fastcall RBX::PartOperation::setBulletObjectsScale_legacy(
        RBX::PartOperation *this,
        const RBX::Vector3 *newBoundingBoxSize)
{
  RBX::DataModel *v3; // rax
  const RBX::Primitive *v4; // rdi
  RBX::TriangleMesh *v5; // r14
  const RBX::DataModel *v6; // rax
  __m128 v7; // xmm3
  float v8; // xmm4_4
  __m128 v9; // xmm1
  __m128 v10; // xmm6
  __m128 z_low; // xmm0
  __m128 v12; // xmm2
  __m128 v13; // xmm3
  __m128 v14; // xmm5
  __m128 v15; // xmm4
  bool v16; // cc
  __m128 v17; // xmm4
  float v18; // xmm4_4
  __m128 v19; // xmm1
  __int128 v20; // [rsp+0h] [rbp-88h] BYREF
  void *v21; // [rsp+10h] [rbp-78h]
  G3D::Vector3 meshScale; // [rsp+20h] [rbp-68h] BYREF
  G3D::Vector3 scale; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v24[16]; // [rsp+40h] [rbp-48h] BYREF
  void *v25; // [rsp+50h] [rbp-38h]
  _BYTE v26[16]; // [rsp+58h] [rbp-30h] BYREF
  void *ptr; // [rsp+68h] [rbp-20h]

  if ( !RBX::TriangleMeshPart::getTriangleMeshPartCanUseNewPipeline(this) && !stru_2A8A5C0.value )
  {
    v3 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v3 )
    {
      if ( RBX::ServiceProvider::create<RBX::CSGDictionaryService>((RBX::DataModel *)((char *)v3 + 136)) )
      {
        v4 = this ? (const RBX::Primitive *)*((_QWORD *)this + 29) : 0LL;
        if ( RBX::Primitive::getGeometryType(v4) == GEOMETRY_TRI_MESH )
        {
          v5 = *(RBX::TriangleMesh **)(*((_QWORD *)this + 29) + 144LL);
          if ( v5->compound.entry )
          {
            RBX::PartOperation::getNonKeyPhysicsData_legacy((RBX::PartOperation *)v26);
            v6 = RBX::DataModel::get((const RBX::Instance *)this);
            if ( v6
              && RBX::ServiceProvider::create<RBX::CSGDictionaryService>((const RBX::DataModel *)((char *)v6 + 136)) )
            {
              RBX::FlyweightService::createHashKey((std::string *)&v20);
            }
            else
            {
              v20 = 0;
              v21 = 0;
            }
            RBX::PartOperation::getNonKeyPhysicsData_legacy((RBX::PartOperation *)v24);
            v7 = (__m128)*(unsigned __int64 *)((char *)this + 364);
            v8 = *((float *)this + 93);
            v9.m128_i32[0] = 897988541;
            v10 = _mm_div_ps(
                    (__m128)*(unsigned __int64 *)&newBoundingBoxSize->x,
                    _mm_min_ps(*(__m128 *)&stru_3E61A0.x, _mm_max_ps((__m128)xmmword_3EA110, v7)));
            z_low = (__m128)LODWORD(newBoundingBoxSize->z);
            z_low.m128_f32[0] = fminf(
                                  z_low.m128_f32[0] / fminf(3.4028235e38, fmaxf(0.000001, v8)),
                                  fminf(_mm_shuffle_ps(v10, v10, 229).m128_f32[0], v10.m128_f32[0]));
            v12 = _mm_shuffle_ps(z_low, z_low, 224);
            v13 = _mm_sub_ps(v12, _mm_div_ps((__m128)xmmword_3E62A0, v7));
            v14 = z_low;
            v14.m128_f32[0] = z_low.m128_f32[0] - (float)(0.1 / v8);
            v15 = v14;
            v15.m128_f32[0] = fminf(v14.m128_f32[0], fminf(_mm_shuffle_ps(v13, v13, 229).m128_f32[0], v13.m128_f32[0]));
            v16 = v15.m128_f32[0] >= 0.000001;
            v17 = _mm_cmplt_ss(v15, v9);
            LODWORD(v18) = _mm_andnot_ps(v17, v14).m128_u32[0] | v17.m128_i32[0] & z_low.m128_i32[0];
            v19 = v12;
            if ( v16 )
              v19 = v13;
            _mm_storel_ps((double *)&scale.x, v19);
            scale.z = v18;
            _mm_storel_ps((double *)&meshScale.x, v12);
            LODWORD(meshScale.z) = z_low.m128_i32[0];
            RBX::TriangleMesh::updateObjectScale_legacy(
              v5,
              (const std::string *)&v20,
              (const std::string *)v24,
              &scale,
              &meshScale);
            if ( (v24[0] & 1) != 0 )
            {
              operator delete(v25);
              if ( (v20 & 1) == 0 )
              {
LABEL_18:
                if ( (v26[0] & 1) == 0 )
                  return;
                goto LABEL_19;
              }
            }
            else if ( (v20 & 1) == 0 )
            {
              goto LABEL_18;
            }
            operator delete(v21);
            if ( (v26[0] & 1) == 0 )
              return;
LABEL_19:
            operator delete(ptr);
          }
        }
      }
    }
  }
}


// Address: 0x1931580 | Name: _ZNK3RBX13PartOperation20getMinimumYDimensionEv
float __fastcall RBX::PartOperation::getMinimumYDimension(const RBX::PartOperation *this)
{
  return *(float *)((*(__int64 (__fastcall **)(const RBX::PartOperation *))(*(_QWORD *)this + 344LL))(this) + 4);
}


// Address: 0x19315a0 | Name: _ZNK3RBX13PartOperation23getMinimumXOrZDimensionEv
float __fastcall RBX::PartOperation::getMinimumXOrZDimension(const RBX::PartOperation *this)
{
  return *(float *)(*(__int64 (__fastcall **)(const RBX::PartOperation *))(*(_QWORD *)this + 344LL))(this);
}


// Address: 0x19315b0 | Name: _ZNK3RBX13PartOperation16getMinimumUiSizeEv
const RBX::Vector3 *__fastcall RBX::PartOperation::getMinimumUiSize(const RBX::PartOperation *this)
{
  float v2; // [rsp+0h] [rbp-4h]

  if ( !(_BYTE)byte_2A601B8 )
  {
    v2 = (float)dword_28628F0;
    if ( __cxa_guard_acquire(&byte_2A601B8) )
    {
      stru_2A601A8.x = v2 / 1000.0;
      stru_2A601A8.y = v2 / 1000.0;
      stru_2A601A8.z = v2 / 1000.0;
      __cxa_guard_release(&byte_2A601B8);
    }
  }
  return &stru_2A601A8;
}


// Address: 0x1931620 | Name: _ZNK3RBX13PartOperation24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::PartOperation::isPropertyHiddenInStudio(
        const RBX::PartOperation *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  if ( p != &stru_2A8A630 )
    return 0;
  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 1) )
    return !RBX::Players::isCloudEdit((const RBX::Instance *)this);
  return 0;
}


// Address: 0x1931650 | Name: _ZN3RBX14UnionOperationC2Ev
void __fastcall RBX::UnionOperation::UnionOperation(RBX::UnionOperation *this, void **vtt)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  __int128 v4; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::PartOperation::PartOperation(this, vtt + 2);
  v2 = vtt[1];
  *(_QWORD *)this = v2;
  *(_QWORD *)((char *)this + *(v2 - 3)) = vtt[23];
  *((_QWORD *)this + 16) = &off_2912730;
  *((_QWORD *)this + 20) = &off_2912770;
  *((_QWORD *)this + 25) = vtt[24];
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  v3 = *vtt;
  *(_QWORD *)this = *vtt;
  *(_QWORD *)((char *)this + *(v3 - 3)) = vtt[25];
  *((_QWORD *)this + 16) = &off_290DBA0;
  *((_QWORD *)this + 20) = &off_290DBE0;
  *((_QWORD *)this + 25) = vtt[26];
  v4 = 0;
  ptr = 0;
  strcpy((char *)&v4, "\nUnion");
  (*(void (__fastcall **)(RBX::UnionOperation *, __int128 *))(*(_QWORD *)this + 112LL))(this, &v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1931770 | Name: _ZN3RBX14UnionOperationC1Ev
void __fastcall RBX::UnionOperation::UnionOperation(RBX::UnionOperation *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *((_QWORD *)this + 25) = &off_2893238;
  RBX::PartOperation::PartOperation(this, &off_290DCA0);
  *(_QWORD *)this = &off_290E2B8;
  *((_QWORD *)this + 16) = &off_2912730;
  *((_QWORD *)this + 20) = &off_2912770;
  *((_QWORD *)this + 25) = &off_290E600;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_290D870;
  *((_QWORD *)this + 16) = &off_290DBA0;
  *((_QWORD *)this + 20) = &off_290DBE0;
  *((_QWORD *)this + 25) = &off_290DC48;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nUnion");
  RBX::PartInstance::setName((RBX::PartInstance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1931890 | Name: _ZN3RBX15NegateOperationC2Ev
void __fastcall RBX::NegateOperation::NegateOperation(RBX::NegateOperation *this, void **vtt)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  char v4; // [rsp+0h] [rbp-38h] BYREF
  char v5[13]; // [rsp+1h] [rbp-37h] BYREF
  __int16 v6; // [rsp+Eh] [rbp-2Ah]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::PartOperation::PartOperation(this, vtt + 2);
  v2 = vtt[1];
  *(_QWORD *)this = v2;
  *(_QWORD *)((char *)this + *(v2 - 3)) = vtt[23];
  *((_QWORD *)this + 16) = &off_29141C8;
  *((_QWORD *)this + 20) = &off_2914208;
  *((_QWORD *)this + 25) = vtt[24];
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  v3 = *vtt;
  *(_QWORD *)this = *vtt;
  *(_QWORD *)((char *)this + *(v3 - 3)) = vtt[25];
  *((_QWORD *)this + 16) = &off_290E0B0;
  *((_QWORD *)this + 20) = &off_290E0F0;
  *((_QWORD *)this + 25) = vtt[26];
  v6 = 0;
  ptr = 0;
  v4 = 24;
  strcpy(v5, "NegativePart");
  (*(void (__fastcall **)(RBX::NegateOperation *, char *))(*(_QWORD *)this + 112LL))(this, &v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  (*(void (__fastcall **)(RBX::NegateOperation *, float))(*(_QWORD *)this + 608LL))(this, 0.1);
  (*(void (__fastcall **)(RBX::NegateOperation *, __int64))(*(_QWORD *)this + 560LL))(this, 1);
  (*(void (__fastcall **)(RBX::NegateOperation *, _QWORD))(*(_QWORD *)this + 552LL))(this, 0);
}


// Address: 0x19319f0 | Name: _ZN3RBX15NegateOperationC1Ev
void __fastcall RBX::NegateOperation::NegateOperation(RBX::NegateOperation *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[13]; // [rsp+1h] [rbp-27h] BYREF
  __int16 v3; // [rsp+Eh] [rbp-1Ah]
  void *ptr; // [rsp+10h] [rbp-18h]

  *((_QWORD *)this + 25) = &off_2893238;
  RBX::PartOperation::PartOperation(this, &off_290E1B0);
  *(_QWORD *)this = &off_290FC48;
  *((_QWORD *)this + 16) = &off_29141C8;
  *((_QWORD *)this + 20) = &off_2914208;
  *((_QWORD *)this + 25) = &off_290FF90;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_290DD80;
  *((_QWORD *)this + 16) = &off_290E0B0;
  *((_QWORD *)this + 20) = &off_290E0F0;
  *((_QWORD *)this + 25) = &off_290E158;
  v3 = 0;
  ptr = 0;
  v1 = 24;
  strcpy(v2, "NegativePart");
  RBX::PartInstance::setName((RBX::PartInstance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  (*(void (__fastcall **)(RBX::NegateOperation *, float))(*(_QWORD *)this + 608LL))(this, 0.1);
  (*(void (__fastcall **)(RBX::NegateOperation *, __int64))(*(_QWORD *)this + 560LL))(this, 1);
  (*(void (__fastcall **)(RBX::NegateOperation *, _QWORD))(*(_QWORD *)this + 552LL))(this, 0);
}


// Address: 0x1931b50 | Name: _ZN3RBX21getCSGVertexPositionsERKNSt3__16vectorINS_9CSGVertexENS0_9allocatorIS2_EEEE
RBX::ArrayDynamic<btVector3> *__fastcall RBX::getCSGVertexPositions(
        RBX::ArrayDynamic<btVector3> *__return_ptr retstr,
        const std::vector<RBX::CSGVertex> *vertices)
{
  RBX::ArrayDynamic<btVector3> *v2; // r10
  __int64 v3; // rax
  btVector3 *v4; // rbx
  btVector3 *v5; // r12
  size_t v6; // rbp
  size_t v7; // r14
  unsigned __int64 v8; // r13
  size_t v9; // r15
  btScalar v10; // r11d
  btScalar v11; // edx
  btScalar v12; // ecx
  __int64 v13; // rax
  btVector3 *Aligned; // rax
  __int64 v15; // r15
  float v17; // [rsp+Ch] [rbp-4Ch]
  float v18; // [rsp+10h] [rbp-48h]
  float v19; // [rsp+14h] [rbp-44h]
  const std::vector<RBX::CSGVertex> *v20; // [rsp+18h] [rbp-40h]

  v2 = retstr;
  *(_OWORD *)((char *)&retstr->mSize + 1) = 0;
  retstr->RBX::ArrayBase<btVector3> = 0;
  retstr->mAlignment = 16;
  v3 = *(_QWORD *)vertices;
  if ( *((_QWORD *)vertices + 1) != *(_QWORD *)vertices )
  {
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v20 = vertices;
    do
    {
      v9 = v6;
      v10 = *(float *)(v3 + 84 * v8);
      v11 = *(float *)(v3 + 84 * v8 + 4);
      v12 = *(float *)(v3 + 84 * v8 + 8);
      ++v6;
      if ( v7 == v9 )
      {
        v13 = 2 * v9;
        if ( !v9 )
          v13 = 2;
        do
        {
          v7 = v13;
          v13 *= 2;
        }
        while ( v7 < v6 );
        if ( v9 < v7 && 16 * v7 )
        {
          v17 = v12;
          v18 = v11;
          v19 = v10;
          Aligned = (btVector3 *)RBX::Memory::allocateAligned(16 * v7, 0x10u);
          if ( Aligned )
          {
            v5 = Aligned;
            memcpy(Aligned, v4, 16 * v9);
            if ( v9 )
              RBX::Memory::deallocateAligned(v4);
            v2 = retstr;
            v4 = v5;
            retstr->mData = v5;
            retstr->mCapacity = v7;
          }
          else
          {
            v7 = v9;
            v2 = retstr;
          }
          vertices = v20;
          v10 = v19;
          v11 = v18;
          v12 = v17;
        }
        else
        {
          v7 = v9;
        }
      }
      v15 = v9;
      v5[v15].m_floats[0] = v10;
      v5[v15].m_floats[1] = v11;
      v5[v15].m_floats[2] = v12;
      v5[v15].m_floats[3] = 0.0;
      v2->mSize = v6;
      v8 = (unsigned int)(v8 + 1);
      v3 = *(_QWORD *)vertices;
    }
    while ( 0xCF3CF3CF3CF3CF3DLL * ((__int64)(*((_QWORD *)vertices + 1) - *(_QWORD *)vertices) >> 2) > v8 );
  }
  return v2;
}


// Address: 0x1931ce0 | Name: _ZN3RBX36extractVerticesAndIndicesFromCSGDataEPKNS_7CSGMeshERNS_12ArrayDynamicIfEERNS3_IjEE
void __fastcall RBX::extractVerticesAndIndicesFromCSGData(
        const RBX::CSGMesh *mData,
        RBX::ArrayDynamic<float> *verts,
        RBX::ArrayDynamic<unsigned int> *indices)
{
  float *v4; // rbp
  float *v5; // r12
  size_t mSize; // rax
  float v7; // r15d
  float v8; // r13d
  float v9; // r14d
  size_t mCapacity; // rcx
  __int64 v11; // rcx
  bool v12; // zf
  size_t v13; // rax
  size_t v14; // rsi
  float *v15; // rdx
  size_t v16; // rax
  __int64 v17; // rdx
  size_t v18; // rax
  __int64 v19; // rcx
  size_t v20; // rsi
  size_t v21; // rax
  size_t v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  size_t v25; // rsi
  RBX::ArrayDynamic<unsigned int> *v26; // rdi
  size_t v27; // rcx
  unsigned int *v28; // rbx
  unsigned __int64 v29; // r12
  __int64 v30; // r13
  size_t v31; // rax
  size_t v32; // r14
  __int64 v33; // rax
  size_t v34; // rsi
  unsigned int *v35; // rdx
  signed __int64 v36; // rax
  unsigned int *v37; // r11
  unsigned __int64 v38; // r15
  char *v39; // rcx
  unsigned __int64 v40; // r9
  unsigned __int64 v41; // r8
  __int64 v42; // r10
  __int64 v43; // rdx
  unsigned __int64 v44; // rax
  unsigned int *v45; // rcx
  unsigned int *v46; // rdx
  __int64 v47; // rsi
  unsigned __int64 v48; // r8
  __int64 v49; // r10
  __int64 v50; // rdx
  unsigned __int64 v51; // rax
  unsigned int *v52; // rcx
  unsigned int *v53; // rdx
  __int64 v54; // rsi
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // rcx
  __int64 v57; // rdx
  unsigned __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  unsigned int *v63; // rsi
  __int64 v64; // rbp
  __int128 v65; // xmm1
  __int128 v66; // xmm1
  __int128 v67; // xmm1
  __int128 v68; // xmm1
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int128 v71; // xmm1
  unsigned __int64 v72; // rax
  __int64 v73; // rdx
  __int128 v74; // xmm0
  unsigned __int64 v75; // rax
  __int64 v76; // rdx
  __int128 v77; // xmm0
  unsigned int *v78; // [rsp+8h] [rbp-50h]
  size_t v79; // [rsp+10h] [rbp-48h]
  __int64 v82; // [rsp+20h] [rbp-38h]

  RBX::ArrayDynamic<float>::reserve(
    verts,
    0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)mData + 4) - *((_QWORD *)mData + 3)) >> 2));
  v4 = (float *)*((_QWORD *)mData + 3);
  v5 = (float *)*((_QWORD *)mData + 4);
  if ( v4 != v5 )
  {
    mSize = verts->mSize;
    do
    {
      v7 = *v4;
      v8 = v4[1];
      v9 = v4[2];
      mCapacity = verts->mCapacity;
      if ( mCapacity == mSize )
      {
        v11 = 2 * mSize;
        v12 = mSize == 0;
        v13 = mSize + 1;
        if ( v12 )
          v11 = 2;
        do
        {
          v14 = v11;
          v11 *= 2;
        }
        while ( v14 < v13 );
        RBX::ArrayDynamic<float>::reserve(verts, v14);
        mSize = verts->mSize;
        mCapacity = verts->mCapacity;
      }
      v15 = verts->mData;
      verts->mData[mSize] = v7;
      v16 = mSize + 1;
      verts->mSize = v16;
      if ( mCapacity == v16 )
      {
        v17 = 2 * mCapacity;
        v12 = mCapacity == 0;
        v18 = mCapacity + 1;
        v19 = 2;
        if ( !v12 )
          v19 = v17;
        do
        {
          v20 = v19;
          v19 *= 2;
        }
        while ( v20 < v18 );
        RBX::ArrayDynamic<float>::reserve(verts, v20);
        v15 = verts->mData;
        v16 = verts->mSize;
        mCapacity = verts->mCapacity;
      }
      v15[v16] = v8;
      v21 = v16 + 1;
      verts->mSize = v21;
      if ( mCapacity == v21 )
      {
        v12 = mCapacity == 0;
        v22 = mCapacity + 1;
        v23 = 2 * mCapacity;
        v24 = 2;
        if ( !v12 )
          v24 = v23;
        do
        {
          v25 = v24;
          v24 *= 2;
        }
        while ( v25 < v22 );
        RBX::ArrayDynamic<float>::reserve(verts, v25);
        v15 = verts->mData;
        v21 = verts->mSize;
      }
      v15[v21] = v9;
      mSize = v21 + 1;
      verts->mSize = mSize;
      v4 += 21;
    }
    while ( v4 != v5 );
  }
  RBX::ArrayDynamic<unsigned int>::reserve(indices, (__int64)(*((_QWORD *)mData + 7) - *((_QWORD *)mData + 6)) >> 2);
  v26 = indices;
  v27 = indices->mSize;
  v28 = (unsigned int *)*((_QWORD *)mData + 6);
  v82 = *((_QWORD *)mData + 7) - (_QWORD)v28;
  v29 = v82 >> 2;
  v30 = (__int64)(4 * v27) >> 2;
  v31 = indices->mCapacity;
  v32 = v27 + (v82 >> 2);
  v79 = v27;
  if ( v31 >= v32 )
  {
    v35 = indices->mData;
    v37 = &indices->mData[v27];
    v36 = indices->mSize;
  }
  else
  {
    v12 = v31 == 0;
    v33 = 2 * v31;
    if ( v12 )
      v33 = 2;
    do
    {
      v34 = v33;
      v33 *= 2;
    }
    while ( v34 < v32 );
    RBX::ArrayDynamic<unsigned int>::reserve(indices, v34);
    v26 = indices;
    v35 = indices->mData;
    v36 = indices->mSize;
    v37 = &indices->mData[v36];
  }
  v78 = v35;
  v38 = (unsigned __int64)&v35[v30];
  if ( v30 >= v36 )
    goto LABEL_48;
  v39 = (char *)v37 - v38;
  v40 = (__int64)((__int64)v37 - v38) >> 2;
  if ( !v26->mNoInit )
  {
    if ( v40 > 0xF )
      goto LABEL_47;
    if ( !v39 )
      goto LABEL_48;
    v48 = (unsigned __int64)&v37[v29 - 1];
    if ( v40 < 8 )
      goto LABEL_40;
    v75 = 4 * (v40 - 1);
    v49 = 0;
    if ( v75 > v48 || !is_mul_ok(4u, v40 - 1) || v75 > (unsigned __int64)&v35[v40 - 1 + v79] || !is_mul_ok(4u, v40 - 1) )
      goto LABEL_41;
    if ( &v37[v29 - v40] < &v35[v40 + v79] && v38 < (unsigned __int64)&v37[v29] )
    {
LABEL_40:
      v49 = 0;
    }
    else
    {
      v49 = ((__int64)((__int64)v37 - v38) >> 2) & 8;
      if ( (((unsigned __int8)(((v40 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
      {
        v76 = (__int64)&v37[v29 - 1];
        v77 = *(_OWORD *)(v38 + 4 * (v40 - 1) - 28);
        *(_OWORD *)(v76 - 12) = *(_OWORD *)(v38 + 4 * (v40 - 1) - 12);
        *(_OWORD *)(v76 - 28) = v77;
      }
      v26 = indices;
      if ( v40 == 8 )
        goto LABEL_48;
    }
LABEL_41:
    v50 = v49;
    if ( ((unsigned __int8)v39 & 4) != 0 )
    {
      *(_DWORD *)(v48 - 4 * v49) = *(_DWORD *)(v38 + 4 * (v40 + ~v49));
      v50 = v49 | 1;
    }
    if ( v40 != (v49 | 1) )
    {
      v51 = v50 - v40;
      v52 = &v78[v40 + v79 - 1 - v50];
      v53 = &v37[v29 - 1 - v50];
      v54 = 0;
      do
      {
        v53[v54] = v52[v54];
        v53[v54 - 1] = v52[v54 - 1];
        v54 -= 2;
      }
      while ( v51 != v54 );
    }
    goto LABEL_48;
  }
  if ( v40 > 0xF )
  {
LABEL_47:
    memmove((void *)(v38 + 4 * v29), &v35[v30], (size_t)v37 - v38);
    v26 = indices;
    goto LABEL_48;
  }
  if ( !v39 )
    goto LABEL_48;
  v41 = (unsigned __int64)&v37[v29 - 1];
  if ( v40 < 8 )
    goto LABEL_30;
  v72 = 4 * (v40 - 1);
  v42 = 0;
  if ( v72 > v41 || !is_mul_ok(4u, v40 - 1) || v72 > (unsigned __int64)&v35[v40 - 1 + v79] || !is_mul_ok(4u, v40 - 1) )
    goto LABEL_31;
  if ( &v37[v29 - v40] < &v35[v40 + v79] && v38 < (unsigned __int64)&v37[v29] )
  {
LABEL_30:
    v42 = 0;
LABEL_31:
    v43 = v42;
    if ( ((unsigned __int8)v39 & 4) != 0 )
    {
      *(_DWORD *)(v41 - 4 * v42) = *(_DWORD *)(v38 + 4 * (v40 + ~v42));
      v43 = v42 | 1;
    }
    if ( v40 != (v42 | 1) )
    {
      v44 = v43 - v40;
      v45 = &v78[v40 + v79 - 1 - v43];
      v46 = &v37[v29 - 1 - v43];
      v47 = 0;
      do
      {
        v46[v47] = v45[v47];
        v46[v47 - 1] = v45[v47 - 1];
        v47 -= 2;
      }
      while ( v44 != v47 );
    }
    goto LABEL_48;
  }
  v42 = ((__int64)((__int64)v37 - v38) >> 2) & 8;
  if ( (((unsigned __int8)(((v40 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
  {
    v73 = (__int64)&v37[v29 - 1];
    v74 = *(_OWORD *)(v38 + 4 * (v40 - 1) - 28);
    *(_OWORD *)(v73 - 12) = *(_OWORD *)(v38 + 4 * (v40 - 1) - 12);
    *(_OWORD *)(v73 - 28) = v74;
  }
  v26 = indices;
  if ( v40 != 8 )
    goto LABEL_31;
LABEL_48:
  if ( !v82 )
    goto LABEL_69;
  if ( v29 >= 8 && (v38 >= (unsigned __int64)&v28[v29] || v28 >= &v78[v32]) )
  {
    v55 = v29 & 0xFFFFFFFFFFFFFFF8LL;
    v61 = ((unsigned __int8)(((v29 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v29 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v63 = &v78[v79 + 28];
      v64 = v61 - ((((v29 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v62 = 0;
      do
      {
        v65 = *(_OWORD *)&v28[v62 + 4];
        *(_OWORD *)&v78[v79 + v62] = *(_OWORD *)&v28[v62];
        *(_OWORD *)&v63[v62 - 24] = v65;
        v66 = *(_OWORD *)&v28[v62 + 12];
        *(_OWORD *)&v63[v62 - 20] = *(_OWORD *)&v28[v62 + 8];
        *(_OWORD *)&v63[v62 - 16] = v66;
        v67 = *(_OWORD *)&v28[v62 + 20];
        *(_OWORD *)&v63[v62 - 12] = *(_OWORD *)&v28[v62 + 16];
        *(_OWORD *)&v63[v62 - 8] = v67;
        v68 = *(_OWORD *)&v28[v62 + 28];
        *(_OWORD *)&v63[v62 - 4] = *(_OWORD *)&v28[v62 + 24];
        *(_OWORD *)&v63[v62] = v68;
        v62 += 32;
        v64 += 4;
      }
      while ( v64 );
      if ( (((unsigned __int8)(((v29 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_68;
    }
    else
    {
      v62 = 0;
      if ( (((unsigned __int8)(((v29 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_68:
        if ( v29 == v55 )
          goto LABEL_69;
        v28 += v55;
        goto LABEL_53;
      }
    }
    v69 = 4 * v62 + 16;
    v70 = -v61;
    do
    {
      v71 = *(_OWORD *)((char *)v28 + v69);
      *(_OWORD *)(v38 + v69 - 16) = *(_OWORD *)((char *)v28 + v69 - 16);
      *(_OWORD *)(v38 + v69) = v71;
      v69 += 32;
      ++v70;
    }
    while ( v70 );
    goto LABEL_68;
  }
  v55 = 0;
LABEL_53:
  v56 = v29 + ~v55;
  if ( (v29 & 3) != 0 )
  {
    v57 = -((v82 >> 2) & 3);
    do
    {
      *(_DWORD *)(v38 + 4 * v55++) = *v28++;
      ++v57;
    }
    while ( v57 );
  }
  if ( v56 >= 3 )
  {
    v58 = v29 - v55;
    v59 = (__int64)&v78[v55 + 3 + v79];
    v60 = 0;
    do
    {
      *(_DWORD *)(v59 + 4 * v60 - 12) = v28[v60];
      *(_DWORD *)(v59 + 4 * v60 - 8) = v28[v60 + 1];
      *(_DWORD *)(v59 + 4 * v60 - 4) = v28[v60 + 2];
      *(_DWORD *)(v59 + 4 * v60) = v28[v60 + 3];
      v60 += 4;
    }
    while ( v58 != v60 );
  }
LABEL_69:
  v26->mSize += v29;
}


// Address: 0x19324d0 | Name: _ZN3RBX13PartOperation13createLODDataEPKNS_7CSGMeshE
bool __fastcall RBX::PartOperation::createLODData(RBX::PartOperation *this, const RBX::CSGMesh *data)
{
  bool result; // al
  __int64 v4; // r14
  __int64 i; // rsi
  int v6; // [rsp+Ch] [rbp-18Ch] BYREF
  __int128 v7; // [rsp+10h] [rbp-188h] BYREF
  void *v8; // [rsp+20h] [rbp-178h]
  __int128 v9; // [rsp+30h] [rbp-168h] BYREF
  void *ptr; // [rsp+40h] [rbp-158h]
  __int128 v11; // [rsp+50h] [rbp-148h] BYREF
  int *v12; // [rsp+60h] [rbp-138h] BYREF
  _QWORD v13[8]; // [rsp+68h] [rbp-130h] BYREF
  __int128 v14; // [rsp+A8h] [rbp-F0h]
  void *v15[2]; // [rsp+B8h] [rbp-E0h]
  int v16; // [rsp+C8h] [rbp-D0h]
  _QWORD v17[18]; // [rsp+D0h] [rbp-C8h] BYREF
  int v18; // [rsp+160h] [rbp-38h]

  result = 0;
  if ( data && stru_2A5A668.value )
  {
    v17[0] = &off_2875320;
    v11 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v17, v13);
    v17[17] = 0;
    v18 = -1;
    *(_QWORD *)&v11 = &off_28751B0;
    v17[0] = off_2875200;
    v12 = &off_28751D8;
    std::streambuf::basic_streambuf(v13);
    v13[0] = &off_28753A8;
    *(_OWORD *)v15 = 0;
    v14 = 0;
    v16 = 24;
    v6 = ((*((_QWORD *)data + 16) - *((_QWORD *)data + 15)) >> 2) - 1;
    std::ostream::write(&v12, &v6, 4);
    v4 = -1;
    for ( i = 4; ++v4 < v6; i += 4 )
      std::ostream::write(&v12, *((_QWORD *)data + 15) + i, 4);
    std::stringbuf::str((__int64)&v7, (__int64)v13);
    ptr = v8;
    v9 = v7;
    v7 = 0;
    v8 = 0;
    RBX::TriangleMeshPart::setLODData(this, (const RBX::BinaryString *)&v9);
    if ( (v9 & 1) != 0 )
      operator delete(ptr);
    if ( (v7 & 1) != 0 )
      operator delete(v8);
    *(_QWORD *)&v11 = &off_28751B0;
    v17[0] = off_2875200;
    v12 = &off_28751D8;
    v13[0] = &off_28753A8;
    if ( (v14 & 1) != 0 )
      operator delete(v15[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&v11, off_2875218);
    std::ios::~ios();
    return 1;
  }
  return result;
}


// Address: 0x19327b0 | Name: _ZN3RBX13PartOperation17createPhysicsDataEPKNS_7CSGMeshE
bool __fastcall RBX::PartOperation::createPhysicsData(RBX::PartOperation *this, const RBX::CSGMesh *mData)
{
  RBX::CollisionFidelity v3; // esi
  RBX::ArrayDynamic<unsigned int> ptr; // [rsp+0h] [rbp-68h] BYREF
  RBX::ArrayDynamic<float> verts; // [rsp+20h] [rbp-48h] BYREF

  if ( !mData || !RBX::CSGMesh::isNotEmpty(mData) )
    return 0;
  memset(&verts, 0, 25);
  verts.mAlignment = 16;
  memset(&ptr, 0, 25);
  ptr.mAlignment = 16;
  v3 = RBX::CollisionFidelity::CollisionFidelity_Box;
  if ( *((_DWORD *)this + 90) != 2 )
  {
    RBX::extractVerticesAndIndicesFromCSGData(mData, &verts, &ptr);
    v3 = *((_DWORD *)this + 90);
  }
  RBX::TriangleMeshPart::generateCollisionGeometryData(this, v3, &verts, &ptr);
  ptr.mSize = 0;
  if ( ptr.mCapacity )
  {
    RBX::Memory::deallocateAligned(ptr.mData);
    ptr.mCapacity = 0;
    ptr.mData = 0;
  }
  verts.mSize = 0;
  if ( verts.mCapacity )
  {
    RBX::Memory::deallocateAligned(verts.mData);
    verts.mCapacity = 0;
    verts.mData = 0;
  }
  return 1;
}


// Address: 0x1932990 | Name: _ZN3RBX13PartOperation28createPlaceholderPhysicsDataEv
void __fastcall RBX::PartOperation::createPlaceholderPhysicsData(RBX::PartOperation *this)
{
  RBX::SharedString v1; // [rsp+8h] [rbp-30h] BYREF
  _BYTE v2[16]; // [rsp+10h] [rbp-28h] BYREF
  void *ptr; // [rsp+20h] [rbp-18h]

  RBX::TriangleMesh::getPlaceholderData((RBX::TriangleMesh *)v2);
  RBX::SharedString::SharedString(&v1, (std::string *)v2);
  (*(void (__fastcall **)(RBX::PartOperation *, RBX::SharedString *))(*(_QWORD *)this + 656LL))(this, &v1);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v1.flyweight.h);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1932a20 | Name: _ZN3RBX13PartOperation34getMaximumTriangleCount_DEPRECATEDEv
size_t __cdecl RBX::PartOperation::getMaximumTriangleCount_DEPRECATED()
{
  return 2500;
}


// Address: 0x1932a30 | Name: _ZN3RBX13PartOperation24getMaximumMeshStreamSizeEv
size_t __cdecl RBX::PartOperation::getMaximumMeshStreamSize()
{
  return 512000;
}


// Address: 0x1932a40 | Name: _ZN3RBX13PartOperation17checkDecompExistsEv
bool __fastcall RBX::PartOperation::checkDecompExists(RBX::PartOperation *this)
{
  const RBX::Primitive *v2; // rdi
  bool result; // al

  if ( this )
    v2 = (const RBX::Primitive *)*((_QWORD *)this + 29);
  else
    v2 = 0;
  if ( RBX::Primitive::getGeometryType(v2) != GEOMETRY_TRI_MESH )
    return 0;
  result = 1;
  if ( !*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 29) + 144LL) + 56LL) )
    return 0;
  return result;
}


// Address: 0x1932a80 | Name: _ZNK3RBX13PartOperation27getNonKeyPhysicsData_legacyEv
RBX::PartOperation *__fastcall RBX::PartOperation::getNonKeyPhysicsData_legacy(RBX::PartOperation *this, __int64 a2)
{
  const RBX::DataModel *v2; // rax
  RBX::CSGDictionaryService *v3; // rax
  _BYTE v5[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v2 = RBX::DataModel::get((const RBX::Instance *)a2);
  if ( v2
    && (v3 = RBX::ServiceProvider::create<RBX::CSGDictionaryService>((const RBX::DataModel *)((char *)v2 + 136))) != 0 )
  {
    RBX::FlyweightService::peekAtData(
      (RBX::FlyweightService *)v5,
      (const RBX::BinaryString *)v3,
      (const std::string *)(a2 + 328));
    std::string::basic_string(this, v5);
    if ( (v5[0] & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0x1932b20 | Name: _ZNK3RBX13PartOperation22generateHashKey_legacyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::PartOperation::generateHashKey_legacy(__int64 a1, const RBX::Instance *a2)
{
  const RBX::DataModel *v2; // rax

  v2 = RBX::DataModel::get(a2);
  if ( v2 && RBX::ServiceProvider::create<RBX::CSGDictionaryService>((const RBX::DataModel *)((char *)v2 + 136)) )
  {
    RBX::FlyweightService::createHashKey((std::string *)a1);
  }
  else
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
  return a1;
}


// Address: 0x1932b70 | Name: _ZN3RBX13PartOperation23computeRaycastMeshScaleEv
RBX::Vector3 __fastcall RBX::PartOperation::computeRaycastMeshScale(RBX::PartOperation *this)
{
  const RBX::Vector3 *PartSizeXml; // rax
  __m128 v2; // xmm3
  __m128 z_low; // xmm1
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)this);
  v2 = _mm_div_ps(
         (__m128)*(unsigned __int64 *)&PartSizeXml->x,
         _mm_min_ps(
           *(__m128 *)&stru_3E61A0.x,
           _mm_max_ps((__m128)xmmword_3EA110, (__m128)*(unsigned __int64 *)((char *)this + 364))));
  z_low = (__m128)LODWORD(PartSizeXml->z);
  z_low.m128_f32[0] = fminf(
                        z_low.m128_f32[0] / fminf(3.4028235e38, fmaxf(0.000001, *((float *)this + 93))),
                        fminf(_mm_shuffle_ps(v2, v2, 229).m128_f32[0], v2.m128_f32[0]));
  *(_QWORD *)&result.x = _mm_shuffle_ps(z_low, z_low, 224).m128_u64[0];
  result.z = z_low.m128_f32[0];
  return result;
}


// Address: 0x1932be0 | Name: _ZN3RBX13PartOperation25computeCollisionMeshScaleEv
RBX::Vector3 __fastcall RBX::PartOperation::computeCollisionMeshScale(RBX::PartOperation *this)
{
  const RBX::Vector3 *PartSizeXml; // rax
  __m128 v2; // xmm1
  float v3; // xmm4_4
  __m128 v4; // xmm0
  __m128 z_low; // xmm3
  __m128 v6; // xmm0
  __m128 v7; // xmm5
  __m128 v8; // xmm4
  __m128 v9; // xmm5
  __m128 v10; // xmm1
  bool v11; // cc
  __m128 v12; // xmm1
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)this);
  v2 = (__m128)*(unsigned __int64 *)((char *)this + 364);
  v3 = *((float *)this + 93);
  v4 = _mm_div_ps(
         (__m128)*(unsigned __int64 *)&PartSizeXml->x,
         _mm_min_ps(*(__m128 *)&stru_3E61A0.x, _mm_max_ps((__m128)xmmword_3EA110, v2)));
  z_low = (__m128)LODWORD(PartSizeXml->z);
  z_low.m128_f32[0] = fminf(
                        z_low.m128_f32[0] / fminf(3.4028235e38, fmaxf(0.000001, v3)),
                        fminf(_mm_shuffle_ps(v4, v4, 229).m128_f32[0], v4.m128_f32[0]));
  v6 = _mm_shuffle_ps(z_low, z_low, 224);
  v7 = _mm_div_ps((__m128)xmmword_3E62A0, v2);
  v2.m128_f32[0] = 0.1 / v3;
  v8 = _mm_sub_ps(v6, v7);
  v9 = z_low;
  v9.m128_f32[0] = z_low.m128_f32[0] - v2.m128_f32[0];
  v10 = v9;
  v10.m128_f32[0] = fminf(v9.m128_f32[0], fminf(_mm_shuffle_ps(v8, v8, 229).m128_f32[0], v8.m128_f32[0]));
  v11 = v10.m128_f32[0] >= 0.000001;
  v12 = _mm_cmplt_ss(v10, (__m128)0x358637BDu);
  LODWORD(result.z) = _mm_andnot_ps(v12, v9).m128_u32[0] | z_low.m128_i32[0] & v12.m128_i32[0];
  if ( v11 )
    v6.m128_u64[0] = v8.m128_u64[0];
  result.x = v6.m128_f32[0];
  result.y = v6.m128_f32[1];
  return result;
}


// Address: 0x1932ca0 | Name: _Z22Class_getDescriptorPtrPN3RBX13PartOperationE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PartOperation *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A601C0;
  if ( !qword_2A601C0 )
  {
    if ( !(_BYTE)byte_2A60508 )
    {
      if ( __cxa_guard_acquire(&byte_2A60508) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A601C8,
          DescriptorPtr,
          "PartOperation",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A60500._vptr$ICreator = (int (**)(void))&off_2911788;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A601D0, &stru_2A60500);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::PartOperation,true>::~ClassRegistrar,
          &unk_2A601C8,
          &dso_handle);
        __cxa_guard_release(&byte_2A60508);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A601C8;
    qword_2A601C0 = (RBX::Reflection::ClassDescriptor *)&unk_2A601C8;
  }
  return result;
}


// Address: 0x1932e00 | Name: _Z16Class_getNamePtrPN3RBX13PartOperationE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PartOperation *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A60510;
  if ( !qword_2A60510 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A60510 = result;
  }
  return result;
}


// Address: 0x1932e30 | Name: _Z22Class_getDescriptorPtrPN3RBX14UnionOperationE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UnionOperation *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A60520;
  if ( !qword_2A60520 )
  {
    if ( !(_BYTE)byte_2A60868 )
    {
      if ( __cxa_guard_acquire(&byte_2A60868) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::PartOperation *)&byte_2A60868);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A60528,
          DescriptorPtr,
          "UnionOperation",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A60860._vptr$ICreator = (int (**)(void))&off_2911818;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A60530, &stru_2A60860);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UnionOperation,true>::~ClassRegistrar,
          &unk_2A60528,
          &dso_handle);
        __cxa_guard_release(&byte_2A60868);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A60528;
    qword_2A60520 = (RBX::Reflection::ClassDescriptor *)&unk_2A60528;
  }
  return result;
}


// Address: 0x1932f80 | Name: _Z16Class_getNamePtrPN3RBX14UnionOperationE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UnionOperation *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A60870;
  if ( !qword_2A60870 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A60870 = result;
  }
  return result;
}


// Address: 0x1932fb0 | Name: _Z22Class_getDescriptorPtrPN3RBX15NegateOperationE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::NegateOperation *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A60880;
  if ( !qword_2A60880 )
  {
    if ( !(_BYTE)byte_2A60BC8 )
    {
      if ( __cxa_guard_acquire(&byte_2A60BC8) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::PartOperation *)&byte_2A60BC8);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A60888,
          DescriptorPtr,
          "NegateOperation",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A60BC0._vptr$ICreator = (int (**)(void))&off_29118A8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A60890, &stru_2A60BC0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::NegateOperation,true>::~ClassRegistrar,
          &unk_2A60888,
          &dso_handle);
        __cxa_guard_release(&byte_2A60BC8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A60888;
    qword_2A60880 = (RBX::Reflection::ClassDescriptor *)&unk_2A60888;
  }
  return result;
}


// Address: 0x1933100 | Name: _Z16Class_getNamePtrPN3RBX15NegateOperationE
const RBX::Name *__fastcall Class_getNamePtr(RBX::NegateOperation *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A60BD0;
  if ( !qword_2A60BD0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A60BD0 = result;
  }
  return result;
}


// Address: 0x1935fb0 | Name: _GLOBAL__sub_I_PartOperation.cpp
void __cdecl GLOBAL__sub_I_PartOperation_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // r14
  char *v10; // rbx
  const RBX::Reflection::Type *v11; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+38h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v22; // [rsp+50h] [rbp-38h]

  qword_2A5FE20 = (__int64)boost::system::generic_category();
  qword_2A5FE28 = (__int64)boost::system::generic_category();
  qword_2A5FE30 = (__int64)boost::system::system_category();
  dword_2A5FE38 = FLog::RegisterInt(
                    "PhysicsDecompForceUpgradeVersion",
                    &dword_2862938,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A5FE40.value = 0;
  stru_2A5FE40.name = "FixCutAndUndoAfterSavingCSGUnionToNewFile";
  dword_2A5FE50 = FLog::RegisterFlag(
                    "FixCutAndUndoAfterSavingCSGUnionToNewFile",
                    &stru_2A5FE40,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A5FE58.value = 0;
  stru_2A5FE58.name = "ReportCSGLODAdoptionStats";
  dword_2A5FE68 = FLog::RegisterFlag("ReportCSGLODAdoptionStats", &stru_2A5FE58, FastVarType::FASTVARTYPE_DYNAMIC);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::CLUSTER;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartOperation::setChildData;
  RBX::Reflection::PropDescriptor<RBX::PartOperation,RBX::BinaryString>::PropDescriptor<RBX::BinaryString const& (RBX::PartOperation::*)(void)const,void (RBX::PartOperation::*)(RBX::BinaryString const&)>(
    (RBX::Reflection::PropDescriptor<RBX::PartOperation,RBX::BinaryString> *)&stru_2A5FE70,
    "ChildData",
    &stru_458781.gap0,
    RBX::PartOperation::getChildData,
    0,
    RBX::Security::Permissions::RobloxEngine,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2A5FE70,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartOperation::setMeshData;
  RBX::Reflection::PropDescriptor<RBX::PartOperation,RBX::BinaryString>::PropDescriptor<RBX::BinaryString const& (RBX::PartOperation::*)(void)const,void (RBX::PartOperation::*)(RBX::BinaryString const&)>(
    (RBX::Reflection::PropDescriptor<RBX::PartOperation,RBX::BinaryString> *)&stru_2A5FEC8,
    "MeshData",
    &stru_458781.gap0,
    RBX::PartOperation::getMeshData,
    0,
    RBX::Security::Permissions::RobloxEngine,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2A5FEC8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v22.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x289uLL;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x289uLL;
  RBX::Reflection::PropDescriptor<RBX::PartOperation,RBX::BinaryString>::PropDescriptor<RBX::BinaryString const& (RBX::PartOperation::*)(void)const,void (RBX::PartOperation::*)(RBX::BinaryString const&)>(
    (RBX::Reflection::PropDescriptor<RBX::PartOperation,RBX::BinaryString> *)&stru_2A5FF20,
    "PhysicsData",
    &stru_458781.gap0,
    RBX::PartOperation::getPhysicsData,
    0,
    RBX::Security::Permissions::RobloxEngine,
    flagsb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2A5FF20,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::PartOperation *)RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_2911B18;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::PartOperation::getInitialSize;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::PartOperation::setInitialSize;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v2 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.flags;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5FF78,
    DescriptorPtr,
    v2,
    "InitialSize",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxEngine,
    flagsc,
    RBX::Security::Permissions::RobloxEngine,
    0);
  stru_2A5FF78._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A5FFC8 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A5FF78.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5FF78._vptr$Descriptor + 3))(&stru_2A5FF78) )
    *((_BYTE *)&stru_2A5FF78.security + 4) &= 0xF3u;
  stru_2A5FF78._vptr$Descriptor = (int (**)(void))&off_2911A58;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A5FF78,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::PartOperation *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_2911C38;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::PartOperation::getUsePartColor;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::PartOperation::setUsePartColor;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.flags;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5FFD0,
    v3,
    v5,
    "UsePartColor",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsd,
    RBX::Security::Permissions::None,
    0);
  stru_2A5FFD0._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A60020 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A5FFD0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5FFD0._vptr$Descriptor + 3))(&stru_2A5FFD0) )
    *((_BYTE *)&stru_2A5FFD0.security + 4) &= 0xF3u;
  stru_2A5FFD0._vptr$Descriptor = (int (**)(void))&off_2911B78;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A5FFD0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v22.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartOperation::setFormFactor;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartOperation::setFormFactor;
  RBX::Reflection::EnumPropDescriptor<RBX::PartOperation,RBX::PartInstance::FormFactor>::EnumPropDescriptor<RBX::PartInstance::FormFactor (RBX::PartOperation::*)(void)const,void (RBX::PartOperation::*)(RBX::PartInstance::FormFactor)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::PartOperation,RBX::PartInstance::FormFactor> *)&stru_2A60028,
    "FormFactor",
    &stru_458781.gap0,
    (RBX::PartInstance::FormFactor (*)(const RBX::PartOperation *))((char *)&inputbuff.encodingTable[28].encoding + 1),
    0,
    RBX::Security::Permissions::RobloxEngine,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::PartOperation,RBX::PartInstance::FormFactor>::~EnumPropDescriptor,
    &stru_2A60028,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::PartOperation *)RBX::Reflection::EnumPropDescriptor<RBX::PartOperation,RBX::PartInstance::FormFactor>::~EnumPropDescriptor);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_2911DC8;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::PartOperation::getAssetId;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::PartOperation::setAssetId;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v8 = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.flags;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A60090,
    v6,
    v8,
    "AssetId",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxEngine,
    flagsf,
    RBX::Security::Permissions::RobloxEngine,
    0);
  stru_2A60090._vptr$Descriptor = (int (**)(void))&off_289ED98;
  qword_2A600E0 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A60090.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A60090._vptr$Descriptor + 3))(&stru_2A60090) )
    *((_BYTE *)&stru_2A60090.security + 4) &= 0xF3u;
  stru_2A60090._vptr$Descriptor = (int (**)(void))&off_2911D08;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::ContentId>::~TypedPropertyDescriptor,
    &stru_2A60090,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v22.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartOperation::setRenderFidelity;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartOperation::setRenderFidelity;
  RBX::Reflection::EnumPropDescriptor<RBX::PartOperation,RBX::RenderFidelity>::EnumPropDescriptor<RBX::RenderFidelity (RBX::PartOperation::*)(void)const,void (RBX::PartOperation::*)(RBX::RenderFidelity)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::PartOperation,RBX::RenderFidelity> *)&stru_2A600E8,
    "RenderFidelity",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::PartOperation::getRenderFidelity,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    RBX::Security::Permissions::None,
    *(__int64 *)&attributes.flags,
    RBX::Security::Permissions::Plugin);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::PartOperation,RBX::RenderFidelity>::~EnumPropDescriptor,
    &stru_2A600E8,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::PartOperation *)RBX::Reflection::EnumPropDescriptor<RBX::PartOperation,RBX::RenderFidelity>::~EnumPropDescriptor);
  v10 = (char *)operator new(0x18u);
  *(_QWORD *)v10 = &off_2911F48;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::PartOperation::getTriangleCount;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_REPLICATE;
  v11 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.flags;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A60150,
    v9,
    v11,
    "TriangleCount",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsh,
    RBX::Security::Permissions::None,
    0);
  stru_2A60150._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A601A0 = (__int64)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&stru_2A60150.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A60150._vptr$Descriptor + 3))(&stru_2A60150) )
    *((_BYTE *)&stru_2A60150.security + 4) &= 0xF3u;
  stru_2A60150._vptr$Descriptor = (int (**)(void))&off_2911E88;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A60150,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
}


