// Address: 0x13edd80 | Name: _Z16Class_getNamePtrPN3RBX16BoxSelectCommandE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BoxSelectCommand *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A1E9E0;
  if ( !qword_2A1E9E0 )
  {
    result = RBX::Name::declare("BoxSelect");
    qword_2A1E9E0 = result;
  }
  return result;
}


// Address: 0x13eddb0 | Name: _ZNK3RBX16BoxSelectCommand7getNameEv
const RBX::Name *__fastcall RBX::BoxSelectCommand::getName(const RBX::BoxSelectCommand *this)
{
  const RBX::Name *result; // rax

  result = qword_2A1E9E0;
  if ( !qword_2A1E9E0 )
  {
    result = RBX::Name::declare("BoxSelect");
    qword_2A1E9E0 = result;
  }
  return result;
}


// Address: 0x13edde0 | Name: _Z16Class_getNamePtrPN3RBX12AdvArrowToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::AdvArrowTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A1E9E8;
  if ( !qword_2A1E9E8 )
  {
    result = RBX::Name::declare("AdvArrow");
    qword_2A1E9E8 = result;
  }
  return result;
}


// Address: 0x13ede10 | Name: _ZNK3RBX12AdvArrowTool7getNameEv
const RBX::Name *__fastcall RBX::AdvArrowTool::getName(const RBX::AdvArrowTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A1E9E8;
  if ( !qword_2A1E9E8 )
  {
    result = RBX::Name::declare("AdvArrow");
    qword_2A1E9E8 = result;
  }
  return result;
}


// Address: 0x13ede40 | Name: _ZN3RBX13ArrowToolBase12onMouseHoverERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::ArrowToolBase::onMouseHover(
        RBX::ArrowToolBase *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  (*(void (__fastcall **)(RBX::ArrowToolBase *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this + 88LL))(
    this,
    inputObject);
}


// Address: 0x13ede50 | Name: _ZN3RBX13ArrowToolBase11onMouseIdleERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::ArrowToolBase::onMouseIdle(
        RBX::ArrowToolBase *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  RBX::PartInstance *UnlockedPartFavorSelection; // r15
  volatile signed __int32 *v4; // r12
  RBX::Instance *ConstraintOrAttachment; // r13
  RBX::ServiceClient<RBX::Selection> v6; // [rsp+0h] [rbp-78h] BYREF
  RBX::Vector3 distance; // [rsp+18h] [rbp-60h] BYREF
  RBX::Vector3 v8; // [rsp+28h] [rbp-50h] BYREF
  RBX::Vector3 hitWorld[5]; // [rsp+38h] [rbp-40h] BYREF
  G3D::Vector3 RawPosition; // 0:kr00_12.12

  *(_QWORD *)&distance.x = 0;
  distance.z = 0.0;
  LODWORD(v6.service.pn.pi_) = 2139095040;
  if ( stru_2A1E9F0.value )
  {
    *(_QWORD *)&hitWorld[0].x = *((_QWORD *)this + 8);
    v2 = 0;
    *(_OWORD *)&hitWorld[0].z = 0;
    UnlockedPartFavorSelection = RBX::MouseCommand::getUnlockedPartFavorSelection(
                                   (RBX::MouseCommand *)this,
                                   inputObject,
                                   v6,
                                   hitWorld,
                                   &distance.x);
    v4 = *(volatile signed __int32 **)&hitWorld[1].y;
    if ( *(_QWORD *)&hitWorld[1].y )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&hitWorld[1].y + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
  else
  {
    UnlockedPartFavorSelection = RBX::MouseCommand::getUnlockedPart(
                                   (RBX::MouseCommand *)this,
                                   inputObject,
                                   &distance,
                                   (float *)&v6.service.pn);
  }
  *(_QWORD *)&v8.x = 0;
  v8.z = 0.0;
  HIDWORD(v6.service.pn.pi_) = 2139095040;
  HIBYTE(v6.service.px) = 0;
  ConstraintOrAttachment = RBX::MouseCommand::getConstraintOrAttachment(
                             *((RBX::Workspace **)this + 8),
                             inputObject,
                             0,
                             &v8,
                             (float *)&v6.service.pn.pi_ + 1,
                             (bool *)&v6.service.px + 7,
                             (bool *)this + 148,
                             (RBX::ArrowToolBase *)((char *)this + 2288));
  RawPosition = RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
  v2.m128_i32[0] = LODWORD(RawPosition.x);
  v2.m128_i32[1] = LODWORD(RawPosition.y);
  _mm_storel_ps((double *)this + 17, v2);
  *((_DWORD *)this + 36) = LODWORD(RawPosition.z);
  if ( ConstraintOrAttachment
    && (!UnlockedPartFavorSelection
     || HIBYTE(v6.service.px)
     || *(float *)&v6.service.pn.pi_ > *((float *)&v6.service.pn.pi_ + 1)) )
  {
    *((_QWORD *)this + 16) = ConstraintOrAttachment;
  }
  else
  {
    *((_QWORD *)this + 16) = UnlockedPartFavorSelection;
    *((_BYTE *)this + 148) = UnlockedPartFavorSelection != 0;
    RBX::HoverTooltipData::clear((RBX::ArrowToolBase *)((char *)this + 2288));
    ConstraintOrAttachment = (RBX::Instance *)*((_QWORD *)this + 16);
  }
  *((_QWORD *)this + 292) = RBX::ArrowToolBase::findOutermostModel(this, ConstraintOrAttachment);
  *((_BYTE *)this + 120) = RBX::ArrowToolBase::shouldSelectItemUnderCursor(this);
}


// Address: 0x13ee030 | Name: _ZN3RBX13ArrowToolBase18findOutermostModelEPNS_8InstanceE
RBX::ModelInstance *__fastcall RBX::ArrowToolBase::findOutermostModel(
        RBX::ArrowToolBase *this,
        RBX::Instance *instance)
{
  RBX::Instance *v2; // rbx
  RBX::Instance *parent; // rsi
  RBX::ModelInstance *result; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v7; // r14
  RBX::Reflection::ClassDescriptor *v8; // rax

  if ( !instance )
    return 0;
  v2 = instance;
  parent = instance->parent;
  if ( !parent || (result = RBX::ArrowToolBase::findOutermostModel(this, parent)) == 0 )
  {
    descriptor = v2->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      return 0;
    v7 = v2->descriptor;
    v8 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) > *((unsigned __int16 *)v8 + 364) )
      v2 = 0;
    result = (RBX::ModelInstance *)v2;
    if ( !v2 )
      return 0;
  }
  return result;
}


// Address: 0x13ee0c0 | Name: _ZN3RBX13ArrowToolBase27shouldSelectItemUnderCursorEv
bool __fastcall RBX::ArrowToolBase::shouldSelectItemUnderCursor(RBX::ArrowToolBase *this)
{
  bool v1; // bp
  const RBX::ServiceProvider *v2; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UserInputService **v6; // rax
  RBX::UserInputService *v7; // rbx

  v1 = 1;
  if ( *((_QWORD *)this + 292) )
  {
    v2 = (const RBX::ServiceProvider *)*((_QWORD *)this + 8);
    if ( !v2 )
      return 0;
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v2 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      return 0;
    v6 = (RBX::UserInputService **)RBX::ServiceProvider::refByClass<RBX::UserInputService>(v2);
    v7 = *v6;
    if ( !*v6
      || !RBX::UserInputService::isKeyDown(*v6, RBX::KeyCode::SDLK_LALT)
      && !RBX::UserInputService::isKeyDown(v7, RBX::KeyCode::SDLK_RALT) )
    {
      return 0;
    }
  }
  return v1;
}


// Address: 0x13ee170 | Name: _ZNK3RBX13ArrowToolBase13getCursorNameEv
RBX::ArrowToolBase *__fastcall RBX::ArrowToolBase::getCursorName(RBX::ArrowToolBase *this, __int64 a2)
{
  __int64 v2; // r14
  bool v3; // zf
  const char *v4; // rsi

  v2 = 0;
  v3 = *(_QWORD *)(a2 + 128) == 0;
  v4 = "DragCursor";
  if ( v3 )
    v4 = "ArrowCursor";
  LOBYTE(v2) = v3;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *(_BYTE *)this = 2 * (v3 + 10);
  memcpy((char *)this + 1, v4, v2 + 10);
  *((_BYTE *)this + v2 + 11) = 0;
  return this;
}


// Address: 0x13ee1d0 | Name: _ZN3RBX13ArrowToolBase9findDecalEPNS_12PartInstanceERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::Decal *__fastcall RBX::ArrowToolBase::findDecal(
        RBX::ArrowToolBase *this,
        RBX::PartInstance *p,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Decal *v3; // r14
  __int64 **px; // rax
  __int64 *v5; // rbx
  __int64 *v6; // r15
  __int64 v7; // r12
  __int64 v8; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartInstance *v11; // [rsp+0h] [rbp-48h] BYREF
  int surfaceId; // [rsp+Ch] [rbp-3Ch] BYREF
  __int64 v13; // [rsp+10h] [rbp-38h]
  int v14; // [rsp+18h] [rbp-30h]

  v11 = p;
  v3 = 0;
  RBX::MouseCommand::getSurface(*((RBX::Workspace **)this + 8), inputObject, 0, &v11, &surfaceId);
  if ( v13 )
  {
    px = (__int64 **)v11->children.object.px;
    if ( px )
    {
      v5 = *px;
      v6 = px[1];
      v3 = 0;
      if ( *px != v6 )
      {
        while ( 1 )
        {
          v7 = *v5;
          if ( *v5 )
          {
            v8 = *(_QWORD *)(v7 + 24);
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
              && *(_DWORD *)(v7 + 168) == v14 )
            {
              break;
            }
          }
          v5 += 2;
          if ( v6 == v5 )
            return v3;
        }
        return (RBX::Decal *)v7;
      }
    }
    else
    {
      return 0;
    }
  }
  return v3;
}


// Address: 0x13ee290 | Name: _ZN3RBX13ArrowToolBase13onPeekKeyDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::ArrowToolBase::onPeekKeyDown(
        _OWORD *a1,
        RBX::ArrowToolBase *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  int v4; // eax
  const RBX::ServiceProvider *v5; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v7; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UserInputService **v9; // rax
  RBX::UserInputService *v10; // rbx
  const RBX::Camera *v11; // rax
  RBX::VerbContainer *v12; // rdi
  RBX::Verb *WhitelistVerb; // r15
  RBX::Camera *v14; // rax
  RBX::Camera *v15; // rax
  __int128 v17; // [rsp+0h] [rbp-68h] BYREF
  void *v18; // [rsp+10h] [rbp-58h]
  char v19; // [rsp+18h] [rbp-50h] BYREF
  char v20[7]; // [rsp+19h] [rbp-4Fh] BYREF
  void *v21[2]; // [rsp+20h] [rbp-48h]
  __int128 v22; // [rsp+30h] [rbp-38h] BYREF
  void *ptr; // [rsp+40h] [rbp-28h]

  v4 = *((_DWORD *)inputObject->px + 56);
  if ( v4 == 91 )
  {
    v14 = (RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 392LL))(*((_QWORD *)this + 8));
    if ( v14 )
      RBX::Camera::stepCameraHistoryBackward(v14);
    goto LABEL_21;
  }
  if ( v4 == 93 )
  {
    v15 = (RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 392LL))(*((_QWORD *)this + 8));
    if ( v15 )
      RBX::Camera::stepCameraHistoryForward(v15);
    goto LABEL_21;
  }
  if ( v4 != 102 )
    goto LABEL_21;
  v5 = (const RBX::ServiceProvider *)*((_QWORD *)this + 8);
  if ( !v5 )
    goto LABEL_21;
  for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v5 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
    v5 = i;
  v7 = *((_QWORD *)v5 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_21;
  v9 = (RBX::UserInputService **)RBX::ServiceProvider::refByClass<RBX::UserInputService>(v5);
  v10 = *v9;
  if ( !*v9
    || !RBX::UserInputService::isKeyDown(*v9, RBX::KeyCode::SDLK_LCTRL)
    && !RBX::UserInputService::isKeyDown(v10, RBX::KeyCode::SDLK_RCTRL) )
  {
    goto LABEL_21;
  }
  v11 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 392LL))(*((_QWORD *)this + 8));
  if ( RBX::Camera::isCharacterCamera(v11) )
    goto LABEL_21;
  v12 = (RBX::VerbContainer *)(*((_QWORD *)this + 8) + 560LL);
  *(_OWORD *)v21 = 0;
  v19 = 12;
  strcpy(v20, "Camera");
  v17 = 0;
  v18 = 0;
  LOBYTE(v17) = 8;
  *(_DWORD *)((char *)&v17 + 1) = 1836019546;
  BYTE5(v17) = 0;
  *((_QWORD *)&v22 + 1) = 0;
  ptr = 0;
  LOBYTE(v22) = 14;
  strcpy((char *)&v22 + 1, "Extents");
  WhitelistVerb = RBX::VerbContainer::getWhitelistVerb(
                    v12,
                    (const std::string *)&v19,
                    (const std::string *)&v17,
                    (const std::string *)&v22);
  if ( (v22 & 1) == 0 )
  {
    if ( (v17 & 1) == 0 )
      goto LABEL_14;
LABEL_23:
    operator delete(v18);
    if ( (v19 & 1) == 0 )
    {
LABEL_15:
      if ( !WhitelistVerb )
        goto LABEL_21;
      goto LABEL_25;
    }
    goto LABEL_24;
  }
  operator delete(ptr);
  if ( (v17 & 1) != 0 )
    goto LABEL_23;
