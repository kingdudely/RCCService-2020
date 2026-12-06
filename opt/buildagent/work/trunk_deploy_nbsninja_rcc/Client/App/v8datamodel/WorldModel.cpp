// Address: 0x1c5a470 | Name: _ZN3RBX10WorldModelC2Ev
void __fastcall RBX::WorldModel::WorldModel(RBX::WorldModel *this, void **vtt)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  char v4; // [rsp+0h] [rbp-38h] BYREF
  char v5[11]; // [rsp+1h] [rbp-37h] BYREF
  int v6; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::WorldRoot::WorldRoot(this, vtt + 2, bulletManifoldPoolSize, dword_2867BD0, dword_2867BE0, dword_2867BF0);
  v2 = vtt[1];
  *(_QWORD *)this = v2;
  *(_QWORD *)((char *)this + *(v2 - 3)) = vtt[17];
  *((_QWORD *)this + 16) = &off_2975008;
  *((_QWORD *)this + 21) = vtt[18];
  *(__m128i *)((char *)this + 344) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_29750C8,
                                       (__m128i)(unsigned __int64)off_2975100);
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  v3 = *vtt;
  *(_QWORD *)this = *vtt;
  *(_QWORD *)((char *)this + *(v3 - 3)) = vtt[19];
  *((_QWORD *)this + 16) = &off_2973FD0;
  *((_QWORD *)this + 21) = vtt[20];
  *(__m128i *)((char *)this + 344) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_2974090,
                                       (__m128i)(unsigned __int64)off_29740C8);
  *((_DWORD *)this + 138) = -1;
  v6 = 0;
  ptr = 0;
  v4 = 20;
  strcpy(v5, "WorldModel");
  (*(void (__fastcall **)(RBX::WorldModel *, char *))(*(_QWORD *)this + 112LL))(this, &v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c5a5f0 | Name: _ZN3RBX10WorldModelC1Ev
void __fastcall RBX::WorldModel::WorldModel(RBX::WorldModel *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[11]; // [rsp+1h] [rbp-27h] BYREF
  int v3; // [rsp+Ch] [rbp-1Ch]
  void *ptr; // [rsp+10h] [rbp-18h]

  *((_QWORD *)this + 21) = &off_2893238;
  RBX::WorldRoot::WorldRoot(this, &off_29740F0, bulletManifoldPoolSize, dword_2867BD0, dword_2867BE0, dword_2867BF0);
  *(_QWORD *)this = &off_29741A8;
  *((_QWORD *)this + 16) = &off_2975008;
  *((_QWORD *)this + 21) = &off_2974368;
  *(__m128i *)((char *)this + 344) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_29750C8,
                                       (__m128i)(unsigned __int64)off_2975100);
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2973E28;
  *((_QWORD *)this + 16) = &off_2973FD0;
  *((_QWORD *)this + 21) = &off_2974038;
  *(__m128i *)((char *)this + 344) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_2974090,
                                       (__m128i)(unsigned __int64)off_29740C8);
  *((_DWORD *)this + 138) = -1;
  v3 = 0;
  ptr = 0;
  v1 = 20;
  strcpy(v2, "WorldModel");
  RBX::ModelInstance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c5a760 | Name: j__ZN3RBX9WorldRoot19IsWorldModelEnabledEv
// attributes: thunk
bool __fastcall RBX::WorldRoot::IsWorldModelEnabled(const RBX::WorldModel *this, const RBX::Instance *instance)
{
  return _ZN3RBX9WorldRoot19IsWorldModelEnabledEv();
}


