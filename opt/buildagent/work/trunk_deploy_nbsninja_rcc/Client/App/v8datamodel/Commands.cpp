// Address: 0x16529f0 | Name: _ZN3RBX16BoolPropertyVerbC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPNS_9DataModelEPKc
void __fastcall RBX::BoolPropertyVerb::BoolPropertyVerb(
        RBX::BoolPropertyVerb *this,
        const std::string *name,
        RBX::DataModel *dataModel,
        const char *propertyName)
{
  RBX::VerbContainer *v6; // rsi
  RBX::Instance *v7; // rax
  _BYTE v8[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  std::string::basic_string(v8, name);
  v6 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v6 = 0;
  RBX::Verb::Verb(this, v6, (const std::string *)v8, 0);
  this->_vptr$Verb = (int (**)(void))&off_28D0F30;
  RBX::shared_from<RBX::Workspace>(&this->workspace.px, *((RBX::Workspace **)dataModel + 99));
  v7 = (RBX::Instance *)((char *)dataModel + 136);
  if ( !dataModel )
    v7 = 0;
  this->selection.context = v7;
  this->selection.service = 0;
  this->dataModel = dataModel;
  if ( (v8[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D0BD0;
  this->propertyName = RBX::Name::declare(propertyName);
}


// Address: 0x1652ae0 | Name: _ZN3RBX17EditSelectionVerbC2ENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPNS_9DataModelE
__int64 __fastcall RBX::EditSelectionVerb::EditSelectionVerb(__int64 a1, const std::string *a2, __int64 a3)
{
  RBX::VerbContainer *v5; // rsi
  __int64 result; // rax

  v5 = (RBX::VerbContainer *)(a3 + 16);
  if ( !a3 )
    v5 = 0;
  RBX::Verb::Verb((RBX::Verb *)a1, v5, a2, 0);
  *(_QWORD *)a1 = &off_28D0F30;
  RBX::shared_from<RBX::Workspace>((_QWORD *)(a1 + 32), *(RBX::Workspace **)(a3 + 792));
  result = a3 + 136;
  if ( !a3 )
    result = 0;
  *(_QWORD *)(a1 + 48) = result;
  *(_OWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 72) = a3;
  return result;
}


// Address: 0x1652b60 | Name: _ZNK3RBX16BoolPropertyVerb9isCheckedEv
bool __fastcall RBX::BoolPropertyVerb::isChecked(const RBX::BoolPropertyVerb *this)
{
  RBX::ServiceClient<RBX::Selection> *p_selection; // rbx
  __int64 *v2; // rbp
  const RBX::Name *propertyName; // r15
  const char *v4; // r15
  __int64 v5; // r12
  volatile signed __int32 *v6; // r13
  RBX::Reflection::MemberDescriptor *Descriptor; // rax
  RBX::Reflection::MemberDescriptor *v8; // rbx
  const RBX::Reflection::Type *v9; // r14
  char v10; // al
  char v11; // bl
  __int64 *v13; // [rsp+8h] [rbp-40h]

  p_selection = &this->selection;
  v2 = (__int64 *)**((_QWORD **)RBX::ServiceClient<RBX::Selection>::createService(&this->selection) + 17);
  v13 = *(__int64 **)(*((_QWORD *)RBX::ServiceClient<RBX::Selection>::createService(&this->selection) + 17) + 8LL);
  propertyName = this->propertyName;
  if ( (*(_BYTE *)propertyName & 1) != 0 )
  {
    v4 = (const char *)*((_QWORD *)propertyName + 2);
    if ( v2 != v13 )
    {
      while ( 1 )
      {
LABEL_5:
        v5 = *v2;
        v6 = (volatile signed __int32 *)v2[1];
        if ( v6 )
          _InterlockedAdd(v6 + 2, 1u);
        Descriptor = RBX::Reflection::MemberDescriptorContainerBase::findDescriptor(
                       (const RBX::Reflection::MemberDescriptorContainerBase *)(*(_QWORD *)(v5 + 24) + 40LL),
                       v4);
        v8 = Descriptor;
        if ( !Descriptor
          || (v9 = (const RBX::Reflection::Type *)Descriptor[1]._vptr$Descriptor,
              v9 != RBX::Reflection::Type::getSingleton<bool>())
          || (v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&v8[1].attributes.isDeprecated + 32LL))(
                      *(_QWORD *)&v8[1].attributes.isDeprecated,
                      v5),
              v11 = 1,
              !v10) )
        {
          v11 = 0;
        }
        if ( v6 )
        {
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
        }
        if ( v11 )
          break;
        v2 += 2;
        if ( v2 == v13 )
        {
          v2 = v13;
          break;
        }
      }
      p_selection = &this->selection;
    }
  }
  else
  {
    v4 = (char *)propertyName + 1;
    if ( v2 != v13 )
      goto LABEL_5;
  }
  return v2 != *(__int64 **)(*((_QWORD *)RBX::ServiceClient<RBX::Selection>::createService(p_selection) + 17) + 8LL);
}


// Address: 0x1652ce0 | Name: _ZN3RBX16BoolPropertyVerb4doItEPNS_10IDataStateE
void __fastcall RBX::BoolPropertyVerb::doIt(RBX::BoolPropertyVerb *this, RBX::IDataState *dataState)
{
  RBX::DataModel::LegacyLock::Implementation *propertyName; // r15
  char v3; // bl
  __int64 *v4; // r12
  __int64 *v5; // r14
  __int64 v6; // r13
  volatile signed __int32 *v7; // rbx
  RBX::DataModel::GenericJob *previousJob; // rsi
  RBX::Reflection::MemberDescriptor *Descriptor; // rax
  RBX::Reflection::MemberDescriptor *v10; // rbp
  const RBX::Reflection::Type *v11; // r15
  char v12; // al
  RBX::BoolPropertyVerb *v13; // rbx
  const RBX::Name *v14; // rdi
  const char *v15; // rdi
  RBX::DataModel *dataModel; // rax
  const RBX::Instance *v17; // rsi
  RBX::DataModel::LegacyLock v18; // [rsp+8h] [rbp-50h] BYREF
  char v19[8]; // [rsp+10h] [rbp-48h] BYREF
  RBX::IDataState *v20; // [rsp+18h] [rbp-40h]
  RBX::BoolPropertyVerb *v21; // [rsp+20h] [rbp-38h]

  v20 = dataState;
  propertyName = (RBX::DataModel::LegacyLock::Implementation *)this->propertyName;
  v3 = (*((__int64 (__fastcall **)(RBX::BoolPropertyVerb *))this->_vptr$Verb + 3))(this) ^ 1;
  v21 = this;
  v4 = (__int64 *)**((_QWORD **)RBX::ServiceClient<RBX::Selection>::createService(&this->selection) + 17);
  v5 = *(__int64 **)(*((_QWORD *)RBX::ServiceClient<RBX::Selection>::createService(&this->selection) + 17) + 8LL);
  v18.implementation.px = propertyName;
  for ( v19[0] = v3; v4 != v5; v4 += 2 )
  {
    v6 = *v4;
    v7 = (volatile signed __int32 *)v4[1];
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    if ( ((__int64)v18.implementation.px->dataModel & 1) != 0 )
      previousJob = v18.implementation.px->previousJob;
    else
      previousJob = (RBX::DataModel::GenericJob *)((char *)&v18.implementation.px->dataModel + 1);
    Descriptor = RBX::Reflection::MemberDescriptorContainerBase::findDescriptor(
                   (const RBX::Reflection::MemberDescriptorContainerBase *)(*(_QWORD *)(v6 + 24) + 40LL),
                   (const char *)previousJob);
    v10 = Descriptor;
    if ( Descriptor )
    {
      v11 = (const RBX::Reflection::Type *)Descriptor[1]._vptr$Descriptor;
      if ( v11 == RBX::Reflection::Type::getSingleton<bool>() )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&v10[1].attributes.isDeprecated + 32LL))(
                *(_QWORD *)&v10[1].attributes.isDeprecated,
                v6);
        if ( v12 != v19[0] )
          (*(void (__fastcall **)(_QWORD, __int64, char *))(**(_QWORD **)&v10[1].attributes.isDeprecated + 40LL))(
            *(_QWORD *)&v10[1].attributes.isDeprecated,
            v6,
            v19);
      }
    }
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  v13 = v21;
  RBX::DataModel::LegacyLock::LegacyLock(&v18, v21->dataModel, Write);
  v14 = v13->propertyName;
  if ( (*(_BYTE *)v14 & 1) != 0 )
    v15 = (const char *)*((_QWORD *)v14 + 2);
  else
    v15 = (char *)v14 + 1;
  dataModel = v13->dataModel;
  v17 = (const RBX::Instance *)((char *)dataModel + 136);
  if ( !dataModel )
    v17 = 0;
  RBX::ChangeHistoryService::requestWaypoint(v15, v17);
  RBX::DataModel::LegacyLock::~LegacyLock(&v18);
  (*(void (__fastcall **)(RBX::IDataState *, __int64))v20->_vptr$IDataState)(v20, 1);
}


// Address: 0x1652ee0 | Name: _ZN3RBX19CameraCenterCommandC2EPNS_9WorkspaceE
void __fastcall RBX::CameraCenterCommand::CameraCenterCommand(
        RBX::CameraCenterCommand *this,
        RBX::Workspace *workspace)
{
  RBX::Workspace *v2; // rbx
  RBX::VerbContainer *v3; // rsi
  RBX::Workspace *i; // rax
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char v7; // [rsp+0h] [rbp-38h] BYREF
  char v8[13]; // [rsp+1h] [rbp-37h] BYREF
  __int16 v9; // [rsp+Eh] [rbp-2Ah]
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = workspace;
  v9 = 0;
  ptr = 0;
  v7 = 24;
  strcpy(v8, "CameraCenter");
  v3 = (RBX::VerbContainer *)((char *)workspace + 560);
  if ( !v2 )
    v3 = 0;
  RBX::Verb::Verb(this, v3, (const std::string *)&v7, 0);
  this->_vptr$Verb = (int (**)(void))off_28D1138;
  this->workspace = v2;
  this->selection.context = (RBX::Instance *)v2;
  this->selection.service = 0;
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D0C18;
  if ( v2 )
  {
    for ( i = (RBX::Workspace *)*((_QWORD *)v2 + 11); i; i = (RBX::Workspace *)*((_QWORD *)i + 11) )
      v2 = i;
    v5 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::PVInstance>>(v2);
  }
}


// Address: 0x1653040 | Name: _ZN3RBX10CameraVerbC2ENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPNS_9WorkspaceE
void (__fastcall **__fastcall RBX::CameraVerb::CameraVerb(
        __int64 a1,
        const std::string *a2,
        RBX::VerbContainer *a3))(RBX::CameraVerb *__hidden this)
{
  RBX::VerbContainer *v5; // rsi

  v5 = a3 + 5;
  if ( !a3 )
    v5 = 0;
  RBX::Verb::Verb((RBX::Verb *)a1, v5, a2, 0);
  *(_QWORD *)a1 = off_28D1138;
  *(_QWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 40) = a3;
  *(_OWORD *)(a1 + 48) = 0;
  return off_28D1138;
}