LABEL_14:
  if ( (v19 & 1) == 0 )
    goto LABEL_15;
LABEL_24:
  operator delete(v21[1]);
  if ( WhitelistVerb )
LABEL_25:
    (*((void (__fastcall **)(RBX::Verb *, _QWORD))WhitelistVerb->_vptr$Verb + 6))(
      WhitelistVerb,
      *(_QWORD *)(*((_QWORD *)this + 8) + 808LL));
LABEL_21:
  *a1 = 0;
  return a1;
}


// Address: 0x13ee500 | Name: _ZN3RBX13ArrowToolBase13render3dAdornEPNS_5AdornE
void __fastcall RBX::ArrowToolBase::render3dAdorn(RBX::ArrowToolBase *this, RBX::Adorn *adorn)
{
  RBX::ArrowToolBase::renderHoverOver(this, adorn, 0);
}


// Address: 0x13ee510 | Name: _ZN3RBX13ArrowToolBase15renderHoverOverEPNS_5AdornEb
void __fastcall RBX::ArrowToolBase::renderHoverOver(RBX::ArrowToolBase *this, RBX::Adorn *adorn, bool drillDownOnly)
{
  __int64 v4; // rbp
  __int64 v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v7; // rbp
  __int64 v8; // r12
  RBX::Reflection::ClassDescriptor *v9; // rax
  __int64 v10; // rbp
  __int64 v11; // r12
  RBX::Reflection::ClassDescriptor *v12; // rax
  bool isCounterpartKeyDown; // al
  __int64 v14; // rax
  __int64 v15; // rbp
  RBX::Reflection::ClassDescriptor *v16; // rax
  __int64 v17; // rbp
  __int64 v18; // r15
  RBX::Reflection::ClassDescriptor *v19; // rax
  __int64 v20; // rbp
  __int64 v21; // r15
  RBX::Reflection::ClassDescriptor *v22; // rax
  RBX::Attachment *v23; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *v25; // rax
  RBX::Constraints::Constraint *v26; // rbx
  const RBX::Reflection::ClassDescriptor *v27; // rbp
  RBX::Reflection::ClassDescriptor *v28; // rax
  __int64 v29; // rcx
  RBX::Instance *v30; // rbx
  void *v31; // rax
  char *v32; // r13
  char *v33; // r15
  unsigned __int64 v34; // rbx
  __int64 v35; // rbp
  const void *v36; // rdi
  volatile signed __int32 *v37; // r13
  void *v38; // rax
  volatile signed __int32 *v39; // rbx
  void *v40; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v42; // [rsp+10h] [rbp-38h]

  if ( *((_QWORD *)this + 16) )
  {
    if ( RBX::Workspace::getShowConstraintDetails(*((const RBX::Workspace **)this + 8)) )
    {
      v4 = *((_QWORD *)this + 16);
      v5 = *(_QWORD *)(v4 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( v4 )
      {
        if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          goto LABEL_9;
      }
      if ( (v7 = *((_QWORD *)this + 16), v8 = *(_QWORD *)(v7 + 24), v9 = Class_getDescriptorPtr(0), v7)
        && *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                              + 364)
        || (v10 = *((_QWORD *)this + 16), v11 = *(_QWORD *)(v10 + 24), v12 = Class_getDescriptorPtr(0), v10)
        && *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                                + 364) )
      {
LABEL_9:
        ptr[0] = *((void **)this + 17);
        isCounterpartKeyDown = RBX::AttachmentTool::isCounterpartKeyDown(*((RBX::Workspace **)this + 8));
        RBX::HoverTooltipData::draw(
          (RBX::ArrowToolBase *)((char *)this + 2288),
          adorn,
          (const RBX::Vector2 *)ptr,
          (RBX::ArrowToolBase *)((char *)this + 152),
          isCounterpartKeyDown);
      }
    }
    v14 = *((_QWORD *)this + 16);
    if ( v14 && drillDownOnly )
    {
      if ( !*((_BYTE *)this + 120) )
        return;
    }
    else if ( !v14 )
    {
      return;
    }
    v15 = *(_QWORD *)(v14 + 24);
    v16 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v15 + 726) - (unsigned int)*((unsigned __int16 *)v16 + 363) <= *((unsigned __int16 *)v16
                                                                                              + 364)
      || (v17 = *((_QWORD *)this + 16), v18 = *(_QWORD *)(v17 + 24), v19 = Class_getDescriptorPtr(0), v17)
      && *(unsigned __int16 *)(v18 + 726) - (unsigned int)*((unsigned __int16 *)v19 + 363) <= *((unsigned __int16 *)v19
                                                                                              + 364)
      || (v20 = *((_QWORD *)this + 16), v21 = *(_QWORD *)(v20 + 24), v22 = Class_getDescriptorPtr(0), v20)
      && *(unsigned __int16 *)(v21 + 726) - (unsigned int)*((unsigned __int16 *)v22 + 363) <= *((unsigned __int16 *)v22
                                                                                              + 364) )
    {
      if ( !RBX::Workspace::getShowConstraintDetails(*((const RBX::Workspace **)this + 8)) )
      {
        v23 = (RBX::Attachment *)*((_QWORD *)this + 16);
        descriptor = v23->descriptor;
        v25 = Class_getDescriptorPtr(0);
        if ( v23
          && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v25 + 363) <= *((unsigned __int16 *)v25 + 364) )
        {
          RBX::Attachment::render3dGameAdornWithBoundingBox(
            v23,
            adorn,
            RBX::Attachment::SelectState::SelectState_Hovered);
        }
        else
        {
          v26 = (RBX::Constraints::Constraint *)*((_QWORD *)this + 16);
          v27 = v26->descriptor;
          v28 = Class_getDescriptorPtr(0);
          if ( v26 )
          {
            if ( *((unsigned __int16 *)v27 + 363) - (unsigned int)*((unsigned __int16 *)v28 + 363) <= *((unsigned __int16 *)v28 + 364) )
              RBX::Constraints::Constraint::render3dGameAdornWithBoundingBox(
                v26,
                adorn,
                RBX::Constraints::Constraint::SelectState::SelectState_Hovered);
          }
        }
      }
    }
    else
    {
      v29 = 128;
      if ( !*((_BYTE *)this + 120) )
        v29 = 2336;
      v30 = *(RBX::Instance **)((char *)this + v29);
      if ( v30 )
      {
        v31 = __dynamic_cast(
                v30,
                (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable,
                -2);
        if ( v31 )
          (*(void (__fastcall **)(void *, RBX::Adorn *, __int64))(*(_QWORD *)v31 + 56LL))(v31, adorn, 2);
      }
      *(_OWORD *)ptr = 0;
      v42 = 0;
      RBX::PartInstance::findHighlightableDescendants(v30, ptr);
      v32 = (char *)ptr[0];
      v33 = (char *)ptr[1];
      if ( ptr[1] != ptr[0] )
      {
        v34 = 0;
        v35 = 8;
        do
        {
          v36 = *(const void **)&v32[v35 - 8];
          v37 = *(volatile signed __int32 **)&v32[v35];
          if ( v37 )
            _InterlockedAdd(v37 + 2, 1u);
          if ( v36 )
          {
            v38 = __dynamic_cast(
                    v36,
                    (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                    (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable,
                    -2);
            if ( v38 )
              (*(void (__fastcall **)(void *, RBX::Adorn *, __int64))(*(_QWORD *)v38 + 56LL))(v38, adorn, 2);
          }
          if ( v37 )
          {
            if ( !_InterlockedSub(v37 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
              if ( !_InterlockedSub(v37 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
            }
          }
          ++v34;
          v32 = (char *)ptr[0];
          v33 = (char *)ptr[1];
          v35 += 16;
        }
        while ( v34 < ((char *)ptr[1] - (char *)ptr[0]) >> 4 );
      }
      if ( v32 )
      {
        if ( v32 == v33 )
        {
          v40 = v32;
        }
        else
        {
          do
          {
            v39 = (volatile signed __int32 *)*((_QWORD *)v33 - 1);
            if ( v39 )
            {
              if ( !_InterlockedSub(v39 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
                if ( !_InterlockedSub(v39 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
              }
            }
            v33 -= 16;
          }
          while ( v32 != v33 );
          v40 = ptr[0];
        }
        ptr[1] = v32;
        operator delete(v40);
      }
    }
  }
}


// Address: 0x13eea10 | Name: _ZN3RBX16AdvArrowToolBase21saveToolAffectedPartsEv
void __fastcall RBX::AdvArrowToolBase::saveToolAffectedParts(RBX::AdvArrowToolBase *this)
{
  RBX::FilteredSelection<RBX::PVInstance> *v1; // rax
  __int64 v2; // rcx
  unsigned __int64 v3; // r12
  boost::detail::sp_counted_base *v4; // rdx
  boost::shared_ptr<RBX::PartInstance>::element_type **v5; // rcx
  signed __int32 use_count; // eax
  signed __int32 v7; // ett
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::PartInstance> v10; // [rsp+0h] [rbp-48h] BYREF
  RBX::ServiceClient<RBX::FilteredSelection<RBX::PVInstance> > v11; // [rsp+10h] [rbp-38h] BYREF

  v11.context = (RBX::Instance *)*((_QWORD *)this + 8);
  v11.service = 0;
  v1 = RBX::ServiceClient<RBX::FilteredSelection<RBX::PVInstance>>::createService(&v11);
  RBX::DragUtilities::pvsToParts((RBX::FilteredSelection<RBX::PVInstance> *)((char *)v1 + 160), (char *)this + 2456);
  v2 = *((_QWORD *)this + 307);
  if ( *((_QWORD *)this + 308) != v2 )
  {
    v3 = 0;
    do
    {
      v10.px = 0;
      v4 = *(boost::detail::sp_counted_base **)(v2 + 16 * v3 + 8);
      v10.pn.pi_ = v4;
      if ( v4 )
      {
        v5 = (boost::shared_ptr<RBX::PartInstance>::element_type **)(16 * v3 + v2);
        use_count = v4->use_count_;
        while ( use_count )
        {
          v7 = use_count;
          use_count = _InterlockedCompareExchange(&v4->use_count_, use_count + 1, use_count);
          if ( v7 == use_count )
          {
            v10.px = *v5;
            goto LABEL_9;
          }
        }
        v10.pn.pi_ = 0;
      }
LABEL_9:
      if ( RBX::PartInstance::nonNullInWorkspace(&v10) )
        RBX::PartInstance::incrementToolEffect(v10.px);
      pi = v10.pn.pi_;
      if ( v10.pn.pi_ )
      {
        if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      ++v3;
      v2 = *((_QWORD *)this + 307);
    }
    while ( v3 < (*((_QWORD *)this + 308) - v2) >> 4 );
  }
  v9 = v11.service.pn.pi_;
  if ( v11.service.pn.pi_ && !_InterlockedSub(&v11.service.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
    if ( !_InterlockedSub(&v9->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
  }
}


// Address: 0x13eebf0 | Name: _ZN3RBX16AdvArrowToolBase22clearToolAffectedPartsEv
void __fastcall RBX::AdvArrowToolBase::clearToolAffectedParts(RBX::AdvArrowToolBase *this)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  boost::detail::sp_counted_base *v4; // rcx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  volatile signed __int32 *v7; // r12
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  RBX::PartInstance *v10; // rdi
  boost::detail::sp_counted_base *pi; // r12
  __int64 i; // r14
  volatile signed __int32 *v13; // rdi
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+8h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 307);
  if ( v2 != *((_QWORD *)this + 308) )
  {
    do
    {
      v3 = *(_QWORD *)(v2 + 8);
      if ( v3 && *(_DWORD *)(v3 + 8) )
      {
        part.px = 0;
        v4 = *(boost::detail::sp_counted_base **)(v2 + 8);
        part.pn.pi_ = v4;
        if ( v4 )
        {
          use_count = v4->use_count_;
          while ( use_count )
          {
            v6 = use_count;
            use_count = _InterlockedCompareExchange(&v4->use_count_, use_count + 1, use_count);
            if ( v6 == use_count )
            {
              part.px = *(boost::shared_ptr<RBX::PartInstance>::element_type **)v2;
              goto LABEL_10;
            }
          }
          part.pn.pi_ = 0;
        }
LABEL_10:
        if ( RBX::PartInstance::nonNullInWorkspace(&part) )
        {
          v7 = *(volatile signed __int32 **)(v2 + 8);
          if ( v7 )
          {
            v8 = *((_DWORD *)v7 + 2);
            while ( v8 )
            {
              v9 = v8;
              v8 = _InterlockedCompareExchange(v7 + 2, v8 + 1, v8);
              if ( v9 == v8 )
              {
                v10 = *(RBX::PartInstance **)v2;
                goto LABEL_17;
              }
            }
          }
          v7 = 0;
          v10 = 0;
LABEL_17:
          RBX::PartInstance::decrementToolEffect(v10);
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
        pi = part.pn.pi_;
        if ( part.pn.pi_ )
        {
          if ( !_InterlockedSub(&part.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
      }
      v2 += 16;
    }
    while ( v2 != *((_QWORD *)this + 308) );
    for ( i = *((_QWORD *)this + 307); i != v2; v2 -= 16 )
    {
      v13 = *(volatile signed __int32 **)(v2 - 8);
      if ( v13 && !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
    v2 = i;
  }
  *((_QWORD *)this + 308) = v2;
}


// Address: 0x13eee10 | Name: _ZN3RBX10Reflection8EnumDescINS_29AdvArrowToolJointCreationModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "JointCreationMode");
  *(_QWORD *)this = &off_28B34F0;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28B3520, 3);
}


// Address: 0x13eee60 | Name: _ZN3RBX10Reflection7Variant7convertINS_29AdvArrowToolJointCreationModeEEERT_v
RBX::AdvArrowToolJointCreationMode *__fastcall RBX::Reflection::Variant::convert<RBX::AdvArrowToolJointCreationMode>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::AdvArrowToolJointCreationMode>(this);
}


// Address: 0x13eee70 | Name: _ZN3RBX15StringConverterINS_29AdvArrowToolJointCreationModeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::AdvArrowToolJointCreationMode>::convertToValue(
        const std::string *text,
        RBX::AdvArrowToolJointCreationMode *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x13eeeb0 | Name: _ZNK3RBX16AdvArrowToolBase13getCursorNameEv
RBX::AdvArrowToolBase *__fastcall RBX::AdvArrowToolBase::getCursorName(RBX::AdvArrowToolBase *this, __int64 a2)
{
  _BYTE *v2; // rax

  if ( *(_QWORD *)(a2 + 128) && *(_BYTE *)(a2 + 148) )
  {
    *(_OWORD *)this = 0;
    *((_BYTE *)this + 17) = 0;
    *((_WORD *)this + 9) = 0;
    *((_DWORD *)this + 5) = 0;
    strcpy((char *)this, "(advCursor-opene");
    v2 = (char *)this + 21;
  }
  else
  {
    *(_OWORD *)this = 0;
    *((_BYTE *)this + 17) = 0;
    *((_WORD *)this + 9) = 0;
    *((_DWORD *)this + 5) = 0;
    strcpy((char *)this, "\"advCursor-defau");
    v2 = (char *)this + 18;
  }
  *v2 = 0;
  return this;
}


// Address: 0x13eef20 | Name: _ZN3RBX16AdvArrowToolBase9onKeyDownERKN5boost10shared_ptrINS_11InputObjectEEE
__int64 __fastcall RBX::AdvArrowToolBase::onKeyDown(
        __int64 a1,
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::shared_from<RBX::MouseCommand>(this);
  return a1;
}


// Address: 0x13eef30 | Name: _ZN3RBX16AdvArrowToolBase11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::PartInstance *__fastcall RBX::AdvArrowToolBase::onMouseDown(
        RBX::PartInstance *a1,
        RBX::AdvArrowToolBase *this,
        boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::PartInstance *v4; // r12
  RBX::Workspace **v5; // r15
  volatile signed __int32 *v6; // rbp
  _BYTE *v7; // rbp
  RBX::Instance *ConstraintOrAttachment; // rax
  RBX::Attachment *v9; // r13
  RBX::Selection *v10; // r14
  RBX::Instance ***v11; // rax
  RBX::Instance **v12; // rbp
  RBX::Instance **v13; // rbx
  boost::shared_ptr<const RBX::Instance> v14; // rax
  RBX::Instance **v15; // r14
  volatile signed __int32 *v16; // rbx
  RBX::Selection *v17; // rax
  int v18; // ebp
  RBX::Workspace *v19; // rbp
  RBX::Workspace *i; // rax
  __int64 v21; // r12
  boost::shared_ptr<RBX::Instance>::element_type *v22; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Selection *v24; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v26; // rax
  RBX::Vector3 *v27; // rax
  bool isKeyDown; // al
  boost::shared_ptr<RBX::InputObject> *v29; // r14
  RBX::Selection *v30; // r14
  RBX::Instance ***v31; // rax
  RBX::Instance **v32; // rbp
  RBX::Instance **v33; // rbx
  boost::detail::sp_counted_base *pi; // rsi
  boost::shared_ptr<const RBX::Instance> v35; // rax
  RBX::Instance **v36; // r14
  volatile signed __int32 *v37; // rbx
  RBX::Selection *v38; // rax
  char *v39; // rbp
  _QWORD *v40; // rax
  volatile signed __int32 *px; // rbp
  boost::detail::sp_counted_base *v42; // rbx
  boost::detail::sp_counted_base *v43; // rbx
  RBX::Selection *v45; // r13
  RBX::Instance ***v46; // rax
  RBX::Instance **v47; // rbp
  RBX::Instance **v48; // rbx
  boost::detail::sp_counted_base *v49; // rsi
  boost::shared_ptr<const RBX::Instance> v50; // rax
  RBX::Instance **v51; // r13
  volatile signed __int32 *v52; // rbx
  boost::detail::sp_counted_base **v53; // rax
  boost::detail::sp_counted_base *v54; // rbp
  int (**v55)(void); // r13
  int (*v56)(void); // rbx
  RBX::Reflection::ClassDescriptor *v57; // rax
  RBX::Instance *v58; // rsi
  RBX::Attachment *v59; // rbx
  boost::detail::sp_counted_base *v60; // rbp
  volatile signed __int32 *v61; // r13
  RBX::Selection *v62; // rax
  const boost::shared_ptr<RBX::InputObject> *v63; // rax
  RBX::Vector3 *v64; // rsi
  boost::shared_ptr<RBX::MouseCommand> v65; // rax
  boost::detail::sp_counted_base *v66; // rbx
  boost::detail::sp_counted_base *v67; // rbx
  boost::detail::sp_counted_base *v68; // rbx
  boost::shared_ptr<RBX::Instance> v69; // [rsp-10h] [rbp-108h]
  RBX::ServiceClient<RBX::Selection> v70; // [rsp+0h] [rbp-F8h] BYREF
  RBX::ServiceClient<RBX::Selection> v71; // [rsp+18h] [rbp-E0h] BYREF
  float v72; // [rsp+34h] [rbp-C4h] BYREF
  RBX::Vector3 *UnlockedPartFavorSelection; // [rsp+38h] [rbp-C0h]
  RBX::ServiceClient<RBX::FilteredSelection<RBX::Instance> > v74; // [rsp+40h] [rbp-B8h] BYREF
  float v75; // [rsp+5Ch] [rbp-9Ch] BYREF
  RBX::Vector3 distance; // [rsp+60h] [rbp-98h] BYREF
  RBX::PartInstance *part; // [rsp+70h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Instance> selectIfNoDrag; // [rsp+78h] [rbp-80h] BYREF
  RBX::Attachment *args; // [rsp+88h] [rbp-70h] BYREF
  boost::detail::sp_counted_base *v80; // [rsp+90h] [rbp-68h]
  boost::shared_ptr<RBX::InputObject> *v81; // [rsp+98h] [rbp-60h]
  RBX::Vector3 v82; // [rsp+A0h] [rbp-58h] BYREF
  int surfaceId; // [rsp+ACh] [rbp-4Ch] BYREF
  RBX::Vector3 hitWorld[6]; // [rsp+B0h] [rbp-48h] BYREF

  v4 = a1;
  *(_QWORD *)&distance.x = 0;
  distance.z = 0.0;
  v72 = INFINITY;
  v75 = INFINITY;
  if ( stru_2A1E9F0.value )
  {
    *(_QWORD *)&hitWorld[0].x = *((_QWORD *)this + 8);
    *(_OWORD *)&hitWorld[0].z = 0;
    UnlockedPartFavorSelection = (RBX::Vector3 *)RBX::MouseCommand::getUnlockedPartFavorSelection(
                                                   (RBX::MouseCommand *)this,
                                                   inputObject,
                                                   v70,
                                                   hitWorld,
                                                   &distance.x);
    v5 = (RBX::Workspace **)((char *)this + 64);
    v6 = *(volatile signed __int32 **)&hitWorld[1].y;
    if ( *(_QWORD *)&hitWorld[1].y )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&hitWorld[1].y + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  else
  {
    UnlockedPartFavorSelection = (RBX::Vector3 *)RBX::MouseCommand::getUnlockedPart(
                                                   (RBX::MouseCommand *)this,
                                                   inputObject,
                                                   &distance,
                                                   &v72);
    v5 = (RBX::Workspace **)((char *)this + 64);
  }
  *(_QWORD *)&v82.x = 0;
  v82.z = 0.0;
  HIBYTE(v70.service.px) = 0;
  v7 = (char *)this + 148;
  ConstraintOrAttachment = RBX::MouseCommand::getConstraintOrAttachment(
                             *((RBX::Workspace **)this + 8),
                             inputObject,
                             0,
                             &v82,
                             &v75,
                             (bool *)&v70.service.px + 7,
                             (bool *)this + 148,
                             0);
  if ( !ConstraintOrAttachment )
  {
    if ( !UnlockedPartFavorSelection )
    {
      v39 = (char *)operator new(0xE0u);
      RBX::BoxSelectCommand::BoxSelectCommand((RBX::BoxSelectCommand *)v39, *v5);
      v71.context = (RBX::Instance *)v39;
      v71.service.px = 0;
      v40 = operator new(0x20u);
      v40[1] = 0x100000001LL;
      *v40 = &off_28B3F28;
      v40[2] = v39;
      v71.service.px = v40;
      boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::BoxSelectCommand,RBX::BoxSelectCommand>(
        (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v39 + 40),
        (const boost::shared_ptr<RBX::BoxSelectCommand> *)&v71,
        (RBX::BoxSelectCommand *)v39);
      px = (volatile signed __int32 *)v71.service.px;
      (*((void (__fastcall **)(RBX::PartInstance *, RBX::Instance *, boost::shared_ptr<RBX::InputObject> *))v71.context->_vptr$EventSource
       + 9))(
        a1,
        v71.context,
        inputObject);
      if ( px )
      {
        if ( !_InterlockedSub(px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
      }
      return v4;
    }
LABEL_23:
    v81 = inputObject;
    *v7 = 1;
    v19 = *v5;
    if ( *v5 )
    {
      for ( i = (RBX::Workspace *)*((_QWORD *)v19 + 11); i; i = (RBX::Workspace *)*((_QWORD *)i + 11) )
        v19 = i;
      v21 = *((_QWORD *)v19 + 3);
      v22 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v21 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v22 = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v19)->px;
    }
    else
    {
      v22 = 0;
    }
    if ( RBX::ArrowToolBase::shouldSelectItemUnderCursor(this) )
      v27 = UnlockedPartFavorSelection;
    else
      v27 = (RBX::Vector3 *)*((_QWORD *)this + 292);
    v70.service.pn.pi_ = (boost::detail::sp_counted_base *)v27;
    v4 = a1;
    v71.context = (RBX::Instance *)*v5;
    v71.service = 0;
    isKeyDown = RBX::UserInputService::isKeyDown((RBX::UserInputService *)v22, RBX::KeyCode::SDLK_LCTRL);
    v29 = v81;
    if ( isKeyDown
      || RBX::UserInputService::isKeyDown((RBX::UserInputService *)v22, RBX::KeyCode::SDLK_RCTRL)
      || RBX::UserInputService::isKeyDown((RBX::UserInputService *)v22, RBX::KeyCode::SDLK_LSHIFT)
      || RBX::UserInputService::isKeyDown((RBX::UserInputService *)v22, RBX::KeyCode::SDLK_RSHIFT) )
    {
      v30 = RBX::ServiceClient<RBX::Selection>::createService(&v71);
      v31 = (RBX::Instance ***)*((_QWORD *)v30 + 17);
      v32 = *v31;
      v33 = v31[1];
      pi = v70.service.pn.pi_;
      v35 = RBX::shared_from<RBX::Instance const>((const RBX::Instance *)v70.service.pn.pi_);
      if ( v32 != v33 )
      {
        while ( *v32 != v74.context )
        {
          v32 += 2;
          if ( v33 == v32 )
          {
            v32 = v33;
            break;
          }
        }
      }
      v36 = *(RBX::Instance ***)(*((_QWORD *)v30 + 17) + 8LL);
      v37 = (volatile signed __int32 *)v74.service.px;
      if ( v74.service.px )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v74.service.px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::detail::sp_counted_base *))(*(_QWORD *)v37 + 16LL))(
            v37,
            pi,
            v35.pn.pi_);
          if ( !_InterlockedSub(v37 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
        }
      }
      v38 = RBX::ServiceClient<RBX::Selection>::createService(&v71);
      if ( v32 == v36 )
        RBX::Selection::addToSelection(v38, (RBX::Instance *)v70.service.pn.pi_);
      else
        RBX::Selection::removeFromSelection(v38, (RBX::Instance *)v70.service.pn.pi_);
      v42 = v71.service.pn.pi_;
      if ( v71.service.pn.pi_ )
      {
        if ( !_InterlockedSub(&v71.service.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 2))(v42);
          if ( !_InterlockedSub(&v42->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 3))(v42);
        }
      }
      goto LABEL_67;
    }
    if ( v70.service.pn.pi_ )
    {
      v45 = RBX::ServiceClient<RBX::Selection>::createService(&v71);
      v46 = (RBX::Instance ***)*((_QWORD *)v45 + 17);
      v47 = *v46;
      v48 = v46[1];
      v49 = v70.service.pn.pi_;
      v50 = RBX::shared_from<RBX::Instance const>((const RBX::Instance *)v70.service.pn.pi_);
      if ( v47 != v48 )
      {
        while ( *v47 != v74.context )
        {
          v47 += 2;
          if ( v48 == v47 )
          {
            v47 = v48;
            break;
          }
        }
      }
      v51 = *(RBX::Instance ***)(*((_QWORD *)v45 + 17) + 8LL);
      v52 = (volatile signed __int32 *)v74.service.px;
      if ( v74.service.px )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v74.service.px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::detail::sp_counted_base *))(*(_QWORD *)v52 + 16LL))(
            v52,
            v49,
            v50.pn.pi_);
          if ( !_InterlockedSub(v52 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
        }
      }
      if ( v47 != v51 )
      {
        part = (RBX::PartInstance *)UnlockedPartFavorSelection;
        RBX::MouseCommand::getSurface(*v5, v29, 0, &part, &surfaceId);
        if ( v74.context
          && (v53 = (boost::detail::sp_counted_base **)part->children.object.px) != 0
          && (v54 = *v53, v70.service.pn.pi_ = v53[1], v54 != v70.service.pn.pi_) )
        {
          while ( 1 )
          {
            v55 = v54->_vptr$sp_counted_base;
            if ( v54->_vptr$sp_counted_base )
            {
              v56 = v55[3];
              v57 = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)v56 + 363) - (unsigned int)*((unsigned __int16 *)v57 + 363) <= *((unsigned __int16 *)v57 + 364)
                && *((_DWORD *)v55 + 42) == LODWORD(v74.service.px) )
              {
                break;
              }
            }
            if ( v70.service.pn.pi_ == ++v54 )
              goto LABEL_86;
          }
          v58 = (RBX::Instance *)v55;
        }
        else
        {
LABEL_86:
          v58 = 0;
        }
        RBX::shared_from<RBX::Instance>(&args, v58);
        v59 = args;
        v60 = v80;
        v61 = (volatile signed __int32 *)v80;
        goto LABEL_90;
      }
      v62 = RBX::ServiceClient<RBX::Selection>::createService(&v71);
      RBX::Selection::setSelection(v62, (RBX::Instance *)v70.service.pn.pi_);
    }
    v59 = 0;
    v60 = 0;
    v61 = 0;
LABEL_90:
    v74.context = (RBX::Instance *)*v5;
    v74.service = 0;
    v63 = (const boost::shared_ptr<RBX::InputObject> *)((char *)RBX::ServiceClient<RBX::FilteredSelection<RBX::Instance>>::createService(&v74)
                                                      + 160);
    selectIfNoDrag.px = v59;
    selectIfNoDrag.pn.pi_ = v60;
    if ( v61 )
      _InterlockedAdd(v61 + 2, 1u);
    v64 = UnlockedPartFavorSelection;
    v69.px = (boost::shared_ptr<RBX::Instance>::element_type *)&selectIfNoDrag;
    v65 = RBX::AdvDragTool::onMouseDown(
            a1,
            UnlockedPartFavorSelection,
            (const std::vector<RBX::Instance *> *)&distance,
            v63,
            (RBX::Workspace *)v29,
            v69);
    v66 = selectIfNoDrag.pn.pi_;
    if ( selectIfNoDrag.pn.pi_ )
    {
      if ( !_InterlockedSub(&selectIfNoDrag.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Vector3 *, boost::detail::sp_counted_base *))v66->_vptr$sp_counted_base
         + 2))(
          v66,
          v64,
          v65.pn.pi_);
        if ( !_InterlockedSub(&v66->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v66->_vptr$sp_counted_base + 3))(v66);
      }
    }
    v67 = v74.service.pn.pi_;
    if ( v74.service.pn.pi_ )
    {
      if ( !_InterlockedSub(&v74.service.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Vector3 *, boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base
         + 2))(
          v67,
          v64,
          v65.pn.pi_);
        if ( !_InterlockedSub(&v67->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 3))(v67);
      }
    }
    if ( v61 )
    {
      if ( !_InterlockedSub(v61 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Vector3 *, boost::detail::sp_counted_base *))(*(_QWORD *)v61 + 16LL))(
          v61,
          v64,
          v65.pn.pi_);
        if ( !_InterlockedSub(v61 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
      }
    }
    v68 = v71.service.pn.pi_;
    if ( v71.service.pn.pi_ )
    {
      if ( !_InterlockedSub(&v71.service.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Vector3 *, boost::detail::sp_counted_base *))v68->_vptr$sp_counted_base
         + 2))(
          v68,
          v64,
          v65.pn.pi_);
        if ( !_InterlockedSub(&v68->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v68->_vptr$sp_counted_base + 3))(v68);
      }
    }
    return v4;
  }
  v9 = (RBX::Attachment *)ConstraintOrAttachment;
  if ( UnlockedPartFavorSelection && !HIBYTE(v70.service.px) && v72 <= v75 )
    goto LABEL_23;
  v71.context = (RBX::Instance *)*v5;
  v71.service = 0;
  if ( RBX::AttachmentTool::isAddToSelectionKeyDown((RBX::Workspace *)v71.context) )
  {
    v10 = RBX::ServiceClient<RBX::Selection>::createService(&v71);
    v11 = (RBX::Instance ***)*((_QWORD *)v10 + 17);
    v12 = *v11;
    v13 = v11[1];
    v14 = RBX::shared_from<RBX::Instance const>(v9);
    if ( v12 != v13 )
    {
      while ( *v12 != v74.context )
      {
        v12 += 2;
        if ( v13 == v12 )
        {
          v12 = v13;
          break;
        }
      }
    }
    v15 = *(RBX::Instance ***)(*((_QWORD *)v10 + 17) + 8LL);
    v16 = (volatile signed __int32 *)v74.service.px;
    if ( v74.service.px )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v74.service.px + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Attachment *, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
          v16,
          v9,
          v14.pn.pi_);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
    v17 = RBX::ServiceClient<RBX::Selection>::createService(&v71);
    if ( v12 == v15 )
    {
      v18 = 0;
      RBX::Selection::addToSelection(v17, v9);
    }
    else
    {
      v18 = 0;
      RBX::Selection::removeFromSelection(v17, v9);
    }
  }
  else
  {
    v24 = RBX::ServiceClient<RBX::Selection>::createService(&v71);
    RBX::Selection::setSelection(v24, v9);
    if ( *v7 )
    {
      descriptor = v9->descriptor;
      v26 = Class_getDescriptorPtr(0);
      v18 = 0;
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v26 + 363) > *((unsigned __int16 *)v26 + 364) )
        v9 = 0;
      args = v9;
      if ( v9 )
      {
        RBX::Creatable<RBX::MouseCommand>::create<RBX::AttachmentDraggerTool,RBX::Workspace *&,RBX::Attachment *&>(
          v5,
          &args);
        *(_OWORD *)&a1->_vptr$EventSource = *(_OWORD *)&v74.context;
        v18 = 1;
      }
    }
    else
    {
      v18 = 0;
    }
  }
  v43 = v71.service.pn.pi_;
  if ( v71.service.pn.pi_ )
  {
    if ( !_InterlockedSub(&v71.service.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
      if ( !_InterlockedSub(&v43->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
    }
  }
  if ( !v18 )
LABEL_67:
    *(_OWORD *)&v4->_vptr$EventSource = 0;
  return v4;
}


// Address: 0x13ef9e0 | Name: _ZN3RBX16AdvArrowToolBase11onMouseMoveERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::AdvArrowToolBase::onMouseMove(
        RBX::AdvArrowToolBase *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  byte_2A1EA04 = 1;
  RBX::AdvArrowToolBase::determineManualJointConditions(this);
}


// Address: 0x13ef9f0 | Name: _ZN3RBX16AdvArrowToolBase30determineManualJointConditionsEv
void __fastcall RBX::AdvArrowToolBase::determineManualJointConditions(RBX::AdvArrowToolBase *this)
{
  const std::vector<RBX::Instance *> *v1; // rsi
  char v2; // al
  void *v3; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  RBX::FilteredSelection<RBX::Instance> *v5; // rax
  RBX::FilteredSelection<RBX::Instance> *v6; // rax
  _QWORD v7[4]; // [rsp+0h] [rbp-98h] BYREF
  _QWORD v8[4]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v9[3]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v10[3]; // [rsp+58h] [rbp-40h] BYREF
  RBX::ServiceClient<RBX::FilteredSelection<RBX::Instance> > v11; // [rsp+70h] [rbp-28h] BYREF

  v11.context = (RBX::Instance *)*((_QWORD *)this + 8);
  v11.service = 0;
  *((_BYTE *)this + 2384) = byte_285C048;
  v1 = (RBX::FilteredSelection<RBX::Instance> *)((char *)RBX::ServiceClient<RBX::FilteredSelection<RBX::Instance>>::createService(&v11)
                                               + 160);
  RBX::ManualJointHelper::setSelectedPrimitives((RBX::AdvArrowToolBase *)((char *)this + 2344), v1);
  v2 = byte_285C048;
  if ( stru_2A57098.value )
  {
    if ( byte_285C048 )
    {
      RBX::ManualJointHelper::findPermissibleJointSurfacePairsForArrowTool(
        (RBX::AdvArrowToolBase *)((char *)this + 2344),
        0);
      if ( (unsigned int)((*((_QWORD *)this + 304) - *((_QWORD *)this + 303)) >> 3) )
      {
        strcpy((char *)&v8[2] + 1, "eld");
        BYTE5(v8[2]) = 0;
        HIWORD(v8[2]) = 0;
        strcpy((char *)v8, "&advClosed-hand-");
        (*(void (__fastcall **)(RBX::AdvArrowToolBase *, _QWORD *))(*(_QWORD *)this + 272LL))(this, v8);
        if ( (v8[0] & 1) != 0 )
        {
          v3 = (void *)v8[2];
LABEL_13:
          operator delete(v3);
        }
      }
      else
      {
        v5 = RBX::ServiceClient<RBX::FilteredSelection<RBX::Instance>>::createService(&v11);
        if ( *((_QWORD *)v5 + 21) != *((_QWORD *)v5 + 20) )
        {
          strcpy((char *)v10, ",advClosed-hand-no-weld");
          (*(void (__fastcall **)(RBX::AdvArrowToolBase *, _QWORD *))(*(_QWORD *)this + 272LL))(this, v10);
          if ( (v10[0] & 1) != 0 )
          {
            v3 = (void *)v10[2];
            goto LABEL_13;
          }
        }
      }
    }
  }
  else
  {
    if ( (unsigned __int8)byte_285C048 | (unsigned __int8)byte_285C04A )
    {
      RBX::ManualJointHelper::findPermissibleJointSurfacePairs((RBX::AdvArrowToolBase *)((char *)this + 2344));
      v2 = byte_285C048;
    }
    if ( v2 && (unsigned int)((*((_QWORD *)this + 304) - *((_QWORD *)this + 303)) >> 3) || *((_BYTE *)this + 2386) )
    {
      strcpy((char *)&v7[2] + 1, "eld");
      BYTE5(v7[2]) = 0;
      HIWORD(v7[2]) = 0;
      strcpy((char *)v7, "&advClosed-hand-");
      (*(void (__fastcall **)(RBX::AdvArrowToolBase *, _QWORD *))(*(_QWORD *)this + 272LL))(this, v7);
      if ( (v7[0] & 1) != 0 )
      {
        v3 = (void *)v7[2];
        goto LABEL_13;
      }
    }
    else
    {
      v6 = RBX::ServiceClient<RBX::FilteredSelection<RBX::Instance>>::createService(&v11);
      if ( *((_QWORD *)v6 + 21) != *((_QWORD *)v6 + 20) )
      {
        strcpy((char *)v9, ",advClosed-hand-no-weld");
        (*(void (__fastcall **)(RBX::AdvArrowToolBase *, _QWORD *))(*(_QWORD *)this + 272LL))(this, v9);
        if ( (v9[0] & 1) != 0 )
        {
          v3 = (void *)v9[2];
          goto LABEL_13;
        }
      }
    }
  }
  pi = v11.service.pn.pi_;
  if ( v11.service.pn.pi_ && !_InterlockedSub(&v11.service.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x13efd00 | Name: _ZN3RBX16AdvArrowToolBase19onMouseWheelForwardERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::AdvArrowToolBase::onMouseWheelForward(
        _OWORD *a1,
        RBX::Workspace **this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Constraints::WidgetManager *ConstraintWidgetManager; // rax

  if ( RBX::AttachmentTool::isCounterpartKeyDown(*(this + 8)) )
  {
    ConstraintWidgetManager = RBX::Workspace::getConstraintWidgetManager(*(this + 8));
    RBX::Constraints::WidgetManager::incrementConstraintWidgetScale(ConstraintWidgetManager);
  }
  *a1 = 0;
  return a1;
}


// Address: 0x13efd40 | Name: _ZN3RBX16AdvArrowToolBase20onMouseWheelBackwardERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::AdvArrowToolBase::onMouseWheelBackward(
        _OWORD *a1,
        RBX::Workspace **this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Constraints::WidgetManager *ConstraintWidgetManager; // rax

  if ( RBX::AttachmentTool::isCounterpartKeyDown(*(this + 8)) )
  {
    ConstraintWidgetManager = RBX::Workspace::getConstraintWidgetManager(*(this + 8));
    RBX::Constraints::WidgetManager::decrementConstraintWidgetScale(ConstraintWidgetManager);
  }
  *a1 = 0;
  return a1;
}


// Address: 0x13efd80 | Name: _ZN3RBX16AdvArrowToolBase9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::AdvArrowToolBase::onMouseUp(
        _OWORD *a1,
        const RBX::Instance **this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int64 v3; // rax
  const char *v4; // rax

  if ( byte_2A1EA04 )
  {
    byte_2A1EA04 = 0;
    if ( !stru_2A57098.value )
      RBX::ManualJointHelper::createJointsIfEnabledFromGui((RBX::ManualJointHelper *)(this + 293));
    v3 = ((__int64 (__fastcall *)(const RBX::Instance **, const RBX::Instance **, const boost::shared_ptr<RBX::InputObject> *))(*this)[1].onDemandPtr.px)(
           this,
           this,
           inputObject);
    if ( (*(_BYTE *)v3 & 1) != 0 )
      v4 = *(const char **)(v3 + 16);
    else
      v4 = (const char *)(v3 + 1);
    RBX::ChangeHistoryService::requestWaypoint(v4, *(this + 8));
  }
  *a1 = 0;
  return a1;
}


// Address: 0x13efdf0 | Name: _ZN3RBX16BoxSelectCommandC2EPNS_9WorkspaceE
void __fastcall RBX::BoxSelectCommand::BoxSelectCommand(RBX::BoxSelectCommand *this, RBX::Workspace *workspace)
{
  RBX::MouseCommand::MouseCommand((RBX::MouseCommand *)this, workspace);
  *(_QWORD *)this = &off_28B3560;
  *((_QWORD *)this + 15) = workspace;
  *((_OWORD *)this + 8) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_QWORD *)((char *)this + 146) = 0;
  *((_QWORD *)this + 20) = (char *)this + 168;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *((_QWORD *)this + 27) = 0;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "BoxSelectCommand created: %p", this);
}


