// Address: 0x18f0c50 | Name: _ZN3RBX8MeshPart12setTextureIdENS_9TextureIdE
void __fastcall RBX::MeshPart::setTextureId(__int64 a1, const RBX::ContentId *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=((const RBX::ContentId *)(a1 + 448), a2) )
  {
    std::string::operator=((soap *)(a1 + 448), (int)a2, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)a1, &stru_2A5A6B0);
  }
}


// Address: 0x18f0ca0 | Name: _ZN3RBX8MeshPart9setMeshIdENS_6MeshIdE
void __fastcall RBX::MeshPart::setMeshId(__int64 a1, const RBX::ContentId *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=((const RBX::ContentId *)(a1 + 424), a2) )
  {
    std::string::operator=((soap *)(a1 + 424), (int)a2, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)a1, &stru_2A5A708);
  }
}


// Address: 0x18f0cf0 | Name: _ZNK3RBX8MeshPart14getInitialSizeEv
RBX::Vector3 __fastcall RBX::MeshPart::getInitialSize(const RBX::MeshPart *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)((char *)this + 364);
  result.z = *((float *)this + 93);
  return result;
}


// Address: 0x18f0d10 | Name: _ZN3RBX8MeshPart14setInitialSizeERKN3G3D7Vector3E
void __fastcall RBX::MeshPart::setInitialSize(RBX::MeshPart *this, const RBX::Vector3 *value)
{
  __m128 v2; // xmm0
  float v3; // xmm1_4
  __m128 v4; // xmm0
  __m128d v5; // xmm0
  const RBX::Vector3 *PartSizeXml; // rax
  unsigned __int64 v7; // [rsp+0h] [rbp-38h]
  double v8; // [rsp+8h] [rbp-30h]
  RBX::Vector3 raycastGeometryScale; // [rsp+10h] [rbp-28h] BYREF
  RBX::Vector3 collisionGeometryScale; // [rsp+20h] [rbp-18h] BYREF

  if ( *((float *)this + 91) != value->x || *((float *)this + 92) != value->y || *((float *)this + 93) != value->z )
  {
    *(RBX::Vector3 *)((char *)this + 364) = *value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5A810);
    if ( RBX::TriangleMeshPart::getTriangleMeshPartCanUseNewPipeline(this) )
    {
      v2 = _mm_mul_ps((__m128)*((unsigned __int64 *)this + 46), (__m128)*((unsigned __int64 *)this + 46));
      v3 = (float)(*((float *)this + 91) * *((float *)this + 91)) + v2.m128_f32[0];
      v4 = _mm_shuffle_ps(v2, v2, 229);
      v4.m128_f32[0] = v4.m128_f32[0] + v3;
      if ( v4.m128_f32[0] != 0.0 )
      {
        v5 = (__m128d)_mm_and_ps(v4, (__m128)xmmword_3E5B40);
        v8 = *(float *)v5.m128d_f64;
        *(double *)&v7 = *(float *)v5.m128d_f64 + 1.0;
        v5.m128d_f64[0] = G3D::inf();
        v5.m128d_f64[0] = _mm_cmpeq_sd(v5, (__m128d)v7).m128d_f64[0];
        if ( COERCE_DOUBLE(
               *(_QWORD *)&v5.m128d_f64[0] & 0x3EE4F8B580000000LL
             | ~*(_QWORD *)&v5.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v7 * 0.000009999999747378752)) < v8 )
        {
          *(_QWORD *)&collisionGeometryScale.x = (*(double (__fastcall **)(RBX::MeshPart *))(*(_QWORD *)this + 784LL))(this);
          collisionGeometryScale.z = -0.0;
          *(_QWORD *)&raycastGeometryScale.x = (*(double (__fastcall **)(RBX::MeshPart *))(*(_QWORD *)this + 776LL))(this);
          raycastGeometryScale.z = -0.0;
          RBX::TriangleMeshPart::updateGeometryScale(this, &collisionGeometryScale, &raycastGeometryScale);
        }
      }
    }
    else if ( !stru_2A8A5C0.value )
    {
      PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)this);
      RBX::MeshPart::setBulletObjectsScale_legacy(this, PartSizeXml);
    }
  }
}


// Address: 0x18f0e80 | Name: _ZN3RBX8MeshPart17setRenderFidelityENS_14RenderFidelityE
void __fastcall RBX::MeshPart::setRenderFidelity(RBX::MeshPart *this, RBX::RenderFidelity value)
{
  RBX::MeshPart *v2; // rbx
  RBX::MeshPart *i; // rax
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( *((_DWORD *)this + 105) != value )
  {
    v2 = this;
    *((_DWORD *)this + 105) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5A868);
    for ( i = (RBX::MeshPart *)*((_QWORD *)this + 11); i; i = (RBX::MeshPart *)*((_QWORD *)i + 11) )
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


// Address: 0x18f0f40 | Name: _ZN3RBX8MeshPartC2Ev
void __fastcall RBX::MeshPart::MeshPart(RBX::MeshPart *this, void **vtt)
{
  _QWORD *v2; // rax
  char v3; // [rsp+0h] [rbp-38h] BYREF
  char v4[9]; // [rsp+1h] [rbp-37h] BYREF
  __int16 v5; // [rsp+Ah] [rbp-2Eh]
  int v6; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::DescribedCreatable<RBX::MeshPart,RBX::TriangleMeshPart>::DescribedCreatable<>(this, vtt + 1);
  v2 = *vtt;
  *(_QWORD *)this = *vtt;
  *(_QWORD *)((char *)this + *(v2 - 3)) = vtt[19];
  *((_QWORD *)this + 16) = &off_2903750;
  *((_QWORD *)this + 20) = &off_2903790;
  *((_QWORD *)this + 25) = vtt[20];
  *((_DWORD *)this + 105) = 1;
  *(_OWORD *)((char *)this + 456) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  v4[8] = 0;
  v5 = 0;
  v6 = 0;
  ptr = 0;
  v3 = 16;
  strcpy(v4, "MeshPar");
  (*(void (__fastcall **)(RBX::MeshPart *, char *))(*(_QWORD *)this + 112LL))(this, &v3);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  RBX::PartInstance::setSurfaceType((RBX::PartInstance *)this, RBX::NormalId::NORM_Y, NO_SURFACE);
  RBX::PartInstance::setSurfaceType((RBX::PartInstance *)this, RBX::NormalId::NORM_Y_NEG, NO_SURFACE);
  RBX::Primitive::setGeometryType(*((RBX::Primitive **)this + 29), GEOMETRY_BLOCK);
}


// Address: 0x18f1110 | Name: _ZN3RBX8MeshPartC1Ev
void __fastcall RBX::MeshPart::MeshPart(RBX::MeshPart *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[9]; // [rsp+1h] [rbp-37h] BYREF
  __int16 v3; // [rsp+Ah] [rbp-2Eh]
  int v4; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  *((_QWORD *)this + 25) = &off_2893238;
  RBX::DescribedCreatable<RBX::MeshPart,RBX::TriangleMeshPart>::DescribedCreatable<>(this, &off_2903848);
  *(_QWORD *)this = &off_2903428;
  *((_QWORD *)this + 16) = &off_2903750;
  *((_QWORD *)this + 20) = &off_2903790;
  *((_QWORD *)this + 25) = &off_29037F8;
  *((_DWORD *)this + 105) = 1;
  *(_OWORD *)((char *)this + 456) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  v2[8] = 0;
  v3 = 0;
  v4 = 0;
  ptr = 0;
  v1 = 16;
  strcpy(v2, "MeshPar");
  RBX::PartInstance::setName((RBX::PartInstance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  RBX::PartInstance::setSurfaceType((RBX::PartInstance *)this, RBX::NormalId::NORM_Y, NO_SURFACE);
  RBX::PartInstance::setSurfaceType((RBX::PartInstance *)this, RBX::NormalId::NORM_Y_NEG, NO_SURFACE);
  RBX::Primitive::setGeometryType(*((RBX::Primitive **)this + 29), GEOMETRY_BLOCK);
}


// Address: 0x18f12e0 | Name: _ZN3RBX8MeshPart17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::MeshPart::onServiceProvider(
        RBX::MeshPart *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::CSGDictionaryService *v4; // rax
  RBX::CSGDictionaryService *v5; // rax
  const char *v6; // rdx

  if ( oldProvider && !newProvider )
  {
    v4 = RBX::ServiceProvider::create<RBX::CSGDictionaryService>(oldProvider);
    RBX::CSGDictionaryService::retrieveData(v4, this);
  }
  RBX::PartInstance::onServiceProvider((RBX::PartInstance *)this, oldProvider, newProvider);
  if ( !oldProvider && newProvider )
  {
    v5 = RBX::ServiceProvider::create<RBX::CSGDictionaryService>(newProvider);
    RBX::CSGDictionaryService::storeData(v5, this, 1);
    if ( boost::thread_detail::enter_once_region(&stru_2A5A8D0) )
    {
      RBX::Analytics::Event::trackEvent("Game", "UsingMeshPart", "none", 0, 0);
      boost::thread_detail::commit_once_region(&stru_2A5A8D0);
    }
    if ( stru_2A5A680.value && byte_2862240 )
    {
      if ( !RBX::Players::isCloudEdit((const RBX::Instance *)newProvider) )
      {
        if ( *((_DWORD *)this + 105) )
          return;
        if ( (xmmword_2AB7600 & 1) != 0 )
          v6 = (const char *)qword_2AB7610;
        else
          v6 = (char *)&xmmword_2AB7600 + 1;
        RBX::Analytics::Event::trackEvent("Game", "MeshPartObjectAutomaticRenderFidelity", v6, 0, 0);
      }
      byte_2862240 = 0;
    }
  }
}


// Address: 0x18f1420 | Name: _ZNK3RBX8MeshPart24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::MeshPart::isPropertyHiddenInStudio(
        const RBX::MeshPart *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  if ( p != &stru_2A8A630 )
    return 0;
  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 1) )
    return !RBX::Players::isCloudEdit((const RBX::Instance *)this);
  return 0;
}


// Address: 0x18f1450 | Name: _ZNK3RBX8MeshPart11getPartTypeEv
RBX::PartType __fastcall RBX::MeshPart::getPartType(const RBX::MeshPart *this)
{
  return RBX::PartType::MESH_PART;
}


// Address: 0x18f1460 | Name: _ZN3RBX8MeshPart14setPartSizeXmlERKN3G3D7Vector3E
void __fastcall RBX::MeshPart::setPartSizeXml(RBX::MeshPart *this, const RBX::Vector3 *rbxSize)
{
  const RBX::Vector3 *PartSizeXml; // rax
  __m128 v3; // xmm0
  float v4; // xmm1_4
  __m128 v5; // xmm0
  __m128d v6; // xmm0
  __m128 z_low; // xmm0
  __m128 v8; // xmm2
  __m128 v9; // xmm0
  __m128 v10; // xmm2
  unsigned __int64 v11; // [rsp+8h] [rbp-50h]
  unsigned int v12; // [rsp+8h] [rbp-50h]
  double v13; // [rsp+10h] [rbp-48h]
  __m128 v14; // [rsp+10h] [rbp-48h]
  RBX::Vector3 raycastGeometryScale; // [rsp+28h] [rbp-30h] BYREF
  RBX::Vector3 collisionGeometryScale; // [rsp+38h] [rbp-20h] BYREF
  RBX::Vector3 InitialSizeSafeDivide; // 0:kr00_12.12
  RBX::Vector3 v18; // 0:kr14_12.12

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
        v13 = *(float *)v6.m128d_f64;
        *(double *)&v11 = *(float *)v6.m128d_f64 + 1.0;
        v6.m128d_f64[0] = G3D::inf();
        v6.m128d_f64[0] = _mm_cmpeq_sd(v6, (__m128d)v11).m128d_f64[0];
        if ( COERCE_DOUBLE(
               *(_QWORD *)&v6.m128d_f64[0] & 0x3EE4F8B580000000LL
             | ~*(_QWORD *)&v6.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v11 * 0.000009999999747378752)) < v13 )
        {
          v14 = _mm_add_ps((__m128)*(unsigned __int64 *)&rbxSize->x, (__m128)xmmword_3E4A10);
          z_low = (__m128)LODWORD(rbxSize->z);
          *(float *)&v12 = z_low.m128_f32[0] + -0.1;
          InitialSizeSafeDivide = RBX::TriangleMeshPart::getInitialSizeSafeDivide(this);
          z_low.m128_i32[0] = LODWORD(InitialSizeSafeDivide.x);
          z_low.m128_i32[1] = LODWORD(InitialSizeSafeDivide.y);
          v8 = _mm_div_ps(v14, z_low);
          v9 = (__m128)v12;
          _mm_storel_ps((double *)&collisionGeometryScale.x, v8);
          collisionGeometryScale.z = *(float *)&v12 / InitialSizeSafeDivide.z;
          v18 = RBX::TriangleMeshPart::getInitialSizeSafeDivide(this);
          v9.m128_i32[0] = LODWORD(v18.x);
          v9.m128_i32[1] = LODWORD(v18.y);
          v10 = _mm_div_ps((__m128)*(unsigned __int64 *)&rbxSize->x, v9);
          v9.m128_f32[0] = rbxSize->z / v18.z;
          _mm_storel_ps((double *)&raycastGeometryScale.x, v10);
          LODWORD(raycastGeometryScale.z) = v9.m128_i32[0];
          RBX::TriangleMeshPart::updateGeometryScale(this, &collisionGeometryScale, &raycastGeometryScale);
        }
      }
    }
    else if ( !stru_2A8A5C0.value )
    {
      RBX::MeshPart::setBulletObjectsScale_legacy(this, rbxSize);
    }
    RBX::Primitive::setSize(*((RBX::Primitive **)this + 29), rbxSize);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5E640);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5E698);
  }
}