// Address: 0x1653090 | Name: _ZNK3RBX19CameraCenterCommand9isEnabledEv
bool __fastcall RBX::CameraCenterCommand::isEnabled(const RBX::CameraCenterCommand *this)
{
  RBX::FilteredSelection<RBX::PVInstance> *v1; // rax
  __int64 v2; // r15
  __int64 v3; // r12
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v5; // rax
  bool result; // al
  RBX::ServiceClient<RBX::FilteredSelection<RBX::PVInstance> > v7; // [rsp+0h] [rbp-38h] BYREF

  v7.context = (RBX::Instance *)this->workspace;
  v7.service = 0;
  v1 = RBX::ServiceClient<RBX::FilteredSelection<RBX::PVInstance>>::createService(&v7);
  v2 = *((_QWORD *)v1 + 20);
  v3 = *((_QWORD *)v1 + 21);
  pi = v7.service.pn.pi_;
  if ( v7.service.pn.pi_ )
  {
    if ( !_InterlockedSub(&v7.service.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  result = 0;
  if ( v3 != v2 )
  {
    v5 = (*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 400LL))(this->workspace);
    if ( v5 )
    {
      if ( !*(_DWORD *)(v5 + 492) )
        return 1;
    }
  }
  return result;
}


// Address: 0x1653170 | Name: _ZN3RBX19CameraCenterCommand4doItEPNS_10IDataStateE
void __fastcall RBX::CameraCenterCommand::doIt(RBX::CameraCenterCommand *this, RBX::IDataState *dataState)
{
  RBX::IDataState *v2; // r14
  RBX::FilteredSelection<RBX::PVInstance> *v3; // rax
  __int64 v4; // rbp
  __int64 v5; // r13
  float v6; // xmm4_4
  RBX::FilteredSelection<RBX::PVInstance> *v7; // rbx
  __int64 v8; // rcx
  unsigned __int64 v9; // r14
  __m128 v10; // xmm3
  float v11; // xmm0_4
  float v12; // xmm4_4
  __m128 v13; // xmm1
  float v14; // xmm4_4
  RBX::Camera *v15; // rax
  RBX::Camera *v16; // rax
  const RBX::Instance *v17; // rax
  const RBX::Instance *v18; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  float v20; // [rsp+8h] [rbp-B0h]
  RBX::CoordinateFrame value; // [rsp+10h] [rbp-A8h] BYREF
  RBX::ServiceClient<RBX::FilteredSelection<RBX::PVInstance> > v22; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int64 v23; // [rsp+58h] [rbp-60h] BYREF
  float v24; // [rsp+60h] [rbp-58h]
  unsigned __int64 v25; // [rsp+64h] [rbp-54h]
  float v26; // [rsp+6Ch] [rbp-4Ch]
  __m128 v27; // [rsp+70h] [rbp-48h]

  v2 = dataState;
  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, &stru_41313A.__base_.__value_.value.data[17], 0);
  v22.context = (RBX::Instance *)this->workspace;
  v27 = 0;
  v22.service = 0;
  v3 = RBX::ServiceClient<RBX::FilteredSelection<RBX::PVInstance>>::createService(&v22);
  v4 = *((_QWORD *)v3 + 20);
  v5 = *((_QWORD *)v3 + 21);
  v6 = 0.0;
  if ( v5 != v4 )
  {
    v7 = RBX::ServiceClient<RBX::FilteredSelection<RBX::PVInstance>>::createService(&v22);
    (*(void (__fastcall **)(RBX::CoordinateFrame *))(***((_QWORD ***)v7 + 20) + 304LL))(&value);
    v8 = *((_QWORD *)v7 + 20);
    if ( (unsigned __int64)((*((_QWORD *)v7 + 21) - v8) >> 3) <= 1 )
    {
      v10 = (__m128)*(unsigned __int64 *)&value.rotation.elt[0][0];
      v13 = (__m128)*(unsigned __int64 *)&value.rotation.elt[1][0];
      v11 = value.rotation.elt[0][2];
      v14 = value.rotation.elt[1][2];
    }
    else
    {
      v9 = 1;
      do
      {
        (*(void (__fastcall **)(unsigned __int64 *))(**(_QWORD **)(v8 + 8 * v9) + 304LL))(&v23);
        v10 = _mm_min_ps((__m128)*(unsigned __int64 *)&value.rotation.elt[0][0], (__m128)v23);
        v11 = fminf(value.rotation.elt[0][2], v24);
        v12 = value.rotation.elt[1][2];
        _mm_storel_ps((double *)&value, v10);
        value.rotation.elt[0][2] = v11;
        v13 = _mm_max_ps((__m128)*(unsigned __int64 *)&value.rotation.elt[1][0], (__m128)v25);
        v14 = fmaxf(v12, v26);
        _mm_storel_ps((double *)value.rotation.elt[1], v13);
        value.rotation.elt[1][2] = v14;
        ++v9;
        v8 = *((_QWORD *)v7 + 20);
      }
      while ( v9 < (*((_QWORD *)v7 + 21) - v8) >> 3 );
    }
    v27 = _mm_mul_ps(_mm_add_ps(v10, v13), *(__m128 *)&stru_3EB1B0.x);
    v6 = (float)(v14 + v11) * 0.5;
    v2 = dataState;
  }
  v20 = v6;
  v15 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
  RBX::Camera::setCameraType(v15, RBX::Camera::CameraType::FIXED_CAMERA);
  v16 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
  *(_OWORD *)&value.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&value.rotation.elt[1][1] = 0x3F800000u;
  value.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&value.translation.x, v27);
  value.translation.z = v20;
  RBX::Camera::setCameraFocusAndMaintainFocus(v16, &value, v5 != v4);
  v17 = (const RBX::Instance *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
  v18 = v17;
  if ( v17 && RBX::Instance::isCurrentlyArchivable(v17) && RBX::Instance::getCanDirtyDataModel(v18) )
    (*(void (__fastcall **)(RBX::IDataState *, __int64))v2->_vptr$IDataState)(v2, 1);
  (*(void (__fastcall **)(RBX::IDataState *, __int64))v2->_vptr$IDataState)(v2, 1);
  pi = v22.service.pn.pi_;
  if ( v22.service.pn.pi_ && !_InterlockedSub(&v22.service.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1653440 | Name: _ZN3RBX10CameraVerb4doItEPNS_10IDataStateE
void __fastcall RBX::CameraVerb::doIt(RBX::CameraVerb *this, RBX::IDataState *dataState)
{
  const RBX::Instance *v2; // rax
  const RBX::Instance *v3; // rbx

  v2 = (const RBX::Instance *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
  if ( v2 )
  {
    v3 = v2;
    if ( RBX::Instance::isCurrentlyArchivable(v2) && RBX::Instance::getCanDirtyDataModel(v3) )
      ((void (__fastcall *)(RBX::IDataState *, __int64))*dataState->_vptr$IDataState)(dataState, 1);
  }
}


// Address: 0x16534a0 | Name: _ZN3RBX16SelectAllCommand4doItEPNS_10IDataStateE
void __fastcall RBX::SelectAllCommand::doIt(RBX::SelectAllCommand *this, RBX::IDataState *dataState)
{
  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:SelectAll", 0);
  RBX::Workspace::selectAllTopLevelRenderable(*((RBX::Workspace **)this->dataModel + 99));
}


// Address: 0x16534e0 | Name: _ZN3RBX19AllCanSelectCommand4doItEPNS_10IDataStateE
void __fastcall RBX::AllCanSelectCommand::doIt(RBX::AllCanSelectCommand *this, RBX::IDataState *dataState)
{
  RBX::Instance *v2; // r15
  const RBX::Name *name; // rdi
  const char *v4; // rdi
  RBX::DataModel::LegacyLock v5; // [rsp+8h] [rbp-20h] BYREF

  v2 = (RBX::Instance *)*((_QWORD *)this->dataModel + 99);
  RBX::PartInstance::setLocked(v2, 0);
  RBX::DataModel::LegacyLock::LegacyLock(&v5, this->dataModel, Write);
  name = this->name;
  if ( (*(_BYTE *)name & 1) != 0 )
    v4 = (const char *)*((_QWORD *)name + 2);
  else
    v4 = (char *)name + 1;
  RBX::ChangeHistoryService::requestWaypoint(v4, v2);
  RBX::DataModel::LegacyLock::~LegacyLock(&v5);
  ((void (__fastcall *)(RBX::IDataState *, __int64))*dataState->_vptr$IDataState)(dataState, 1);
}


// Address: 0x1653570 | Name: _ZN3RBX19CanNotSelectCommand4doItEPNS_10IDataStateE
void __fastcall RBX::CanNotSelectCommand::doIt(RBX::CanNotSelectCommand *this, RBX::IDataState *dataState)
{
  RBX::DataModel::LegacyLock::Implementation *v2; // rax
  RBX::DataModel *dataModel; // rdi
  RBX::FilteredSelection<RBX::PVInstance> *v5; // r15
  __int64 v6; // rbx
  __int64 i; // rbp
  RBX::Instance *v8; // rdi
  volatile signed __int32 *v9; // r13
  const RBX::Name *name; // rdi
  const char *v11; // rdi
  RBX::DataModel::LegacyLock v12[7]; // [rsp-8h] [rbp-38h] BYREF

  v12[0].implementation.px = v2;
  dataModel = this->dataModel;
  if ( dataModel )
    v5 = RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::PVInstance>>((RBX::DataModel *)((char *)dataModel + 136));
  else
    v5 = 0;
  v6 = **((_QWORD **)RBX::ServiceClient<RBX::Selection>::createService(&this->selection) + 17);
  for ( i = *(_QWORD *)(*((_QWORD *)RBX::ServiceClient<RBX::Selection>::createService(&this->selection) + 17) + 8LL);
        v6 != i;
        v6 += 16 )
  {
    v8 = *(RBX::Instance **)v6;
    v9 = *(volatile signed __int32 **)(v6 + 8);
    if ( v9 )
      _InterlockedAdd(v9 + 2, 1u);
    RBX::PartInstance::setLocked(v8, 1);
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  RBX::Selection::clearSelection(*((RBX::Selection **)v5 + 18));
  RBX::DataModel::LegacyLock::LegacyLock(v12, this->dataModel, Write);
  name = this->name;
  if ( (*(_BYTE *)name & 1) != 0 )
    v11 = (const char *)*((_QWORD *)name + 2);
  else
    v11 = (char *)name + 1;
  RBX::ChangeHistoryService::requestWaypoint(v11, (const RBX::Instance *)this->workspace.px);
  RBX::DataModel::LegacyLock::~LegacyLock(v12);
  ((void (__fastcall *)(RBX::IDataState *, __int64))*dataState->_vptr$IDataState)(dataState, 1);
}


// Address: 0x16536e0 | Name: _ZN3RBX15ChatMenuCommand13getChatStringEiii
RBX::ChatMenuCommand *__fastcall RBX::ChatMenuCommand::getChatString(
        RBX::ChatMenuCommand *this,
        int a2,
        int a3,
        int a4)
{
  __int64 v4; // rax
  __int64 v5; // rax
  _BYTE *v6; // rsi
  unsigned __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  _BYTE *v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  int v14; // [rsp+4h] [rbp-E4h] BYREF
  int v15; // [rsp+8h] [rbp-E0h] BYREF
  int v16; // [rsp+Ch] [rbp-DCh] BYREF
  unsigned __int8 v17; // [rsp+10h] [rbp-D8h] BYREF
  _BYTE v18[15]; // [rsp+11h] [rbp-D7h] BYREF
  void *v19; // [rsp+20h] [rbp-C8h]
  unsigned __int8 v20; // [rsp+28h] [rbp-C0h] BYREF
  _BYTE v21[15]; // [rsp+29h] [rbp-BFh] BYREF
  void *v22; // [rsp+38h] [rbp-B0h]
  __int128 v23; // [rsp+40h] [rbp-A8h] BYREF
  void *v24; // [rsp+50h] [rbp-98h]
  __int128 v25; // [rsp+60h] [rbp-88h] BYREF
  void *v26; // [rsp+70h] [rbp-78h]
  __int128 v27; // [rsp+80h] [rbp-68h] BYREF
  void *v28; // [rsp+90h] [rbp-58h]
  __int128 v29; // [rsp+A0h] [rbp-48h] BYREF
  void *v30; // [rsp+B0h] [rbp-38h]
  _BYTE v31[16]; // [rsp+C0h] [rbp-28h] BYREF
  void *ptr; // [rsp+D0h] [rbp-18h]

  v16 = a2;
  v15 = a3;
  v14 = a4;
  RBX::StringConverter<int>::convertToString((__int64)v31, &v16);
  v4 = std::string::insert(v31, 0, "Chat_");
  v24 = *(void **)(v4 + 16);
  v23 = *(_OWORD *)v4;
  *(_OWORD *)v4 = 0;
  *(_QWORD *)(v4 + 16) = 0;
  v5 = std::string::append(&v23, "_");
  v26 = *(void **)(v5 + 16);
  v25 = *(_OWORD *)v5;
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 16) = 0;
  RBX::StringConverter<int>::convertToString((__int64)&v20, &v15);
  if ( (v20 & 1) != 0 )
  {
    v6 = v22;
    v7 = *(_QWORD *)&v21[7];
  }
  else
  {
    v7 = (unsigned __int64)v20 >> 1;
    v6 = v21;
  }
  v8 = std::string::append(&v25, v6, v7);
  v28 = *(void **)(v8 + 16);
  v27 = *(_OWORD *)v8;
  *(_OWORD *)v8 = 0;
  *(_QWORD *)(v8 + 16) = 0;
  v9 = std::string::append(&v27, "_");
  v30 = *(void **)(v9 + 16);
  v29 = *(_OWORD *)v9;
  *(_OWORD *)v9 = 0;
  *(_QWORD *)(v9 + 16) = 0;
  RBX::StringConverter<int>::convertToString((__int64)&v17, &v14);
  if ( (v17 & 1) != 0 )
  {
    v10 = v19;
    v11 = *(_QWORD *)&v18[7];
  }
  else
  {
    v11 = (unsigned __int64)v17 >> 1;
    v10 = v18;
  }
  v12 = std::string::append(&v29, v10, v11);
  *((_QWORD *)this + 2) = *(_QWORD *)(v12 + 16);
  *(_OWORD *)this = *(_OWORD *)v12;
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  if ( (v17 & 1) != 0 )
  {
    operator delete(v19);
    if ( (v29 & 1) == 0 )
    {
LABEL_9:
      if ( (v27 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_18;
    }
  }
  else if ( (v29 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v30);
  if ( (v27 & 1) == 0 )
  {
LABEL_10:
    if ( (v20 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v28);
  if ( (v20 & 1) == 0 )
  {
LABEL_11:
    if ( (v25 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v22);
  if ( (v25 & 1) == 0 )
  {
LABEL_12:
    if ( (v23 & 1) == 0 )
      goto LABEL_13;
LABEL_21:
    operator delete(v24);
    if ( (v31[0] & 1) == 0 )
      return this;
    goto LABEL_14;
  }
LABEL_20:
  operator delete(v26);
  if ( (v23 & 1) != 0 )
    goto LABEL_21;
LABEL_13:
  if ( (v31[0] & 1) != 0 )
LABEL_14:
    operator delete(ptr);
  return this;
}


// Address: 0x1653a90 | Name: _ZN3RBX18FirstPersonCommandC2EPNS_9DataModelE
void __fastcall RBX::FirstPersonCommand::FirstPersonCommand(RBX::FirstPersonCommand *this, RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v3; // rsi
  void *v4[5]; // [rsp+0h] [rbp-28h] BYREF

  v3 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v3 = 0;
  strcpy((char *)&v4[2] + 1, "ator");
  HIWORD(v4[2]) = 0;
  strcpy((char *)v4, "(FirstPersonIndi");
  RBX::Verb::Verb(this, v3, (const std::string *)v4, 0);
  if ( ((__int64)v4[0] & 1) != 0 )
    operator delete(v4[2]);
  this->_vptr$Verb = (int (**)(void))&off_28D0C60;
  this->dataModel = dataModel;
}


// Address: 0x1653b20 | Name: _ZNK3RBX18FirstPersonCommand9isEnabledEv
bool __fastcall RBX::FirstPersonCommand::isEnabled(const RBX::FirstPersonCommand *this)
{
  RBX::DataModel *dataModel; // rax
  RBX::Instance *v2; // rdi
  RBX::Humanoid *LocalHumanoidFromContext; // rax

  dataModel = this->dataModel;
  v2 = (RBX::Instance *)((char *)dataModel + 136);
  if ( !dataModel )
    v2 = 0;
  LocalHumanoidFromContext = RBX::Humanoid::getLocalHumanoidFromContext(v2);
  return LocalHumanoidFromContext
      && RBX::ICharacterSubject::isFirstPerson((const RBX::ICharacterSubject *)((char *)LocalHumanoidFromContext + 440));
}


// Address: 0x1653b50 | Name: _ZN3RBX14ToggleViewModeC2EPNS_9DataModelE
void __fastcall RBX::ToggleViewMode::ToggleViewMode(RBX::ToggleViewMode *this, RBX::DataModel *dm)
{
  RBX::VerbContainer *v3; // rsi
  char v4; // [rsp+0h] [rbp-28h] BYREF
  char v5[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = (RBX::VerbContainer *)((char *)dm + 16);
  if ( !dm )
    v3 = 0;
  ptr = 0;
  v4 = 28;
  strcpy(v5, "ToggleViewMode");
  RBX::Verb::Verb(this, v3, (const std::string *)&v4, 0);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D0CA8;
  this->dataModel = dm;
}


// Address: 0x1653bf0 | Name: _ZNK3RBX14ToggleViewMode9isCheckedEv
bool __fastcall RBX::ToggleViewMode::isChecked(const RBX::ToggleViewMode *this)
{
  return 0;
}


// Address: 0x1653c00 | Name: _ZNK3RBX14ToggleViewMode9isEnabledEv
bool __fastcall RBX::ToggleViewMode::isEnabled(const RBX::ToggleViewMode *this)
{
  return RBX::DataModel::getNumPlayers(this->dataModel) > 0;
}


// Address: 0x1653c20 | Name: _ZNK3RBX14ToggleViewMode10isSelectedEv
bool __fastcall RBX::ToggleViewMode::isSelected(const RBX::ToggleViewMode *this)
{
  return 0;
}


// Address: 0x1653c30 | Name: _ZN3RBX14ToggleViewMode4doItEPNS_10IDataStateE
void __fastcall RBX::ToggleViewMode::doIt(RBX::ToggleViewMode *this, RBX::IDataState *dataState)
{
  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:ToggleViewMode", 0);
}


// Address: 0x1653c50 | Name: _ZN3RBX12StatsCommandC2EPNS_9DataModelE
void __fastcall RBX::StatsCommand::StatsCommand(RBX::StatsCommand *this, RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v3; // rsi
  __int128 v4; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v3 = 0;
  v4 = 0;
  ptr = 0;
  strcpy((char *)&v4, "\nStats");
  RBX::Verb::Verb(this, v3, (const std::string *)&v4, 0);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D0CF0;
  this->dataModel = dataModel;
}


// Address: 0x1653ce0 | Name: _ZN3RBX12StatsCommand4doItEPNS_10IDataStateE
void __fastcall RBX::StatsCommand::doIt(RBX::StatsCommand *this, RBX::IDataState *dataState)
{
  RBX::GuiBuilder::toggleGeneralStats(*((RBX::GuiBuilder **)this->dataModel + 241));
}


// Address: 0x1653cf0 | Name: _ZNK3RBX12StatsCommand9isEnabledEv
bool __fastcall RBX::StatsCommand::isEnabled(const RBX::StatsCommand *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  unsigned __int64 v5; // rax

  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  v3 = *(_QWORD **)(v1 + 48);
  if ( v2 == v3 )
    return 0;
  while ( 1 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
      break;
    if ( v5 >> 1 == 9 )
      goto LABEL_6;
LABEL_7:
    v2 += 2;
    if ( v3 == v2 )
      return 0;
  }
  if ( *(_QWORD *)(v4 + 72) != 9 )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(v4 + 64, 0, -1, "StatsHud1", 9) )
    goto LABEL_7;
  if ( !*v2 )
    return 0;
  return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2) != 0;
}


// Address: 0x1653da0 | Name: _ZNK3RBX12StatsCommand9isCheckedEv
bool __fastcall RBX::StatsCommand::isChecked(const RBX::StatsCommand *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  __int64 v7; // rax

  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  v3 = *(_QWORD **)(v1 + 48);
  if ( v2 == v3 )
    return 0;
  while ( 1 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
      break;
    if ( v5 >> 1 == 9 )
      goto LABEL_6;
LABEL_7:
    v2 += 2;
    if ( v3 == v2 )
      return 0;
  }
  if ( *(_QWORD *)(v4 + 72) != 9 )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(v4 + 64, 0, -1, "StatsHud1", 9) )
    goto LABEL_7;
  if ( !*v2 )
    return 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2);
  if ( !v7 )
    return 0;
  return (*(bool (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
}


// Address: 0x1653e60 | Name: _ZN3RBX18RenderStatsCommandC2EPNS_9DataModelE
void __fastcall RBX::RenderStatsCommand::RenderStatsCommand(RBX::RenderStatsCommand *this, RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v3; // rsi
  char v4; // [rsp+0h] [rbp-28h] BYREF
  __int64 v5; // [rsp+1h] [rbp-27h]
  _BYTE v6[7]; // [rsp+9h] [rbp-1Fh]
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v3 = 0;
  *(_DWORD *)&v6[3] = 0;
  ptr = 0;
  v4 = 22;
  v5 = 0x74537265646E6552LL;
  *(_DWORD *)v6 = (_DWORD)&unk_737461;
  RBX::Verb::Verb(this, v3, (const std::string *)&v4, 0);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D0D38;
  this->dataModel = dataModel;
}


// Address: 0x1653ef0 | Name: _ZN3RBX18RenderStatsCommand4doItEPNS_10IDataStateE
void __fastcall RBX::RenderStatsCommand::doIt(RBX::RenderStatsCommand *this, RBX::IDataState *dataState)
{
  RBX::GuiBuilder::toggleRenderStats(*((RBX::GuiBuilder **)this->dataModel + 241));
}


// Address: 0x1653f00 | Name: _ZNK3RBX18RenderStatsCommand9isEnabledEv
bool __fastcall RBX::RenderStatsCommand::isEnabled(const RBX::RenderStatsCommand *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  unsigned __int64 v5; // rax

  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  v3 = *(_QWORD **)(v1 + 48);
  if ( v2 == v3 )
    return 0;
  while ( 1 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
      break;
    if ( v5 >> 1 == 9 )
      goto LABEL_6;
LABEL_7:
    v2 += 2;
    if ( v3 == v2 )
      return 0;
  }
  if ( *(_QWORD *)(v4 + 72) != 9 )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(v4 + 64, 0, -1, "StatsHud1", 9) )
    goto LABEL_7;
  if ( !*v2 )
    return 0;
  return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2) != 0;
}


// Address: 0x1653fb0 | Name: _ZNK3RBX18RenderStatsCommand9isCheckedEv
bool __fastcall RBX::RenderStatsCommand::isChecked(const RBX::RenderStatsCommand *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  __int64 v7; // rax

  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  v3 = *(_QWORD **)(v1 + 48);
  if ( v2 == v3 )
    return 0;
  while ( 1 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
      break;
    if ( v5 >> 1 == 11 )
      goto LABEL_6;
LABEL_7:
    v2 += 2;
    if ( v3 == v2 )
      return 0;
  }
  if ( *(_QWORD *)(v4 + 72) != 11 )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(v4 + 64, 0, -1, "RenderStats", 11) )
    goto LABEL_7;
  if ( !*v2 )
    return 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2);
  if ( !v7 )
    return 0;
  return (*(bool (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
}


// Address: 0x1654070 | Name: _ZN3RBX19SummaryStatsCommandC2EPNS_9DataModelE
void __fastcall RBX::SummaryStatsCommand::SummaryStatsCommand(
        RBX::SummaryStatsCommand *this,
        RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v3; // rsi
  char v4; // [rsp+0h] [rbp-28h] BYREF
  char v5[13]; // [rsp+1h] [rbp-27h] BYREF
  __int16 v6; // [rsp+Eh] [rbp-1Ah]
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v3 = 0;
  v6 = 0;
  ptr = 0;
  v4 = 24;
  strcpy(v5, "SummaryStats");
  RBX::Verb::Verb(this, v3, (const std::string *)&v4, 0);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D0D80;
  this->dataModel = dataModel;
}


// Address: 0x1654110 | Name: _ZN3RBX19SummaryStatsCommand4doItEPNS_10IDataStateE
void __fastcall RBX::SummaryStatsCommand::doIt(RBX::SummaryStatsCommand *this, RBX::IDataState *dataState)
{
  RBX::GuiBuilder::toggleSummaryStats(*((RBX::GuiBuilder **)this->dataModel + 241));
}


// Address: 0x1654120 | Name: _ZNK3RBX19SummaryStatsCommand9isEnabledEv
bool __fastcall RBX::SummaryStatsCommand::isEnabled(const RBX::SummaryStatsCommand *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  unsigned __int64 v5; // rax

  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  v3 = *(_QWORD **)(v1 + 48);
  if ( v2 == v3 )
    return 0;
  while ( 1 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
      break;
    if ( v5 >> 1 == 12 )
      goto LABEL_6;
LABEL_7:
    v2 += 2;
    if ( v3 == v2 )
      return 0;
  }
  if ( *(_QWORD *)(v4 + 72) != 12 )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(v4 + 64, 0, -1, "SummaryStats", 12) )
    goto LABEL_7;
  if ( !*v2 )
    return 0;
  return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2) != 0;
}


// Address: 0x16541d0 | Name: _ZNK3RBX19SummaryStatsCommand9isCheckedEv
bool __fastcall RBX::SummaryStatsCommand::isChecked(const RBX::SummaryStatsCommand *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  __int64 v7; // rax

  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  v3 = *(_QWORD **)(v1 + 48);
  if ( v2 == v3 )
    return 0;
  while ( 1 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
      break;
    if ( v5 >> 1 == 12 )
      goto LABEL_6;
LABEL_7:
    v2 += 2;
    if ( v3 == v2 )
      return 0;
  }
  if ( *(_QWORD *)(v4 + 72) != 12 )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(v4 + 64, 0, -1, "SummaryStats", 12) )
    goto LABEL_7;
  if ( !*v2 )
    return 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2);
  if ( !v7 )
    return 0;
  return (*(bool (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
}


// Address: 0x1654290 | Name: _ZN3RBX19NetworkStatsCommandC2EPNS_9DataModelE
void __fastcall RBX::NetworkStatsCommand::NetworkStatsCommand(
        RBX::NetworkStatsCommand *this,
        RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v3; // rsi
  char v4; // [rsp+0h] [rbp-28h] BYREF
  char v5[13]; // [rsp+1h] [rbp-27h] BYREF
  __int16 v6; // [rsp+Eh] [rbp-1Ah]
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v3 = 0;
  v6 = 0;
  ptr = 0;
  v4 = 24;
  strcpy(v5, "NetworkStats");
  RBX::Verb::Verb(this, v3, (const std::string *)&v4, 0);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D0DC8;
  this->dataModel = dataModel;
}


// Address: 0x1654330 | Name: _ZN3RBX19NetworkStatsCommand4doItEPNS_10IDataStateE
void __fastcall RBX::NetworkStatsCommand::doIt(RBX::NetworkStatsCommand *this, RBX::IDataState *dataState)
{
  RBX::GuiBuilder::toggleNetworkStats(*((RBX::GuiBuilder **)this->dataModel + 241));
}


// Address: 0x1654340 | Name: _ZNK3RBX19NetworkStatsCommand9isEnabledEv
bool __fastcall RBX::NetworkStatsCommand::isEnabled(const RBX::NetworkStatsCommand *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  unsigned __int64 v5; // rax

  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  v3 = *(_QWORD **)(v1 + 48);
  if ( v2 == v3 )
    return 0;
  while ( 1 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
      break;
    if ( v5 >> 1 == 12 )
      goto LABEL_6;
LABEL_7:
    v2 += 2;
    if ( v3 == v2 )
      return 0;
  }
  if ( *(_QWORD *)(v4 + 72) != 12 )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(v4 + 64, 0, -1, "NetworkStats", 12) )
    goto LABEL_7;
  if ( !*v2 )
    return 0;
  return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2) != 0;
}


// Address: 0x16543f0 | Name: _ZNK3RBX19NetworkStatsCommand9isCheckedEv
bool __fastcall RBX::NetworkStatsCommand::isChecked(const RBX::NetworkStatsCommand *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  __int64 v7; // rax

  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  v3 = *(_QWORD **)(v1 + 48);
  if ( v2 == v3 )
    return 0;
  while ( 1 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
      break;
    if ( v5 >> 1 == 12 )
      goto LABEL_6;
LABEL_7:
    v2 += 2;
    if ( v3 == v2 )
      return 0;
  }
  if ( *(_QWORD *)(v4 + 72) != 12 )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(v4 + 64, 0, -1, "NetworkStats", 12) )
    goto LABEL_7;
  if ( !*v2 )
    return 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2);
  if ( !v7 )
    return 0;
  return (*(bool (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
}


// Address: 0x16544b0 | Name: _ZN3RBX19PhysicsStatsCommandC2EPNS_9DataModelE
void __fastcall RBX::PhysicsStatsCommand::PhysicsStatsCommand(
        RBX::PhysicsStatsCommand *this,
        RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v3; // rsi
  char v4; // [rsp+0h] [rbp-28h] BYREF
  char v5[13]; // [rsp+1h] [rbp-27h] BYREF
  __int16 v6; // [rsp+Eh] [rbp-1Ah]
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v3 = 0;
  v6 = 0;
  ptr = 0;
  v4 = 24;
  strcpy(v5, "PhysicsStats");
  RBX::Verb::Verb(this, v3, (const std::string *)&v4, 0);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D0E10;
  this->dataModel = dataModel;
}


// Address: 0x1654550 | Name: _ZN3RBX19PhysicsStatsCommand4doItEPNS_10IDataStateE
void __fastcall RBX::PhysicsStatsCommand::doIt(RBX::PhysicsStatsCommand *this, RBX::IDataState *dataState)
{
  RBX::GuiBuilder::togglePhysicsStats(*((RBX::GuiBuilder **)this->dataModel + 241));
}


// Address: 0x1654560 | Name: _ZNK3RBX19PhysicsStatsCommand9isEnabledEv
bool __fastcall RBX::PhysicsStatsCommand::isEnabled(const RBX::PhysicsStatsCommand *this)
{
  __int64 v1; // r14
  _QWORD *v2; // rbx
  _QWORD *v3; // r12
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // r15
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  bool result; // al
  __int64 v11; // rcx

  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  v3 = *(_QWORD **)(v1 + 48);
  if ( v2 == v3 )
    goto LABEL_8;
  while ( 1 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
      break;
    if ( v5 >> 1 == 12 )
      goto LABEL_6;
LABEL_7:
    v2 += 2;
    if ( v3 == v2 )
      goto LABEL_8;
  }
  if ( *(_QWORD *)(v4 + 72) != 12 )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(v4 + 64, 0, -1, "PhysicsStats", 12) )
    goto LABEL_7;
  if ( *v2 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2);
    result = 1;
    if ( v11 )
      return result;
  }
LABEL_8:
  v6 = *(_QWORD **)(v1 + 40);
  v7 = *(_QWORD **)(v1 + 48);
  if ( v6 == v7 )
    return 0;
  while ( 2 )
  {
    v8 = *v6;
    v9 = *(unsigned __int8 *)(*v6 + 64LL);
    if ( (v9 & 1) != 0 )
    {
      if ( *(_QWORD *)(v8 + 72) != 13 )
      {
LABEL_14:
        v6 += 2;
        if ( v7 == v6 )
          return 0;
        continue;
      }
    }
    else if ( v9 >> 1 != 13 )
    {
      goto LABEL_14;
    }
    break;
  }
  if ( (unsigned int)std::string::compare(v8 + 64, 0, -1, "PhysicsStats2", 13) )
    goto LABEL_14;
  if ( *v6 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 96LL))(*v6) != 0;
  return 0;
}


// Address: 0x16546b0 | Name: _ZNK3RBX19PhysicsStatsCommand9isCheckedEv
bool __fastcall RBX::PhysicsStatsCommand::isChecked(const RBX::PhysicsStatsCommand *this)
{
  __int64 v1; // r14
  _QWORD *v2; // rbx
  _QWORD *v3; // r12
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // r15
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  bool result; // al
  __int64 v11; // rax
  char v12; // cl
  __int64 v13; // rax
  char v14; // cl

  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  v3 = *(_QWORD **)(v1 + 48);
  if ( v2 == v3 )
    goto LABEL_8;
  while ( 1 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
      break;
    if ( v5 >> 1 == 12 )
      goto LABEL_6;
LABEL_7:
    v2 += 2;
    if ( v3 == v2 )
      goto LABEL_8;
  }
  if ( *(_QWORD *)(v4 + 72) != 12 )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(v4 + 64, 0, -1, "PhysicsStats", 12) )
    goto LABEL_7;
  if ( !*v2
    || (v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2)) == 0
    || (v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 40LL))(v11), result = 1, !v12) )
  {
LABEL_8:
    v6 = *(_QWORD **)(v1 + 40);
    v7 = *(_QWORD **)(v1 + 48);
    if ( v6 == v7 )
      return 0;
    while ( 1 )
    {
      v8 = *v6;
      v9 = *(unsigned __int8 *)(*v6 + 64LL);
      if ( (v9 & 1) != 0 )
      {
        if ( *(_QWORD *)(v8 + 72) != 13 )
          goto LABEL_14;
      }
      else if ( v9 >> 1 != 13 )
      {
        goto LABEL_14;
      }
      if ( !(unsigned int)std::string::compare(v8 + 64, 0, -1, "PhysicsStats2", 13) )
      {
        if ( *v6 )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 96LL))(*v6);
          if ( v13 )
          {
            v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13);
            result = 1;
            if ( v14 )
              return result;
          }
        }
        return 0;
      }
LABEL_14:
      v6 += 2;
      if ( v7 == v6 )
        return 0;
    }
  }
  return result;
}