// Address: 0x13effe0 | Name: _ZN3RBX16BoxSelectCommandD2Ev
void __fastcall RBX::BoxSelectCommand::~BoxSelectCommand(RBX::BoxSelectCommand *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi
  __int64 v4; // r15
  __int64 v5; // rbx
  volatile signed __int32 *v6; // r12
  void *v7; // rdi
  volatile signed __int32 *v8; // rbx

  *(_QWORD *)this = &off_28B3560;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "BoxSelectCommand destriyed: %p", this);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 27);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 27);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 26);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  if ( v3 && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  v4 = *((_QWORD *)this + 23);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 24);
    if ( v5 == v4 )
    {
      v7 = (void *)*((_QWORD *)this + 23);
    }
    else
    {
      do
      {
        v6 = *(volatile signed __int32 **)(v5 - 8);
        if ( v6 )
        {
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
        }
        v5 -= 16;
      }
      while ( v4 != v5 );
      v7 = (void *)*((_QWORD *)this + 23);
    }
    *((_QWORD *)this + 24) = v4;
    operator delete(v7);
  }
  std::__tree<boost::shared_ptr<RBX::Instance>>::destroy(
    (std::__tree<boost::shared_ptr<RBX::Instance>> *)((char *)this + 160),
    *((std::__tree<boost::shared_ptr<RBX::Instance>>::__node_pointer *)this + 21));
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  RBX::MouseCommand::~MouseCommand((RBX::MouseCommand *)this);
}