// Address: 0x18f1610 | Name: _ZN3RBX8MeshPart28setBulletObjectsScale_legacyERKN3G3D7Vector3E
void __fastcall RBX::MeshPart::setBulletObjectsScale_legacy(RBX::MeshPart *this, const RBX::Vector3 *newScale)
{
  RBX::DataModel *v2; // rax
  RBX::CSGDictionaryService *v3; // rax
  __m128 v4; // xmm0
  float v5; // xmm1_4
  __m128 v6; // xmm0
  const RBX::BinaryString *v7; // r15
  __m128d v8; // xmm0
  __m128 z_low; // xmm0
  __m128 v10; // xmm2
  RBX::TriangleMesh *v11; // rbx
  unsigned __int64 v12; // [rsp+8h] [rbp-90h]
  float z; // [rsp+8h] [rbp-90h]
  _BYTE v14[16]; // [rsp+10h] [rbp-88h] BYREF
  void *ptr; // [rsp+20h] [rbp-78h]
  _BYTE v16[16]; // [rsp+28h] [rbp-70h] BYREF
  void *v17; // [rsp+38h] [rbp-60h]
  __m128 v18; // [rsp+40h] [rbp-58h]
  G3D::Vector3 meshScale; // [rsp+58h] [rbp-40h] BYREF
  G3D::Vector3 scale; // [rsp+68h] [rbp-30h] BYREF
  RBX::Vector3 InitialSizeSafeDivide; // 0:kr00_12.12
  RBX::Vector3 v22; // 0:kr14_12.12

  if ( !RBX::TriangleMeshPart::getTriangleMeshPartCanUseNewPipeline(this) && !stru_2A8A5C0.value )
  {
    v2 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v2 )
    {
      v3 = RBX::ServiceProvider::create<RBX::CSGDictionaryService>((RBX::DataModel *)((char *)v2 + 136));
      if ( v3 )
      {
        v4 = _mm_mul_ps((__m128)*((unsigned __int64 *)this + 46), (__m128)*((unsigned __int64 *)this + 46));
        v5 = (float)(*((float *)this + 91) * *((float *)this + 91)) + v4.m128_f32[0];
        v6 = _mm_shuffle_ps(v4, v4, 229);
        v6.m128_f32[0] = v6.m128_f32[0] + v5;
        if ( v6.m128_f32[0] != 0.0 )
        {
          v7 = (const RBX::BinaryString *)v3;
          v8 = (__m128d)_mm_and_ps(v6, (__m128)xmmword_3E5B40);
          *(double *)v18.m128_u64 = *(float *)v8.m128d_f64;
          *(double *)&v12 = *(float *)v8.m128d_f64 + 1.0;
          v8.m128d_f64[0] = G3D::inf();
          v8.m128d_f64[0] = _mm_cmpeq_sd(v8, (__m128d)v12).m128d_f64[0];
          if ( COERCE_DOUBLE(
                 *(_QWORD *)&v8.m128d_f64[0] & 0x3EE4F8B580000000LL
               | ~*(_QWORD *)&v8.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v12 * 0.000009999999747378752)) < *(double *)v18.m128_u64 )
          {
            if ( RBX::Primitive::getGeometryType(*((const RBX::Primitive **)this + 29)) == GEOMETRY_TRI_MESH
              && *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 29) + 144LL) + 56LL) )
            {
              RBX::FlyweightService::peekAtData((RBX::FlyweightService *)v14, v7, (RBX::MeshPart *)((char *)this + 328));
              std::string::basic_string(v16, v14);
              if ( (v14[0] & 1) != 0 )
                operator delete(ptr);
              v18 = (__m128)*(unsigned __int64 *)&newScale->x;
              z_low = (__m128)LODWORD(newScale->z);
              z = newScale->z;
              InitialSizeSafeDivide = RBX::TriangleMeshPart::getInitialSizeSafeDivide(this);
              z_low.m128_i32[0] = LODWORD(InitialSizeSafeDivide.x);
              z_low.m128_i32[1] = LODWORD(InitialSizeSafeDivide.y);
              _mm_storel_ps((double *)&scale.x, _mm_div_ps(_mm_add_ps(v18, (__m128)xmmword_3E4A10), z_low));
              scale.z = (float)(z + -0.1) / InitialSizeSafeDivide.z;
              v22 = RBX::TriangleMeshPart::getInitialSizeSafeDivide(this);
              z_low.m128_i32[0] = LODWORD(v22.x);
              z_low.m128_i32[1] = LODWORD(v22.y);
              v10 = _mm_div_ps((__m128)*(unsigned __int64 *)&newScale->x, z_low);
              z_low.m128_f32[0] = newScale->z / v22.z;
              _mm_storel_ps((double *)&meshScale.x, v10);
              LODWORD(meshScale.z) = z_low.m128_i32[0];
              v11 = *(RBX::TriangleMesh **)(*((_QWORD *)this + 29) + 144LL);
              RBX::FlyweightService::createHashKey((std::string *)v14);
              RBX::TriangleMesh::updateObjectScale_legacy(
                v11,
                (const std::string *)v14,
                (const std::string *)v16,
                &scale,
                &meshScale);
              if ( (v14[0] & 1) != 0 )
                operator delete(ptr);
              if ( (v16[0] & 1) != 0 )
                operator delete(v17);
            }
            else
            {
              RBX::MeshPart::requestLegacyPhysicsDataMigration(this);
            }
          }
        }
      }
    }
  }
}


// Address: 0x18f18a0 | Name: _ZN3RBX8MeshPart20setPhysicsDataForR15ERKNS_12BinaryStringE
void __fastcall RBX::MeshPart::setPhysicsDataForR15(RBX::MeshPart *this, const RBX::BinaryString *pd)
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
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5A7B8);
    RBX::MeshPart::setPhysicsGeometryData_legacy(this, (RBX::MeshPart *)((char *)this + 328));
  }
}


// Address: 0x18f1970 | Name: _ZN3RBX8MeshPart29setPhysicsGeometryData_legacyERKNS_12BinaryStringE
void __fastcall RBX::MeshPart::setPhysicsGeometryData_legacy(RBX::MeshPart *this, const RBX::BinaryString *pgData)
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
  void (__fastcall *v19)(_QWORD *, _QWORD *, __int64); // rax
  boost::detail::sp_counted_base *v20; // rbx
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::TriangleMesh *v22; // r15
  const RBX::Vector3 *PartSizeXml; // rax
  float y; // xmm1_4
  const RBX::Vector3 *v25; // rax
  float *p_x; // rbx
  __m128 v27; // xmm0
  __m128 z_low; // xmm0
  float v29; // xmm3_4
  const RBX::Vector3 *v30; // rax
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *entry; // rbx
  int version; // eax
  float v33; // [rsp+8h] [rbp-F0h]
  float v34; // [rsp+8h] [rbp-F0h]
  float v35; // [rsp+8h] [rbp-F0h]
  float z; // [rsp+Ch] [rbp-ECh]
  float v37; // [rsp+Ch] [rbp-ECh]
  __int128 v38; // [rsp+10h] [rbp-E8h] BYREF
  void *v39; // [rsp+20h] [rbp-D8h]
  boost::shared_ptr<RBX::Instance> v40; // [rsp+28h] [rbp-D0h] BYREF
  void *ptr; // [rsp+38h] [rbp-C0h]
  btVector3 scale; // [rsp+40h] [rbp-B8h] BYREF
  __m128 v43; // [rsp+50h] [rbp-A8h]
  float v44; // [rsp+64h] [rbp-94h]
  float v45; // [rsp+68h] [rbp-90h]
  float x; // [rsp+6Ch] [rbp-8Ch]
  boost::shared_ptr<RBX::Instance> v47; // [rsp+70h] [rbp-88h] BYREF
  boost::function<void ()>::self_type v48; // [rsp+80h] [rbp-78h] BYREF
  unsigned __int64 subscriber; // [rsp+A0h] [rbp-58h] BYREF
  _QWORD v50[3]; // [rsp+A8h] [rbp-50h] BYREF
  __m128i v51; // [rsp+C0h] [rbp-38h]
  RBX::Vector3 v52; // 0:kr00_12.12
  RBX::Vector3 InitialSizeSafeDivide; // 0:kr14_12.12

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
        v43 = v11;
        v12.m128d_f64[0] = G3D::inf();
        v13 = *(float *)_mm_and_pd((__m128d)v43, (__m128d)xmmword_3E5B40).m128d_f64;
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
            y = PartSizeXml->y;
            v43.m128_i32[0] = LODWORD(PartSizeXml->z);
            v33 = fminf(y, PartSizeXml->x);
            v25 = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)this);
            p_x = &v25->x;
            v27 = (__m128)0x3E000000u;
            if ( fminf(v43.m128_f32[0], v33) <= 0.125 )
            {
              InitialSizeSafeDivide = RBX::TriangleMeshPart::getInitialSizeSafeDivide(this);
              v27.m128_i32[0] = LODWORD(InitialSizeSafeDivide.x);
              v27.m128_i32[1] = LODWORD(InitialSizeSafeDivide.y);
              v29 = p_x[1];
              v43.m128_f32[0] = *p_x / InitialSizeSafeDivide.x;
              v35 = v29 / _mm_shuffle_ps(v27, v27, 229).m128_f32[0];
              v37 = p_x[2] / InitialSizeSafeDivide.z;
            }
            else
            {
              v43.m128_i32[0] = LODWORD(v25->x);
              v34 = v25->y;
              z_low = (__m128)LODWORD(v25->z);
              z = v25->z;
              v52 = RBX::TriangleMeshPart::getInitialSizeSafeDivide(this);
              z_low.m128_i32[0] = LODWORD(v52.x);
              z_low.m128_i32[1] = LODWORD(v52.y);
              v43.m128_f32[0] = (float)(v43.m128_f32[0] + -0.1) / v52.x;
              v35 = (float)(v34 + -0.1) / _mm_shuffle_ps(z_low, z_low, 229).m128_f32[0];
              v37 = (float)(z + -0.1) / v52.z;
            }
            v30 = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)this);
            v51 = (__m128i)*(unsigned __int64 *)((char *)this + 364);
            x = v30->x;
            v45 = v30->y;
            v44 = v30->z / *((float *)this + 93);
            RBX::FlyweightService::createHashKey((std::string *)&v40);
            entry = v22->compound.entry;
            LODWORD(scale.m_floats[0]) = v43.m128_i32[0];
            scale.m_floats[1] = v35;
            scale.m_floats[2] = v37;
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
                scale.m_floats[0] = x / *(float *)v51.m128i_i32;
                scale.m_floats[1] = v45 / *(float *)_mm_shuffle_epi32(v51, 229).m128i_i32;
                scale.m_floats[2] = v44;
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
    RBX::shared_from<RBX::MeshPart>(this);
    pi = v40.pn.pi_;
    v47 = v40;
    if ( v40.pn.pi_ )
      _InterlockedAdd(&v40.pn.pi_->use_count_, 1u);
    v50[0] = this;
    subscriber = (unsigned __int64)off_2904AF8 + 1;
    v18.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v47;
    v18.pn.pi_ = (boost::detail::sp_counted_base *)&subscriber;
    RBX::FlyweightService::subscribeToDataRecieved(v4, (boost::detail::function::function_buffer *)pgData, v18);
    if ( subscriber )
    {
      if ( (subscriber & 1) == 0 )
      {
        v19 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(subscriber & 0xFFFFFFFFFFFFFFFELL);
        if ( v19 )
          v19(v50, v50, 2);
      }
      subscriber = 0;
    }
    v20 = v47.pn.pi_;
    if ( v47.pn.pi_ )
    {
      if ( !_InterlockedSub(&v47.pn.pi_->use_count_, 1u) )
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
  v48.functor.obj_ptr = this;
  v48.vtable = (boost::detail::function::vtable_base *)((char *)off_2904B18 + 1);
  RBX::FlyweightService::subscribeToDataRecieved_DEPRECATED(v4, pgData, this, &v48);
  if ( !v48.vtable )
    goto LABEL_67;
  if ( ((__int64)v48.vtable & 1) == 0 )
  {
    v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v48.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v21 )
      v21(&v48.functor, &v48.functor, 2);
  }
  v48.vtable = 0;
  if ( (v38 & 1) != 0 )