// Address: 0x1c5a770 | Name: _ZNK3RBX10WorldModel15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::WorldModel::verifySetParent(const RBX::WorldModel *this, const RBX::Instance *instance)
{
  RBX *exception; // rbx

  if ( !stru_2A95030.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "WorldModel is not available");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1c5a7d0 | Name: _ZN3RBX10WorldModel17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::WorldModel::onServiceProvider(
        RBX::WorldModel *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Workspace **v4; // rax
  RBX::World **px; // r14
  RBX::SimSendFilter *SimSendFilter; // r12
  RBX::SimSendFilter *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx

  if ( stru_2A95018.value )
  {
    if ( oldProvider )
    {
      v4 = (RBX::Workspace **)RBX::ServiceProvider::refByClass<RBX::Workspace>(oldProvider);
      RBX::Workspace::removeWorld(*v4, this);
    }
    RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
    if ( newProvider )
    {
      px = (RBX::World **)RBX::ServiceProvider::refByClass<RBX::Workspace>(newProvider)->px;
      RBX::Workspace::addWorld((RBX::Workspace *)px, this);
      SimSendFilter = RBX::World::getSimSendFilter(px[59]);
      v7 = RBX::World::getSimSendFilter(*((RBX::World **)this + 59));
      v7->networkAddress.port = SimSendFilter->networkAddress.port;
      *(_QWORD *)&v7->mode = *(_QWORD *)&SimSendFilter->mode;
      v7->simulationSpace3d.ownerCell = SimSendFilter->simulationSpace3d.ownerCell;
      G3D::Array<RBX::Region3SimulationSpace::Region3SimulationCell,10,32ul>::resize(
        &v7->simulationSpace3d.others,
        SimSendFilter->simulationSpace3d.others.num,
        1);
      if ( v7->simulationSpace3d.others.num > 0 )
      {
        v8 = 0;
        v9 = 0;
        do
        {
          v7->simulationSpace3d.others.data[v8] = SimSendFilter->simulationSpace3d.others.data[v8];
          ++v9;
          ++v8;
        }
        while ( v9 < v7->simulationSpace3d.others.num );
      }
      *(_WORD *)&v7->hasValidLocalSimulationSpace = *(_WORD *)&SimSendFilter->hasValidLocalSimulationSpace;
      *(_OWORD *)&v7->allowedMaxboundBoxCenterToEdge = *(_OWORD *)&SimSendFilter->allowedMaxboundBoxCenterToEdge;
      *(_DWORD *)(*((_QWORD *)this + 59) + 928LL) = *((_DWORD *)px[59] + 232);
    }
  }
}


// Address: 0x1c5a8f0 | Name: _ZN3RBX10WorldModel9onSteppedEbd
void __fastcall RBX::WorldModel::onStepped(RBX::World **this, bool longStep, double a3, double distributedGameTime)
{
  RBX::World::assemble(*(this + 59));
  RBX::World::stepNonSimulated(*(this + 59), longStep, distributedGameTime);
}


// Address: 0x1c5a930 | Name: _Z22Class_getDescriptorPtrPN3RBX10WorldModelE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::WorldModel *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A95058;
  if ( !qword_2A95058 )
  {
    if ( !(_BYTE)byte_2A953A0 )
    {
      if ( __cxa_guard_acquire(&byte_2A953A0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A95060,
          DescriptorPtr,
          "WorldModel",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A95398._vptr$ICreator = (int (**)(void))&off_2974DC8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A95068, &stru_2A95398);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::WorldModel,true>::~ClassRegistrar,
          &unk_2A95060,
          &dso_handle);
        __cxa_guard_release(&byte_2A953A0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A95060;
    qword_2A95058 = (RBX::Reflection::ClassDescriptor *)&unk_2A95060;
  }
  return result;
}


// Address: 0x1c5aa90 | Name: _Z16Class_getNamePtrPN3RBX10WorldModelE
const RBX::Name *__fastcall Class_getNamePtr(RBX::WorldModel *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A953A8;
  if ( !qword_2A953A8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A953A8 = result;
  }
  return result;
}


// Address: 0x1c5b1f0 | Name: _GLOBAL__sub_I_WorldModel.cpp
void __cdecl GLOBAL__sub_I_WorldModel_cpp()
{
  qword_2A95000 = (__int64)boost::system::generic_category();
  qword_2A95008 = (__int64)boost::system::generic_category();
  qword_2A95010 = (__int64)boost::system::system_category();
  stru_2A95018.value = 0;
  stru_2A95018.name = "WorldModelV4";
  dword_2A95028 = FLog::RegisterFlag("WorldModelV4", &stru_2A95018, FastVarType::FASTVARTYPE_STATIC);
  stru_2A95030.value = 0;
  stru_2A95030.name = "AllowWorldModelCreationV2";
  dword_2A95040 = FLog::RegisterFlag("AllowWorldModelCreationV2", &stru_2A95030, FastVarType::FASTVARTYPE_STATIC);
  dword_2A95044 = FLog::RegisterInt(
                    "PhysicsBulletManifoldPoolSizeWorldModel",
                    &bulletManifoldPoolSize,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A95048 = FLog::RegisterInt(
                    "PhysicsBulletAlgorithmPoolSizeWorldModel",
                    &dword_2867BD0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A9504C = FLog::RegisterInt(
                    "PhysicsGridHierarchyLowestLevelInitBinCountWorldModel",
                    &dword_2867BE0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A95050 = FLog::RegisterInt(
                    "PhysicsSolverCollisionPoolBucketSizeWorldModel",
                    &dword_2867BF0,
                    FastVarType::FASTVARTYPE_STATIC);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