// Address: 0x13f01a0 | Name: _ZN3RBX16BoxSelectCommandD0Ev
void __fastcall RBX::BoxSelectCommand::~BoxSelectCommand(RBX::BoxSelectCommand *this)
{
  RBX::BoxSelectCommand::~BoxSelectCommand(this);
  operator delete(this);
}


// Address: 0x13f01c0 | Name: _ZN3RBX16BoxSelectCommand9selectAndERKNSt3__13setIN5boost10shared_ptrINS_8InstanceEEENS1_4lessIS6_EENS1_9allocatorIS6_EEEE
void __fastcall RBX::BoxSelectCommand::selectAnd(
        RBX::BoxSelectCommand *this,
        const std::set<boost::shared_ptr<RBX::Instance>> *newItemsInBox)
{
  std::set<boost::shared_ptr<RBX::Instance>> *v3; // r14
  std::__tree<boost::shared_ptr<RBX::Instance>>::__iter_pointer begin_node; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rax
  _QWORD *p_left; // rcx
  std::__tree_node_base<void *> *v7; // rsi
  _QWORD *v8; // rdx
  __int64 p_parent; // rsi
  bool v10; // zf
  _QWORD *v11; // rdx
  _QWORD *v12; // rsi
  __int64 *v13; // rcx
  __int64 v14; // rcx
  RBX::DataModel *v15; // rax
  RBX::Selection *px; // r12
  boost::detail::sp_if_not_array<std::vector<boost::shared_ptr<RBX::Instance>> >::type v17; // rax
  const boost::shared_ptr<RBX::Instance> *v18; // rbx
  boost::shared_ptr<RBX::Instance>::element_type **v19; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v21; // rcx
  const std::set<boost::shared_ptr<RBX::Instance>> *v22; // rax
  __int64 v23; // rbx
  boost::detail::sp_counted_base *v24; // r12
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v25; // [rsp+0h] [rbp-48h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances; // [rsp+10h] [rbp-38h] BYREF

  v3 = (std::set<boost::shared_ptr<RBX::Instance>> *)((char *)this + 160);
  if ( newItemsInBox->__tree_.__pair3_.__value_ == *((_QWORD *)this + 22) )
  {
    begin_node = newItemsInBox->__tree_.__begin_node_;
    p_pair1 = &newItemsInBox->__tree_.__pair1_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)newItemsInBox->__tree_.__begin_node_ == &newItemsInBox->__tree_.__pair1_ )
      return;
    p_left = &v3->__tree_.__begin_node_->__left_;
    while ( begin_node[4].__left_ == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)p_left[4] )
    {
      v7 = (std::__tree_node_base<void *> *)begin_node;
      v8 = &begin_node[1].__left_->__left_;
      if ( v8 )
      {
        do
        {
          begin_node = (std::__tree<boost::shared_ptr<RBX::Instance>>::__iter_pointer)v8;
          v8 = (_QWORD *)*v8;
        }
        while ( v8 );
      }
      else
      {
        begin_node = begin_node[2].__left_;
        if ( begin_node->__left_ != v7 )
        {
          p_parent = (__int64)&v7->__parent_;
          do
          {
            begin_node = *(std::__tree<boost::shared_ptr<RBX::Instance>>::__iter_pointer *)(*(_QWORD *)p_parent + 16LL);
            v10 = begin_node->__left_ == *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)p_parent;
            p_parent = *(_QWORD *)p_parent + 16LL;
          }
          while ( !v10 );
        }
      }
      v11 = (_QWORD *)p_left[1];
      if ( v11 )
      {
        do
        {
          v12 = v11;
          v11 = (_QWORD *)*v11;
        }
        while ( v11 );
      }
      else
      {
        v12 = (_QWORD *)p_left[2];
        if ( (_QWORD *)*v12 != p_left )
        {
          v13 = p_left + 2;
          do
          {
            v14 = *v13;
            v12 = *(_QWORD **)(v14 + 16);
            v10 = *v12 == v14;
            v13 = (__int64 *)(v14 + 16);
          }
          while ( !v10 );
        }
      }
      p_left = v12;
      if ( begin_node == (std::__tree<boost::shared_ptr<RBX::Instance>>::__iter_pointer)p_pair1 )
        return;
    }
  }
  v15 = RBX::DataModel::get(*((RBX::Instance **)this + 8));
  if ( v15 )
    px = (RBX::Selection *)RBX::ServiceProvider::refByClass<RBX::Selection>((RBX::DataModel *)((char *)v15 + 136))->px;
  else
    px = 0;
  v17 = boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
  v18 = (const boost::shared_ptr<RBX::Instance> *)newItemsInBox->__tree_.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)newItemsInBox->__tree_.__begin_node_ != &newItemsInBox->__tree_.__pair1_ )
  {
    do
    {
      v19 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)v25.px + 1);
      if ( v19 == *((boost::shared_ptr<RBX::Instance>::element_type ***)v25.px + 2) )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
          (std::vector<boost::shared_ptr<RBX::Instance>> *)v25.px,
          v18 + 2);
      }
      else
      {
        *v19 = v18[2].px;
        pi = v18[2].pn.pi_;
        v19[1] = (boost::shared_ptr<RBX::Instance>::element_type *)pi;
        if ( pi )
        {
          _InterlockedAdd(&pi->use_count_, 1u);
          v19 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)v25.px + 1);
        }
        *((_QWORD *)v25.px + 1) = v19 + 2;
      }
      v21 = v18->pn.pi_;
      if ( v21 )
      {
        do
        {
          v22 = (const std::set<boost::shared_ptr<RBX::Instance>> *)v21;
          v21 = (boost::detail::sp_counted_base *)v21->_vptr$sp_counted_base;
        }
        while ( v21 );
      }
      else
      {
        v22 = (const std::set<boost::shared_ptr<RBX::Instance>> *)v18[1].px;
        if ( (const boost::shared_ptr<RBX::Instance> *)v22->__tree_.__begin_node_ != v18 )
        {
          v23 = (__int64)&v18[1];
          do
          {
            v22 = *(const std::set<boost::shared_ptr<RBX::Instance>> **)(*(_QWORD *)v23 + 16LL);
            v10 = v22->__tree_.__begin_node_ == *(std::__tree<boost::shared_ptr<RBX::Instance>>::__iter_pointer *)v23;
            v23 = *(_QWORD *)v23 + 16LL;
          }
          while ( !v10 );
        }
      }
      v18 = (const boost::shared_ptr<RBX::Instance> *)v22;
    }
    while ( v22 != (const std::set<boost::shared_ptr<RBX::Instance>> *)&newItemsInBox->__tree_.__pair1_ );
  }
  instances = v25;
  if ( v25.pn.pi_ )
    _InterlockedAdd(&v25.pn.pi_->use_count_, 1u);
  RBX::Selection::setSelection(
    px,
    (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(
                                                                               (unsigned __int64)v17.pn.pi_,
                                                                               &instances));
  v24 = instances.pn.pi_;
  if ( instances.pn.pi_ )
  {
    if ( !_InterlockedSub(&instances.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
      if ( !_InterlockedSub(&v24->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
    }
  }
  if ( v3 != newItemsInBox )
    std::__tree<boost::shared_ptr<RBX::Instance>>::__assign_multi<std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>>(
      &v3->__tree_,
      (std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>)newItemsInBox->__tree_.__begin_node_,
      (std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>)&newItemsInBox->__tree_.__pair1_);
  if ( v25.pn.pi_ )
  {
    if ( !_InterlockedSub(&v25.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)())v25.pn.pi_->_vptr$sp_counted_base + 2))();
      if ( !_InterlockedSub(&v25.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)())v25.pn.pi_->_vptr$sp_counted_base + 3))();
    }
  }
}