LABEL_68:
    operator delete(v39);
}


// Address: 0x18f2180 | Name: _ZN3RBX8MeshPart14setPhysicsDataERKNS_12BinaryStringE
void __fastcall RBX::MeshPart::setPhysicsData(RBX::MeshPart *this, const RBX::BinaryString *pd)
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
    v9 = *(unsigned __int8 *)pd;
    if ( (v9 & 1) != 0 )
      v10 = *((_QWORD *)pd + 1);
    else
      v10 = v9 >> 1;
    if ( v8 == v10 )
    {
      if ( (v9 & 1) != 0 )
        v11 = (char *)*((_QWORD *)pd + 2);
      else
        v11 = (char *)pd + 1;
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
    std::string::operator=((soap *)((char *)this + 328), (int)pd, v8, (void *)v6, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5A7B8);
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
    RBX::MeshPart::requestLegacyPhysicsDataMigration(this);
  }
}


// Address: 0x18f22c0 | Name: _ZN3RBX8MeshPart33requestLegacyPhysicsDataMigrationEv
void __fastcall RBX::MeshPart::requestLegacyPhysicsDataMigration(RBX::MeshPart *this)
{
  unsigned __int64 v1; // rax
  RBX::DataModel *v2; // rax
  RBX::DataModel *v3; // r15
  RBX::Workspace *v4; // r14
  boost::shared_ptr<RBX::MeshPart> v5; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::TriangleMeshPart> v7; // [rsp+0h] [rbp-38h]
  boost::shared_ptr<RBX::TriangleMeshPart> tMeshPart; // [rsp+10h] [rbp-28h] BYREF

  v1 = *((unsigned __int8 *)this + 328);
  if ( (v1 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 42) )
    {
LABEL_3:
      if ( RBX::FlyweightService::isHashKey((RBX::MeshPart *)((char *)this + 328)) )
      {
        v2 = RBX::DataModel::get((RBX::Instance *)this);
        if ( v2
          && (v3 = v2, RBX::ServiceProvider::create<RBX::CSGDictionaryService>((RBX::DataModel *)((char *)v2 + 136))) )
        {
          v4 = (RBX::Workspace *)*((_QWORD *)v3 + 99);
          v5 = RBX::shared_from<RBX::MeshPart>(this);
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
          RBX::MeshPart::setPhysicsGeometryData_legacy(this, (RBX::MeshPart *)((char *)this + 328));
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


// Address: 0x18f24b0 | Name: _ZNK3RBX8MeshPart27getNonKeyPhysicsData_legacyEv
RBX::MeshPart *__fastcall RBX::MeshPart::getNonKeyPhysicsData_legacy(RBX::MeshPart *this, __int64 a2)
{
  const RBX::ServiceProvider *v2; // rax
  const RBX::ServiceProvider *v3; // rbx
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::CSGDictionaryService *v6; // rax
  _BYTE v8[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( !a2 )
    goto LABEL_10;
  v2 = *(const RBX::ServiceProvider **)(a2 + 88);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = (const RBX::ServiceProvider *)*((_QWORD *)v2 + 11);
    }
    while ( v2 );
  }
  else
  {
    v3 = (const RBX::ServiceProvider *)a2;
  }
  v4 = *((_QWORD *)v3 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v6 = RBX::ServiceProvider::create<RBX::CSGDictionaryService>(v3)) != 0 )
  {
    RBX::FlyweightService::peekAtData(
      (RBX::FlyweightService *)v8,
      (const RBX::BinaryString *)v6,
      (const std::string *)(a2 + 328));
    std::string::basic_string(this, v8);
    if ( (v8[0] & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
LABEL_10:
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0x18f25a0 | Name: _ZN3RBX8MeshPart19decompositionExistsEv
bool __fastcall RBX::MeshPart::decompositionExists(RBX::MeshPart *this)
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


// Address: 0x18f25e0 | Name: _ZN3RBX8MeshPart31getMeshScaleWithCollisionMarginEv
RBX::Vector3 __fastcall RBX::MeshPart::getMeshScaleWithCollisionMargin(RBX::MeshPart *this)
{
  const RBX::Vector3 *PartSizeXml; // rax
  const RBX::Vector3 *v2; // rax
  const RBX::Vector3 *v3; // r14
  __m128 v4; // xmm0
  __m128 z_low; // xmm0
  float v6; // xmm3_4
  unsigned __int64 v7; // xmm2_8
  float z; // xmm1_4
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+10h] [rbp-28h]
  __m128 v13; // [rsp+10h] [rbp-28h]
  RBX::Vector3 v14; // 0:kr00_12.12
  RBX::Vector3 InitialSizeSafeDivide; // 0:kr14_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)this);
  v12 = fminf(PartSizeXml->z, fminf(PartSizeXml->y, PartSizeXml->x));
  v2 = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)this);
  v3 = v2;
  v4 = (__m128)0x3E000000u;
  if ( v12 <= 0.125 )
  {
    InitialSizeSafeDivide = RBX::TriangleMeshPart::getInitialSizeSafeDivide(this);
    v4.m128_i32[0] = LODWORD(InitialSizeSafeDivide.x);
    v4.m128_i32[1] = LODWORD(InitialSizeSafeDivide.y);
    z = InitialSizeSafeDivide.z;
    v7 = _mm_div_ps((__m128)*(unsigned __int64 *)&v3->x, v4).m128_u64[0];
    v6 = v3->z;
  }
  else
  {
    v13 = _mm_add_ps((__m128)*(unsigned __int64 *)&v2->x, (__m128)xmmword_3E4A10);
    z_low = (__m128)LODWORD(v2->z);
    v11 = z_low.m128_f32[0] + -0.1;
    v14 = RBX::TriangleMeshPart::getInitialSizeSafeDivide(this);
    z_low.m128_i32[0] = LODWORD(v14.x);
    z_low.m128_i32[1] = LODWORD(v14.y);
    z = v14.z;
    v6 = v11;
    v7 = _mm_div_ps(v13, z_low).m128_u64[0];
  }
  *(_QWORD *)&result.x = v7;
  result.z = v6 / z;
  return result;
}


// Address: 0x18f2690 | Name: _ZN3RBX8MeshPart23computeRaycastMeshScaleEv
RBX::Vector3 __fastcall RBX::MeshPart::computeRaycastMeshScale(RBX::MeshPart *this)
{
  __m128 v1; // xmm0
  const RBX::Vector3 *PartSizeXml; // r14
  RBX::Vector3 InitialSizeSafeDivide; // 0:kr00_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)this);
  InitialSizeSafeDivide = RBX::TriangleMeshPart::getInitialSizeSafeDivide(this);
  v1.m128_i32[0] = LODWORD(InitialSizeSafeDivide.x);
  v1.m128_i32[1] = LODWORD(InitialSizeSafeDivide.y);
  v1.m128_u64[0] = _mm_div_ps((__m128)*(unsigned __int64 *)&PartSizeXml->x, v1).m128_u64[0];
  result.z = PartSizeXml->z / InitialSizeSafeDivide.z;
  result.x = v1.m128_f32[0];
  result.y = v1.m128_f32[1];
  return result;
}


// Address: 0x18f26d0 | Name: _ZN3RBX8MeshPart25computeCollisionMeshScaleEv
RBX::Vector3 __fastcall RBX::MeshPart::computeCollisionMeshScale(RBX::MeshPart *this)
{
  const RBX::Vector3 *PartSizeXml; // rax
  const RBX::Vector3 *v2; // rax
  const RBX::Vector3 *v3; // r14
  __m128 v4; // xmm0
  __m128 z_low; // xmm0
  float v6; // xmm3_4
  unsigned __int64 v7; // xmm2_8
  float z; // xmm1_4
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+10h] [rbp-28h]
  __m128 v13; // [rsp+10h] [rbp-28h]
  RBX::Vector3 v14; // 0:kr00_12.12
  RBX::Vector3 InitialSizeSafeDivide; // 0:kr14_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)this);
  v12 = fminf(PartSizeXml->z, fminf(PartSizeXml->y, PartSizeXml->x));
  v2 = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)this);
  v3 = v2;
  v4 = (__m128)0x3E000000u;
  if ( v12 <= 0.125 )
  {
    InitialSizeSafeDivide = RBX::TriangleMeshPart::getInitialSizeSafeDivide(this);
    v4.m128_i32[0] = LODWORD(InitialSizeSafeDivide.x);
    v4.m128_i32[1] = LODWORD(InitialSizeSafeDivide.y);
    z = InitialSizeSafeDivide.z;
    v7 = _mm_div_ps((__m128)*(unsigned __int64 *)&v3->x, v4).m128_u64[0];
    v6 = v3->z;
  }
  else
  {
    v13 = _mm_add_ps((__m128)*(unsigned __int64 *)&v2->x, (__m128)xmmword_3E4A10);
    z_low = (__m128)LODWORD(v2->z);
    v11 = z_low.m128_f32[0] + -0.1;
    v14 = RBX::TriangleMeshPart::getInitialSizeSafeDivide(this);
    z_low.m128_i32[0] = LODWORD(v14.x);
    z_low.m128_i32[1] = LODWORD(v14.y);
    z = v14.z;
    v6 = v11;
    v7 = _mm_div_ps(v13, z_low).m128_u64[0];
  }
  *(_QWORD *)&result.x = v7;
  result.z = v6 / z;
  return result;
}