// Address: 0x1654820 | Name: _ZN3RBX18EngineStatsCommandC2EPNS_9DataModelE
void __fastcall RBX::EngineStatsCommand::EngineStatsCommand(RBX::EngineStatsCommand *this, RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v3; // rsi
  char v4; // [rsp+0h] [rbp-28h] BYREF
  __int64 v5; // [rsp+1h] [rbp-27h]
  _BYTE v6[7]; // [rsp+9h] [rbp-1Fh]
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v3 = 0;
  *(_DWORD *)&v6[3] = 0;
  ptr = 0;
  v4 = 22;
  v5 = 0x7453656E69676E45LL;
  *(_DWORD *)v6 = (_DWORD)&unk_737461;
  RBX::Verb::Verb(this, v3, (const std::string *)&v4, 0);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D0E58;
  this->dataModel = dataModel;
}


// Address: 0x16548b0 | Name: _ZN3RBX18EngineStatsCommand4doItEPNS_10IDataStateE
void __fastcall RBX::EngineStatsCommand::doIt(RBX::EngineStatsCommand *this, RBX::IDataState *dataState)
{
  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:EngineStats", 0);
  RBX::ContactManager::doStats(*(RBX::ContactManager **)(*(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 472LL) + 784LL));
}


// Address: 0x1654900 | Name: _ZN3RBX11JoinCommandC2EPNS_9DataModelE
void __fastcall RBX::JoinCommand::JoinCommand(RBX::JoinCommand *this, RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v3; // rsi
  char v4; // [rsp+0h] [rbp-28h] BYREF
  __int64 v5; // [rsp+1h] [rbp-27h]
  _BYTE v6[7]; // [rsp+9h] [rbp-1Fh]
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v3 = 0;
  *(_DWORD *)&v6[3] = 0;
  ptr = 0;
  v4 = 22;
  v5 = 0x6D6D6F436E696F4ALL;
  *(_DWORD *)v6 = (_DWORD)&unk_646E61;
  RBX::Verb::Verb(this, v3, (const std::string *)&v4, 0);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D0EA0;
  this->dataModel = dataModel;
}


// Address: 0x1654990 | Name: _ZNK3RBX11JoinCommand9isEnabledEv
bool __fastcall RBX::JoinCommand::isEnabled(const RBX::JoinCommand *this)
{
  RBX::DataModel *dataModel; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v3; // rax
  int (**v4)(void); // rcx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v5; // rax
  RBX::Instance *v6; // rdi
  volatile signed __int32 *v7; // r14
  volatile signed __int32 *v8; // rbx
  RBX::Instance *descriptor; // rsi
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v10; // rax
  bool canJoin; // bp
  bool result; // al

  dataModel = this->dataModel;
  if ( !dataModel )
    return 0;
  px = RBX::ServiceProvider::refByClass<RBX::Selection>((RBX::DataModel *)((char *)dataModel + 136))->px;
  if ( !px )
    return 0;
  v3 = px[1].weak_this_.px;
  v4 = v3->_vptr$EventSource;
  v5 = v3->weak_this_.px;
  if ( (char *)v5 - (char *)v4 != 32 )
    return 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  descriptor = 0;
  if ( v5 != (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v4 )
  {
    v6 = (RBX::Instance *)*v4;
    v7 = (volatile signed __int32 *)v4[1];
    if ( v7 )
    {
      _InterlockedAdd(v7 + 2, 1u);
      v10 = px[1].weak_this_.px;
      v4 = v10->_vptr$EventSource;
      v5 = v10->weak_this_.px;
    }
    v8 = 0;
    if ( v5 == (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v4 )
    {
      descriptor = 0;
    }
    else
    {
      descriptor = (RBX::Instance *)v5[-1].descriptor;
      v8 = (volatile signed __int32 *)v5[-1].xmlId.px;
      if ( v8 )
        _InterlockedAdd(v8 + 2, 1u);
      else
        v8 = 0;
    }
  }
  canJoin = RBX::MotorFeature::canJoin(v6, descriptor);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
  result = 1;
  if ( !canJoin )
    return 0;
  return result;
}


// Address: 0x1654b10 | Name: _ZN3RBX11JoinCommand4doItEPNS_10IDataStateE
void __fastcall RBX::JoinCommand::doIt(RBX::JoinCommand *this, RBX::IDataState *dataState)
{
  RBX::DataModel *dataModel; // rdi
  RBX::Selection *v3; // rax
  __int64 *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  RBX::Instance *v7; // rdi
  volatile signed __int32 *v8; // r14
  volatile signed __int32 *v9; // rbx
  RBX::Instance *v10; // rsi
  __int64 *v11; // rax

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:JoinCommand", 0);
  dataModel = this->dataModel;
  if ( dataModel )
    v3 = RBX::ServiceProvider::create<RBX::Selection>((RBX::DataModel *)((char *)dataModel + 136));
  else
    v3 = 0;
  v4 = (__int64 *)*((_QWORD *)v3 + 17);
  v5 = *v4;
  v6 = v4[1];
  if ( v6 - v5 == 32 )
  {
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    if ( v6 != v5 )
    {
      v7 = *(RBX::Instance **)v5;
      v8 = *(volatile signed __int32 **)(v5 + 8);
      if ( v8 )
      {
        _InterlockedAdd(v8 + 2, 1u);
        v11 = (__int64 *)*((_QWORD *)v3 + 17);
        v5 = *v11;
        v6 = v11[1];
      }
      v9 = 0;
      if ( v6 == v5 )
      {
        v10 = 0;
      }
      else
      {
        v10 = *(RBX::Instance **)(v6 - 16);
        v9 = *(volatile signed __int32 **)(v6 - 8);
        if ( v9 )
          _InterlockedAdd(v9 + 2, 1u);
        else
          v9 = 0;
      }
    }
    RBX::MotorFeature::join(v7, v10);
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
}


// Address: 0x1654ca0 | Name: _ZN3RBX12RunStateVerbC2ENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPNS_9DataModelEb
void (__fastcall **__fastcall RBX::RunStateVerb::RunStateVerb(
        __int64 a1,
        const std::string *a2,
        __int64 a3,
        bool a4))(RBX::RunStateVerb *__hidden this)
{
  RBX::VerbContainer *v6; // rsi
  __int64 v7; // r15

  v6 = (RBX::VerbContainer *)(a3 + 16);
  v7 = a3 + 136;
  if ( !a3 )
  {
    v6 = 0;
    v7 = 0;
  }
  RBX::Verb::Verb((RBX::Verb *)a1, v6, a2, a4);
  *(_QWORD *)a1 = &off_28D0EE8;
  *(_QWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 40) = v7;
  *(_OWORD *)(a1 + 48) = 0;
  return &off_28D0EE8;
}


// Address: 0x1654cf0 | Name: _ZN3RBX12RunStateVerbD0Ev
void __fastcall __noreturn RBX::RunStateVerb::~RunStateVerb(RBX::RunStateVerb *this)
{
  BUG();
}


// Address: 0x1654d00 | Name: _ZN3RBX12RunStateVerb15playActionSoundEv
void __fastcall RBX::RunStateVerb::playActionSound(RBX::RunStateVerb *this)
{
  ;
}


// Address: 0x1654d10 | Name: _ZNK3RBX10RunCommand9isEnabledEv
bool __fastcall RBX::RunCommand::isEnabled(const RBX::RunCommand *this)
{
  RBX::RunState runState; // ebp
  RBX::DataModel *dataModel; // rdi

  runState = RBX::ServiceClient<RBX::RunService>::createService(&this->runService)->runState;
  dataModel = this->dataModel;
  if ( dataModel )
    dataModel = (RBX::DataModel *)((char *)dataModel + 136);
  return (runState != RBX::RunState::RS_RUNNING)
       & !RBX::Network::Client::clientIsPresent((const RBX::Instance *)dataModel, 1);
}


// Address: 0x1654d60 | Name: _ZN3RBX10RunCommand4doItEPNS_10IDataStateE
void __fastcall RBX::RunCommand::doIt(RBX::RunCommand *this, RBX::IDataState *dataState)
{
  RBX::RunService *Service; // rax

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:Run", 0);
  Service = RBX::ServiceClient<RBX::RunService>::createService(&this->runService);
  RBX::RunService::setRunState(Service, RBX::RunState::RS_RUNNING);
}


// Address: 0x1654da0 | Name: _ZNK3RBX11StopCommand9isEnabledEv
bool __fastcall RBX::StopCommand::isEnabled(const RBX::StopCommand *this)
{
  return RBX::ServiceClient<RBX::RunService>::createService(&this->runService)->runState == RBX::RunState::RS_RUNNING;
}


// Address: 0x1654dc0 | Name: _ZN3RBX11StopCommand4doItEPNS_10IDataStateE
void __fastcall RBX::StopCommand::doIt(RBX::StopCommand *this, RBX::IDataState *dataState)
{
  RBX::RunService *Service; // rax

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:Stop", 0);
  Service = RBX::ServiceClient<RBX::RunService>::createService(&this->runService);
  RBX::RunService::setRunState(Service, RBX::RunState::RS_PAUSED);
}


// Address: 0x1654e00 | Name: _ZNK3RBX12ResetCommand9isEnabledEv
bool __fastcall RBX::ResetCommand::isEnabled(const RBX::ResetCommand *this)
{
  RBX::DataModel *dataModel; // rax
  RBX::Instance *v2; // rdi

  if ( (unsigned int)(RBX::ServiceClient<RBX::RunService>::createService(&this->runService)->runState - 1) > 1 )
    return 0;
  dataModel = this->dataModel;
  v2 = (RBX::Instance *)((char *)dataModel + 136);
  if ( !dataModel )
    v2 = 0;
  return RBX::Players::findLocalPlayer(v2) == 0;
}


// Address: 0x1654e40 | Name: _ZN3RBX12ResetCommand4doItEPNS_10IDataStateE
void __fastcall RBX::ResetCommand::doIt(RBX::ResetCommand *this, RBX::IDataState *dataState)
{
  RBX::RunService *Service; // rax

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, (const char *)&dataStoreService.retryQueue.__size_alloc_.__value_ + 2, 0);
  Service = RBX::ServiceClient<RBX::RunService>::createService(&this->runService);
  RBX::RunService::setRunState(Service, RBX::RunState::RS_STOPPED);
}


// Address: 0x1654e80 | Name: _ZN3RBX17EditSelectionVerbC2EPNS_13VerbContainerENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEPNS_9DataModelE
_QWORD *__fastcall RBX::EditSelectionVerb::EditSelectionVerb(
        __int64 a1,
        RBX::VerbContainer *a2,
        const std::string *a3,
        __int64 a4)
{
  RBX::Workspace *px; // r12
  __int64 v6; // r15
  _QWORD *result; // rax

  px = 0;
  RBX::Verb::Verb((RBX::Verb *)a1, a2, a3, 0);
  *(_QWORD *)a1 = &off_28D0F30;
  v6 = a4 + 136;
  if ( a4 )
    px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)(a4 + 136))->px;
  result = RBX::shared_from<RBX::Workspace>((_QWORD *)(a1 + 32), px);
  if ( !a4 )
    v6 = 0;
  *(_QWORD *)(a1 + 48) = v6;
  *(_OWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 72) = a4;
  return result;
}


// Address: 0x1654f00 | Name: _ZN3RBX17EditSelectionVerbD0Ev
void __fastcall __noreturn RBX::EditSelectionVerb::~EditSelectionVerb(RBX::EditSelectionVerb *this)
{
  BUG();
}


// Address: 0x1654f10 | Name: _ZNK3RBX17EditSelectionVerb9isEnabledEv
bool __fastcall RBX::EditSelectionVerb::isEnabled(const RBX::EditSelectionVerb *this)
{
  RBX::Selection *Service; // rax

  Service = RBX::ServiceClient<RBX::Selection>::createService(&this->selection);
  return **((_QWORD **)Service + 17) != *(_QWORD *)(*((_QWORD *)Service + 17) + 8LL);
}