// Address: 0x13f04b0 | Name: _ZN3RBX16BoxSelectCommand13selectReverseERKNSt3__13setIN5boost10shared_ptrINS_8InstanceEEENS1_4lessIS6_EENS1_9allocatorIS6_EEEE
void __fastcall RBX::BoxSelectCommand::selectReverse(
        RBX::BoxSelectCommand *this,
        const std::set<boost::shared_ptr<RBX::Instance>> *newItemsInBox)
{
  std::__tree<boost::shared_ptr<RBX::Instance>>::__iter_pointer begin_node; // rdi
  std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long> v4; // rdx
  std::insert_iterator<std::set<boost::shared_ptr<RBX::Instance>> > v5; // r8
  std::set<boost::shared_ptr<RBX::Instance>> *v6; // r15
  std::insert_iterator<std::set<boost::shared_ptr<RBX::Instance>> > v7; // r8
  const boost::shared_ptr<RBX::Instance> *v8; // rbp
  __int64 v9; // rdi
  boost::shared_ptr<RBX::Instance>::element_type **v10; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v12; // rcx
  std::__tree<boost::shared_ptr<RBX::Instance>> *px; // rax
  __int64 v14; // rbp
  bool v15; // zf
  RBX::Selection *Service; // rax
  unsigned __int64 v17; // rdx
  boost::detail::sp_counted_base *v18; // rbx
  volatile signed __int32 *v19; // rbx
  std::__tree<boost::shared_ptr<RBX::Instance>> __result; // [rsp+8h] [rbp-70h] BYREF
  std::__less<boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance> > __comp[8]; // [rsp+20h] [rbp-58h] BYREF
  boost::detail::sp_counted_base *v22; // [rsp+28h] [rbp-50h]
  std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long> __last2; // [rsp+30h] [rbp-48h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances; // [rsp+38h] [rbp-40h] BYREF

  *(_OWORD *)&__result.__pair1_.__value_.__left_ = 0;
  __result.__begin_node_ = &__result.__pair1_.__value_;
  begin_node = newItemsInBox->__tree_.__begin_node_;
  v4.__ptr_ = (std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>::__iter_pointer)*((_QWORD *)this + 20);
  v5.container = (std::set<boost::shared_ptr<RBX::Instance>> *)&__result;
  __last2.__ptr_ = &newItemsInBox->__tree_.__pair1_.__value_;
  v5.iter.__ptr_ = &__result.__pair1_.__value_;
  std::__set_difference<std::__less<boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>> &,std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>,std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>,std::insert_iterator<std::set<boost::shared_ptr<RBX::Instance>>>>(
    (std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>)begin_node,
    (std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>)&newItemsInBox->__tree_.__pair1_,
    v4,
    (std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>)((char *)this + 168),
    v5,
    __comp);
  v6 = (std::set<boost::shared_ptr<RBX::Instance>> *)((char *)this + 160);
  v7.iter.__ptr_ = __result.__begin_node_;
  v7.container = (std::set<boost::shared_ptr<RBX::Instance>> *)&__result;
  std::__set_difference<std::__less<boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>> &,std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>,std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>,std::insert_iterator<std::set<boost::shared_ptr<RBX::Instance>>>>(
    *(std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long> *)((char *)this + 160),
    (std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>)((char *)this + 168),
    (std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>)newItemsInBox->__tree_.__begin_node_,
    __last2,
    v7,
    __comp);
  if ( __result.__pair3_.__value_ )
  {
    boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
    v8 = (const boost::shared_ptr<RBX::Instance> *)__result.__begin_node_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)__result.__begin_node_ != &__result.__pair1_ )
    {
      do
      {
        v9 = *(_QWORD *)&__comp[0].gap0;
        v10 = *(boost::shared_ptr<RBX::Instance>::element_type ***)(*(_QWORD *)&__comp[0].gap0 + 8LL);
        if ( v10 == *(boost::shared_ptr<RBX::Instance>::element_type ***)(*(_QWORD *)&__comp[0].gap0 + 16LL) )
        {
          std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
            *(std::vector<boost::shared_ptr<RBX::Instance>> **)&__comp[0].gap0,
            v8 + 2);
        }
        else
        {
          *v10 = v8[2].px;
          pi = v8[2].pn.pi_;
          v10[1] = (boost::shared_ptr<RBX::Instance>::element_type *)pi;
          if ( pi )
          {
            _InterlockedAdd(&pi->use_count_, 1u);
            v10 = *(boost::shared_ptr<RBX::Instance>::element_type ***)(v9 + 8);
          }
          *(_QWORD *)(v9 + 8) = v10 + 2;
        }
        v12 = v8->pn.pi_;
        if ( v12 )
        {
          do
          {
            px = (std::__tree<boost::shared_ptr<RBX::Instance>> *)v12;
            v12 = (boost::detail::sp_counted_base *)v12->_vptr$sp_counted_base;
          }
          while ( v12 );
        }
        else
        {
          px = (std::__tree<boost::shared_ptr<RBX::Instance>> *)v8[1].px;
          if ( (const boost::shared_ptr<RBX::Instance> *)px->__begin_node_ != v8 )
          {
            v14 = (__int64)&v8[1];
            do
            {
              px = *(std::__tree<boost::shared_ptr<RBX::Instance>> **)(*(_QWORD *)v14 + 16LL);
              v15 = px->__begin_node_ == *(std::__tree<boost::shared_ptr<RBX::Instance>>::__iter_pointer *)v14;
              v14 = *(_QWORD *)v14 + 16LL;
            }
            while ( !v15 );
          }
        }
        v8 = (const boost::shared_ptr<RBX::Instance> *)px;
      }
      while ( px != (std::__tree<boost::shared_ptr<RBX::Instance>> *)&__result.__pair1_ );
    }
    Service = RBX::ServiceClient<RBX::Selection>::createService((const RBX::ServiceClient<RBX::Selection> *)this + 5);
    v17 = *(_QWORD *)&__comp[0].gap0;
    instances.px = *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)&__comp[0].gap0;
    instances.pn.pi_ = v22;
    if ( v22 )
      _InterlockedAdd(&v22->use_count_, 1u);
    RBX::Selection::toggleSelection(
      Service,
      (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(v17, &instances));
    v18 = instances.pn.pi_;
    if ( instances.pn.pi_ )
    {
      if ( !_InterlockedSub(&instances.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
        if ( !_InterlockedSub(&v18->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
      }
    }
    v19 = (volatile signed __int32 *)v22;
    if ( v22 )
    {
      if ( !_InterlockedSub(&v22->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
  }
  if ( v6 != newItemsInBox )
    std::__tree<boost::shared_ptr<RBX::Instance>>::__assign_multi<std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>>(
      &v6->__tree_,
      (std::__tree_const_iterator<boost::shared_ptr<RBX::Instance>,std::__tree_node<boost::shared_ptr<RBX::Instance>,void *> *,long>)newItemsInBox->__tree_.__begin_node_,
      __last2);
  std::__tree<boost::shared_ptr<RBX::Instance>>::destroy(
    &__result,
    (std::__tree<boost::shared_ptr<RBX::Instance>>::__node_pointer)__result.__pair1_.__value_.__left_);
}


// Address: 0x13f0760 | Name: _ZN3RBX16BoxSelectCommand11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
__int64 __fastcall RBX::BoxSelectCommand::onMouseDown(
        __int64 a1,
        RBX::BoxSelectCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v4; // xmm0
  __int64 v5; // r14
  __int64 i; // rbp
  volatile signed __int32 *v7; // rbx
  const RBX::ServiceProvider *v8; // rbp
  const RBX::ServiceProvider *j; // rax
  __int64 v10; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v13; // rbx
  rbx::signals::signal_base *v14; // rbp
  unsigned int v15; // r15d
  unsigned int v16; // r12d
  void *v17; // rbx
  bool v18; // al
  __int64 v19; // r12
  void *v20; // rdi
  RBX::Instance *v21; // rbx
  rbx::signals::signal_base *v22; // rbp
  unsigned int v23; // r15d
  void *v24; // rbx
  void *v25; // rdi
  const RBX::Instance *v26; // rdi
  bool isKeyDown; // al
  RBX::Selection *Service; // rax
  unsigned __int64 v30; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  void *ptr; // [rsp+0h] [rbp-58h] BYREF
  G3D::Vector2int16 v33; // [rsp+Ch] [rbp-4Ch] BYREF
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances; // [rsp+10h] [rbp-48h] BYREF
  __int64 v35; // [rsp+20h] [rbp-38h]

  std::__tree<boost::shared_ptr<RBX::Instance>>::destroy(
    (std::__tree<boost::shared_ptr<RBX::Instance>> *)((char *)this + 160),
    *((std::__tree<boost::shared_ptr<RBX::Instance>>::__node_pointer *)this + 21));
  *((_QWORD *)this + 20) = (char *)this + 168;
  v4 = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  v5 = *((_QWORD *)this + 23);
  for ( i = *((_QWORD *)this + 24); v5 != i; i -= 16 )
  {
    v7 = *(volatile signed __int32 **)(i - 8);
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
  *((_QWORD *)this + 24) = v5;
  (*(void (__fastcall **)(RBX::BoxSelectCommand *))(*(_QWORD *)this + 184LL))(this);
  v8 = (const RBX::ServiceProvider *)*((_QWORD *)this + 8);
  v35 = a1;
  if ( v8 )
  {
    for ( j = (const RBX::ServiceProvider *)*((_QWORD *)v8 + 11); j; j = (const RBX::ServiceProvider *)*((_QWORD *)j + 11) )
      v8 = j;
    v10 = *((_QWORD *)v8 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v8)->px;
  }
  else
  {
    px = 0;
  }
  if ( RBX::UserInputService::isKeyDown((RBX::UserInputService *)px, RBX::KeyCode::SDLK_LSHIFT)
    || RBX::UserInputService::isKeyDown((RBX::UserInputService *)px, RBX::KeyCode::SDLK_RSHIFT)
    || RBX::UserInputService::isKeyDown((RBX::UserInputService *)px, RBX::KeyCode::SDLK_LCTRL) )
  {
    *((_BYTE *)this + 144) = 1;
  }
  else
  {
    isKeyDown = RBX::UserInputService::isKeyDown((RBX::UserInputService *)px, RBX::KeyCode::SDLK_RCTRL);
    *((_BYTE *)this + 144) = isKeyDown;
    if ( !isKeyDown )
    {
      Service = RBX::ServiceClient<RBX::Selection>::createService((const RBX::ServiceClient<RBX::Selection> *)this + 5);
      v4 = 0;
      instances = 0;
      RBX::Selection::setSelection(
        Service,
        (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(v30, &instances));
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
  }
  *(G3D::Vector2 *)v4.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
  _mm_storel_ps((double *)&ptr, v4);
  G3D::Vector2int16::Vector2int16(&v33, (const G3D::Vector2 *)&ptr);
  *(G3D::Vector2int16 *)((char *)this + 146) = v33;
  *(G3D::Vector2 *)v4.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
  _mm_storel_ps((double *)&ptr, v4);
  G3D::Vector2int16::Vector2int16(&v33, (const G3D::Vector2 *)&ptr);
  *(G3D::Vector2int16 *)((char *)this + 150) = v33;
  v13 = (RBX::Instance *)*((_QWORD *)this + 8);
  RBX::Instance::onDemandRead(v13);
  v14 = (rbx::signals::signal_base *)RBX::Instance::onDemandWrite(v13);
  v15 = dword_2CE45C8;
  v16 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v17 = operator new(0x30u);
  v14 += 3;
  *(_QWORD *)v17 = 0x100000000LL;
  *((_QWORD *)v17 + 1) = rbx::signals::slot_with_functor<RBX::BoxSelectCommand::onMouseDown(boost::shared_ptr<RBX::InputObject> const&)::$_0,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v17 + 2) = rbx::signals::slot_with_functor<RBX::BoxSelectCommand::onMouseDown(boost::shared_ptr<RBX::InputObject> const&)::$_0,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v17 + 3) = 0;
  *((_QWORD *)v17 + 4) = v14;
  *((_QWORD *)v17 + 5) = this;
  rbx::signals::signal_base::insert(v14, (rbx::signals::slot_base *)v17);
  ptr = v17;
  _InterlockedAdd((volatile signed __int32 *)v17 + 1, 1u);
  RBX::Memory::setCurrentCategory(v16);
  v18 = rbx::signals::connection::operator!=(
          (const rbx::signals::connection *)this + 26,
          (const rbx::signals::connection *)&ptr);
  v19 = v35;
  if ( v18 )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 26);
    rbx::signals::connection::operator=((rbx::signals::connection *)this + 26, (const rbx::signals::connection *)&ptr);
  }
  v20 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v20);
  v21 = (RBX::Instance *)*((_QWORD *)this + 8);
  RBX::Instance::onDemandRead(v21);
  v22 = (rbx::signals::signal_base *)RBX::Instance::onDemandWrite(v21);
  v23 = RBX::Memory::setCurrentCategory(v15);
  v24 = operator new(0x30u);
  v22 += 4;
  *(_QWORD *)v24 = 0x100000000LL;
  *((_QWORD *)v24 + 1) = rbx::signals::slot_with_functor<RBX::BoxSelectCommand::onMouseDown(boost::shared_ptr<RBX::InputObject> const&)::$_1,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v24 + 2) = rbx::signals::slot_with_functor<RBX::BoxSelectCommand::onMouseDown(boost::shared_ptr<RBX::InputObject> const&)::$_1,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v24 + 3) = 0;
  *((_QWORD *)v24 + 4) = v22;
  *((_QWORD *)v24 + 5) = this;
  rbx::signals::signal_base::insert(v22, (rbx::signals::slot_base *)v24);
  ptr = v24;
  _InterlockedAdd((volatile signed __int32 *)v24 + 1, 1u);
  RBX::Memory::setCurrentCategory(v23);
  if ( rbx::signals::connection::operator!=(
         (const rbx::signals::connection *)this + 27,
         (const rbx::signals::connection *)&ptr) )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 27);
    rbx::signals::connection::operator=((rbx::signals::connection *)this + 27, (const rbx::signals::connection *)&ptr);
  }
  v25 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v25);
  v26 = (const RBX::Instance *)*((_QWORD *)this + 8);
  ptr = this;
  RBX::Instance::visitDescendants<RBX::BoxSelectCommand::onMouseDown(boost::shared_ptr<RBX::InputObject> const&)::$_2>(
    v26,
    (const const struct __cppobj {RBX::BoxSelectCommand *this;} *)&ptr);
  RBX::shared_from<RBX::MouseCommand>((RBX::MouseCommand *)this);
  return v19;
}