// Address: 0x18f2780 | Name: _ZN3RBX8MeshPart17createPhysicsDataEPKNS_12FileMeshDataE
bool __fastcall RBX::MeshPart::createPhysicsData(RBX::MeshPart *this, const RBX::FileMeshData *data)
{
  __int64 v2; // rax
  size_t v3; // r15
  RBX::FileMeshData *v4; // rbp
  unsigned int *v5; // rbx
  int *v6; // r13
  int *v7; // r12
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // r9d
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rsi
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rsi
  __int64 v28; // r8
  __int64 v29; // rsi
  __int64 v30; // r8
  __int64 v31; // rsi
  __int64 v32; // r8
  __int64 v33; // rsi
  __int64 v34; // rdi
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int64 v39; // rdi
  __int64 v40; // rsi
  __int64 v41; // r8
  __int64 v42; // rcx
  __int128 v43; // xmm1
  __int64 v44; // rdi
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int64 v49; // rdi
  __int64 v50; // rsi
  __int64 v51; // r8
  __int64 v52; // rcx
  __int128 v53; // xmm1
  __int64 v54; // rdi
  __int128 v55; // xmm1
  __int128 v56; // xmm1
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int64 v59; // rdi
  __int64 v60; // rsi
  __int64 v61; // r8
  __int64 v62; // rcx
  __int128 v63; // xmm1
  __int64 v64; // rdi
  __int128 v65; // xmm1
  __int128 v66; // xmm1
  __int128 v67; // xmm1
  __int128 v68; // xmm1
  __int64 v69; // rdi
  __int64 v70; // rsi
  __int64 v71; // r8
  __int64 v72; // rcx
  __int128 v73; // xmm1
  __int64 v74; // rdi
  __int128 v75; // xmm1
  __int128 v76; // xmm1
  __int128 v77; // xmm1
  __int128 v78; // xmm1
  __int64 v79; // rdi
  __int64 v80; // rsi
  __int64 v81; // r8
  __int64 v82; // rcx
  __int128 v83; // xmm1
  __int64 v84; // rdi
  __int128 v85; // xmm1
  __int128 v86; // xmm1
  __int128 v87; // xmm1
  __int128 v88; // xmm1
  __int64 v89; // rdi
  __int64 v90; // rsi
  __int64 v91; // r8
  __int64 v92; // rcx
  __int128 v93; // xmm1
  int v94; // r15d
  int v95; // r14d
  unsigned __int64 v96; // rcx
  __int64 v97; // rdx
  unsigned __int64 v98; // rbp
  _DWORD *v99; // rax
  _DWORD *v100; // rbx
  _DWORD *v101; // r12
  __int64 v102; // rdx
  unsigned __int64 v103; // rcx
  __int64 v104; // rsi
  _DWORD *v105; // rbx
  unsigned __int64 v106; // rax
  __int64 v107; // rdx
  unsigned __int64 v108; // rbp
  int v109; // r15d
  _DWORD *Aligned; // rax
  _DWORD *v111; // r12
  __int64 v112; // rdx
  unsigned __int64 v113; // rcx
  __int64 v114; // rsi
  unsigned __int64 v115; // rax
  __int64 v116; // rdx
  unsigned __int64 v117; // rbp
  int v118; // r14d
  _DWORD *v119; // rax
  _DWORD *v120; // r12
  __int64 v121; // rdx
  unsigned __int64 v122; // rcx
  __int64 v123; // rsi
  unsigned int *v124; // r12
  RBX::FileMeshData *v125; // r15
  size_t mSize; // rax
  __int64 v127; // rax
  unsigned __int64 v128; // rcx
  __int64 v129; // rsi
  unsigned int v130; // r9d
  __int64 v131; // rax
  unsigned __int64 v132; // rcx
  __int64 v133; // rsi
  __int64 v134; // rax
  unsigned __int64 v135; // rcx
  __int64 v136; // rsi
  __int64 v137; // rax
  __int64 v138; // r8
  __int64 v139; // rsi
  __int64 v140; // rax
  __int64 v141; // r8
  __int64 v142; // rsi
  __int64 v143; // rax
  __int64 v144; // r8
  __int64 v145; // rsi
  __int64 v146; // r8
  __int64 v147; // rsi
  __int64 v148; // r8
  __int64 v149; // rsi
  __int64 v150; // r8
  __int64 v151; // rsi
  size_t v152; // rdi
  __int128 v153; // xmm1
  __int128 v154; // xmm1
  __int128 v155; // xmm1
  __int128 v156; // xmm1
  __int64 v157; // rdi
  __int64 v158; // rsi
  __int64 v159; // r8
  __int64 v160; // rcx
  __int128 v161; // xmm1
  size_t v162; // rdi
  __int128 v163; // xmm1
  __int128 v164; // xmm1
  __int128 v165; // xmm1
  __int128 v166; // xmm1
  __int64 v167; // rdi
  __int64 v168; // rsi
  __int64 v169; // r8
  __int64 v170; // rcx
  __int128 v171; // xmm1
  size_t v172; // rdi
  __int128 v173; // xmm1
  __int128 v174; // xmm1
  __int128 v175; // xmm1
  __int128 v176; // xmm1
  __int64 v177; // rdi
  __int64 v178; // rsi
  __int64 v179; // r8
  __int64 v180; // rcx
  __int128 v181; // xmm1
  size_t v182; // rdi
  __int128 v183; // xmm1
  __int128 v184; // xmm1
  __int128 v185; // xmm1
  __int128 v186; // xmm1
  __int64 v187; // rdi
  __int64 v188; // rsi
  __int64 v189; // r8
  __int64 v190; // rcx
  __int128 v191; // xmm1
  size_t v192; // rdi
  __int128 v193; // xmm1
  __int128 v194; // xmm1
  __int128 v195; // xmm1
  __int128 v196; // xmm1
  __int64 v197; // rdi
  __int64 v198; // rsi
  __int64 v199; // r8
  __int64 v200; // rcx
  __int128 v201; // xmm1
  size_t v202; // rdi
  __int128 v203; // xmm1
  __int128 v204; // xmm1
  __int128 v205; // xmm1
  __int128 v206; // xmm1
  __int64 v207; // rdi
  __int64 v208; // rsi
  __int64 v209; // r8
  __int64 v210; // rcx
  __int128 v211; // xmm1
  unsigned int v212; // r14d
  unsigned int v213; // r13d
  size_t mCapacity; // rcx
  __int64 v215; // rdx
  size_t v216; // rbp
  unsigned int *v217; // rax
  unsigned int *v218; // rbx
  unsigned int *v219; // r15
  size_t v220; // rdx
  unsigned __int64 v221; // rcx
  __int64 v222; // rsi
  unsigned int *mData; // rbx
  size_t v224; // rax
  __int64 v225; // rdx
  size_t v226; // rbp
  unsigned int v227; // r14d
  unsigned int *v228; // rax
  unsigned int *v229; // r15
  size_t v230; // rdx
  unsigned __int64 v231; // rcx
  __int64 v232; // rsi
  size_t v233; // rax
  __int64 v234; // rdx
  size_t v235; // rbp
  unsigned int v236; // r14d
  unsigned int *v237; // rax
  unsigned int *v238; // r15
  size_t v239; // rdx
  unsigned __int64 v240; // rcx
  __int64 v241; // rsi
  unsigned int *v243; // rbx
  bool value; // r8
  unsigned int *v245; // rsi
  unsigned int *v246; // rcx
  __int64 v247; // rdi
  __int64 v248; // rbp
  unsigned int v249; // ebx
  unsigned int v250; // edx
  unsigned int v251; // eax
  unsigned int v252; // r13d
  __int64 v253; // rdx
  unsigned int v254; // r14d
  unsigned __int64 v255; // r15
  void *v256; // rbx
  int *v257; // r8
  __int64 v258; // rax
  _DWORD *v259; // rbp
  unsigned int v260; // ebx
  __int64 v261; // rdx
  RBX::ArrayDynamic<unsigned int> src; // [rsp+0h] [rbp-98h] BYREF
  _BYTE align_4[25]; // [rsp+20h] [rbp-78h] BYREF
  size_t v264; // [rsp+3Ch] [rbp-5Ch]
  RBX::FileMeshData *mesh; // [rsp+48h] [rbp-50h]
  int *v266; // [rsp+50h] [rbp-48h]
  int v267; // [rsp+5Ch] [rbp-3Ch]
  RBX::TriangleMeshPart *v268; // [rsp+60h] [rbp-38h]

  if ( !data || *(_QWORD *)data == *((_QWORD *)data + 1) || *((_QWORD *)data + 3) == *((_QWORD *)data + 4) )
    return 0;
  mesh = data;
  memset(align_4, 0, sizeof(align_4));
  LODWORD(v264) = 16;
  memset(&src, 0, 25);
  src.mAlignment = 16;
  v268 = this;
  if ( *((_DWORD *)this + 90) == 2 )
    goto LABEL_370;
  if ( !RBX::hasLODs(mesh) )
  {
    v6 = *(int **)mesh;
    v7 = (int *)*((_QWORD *)mesh + 1);
    if ( *(int **)mesh != v7 )
    {
      v8 = *(_QWORD *)&align_4[8];
      v266 = (int *)*((_QWORD *)mesh + 1);
      while ( 1 )
      {
        v94 = *v6;
        v95 = v6[1];
        v12 = v6[2];
        v96 = *(_QWORD *)&align_4[16];
        if ( *(_QWORD *)&align_4[16] != v8 )
          goto LABEL_135;
        v97 = 2 * v8;
        if ( !v8 )
          v97 = 2;
        do
        {
          v98 = v97;
          v97 *= 2;
        }
        while ( v98 < v8 + 1 );
        if ( v8 < v98 && 4 * v98 )
          break;
LABEL_134:
        v96 = v8;
        v8 = *(_QWORD *)&align_4[8];
LABEL_135:
        v105 = *(_DWORD **)align_4;
        *(_DWORD *)(*(_QWORD *)align_4 + 4 * v8) = v94;
        v106 = v8 + 1;
        *(_QWORD *)&align_4[8] = v106;
        if ( v96 != v106 )
          goto LABEL_162;
        v107 = 2;
        if ( v96 )
          v107 = 2 * v96;
        do
        {
          v108 = v107;
          v107 *= 2;
        }
        while ( v108 < v96 + 1 );
        if ( v96 < v108 && 4 * v108 )
        {
          v109 = v12;
          Aligned = RBX::Memory::allocateAligned(4 * v108, (unsigned int)v264);
          v105 = Aligned;
          if ( Aligned )
          {
            v111 = *(_DWORD **)align_4;
            v112 = *(_QWORD *)&align_4[8];
            if ( align_4[24] )
            {
              if ( *(_QWORD *)&align_4[8] <= 0x10u )
              {
                v12 = v109;
                if ( !*(_QWORD *)&align_4[8] )
                  goto LABEL_158;
                if ( *(_QWORD *)&align_4[8] <= 7u
                  || (unsigned __int64)Aligned < *(_QWORD *)align_4 + 4LL * *(_QWORD *)&align_4[8]
                  && (unsigned __int64)&Aligned[*(_QWORD *)&align_4[8]] > *(_QWORD *)align_4 )
                {
                  v22 = 0;
LABEL_149:
                  v113 = v112 + ~v22;
                  if ( (v112 & 3) != 0 )
                  {
                    v114 = -(v112 & 3);
                    do
                    {
                      v105[v22] = v111[v22];
                      ++v22;
                      ++v114;
                    }
                    while ( v114 );
                  }
                  if ( v113 >= 3 )
                  {
                    do
                    {
                      v105[v22] = v111[v22];
                      v105[v22 + 1] = v111[v22 + 1];
                      v105[v22 + 2] = v111[v22 + 2];
                      v105[v22 + 3] = v111[v22 + 3];
                      v22 += 4;
                    }
                    while ( v112 != v22 );
                  }
LABEL_158:
                  if ( *(_QWORD *)&align_4[16] )
                  {
                    RBX::Memory::deallocateAligned(v111);
                    v12 = v109;
                  }
                  *(_QWORD *)align_4 = v105;
                  *(_QWORD *)&align_4[16] = v108;
                  v96 = v108;
                  v7 = v266;
                  goto LABEL_161;
                }
                v22 = align_4[8] & 0x18;
                v23 = ((unsigned __int8)(((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                if ( (*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                {
                  v44 = v23 - ((((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                  v24 = 0;
                  do
                  {
                    v45 = *(_OWORD *)&v111[v24 + 4];
                    *(_OWORD *)&v105[v24] = *(_OWORD *)&v111[v24];
                    *(_OWORD *)&v105[v24 + 4] = v45;
                    v46 = *(_OWORD *)&v111[v24 + 12];
                    *(_OWORD *)&v105[v24 + 8] = *(_OWORD *)&v111[v24 + 8];
                    *(_OWORD *)&v105[v24 + 12] = v46;
                    v47 = *(_OWORD *)&v111[v24 + 20];
                    *(_OWORD *)&v105[v24 + 16] = *(_OWORD *)&v111[v24 + 16];
                    *(_OWORD *)&v105[v24 + 20] = v47;
                    v48 = *(_OWORD *)&v111[v24 + 28];
                    *(_OWORD *)&v105[v24 + 24] = *(_OWORD *)&v111[v24 + 24];
                    *(_OWORD *)&v105[v24 + 28] = v48;
                    v24 += 32;
                    v44 += 4;
                  }
                  while ( v44 );
                  if ( (((unsigned __int8)(((v112 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                    goto LABEL_75;
                }
                else
                {
                  v24 = 0;
                  if ( (((unsigned __int8)(((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                    goto LABEL_77;
LABEL_75:
                  v49 = (__int64)&v111[v24 + 4];
                  v50 = (__int64)&v105[v24 + 4];
                  v51 = 32 * v23;
                  v52 = 0;
                  do
                  {
                    v53 = *(_OWORD *)(v49 + v52);
                    *(_OWORD *)(v50 + v52 - 16) = *(_OWORD *)(v49 + v52 - 16);
                    *(_OWORD *)(v50 + v52) = v53;
                    v52 += 32;
                  }
                  while ( v51 != v52 );
                }
LABEL_77:
                if ( v112 != v22 )
                  goto LABEL_149;
                goto LABEL_158;
              }
LABEL_157:
              memcpy(Aligned, *(const void **)align_4, 4LL * *(_QWORD *)&align_4[8]);
              v12 = v109;
              goto LABEL_158;
            }
            if ( *(_QWORD *)&align_4[8] > 0x10u )
              goto LABEL_157;
            v12 = v109;
            if ( !*(_QWORD *)&align_4[8] )
              goto LABEL_158;
            if ( *(_QWORD *)&align_4[8] <= 7u
              || (unsigned __int64)Aligned < *(_QWORD *)align_4 + 4LL * *(_QWORD *)&align_4[8]
              && (unsigned __int64)&Aligned[*(_QWORD *)&align_4[8]] > *(_QWORD *)align_4 )
            {
              v13 = 0;
              goto LABEL_30;
            }
            v13 = align_4[8] & 0x18;
            v30 = ((unsigned __int8)(((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v74 = v30 - ((((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v31 = 0;
              do
              {
                v75 = *(_OWORD *)&v111[v31 + 4];
                *(_OWORD *)&v105[v31] = *(_OWORD *)&v111[v31];
                *(_OWORD *)&v105[v31 + 4] = v75;
                v76 = *(_OWORD *)&v111[v31 + 12];
                *(_OWORD *)&v105[v31 + 8] = *(_OWORD *)&v111[v31 + 8];
                *(_OWORD *)&v105[v31 + 12] = v76;
                v77 = *(_OWORD *)&v111[v31 + 20];
                *(_OWORD *)&v105[v31 + 16] = *(_OWORD *)&v111[v31 + 16];
                *(_OWORD *)&v105[v31 + 20] = v77;
                v78 = *(_OWORD *)&v111[v31 + 28];
                *(_OWORD *)&v105[v31 + 24] = *(_OWORD *)&v111[v31 + 24];
                *(_OWORD *)&v105[v31 + 28] = v78;
                v31 += 32;
                v74 += 4;
              }
              while ( v74 );
              if ( (((unsigned __int8)(((v112 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_96;
            }
            else
            {
              v31 = 0;
              if ( (((unsigned __int8)(((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_98;
LABEL_96:
              v79 = (__int64)&v111[v31 + 4];
              v80 = (__int64)&v105[v31 + 4];
              v81 = 32 * v30;
              v82 = 0;
              do
              {
                v83 = *(_OWORD *)(v79 + v82);
                *(_OWORD *)(v80 + v82 - 16) = *(_OWORD *)(v79 + v82 - 16);
                *(_OWORD *)(v80 + v82) = v83;
                v82 += 32;
              }
              while ( v81 != v82 );
            }
LABEL_98:
            if ( v112 == v13 )
              goto LABEL_158;
LABEL_30:
            v14 = v112 + ~v13;
            if ( (v112 & 3) != 0 )
            {
              v15 = -(v112 & 3);
              do
              {
                v105[v13] = v111[v13];
                ++v13;
                ++v15;
              }
              while ( v15 );
            }
            if ( v14 >= 3 )
            {
              do
              {
                v105[v13] = v111[v13];
                v105[v13 + 1] = v111[v13 + 1];
                v105[v13 + 2] = v111[v13 + 2];
                v105[v13 + 3] = v111[v13 + 3];
                v13 += 4;
              }
              while ( v112 != v13 );
            }
            goto LABEL_158;
          }
          v105 = *(_DWORD **)align_4;
          v96 = *(_QWORD *)&align_4[16];
          v12 = v109;
        }
LABEL_161:
        v106 = *(_QWORD *)&align_4[8];
LABEL_162:
        v105[v106] = v95;
        v115 = v106 + 1;
        *(_QWORD *)&align_4[8] = v115;
        if ( v96 == v115 )
        {
          v116 = 2;
          if ( v96 )
            v116 = 2 * v96;
          do
          {
            v117 = v116;
            v116 *= 2;
          }
          while ( v117 < v96 + 1 );
          if ( v96 >= v117 || !(4 * v117) )
            goto LABEL_189;
          v118 = v12;
          v119 = RBX::Memory::allocateAligned(4 * v117, (unsigned int)v264);
          v105 = v119;
          if ( !v119 )
          {
            v105 = *(_DWORD **)align_4;
            goto LABEL_188;
          }
          v120 = *(_DWORD **)align_4;
          v121 = *(_QWORD *)&align_4[8];
          if ( align_4[24] )
          {
            if ( *(_QWORD *)&align_4[8] <= 0x10u )
            {
              if ( !*(_QWORD *)&align_4[8] )
                goto LABEL_185;
              if ( *(_QWORD *)&align_4[8] <= 7u
                || (unsigned __int64)v119 < *(_QWORD *)align_4 + 4LL * *(_QWORD *)&align_4[8]
                && (unsigned __int64)&v119[*(_QWORD *)&align_4[8]] > *(_QWORD *)align_4 )
              {
                v25 = 0;
LABEL_176:
                v122 = v121 + ~v25;
                if ( (v121 & 3) != 0 )
                {
                  v123 = -(v121 & 3);
                  do
                  {
                    v105[v25] = v120[v25];
                    ++v25;
                    ++v123;
                  }
                  while ( v123 );
                }
                if ( v122 >= 3 )
                {
                  do
                  {
                    v105[v25] = v120[v25];
                    v105[v25 + 1] = v120[v25 + 1];
                    v105[v25 + 2] = v120[v25 + 2];
                    v105[v25 + 3] = v120[v25 + 3];
                    v25 += 4;
                  }
                  while ( v121 != v25 );
                }
LABEL_185:
                if ( *(_QWORD *)&align_4[16] )
                  RBX::Memory::deallocateAligned(v120);
                *(_QWORD *)align_4 = v105;
                *(_QWORD *)&align_4[16] = v117;
                v7 = v266;
LABEL_188:
                v12 = v118;
LABEL_189:
                v115 = *(_QWORD *)&align_4[8];
                goto LABEL_190;
              }
              v25 = align_4[8] & 0x18;
              v26 = ((unsigned __int8)(((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
              if ( (*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
              {
                v54 = v26 - ((((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                v27 = 0;
                do
                {
                  v55 = *(_OWORD *)&v120[v27 + 4];
                  *(_OWORD *)&v105[v27] = *(_OWORD *)&v120[v27];
                  *(_OWORD *)&v105[v27 + 4] = v55;
                  v56 = *(_OWORD *)&v120[v27 + 12];
                  *(_OWORD *)&v105[v27 + 8] = *(_OWORD *)&v120[v27 + 8];
                  *(_OWORD *)&v105[v27 + 12] = v56;
                  v57 = *(_OWORD *)&v120[v27 + 20];
                  *(_OWORD *)&v105[v27 + 16] = *(_OWORD *)&v120[v27 + 16];
                  *(_OWORD *)&v105[v27 + 20] = v57;
                  v58 = *(_OWORD *)&v120[v27 + 28];
                  *(_OWORD *)&v105[v27 + 24] = *(_OWORD *)&v120[v27 + 24];
                  *(_OWORD *)&v105[v27 + 28] = v58;
                  v27 += 32;
                  v54 += 4;
                }
                while ( v54 );
                if ( (((unsigned __int8)(((v121 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                  goto LABEL_82;
              }
              else
              {
                v27 = 0;
                if ( (((unsigned __int8)(((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  goto LABEL_84;
LABEL_82:
                v59 = (__int64)&v120[v27 + 4];
                v60 = (__int64)&v105[v27 + 4];
                v61 = 32 * v26;
                v62 = 0;
                do
                {
                  v63 = *(_OWORD *)(v59 + v62);
                  *(_OWORD *)(v60 + v62 - 16) = *(_OWORD *)(v59 + v62 - 16);
                  *(_OWORD *)(v60 + v62) = v63;
                  v62 += 32;
                }
                while ( v61 != v62 );
              }
LABEL_84:
              if ( v121 != v25 )
                goto LABEL_176;
              goto LABEL_185;
            }
LABEL_184:
            memcpy(v119, *(const void **)align_4, 4LL * *(_QWORD *)&align_4[8]);
            goto LABEL_185;
          }
          if ( *(_QWORD *)&align_4[8] > 0x10u )
            goto LABEL_184;
          if ( !*(_QWORD *)&align_4[8] )
            goto LABEL_185;
          if ( *(_QWORD *)&align_4[8] <= 7u
            || (unsigned __int64)v119 < *(_QWORD *)align_4 + 4LL * *(_QWORD *)&align_4[8]
            && (unsigned __int64)&v119[*(_QWORD *)&align_4[8]] > *(_QWORD *)align_4 )
          {
            v16 = 0;
LABEL_41:
            v17 = v121 + ~v16;
            if ( (v121 & 3) != 0 )
            {
              v18 = -(v121 & 3);
              do
              {
                v105[v16] = v120[v16];
                ++v16;
                ++v18;
              }
              while ( v18 );
            }
            if ( v17 >= 3 )
            {
              do
              {
                v105[v16] = v120[v16];
                v105[v16 + 1] = v120[v16 + 1];
                v105[v16 + 2] = v120[v16 + 2];
                v105[v16 + 3] = v120[v16 + 3];
                v16 += 4;
              }
              while ( v121 != v16 );
            }
            goto LABEL_185;
          }
          v16 = align_4[8] & 0x18;
          v32 = ((unsigned __int8)(((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v84 = v32 - ((((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v33 = 0;
            do
            {
              v85 = *(_OWORD *)&v120[v33 + 4];
              *(_OWORD *)&v105[v33] = *(_OWORD *)&v120[v33];
              *(_OWORD *)&v105[v33 + 4] = v85;
              v86 = *(_OWORD *)&v120[v33 + 12];
              *(_OWORD *)&v105[v33 + 8] = *(_OWORD *)&v120[v33 + 8];
              *(_OWORD *)&v105[v33 + 12] = v86;
              v87 = *(_OWORD *)&v120[v33 + 20];
              *(_OWORD *)&v105[v33 + 16] = *(_OWORD *)&v120[v33 + 16];
              *(_OWORD *)&v105[v33 + 20] = v87;
              v88 = *(_OWORD *)&v120[v33 + 28];
              *(_OWORD *)&v105[v33 + 24] = *(_OWORD *)&v120[v33 + 24];
              *(_OWORD *)&v105[v33 + 28] = v88;
              v33 += 32;
              v84 += 4;
            }
            while ( v84 );
            if ( (((unsigned __int8)(((v121 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
              goto LABEL_103;
          }
          else
          {
            v33 = 0;
            if ( (((unsigned __int8)(((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_105;
LABEL_103:
            v89 = (__int64)&v120[v33 + 4];
            v90 = (__int64)&v105[v33 + 4];
            v91 = 32 * v32;
            v92 = 0;
            do
            {
              v93 = *(_OWORD *)(v89 + v92);
              *(_OWORD *)(v90 + v92 - 16) = *(_OWORD *)(v89 + v92 - 16);
              *(_OWORD *)(v90 + v92) = v93;
              v92 += 32;
            }
            while ( v91 != v92 );
          }
LABEL_105:
          if ( v121 == v16 )
            goto LABEL_185;
          goto LABEL_41;
        }
LABEL_190:
        v105[v115] = v12;
        v8 = v115 + 1;
        *(_QWORD *)&align_4[8] = v8;
        v6 += 10;
        if ( v6 == v7 )
          goto LABEL_191;
      }
      v267 = v6[2];
      v99 = RBX::Memory::allocateAligned(4 * v98, (unsigned int)v264);
      v100 = v99;
      if ( !v99 )
      {
        v8 = *(_QWORD *)&align_4[16];
LABEL_133:
        v12 = v267;
        goto LABEL_134;
      }
      v101 = *(_DWORD **)align_4;
      v102 = *(_QWORD *)&align_4[8];
      if ( align_4[24] )
      {
        if ( *(_QWORD *)&align_4[8] <= 0x10u )
        {
          if ( !*(_QWORD *)&align_4[8] )
            goto LABEL_130;
          if ( *(_QWORD *)&align_4[8] <= 7u
            || (unsigned __int64)v99 < *(_QWORD *)align_4 + 4LL * *(_QWORD *)&align_4[8]
            && (unsigned __int64)&v99[*(_QWORD *)&align_4[8]] > *(_QWORD *)align_4 )
          {
            v19 = 0;
            goto LABEL_121;
          }
          v19 = align_4[8] & 0x18;
          v20 = ((unsigned __int8)(((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v34 = v20 - ((((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v21 = 0;
            do
            {
              v35 = *(_OWORD *)&v101[v21 + 4];
              *(_OWORD *)&v100[v21] = *(_OWORD *)&v101[v21];
              *(_OWORD *)&v100[v21 + 4] = v35;
              v36 = *(_OWORD *)&v101[v21 + 12];
              *(_OWORD *)&v100[v21 + 8] = *(_OWORD *)&v101[v21 + 8];
              *(_OWORD *)&v100[v21 + 12] = v36;
              v37 = *(_OWORD *)&v101[v21 + 20];
              *(_OWORD *)&v100[v21 + 16] = *(_OWORD *)&v101[v21 + 16];
              *(_OWORD *)&v100[v21 + 20] = v37;
              v38 = *(_OWORD *)&v101[v21 + 28];
              *(_OWORD *)&v100[v21 + 24] = *(_OWORD *)&v101[v21 + 24];
              *(_OWORD *)&v100[v21 + 28] = v38;
              v21 += 32;
              v34 += 4;
            }
            while ( v34 );
            if ( (((unsigned __int8)(((v102 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            {
LABEL_70:
              if ( v102 != v19 )
              {
LABEL_121:
                v103 = v102 + ~v19;
                if ( (v102 & 3) != 0 )
                {
                  v104 = -(v102 & 3);
                  do
                  {
                    v100[v19] = v101[v19];
                    ++v19;
                    ++v104;
                  }
                  while ( v104 );
                }
                if ( v103 >= 3 )
                {
                  do
                  {
                    v100[v19] = v101[v19];
                    v100[v19 + 1] = v101[v19 + 1];
                    v100[v19 + 2] = v101[v19 + 2];
                    v100[v19 + 3] = v101[v19 + 3];
                    v19 += 4;
                  }
                  while ( v102 != v19 );
                }
              }
LABEL_130:
              if ( *(_QWORD *)&align_4[16] )
                RBX::Memory::deallocateAligned(v101);
              *(_QWORD *)align_4 = v100;
              *(_QWORD *)&align_4[16] = v98;
              v8 = v98;
              v7 = v266;
              goto LABEL_133;
            }
          }
          else
          {
            v21 = 0;
            if ( (((unsigned __int8)(((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_70;
          }
          v39 = (__int64)&v101[v21 + 4];
          v40 = (__int64)&v100[v21 + 4];
          v41 = 32 * v20;
          v42 = 0;
          do
          {
            v43 = *(_OWORD *)(v39 + v42);
            *(_OWORD *)(v40 + v42 - 16) = *(_OWORD *)(v39 + v42 - 16);
            *(_OWORD *)(v40 + v42) = v43;
            v42 += 32;
          }
          while ( v41 != v42 );
          goto LABEL_70;
        }
LABEL_129:
        memcpy(v99, *(const void **)align_4, 4LL * *(_QWORD *)&align_4[8]);
        goto LABEL_130;
      }
      if ( *(_QWORD *)&align_4[8] > 0x10u )
        goto LABEL_129;
      if ( !*(_QWORD *)&align_4[8] )
        goto LABEL_130;
      if ( *(_QWORD *)&align_4[8] <= 7u
        || (unsigned __int64)v99 < *(_QWORD *)align_4 + 4LL * *(_QWORD *)&align_4[8]
        && (unsigned __int64)&v99[*(_QWORD *)&align_4[8]] > *(_QWORD *)align_4 )
      {
        v9 = 0;
        goto LABEL_19;
      }
      v9 = align_4[8] & 0x18;
      v28 = ((unsigned __int8)(((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v64 = v28 - ((((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v29 = 0;
        do
        {
          v65 = *(_OWORD *)&v101[v29 + 4];
          *(_OWORD *)&v100[v29] = *(_OWORD *)&v101[v29];
          *(_OWORD *)&v100[v29 + 4] = v65;
          v66 = *(_OWORD *)&v101[v29 + 12];
          *(_OWORD *)&v100[v29 + 8] = *(_OWORD *)&v101[v29 + 8];
          *(_OWORD *)&v100[v29 + 12] = v66;
          v67 = *(_OWORD *)&v101[v29 + 20];
          *(_OWORD *)&v100[v29 + 16] = *(_OWORD *)&v101[v29 + 16];
          *(_OWORD *)&v100[v29 + 20] = v67;
          v68 = *(_OWORD *)&v101[v29 + 28];
          *(_OWORD *)&v100[v29 + 24] = *(_OWORD *)&v101[v29 + 24];
          *(_OWORD *)&v100[v29 + 28] = v68;
          v29 += 32;
          v64 += 4;
        }
        while ( v64 );
        if ( (((unsigned __int8)(((v102 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_91:
          if ( v102 == v9 )
            goto LABEL_130;
LABEL_19:
          v10 = v102 + ~v9;
          if ( (v102 & 3) != 0 )
          {
            v11 = -(v102 & 3);
            do
            {
              v100[v9] = v101[v9];
              ++v9;
              ++v11;
            }
            while ( v11 );
          }
          if ( v10 >= 3 )
          {
            do
            {
              v100[v9] = v101[v9];
              v100[v9 + 1] = v101[v9 + 1];
              v100[v9 + 2] = v101[v9 + 2];
              v100[v9 + 3] = v101[v9 + 3];
              v9 += 4;
            }
            while ( v102 != v9 );
          }
          goto LABEL_130;
        }
      }
      else
      {
        v29 = 0;
        if ( (((unsigned __int8)(((*(_QWORD *)&align_4[8] & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_91;
      }
      v69 = (__int64)&v101[v29 + 4];
      v70 = (__int64)&v100[v29 + 4];
      v71 = 32 * v28;
      v72 = 0;
      do
      {
        v73 = *(_OWORD *)(v69 + v72);
        *(_OWORD *)(v70 + v72 - 16) = *(_OWORD *)(v69 + v72 - 16);
        *(_OWORD *)(v70 + v72) = v73;
        v72 += 32;
      }
      while ( v71 != v72 );
      goto LABEL_91;
    }
LABEL_191:
    v124 = (unsigned int *)*((_QWORD *)mesh + 3);
    v125 = (RBX::FileMeshData *)*((_QWORD *)mesh + 4);
    if ( v124 == (unsigned int *)v125 )
      goto LABEL_370;
    mSize = src.mSize;
    mesh = (RBX::FileMeshData *)*((_QWORD *)mesh + 4);
    while ( 1 )
    {
      v212 = *v124;
      v213 = v124[1];
      v130 = v124[2];
      mCapacity = src.mCapacity;
      if ( src.mCapacity != mSize )
        goto LABEL_314;
      v215 = 2 * mSize;
      if ( !mSize )
        v215 = 2;
      do
      {
        v216 = v215;
        v215 *= 2;
      }
      while ( v216 < mSize + 1 );
      if ( mSize < v216 && 4 * v216 )
        break;
LABEL_313:
      mCapacity = mSize;
      mSize = src.mSize;
LABEL_314:
      mData = src.mData;
      src.mData[mSize] = v212;
      v224 = mSize + 1;
      src.mSize = v224;
      if ( mCapacity != v224 )
        goto LABEL_341;
      v225 = 2;
      if ( mCapacity )
        v225 = 2 * mCapacity;
      do
      {
        v226 = v225;
        v225 *= 2;
      }
      while ( v226 < mCapacity + 1 );
      if ( mCapacity < v226 && 4 * v226 )
      {
        v227 = v130;
        v228 = (unsigned int *)RBX::Memory::allocateAligned(4 * v226, src.mAlignment);
        mData = v228;
        if ( v228 )
        {
          v229 = src.mData;
          v230 = src.mSize;
          if ( src.mNoInit )
          {
            if ( src.mSize <= 0x10 )
            {
              v130 = v227;
              if ( !src.mSize )
                goto LABEL_337;
              if ( src.mSize <= 7 || v228 < &src.mData[src.mSize] && &v228[src.mSize] > src.mData )
              {
                v140 = 0;
LABEL_328:
                v231 = v230 + ~v140;
                if ( (v230 & 3) != 0 )
                {
                  v232 = -(__int64)(v230 & 3);
                  do
                  {
                    mData[v140] = v229[v140];
                    ++v140;
                    ++v232;
                  }
                  while ( v232 );
                }
                if ( v231 >= 3 )
                {
                  do
                  {
                    mData[v140] = v229[v140];
                    mData[v140 + 1] = v229[v140 + 1];
                    mData[v140 + 2] = v229[v140 + 2];
                    mData[v140 + 3] = v229[v140 + 3];
                    v140 += 4;
                  }
                  while ( v230 != v140 );
                }
LABEL_337:
                if ( src.mCapacity )
                {
                  RBX::Memory::deallocateAligned(v229);
                  v130 = v227;
                }
                src.mData = mData;
                src.mCapacity = v226;
                mCapacity = v226;
                v125 = mesh;
                goto LABEL_340;
              }
              v140 = src.mSize & 0x18;
              v141 = ((unsigned __int8)(((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
              if ( (src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
              {
                v162 = v141 - ((((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                v142 = 0;
                do
                {
                  v163 = *(_OWORD *)&v229[v142 + 4];
                  *(_OWORD *)&mData[v142] = *(_OWORD *)&v229[v142];
                  *(_OWORD *)&mData[v142 + 4] = v163;
                  v164 = *(_OWORD *)&v229[v142 + 12];
                  *(_OWORD *)&mData[v142 + 8] = *(_OWORD *)&v229[v142 + 8];
                  *(_OWORD *)&mData[v142 + 12] = v164;
                  v165 = *(_OWORD *)&v229[v142 + 20];
                  *(_OWORD *)&mData[v142 + 16] = *(_OWORD *)&v229[v142 + 16];
                  *(_OWORD *)&mData[v142 + 20] = v165;
                  v166 = *(_OWORD *)&v229[v142 + 28];
                  *(_OWORD *)&mData[v142 + 24] = *(_OWORD *)&v229[v142 + 24];
                  *(_OWORD *)&mData[v142 + 28] = v166;
                  v142 += 32;
                  v162 += 4LL;
                }
                while ( v162 );
                if ( (((unsigned __int8)(((v230 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                  goto LABEL_254;
              }
              else
              {
                v142 = 0;
                if ( (((unsigned __int8)(((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  goto LABEL_256;
LABEL_254:
                v167 = (__int64)&v229[v142 + 4];
                v168 = (__int64)&mData[v142 + 4];
                v169 = 32 * v141;
                v170 = 0;
                do
                {
                  v171 = *(_OWORD *)(v167 + v170);
                  *(_OWORD *)(v168 + v170 - 16) = *(_OWORD *)(v167 + v170 - 16);
                  *(_OWORD *)(v168 + v170) = v171;
                  v170 += 32;
                }
                while ( v169 != v170 );
              }
LABEL_256:
              if ( v230 != v140 )
                goto LABEL_328;
              goto LABEL_337;
            }
LABEL_336:
            memcpy(v228, src.mData, 4 * src.mSize);
            v130 = v227;
            goto LABEL_337;
          }
          if ( src.mSize > 0x10 )
            goto LABEL_336;
          v130 = v227;
          if ( !src.mSize )
            goto LABEL_337;
          if ( src.mSize <= 7 || v228 < &src.mData[src.mSize] && &v228[src.mSize] > src.mData )
          {
            v131 = 0;
            goto LABEL_209;
          }
          v131 = src.mSize & 0x18;
          v148 = ((unsigned __int8)(((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          if ( (src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
          {
            v192 = v148 - ((((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
            v149 = 0;
            do
            {
              v193 = *(_OWORD *)&v229[v149 + 4];
              *(_OWORD *)&mData[v149] = *(_OWORD *)&v229[v149];
              *(_OWORD *)&mData[v149 + 4] = v193;
              v194 = *(_OWORD *)&v229[v149 + 12];
              *(_OWORD *)&mData[v149 + 8] = *(_OWORD *)&v229[v149 + 8];
              *(_OWORD *)&mData[v149 + 12] = v194;
              v195 = *(_OWORD *)&v229[v149 + 20];
              *(_OWORD *)&mData[v149 + 16] = *(_OWORD *)&v229[v149 + 16];
              *(_OWORD *)&mData[v149 + 20] = v195;
              v196 = *(_OWORD *)&v229[v149 + 28];
              *(_OWORD *)&mData[v149 + 24] = *(_OWORD *)&v229[v149 + 24];
              *(_OWORD *)&mData[v149 + 28] = v196;
              v149 += 32;
              v192 += 4LL;
            }
            while ( v192 );
            if ( (((unsigned __int8)(((v230 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
              goto LABEL_275;
          }
          else
          {
            v149 = 0;
            if ( (((unsigned __int8)(((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              goto LABEL_277;
LABEL_275:
            v197 = (__int64)&v229[v149 + 4];
            v198 = (__int64)&mData[v149 + 4];
            v199 = 32 * v148;
            v200 = 0;
            do
            {
              v201 = *(_OWORD *)(v197 + v200);
              *(_OWORD *)(v198 + v200 - 16) = *(_OWORD *)(v197 + v200 - 16);
              *(_OWORD *)(v198 + v200) = v201;
              v200 += 32;
            }
            while ( v199 != v200 );
          }
LABEL_277:
          if ( v230 == v131 )
            goto LABEL_337;
LABEL_209:
          v132 = v230 + ~v131;
          if ( (v230 & 3) != 0 )
          {
            v133 = -(__int64)(v230 & 3);
            do
            {
              mData[v131] = v229[v131];
              ++v131;
              ++v133;
            }
            while ( v133 );
          }
          if ( v132 >= 3 )
          {
            do
            {
              mData[v131] = v229[v131];
              mData[v131 + 1] = v229[v131 + 1];
              mData[v131 + 2] = v229[v131 + 2];
              mData[v131 + 3] = v229[v131 + 3];
              v131 += 4;
            }
            while ( v230 != v131 );
          }
          goto LABEL_337;
        }
        mData = src.mData;
        mCapacity = src.mCapacity;
        v130 = v227;
      }
LABEL_340:
      v224 = src.mSize;
LABEL_341:
      mData[v224] = v213;
      v233 = v224 + 1;
      src.mSize = v233;
      if ( mCapacity == v233 )
      {
        v234 = 2;
        if ( mCapacity )
          v234 = 2 * mCapacity;
        do
        {
          v235 = v234;
          v234 *= 2;
        }
        while ( v235 < mCapacity + 1 );
        if ( mCapacity >= v235 || !(4 * v235) )
          goto LABEL_368;
        v236 = v130;
        v237 = (unsigned int *)RBX::Memory::allocateAligned(4 * v235, src.mAlignment);
        mData = v237;
        if ( !v237 )
        {
          mData = src.mData;
          goto LABEL_367;
        }
        v238 = src.mData;
        v239 = src.mSize;
        if ( src.mNoInit )
        {
          if ( src.mSize <= 0x10 )
          {
            if ( !src.mSize )
              goto LABEL_364;
            if ( src.mSize <= 7 || v237 < &src.mData[src.mSize] && &v237[src.mSize] > src.mData )
            {
              v143 = 0;
LABEL_355:
              v240 = v239 + ~v143;
              if ( (v239 & 3) != 0 )
              {
                v241 = -(__int64)(v239 & 3);
                do
                {
                  mData[v143] = v238[v143];
                  ++v143;
                  ++v241;
                }
                while ( v241 );
              }
              if ( v240 >= 3 )
              {
                do
                {
                  mData[v143] = v238[v143];
                  mData[v143 + 1] = v238[v143 + 1];
                  mData[v143 + 2] = v238[v143 + 2];
                  mData[v143 + 3] = v238[v143 + 3];
                  v143 += 4;
                }
                while ( v239 != v143 );
              }
LABEL_364:
              if ( src.mCapacity )
                RBX::Memory::deallocateAligned(v238);
              src.mData = mData;
              src.mCapacity = v235;
              v125 = mesh;
LABEL_367:
              v130 = v236;
LABEL_368:
              v233 = src.mSize;
              goto LABEL_369;
            }
            v143 = src.mSize & 0x18;
            v144 = ((unsigned __int8)(((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v172 = v144 - ((((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v145 = 0;
              do
              {
                v173 = *(_OWORD *)&v238[v145 + 4];
                *(_OWORD *)&mData[v145] = *(_OWORD *)&v238[v145];
                *(_OWORD *)&mData[v145 + 4] = v173;
                v174 = *(_OWORD *)&v238[v145 + 12];
                *(_OWORD *)&mData[v145 + 8] = *(_OWORD *)&v238[v145 + 8];
                *(_OWORD *)&mData[v145 + 12] = v174;
                v175 = *(_OWORD *)&v238[v145 + 20];
                *(_OWORD *)&mData[v145 + 16] = *(_OWORD *)&v238[v145 + 16];
                *(_OWORD *)&mData[v145 + 20] = v175;
                v176 = *(_OWORD *)&v238[v145 + 28];
                *(_OWORD *)&mData[v145 + 24] = *(_OWORD *)&v238[v145 + 24];
                *(_OWORD *)&mData[v145 + 28] = v176;
                v145 += 32;
                v172 += 4LL;
              }
              while ( v172 );
              if ( (((unsigned __int8)(((v239 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_261;
            }
            else
            {
              v145 = 0;
              if ( (((unsigned __int8)(((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_263;
LABEL_261:
              v177 = (__int64)&v238[v145 + 4];
              v178 = (__int64)&mData[v145 + 4];
              v179 = 32 * v144;
              v180 = 0;
              do
              {
                v181 = *(_OWORD *)(v177 + v180);
                *(_OWORD *)(v178 + v180 - 16) = *(_OWORD *)(v177 + v180 - 16);
                *(_OWORD *)(v178 + v180) = v181;
                v180 += 32;
              }
              while ( v179 != v180 );
            }
LABEL_263:
            if ( v239 != v143 )
              goto LABEL_355;
            goto LABEL_364;
          }
LABEL_363:
          memcpy(v237, src.mData, 4 * src.mSize);
          goto LABEL_364;
        }
        if ( src.mSize > 0x10 )
          goto LABEL_363;
        if ( !src.mSize )
          goto LABEL_364;
        if ( src.mSize <= 7 || v237 < &src.mData[src.mSize] && &v237[src.mSize] > src.mData )
        {
          v134 = 0;
LABEL_220:
          v135 = v239 + ~v134;
          if ( (v239 & 3) != 0 )
          {
            v136 = -(__int64)(v239 & 3);
            do
            {
              mData[v134] = v238[v134];
              ++v134;
              ++v136;
            }
            while ( v136 );
          }
          if ( v135 >= 3 )
          {
            do
            {
              mData[v134] = v238[v134];
              mData[v134 + 1] = v238[v134 + 1];
              mData[v134 + 2] = v238[v134 + 2];
              mData[v134 + 3] = v238[v134 + 3];
              v134 += 4;
            }
            while ( v239 != v134 );
          }
          goto LABEL_364;
        }
        v134 = src.mSize & 0x18;
        v150 = ((unsigned __int8)(((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v202 = v150 - ((((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v151 = 0;
          do
          {
            v203 = *(_OWORD *)&v238[v151 + 4];
            *(_OWORD *)&mData[v151] = *(_OWORD *)&v238[v151];
            *(_OWORD *)&mData[v151 + 4] = v203;
            v204 = *(_OWORD *)&v238[v151 + 12];
            *(_OWORD *)&mData[v151 + 8] = *(_OWORD *)&v238[v151 + 8];
            *(_OWORD *)&mData[v151 + 12] = v204;
            v205 = *(_OWORD *)&v238[v151 + 20];
            *(_OWORD *)&mData[v151 + 16] = *(_OWORD *)&v238[v151 + 16];
            *(_OWORD *)&mData[v151 + 20] = v205;
            v206 = *(_OWORD *)&v238[v151 + 28];
            *(_OWORD *)&mData[v151 + 24] = *(_OWORD *)&v238[v151 + 24];
            *(_OWORD *)&mData[v151 + 28] = v206;
            v151 += 32;
            v202 += 4LL;
          }
          while ( v202 );
          if ( (((unsigned __int8)(((v239 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
            goto LABEL_282;
        }
        else
        {
          v151 = 0;
          if ( (((unsigned __int8)(((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_284;
LABEL_282:
          v207 = (__int64)&v238[v151 + 4];
          v208 = (__int64)&mData[v151 + 4];
          v209 = 32 * v150;
          v210 = 0;
          do
          {
            v211 = *(_OWORD *)(v207 + v210);
            *(_OWORD *)(v208 + v210 - 16) = *(_OWORD *)(v207 + v210 - 16);
            *(_OWORD *)(v208 + v210) = v211;
            v210 += 32;
          }
          while ( v209 != v210 );
        }
LABEL_284:
        if ( v239 == v134 )
          goto LABEL_364;
        goto LABEL_220;
      }
LABEL_369:
      mData[v233] = v130;
      mSize = v233 + 1;
      src.mSize = mSize;
      v124 += 3;
      if ( v124 == (unsigned int *)v125 )
        goto LABEL_370;
    }
    LODWORD(v266) = v124[2];
    v217 = (unsigned int *)RBX::Memory::allocateAligned(4 * v216, src.mAlignment);
    v218 = v217;
    if ( !v217 )
    {
      mSize = src.mCapacity;
LABEL_312:
      v130 = (unsigned int)v266;
      goto LABEL_313;
    }
    v219 = src.mData;
    v220 = src.mSize;
    if ( src.mNoInit )
    {
      if ( src.mSize <= 0x10 )
      {
        if ( !src.mSize )
          goto LABEL_309;
        if ( src.mSize <= 7 || v217 < &src.mData[src.mSize] && &v217[src.mSize] > src.mData )
        {
          v137 = 0;
          goto LABEL_300;
        }
        v137 = src.mSize & 0x18;
        v138 = ((unsigned __int8)(((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v152 = v138 - ((((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v139 = 0;
          do
          {
            v153 = *(_OWORD *)&v219[v139 + 4];
            *(_OWORD *)&v218[v139] = *(_OWORD *)&v219[v139];
            *(_OWORD *)&v218[v139 + 4] = v153;
            v154 = *(_OWORD *)&v219[v139 + 12];
            *(_OWORD *)&v218[v139 + 8] = *(_OWORD *)&v219[v139 + 8];
            *(_OWORD *)&v218[v139 + 12] = v154;
            v155 = *(_OWORD *)&v219[v139 + 20];
            *(_OWORD *)&v218[v139 + 16] = *(_OWORD *)&v219[v139 + 16];
            *(_OWORD *)&v218[v139 + 20] = v155;
            v156 = *(_OWORD *)&v219[v139 + 28];
            *(_OWORD *)&v218[v139 + 24] = *(_OWORD *)&v219[v139 + 24];
            *(_OWORD *)&v218[v139 + 28] = v156;
            v139 += 32;
            v152 += 4LL;
          }
          while ( v152 );
          if ( (((unsigned __int8)(((v220 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          {
LABEL_249:
            if ( v220 != v137 )
            {
LABEL_300:
              v221 = v220 + ~v137;
              if ( (v220 & 3) != 0 )
              {
                v222 = -(__int64)(v220 & 3);
                do
                {
                  v218[v137] = v219[v137];
                  ++v137;
                  ++v222;
                }
                while ( v222 );
              }
              if ( v221 >= 3 )
              {
                do
                {
                  v218[v137] = v219[v137];
                  v218[v137 + 1] = v219[v137 + 1];
                  v218[v137 + 2] = v219[v137 + 2];
                  v218[v137 + 3] = v219[v137 + 3];
                  v137 += 4;
                }
                while ( v220 != v137 );
              }
            }
LABEL_309:
            if ( src.mCapacity )
              RBX::Memory::deallocateAligned(v219);
            src.mData = v218;
            src.mCapacity = v216;
            mSize = v216;
            v125 = mesh;
            goto LABEL_312;
          }
        }
        else
        {
          v139 = 0;
          if ( (((unsigned __int8)(((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_249;
        }
        v157 = (__int64)&v219[v139 + 4];
        v158 = (__int64)&v218[v139 + 4];
        v159 = 32 * v138;
        v160 = 0;
        do
        {
          v161 = *(_OWORD *)(v157 + v160);
          *(_OWORD *)(v158 + v160 - 16) = *(_OWORD *)(v157 + v160 - 16);
          *(_OWORD *)(v158 + v160) = v161;
          v160 += 32;
        }
        while ( v159 != v160 );
        goto LABEL_249;
      }
LABEL_308:
      memcpy(v217, src.mData, 4 * src.mSize);
      goto LABEL_309;
    }
    if ( src.mSize > 0x10 )
      goto LABEL_308;
    if ( !src.mSize )
      goto LABEL_309;
    if ( src.mSize <= 7 || v217 < &src.mData[src.mSize] && &v217[src.mSize] > src.mData )
    {
      v127 = 0;
      goto LABEL_198;
    }
    v127 = src.mSize & 0x18;
    v146 = ((unsigned __int8)(((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v182 = v146 - ((((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v147 = 0;
      do
      {
        v183 = *(_OWORD *)&v219[v147 + 4];
        *(_OWORD *)&v218[v147] = *(_OWORD *)&v219[v147];
        *(_OWORD *)&v218[v147 + 4] = v183;
        v184 = *(_OWORD *)&v219[v147 + 12];
        *(_OWORD *)&v218[v147 + 8] = *(_OWORD *)&v219[v147 + 8];
        *(_OWORD *)&v218[v147 + 12] = v184;
        v185 = *(_OWORD *)&v219[v147 + 20];
        *(_OWORD *)&v218[v147 + 16] = *(_OWORD *)&v219[v147 + 16];
        *(_OWORD *)&v218[v147 + 20] = v185;
        v186 = *(_OWORD *)&v219[v147 + 28];
        *(_OWORD *)&v218[v147 + 24] = *(_OWORD *)&v219[v147 + 24];
        *(_OWORD *)&v218[v147 + 28] = v186;
        v147 += 32;
        v182 += 4LL;
      }
      while ( v182 );
      if ( (((unsigned __int8)(((v220 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_270:
        if ( v220 == v127 )
          goto LABEL_309;
LABEL_198:
        v128 = v220 + ~v127;
        if ( (v220 & 3) != 0 )
        {
          v129 = -(__int64)(v220 & 3);
          do
          {
            v218[v127] = v219[v127];
            ++v127;
            ++v129;
          }
          while ( v129 );
        }
        if ( v128 >= 3 )
        {
          do
          {
            v218[v127] = v219[v127];
            v218[v127 + 1] = v219[v127 + 1];
            v218[v127 + 2] = v219[v127 + 2];
            v218[v127 + 3] = v219[v127 + 3];
            v127 += 4;
          }
          while ( v220 != v127 );
        }
        goto LABEL_309;
      }
    }
    else
    {
      v147 = 0;
      if ( (((unsigned __int8)(((src.mSize & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_270;
    }
    v187 = (__int64)&v219[v147 + 4];
    v188 = (__int64)&v218[v147 + 4];
    v189 = 32 * v146;
    v190 = 0;
    do
    {
      v191 = *(_OWORD *)(v187 + v190);
      *(_OWORD *)(v188 + v190 - 16) = *(_OWORD *)(v187 + v190 - 16);
      *(_OWORD *)(v188 + v190) = v191;
      v190 += 32;
    }
    while ( v189 != v190 );
    goto LABEL_270;
  }
  if ( RBX::hasLODs(mesh) )
  {
    v2 = *((_QWORD *)mesh + 9);
    v3 = *(unsigned int *)(v2 + 4);
    if ( *(_DWORD *)(v2 + 4) )
    {
      src.mSize = 0;
      if ( stru_2A5A698.value )
      {
        v4 = mesh;
        if ( src.mCapacity < 3 * v3 )
        {
          v5 = (unsigned int *)RBX::Memory::allocateAligned(12 * v3, src.mAlignment);
          if ( v5 )
          {
            if ( src.mCapacity )
              RBX::Memory::deallocateAligned(src.mData);
            src.mData = v5;
            src.mCapacity = 3 * v3;
            src.mSize = 3 * v3;
            goto LABEL_389;
          }
          if ( src.mCapacity < 3 * v3 )
            goto LABEL_389;
        }
        src.mSize = 3 * v3;
        goto LABEL_389;
      }
      v4 = mesh;
      if ( src.mCapacity < v3 )
      {
        v243 = (unsigned int *)RBX::Memory::allocateAligned(4 * v3, src.mAlignment);
        if ( v243 )
        {
          if ( src.mCapacity )
            RBX::Memory::deallocateAligned(src.mData);
          src.mData = v243;
          src.mCapacity = v3;
        }
        else if ( src.mCapacity < v3 )
        {
          goto LABEL_389;
        }
      }
      src.mSize = v3;
LABEL_389:
      value = stru_2A5A698.value;
      v245 = src.mData;
      v246 = (unsigned int *)(*((_QWORD *)v4 + 3) + 8LL);
      v247 = 0;
      v248 = 0;
      v249 = 0;
      do
      {
        v250 = *(v246 - 2);
        v251 = *(v246 - 1);
        v252 = *v246;
        if ( value )
        {
          v245[v247] = v250;
          if ( v249 >= v250 )
            v250 = v249;
          v245[v247 + 1] = v251;
          if ( v250 >= v251 )
            v251 = v250;
          v253 = v247 + 2;
          v247 += 3;
        }
        else
        {
          if ( v249 >= v250 )
            v250 = v249;
          if ( v250 >= v251 )
            v251 = v250;
          v253 = v248;
        }
        v245[v253] = v252;
        if ( v251 >= v252 )
          v252 = v251;
        ++v248;
        v246 += 3;
        v249 = v252;
      }
      while ( v3 != v248 );
      v254 = v252 + 1;
      *(_QWORD *)&align_4[8] = 0;
      v255 = 3 * (v252 + 1);
      if ( (_DWORD)v255 && *(_QWORD *)&align_4[16] < v255 )
      {
        v256 = RBX::Memory::allocateAligned(4 * v255, (unsigned int)v264);
        if ( v256 )
        {
          if ( *(_QWORD *)&align_4[16] )
            RBX::Memory::deallocateAligned(*(void **)align_4);
          *(_QWORD *)align_4 = v256;
          *(_QWORD *)&align_4[16] = 3 * v254;
        }
        else if ( *(_QWORD *)&align_4[16] < v255 )
        {
          goto LABEL_413;
        }
      }
      *(_QWORD *)&align_4[8] = 3 * v254;
LABEL_413:
      if ( v252 != -1 )
      {
        v257 = *(int **)mesh;
        v258 = *(_QWORD *)align_4;
        if ( v252 )
        {
          v259 = v257 + 12;
          v260 = 5;
          v261 = 0;
          do
          {
            *(_DWORD *)(v258 + 4LL * (v260 - 5)) = *(v259 - 12);
            *(_DWORD *)(v258 + 4LL * (v260 - 4)) = *(v259 - 11);
            *(_DWORD *)(v258 + 4LL * (v260 - 3)) = *(v259 - 10);
            *(_DWORD *)(v258 + 4LL * (v260 - 2)) = *(v259 - 2);
            *(_DWORD *)(v258 + 4LL * (v260 - 1)) = *(v259 - 1);
            *(_DWORD *)(v258 + 4LL * v260) = *v259;
            v261 += 2;
            v259 += 20;
            v260 += 6;
          }
          while ( v254 - (unsigned __int64)(v254 & 1) != v261 );
        }
        else
        {
          v261 = 0;
        }
        if ( (v254 & 1) != 0 )
        {
          *(_DWORD *)(v258 + 4LL * (unsigned int)(3 * v261)) = v257[10 * v261];
          *(_DWORD *)(v258 + 4LL * (unsigned int)(3 * v261 + 1)) = v257[10 * v261 + 1];
          *(_DWORD *)(v258 + 4LL * (unsigned int)(3 * v261 + 2)) = v257[10 * v261 + 2];
        }
      }
    }
  }
LABEL_370:
  RBX::TriangleMeshPart::generateCollisionGeometryData(
    v268,
    *((RBX::CollisionFidelity *)v268 + 90),
    (const RBX::ArrayDynamic<float> *)align_4,
    &src);
  src.mSize = 0;
  if ( src.mCapacity )
  {
    RBX::Memory::deallocateAligned(src.mData);
    src.mCapacity = 0;
    src.mData = 0;
  }
  *(_QWORD *)&align_4[8] = 0;
  if ( *(_QWORD *)&align_4[16] )
  {
    RBX::Memory::deallocateAligned(*(void **)align_4);
    *(_QWORD *)&align_4[16] = 0;
    *(_QWORD *)align_4 = 0;
  }
  return 1;
}


// Address: 0x18f4db0 | Name: _ZN3RBX8MeshPart13createLODDataEPKNS_12FileMeshDataE
bool __fastcall RBX::MeshPart::createLODData(RBX::MeshPart *this, const RBX::FileMeshData *data)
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
    if ( *(_QWORD *)data == *((_QWORD *)data + 1) || *((_QWORD *)data + 3) == *((_QWORD *)data + 4) )
    {
      return 0;
    }
    else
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
      v6 = ((*((_QWORD *)data + 13) - *((_QWORD *)data + 12)) >> 2) - 1;
      std::ostream::write(&v12, &v6, 4);
      v4 = -1;
      for ( i = 4; ++v4 < v6; i += 4 )
        std::ostream::write(&v12, *((_QWORD *)data + 12) + i, 4);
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
  }
  return result;
}


// Address: 0x18f50b0 | Name: _Z22Class_getDescriptorPtrPN3RBX8MeshPartE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::MeshPart *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A5A8D8;
  if ( !qword_2A5A8D8 )
  {
    if ( !(_BYTE)byte_2A5AC20 )
    {
      if ( __cxa_guard_acquire(&byte_2A5AC20) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A5A8E0,
          DescriptorPtr,
          "MeshPart",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A5B4BC);
        stru_2A5AC18._vptr$ICreator = (int (**)(void))&off_2904C68;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A5A8E8, &stru_2A5AC18);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::MeshPart,true>::~ClassRegistrar,
          &unk_2A5A8E0,
          &dso_handle);
        __cxa_guard_release(&byte_2A5AC20);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A5A8E0;
    qword_2A5A8D8 = (RBX::Reflection::ClassDescriptor *)&unk_2A5A8E0;
  }
  return result;
}


// Address: 0x18f5210 | Name: _Z16Class_getNamePtrPN3RBX8MeshPartE
const RBX::Name *__fastcall Class_getNamePtr(RBX::MeshPart *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A5AC28;
  if ( !qword_2A5AC28 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A5AC28 = result;
  }
  return result;
}


// Address: 0x18f6c30 | Name: _GLOBAL__sub_I_MeshPart.cpp
void __cdecl GLOBAL__sub_I_MeshPart_cpp()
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
  RBX::Reflection::ClassDescriptor *v12; // r14
  char *v13; // rbx
  const RBX::Reflection::Type *v14; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-D8h]
  RBX::Reflection::PropertyDescriptor::Attributes v21; // [rsp+30h] [rbp-A8h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+50h] [rbp-88h] BYREF
  __int128 v23; // [rsp+70h] [rbp-68h]
  __int128 v24; // [rsp+80h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v25; // [rsp+98h] [rbp-40h] BYREF

  qword_2A5A650 = (__int64)boost::system::generic_category();
  qword_2A5A658 = (__int64)boost::system::generic_category();
  qword_2A5A660 = (__int64)boost::system::system_category();
  stru_2A5A668.value = 0;
  stru_2A5A668.name = "RenderStoreLODMetadata";
  dword_2A5A678 = FLog::RegisterFlag("RenderStoreLODMetadata", &stru_2A5A668, FastVarType::FASTVARTYPE_STATIC);
  stru_2A5A680.value = 0;
  stru_2A5A680.name = "ReportMeshLODAdoptionStats";
  dword_2A5A690 = FLog::RegisterFlag("ReportMeshLODAdoptionStats", &stru_2A5A680, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A5A698.value = 0;
  stru_2A5A698.name = "FixExtractFirstLOD";
  dword_2A5A6A8 = FLog::RegisterFlag("FixExtractFirstLOD", &stru_2A5A698, FastVarType::FASTVARTYPE_DYNAMIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::MeshPart *)"FixExtractFirstLOD");
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_2905958;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::MeshPart::getTextureId;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::MeshPart::setTextureId;
  v21.isDeprecated = 0;
  v21.preferred = 0;
  v21.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v21.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v21);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5A6B0,
    DescriptorPtr,
    v2,
    "TextureID",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A5A6B0._vptr$Descriptor = (int (**)(void))&off_28BC108;
  qword_2A5A700 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A5A6B0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5A6B0._vptr$Descriptor + 3))(&stru_2A5A6B0) )
    *((_BYTE *)&stru_2A5A6B0.security + 4) &= 0xF3u;
  stru_2A5A6B0._vptr$Descriptor = (int (**)(void))&off_29058A0;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A5A6B0,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::MeshPart *)RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_2905A78;
  v24 = (unsigned __int64)RBX::MeshPart::getMeshId;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::MeshPart::getMeshId;
  v23 = (unsigned __int64)RBX::MeshPart::setMeshId;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::MeshPart::setMeshId;
  v21.isDeprecated = 0;
  v21.preferred = 0;
  v21.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<RBX::MeshId>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v21.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v21);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5A708,
    v3,
    v5,
    "MeshId",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::NotAccessible,
    0);
  stru_2A5A708._vptr$Descriptor = (int (**)(void))&off_28CE208;
  qword_2A5A758 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A5A708.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5A708._vptr$Descriptor + 3))(&stru_2A5A708) )
    *((_BYTE *)&stru_2A5A708.security + 4) &= 0xF3u;
  stru_2A5A708._vptr$Descriptor = (int (**)(void))&off_29059B8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::~TypedPropertyDescriptor,
    &stru_2A5A708,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v25,
    &stru_2A5A708,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_SCRIPTING);
  flags = v25;
  v6 = Class_getDescriptorPtr((RBX::MeshPart *)&v25);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_2905A78;
  *(_OWORD *)(v7 + 8) = v24;
  *(_OWORD *)(v7 + 24) = v23;
  *(_QWORD *)&v21.flags = *(_QWORD *)&flags.flags;
  v21.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&flags);
  v8 = RBX::Reflection::Type::getSingleton<RBX::MeshId>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v21.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&v21);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5A760,
    v6,
    v8,
    "MeshID",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2A5A760._vptr$Descriptor = (int (**)(void))&off_28CE208;
  qword_2A5A7B0 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A5A760.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5A760._vptr$Descriptor + 3))(&stru_2A5A760) )
    *((_BYTE *)&stru_2A5A760.security + 4) &= 0xF3u;
  stru_2A5A760._vptr$Descriptor = (int (**)(void))&off_29059B8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::~TypedPropertyDescriptor,
    &stru_2A5A760,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::MeshPart *)RBX::Reflection::TypedPropertyDescriptor<RBX::MeshId>::~TypedPropertyDescriptor);
  v10 = (char *)operator new(0x28u);
  *(_QWORD *)v10 = &off_2905B98;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::MeshPart::getPhysicsData;
  *(_OWORD *)(v10 + 24) = 0x289u;
  v21.isDeprecated = 0;
  v21.preferred = 0;
  v21.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v11 = RBX::Reflection::Type::getSingleton<RBX::BinaryString>();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v21.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v21);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5A7B8,
    v9,
    v11,
    "PhysicsData",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxEngine,
    attributesc,
    RBX::Security::Permissions::RobloxEngine,
    0);
  stru_2A5A7B8._vptr$Descriptor = (int (**)(void))&off_2901558;
  qword_2A5A808 = (__int64)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&stru_2A5A7B8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5A7B8._vptr$Descriptor + 3))(&stru_2A5A7B8) )
    *((_BYTE *)&stru_2A5A7B8.security + 4) &= 0xF3u;
  stru_2A5A7B8._vptr$Descriptor = (int (**)(void))&off_2905AD8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2A5A7B8,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::MeshPart *)RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor);
  v13 = (char *)operator new(0x28u);
  *(_QWORD *)v13 = &off_2905CB8;
  *(_OWORD *)(v13 + 8) = (unsigned __int64)RBX::MeshPart::getInitialSize;
  *(_OWORD *)(v13 + 24) = (unsigned __int64)RBX::MeshPart::setInitialSize;
  v21.isDeprecated = 0;
  v21.preferred = 0;
  v21.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v14 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v21.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v21);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5A810,
    v12,
    v14,
    "InitialSize",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxEngine,
    attributesd,
    RBX::Security::Permissions::RobloxEngine,
    0);
  stru_2A5A810._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A5A860 = (__int64)v13;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v13 + 24LL))(v13) )
    *((_BYTE *)&stru_2A5A810.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5A810._vptr$Descriptor + 3))(&stru_2A5A810) )
    *((_BYTE *)&stru_2A5A810.security + 4) &= 0xF3u;
  stru_2A5A810._vptr$Descriptor = (int (**)(void))&off_2905BF8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A5A810,
    &dso_handle);
  v21.isDeprecated = 0;
  v21.preferred = 0;
  v21.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MeshPart::setRenderFidelity;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v21.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MeshPart::setRenderFidelity;
  RBX::Reflection::EnumPropDescriptor<RBX::MeshPart,RBX::RenderFidelity>::EnumPropDescriptor<RBX::RenderFidelity (RBX::MeshPart::*)(void)const,void (RBX::MeshPart::*)(RBX::RenderFidelity)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::MeshPart,RBX::RenderFidelity> *)&stru_2A5A868,
    "RenderFidelity",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::MeshPart::getRenderFidelity,
    0,
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    *(__int64 *)&v21.flags,
    RBX::Security::Permissions::Plugin);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::MeshPart,RBX::RenderFidelity>::~EnumPropDescriptor,
    &stru_2A5A868,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