// Address: 0x1654f30 | Name: _ZN3RBX17SnapSelectionVerbC2EPNS_9DataModelE
void __fastcall RBX::SnapSelectionVerb::SnapSelectionVerb(RBX::SnapSelectionVerb *this, RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v3; // rsi
  RBX::Instance *v4; // rax
  char v5; // [rsp+0h] [rbp-28h] BYREF
  char v6[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = 0;
  v5 = 26;
  strcpy(v6, "SnapSelection");
  v6[14] = 0;
  v3 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v3 = 0;
  RBX::Verb::Verb(this, v3, (const std::string *)&v5, 0);
  this->_vptr$Verb = (int (**)(void))&off_28D0F30;
  RBX::shared_from<RBX::Workspace>(&this->workspace.px, *((RBX::Workspace **)dataModel + 99));
  v4 = (RBX::Instance *)((char *)dataModel + 136);
  if ( !dataModel )
    v4 = 0;
  this->selection.context = v4;
  this->selection.service = 0;
  this->dataModel = dataModel;
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D0F78;
}


// Address: 0x1655020 | Name: _ZNK3RBX17SnapSelectionVerb9isEnabledEv
bool __fastcall RBX::SnapSelectionVerb::isEnabled(const RBX::SnapSelectionVerb *this)
{
  RBX::Selection *Service; // rax
  RBX::DataModel *dataModel; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  Service = RBX::ServiceClient<RBX::Selection>::createService(&this->selection);
  if ( **((_QWORD **)Service + 17) == *(_QWORD *)(*((_QWORD *)Service + 17) + 8LL) )
    return 0;
  dataModel = this->dataModel;
  if ( !dataModel )
    return 0;
  px = RBX::ServiceProvider::refByClass<RBX::Selection>((RBX::DataModel *)((char *)dataModel + 136))->px;
  return px
      && px[1].weak_this_.px->RBX::Reflection::DescribedBase::boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_vptr$EventSource != (int (**)(void))px[1].weak_this_.px->weak_this_.px;
}


// Address: 0x1655080 | Name: _ZN3RBX17SnapSelectionVerb4doItEPNS_10IDataStateE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::SnapSelectionVerb::doIt(RBX::SnapSelectionVerb *this, RBX::IDataState *dataState)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rsi
  void (__fastcall ***v3)(_QWORD, __int64); // r14
  const char *v5; // rsi
  RBX::DataModel *dataModel; // rdi
  __int64 v7; // rbx
  __int64 i; // rbp
  boost::detail::sp_counted_base *v9; // r13
  boost::shared_ptr<RBX::Instance> v10; // rdi
  const RBX::Name *name; // rdi
  const char *v12; // rdi
  boost::shared_ptr<RBX::Instance> instance; // [rsp+8h] [rbp-40h] BYREF

  v3 = v2;
  if ( byte_2A34988 )
  {
    v5 = "Gui:SnapSelection";
    FLog::FastLog(byte_2A34988, "Gui:SnapSelection", 0);
  }
  dataModel = this->dataModel;
  if ( dataModel )
    RBX::ServiceProvider::create<RBX::Selection>((RBX::DataModel *)((char *)dataModel + 136));
  v7 = **((_QWORD **)RBX::ServiceClient<RBX::Selection>::createService(&this->selection) + 17);
  for ( i = *(_QWORD *)(*((_QWORD *)RBX::ServiceClient<RBX::Selection>::createService(&this->selection) + 17) + 8LL);
        v7 != i;
        v7 += 16 )
  {
    instance.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v7;
    v9 = *(boost::detail::sp_counted_base **)(v7 + 8);
    instance.pn.pi_ = v9;
    if ( v9 )
      _InterlockedAdd(&v9->use_count_, 1u);
    v10.px = (boost::shared_ptr<RBX::Instance>::element_type *)&instance;
    RBX::SurfaceSwap<(RBX::SurfaceType)2,(RBX::SurfaceType)3>(v10);
    if ( v9 )
    {
      if ( !_InterlockedSub(&v9->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
        if ( !_InterlockedSub(&v9->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
      }
    }
  }
  RBX::DataModel::LegacyLock::LegacyLock((RBX::DataModel::LegacyLock *)&instance, this->dataModel, Write);
  name = this->name;
  if ( (*(_BYTE *)name & 1) != 0 )
    v12 = (const char *)*((_QWORD *)name + 2);
  else
    v12 = (char *)name + 1;
  RBX::ChangeHistoryService::requestWaypoint(v12, (const RBX::Instance *)this->workspace.px);
  RBX::DataModel::LegacyLock::~LegacyLock((RBX::DataModel::LegacyLock *)&instance);
  (**v3)(v3, 1);
}


// Address: 0x1655210 | Name: _ZN3RBX13UnlockAllVerb4doItEPNS_10IDataStateE
void __fastcall RBX::UnlockAllVerb::doIt(RBX::UnlockAllVerb *this, RBX::IDataState *dataState)
{
  RBX::Instance *v2; // r15
  const RBX::Name *name; // rdi
  const char *v4; // rdi
  RBX::DataModel::LegacyLock v5; // [rsp+8h] [rbp-20h] BYREF

  v2 = (RBX::Instance *)*((_QWORD *)this->dataModel + 99);
  RBX::PartInstance::setLocked(v2, 0);
  RBX::DataModel::LegacyLock::LegacyLock(&v5, this->dataModel, Write);
  name = this->name;
  if ( (*(_BYTE *)name & 1) != 0 )
    v4 = (const char *)*((_QWORD *)name + 2);
  else
    v4 = (char *)name + 1;
  RBX::ChangeHistoryService::requestWaypoint(v4, v2);
  RBX::DataModel::LegacyLock::~LegacyLock(&v5);
  ((void (__fastcall *)(RBX::IDataState *, __int64))*dataState->_vptr$IDataState)(dataState, 1);
}


// Address: 0x16552a0 | Name: _ZN3RBX18SelectChildrenVerbC2EPNS_9DataModelE
void __fastcall RBX::SelectChildrenVerb::SelectChildrenVerb(RBX::SelectChildrenVerb *this, RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v3; // rsi
  const RBX::ServiceProvider *v4; // r15
  RBX::Instance *v5; // rax
  __int128 v6; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  ptr = operator new(0x20u);
  v6 = xmmword_3E5070;
  strcpy((char *)ptr, "SelectChildrenOfSelection");
  v3 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v3 = 0;
  RBX::Verb::Verb(this, v3, (const std::string *)&v6, 0);
  this->_vptr$Verb = (int (**)(void))&off_28D0F30;
  RBX::shared_from<RBX::Workspace>(&this->workspace.px, *((RBX::Workspace **)dataModel + 99));
  v4 = (RBX::DataModel *)((char *)dataModel + 136);
  v5 = (RBX::Instance *)((char *)dataModel + 136);
  if ( !dataModel )
    v5 = 0;
  this->selection.context = v5;
  this->selection.service = 0;
  this->dataModel = dataModel;
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D0FC0;
  if ( !dataModel )
    v4 = 0;
  RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::Instance>>(v4);
}


// Address: 0x16553e0 | Name: _ZNK3RBX18SelectChildrenVerb9isEnabledEv
bool __fastcall RBX::SelectChildrenVerb::isEnabled(const RBX::SelectChildrenVerb *this)
{
  RBX::Selection *Service; // rax
  RBX::DataModel *dataModel; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  std::string *v4; // rax
  RBX::GuidItem<RBX::Instance>::Registry *v5; // rcx
  _QWORD *v6; // rsi

  Service = RBX::ServiceClient<RBX::Selection>::createService(&this->selection);
  if ( **((_QWORD **)Service + 17) == *(_QWORD *)(*((_QWORD *)Service + 17) + 8LL) )
    return 0;
  dataModel = this->dataModel;
  if ( !dataModel )
    return 0;
  px = RBX::ServiceProvider::refByClass<RBX::FilteredSelection<RBX::Instance>>((RBX::DataModel *)((char *)dataModel + 136))->px;
  if ( !px )
    return 0;
  v4 = px[1].xmlId.px;
  v5 = px[1].registry.px;
  if ( v4 == (std::string *)v5 )
    return 0;
  while ( 1 )
  {
    v6 = *(_QWORD **)(*(_QWORD *)v4 + 72LL);
    if ( v6 )
    {
      if ( v6[1] != *v6 )
        break;
    }
    v4 = (std::string *)((char *)v4 + 8);
    if ( v5 == (RBX::GuidItem<RBX::Instance>::Registry *)v4 )
      return 0;
  }
  return v5 != (RBX::GuidItem<RBX::Instance>::Registry *)v4 && *(_QWORD *)v4 != 0;
}


// Address: 0x1655470 | Name: _ZN3RBX18SelectChildrenVerb4doItEPNS_10IDataStateE
void __fastcall RBX::SelectChildrenVerb::doIt(RBX::SelectChildrenVerb *this, RBX::IDataState *dataState)
{
  RBX::DataModel *dataModel; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v4; // r13
  boost::detail::sp_if_not_array<std::vector<boost::shared_ptr<RBX::Instance>> >::type v5; // rax
  int (**i)(void); // rbp
  RBX::IDataState **v7; // r14
  volatile signed __int32 *v8; // r12
  RBX::IDataState *j; // rbx
  __int64 v10; // r15
  int (***v11)(void); // rax
  int (**v12)(void); // rcx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v14; // [rsp+8h] [rbp-60h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v15; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances; // [rsp+20h] [rbp-48h] BYREF
  RBX::Selection *v17; // [rsp+30h] [rbp-38h]

  if ( byte_2A34988 )
  {
    dataState = (RBX::IDataState *)"Gui:SelectChildrenOfSelection";
    FLog::FastLog(byte_2A34988, "Gui:SelectChildrenOfSelection", 0);
  }
  dataModel = this->dataModel;
  if ( dataModel )
    px = RBX::ServiceProvider::refByClass<RBX::Selection>((RBX::DataModel *)((char *)dataModel + 136))->px;
  else
    px = 0;
  v5 = boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
  v4 = px[1].weak_this_.px;
  v17 = (RBX::Selection *)px;
  v5.px = px[1].weak_this_.pn.pi_;
  if ( v5.px )
    _InterlockedAdd((volatile signed __int32 *)v5.px + 2, 1u);
  v14 = (volatile signed __int32 *)v5.px;
  if ( v4 )
  {
    for ( i = v4->_vptr$EventSource; i != (int (**)(void))v4->weak_this_.px; i += 2 )
    {
      v7 = (RBX::IDataState **)*((_QWORD *)*i + 9);
      v8 = (volatile signed __int32 *)*((_QWORD *)*i + 10);
      if ( v8 )
        _InterlockedAdd(v8 + 2, 1u);
      if ( v7 )
      {
        for ( j = *v7; j != v7[1]; j += 2 )
        {
          v10 = *((_QWORD *)j->_vptr$IDataState + 3);
          v5.px = Class_getDescriptorPtr(0);
          v5.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)v5.px + 363);
          if ( (unsigned int)*(unsigned __int16 *)(v10 + 726) - LODWORD(v5.pn.pi_) > *((unsigned __int16 *)v5.px + 364) )
          {
            v11 = (int (***)(void))*((_QWORD *)v15.px + 1);
            if ( v11 == *((int (****)(void))v15.px + 2) )
            {
              dataState = j;
              std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
                (std::vector<boost::shared_ptr<RBX::Instance>> *)v15.px,
                (const boost::shared_ptr<RBX::Instance> *)j);
            }
            else
            {
              *v11 = j->_vptr$IDataState;
              v12 = j[1]._vptr$IDataState;
              v11[1] = v12;
              if ( v12 )
              {
                _InterlockedAdd((volatile signed __int32 *)v12 + 2, 1u);
                v11 = (int (***)(void))*((_QWORD *)v15.px + 1);
              }
              *((_QWORD *)v15.px + 1) = v11 + 2;
            }
          }
        }
      }
      if ( v8 )
      {
        if ( !_InterlockedSub(v8 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::IDataState *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
            v8,
            dataState,
            v5.pn.pi_);
          if ( !_InterlockedSub(v8 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        }
      }
    }
  }
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::IDataState *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        dataState,
        v5.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  if ( *((_QWORD *)v15.px + 1) != *(_QWORD *)v15.px )
  {
    instances = v15;
    if ( v15.pn.pi_ )
      _InterlockedAdd(&v15.pn.pi_->use_count_, 1u);
    dataState = (RBX::IDataState *)&instances;
    RBX::Selection::setSelection(
      v17,
      (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(
                                                                                 (unsigned __int64)v5.pn.pi_,
                                                                                 &instances));
    pi = instances.pn.pi_;
    if ( instances.pn.pi_ )
    {
      if ( !_InterlockedSub(&instances.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  if ( v15.pn.pi_ && !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::IDataState *, boost::detail::sp_counted_base *))v15.pn.pi_->_vptr$sp_counted_base
     + 2))(
      v15.pn.pi_,
      dataState,
      v5.pn.pi_);
    if ( !_InterlockedSub(&v15.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)())v15.pn.pi_->_vptr$sp_counted_base + 3))();
  }
}


// Address: 0x16557d0 | Name: _ZN3RBX10DeleteBaseC2EPNS_13VerbContainerEPNS_9DataModelENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void (__fastcall **__fastcall RBX::DeleteBase::DeleteBase(
        RBX::Verb *this,
        RBX::VerbContainer *container,
        __int64 a3,
        __int64 a4))(RBX::EditSelectionVerb *__hidden this)
{
  __int64 v5; // r15
  RBX::Workspace *px; // rsi
  _BYTE v8[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  std::string::basic_string(v8, a4);
  RBX::Verb::Verb(this, container, (const std::string *)v8, 0);
  this->_vptr$Verb = (int (**)(void))&off_28D0F30;
  v5 = a3 + 136;
  if ( a3 )
    px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)(a3 + 136))->px;
  else
    px = 0;
  RBX::shared_from<RBX::Workspace>((_QWORD *)this + 4, px);
  if ( !a3 )
    v5 = 0;
  *((_QWORD *)this + 6) = v5;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = a3;
  if ( (v8[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D1008;
  return &off_28D1008;
}


// Address: 0x16558a0 | Name: _ZN3RBX10DeleteBaseC2EPNS_9DataModelENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void (__fastcall **__fastcall RBX::DeleteBase::DeleteBase(
        RBX::Verb *this,
        RBX::VerbContainer *container,
        __int64 a3))(RBX::EditSelectionVerb *__hidden this)
{
  size_t *p_bucket_count; // rsi
  size_t *p_size; // rax
  _BYTE v7[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  std::string::basic_string(v7, a3);
  p_bucket_count = &container->blacklistVerbs.table_.bucket_count_;
  if ( !container )
    p_bucket_count = 0;
  RBX::Verb::Verb(this, (RBX::VerbContainer *)p_bucket_count, (const std::string *)v7, 0);
  this->_vptr$Verb = (int (**)(void))&off_28D0F30;
  RBX::shared_from<RBX::Workspace>((_QWORD *)this + 4, *(RBX::Workspace **)&container[7].blacklistVerbs.table_.current_);
  p_size = &container[1].blacklistVerbs.table_.size_;
  if ( !container )
    p_size = 0;
  *((_QWORD *)this + 6) = p_size;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = container;
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D1008;
  return &off_28D1008;
}


// Address: 0x1655970 | Name: _ZN3RBX10DeleteBase4doItEPNS_10IDataStateE
void __fastcall RBX::DeleteBase::doIt(RBX::DeleteBase *this, RBX::IDataState *dataState)
{
  RBX::IDataState *v2; // rbx
  RBX::DataModel *dataModel; // rdi
  RBX::Selection *v5; // r14
  RBX::DataModel *v6; // rax
  const RBX::Instance *v7; // rdi
  unsigned __int64 v8; // rdx
  const boost::shared_ptr<RBX::Instance> **v9; // r15
  volatile signed __int32 *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rbp
  volatile signed __int32 *v13; // rdi
  void *v14; // rdi
  const boost::shared_ptr<RBX::Instance> *v15; // rbx
  const boost::shared_ptr<RBX::Instance> *v16; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  const boost::shared_ptr<RBX::Instance> *i; // r12
  RBX::Instance *px; // r14
  volatile signed __int32 *v20; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v23; // rbp
  RBX::Reflection::ClassDescriptor *v24; // rax
  const RBX::Reflection::ClassDescriptor *v25; // rbp
  RBX::Reflection::ClassDescriptor *v26; // rax
  const RBX::Reflection::ClassDescriptor *v27; // rbp
  RBX::Reflection::ClassDescriptor *v28; // rax
  const RBX::Name *name; // rdi
  const char *v30; // rdi
  bool isCloudEdit; // [rsp+7h] [rbp-71h]
  volatile signed __int32 *v32; // [rsp+8h] [rbp-70h]
  __int128 parts; // [rsp+10h] [rbp-68h] BYREF
  __int64 v34; // [rsp+20h] [rbp-58h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances; // [rsp+30h] [rbp-48h] BYREF
  RBX::IDataState *v36; // [rsp+40h] [rbp-38h]

  v2 = dataState;
  if ( byte_2A34988 )
  {
    dataState = (RBX::IDataState *)"Gui:DeleteBase";
    FLog::FastLog(byte_2A34988, "Gui:DeleteBase", 0);
  }
  dataModel = this->dataModel;
  if ( dataModel )
  {
    v5 = RBX::ServiceProvider::create<RBX::Selection>((RBX::DataModel *)((char *)dataModel + 136));
    v6 = this->dataModel;
  }
  else
  {
    v6 = 0;
    v5 = 0;
  }
  v7 = (const RBX::Instance *)((char *)v6 + 136);
  if ( !v6 )
    v7 = 0;
  isCloudEdit = RBX::Players::isCloudEdit(v7);
  v9 = (const boost::shared_ptr<RBX::Instance> **)*((_QWORD *)v5 + 17);
  if ( *v9 != v9[1] )
  {
    v36 = v2;
    v10 = (volatile signed __int32 *)*((_QWORD *)v5 + 18);
    if ( v10 )
      _InterlockedAdd(v10 + 2, 1u);
    v32 = v10;
    if ( v9 )
    {
      if ( stru_2A36900.value )
      {
        parts = 0;
        v34 = 0;
        dataState = (RBX::IDataState *)&parts;
        RBX::DragUtilities::instancesToParts(v9, &parts);
        RBX::DragUtilities::unJoinFromOutsiders(&parts);
        v11 = parts;
        if ( (_QWORD)parts )
        {
          v12 = *((_QWORD *)&parts + 1);
          if ( *((_QWORD *)&parts + 1) == (_QWORD)parts )
          {
            v14 = (void *)parts;
          }
          else
          {
            do
            {
              v13 = *(volatile signed __int32 **)(v12 - 8);
              if ( v13 && !_InterlockedSub(v13 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
              v12 -= 16;
            }
            while ( v11 != v12 );
            v14 = (void *)parts;
          }
          *((_QWORD *)&parts + 1) = v11;
          operator delete(v14);
        }
      }
      if ( isCloudEdit )
      {
        v15 = *v9;
        v16 = v9[1];
        if ( *v9 != v16 )
        {
          do
          {
            RBX::checkForLockedScript(v15);
            RBX::Instance::visitDescendants<RBX::DeleteBase::doIt(RBX::IDataState *)::$_2>(v15->px, dataState);
            ++v15;
          }
          while ( v16 != v15 );
        }
      }
      instances = 0;
      RBX::Selection::setSelection(
        v5,
        (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(v8, &instances));
      pi = instances.pn.pi_;
      if ( instances.pn.pi_ )
      {
        if ( !_InterlockedSub(&instances.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      for ( i = *v9; i != v9[1]; ++i )
      {
        px = i->px;
        v20 = (volatile signed __int32 *)i->pn.pi_;
        if ( v20 )
          _InterlockedAdd(v20 + 2, 1u);
        if ( px )
        {
          descriptor = px->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            v23 = px->descriptor;
            v24 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v23 + 363) - (unsigned int)*((unsigned __int16 *)v24 + 363) > *((unsigned __int16 *)v24 + 364)
              && !__dynamic_cast(
                    px,
                    (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                    (const struct __class_type_info *)&`typeinfo for'RBX::Service,
                    -2) )
            {
              if ( !isCloudEdit
                || (v25 = px->descriptor,
                    v26 = Class_getDescriptorPtr(0),
                    *((unsigned __int16 *)v25 + 363) - (unsigned int)*((unsigned __int16 *)v26 + 363) > *((unsigned __int16 *)v26 + 364)) )
              {
                RBX::Instance::setParentInternal(px, 0, 0);
                v27 = px->descriptor;
                v28 = Class_getDescriptorPtr(0);
                if ( *((unsigned __int16 *)v27 + 363) - (unsigned int)*((unsigned __int16 *)v28 + 363) <= *((unsigned __int16 *)v28 + 364) )
                  RBX::Workspace::replenishCamera(*((RBX::Workspace **)this->dataModel + 99));
              }
            }
          }
        }
        if ( v20 )
        {
          if ( !_InterlockedSub(v20 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
            if ( !_InterlockedSub(v20 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
          }
        }
      }
    }
    RBX::DataModel::LegacyLock::LegacyLock((RBX::DataModel::LegacyLock *)&parts, this->dataModel, Write);
    name = this->name;
    if ( (*(_BYTE *)name & 1) != 0 )
      v30 = (const char *)*((_QWORD *)name + 2);
    else
      v30 = (char *)name + 1;
    RBX::ChangeHistoryService::requestWaypoint(v30, (const RBX::Instance *)this->workspace.px);
    RBX::DataModel::LegacyLock::~LegacyLock((RBX::DataModel::LegacyLock *)&parts);
    ((void (__fastcall *)(RBX::IDataState *, __int64))*v36->_vptr$IDataState)(v36, 1);
    if ( v32 && !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
}


// Address: 0x1655e60 | Name: _ZN3RBXL20checkForLockedScriptERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::checkForLockedScript(const boost::shared_ptr<RBX::Instance> *descendant)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  boost::detail::sp_counted_base *pi; // r12
  RBX::Instance *CurrentEditor; // r15
  void *exception; // r14
  const char *v7; // rdx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rcx
  const char *v9; // rcx
  char v10; // [rsp+0h] [rbp-58h] BYREF
  char v11; // [rsp+1h] [rbp-57h] BYREF
  void *v12; // [rsp+10h] [rbp-48h]
  _BYTE v13[16]; // [rsp+18h] [rbp-40h] BYREF

  if ( descendant->px )
  {
    descriptor = descendant->px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = descendant->px;
      pi = descendant->pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      if ( px )
      {
        CurrentEditor = RBX::LuaSourceContainer::getCurrentEditor((const RBX::LuaSourceContainer *)px);
        if ( CurrentEditor )
        {
          exception = __cxa_allocate_exception(0x10u);
          RBX::Instance::getFullName((RBX::Instance *)&v10);
          if ( (v10 & 1) != 0 )
            v7 = (const char *)v12;
          else
            v7 = &v11;
          h = CurrentEditor->name.h.h;
          if ( (*(_BYTE *)h & 1) != 0 )
            v9 = (const char *)*((_QWORD *)h + 2);
          else
            v9 = (char *)h + 1;
          RBX::format((RBX *)v13, "Cannot perform operation: %s is currently being edited by %s.", v7, v9);
          std::runtime_error::runtime_error(exception, v13);
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
      }
      if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x16560e0 | Name: _ZN3RBX17RotateAxisCommand15rotateAboutAxisERKN3G3D7Matrix3ERKNSt3__16vectorIPNS_10PVInstanceENS5_9allocatorIS8_EEEE
void __fastcall RBX::RotateAxisCommand::rotateAboutAxis(
        RBX::RotateAxisCommand *this,
        const G3D::Matrix3 *rotMatrix,
        const std::vector<RBX::PVInstance *> *selectedInstances)
{
  _BYTE v3[488]; // [rsp+0h] [rbp-1E8h] BYREF

  RBX::MegaDragger::MegaDragger(
    (RBX::MegaDragger *)v3,
    0,
    selectedInstances,
    (RBX::WorldRoot *)this->workspace.px,
    RBX::JoinType::UnjoinJoin);
  RBX::MegaDragger::startDragging((RBX::MegaDragger *)v3, 0, 0);
  RBX::MegaDragger::safeRotate((RBX::MegaDragger *)v3, rotMatrix);
  RBX::MegaDragger::finishDragging((RBX::MegaDragger *)v3, 0);
  RBX::MegaDragger::~MegaDragger((RBX::MegaDragger *)v3);
}


// Address: 0x1656150 | Name: _ZN3RBX19RotateSelectionVerbC2EPNS_9DataModelE
void __fastcall RBX::RotateSelectionVerb::RotateSelectionVerb(
        RBX::RotateSelectionVerb *this,
        RBX::DataModel *dataModel)
{
  char v2; // [rsp+0h] [rbp-28h]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::RotateAxisCommand::RotateAxisCommand(this, 30, 1867673199, 0);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D1050;
}


// Address: 0x16561e0 | Name: _ZN3RBX17RotateAxisCommand4doItEPNS_10IDataStateE
void __fastcall RBX::RotateAxisCommand::doIt(RBX::RotateAxisCommand *this, RBX::IDataState *dataState)
{
  RBX::DataModel *dataModel; // rax
  const RBX::ServiceProvider *v5; // rdi
  RBX::FilteredSelection<RBX::PVInstance> *v6; // rbx
  const RBX::Name *name; // rdi
  const char *v8; // rdi
  RBX::DataModel *v9; // rax
  const RBX::Instance *v10; // rsi
  G3D::Matrix3 v11[2]; // [rsp+0h] [rbp-48h] BYREF

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:RotateAxis", 0);
  dataModel = this->dataModel;
  v5 = (RBX::DataModel *)((char *)dataModel + 136);
  if ( !dataModel )
    v5 = 0;
  v6 = RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::PVInstance>>(v5);
  if ( *((_QWORD *)v6 + 21) != *((_QWORD *)v6 + 20) )
  {
    (*((void (__fastcall **)(G3D::Matrix3 *, RBX::RotateAxisCommand *))this->_vptr$Verb + 7))(v11, this);
    RBX::RotateAxisCommand::rotateAboutAxis(this, v11, (RBX::FilteredSelection<RBX::PVInstance> *)((char *)v6 + 160));
    RBX::DataModel::LegacyLock::LegacyLock((RBX::DataModel::LegacyLock *)v11, this->dataModel, Write);
    name = this->name;
    if ( (*(_BYTE *)name & 1) != 0 )
      v8 = (const char *)*((_QWORD *)name + 2);
    else
      v8 = (char *)name + 1;
    v9 = this->dataModel;
    v10 = (const RBX::Instance *)((char *)v9 + 136);
    if ( !v9 )
      v10 = 0;
    RBX::ChangeHistoryService::requestWaypoint(v8, v10);
    RBX::DataModel::LegacyLock::~LegacyLock((RBX::DataModel::LegacyLock *)v11);
    ((void (__fastcall *)(RBX::IDataState *, __int64))*dataState->_vptr$IDataState)(dataState, 1);
  }
}


// Address: 0x16562d0 | Name: _ZN3RBX19RotateSelectionVerb15getRotationAxisEv
G3D::Matrix3 *__fastcall RBX::RotateSelectionVerb::getRotationAxis(
        G3D::Matrix3 *__return_ptr retstr,
        RBX::RotateSelectionVerb *this)
{
  const RBX::Matrix3 *v2; // rax
  __int128 v3; // xmm1

  v2 = RBX::Math::matrixRotateY();
  v3 = *(_OWORD *)&v2->elt[1][1];
  *(_OWORD *)&retstr->elt[0][0] = *(_OWORD *)&v2->elt[0][0];
  *(_OWORD *)&retstr->elt[1][1] = v3;
  retstr->elt[2][2] = v2->elt[2][2];
  return retstr;
}


// Address: 0x1656300 | Name: _ZN3RBX17TiltSelectionVerbC2EPNS_9DataModelE
void __fastcall RBX::TiltSelectionVerb::TiltSelectionVerb(RBX::TiltSelectionVerb *this, RBX::DataModel *dataModel)
{
  char v2; // [rsp+0h] [rbp-28h]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::RotateAxisCommand::RotateAxisCommand(this, 26, 1767140975, 0);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D10A0;
}


// Address: 0x1656390 | Name: _ZN3RBX17TiltSelectionVerb15getRotationAxisEv
G3D::Matrix3 *__fastcall RBX::TiltSelectionVerb::getRotationAxis(
        G3D::Matrix3 *__return_ptr retstr,
        RBX::TiltSelectionVerb *this)
{
  const RBX::Camera *v2; // rax
  const RBX::CoordinateFrame *v3; // rax
  int v4; // eax

  v2 = (const RBX::Camera *)(*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Workspace>::element_type *))(*(_QWORD *)this->workspace.px + 400LL))(this->workspace.px);
  v3 = RBX::Camera::coordinateFrame(v2);
  v4 = RBX::Math::toYAxisQuadrant(v3);
  RBX::Math::matrixTiltQuadrant(retstr, v4);
  return retstr;
}


// Address: 0x16563c0 | Name: _ZN3RBX19MoveUpSelectionVerb4doItEPNS_10IDataStateE
void __fastcall RBX::MoveUpSelectionVerb::doIt(RBX::MoveUpSelectionVerb *this, RBX::IDataState *dataState)
{
  double v2; // xmm1_8
  RBX::DataModel *dataModel; // rax
  const RBX::ServiceProvider *v5; // rdi
  RBX::FilteredSelection<RBX::PVInstance> *v6; // rax
  float moveUpHeight; // eax
  const RBX::Name *name; // rdi
  const char *v9; // rdi
  RBX::Vector3 tryDrag; // [rsp+8h] [rbp-200h] BYREF
  _BYTE v11[496]; // [rsp+18h] [rbp-1F0h] BYREF
  RBX::Vector3 v12; // 0:kr00_12.12

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:MoveUpSelection", 0);
  dataModel = this->dataModel;
  v5 = (RBX::DataModel *)((char *)dataModel + 136);
  if ( !dataModel )
    v5 = 0;
  v6 = RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::PVInstance>>(v5);
  if ( *((_QWORD *)v6 + 21) != *((_QWORD *)v6 + 20) )
  {
    RBX::MegaDragger::MegaDragger(
      (RBX::MegaDragger *)v11,
      0,
      (RBX::FilteredSelection<RBX::PVInstance> *)((char *)v6 + 160),
      (RBX::WorldRoot *)this->workspace.px,
      RBX::JoinType::UnjoinJoin);
    RBX::MegaDragger::startDragging((RBX::MegaDragger *)v11, 0, 0);
    moveUpHeight = this->moveUpHeight;
    tryDrag.x = 0.0;
    tryDrag.y = moveUpHeight;
    tryDrag.z = 0.0;
    v12 = RBX::MegaDragger::safeMoveNoDrop((RBX::MegaDragger *)v11, &tryDrag, 1);
    *(float *)&v2 = v12.z;
    RBX::MegaDragger::finishDragging((RBX::MegaDragger *)v11, 0);
    RBX::DataModel::LegacyLock::LegacyLock((RBX::DataModel::LegacyLock *)&tryDrag, this->dataModel, Write);
    name = this->name;
    if ( (*(_BYTE *)name & 1) != 0 )
      v9 = (const char *)*((_QWORD *)name + 2);
    else
      v9 = (char *)name + 1;
    RBX::ChangeHistoryService::requestWaypoint(v9, (const RBX::Instance *)this->workspace.px);
    RBX::DataModel::LegacyLock::~LegacyLock((RBX::DataModel::LegacyLock *)&tryDrag);
    ((void (__fastcall *)(RBX::IDataState *, __int64, double, double))*dataState->_vptr$IDataState)(
      dataState,
      1,
      *(double *)&v12.x,
      v2);
    RBX::MegaDragger::~MegaDragger((RBX::MegaDragger *)v11);
  }
}


// Address: 0x1656510 | Name: _ZN3RBX21MoveDownSelectionVerbC2EPNS_9DataModelE
void __fastcall RBX::MoveDownSelectionVerb::MoveDownSelectionVerb(
        RBX::MoveDownSelectionVerb *this,
        RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v3; // rsi
  RBX::Instance *v4; // rax
  char v5; // [rsp+0h] [rbp-28h] BYREF
  char v6[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = 0;
  v5 = 26;
  strcpy(v6, "SelectionDown");
  v6[14] = 0;
  v3 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v3 = 0;
  RBX::Verb::Verb(this, v3, (const std::string *)&v5, 0);
  this->_vptr$Verb = (int (**)(void))&off_28D0F30;
  RBX::shared_from<RBX::Workspace>(&this->workspace.px, *((RBX::Workspace **)dataModel + 99));
  v4 = (RBX::Instance *)((char *)dataModel + 136);
  if ( !dataModel )
    v4 = 0;
  this->selection.context = v4;
  this->selection.service = 0;
  this->dataModel = dataModel;
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D10F0;
}


// Address: 0x1656600 | Name: _ZN3RBX21MoveDownSelectionVerb4doItEPNS_10IDataStateE
void __fastcall RBX::MoveDownSelectionVerb::doIt(RBX::MoveDownSelectionVerb *this, RBX::IDataState *dataState)
{
  double v2; // xmm1_8
  RBX::DataModel *dataModel; // rax
  const RBX::ServiceProvider *v5; // rdi
  RBX::FilteredSelection<RBX::PVInstance> *v6; // rax
  const RBX::Name *name; // rdi
  const char *v8; // rdi
  RBX::Vector3 tryDrag; // [rsp+8h] [rbp-200h] BYREF
  _BYTE v10[496]; // [rsp+18h] [rbp-1F0h] BYREF
  RBX::Vector3 v11; // 0:kr00_12.12

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:MoveDownSelection", 0);
  dataModel = this->dataModel;
  v5 = (RBX::DataModel *)((char *)dataModel + 136);
  if ( !dataModel )
    v5 = 0;
  v6 = RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::PVInstance>>(v5);
  if ( *((_QWORD *)v6 + 21) != *((_QWORD *)v6 + 20) )
  {
    RBX::MegaDragger::MegaDragger(
      (RBX::MegaDragger *)v10,
      0,
      (RBX::FilteredSelection<RBX::PVInstance> *)((char *)v6 + 160),
      (RBX::WorldRoot *)this->workspace.px,
      RBX::JoinType::UnjoinJoin);
    RBX::MegaDragger::startDragging((RBX::MegaDragger *)v10, 0, 0);
    *(_QWORD *)&tryDrag.x = 0xBF99999A00000000LL;
    tryDrag.z = 0.0;
    v11 = RBX::MegaDragger::safeMoveNoDrop((RBX::MegaDragger *)v10, &tryDrag, 1);
    *(float *)&v2 = v11.z;
    RBX::MegaDragger::finishDragging((RBX::MegaDragger *)v10, 0);
    RBX::DataModel::LegacyLock::LegacyLock((RBX::DataModel::LegacyLock *)&tryDrag, this->dataModel, Write);
    name = this->name;
    if ( (*(_BYTE *)name & 1) != 0 )
      v8 = (const char *)*((_QWORD *)name + 2);
    else
      v8 = (char *)name + 1;
    RBX::ChangeHistoryService::requestWaypoint(v8, (const RBX::Instance *)this->workspace.px);
    RBX::DataModel::LegacyLock::~LegacyLock((RBX::DataModel::LegacyLock *)&tryDrag);
    ((void (__fastcall *)(RBX::IDataState *, __int64, double, double))*dataState->_vptr$IDataState)(
      dataState,
      1,
      *(double *)&v11.x,
      v2);
    RBX::MegaDragger::~MegaDragger((RBX::MegaDragger *)v10);
  }
}


// Address: 0x1656750 | Name: _ZNK3RBX16CharacterCommand9isEnabledEv
bool __fastcall RBX::CharacterCommand::isEnabled(const RBX::CharacterCommand *this)
{
  return 0;
}


// Address: 0x1656760 | Name: _ZN3RBX10CameraVerb9getCameraEv
RBX::Camera *__fastcall RBX::CameraVerb::getCamera(RBX::CameraVerb *this)
{
  return (*(RBX::Camera *(__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
}


// Address: 0x1656770 | Name: _ZNK3RBX10CameraVerb9getCameraEv
const RBX::Camera *__fastcall RBX::CameraVerb::getCamera(const RBX::CameraVerb *this)
{
  return (*(const RBX::Camera *(__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 400LL))(this->workspace);
}


// Address: 0x1656780 | Name: _ZNK3RBX20CameraPanLeftCommand9isEnabledEv
bool __fastcall RBX::CameraPanLeftCommand::isEnabled(const RBX::CameraPanLeftCommand *this)
{
  return 1;
}


// Address: 0x1656790 | Name: _ZN3RBX20CameraPanLeftCommand4doItEPNS_10IDataStateE
void __fastcall RBX::CameraPanLeftCommand::doIt(RBX::CameraPanLeftCommand *this, RBX::IDataState *dataState)
{
  RBX::Camera *v2; // rax
  const RBX::Instance *v3; // rax
  const RBX::Instance *v4; // rbx

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:CameraPanLeft", 0);
  v2 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
  RBX::Camera::panUnits(v2, -1);
  v3 = (const RBX::Instance *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
  if ( v3 )
  {
    v4 = v3;
    if ( RBX::Instance::isCurrentlyArchivable(v3) && RBX::Instance::getCanDirtyDataModel(v4) )
      ((void (__fastcall *)(RBX::IDataState *, __int64))*dataState->_vptr$IDataState)(dataState, 1);
  }
}


// Address: 0x1656820 | Name: _ZNK3RBX21CameraPanRightCommand9isEnabledEv
bool __fastcall RBX::CameraPanRightCommand::isEnabled(const RBX::CameraPanRightCommand *this)
{
  return 1;
}


// Address: 0x1656830 | Name: _ZN3RBX21CameraPanRightCommand4doItEPNS_10IDataStateE
void __fastcall RBX::CameraPanRightCommand::doIt(RBX::CameraPanRightCommand *this, RBX::IDataState *dataState)
{
  RBX::Camera *v2; // rax
  const RBX::Instance *v3; // rax
  const RBX::Instance *v4; // rbx

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:CameraPanRight", 0);
  v2 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
  RBX::Camera::panUnits(v2, 1);
  v3 = (const RBX::Instance *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
  if ( v3 )
  {
    v4 = v3;
    if ( RBX::Instance::isCurrentlyArchivable(v3) && RBX::Instance::getCanDirtyDataModel(v4) )
      ((void (__fastcall *)(RBX::IDataState *, __int64))*dataState->_vptr$IDataState)(dataState, 1);
  }
}


// Address: 0x16568c0 | Name: _ZNK3RBX19CameraTiltUpCommand9isEnabledEv
bool __fastcall RBX::CameraTiltUpCommand::isEnabled(const RBX::CameraTiltUpCommand *this)
{
  const RBX::Camera *v1; // rdi

  v1 = (const RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 400LL))(this->workspace);
  return RBX::Camera::canTilt(v1, -1);
}


// Address: 0x16568e0 | Name: _ZN3RBX19CameraTiltUpCommand4doItEPNS_10IDataStateE
void __fastcall RBX::CameraTiltUpCommand::doIt(RBX::CameraTiltUpCommand *this, RBX::IDataState *dataState)
{
  RBX::Camera *v2; // rax
  const RBX::Instance *v3; // rax
  const RBX::Instance *v4; // rbx

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:CameraTiltUp", 0);
  v2 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
  if ( RBX::Camera::tiltUnits(v2, -1) )
  {
    v3 = (const RBX::Instance *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
    if ( v3 )
    {
      v4 = v3;
      if ( RBX::Instance::isCurrentlyArchivable(v3) && RBX::Instance::getCanDirtyDataModel(v4) )
        ((void (__fastcall *)(RBX::IDataState *, __int64))*dataState->_vptr$IDataState)(dataState, 1);
    }
  }
}


// Address: 0x1656980 | Name: _ZNK3RBX21CameraTiltDownCommand9isEnabledEv
bool __fastcall RBX::CameraTiltDownCommand::isEnabled(const RBX::CameraTiltDownCommand *this)
{
  const RBX::Camera *v1; // rdi

  v1 = (const RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 400LL))(this->workspace);
  return RBX::Camera::canTilt(v1, 1);
}


// Address: 0x16569a0 | Name: _ZN3RBX21CameraTiltDownCommand4doItEPNS_10IDataStateE
void __fastcall RBX::CameraTiltDownCommand::doIt(RBX::CameraTiltDownCommand *this, RBX::IDataState *dataState)
{
  RBX::Camera *v2; // rax
  const RBX::Instance *v3; // rax
  const RBX::Instance *v4; // rbx

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:CameraTildDown", 0);
  v2 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
  if ( RBX::Camera::tiltUnits(v2, 1) )
  {
    v3 = (const RBX::Instance *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
    if ( v3 )
    {
      v4 = v3;
      if ( RBX::Instance::isCurrentlyArchivable(v3) && RBX::Instance::getCanDirtyDataModel(v4) )
        ((void (__fastcall *)(RBX::IDataState *, __int64))*dataState->_vptr$IDataState)(dataState, 1);
    }
  }
}


// Address: 0x1656a40 | Name: _ZNK3RBX19CameraZoomInCommand9isEnabledEv
bool __fastcall RBX::CameraZoomInCommand::isEnabled(const RBX::CameraZoomInCommand *this)
{
  const RBX::Camera *v1; // rdi

  v1 = (const RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 400LL))(this->workspace);
  return RBX::Camera::canZoom(v1, 1);
}


// Address: 0x1656a60 | Name: _ZN3RBX19CameraZoomInCommand4doItEPNS_10IDataStateE
void __fastcall RBX::CameraZoomInCommand::doIt(RBX::CameraZoomInCommand *this, RBX::IDataState *dataState)
{
  float v2; // xmm1_4
  RBX::Camera *v3; // rax
  const RBX::Instance *v4; // rax
  const RBX::Instance *v5; // rbx

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:CameraZoomIn", 0);
  v3 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
  if ( RBX::Camera::zoom(v3, COERCE_DOUBLE(1065353216), v2) )
  {
    v4 = (const RBX::Instance *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
    if ( v4 )
    {
      v5 = v4;
      if ( RBX::Instance::isCurrentlyArchivable(v4) && RBX::Instance::getCanDirtyDataModel(v5) )
        ((void (__fastcall *)(RBX::IDataState *, __int64))*dataState->_vptr$IDataState)(dataState, 1);
    }
  }
}


// Address: 0x1656b00 | Name: _ZNK3RBX20CameraZoomOutCommand9isEnabledEv
bool __fastcall RBX::CameraZoomOutCommand::isEnabled(const RBX::CameraZoomOutCommand *this)
{
  const RBX::Camera *v1; // rdi

  v1 = (const RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 400LL))(this->workspace);
  return RBX::Camera::canZoom(v1, 0);
}


// Address: 0x1656b20 | Name: _ZN3RBX20CameraZoomOutCommand4doItEPNS_10IDataStateE
void __fastcall RBX::CameraZoomOutCommand::doIt(RBX::CameraZoomOutCommand *this, RBX::IDataState *dataState)
{
  float v2; // xmm1_4
  RBX::Camera *v3; // rax
  const RBX::Instance *v4; // rax
  const RBX::Instance *v5; // rbx

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:CameraZoomOut", 0);
  v3 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
  if ( RBX::Camera::zoom(v3, COERCE_DOUBLE(3212836864LL), v2) )
  {
    v4 = (const RBX::Instance *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 392LL))(this->workspace);
    if ( v4 )
    {
      v5 = v4;
      if ( RBX::Instance::isCurrentlyArchivable(v4) && RBX::Instance::getCanDirtyDataModel(v5) )
        ((void (__fastcall *)(RBX::IDataState *, __int64))*dataState->_vptr$IDataState)(dataState, 1);
    }
  }
}


// Address: 0x1656bc0 | Name: _ZN3RBX24CameraZoomExtentsCommandC2EPNS_9WorkspaceE
void __fastcall RBX::CameraZoomExtentsCommand::CameraZoomExtentsCommand(
        RBX::CameraZoomExtentsCommand *this,
        RBX::Workspace *workspace)
{
  RBX::Workspace *v2; // r15
  RBX::VerbContainer *v3; // rsi
  RBX::Workspace *v4; // rax
  RBX::Workspace *v5; // rbx
  __int64 v6; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Workspace *v8; // rax
  RBX::Workspace *v9; // rbx
  __int64 v10; // r13
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Workspace *v12; // rax
  RBX::Workspace *v13; // rbx
  __int64 v14; // r13
  RBX::Reflection::ClassDescriptor *v15; // rax
  RBX::Workspace *i; // rax
  __int64 v17; // rbx
  RBX::Reflection::ClassDescriptor *v18; // rax
  void *v19[9]; // [rsp+0h] [rbp-48h] BYREF

  v2 = workspace;
  BYTE1(v19[2]) = 115;
  WORD1(v19[2]) = 0;
  HIDWORD(v19[2]) = 0;
  strcpy((char *)v19, "\"CameraZoomExten");
  v3 = (RBX::VerbContainer *)((char *)workspace + 560);
  if ( !v2 )
    v3 = 0;
  RBX::Verb::Verb(this, v3, (const std::string *)v19, 0);
  this->_vptr$Verb = (int (**)(void))off_28D1138;
  this->workspace = v2;
  this->selection.context = (RBX::Instance *)v2;
  this->selection.service = 0;
  if ( ((__int64)v19[0] & 1) != 0 )
    operator delete(v19[2]);
  this->_vptr$Verb = (int (**)(void))&off_28D1180;
  if ( v2 )
  {
    v4 = (RBX::Workspace *)*((_QWORD *)v2 + 11);
    if ( v4 )
    {
      do
      {
        v5 = v4;
        v4 = (RBX::Workspace *)*((_QWORD *)v4 + 11);
      }
      while ( v4 );
    }
    else
    {
      v5 = v2;
    }
    v6 = *((_QWORD *)v5 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::PVInstance>>(v5);
    v8 = (RBX::Workspace *)*((_QWORD *)v2 + 11);
    if ( v8 )
    {
      do
      {
        v9 = v8;
        v8 = (RBX::Workspace *)*((_QWORD *)v8 + 11);
      }
      while ( v8 );
    }
    else
    {
      v9 = v2;
    }
    v10 = *((_QWORD *)v9 + 3);
    v11 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                              + 364) )
      RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::Attachment>>(v9);
    v12 = (RBX::Workspace *)*((_QWORD *)v2 + 11);
    if ( v12 )
    {
      do
      {
        v13 = v12;
        v12 = (RBX::Workspace *)*((_QWORD *)v12 + 11);
      }
      while ( v12 );
    }
    else
    {
      v13 = v2;
    }
    v14 = *((_QWORD *)v13 + 3);
    v15 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)v15 + 363) <= *((unsigned __int16 *)v15
                                                                                              + 364) )
      RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::Constraints::Constraint>>(v13);
    for ( i = (RBX::Workspace *)*((_QWORD *)v2 + 11); i; i = (RBX::Workspace *)*((_QWORD *)i + 11) )
      v2 = i;
    v17 = *((_QWORD *)v2 + 3);
    v18 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)v18 + 363) <= *((unsigned __int16 *)v18
                                                                                              + 364) )
      RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>(v2);
  }
}


// Address: 0x1656e00 | Name: _ZNK3RBX24CameraZoomExtentsCommand9isEnabledEv
bool __fastcall RBX::CameraZoomExtentsCommand::isEnabled(const RBX::CameraZoomExtentsCommand *this)
{
  RBX::FilteredSelection<RBX::PVInstance> *v1; // rax
  bool v2; // bp
  RBX::FilteredSelection<RBX::Attachment> *v3; // rax
  RBX::FilteredSelection<RBX::Constraints::Constraint> *v4; // rax
  RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *v5; // rax
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  const RBX::Camera *v10; // rax
  const RBX::Camera *v11; // r14
  bool v12; // r15
  const RBX::ServiceProvider *v14; // rax
  const RBX::ServiceProvider *v15; // rbx
  __int64 v16; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Players *v18; // rax
  RBX::ServiceClient<RBX::FilteredSelection<RBX::Constraints::WeldConstraint> > v19; // [rsp+8h] [rbp-80h] BYREF
  RBX::ServiceClient<RBX::FilteredSelection<RBX::Constraints::Constraint> > v20; // [rsp+20h] [rbp-68h] BYREF
  RBX::ServiceClient<RBX::FilteredSelection<RBX::Attachment> > v21; // [rsp+38h] [rbp-50h] BYREF
  RBX::ServiceClient<RBX::FilteredSelection<RBX::PVInstance> > v22; // [rsp+50h] [rbp-38h] BYREF

  v22.context = (RBX::Instance *)this->workspace;
  v22.service = 0;
  v1 = RBX::ServiceClient<RBX::FilteredSelection<RBX::PVInstance>>::createService(&v22);
  v2 = 1;
  if ( *((_QWORD *)v1 + 21) == *((_QWORD *)v1 + 20) )
  {
    v21.context = (RBX::Instance *)this->workspace;
    v21.service = 0;
    v3 = RBX::ServiceClient<RBX::FilteredSelection<RBX::Attachment>>::createService(&v21);
    v2 = 1;
    if ( *((_QWORD *)v3 + 21) == *((_QWORD *)v3 + 20) )
    {
      v20.context = (RBX::Instance *)this->workspace;
      v20.service = 0;
      v4 = RBX::ServiceClient<RBX::FilteredSelection<RBX::Constraints::Constraint>>::createService(&v20);
      v2 = 1;
      if ( *((_QWORD *)v4 + 21) == *((_QWORD *)v4 + 20) )
      {
        v19.context = (RBX::Instance *)this->workspace;
        v19.service = 0;
        v5 = RBX::ServiceClient<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>::createService(&v19);
        v2 = *((_QWORD *)v5 + 21) != *((_QWORD *)v5 + 20);
        pi = v19.service.pn.pi_;
        if ( v19.service.pn.pi_ )
        {
          if ( !_InterlockedSub(&v19.service.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
      }
      v7 = v20.service.pn.pi_;
      if ( v20.service.pn.pi_ )
      {
        if ( !_InterlockedSub(&v20.service.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
          if ( !_InterlockedSub(&v7->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
        }
      }
    }
    v8 = v21.service.pn.pi_;
    if ( v21.service.pn.pi_ )
    {
      if ( !_InterlockedSub(&v21.service.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
  }
  v9 = v22.service.pn.pi_;
  if ( v22.service.pn.pi_ )
  {
    if ( !_InterlockedSub(&v22.service.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( !v2 )
    return 0;
  v10 = (const RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)this->workspace + 400LL))(this->workspace);
  if ( !v10 )
    return 0;
  v11 = v10;
  if ( RBX::Camera::hasClientPlayer(v10) )
    return 0;
  v14 = (const RBX::ServiceProvider *)*((_QWORD *)v11 + 11);
  if ( v14 )
  {
    do
    {
      v15 = v14;
      v14 = (const RBX::ServiceProvider *)*((_QWORD *)v14 + 11);
    }
    while ( v14 );
  }
  else
  {
    v15 = v11;
  }
  v16 = *((_QWORD *)v15 + 3);
  v12 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v16 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v18 = RBX::ServiceProvider::create<RBX::Players>(v15);
    if ( !v18 )
      return 0;
    v12 = 1;
    if ( *((_QWORD *)v18 + 44) )
    {
      if ( *((_DWORD *)v11 + 123) )
        return 0;
    }
  }
  return v12;
}


// Address: 0x1657130 | Name: _ZN3RBX24CameraZoomExtentsCommand4doItEPNS_10IDataStateE
void __fastcall RBX::CameraZoomExtentsCommand::doIt(RBX::CameraZoomExtentsCommand *this, RBX::IDataState *dataState)
{
  RBX::IDataState *v2; // r13
  RBX::FilteredSelection<RBX::PVInstance> *v3; // rax
  RBX::FilteredSelection<RBX::Attachment> *v4; // rax
  RBX::FilteredSelection<RBX::Constraints::Constraint> *v5; // rax
  RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *v6; // rax
  RBX::Camera *v7; // rax
  const RBX::Instance *v8; // rax
  const RBX::Instance *v9; // rbx
  int v10; // ebp
  RBX::FilteredSelection<RBX::PVInstance> *v11; // r14
  const RBX::MegaClusterInstance *v12; // rbp
  __int64 v13; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v15; // xmm0
  RBX::FilteredSelection<RBX::Attachment> *v16; // rax
  const RBX::Attachment **v17; // rbp
  const RBX::Attachment **v18; // rbx
  __int64 v19; // r14
  char *v20; // rax
  void *v21; // r12
  signed __int64 v22; // r13
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rax
  double *v25; // rsi
  char *v26; // rbx
  RBX::FilteredSelection<RBX::Constraints::Constraint> *v27; // rax
  const RBX::Constraints::Constraint **v28; // r12
  __int64 v29; // r15
  char *v30; // rax
  __int64 v31; // r15
  char *v32; // rax
  const RBX::Constraints::Constraint *v33; // r13
  RBX::Attachment *Attachment0; // rax
  void *v35; // rbp
  signed __int64 v36; // r14
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // rax
  double *v39; // rsi
  RBX::Attachment *Attachment1; // rax
  void *v41; // r14
  signed __int64 v42; // rbp
  unsigned __int64 v43; // rbx
  unsigned __int64 v44; // rax
  double *v45; // rsi
  char *v46; // r13
  RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *v47; // rax
  const RBX::Constraints::WeldConstraint **v48; // r15
  __int64 v49; // r12
  char *v50; // rax
  __int64 v51; // r13
  char *v52; // rax
  const RBX::Constraints::WeldConstraint *v53; // r13
  RBX::PartInstance *Part0; // rax
  G3D::Vector3 *p_translation; // rbp
  _QWORD *v56; // r14
  void *v57; // r8
  signed __int64 v58; // r14
  unsigned __int64 v59; // rbx
  __int64 v60; // rsi
  unsigned __int64 v61; // rax
  char *v62; // rsi
  void *v63; // rbx
  RBX::PartInstance *Part1; // rax
  G3D::Vector3 *v65; // rbp
  _QWORD *v66; // r14
  void *v67; // r12
  signed __int64 v68; // r14
  unsigned __int64 v69; // rbx
  unsigned __int64 v70; // rax
  char *v71; // rsi
  char *v72; // r13
  float v73; // xmm2_4
  float v74; // xmm8_4
  __m128 v75; // xmm9
  __m128 v76; // xmm3
  __m128 v77; // xmm4
  __m128 v78; // xmm1
  float *v79; // rcx
  float v80; // xmm6_4
  float v81; // xmm7_4
  float v82; // xmm0_4
  boost::detail::sp_counted_base *v83; // rbx
  boost::detail::sp_counted_base *v84; // rbx
  boost::detail::sp_counted_base *v85; // rbx
  __int64 v86; // rax
  unsigned __int64 v87; // r15
  const RBX::MegaClusterInstance *v88; // rbp
  __int64 v89; // rbx
  RBX::Reflection::ClassDescriptor *v90; // rax
  float v91; // xmm1_4
  float v92; // xmm0_4
  RBX::Camera *v93; // rax
  RBX::Camera *v94; // rax
  const RBX::Instance *v95; // rax
  const RBX::Instance *v96; // rbx
  const RBX::Name *name; // rdi
  const char *v98; // rdi
  boost::detail::sp_counted_base *v99; // rbx
  double v100; // xmm0_8
  struct _Unwind_Exception *v101; // rax
  struct _Unwind_Exception *v102; // rbx
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v104; // rbp
  boost::detail::sp_counted_base *v105; // rbp
  boost::detail::sp_counted_base *v106; // rbp
  float z; // xmm1_4
  float v108; // xmm1_4
  float v109; // xmm1_4
  void *src[2]; // [rsp+0h] [rbp-118h] BYREF
  char *v111; // [rsp+10h] [rbp-108h]
  RBX::Extents extents; // [rsp+20h] [rbp-F8h] BYREF
  RBX::CameraZoomExtentsCommand *v113; // [rsp+40h] [rbp-D8h]
  RBX::ServiceClient<RBX::FilteredSelection<RBX::Attachment> > v114; // [rsp+48h] [rbp-D0h] BYREF
  __m128 v115; // [rsp+60h] [rbp-B8h]
  const RBX::Constraints::Constraint **i; // [rsp+78h] [rbp-A0h]
  __m128 v117; // [rsp+80h] [rbp-98h]
  RBX::IDataState *v118; // [rsp+98h] [rbp-80h]
  RBX::ServiceClient<RBX::FilteredSelection<RBX::Constraints::WeldConstraint> > v119; // [rsp+A0h] [rbp-78h] BYREF
  RBX::ServiceClient<RBX::FilteredSelection<RBX::Constraints::Constraint> > v120; // [rsp+B8h] [rbp-60h] BYREF
  RBX::ServiceClient<RBX::FilteredSelection<RBX::PVInstance> > v121; // [rsp+D0h] [rbp-48h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v123; // 0:kr14_12.12
  RBX::Vector3 v124; // 0:kr20_12.12

  v2 = dataState;
  v113 = this;
  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:CameraZoomExtents", 0);
  v121.context = (RBX::Instance *)v113->workspace;
  v121.service = 0;
  memset(&extents, 0, sizeof(extents));
  v3 = RBX::ServiceClient<RBX::FilteredSelection<RBX::PVInstance>>::createService(&v121);
  if ( *((_QWORD *)v3 + 21) != *((_QWORD *)v3 + 20) )
  {
    v11 = RBX::ServiceClient<RBX::FilteredSelection<RBX::PVInstance>>::createService(&v121);
    v12 = (const RBX::MegaClusterInstance *)**((_QWORD **)v11 + 20);
    if ( v12 )
    {
      v13 = *((_QWORD *)v12 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        if ( !RBX::MegaClusterInstance::getNonEmptyCellCount(v12) )
        {
LABEL_116:
          v86 = *((_QWORD *)v11 + 20);
          if ( (unsigned __int64)((*((_QWORD *)v11 + 21) - v86) >> 3) < 2 )
          {
LABEL_126:
            if ( extents.high.z != 0.0
              || extents.low.x != 0.0
              || extents.low.y != 0.0
              || extents.low.z != 0.0
              || extents.high.x != 0.0
              || extents.high.y != 0.0 )
            {
              v93 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)v113->workspace + 392LL))(v113->workspace);
              RBX::Camera::setCameraType(v93, RBX::Camera::CameraType::FIXED_CAMERA);
              v94 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)v113->workspace + 392LL))(v113->workspace);
              RBX::Camera::zoomExtents(v94, &extents, RBX::Camera::ZoomType::ZOOM_IN_OR_OUT);
              v95 = (const RBX::Instance *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)v113->workspace
                                                                                       + 392LL))(v113->workspace);
              v96 = v95;
              if ( v95 && RBX::Instance::isCurrentlyArchivable(v95) && RBX::Instance::getCanDirtyDataModel(v96) )
                (*(void (__fastcall **)(RBX::IDataState *, __int64))v2->_vptr$IDataState)(v2, 1);
              name = v113->name;
              if ( (*(_BYTE *)name & 1) != 0 )
                v98 = (const char *)*((_QWORD *)name + 2);
              else
                v98 = (char *)name + 1;
              RBX::ChangeHistoryService::requestWaypoint(v98, (const RBX::Instance *)v113->workspace);
              (*(void (__fastcall **)(RBX::IDataState *, __int64))v2->_vptr$IDataState)(v2, 1);
            }
            goto LABEL_140;
          }
          v87 = 1;
          while ( 1 )
          {
            v88 = *(const RBX::MegaClusterInstance **)(v86 + 8 * v87);
            if ( !v88 )
              goto LABEL_121;
            v89 = *((_QWORD *)v88 + 3);
            v90 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v89 + 726) - (unsigned int)*((unsigned __int16 *)v90 + 363) > *((unsigned __int16 *)v90 + 364) )
              break;
            if ( RBX::MegaClusterInstance::getNonEmptyCellCount(v88) )
            {
              (*(void (__fastcall **)(RBX::ServiceClient<RBX::FilteredSelection<RBX::Attachment> > *))(**(_QWORD **)(*((_QWORD *)v11 + 20) + 8 * v87) + 304LL))(&v114);
              goto LABEL_124;
            }
LABEL_125:
            ++v87;
            v86 = *((_QWORD *)v11 + 20);
            if ( v87 >= (*((_QWORD *)v11 + 21) - v86) >> 3 )
              goto LABEL_126;
          }
          v86 = *((_QWORD *)v11 + 20);
LABEL_121:
          (*(void (__fastcall **)(RBX::ServiceClient<RBX::FilteredSelection<RBX::Attachment> > *))(**(_QWORD **)(v86 + 8 * v87)
                                                                                                 + 304LL))(&v114);
LABEL_124:
          v91 = fminf(extents.low.z, *(float *)&v114.service.px);
          _mm_storel_ps(
            (double *)&extents.low.x,
            _mm_min_ps(*(__m128 *)&extents.low.x, (__m128)(unsigned __int64)v114.context));
          extents.low.z = v91;
          v92 = fmaxf(extents.high.z, *((float *)&v114.service.pn.pi_ + 1));
          _mm_storel_ps(
            (double *)&extents.high.x,
            _mm_max_ps(
              (__m128)*(unsigned __int64 *)&extents.high.x,
              (__m128)*(unsigned __int64 *)((char *)&v114.service.px + 4)));
          extents.high.z = v92;
          goto LABEL_125;
        }
        (*(void (__fastcall **)(RBX::ServiceClient<RBX::FilteredSelection<RBX::Attachment> > *))(***((_QWORD ***)v11 + 20)
                                                                                               + 304LL))(&v114);
LABEL_115:
        extents = (RBX::Extents)v114;
        goto LABEL_116;
      }
      v12 = (const RBX::MegaClusterInstance *)**((_QWORD **)v11 + 20);
    }
    (*(void (__fastcall **)(RBX::ServiceClient<RBX::FilteredSelection<RBX::Attachment> > *, const RBX::MegaClusterInstance *))(*(_QWORD *)v12 + 304LL))(
      &v114,
      v12);
    goto LABEL_115;
  }
  v114.context = (RBX::Instance *)v113->workspace;
  v114.service = 0;
  v120.context = v114.context;
  v120.service = 0;
  v119.context = v114.context;
  v119.service = 0;
  v4 = RBX::ServiceClient<RBX::FilteredSelection<RBX::Attachment>>::createService(&v114);
  if ( *((_QWORD *)v4 + 21) == *((_QWORD *)v4 + 20)
    && (v5 = RBX::ServiceClient<RBX::FilteredSelection<RBX::Constraints::Constraint>>::createService(&v120),
        *((_QWORD *)v5 + 21) == *((_QWORD *)v5 + 20))
    && (v6 = RBX::ServiceClient<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>::createService(&v119),
        *((_QWORD *)v6 + 21) == *((_QWORD *)v6 + 20)) )
  {
    v7 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)v113->workspace + 392LL))(v113->workspace);
    RBX::Camera::zoomExtents(v7);
    v8 = (const RBX::Instance *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)v113->workspace + 392LL))(v113->workspace);
    v9 = v8;
    v10 = 1;
    if ( v8 && RBX::Instance::isCurrentlyArchivable(v8) && RBX::Instance::getCanDirtyDataModel(v9) )
    {
      v10 = 1;
      ((void (__fastcall *)(RBX::IDataState *, __int64))*dataState->_vptr$IDataState)(dataState, 1);
    }
  }
  else
  {
    v118 = dataState;
    v15 = 0;
    *(_OWORD *)src = 0;
    v111 = 0;
    v16 = RBX::ServiceClient<RBX::FilteredSelection<RBX::Attachment>>::createService(&v114);
    v17 = (const RBX::Attachment **)*((_QWORD *)v16 + 20);
    v18 = (const RBX::Attachment **)*((_QWORD *)v16 + 21);
    if ( v17 != v18 )
    {
      v117.m128_u64[0] = *((_QWORD *)v16 + 21);
      do
      {
        PivotInWorld = RBX::Attachment::getPivotInWorld(*v17);
        v15.m128_i32[0] = LODWORD(PivotInWorld.x);
        v15.m128_i32[1] = LODWORD(PivotInWorld.y);
        z = PivotInWorld.z;
        if ( src[1] >= v111 )
        {
          v21 = src[0];
          v22 = (char *)src[1] - (char *)src[0];
          v23 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
          if ( v23 + 1 > 0x1555555555555555LL )
          {
            std::__vector_base_common<true>::__throw_length_error(src);
LABEL_146:
            std::__vector_base_common<true>::__throw_length_error(src);
LABEL_147:
            std::__vector_base_common<true>::__throw_length_error(src);
LABEL_148:
            std::__vector_base_common<true>::__throw_length_error(src);
LABEL_149:
            v100 = std::__vector_base_common<true>::__throw_length_error(src);
            v102 = v101;
            if ( src[0] )
            {
              src[1] = src[0];
              operator delete(src[0]);
            }
            pi = v119.service.pn.pi_;
            if ( v119.service.pn.pi_ )
            {
              if ( !_InterlockedSub(&v119.service.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 2))(
                  pi,
                  v100);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
            v104 = v120.service.pn.pi_;
            if ( v120.service.pn.pi_ )
            {
              if ( !_InterlockedSub(&v120.service.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v104->_vptr$sp_counted_base + 2))(
                  v104,
                  v100);
                if ( !_InterlockedSub(&v104->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v104->_vptr$sp_counted_base + 3))(v104);
              }
            }
            v105 = v114.service.pn.pi_;
            if ( v114.service.pn.pi_ )
            {
              if ( !_InterlockedSub(&v114.service.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v105->_vptr$sp_counted_base + 2))(
                  v105,
                  v100);
                if ( !_InterlockedSub(&v105->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v105->_vptr$sp_counted_base + 3))(v105);
              }
            }
            v106 = v121.service.pn.pi_;
            if ( v121.service.pn.pi_ )
            {
              if ( !_InterlockedSub(&v121.service.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v106->_vptr$sp_counted_base + 2))(
                  v106,
                  v100);
                if ( !_InterlockedSub(&v106->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v106->_vptr$sp_counted_base + 3))(v106);
              }
            }
            _Unwind_Resume(v102);
          }
          v19 = 0x1555555555555555LL;
          if ( 0xAAAAAAAAAAAAAAABLL * ((v111 - (char *)src[0]) >> 2) >= 0xAAAAAAAAAAAAAAALL )
            goto LABEL_25;
          v24 = 0x5555555555555556LL * ((v111 - (char *)src[0]) >> 2);
          if ( v24 < v23 + 1 )
            v24 = v23 + 1;
          v19 = v24;
          if ( v24 )
          {
LABEL_25:
            *(float *)&i = PivotInWorld.z;
            v115 = v15;
            v20 = (char *)operator new(12 * v19);
            v15 = v115;
            z = *(float *)&i;
          }
          else
          {
            v19 = 0;
            v20 = 0;
          }
          v25 = (double *)&v20[4 * (((char *)src[1] - (char *)src[0]) >> 2)];
          v26 = &v20[12 * v19];
          _mm_storel_ps(v25, v15);
          *((float *)v25 + 2) = z;
          if ( v22 > 0 )
            memcpy((char *)v25 + 12 * (v22 / -12), v21, v22);
          src[0] = (char *)v25 + 12 * (v22 / -12);
          src[1] = (char *)v25 + 12;
          v111 = v26;
          v18 = (const RBX::Attachment **)v117.m128_u64[0];
          if ( v21 )
            operator delete(v21);
        }
        else
        {
          _mm_storel_ps((double *)src[1], v15);
          *((_DWORD *)src[1] + 2) = LODWORD(PivotInWorld.z);
          src[1] = (char *)src[1] + 12;
        }
        ++v17;
      }
      while ( v18 != v17 );
    }
    v27 = RBX::ServiceClient<RBX::FilteredSelection<RBX::Constraints::Constraint>>::createService(&v120);
    v28 = (const RBX::Constraints::Constraint **)*((_QWORD *)v27 + 20);
    for ( i = (const RBX::Constraints::Constraint **)*((_QWORD *)v27 + 21); i != v28; ++v28 )
    {
      v33 = *v28;
      if ( RBX::Constraints::Constraint::getAttachment0(*v28) )
      {
        Attachment0 = RBX::Constraints::Constraint::getAttachment0(v33);
        v123 = RBX::Attachment::getPivotInWorld(Attachment0);
        v15.m128_i32[0] = LODWORD(v123.x);
        v15.m128_i32[1] = LODWORD(v123.y);
        v108 = v123.z;
        if ( src[1] >= v111 )
        {
          v35 = src[0];
          v36 = (char *)src[1] - (char *)src[0];
          v37 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
          if ( v37 + 1 > 0x1555555555555555LL )
            goto LABEL_146;
          v29 = 0x1555555555555555LL;
          if ( 0xAAAAAAAAAAAAAAABLL * ((v111 - (char *)src[0]) >> 2) >= 0xAAAAAAAAAAAAAAALL )
            goto LABEL_43;
          v38 = 0x5555555555555556LL * ((v111 - (char *)src[0]) >> 2);
          if ( v38 < v37 + 1 )
            v38 = v37 + 1;
          v29 = v38;
          if ( v38 )
          {
LABEL_43:
            v115.m128_i32[0] = LODWORD(v123.z);
            v117 = v15;
            v30 = (char *)operator new(12 * v29);
            v15 = v117;
            v108 = v115.m128_f32[0];
          }
          else
          {
            v29 = 0;
            v30 = 0;
          }
          v39 = (double *)&v30[4 * (v36 >> 2)];
          v115.m128_u64[0] = (unsigned __int64)&v30[12 * v29];
          _mm_storel_ps(v39, v15);
          *((float *)v39 + 2) = v108;
          if ( v36 > 0 )
            memcpy((char *)v39 + 12 * (v36 / -12), v35, v36);
          src[0] = (char *)v39 + 12 * (v36 / -12);
          src[1] = (char *)v39 + 12;
          v111 = (char *)v115.m128_u64[0];
          if ( v35 )
            operator delete(v35);
        }
        else
        {
          _mm_storel_ps((double *)src[1], v15);
          *((_DWORD *)src[1] + 2) = LODWORD(v123.z);
          src[1] = (char *)src[1] + 12;
        }
      }
      if ( RBX::Constraints::Constraint::getAttachment1(v33) )
      {
        Attachment1 = RBX::Constraints::Constraint::getAttachment1(v33);
        v124 = RBX::Attachment::getPivotInWorld(Attachment1);
        v15.m128_i32[0] = LODWORD(v124.x);
        v15.m128_i32[1] = LODWORD(v124.y);
        v109 = v124.z;
        if ( src[1] >= v111 )
        {
          v41 = src[0];
          v42 = (char *)src[1] - (char *)src[0];
          v43 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
          if ( v43 + 1 > 0x1555555555555555LL )
            goto LABEL_147;
          v31 = 0x1555555555555555LL;
          if ( 0xAAAAAAAAAAAAAAABLL * ((v111 - (char *)src[0]) >> 2) >= 0xAAAAAAAAAAAAAAALL )
            goto LABEL_56;
          v44 = 0x5555555555555556LL * ((v111 - (char *)src[0]) >> 2);
          if ( v44 < v43 + 1 )
            v44 = v43 + 1;
          v31 = v44;
          if ( v44 )
          {
LABEL_56:
            v115.m128_i32[0] = LODWORD(v124.z);
            v117 = v15;
            v32 = (char *)operator new(12 * v31);
            v15 = v117;
            v109 = v115.m128_f32[0];
          }
          else
          {
            v31 = 0;
            v32 = 0;
          }
          v45 = (double *)&v32[4 * (v42 >> 2)];
          v46 = &v32[12 * v31];
          _mm_storel_ps(v45, v15);
          *((float *)v45 + 2) = v109;
          if ( v42 > 0 )
            memcpy((char *)v45 + 12 * (v42 / -12), v41, v42);
          src[0] = (char *)v45 + 12 * (v42 / -12);
          src[1] = (char *)v45 + 12;
          v111 = v46;
          if ( v41 )
            operator delete(v41);
        }
        else
        {
          _mm_storel_ps((double *)src[1], v15);
          *((_DWORD *)src[1] + 2) = LODWORD(v124.z);
          src[1] = (char *)src[1] + 12;
        }
      }
    }
    v47 = RBX::ServiceClient<RBX::FilteredSelection<RBX::Constraints::WeldConstraint>>::createService(&v119);
    v48 = (const RBX::Constraints::WeldConstraint **)*((_QWORD *)v47 + 20);
    for ( i = (const RBX::Constraints::Constraint **)*((_QWORD *)v47 + 21);
          i != (const RBX::Constraints::Constraint **)v48;
          ++v48 )
    {
      v53 = *v48;
      if ( RBX::Constraints::WeldConstraint::getPart0(*v48) )
      {
        Part0 = RBX::Constraints::WeldConstraint::getPart0(v53);
        p_translation = &RBX::PartInstance::getCoordinateFrame(Part0)->translation;
        v56 = src[1];
        if ( src[1] == v111 )
        {
          v57 = src[0];
          v58 = (char *)src[1] - (char *)src[0];
          v59 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
          if ( v59 + 1 > 0x1555555555555555LL )
            goto LABEL_148;
          v60 = 0x1555555555555555LL;
          if ( 0xAAAAAAAAAAAAAAABLL * ((v111 - (char *)src[0]) >> 2) >= 0xAAAAAAAAAAAAAAALL )
            goto LABEL_74;
          v61 = 0x5555555555555556LL * ((v111 - (char *)src[0]) >> 2);
          if ( v61 < v59 + 1 )
            v61 = v59 + 1;
          v60 = v61;
          if ( v61 )
          {
LABEL_74:
            v115.m128_u64[0] = (unsigned __int64)src[0];
            v49 = v60;
            v50 = (char *)operator new(12 * v60);
            v57 = (void *)v115.m128_u64[0];
          }
          else
          {
            v49 = 0;
            v50 = 0;
          }
          v62 = &v50[4 * (v58 >> 2)];
          v115.m128_u64[0] = (unsigned __int64)&v50[12 * v49];
          *((_DWORD *)v62 + 2) = LODWORD(p_translation->z);
          *(_QWORD *)v62 = *(_QWORD *)&p_translation->x;
          if ( v58 > 0 )
          {
            v63 = v57;
            memcpy(&v62[12 * (v58 / -12)], v57, v58);
            v57 = v63;
          }
          src[0] = &v62[12 * (v58 / -12)];
          src[1] = v62 + 12;
          v111 = (char *)v115.m128_u64[0];
          if ( v57 )
            operator delete(v57);
        }
        else
        {
          *((_DWORD *)src[1] + 2) = LODWORD(p_translation->z);
          *v56 = *(_QWORD *)&p_translation->x;
          src[1] = (char *)src[1] + 12;
        }
      }
      if ( RBX::Constraints::WeldConstraint::getPart1(v53) )
      {
        Part1 = RBX::Constraints::WeldConstraint::getPart1(v53);
        v65 = &RBX::PartInstance::getCoordinateFrame(Part1)->translation;
        v66 = src[1];
        if ( src[1] == v111 )
        {
          v67 = src[0];
          v68 = (char *)src[1] - (char *)src[0];
          v69 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
          if ( v69 + 1 > 0x1555555555555555LL )
            goto LABEL_149;
          v51 = 0x1555555555555555LL;
          if ( 0xAAAAAAAAAAAAAAABLL * ((v111 - (char *)src[0]) >> 2) >= 0xAAAAAAAAAAAAAAALL )
            goto LABEL_87;
          v70 = 0x5555555555555556LL * ((v111 - (char *)src[0]) >> 2);
          if ( v70 < v69 + 1 )
            v70 = v69 + 1;
          v51 = v70;
          if ( v70 )
          {
LABEL_87:
            v52 = (char *)operator new(12 * v51);
          }
          else
          {
            v51 = 0;
            v52 = 0;
          }
          v71 = &v52[4 * (v68 >> 2)];
          v72 = &v52[12 * v51];
          *((_DWORD *)v71 + 2) = LODWORD(v65->z);
          *(_QWORD *)v71 = *(_QWORD *)&v65->x;
          if ( v68 > 0 )
            memcpy(&v71[12 * (v68 / -12)], v67, v68);
          src[0] = &v71[12 * (v68 / -12)];
          src[1] = v71 + 12;
          v111 = v72;
          if ( v67 )
            operator delete(v67);
        }
        else
        {
          *((_DWORD *)src[1] + 2) = LODWORD(v65->z);
          *v66 = *(_QWORD *)&v65->x;
          src[1] = (char *)src[1] + 12;
        }
      }
    }
    v10 = 1;
    v2 = v118;
    if ( src[1] != src[0] )
    {
      *(_OWORD *)&extents.low.x = xmmword_3EAB90;
      *(_QWORD *)&extents.high.y = 0xFF800000FF800000LL;
      v73 = INFINITY;
      v74 = -INFINITY;
      v75 = (__m128)0xFF800000;
      v76 = (__m128)0xFF800000;
      v77 = (__m128)0x7F800000u;
      v78 = (__m128)0x7F800000u;
      v79 = (float *)src[0];
      do
      {
        v80 = *v79;
        v81 = v79[1];
        v82 = v79[2];
        v78.m128_f32[0] = fminf(v78.m128_f32[0], *v79);
        v77.m128_f32[0] = fminf(v77.m128_f32[0], v81);
        v73 = fminf(v73, v82);
        _mm_storel_ps((double *)&extents.low.x, _mm_unpacklo_ps(v78, v77));
        extents.low.z = v73;
        v76.m128_f32[0] = fmaxf(v76.m128_f32[0], v80);
        v75.m128_f32[0] = fmaxf(v75.m128_f32[0], v81);
        v74 = fmaxf(v74, v82);
        _mm_storel_ps((double *)&extents.high.x, _mm_unpacklo_ps(v76, v75));
        extents.high.z = v74;
        v79 += 3;
      }
      while ( v79 != src[1] );
      extents.low.x = v78.m128_f32[0] + -2.0;
      extents.low.y = v77.m128_f32[0] + -2.0;
      extents.low.z = v73 + -2.0;
      extents.high.x = v76.m128_f32[0] + 2.0;
      extents.high.y = v75.m128_f32[0] + 2.0;
      extents.high.z = v74 + 2.0;
      v10 = 0;
    }
    if ( src[0] )
    {
      src[1] = src[0];
      operator delete(src[0]);
    }
  }
  v83 = v119.service.pn.pi_;
  if ( v119.service.pn.pi_ )
  {
    if ( !_InterlockedSub(&v119.service.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v83->_vptr$sp_counted_base + 2))(v83);
      if ( !_InterlockedSub(&v83->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v83->_vptr$sp_counted_base + 3))(v83);
    }
  }
  v84 = v120.service.pn.pi_;
  if ( v120.service.pn.pi_ )
  {
    if ( !_InterlockedSub(&v120.service.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v84->_vptr$sp_counted_base + 2))(v84);
      if ( !_InterlockedSub(&v84->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v84->_vptr$sp_counted_base + 3))(v84);
    }
  }
  v85 = v114.service.pn.pi_;
  if ( v114.service.pn.pi_ )
  {
    if ( !_InterlockedSub(&v114.service.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v85->_vptr$sp_counted_base + 2))(v85);
      if ( !_InterlockedSub(&v85->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v85->_vptr$sp_counted_base + 3))(v85);
    }
  }
  if ( !v10 )
    goto LABEL_126;
LABEL_140:
  v99 = v121.service.pn.pi_;
  if ( v121.service.pn.pi_ && !_InterlockedSub(&v121.service.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v99->_vptr$sp_counted_base + 2))(v99);
    if ( !_InterlockedSub(&v99->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v99->_vptr$sp_counted_base + 3))(v99);
  }
}


// Address: 0x16580b0 | Name: _ZN3RBX25TurnOnManualJointCreationC2EPNS_9DataModelE
void __fastcall RBX::TurnOnManualJointCreation::TurnOnManualJointCreation(
        RBX::TurnOnManualJointCreation *this,
        RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v2; // rbx
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = (RBX::VerbContainer *)dataModel;
  if ( dataModel )
    v2 = (RBX::VerbContainer *)((char *)dataModel + 16);
  ptr = operator new(0x20u);
  v3 = xmmword_3E5070;
  strcpy((char *)ptr, "TurnOnManualJointCreation");
  RBX::Verb::Verb(this, v2, (const std::string *)&v3, 0);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D11C8;
}


// Address: 0x1658150 | Name: _ZN3RBX25TurnOnManualJointCreation4doItEPNS_10IDataStateE
void __fastcall RBX::TurnOnManualJointCreation::doIt(RBX::TurnOnManualJointCreation *this, RBX::IDataState *dataState)
{
  FLog::Channel v2; // di
  const char *v3; // rsi
  char v4; // bl

  if ( !stru_2A57098.value )
  {
    if ( byte_285C048 )
    {
      if ( !byte_2A34988 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v2 = byte_2A34988;
      v3 = "Gui:TurnOffManualJointCreation";
      v4 = 0;
    }
    else
    {
      v4 = 1;
      if ( !byte_2A34988 )
      {
LABEL_9:
        byte_285C048 = v4;
        byte_285C04A = 1;
        return;
      }
      v2 = byte_2A34988;
      v3 = "Gui:TurnOnManualJointCreation";
    }
    FLog::FastLog(v2, v3, 0);
    goto LABEL_9;
  }
}


// Address: 0x16581c0 | Name: _ZN3RBX16SetDragGridToOneC2EPNS_9DataModelE
void __fastcall RBX::SetDragGridToOne::SetDragGridToOne(RBX::SetDragGridToOne *this, RBX::DataModel *dataModel)
{
  void *v2[5]; // [rsp+0h] [rbp-28h] BYREF

  if ( dataModel )
    dataModel = (RBX::DataModel *)((char *)dataModel + 16);
  BYTE1(v2[2]) = 0;
  WORD1(v2[2]) = 0;
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, " SetDragGridToOn");
  RBX::Verb::Verb(this, (RBX::VerbContainer *)dataModel, (const std::string *)v2, 0);
  if ( ((__int64)v2[0] & 1) != 0 )
    operator delete(v2[2]);
  this->_vptr$Verb = (int (**)(void))&off_28D1210;
}


// Address: 0x1658240 | Name: _ZNK3RBX16SetDragGridToOne9isCheckedEv
bool __fastcall RBX::SetDragGridToOne::isChecked(const RBX::SetDragGridToOne *this)
{
  float DraggerGridSize; // xmm0_4
  bool result; // al
  float RotateIncrement; // xmm0_4

  DraggerGridSize = RBX::DragUtilities::getDraggerGridSize();
  if ( DraggerGridSize != 1.0 && (float)((float)(fabs(DraggerGridSize) + 1.0) * 0.000001) < fabs(DraggerGridSize + -1.0) )
    return 0;
  RotateIncrement = RBX::DragUtilities::getRotateIncrement();
  result = 1;
  if ( RotateIncrement != 45.0 )
    return (float)((float)(fabs(RotateIncrement) + 1.0) * 0.000001) >= fabs(RotateIncrement + -45.0);
  return result;
}


// Address: 0x16582d0 | Name: _ZN3RBX16SetDragGridToOne4doItEPNS_10IDataStateE
void __fastcall RBX::SetDragGridToOne::doIt(RBX::SetDragGridToOne *this, RBX::IDataState *dataState)
{
  float v2; // xmm1_4

  RBX::DragUtilities::setDraggerGridSize((__m128)0x3F800000u, v2);
  RBX::DragUtilities::setRotateIncrement(45.0, v2);
}


// Address: 0x16582f0 | Name: _ZN3RBX21SetDragGridToOneFifthC2EPNS_9DataModelE
void __fastcall RBX::SetDragGridToOneFifth::SetDragGridToOneFifth(
        RBX::SetDragGridToOneFifth *this,
        RBX::DataModel *dataModel)
{
  void *v2[5]; // [rsp+0h] [rbp-28h] BYREF

  if ( dataModel )
    dataModel = (RBX::DataModel *)((char *)dataModel + 16);
  HIBYTE(v2[2]) = 0;
  strcpy((char *)v2, "*SetDragGridToOneFifth");
  RBX::Verb::Verb(this, (RBX::VerbContainer *)dataModel, (const std::string *)v2, 0);
  if ( ((__int64)v2[0] & 1) != 0 )
    operator delete(v2[2]);
  this->_vptr$Verb = (int (**)(void))&off_28D1258;
}


// Address: 0x1658380 | Name: _ZNK3RBX21SetDragGridToOneFifth9isCheckedEv
bool __fastcall RBX::SetDragGridToOneFifth::isChecked(const RBX::SetDragGridToOneFifth *this)
{
  float DraggerGridSize; // xmm0_4
  bool result; // al
  float RotateIncrement; // xmm0_4

  DraggerGridSize = RBX::DragUtilities::getDraggerGridSize();
  if ( DraggerGridSize != 0.2 && (float)((float)(fabs(DraggerGridSize) + 1.0) * 0.000001) < fabs(DraggerGridSize + -0.2) )
    return 0;
  RotateIncrement = RBX::DragUtilities::getRotateIncrement();
  result = 1;
  if ( RotateIncrement != 15.0 )
    return (float)((float)(fabs(RotateIncrement) + 1.0) * 0.000001) >= fabs(RotateIncrement + -15.0);
  return result;
}


// Address: 0x1658410 | Name: _ZN3RBX21SetDragGridToOneFifth4doItEPNS_10IDataStateE
void __fastcall RBX::SetDragGridToOneFifth::doIt(RBX::SetDragGridToOneFifth *this, RBX::IDataState *dataState)
{
  float v2; // xmm1_4

  RBX::DragUtilities::setDraggerGridSize((__m128)0x3E4CCCCDu, v2);
  RBX::DragUtilities::setRotateIncrement(15.0, v2);
}


// Address: 0x1658430 | Name: _ZN3RBX16SetDragGridToOffC2EPNS_9DataModelE
void __fastcall RBX::SetDragGridToOff::SetDragGridToOff(RBX::SetDragGridToOff *this, RBX::DataModel *dataModel)
{
  void *v2[5]; // [rsp+0h] [rbp-28h] BYREF

  if ( dataModel )
    dataModel = (RBX::DataModel *)((char *)dataModel + 16);
  BYTE1(v2[2]) = 0;
  WORD1(v2[2]) = 0;
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, " SetDragGridToOf");
  RBX::Verb::Verb(this, (RBX::VerbContainer *)dataModel, (const std::string *)v2, 0);
  if ( ((__int64)v2[0] & 1) != 0 )
    operator delete(v2[2]);
  this->_vptr$Verb = (int (**)(void))&off_28D12A0;
}


// Address: 0x16584b0 | Name: _ZNK3RBX16SetDragGridToOff9isCheckedEv
bool __fastcall RBX::SetDragGridToOff::isChecked(const RBX::SetDragGridToOff *this)
{
  return *(float *)&dword_2859438 >= RBX::DragUtilities::getDraggerGridSize()
      && *(float *)&dword_2859438 >= RBX::DragUtilities::getRotateIncrement();
}


// Address: 0x16584e0 | Name: _ZN3RBX16SetDragGridToOff4doItEPNS_10IDataStateE
void __fastcall RBX::SetDragGridToOff::doIt(RBX::SetDragGridToOff *this, RBX::IDataState *dataState)
{
  float v2; // xmm1_4

  RBX::DragUtilities::setDraggerGridSize((__m128)0LL, v2);
  RBX::DragUtilities::setRotateIncrement(0.0, v2);
}


// Address: 0x1658500 | Name: _ZN3RBX16SetGridSizeToTwoC2EPNS_9DataModelE
void __fastcall RBX::SetGridSizeToTwo::SetGridSizeToTwo(RBX::SetGridSizeToTwo *this, RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v3; // rsi
  void *v4[5]; // [rsp+0h] [rbp-28h] BYREF

  v3 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v3 = 0;
  BYTE1(v4[2]) = 0;
  WORD1(v4[2]) = 0;
  HIDWORD(v4[2]) = 0;
  strcpy((char *)v4, " SetGridSizeToTw");
  RBX::Verb::Verb(this, v3, (const std::string *)v4, 0);
  if ( ((__int64)v4[0] & 1) != 0 )
    operator delete(v4[2]);
  this->_vptr$Verb = (int (**)(void))&off_28D12E8;
  this->workspace = (RBX::Workspace *)*((_QWORD *)dataModel + 99);
}


// Address: 0x1658590 | Name: _ZN3RBX17SetGridSizeToFourC2EPNS_9DataModelE
void __fastcall RBX::SetGridSizeToFour::SetGridSizeToFour(RBX::SetGridSizeToFour *this, RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v3; // rsi
  void *v4[5]; // [rsp+0h] [rbp-28h] BYREF

  v3 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v3 = 0;
  BYTE1(v4[2]) = 114;
  WORD1(v4[2]) = 0;
  HIDWORD(v4[2]) = 0;
  strcpy((char *)v4, "\"SetGridSizeToFo");
  RBX::Verb::Verb(this, v3, (const std::string *)v4, 0);
  if ( ((__int64)v4[0] & 1) != 0 )
    operator delete(v4[2]);
  this->_vptr$Verb = (int (**)(void))&off_28D1330;
  this->workspace = (RBX::Workspace *)*((_QWORD *)dataModel + 99);
}


// Address: 0x1658630 | Name: _ZN3RBX20SetGridSizeToSixteenC2EPNS_9DataModelE
void __fastcall RBX::SetGridSizeToSixteen::SetGridSizeToSixteen(
        RBX::SetGridSizeToSixteen *this,
        RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v3; // rsi
  void *v4[5]; // [rsp+0h] [rbp-28h] BYREF

  v3 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v3 = 0;
  strcpy((char *)&v4[2] + 1, "teen");
  HIWORD(v4[2]) = 0;
  strcpy((char *)v4, "(SetGridSizeToSi");
  RBX::Verb::Verb(this, v3, (const std::string *)v4, 0);
  if ( ((__int64)v4[0] & 1) != 0 )
    operator delete(v4[2]);
  this->_vptr$Verb = (int (**)(void))&off_28D1378;
  this->workspace = (RBX::Workspace *)*((_QWORD *)dataModel + 99);
}


// Address: 0x16586d0 | Name: _ZN3RBX10applyColorEPNS_8InstanceENS_10BrickColorE
bool __fastcall RBX::applyColor(RBX::Instance *instance, RBX::BrickColor color)
{
  void *v2; // rax
  char v3; // bl
  RBX::Instance **v5; // rbp
  void *ptr; // [rsp+8h] [rbp-30h] BYREF
  RBX::Instance **v7; // [rsp+10h] [rbp-28h]

  if ( !instance )
  {
    v3 = 0;
    return v3 & 1;
  }
  v2 = __dynamic_cast(
         instance,
         (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
         (const struct __class_type_info *)&`typeinfo for'RBX::PartInstance,
         0);
  if ( v2 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v2 + 632LL))(v2, (unsigned int)color.number);
    v3 = 1;
    return v3 & 1;
  }
  v3 = 0;
  if ( !__dynamic_cast(
          instance,
          (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
          (const struct __class_type_info *)&`typeinfo for'RBX::ModelInstance,
          0) )
    return v3 & 1;
  RBX::ModelInstance::getDescendantPartInstances((RBX::ModelInstance *)&ptr);
  v5 = (RBX::Instance **)ptr;
  if ( ptr == v7 )
  {
    v3 = 0;
    if ( !ptr )
      return v3 & 1;
LABEL_13:
    v7 = v5;
    operator delete(v5);
    return v3 & 1;
  }
  v3 = 0;
  do
    v3 |= RBX::applyColor(*v5++, color);
  while ( v5 != v7 );
  v5 = (RBX::Instance **)ptr;
  if ( ptr )
    goto LABEL_13;
  return v3 & 1;
}


// Address: 0x16587c0 | Name: _ZN3RBX9ColorVerb4doItEPNS_10IDataStateE
void __fastcall RBX::ColorVerb::doIt(RBX::ColorVerb *this, RBX::IDataState *dataState)
{
  RBX::DataModel::LegacyLock::Implementation *v2; // rax
  RBX::FilteredSelection<RBX::Instance> *v4; // rax
  RBX::Instance **v5; // rbx
  RBX::FilteredSelection<RBX::Instance> *v6; // r12
  const RBX::Name *name; // rdi
  const char *v8; // rdi
  RBX::DataModel::LegacyLock v9[5]; // [rsp-8h] [rbp-28h] BYREF

  v9[0].implementation.px = v2;
  v4 = RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::Instance>>((const RBX::ServiceProvider *)((char *)this->dataModel + 136));
  v5 = (RBX::Instance **)*((_QWORD *)v4 + 20);
  if ( v5 != *((RBX::Instance ***)v4 + 21) )
  {
    v6 = v4;
    do
      RBX::applyColor(*v5++, color);
    while ( v5 != *((RBX::Instance ***)v6 + 21) );
  }
  RBX::DataModel::LegacyLock::LegacyLock(v9, this->dataModel, Write);
  name = this->name;
  if ( (*(_BYTE *)name & 1) != 0 )
    v8 = (const char *)*((_QWORD *)name + 2);
  else
    v8 = (char *)name + 1;
  RBX::ChangeHistoryService::requestWaypoint(v8, (const RBX::Instance *)this->workspace.px);
  RBX::DataModel::LegacyLock::~LegacyLock(v9);
  ((void (__fastcall *)(RBX::IDataState *, __int64))*dataState->_vptr$IDataState)(dataState, 1);
}


// Address: 0x1658870 | Name: _ZN3RBX13applyMaterialEPNS_8InstanceENS_12PartMaterialE
bool __fastcall RBX::applyMaterial(RBX::Instance *instance, RBX::PartMaterial material)
{
  void *v2; // rax
  char v3; // bl
  RBX::Instance **v5; // rbp
  void *ptr; // [rsp+8h] [rbp-30h] BYREF
  RBX::Instance **v7; // [rsp+10h] [rbp-28h]

  if ( !instance )
  {
    v3 = 0;
    return v3 & 1;
  }
  v2 = __dynamic_cast(
         instance,
         (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
         (const struct __class_type_info *)&`typeinfo for'RBX::PartInstance,
         0);
  if ( v2 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v2 + 600LL))(v2, (unsigned int)material);
    v3 = 1;
    return v3 & 1;
  }
  v3 = 0;
  if ( !__dynamic_cast(
          instance,
          (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
          (const struct __class_type_info *)&`typeinfo for'RBX::ModelInstance,
          0) )
    return v3 & 1;
  RBX::ModelInstance::getDescendantPartInstances((RBX::ModelInstance *)&ptr);
  v5 = (RBX::Instance **)ptr;
  if ( ptr == v7 )
  {
    v3 = 0;
    if ( !ptr )
      return v3 & 1;
LABEL_13:
    v7 = v5;
    operator delete(v5);
    return v3 & 1;
  }
  v3 = 0;
  do
    v3 |= RBX::applyMaterial(*v5++, material);
  while ( v5 != v7 );
  v5 = (RBX::Instance **)ptr;
  if ( ptr )
    goto LABEL_13;
  return v3 & 1;
}


// Address: 0x1658960 | Name: _ZN3RBX12MaterialVerb4doItEPNS_10IDataStateE
void __fastcall RBX::MaterialVerb::doIt(RBX::MaterialVerb *this, RBX::IDataState *dataState)
{
  RBX::DataModel::LegacyLock::Implementation *v2; // rax
  RBX::FilteredSelection<RBX::Instance> *v4; // rax
  RBX::Instance **v5; // rbx
  RBX::FilteredSelection<RBX::Instance> *v6; // r12
  const RBX::Name *name; // rdi
  const char *v8; // rdi
  RBX::DataModel::LegacyLock v9[5]; // [rsp-8h] [rbp-28h] BYREF

  v9[0].implementation.px = v2;
  v4 = RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::Instance>>((const RBX::ServiceProvider *)((char *)this->dataModel + 136));
  v5 = (RBX::Instance **)*((_QWORD *)v4 + 20);
  if ( v5 != *((RBX::Instance ***)v4 + 21) )
  {
    v6 = v4;
    do
      RBX::applyMaterial(*v5++, material);
    while ( v5 != *((RBX::Instance ***)v6 + 21) );
  }
  RBX::DataModel::LegacyLock::LegacyLock(v9, this->dataModel, Write);
  name = this->name;
  if ( (*(_BYTE *)name & 1) != 0 )
    v8 = (const char *)*((_QWORD *)name + 2);
  else
    v8 = (char *)name + 1;
  RBX::ChangeHistoryService::requestWaypoint(v8, (const RBX::Instance *)this->workspace.px);
  RBX::DataModel::LegacyLock::~LegacyLock(v9);
  ((void (__fastcall *)(RBX::IDataState *, __int64))*dataState->_vptr$IDataState)(dataState, 1);
}


// Address: 0x1658a10 | Name: _ZN3RBX12MaterialVerb13parseMaterialENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::MaterialVerb::parseMaterial(unsigned __int8 *a1)
{
  unsigned __int64 v1; // rcx
  char v2; // dl
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rsi
  __int64 result; // rax
  bool v26; // zf

  v1 = (unsigned __int64)*a1 >> 1;
  v2 = *a1 & 1;
  v3 = *((_QWORD *)a1 + 1);
  v4 = v3;
  if ( !v2 )
    v4 = (unsigned __int64)*a1 >> 1;
  if ( v4 == 7 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "Plastic", 7) )
      return 256;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v5 = v3;
  if ( !v2 )
    v5 = v1;
  if ( v5 == 5 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "Slate", 5) )
      return 800;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v6 = v3;
  if ( !v2 )
    v6 = v1;
  if ( v6 == 4 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, (char *)&stru_43C425.throttledOrderedSets.__end_.__next_ + 4, 4) )
      return 512;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v7 = v3;
  if ( !v2 )
    v7 = v1;
  if ( v7 == 8 )
  {
    if ( !(unsigned int)std::string::compare(
                          a1,
                          0,
                          -1,
                          (char *)&stru_43C425.throttledOrderedSets.__size_alloc_.__value_ + 1,
                          8) )
      return 816;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v8 = v3;
  if ( !v2 )
    v8 = v1;
  if ( v8 == 13 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "CorrodedMetal", 13) )
      return 1040;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v9 = v3;
  if ( !v2 )
    v9 = v1;
  if ( v9 == 12 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "DiamondPlate", 12) )
      return 1056;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v10 = v3;
  if ( !v2 )
    v10 = v1;
  if ( v10 == 4 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "Foil", 4) )
      return 1072;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v11 = v3;
  if ( !v2 )
    v11 = v1;
  if ( v11 == 5 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "Grass", 5) )
      return 1280;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v12 = v3;
  if ( !v2 )
    v12 = v1;
  if ( v12 == 3 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, &unk_45A9FC, 3) )
      return 1536;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v13 = v3;
  if ( !v2 )
    v13 = v1;
  if ( v13 == 5 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "Brick", 5) )
      return 848;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v14 = v3;
  if ( !v2 )
    v14 = v1;
  if ( v14 == 4 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "Sand", 4) )
      return 1296;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v15 = v3;
  if ( !v2 )
    v15 = v1;
  if ( v15 == 6 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "Fabric", 6) )
      return 1312;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v16 = v3;
  if ( !v2 )
    v16 = v1;
  if ( v16 == 7 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "Granite", 7) )
      return 832;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v17 = v3;
  if ( !v2 )
    v17 = v1;
  if ( v17 == 6 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "Marble", 6) )
      return 784;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v18 = v3;
  if ( !v2 )
    v18 = v1;
  if ( v18 == 6 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "Pebble", 6) )
      return 864;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v19 = v3;
  if ( !v2 )
    v19 = v1;
  if ( v19 == 13 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "SmoothPlastic", 13) )
      return 272;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v20 = v3;
  if ( !v2 )
    v20 = v1;
  if ( v20 == 4 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "Neon", 4) )
      return 288;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v21 = v3;
  if ( !v2 )
    v21 = v1;
  if ( v21 == 10 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "WoodPlanks", 10) )
      return 528;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v22 = v3;
  if ( !v2 )
    v22 = v1;
  if ( v22 == 11 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "Cobblestone", 11) )
      return 880;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v23 = v3;
  if ( !v2 )
    v23 = v1;
  if ( v23 == 5 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "Metal", 5) )
      return 1088;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  v24 = v3;
  if ( !v2 )
    v24 = v1;
  if ( v24 == 5 )
  {
    if ( !(unsigned int)std::string::compare(a1, 0, -1, "Glass", 5) )
      return 1568;
    v3 = *((_QWORD *)a1 + 1);
    v2 = *a1 & 1;
    v1 = (unsigned __int64)*a1 >> 1;
  }
  if ( v2 )
    v1 = v3;
  result = 256;
  if ( v1 == 10 )
  {
    v26 = (unsigned int)std::string::compare(a1, 0, -1, "ForceField", 10) == 0;
    result = 256;
    if ( v26 )
      return 1584;
  }
  return result;
}


// Address: 0x1659140 | Name: _ZN3RBX11applyAnchorEPNS_8InstanceEb
bool __fastcall RBX::applyAnchor(RBX::Instance *instance, bool anchor)
{
  void *v2; // rax
  char v3; // bl
  RBX::Instance **v5; // rbp
  void *ptr; // [rsp+8h] [rbp-30h] BYREF
  RBX::Instance **v7; // [rsp+10h] [rbp-28h]

  if ( !instance )
  {
    v3 = 0;
    return v3 & 1;
  }
  v2 = __dynamic_cast(
         instance,
         (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
         (const struct __class_type_info *)&`typeinfo for'RBX::PartInstance,
         0);
  if ( v2 )
  {
    (*(void (__fastcall **)(void *, bool))(*(_QWORD *)v2 + 560LL))(v2, anchor);
    v3 = 1;
    return v3 & 1;
  }
  v3 = 0;
  if ( !__dynamic_cast(
          instance,
          (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
          (const struct __class_type_info *)&`typeinfo for'RBX::ModelInstance,
          0) )
    return v3 & 1;
  RBX::ModelInstance::getDescendantPartInstances((RBX::ModelInstance *)&ptr);
  v5 = (RBX::Instance **)ptr;
  if ( ptr == v7 )
  {
    v3 = 0;
    if ( !ptr )
      return v3 & 1;
LABEL_13:
    v7 = v5;
    operator delete(v5);
    return v3 & 1;
  }
  v3 = 0;
  do
    v3 |= RBX::applyAnchor(*v5++, anchor);
  while ( v5 != v7 );
  v5 = (RBX::Instance **)ptr;
  if ( ptr )
    goto LABEL_13;
  return v3 & 1;
}


// Address: 0x1659230 | Name: _ZN3RBX10AnchorVerb4doItEPNS_10IDataStateE
void __fastcall RBX::AnchorVerb::doIt(RBX::AnchorVerb *this, RBX::IDataState *dataState)
{
  RBX::DataModel::LegacyLock::Implementation *v2; // rax
  char v4; // al
  RBX::FilteredSelection<RBX::Instance> *m_selection; // rcx
  RBX::Instance **v6; // rbx
  char v7; // bp
  const RBX::Name *name; // rdi
  const char *v9; // rdi
  RBX::DataModel::LegacyLock v10[5]; // [rsp-8h] [rbp-28h] BYREF

  v10[0].implementation.px = v2;
  if ( *((_QWORD *)this->m_selection + 21) != *((_QWORD *)this->m_selection + 20) )
  {
    v4 = (*((__int64 (__fastcall **)(RBX::AnchorVerb *))this->_vptr$Verb + 3))(this);
    m_selection = this->m_selection;
    v6 = (RBX::Instance **)*((_QWORD *)m_selection + 20);
    if ( v6 != *((RBX::Instance ***)m_selection + 21) )
    {
      v7 = v4 ^ 1;
      do
        RBX::applyAnchor(*v6++, v7);
      while ( v6 != *((RBX::Instance ***)this->m_selection + 21) );
    }
    RBX::DataModel::LegacyLock::LegacyLock(v10, this->dataModel, Write);
    name = this->name;
    if ( (*(_BYTE *)name & 1) != 0 )
      v9 = (const char *)*((_QWORD *)name + 2);
    else
      v9 = (char *)name + 1;
    RBX::ChangeHistoryService::requestWaypoint(v9, (const RBX::Instance *)this->workspace.px);
    RBX::DataModel::LegacyLock::~LegacyLock(v10);
    ((void (__fastcall *)(RBX::IDataState *, __int64))*dataState->_vptr$IDataState)(dataState, 1);
  }
}


// Address: 0x1659300 | Name: _ZNK3RBX10AnchorVerb9isCheckedEv
bool __fastcall RBX::AnchorVerb::isChecked(const RBX::AnchorVerb *this)
{
  RBX::FilteredSelection<RBX::Instance> *m_selection; // rax
  RBX::Instance **v2; // rbp
  bool v3; // r14

  if ( this->dataModel )
  {
    m_selection = this->m_selection;
    v2 = (RBX::Instance **)*((_QWORD *)m_selection + 20);
    v3 = 1;
    if ( v2 == *((RBX::Instance ***)m_selection + 21) )
      return v3;
    while ( RBX::AnchorTool::allChildrenAnchored(*v2) )
    {
      if ( ++v2 == *((RBX::Instance ***)this->m_selection + 21) )
        return v3;
    }
  }
  return 0;
}


// Address: 0x1659360 | Name: _ZN3RBX10AnchorVerbC2EPNS_9DataModelE
void __fastcall RBX::AnchorVerb::AnchorVerb(RBX::AnchorVerb *this, RBX::DataModel *dataModel)
{
  RBX::VerbContainer *v3; // rsi
  const RBX::ServiceProvider *v4; // r15
  RBX::Instance *v5; // rax
  char v6; // [rsp+0h] [rbp-38h] BYREF
  char v7[11]; // [rsp+1h] [rbp-37h] BYREF
  int v8; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  v8 = 0;
  ptr = 0;
  v6 = 20;
  strcpy(v7, "AnchorVerb");
  v3 = (RBX::VerbContainer *)((char *)dataModel + 16);
  if ( !dataModel )
    v3 = 0;
  RBX::Verb::Verb(this, v3, (const std::string *)&v6, 0);
  this->_vptr$Verb = (int (**)(void))&off_28D0F30;
  RBX::shared_from<RBX::Workspace>(&this->workspace.px, *((RBX::Workspace **)dataModel + 99));
  v4 = (RBX::DataModel *)((char *)dataModel + 136);
  v5 = (RBX::Instance *)((char *)dataModel + 136);
  if ( !dataModel )
    v5 = 0;
  this->selection.context = v5;
  this->selection.service = 0;
  this->dataModel = dataModel;
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D13C0;
  if ( !dataModel )
    v4 = 0;
  this->m_selection = RBX::ServiceProvider::create<RBX::FilteredSelection<RBX::Instance>>(v4);
}


// Address: 0x1659470 | Name: _ZNK3RBX16SetGridSizeToTwo9isEnabledEv
bool __fastcall RBX::SetGridSizeToTwo::isEnabled(const RBX::SetGridSizeToTwo *this)
{
  RBX::Workspace *workspace; // rcx
  bool result; // al

  workspace = this->workspace;
  result = 1;
  if ( !*((_BYTE *)workspace + 879) )
    return *((_BYTE *)workspace + 880) != 0;
  return result;
}


// Address: 0x1659490 | Name: _ZNK3RBX16SetGridSizeToTwo9isCheckedEv
bool __fastcall RBX::SetGridSizeToTwo::isChecked(const RBX::SetGridSizeToTwo *this)
{
  return (int)*(float *)&dword_2867BA0 == 2;
}


// Address: 0x16594b0 | Name: _ZN3RBX16SetGridSizeToTwo4doItEPNS_10IDataStateE
void __fastcall RBX::SetGridSizeToTwo::doIt(RBX::SetGridSizeToTwo *this, RBX::IDataState *dataState)
{
  float v2; // xmm1_4

  RBX::Workspace::setGridSizeModifier(v2);
}


// Address: 0x16594c0 | Name: _ZNK3RBX17SetGridSizeToFour9isEnabledEv
bool __fastcall RBX::SetGridSizeToFour::isEnabled(const RBX::SetGridSizeToFour *this)
{
  RBX::Workspace *workspace; // rcx
  bool result; // al

  workspace = this->workspace;
  result = 1;
  if ( !*((_BYTE *)workspace + 879) )
    return *((_BYTE *)workspace + 880) != 0;
  return result;
}


// Address: 0x16594e0 | Name: _ZNK3RBX17SetGridSizeToFour9isCheckedEv
bool __fastcall RBX::SetGridSizeToFour::isChecked(const RBX::SetGridSizeToFour *this)
{
  return (int)*(float *)&dword_2867BA0 == 4;
}


// Address: 0x1659500 | Name: _ZN3RBX17SetGridSizeToFour4doItEPNS_10IDataStateE
void __fastcall RBX::SetGridSizeToFour::doIt(RBX::SetGridSizeToFour *this, RBX::IDataState *dataState)
{
  float v2; // xmm1_4

  RBX::Workspace::setGridSizeModifier(v2);
}


// Address: 0x1659510 | Name: _ZNK3RBX20SetGridSizeToSixteen9isEnabledEv
bool __fastcall RBX::SetGridSizeToSixteen::isEnabled(const RBX::SetGridSizeToSixteen *this)
{
  RBX::Workspace *workspace; // rcx
  bool result; // al

  workspace = this->workspace;
  result = 1;
  if ( !*((_BYTE *)workspace + 879) )
    return *((_BYTE *)workspace + 880) != 0;
  return result;
}


// Address: 0x1659530 | Name: _ZNK3RBX20SetGridSizeToSixteen9isCheckedEv
bool __fastcall RBX::SetGridSizeToSixteen::isChecked(const RBX::SetGridSizeToSixteen *this)
{
  return (int)*(float *)&dword_2867BA0 == 16;
}


// Address: 0x1659550 | Name: _ZN3RBX20SetGridSizeToSixteen4doItEPNS_10IDataStateE
void __fastcall RBX::SetGridSizeToSixteen::doIt(RBX::SetGridSizeToSixteen *this, RBX::IDataState *dataState)
{
  float v2; // xmm1_4

  RBX::Workspace::setGridSizeModifier(v2);
}


// Address: 0x1659560 | Name: _ZN3RBX17EditSelectionVerbD2Ev
void __fastcall RBX::EditSelectionVerb::~EditSelectionVerb(RBX::EditSelectionVerb *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  this->_vptr$Verb = (int (**)(void))&off_28D0F30;
  pi = this->selection.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->workspace.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  RBX::Verb::~Verb(this);
}


// Address: 0x16595f0 | Name: _ZN3RBX12RunStateVerbD2Ev
void __fastcall RBX::RunStateVerb::~RunStateVerb(RBX::RunStateVerb *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$Verb = (int (**)(void))&off_28D0EE8;
  pi = this->runService.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
}


// Address: 0x1659650 | Name: _ZN3RBXL11SurfaceSwapILNS_11SurfaceTypeE2ELS1_3EEEvN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::SurfaceSwap<(RBX::SurfaceType)2,(RBX::SurfaceType)3>(boost::shared_ptr<RBX::Instance> instance)
{
  RBX::PartInstance *v1; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r12
  boost::detail::sp_counted_base *v7; // r15
  boost::shared_ptr<RBX::Instance> instancea; // [rsp+8h] [rbp-30h] BYREF

  v1 = (RBX::PartInstance *)instance.px->_vptr$EventSource;
  if ( instance.px->_vptr$EventSource )
  {
    descriptor = v1->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      if ( RBX::PartInstance::getSurfaceType(v1, RBX::NormalId::NORM_X) == WELD )
        RBX::PartInstance::setSurfaceType(v1, RBX::NormalId::NORM_X, STUDS);
      if ( RBX::PartInstance::getSurfaceType(v1, RBX::NormalId::NORM_Y) == WELD )
        RBX::PartInstance::setSurfaceType(v1, RBX::NormalId::NORM_Y, STUDS);
      if ( RBX::PartInstance::getSurfaceType(v1, RBX::NormalId::NORM_Z) == WELD )
        RBX::PartInstance::setSurfaceType(v1, RBX::NormalId::NORM_Z, STUDS);
      if ( RBX::PartInstance::getSurfaceType(v1, RBX::NormalId::NORM_X_NEG) == WELD )
        RBX::PartInstance::setSurfaceType(v1, RBX::NormalId::NORM_X_NEG, STUDS);
      if ( RBX::PartInstance::getSurfaceType(v1, RBX::NormalId::NORM_Y_NEG) == WELD )
        RBX::PartInstance::setSurfaceType(v1, RBX::NormalId::NORM_Y_NEG, STUDS);
      instance.pn.pi_ = (boost::detail::sp_counted_base *)&byte_5;
      if ( RBX::PartInstance::getSurfaceType(v1, RBX::NormalId::NORM_Z_NEG) == WELD )
      {
        instance.pn.pi_ = (boost::detail::sp_counted_base *)&byte_5;
        RBX::PartInstance::setSurfaceType(v1, RBX::NormalId::NORM_Z_NEG, STUDS);
      }
    }
  }
  v4 = (__int64 *)*((_QWORD *)instance.px->_vptr$EventSource + 9);
  if ( v4 )
  {
    v5 = *v4;
    v6 = v4[1];
    if ( *v4 != v6 )
    {
      do
      {
        instancea.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v5;
        v7 = *(boost::detail::sp_counted_base **)(v5 + 8);
        instancea.pn.pi_ = v7;
        if ( v7 )
          _InterlockedAdd(&v7->use_count_, 1u);
        instance.px = (boost::shared_ptr<RBX::Instance>::element_type *)&instancea;
        RBX::SurfaceSwap<(RBX::SurfaceType)2,(RBX::SurfaceType)3>(instance);
        if ( v7 && !_InterlockedSub(&v7->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
          if ( !_InterlockedSub(&v7->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
        }
        v5 += 16;
      }
      while ( v5 != v6 );
    }
  }
}


// Address: 0x165cb40 | Name: _GLOBAL__sub_I_Commands.cpp
void __cdecl GLOBAL__sub_I_Commands_cpp()
{
  qword_2A368E8 = (__int64)boost::system::generic_category();
  qword_2A368F0 = (__int64)boost::system::generic_category();
  qword_2A368F8 = (__int64)boost::system::system_category();
  stru_2A36900.value = 0;
  stru_2A36900.name = "UnjoinSelectionOnDelete";
  dword_2A36910 = FLog::RegisterFlag("UnjoinSelectionOnDelete", &stru_2A36900, FastVarType::FASTVARTYPE_STATIC);
  color.number = RBX::BrickColor::Number::brick_194;
}