// Address: 0x13f0e80 | Name: _ZN3RBX16BoxSelectCommand9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::BoxSelectCommand::onMouseUp(
        _OWORD *a1,
        const rbx::signals::connection *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  rbx::signals::connection::disconnect(this + 26);
  rbx::signals::connection::disconnect(this + 27);
  ((void (__fastcall *)(const rbx::signals::connection *))this->weak_slot.p_[4].owner)(this);
  *a1 = 0;
  return a1;
}


// Address: 0x13f0ec0 | Name: _ZN3RBX16BoxSelectCommand11onMouseMoveERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::BoxSelectCommand::onMouseMove(
        RBX::BoxSelectCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm2
  __m128 v4; // xmm3
  int v6; // eax
  float v7; // xmm0_4
  float v8; // xmm1_4
  __m128 v9; // xmm4
  __m128 v10; // xmm5
  const RBX::Camera *v11; // rax
  std::set<boost::shared_ptr<RBX::Instance>> v12; // [rsp+0h] [rbp-38h] BYREF
  G3D::Vector2int16 v13[4]; // [rsp+18h] [rbp-20h] BYREF

  *(G3D::Vector2 *)v2.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
  _mm_storel_ps((double *)&v12, v2);
  G3D::Vector2int16::Vector2int16(v13, (const G3D::Vector2 *)&v12);
  v6 = (int)v13[0];
  *(G3D::Vector2int16 *)((char *)this + 150) = v13[0];
  *(_OWORD *)&v12.__tree_.__pair1_.__value_.__left_ = 0;
  v12.__tree_.__begin_node_ = &v12.__tree_.__pair1_.__value_;
  v7 = (float)*((__int16 *)this + 73);
  v8 = (float)*((__int16 *)this + 74);
  v3.m128_f32[0] = (float)(__int16)v6;
  v4.m128_f32[0] = (float)(v6 >> 16);
  v9 = v3;
  v9.m128_f32[0] = fminf(v3.m128_f32[0], v7);
  v10 = v4;
  v10.m128_f32[0] = fminf(v4.m128_f32[0], v8);
  v3.m128_f32[0] = fmaxf(v3.m128_f32[0], v7);
  v4.m128_f32[0] = fmaxf(v4.m128_f32[0], v8);
  *(__m128 *)&v13[0].x = _mm_movelh_ps(_mm_unpacklo_ps(v9, v10), _mm_unpacklo_ps(v3, v4));
  v11 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8));
  RBX::BoxSelectCommand::getMouseInstances(
    this,
    &v12,
    inputObject,
    (const RBX::Rect2D *)v13,
    v11,
    *((RBX::Instance **)this + 8));
  if ( *((_BYTE *)this + 144) )
    RBX::BoxSelectCommand::selectReverse(this, &v12);
  else
    RBX::BoxSelectCommand::selectAnd(this, &v12);
  std::__tree<boost::shared_ptr<RBX::Instance>>::destroy(
    &v12.__tree_,
    (std::__tree<boost::shared_ptr<RBX::Instance>>::__node_pointer)v12.__tree_.__pair1_.__value_.__left_);
}


// Address: 0x13f0fd0 | Name: _ZN3RBX16BoxSelectCommand17getMouseInstancesERNSt3__13setIN5boost10shared_ptrINS_8InstanceEEENS1_4lessIS6_EENS1_9allocatorIS6_EEEERKNS4_INS_11InputObjectEEERKN3G3D6Rect2DEPKNS_6CameraEPS5_
void __fastcall RBX::BoxSelectCommand::getMouseInstances(
        RBX::BoxSelectCommand *this,
        std::set<boost::shared_ptr<RBX::Instance>> *instances,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        const RBX::Rect2D *selectBox,
        const RBX::Camera *camera,
        RBX::Instance *currentInstance)
{
  __m128 y_low; // xmm0
  const RBX::Camera *v8; // rbx
  unsigned __int64 v9; // r12
  __int64 *px; // rax
  __int64 v11; // rax
  RBX::Instance *v12; // r14
  const void *v13; // rbp
  void (__fastcall ***v14)(RBX::CoordinateFrame *, _QWORD); // rax
  void (__fastcall ***v15)(RBX::CoordinateFrame *, _QWORD); // r15
  unsigned __int8 (__fastcall ***v16)(_QWORD); // rax
  float v17; // xmm1_4
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v19; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v20; // rcx
  _QWORD *p_left; // rcx
  std::__tree_node_base<void *> *v22; // rax
  __int128 v23; // xmm0
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v24; // rcx
  volatile signed __int32 *v25; // r14
  __int64 v26; // rax
  unsigned __int64 v27; // r13
  float v28; // xmm1_4
  std::__tree_end_node<std::__tree_node_base<void *> *> *p_value; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v30; // rbx
  unsigned __int64 v31; // rax
  _QWORD *v32; // rax
  std::__tree_node_base<void *> *v33; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v34; // rcx
  const RBX::Attachment *v35; // r15
  volatile signed __int32 *v36; // r12
  RBX::Vector3 point; // [rsp+28h] [rbp-90h] BYREF
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // [rsp+38h] [rbp-80h]
  RBX::CoordinateFrame v41; // [rsp+40h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::InputObject> *v42; // [rsp+70h] [rbp-48h]
  G3D::Vector3 v43; // [rsp+78h] [rbp-40h] BYREF
  RBX::Vector3 v44; // 0:kr00_12.12
  RBX::Vector3 v45; // 0:kr14_12.12

  v8 = camera;
  v42 = (boost::shared_ptr<RBX::InputObject> *)inputObject;
  p_pair1 = &instances->__tree_.__pair1_;
  v9 = 0;
  while ( 1 )
  {
    px = (__int64 *)currentInstance->children.object.px;
    if ( !px || v9 >= (px[1] - *px) >> 4 )
      break;
    v11 = *px;
    v12 = *(RBX::Instance **)(v11 + 16 * v9);
    v13 = *(const void **)(v11 + 16LL * (int)v9);
    if ( !v13
      || (v14 = (void (__fastcall ***)(RBX::CoordinateFrame *, _QWORD))__dynamic_cast(
                                                                         v13,
                                                                         (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                                                         (const struct __class_type_info *)&`typeinfo for'RBX::IHasLocation,
                                                                         -2)) == 0 )
    {
      RBX::BoxSelectCommand::getMouseInstances(this, instances, v42, selectBox, v8, v12);
      goto LABEL_2;
    }
    v15 = v14;
    v16 = (unsigned __int8 (__fastcall ***)(_QWORD))__dynamic_cast(
                                                      v13,
                                                      (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                                      (const struct __class_type_info *)&`typeinfo for'RBX::Selectable,
                                                      -2);
    if ( !v16 )
      goto LABEL_2;
    if ( !(**v16)(v16) )
      goto LABEL_2;
    if ( RBX::PartInstance::getLocked(v12) )
      goto LABEL_2;
    (**v15)(&v41, v15);
    point = v41.translation;
    v44 = RBX::Camera::project(v8, &point);
    y_low.m128_i32[0] = LODWORD(v44.x);
    y_low.m128_i32[1] = LODWORD(v44.y);
    _mm_storel_ps((double *)&v43.x, y_low);
    v43.z = v44.z;
    *(G3D::Vector2 *)y_low.m128_f32 = G3D::Vector3::xy(&v43);
    if ( y_low.m128_f32[0] < selectBox->min.x )
      goto LABEL_2;
    v17 = _mm_shuffle_ps(y_low, y_low, 229).m128_f32[0];
    if ( v17 >= selectBox->min.y
      && selectBox->max.x >= y_low.m128_f32[0]
      && (y_low = (__m128)LODWORD(selectBox->max.y), y_low.m128_f32[0] >= v17) )
    {
      RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v41, v12);
      left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1->__value_.__left_;
      if ( p_pair1->__value_.__left_ )
      {
        v19 = p_pair1;
        while ( 1 )
        {
          v20 = left[5].__value_.__left_;
          if ( *(_QWORD *)&v41.rotation.elt[0][2] >= (unsigned __int64)v20 )
          {
            if ( (unsigned __int64)v20 >= *(_QWORD *)&v41.rotation.elt[0][2]
              || (v19 = left + 1, (p_left = &left[1].__value_.__left_->__left_) == 0) )
            {
              if ( v19->__value_.__left_ )
                goto LABEL_32;
              goto LABEL_29;
            }
          }
          else
          {
            p_left = &left->__value_.__left_->__left_;
            v19 = left;
            if ( !left->__value_.__left_ )
            {
              v19 = left;
              if ( left->__value_.__left_ )
                goto LABEL_32;
              goto LABEL_29;
            }
          }
          left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
        }
      }
      left = p_pair1;
      v19 = p_pair1;
LABEL_29:
      v22 = (std::__tree_node_base<void *> *)operator new(0x30u);
      v23 = *(_OWORD *)&v41.rotation.elt[0][0];
      *(_QWORD *)&v41.rotation.elt[0][2] = 0;
      *(_OWORD *)&v22[1].__left_ = v23;
      *(_QWORD *)&v41.rotation.elt[0][0] = 0;
      y_low = 0;
      *(_OWORD *)&v22->__left_ = 0;
      v22->__parent_ = &left->__value_;
      v19->__value_.__left_ = v22;
      v24 = instances->__tree_.__begin_node_->__left_;
      if ( v24 )
      {
        instances->__tree_.__begin_node_ = v24;
        v22 = v19->__value_.__left_;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        instances->__tree_.__pair1_.__value_.__left_,
        v22);
      ++instances->__tree_.__pair3_.__value_;
LABEL_32:
      v25 = *(volatile signed __int32 **)&v41.rotation.elt[0][2];
      if ( *(_QWORD *)&v41.rotation.elt[0][2] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v41.rotation.elt[0][2] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
          if ( !_InterlockedSub(v25 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
        }
      }
      v8 = camera;
      ++v9;
    }
    else
    {
LABEL_2:
      ++v9;
    }
  }
  v26 = *((_QWORD *)this + 23);
  if ( *((_QWORD *)this + 24) == v26 )
    return;
  v27 = 0;
  while ( 2 )
  {
    v35 = *(const RBX::Attachment **)(v26 + 16 * v27);
    v36 = *(volatile signed __int32 **)(v26 + 16 * v27 + 8);
    if ( v36 )
      _InterlockedAdd(v36 + 2, 1u);
    if ( !v35 || !v35->isVisible && !RBX::Workspace::getShowConstraintDetails(*((const RBX::Workspace **)this + 8)) )
      goto LABEL_70;
    RBX::Attachment::getFrameInWorld(&v41, v35);
    point = v41.translation;
    v45 = RBX::Camera::project(v8, &point);
    y_low.m128_i32[0] = LODWORD(v45.x);
    y_low.m128_i32[1] = LODWORD(v45.y);
    _mm_storel_ps((double *)&v41, y_low);
    v41.rotation.elt[0][2] = v45.z;
    *(G3D::Vector2 *)y_low.m128_f32 = G3D::Vector3::xy((const G3D::Vector3 *)&v41);
    if ( y_low.m128_f32[0] < selectBox->min.x )
      goto LABEL_70;
    v28 = _mm_shuffle_ps(y_low, y_low, 229).m128_f32[0];
    if ( v28 < selectBox->min.y )
      goto LABEL_70;
    if ( selectBox->max.x < y_low.m128_f32[0] )
      goto LABEL_70;
    y_low = (__m128)LODWORD(selectBox->max.y);
    if ( y_low.m128_f32[0] < v28 )
      goto LABEL_70;
    if ( v36 )
      _InterlockedAdd(v36 + 2, 1u);
    p_value = p_pair1->__value_.__left_;
    if ( !p_pair1->__value_.__left_ )
    {
      p_value = &p_pair1->__value_;
      v30 = p_pair1;
LABEL_58:
      v33 = (std::__tree_node_base<void *> *)operator new(0x30u);
      v33[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v35;
      v33[1].__right_ = (std::__tree_node_base<void *>::pointer)v36;
      y_low = 0;
      *(_OWORD *)&v33->__left_ = 0;
      v33->__parent_ = p_value;
      v30->__value_.__left_ = v33;
      v34 = instances->__tree_.__begin_node_->__left_;
      if ( v34 )
      {
        instances->__tree_.__begin_node_ = v34;
        v33 = v30->__value_.__left_;
      }
      v8 = camera;
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        instances->__tree_.__pair1_.__value_.__left_,
        v33);
      ++instances->__tree_.__pair3_.__value_;
      if ( v36 )
        goto LABEL_71;
      goto LABEL_74;
    }
    v30 = p_pair1;
    while ( 2 )
    {
      v31 = (unsigned __int64)p_value[5].__left_;
      if ( (unsigned __int64)v36 >= v31 )
      {
        if ( v31 >= (unsigned __int64)v36
          || (v30 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)&p_value[1],
              (v32 = &p_value[1].__left_->__left_) == 0) )
        {
          if ( !v30->__value_.__left_ )
            goto LABEL_58;
          goto LABEL_53;
        }
        goto LABEL_46;
      }
      v32 = &p_value->__left_->__left_;
      v30 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_value;
      if ( p_value->__left_ )
      {
LABEL_46:
        p_value = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v32;
        continue;
      }
      break;
    }
    v30 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_value;
    if ( !p_value->__left_ )
      goto LABEL_58;
LABEL_53:
    v8 = camera;
    if ( v36 )
    {
      if ( !_InterlockedSub(v36 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
        if ( !_InterlockedSub(v36 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
      }
    }
LABEL_70:
    if ( v36 )
    {
LABEL_71:
      if ( !_InterlockedSub(v36 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
        if ( !_InterlockedSub(v36 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
      }
    }
LABEL_74:
    ++v27;
    v26 = *((_QWORD *)this + 23);
    if ( v27 < (*((_QWORD *)this + 24) - v26) >> 4 )
      continue;
    break;
  }
}


// Address: 0x13f1610 | Name: _ZN3RBX16BoxSelectCommand8render2dEPNS_5AdornE
void __fastcall RBX::BoxSelectCommand::render2d(RBX::BoxSelectCommand *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm2
  __m128 v3; // xmm3
  float v4; // xmm0_4
  float v5; // xmm1_4
  __m128 v6; // xmm4
  __m128 v7; // xmm5
  const G3D::Color3 *v8; // rax
  RBX::Color4 v9; // [rsp+0h] [rbp-28h] BYREF
  RBX::Rect2D rect; // [rsp+10h] [rbp-18h] BYREF

  v4 = (float)*((__int16 *)this + 73);
  v5 = (float)*((__int16 *)this + 74);
  v2.m128_f32[0] = (float)*((__int16 *)this + 75);
  v3.m128_f32[0] = (float)*((__int16 *)this + 76);
  v6 = v2;
  v6.m128_f32[0] = fminf(v2.m128_f32[0], v4);
  v7 = v3;
  v7.m128_f32[0] = fminf(v3.m128_f32[0], v5);
  v2.m128_f32[0] = fmaxf(v2.m128_f32[0], v4);
  v3.m128_f32[0] = fmaxf(v3.m128_f32[0], v5);
  rect = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v6, v7), _mm_unpacklo_ps(v2, v3));
  v8 = G3D::Color3::gray();
  v9.r = v8->r;
  v9.g = v8->g;
  v9.b = v8->b;
  v9.a = 1.0;
  RBX::Adorn::outlineRect2d(adorn, &rect, 0.75, &v9);
}


// Address: 0x13f16b0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_29AdvArrowToolJointCreationModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::AdvArrowToolJointCreationMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::singleton();
}


// Address: 0x13f16c0 | Name: j__ZN3RBX10Reflection8EnumDescINS_29AdvArrowToolJointCreationModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_29AdvArrowToolJointCreationModeEE9singletonEv();
}


// Address: 0x13f5430 | Name: _GLOBAL__sub_I_ToolsArrow.cpp
void __cdecl GLOBAL__sub_I_ToolsArrow_cpp()
{
  qword_2A1E9C8 = (__int64)boost::system::generic_category();
  qword_2A1E9D0 = (__int64)boost::system::generic_category();
  qword_2A1E9D8 = (__int64)boost::system::system_category();
  stru_2A1E9F0.value = 0;
  stru_2A1E9F0.name = "FixStudioDegenerateMouseRaycast";
  dword_2A1EA00 = FLog::RegisterFlag("FixStudioDegenerateMouseRaycast", &stru_2A1E9F0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1EA08 = 0;
  RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::singleton();
  dword_2A1EA0C = 0;
  RBX::Reflection::EnumDesc<RBX::AdvArrowToolJointCreationMode>::singleton();
}


