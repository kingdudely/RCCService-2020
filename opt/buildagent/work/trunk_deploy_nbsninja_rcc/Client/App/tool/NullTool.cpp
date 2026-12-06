// Address: 0x1c57dd0 | Name: _Z16Class_getNamePtrPN3RBX11NewNullToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::NewNullTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A94F70;
  if ( !qword_2A94F70 )
  {
    result = RBX::Name::declare((const char *)&stru_41415F.prev + 1);
    qword_2A94F70 = result;
  }
  return result;
}


// Address: 0x1c57e00 | Name: _ZNK3RBX11NewNullTool7getNameEv
const RBX::Name *__fastcall RBX::NewNullTool::getName(const RBX::NewNullTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A94F70;
  if ( !qword_2A94F70 )
  {
    result = RBX::Name::declare((const char *)&stru_41415F.prev + 1);
    qword_2A94F70 = result;
  }
  return result;
}


// Address: 0x1c57e30 | Name: _ZN3RBX11NewNullToolC2EPNS_9WorkspaceE
void __fastcall RBX::NewNullTool::NewNullTool(RBX::NewNullTool *this, RBX::Workspace *workspace)
{
  RBX::Workspace *v2; // rax
  RBX::Workspace *v3; // rbx
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::InputObject::UserInputState v7; // [rsp+8h] [rbp-60h] BYREF
  RBX::InputObject::UserInputType v8; // [rsp+Ch] [rbp-5Ch] BYREF
  RBX::DataModel *args; // [rsp+10h] [rbp-58h] BYREF
  G3D::Vector3 v10; // [rsp+18h] [rbp-50h] BYREF
  G3D::Vector3 v11; // [rsp+28h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::InputObject> v12[3]; // [rsp+38h] [rbp-30h] BYREF

  RBX::MouseCommand::MouseCommand((RBX::MouseCommand *)this, workspace);
  *(_QWORD *)this = &off_29737E0;
  *(_OWORD *)((char *)this + 120) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_BYTE *)this + 120) = 22;
  *(_QWORD *)((char *)this + 121) = 0x727543776F727241LL;
  *(_DWORD *)((char *)this + 129) = (_DWORD)&unk_726F73;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 20) = 0;
  if ( workspace )
  {
    v2 = (RBX::Workspace *)*((_QWORD *)workspace + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::Workspace *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = workspace;
    }
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      if ( RBX::ServiceProvider::refByClass<RBX::UserInputService>(v3)->px )
      {
        v8 = RBX::InputObject::UserInputType::TYPE_MOUSEIDLE;
        v7 = RBX::InputObject::UserInputState::INPUT_STATE_CHANGE;
        _mm_storel_ps((double *)&v11.x, (__m128)0LL);
        v11.z = 0.0;
        _mm_storel_ps((double *)&v10.x, (__m128)0LL);
        v10.z = 0.0;
        args = RBX::DataModel::get((RBX::Instance *)workspace);
        RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,G3D::Vector3,RBX::DataModel *>(
          v12,
          &v8,
          &v7,
          &v11,
          &v10,
          &args);
        (*(void (__fastcall **)(RBX::NewNullTool *, boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this + 88LL))(
          this,
          v12);
        pi = v12[0].pn.pi_;
        if ( v12[0].pn.pi_ )
        {
          if ( !_InterlockedSub(&v12[0].pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
      }
    }
  }
}


// Address: 0x1c58030 | Name: _ZN3RBX11NewNullToolD2Ev
void __fastcall RBX::NewNullTool::~NewNullTool(RBX::NewNullTool *this)
{
  *(_QWORD *)this = &off_29737E0;
  if ( (*((_BYTE *)this + 144) & 1) != 0 )
    operator delete(*((void **)this + 20));
  if ( (*((_BYTE *)this + 120) & 1) != 0 )
    operator delete(*((void **)this + 17));
  RBX::MouseCommand::~MouseCommand((RBX::MouseCommand *)this);
}


// Address: 0x1c58070 | Name: _ZN3RBX11NewNullToolD0Ev
void __fastcall RBX::NewNullTool::~NewNullTool(RBX::NewNullTool *this)
{
  *(_QWORD *)this = &off_29737E0;
  if ( (*((_BYTE *)this + 144) & 1) != 0 )
    operator delete(*((void **)this + 20));
  if ( (*((_BYTE *)this + 120) & 1) != 0 )
    operator delete(*((void **)this + 17));
  RBX::MouseCommand::~MouseCommand((RBX::MouseCommand *)this);
  operator delete(this);
}


// Address: 0x1c580c0 | Name: _ZN3RBX11NewNullTool15isInFirstPersonEv
bool __fastcall RBX::NewNullTool::isInFirstPerson(RBX::NewNullTool *this)
{
  RBX::Instance *LocalCharacter; // rax
  RBX::Humanoid *v2; // rax
  RBX::PartInstance *HeadSlow; // rax
  float localTransparencyModifier; // xmm0_4
  bool result; // al

  LocalCharacter = (RBX::Instance *)RBX::Players::findLocalCharacter(*((RBX::Instance **)this + 8));
  if ( !LocalCharacter )
    return 0;
  v2 = RBX::Humanoid::modelIsCharacter(LocalCharacter);
  if ( !v2 )
    return 0;
  HeadSlow = RBX::Humanoid::getHeadSlow(v2);
  if ( !HeadSlow )
    return 0;
  localTransparencyModifier = HeadSlow->localTransparencyModifier;
  result = 1;
  if ( localTransparencyModifier < 0.99000001 )
    return 0;
  return result;
}


// Address: 0x1c58100 | Name: _ZN3RBX11NewNullTool11onMouseIdleERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::NewNullTool::onMouseIdle(
        RBX::NewNullTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  (*(void (__fastcall **)(RBX::NewNullTool *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this + 96LL))(
    this,
    inputObject);
}


// Address: 0x1c58110 | Name: _ZN3RBX11NewNullTool24updateClickDetectorHoverERKN5boost10shared_ptrINS_11InputObjectEEEPPNS_13ClickDetectorE
void __fastcall RBX::NewNullTool::updateClickDetectorHover(
        RBX::NewNullTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        RBX::ClickDetector **hoveredClickDetector)
{
  RBX::DataModel *v5; // rax
  RBX::Instance *v6; // rdi
  RBX::Player *LocalPlayer; // rax
  RBX::Player *v8; // r15
  RBX::Player *v9; // rdx
  RBX::PartInstance *PartByLocalCharacter; // r12
  RBX::PartInstance *v11; // rax
  boost::detail::sp_counted_base *v12; // rax
  boost::shared_ptr<RBX::PartInstance> v13; // rdi
  boost::detail::sp_counted_base *v14; // rbx
  float v15; // xmm0_4
  RBX::ClickDetector *v16; // rax
  __int128 v17; // xmm0
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  boost::detail::sp_counted_base *v20; // rax
  boost::shared_ptr<RBX::PartInstance> v21; // rdi
  boost::detail::sp_counted_base *v22; // rbx
  float v23; // xmm0_4
  RBX::Player *v24; // rdx
  RBX::ClickDetector *v25; // r12
  volatile signed __int32 *v26; // rbx
  boost::detail::sp_counted_base *v27; // rax
  boost::shared_ptr<RBX::PartInstance> v28; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v30; // rbx
  RBX::Vector3 v31; // [rsp+0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::PartInstance> v32; // [rsp+10h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::PartInstance> v33; // [rsp+20h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+30h] [rbp-58h] BYREF
  __int128 v35; // [rsp+40h] [rbp-48h] BYREF
  RBX::FilterInvisibleNonColliding v36; // [rsp+58h] [rbp-30h] BYREF

  v5 = RBX::DataModel::get(*((RBX::Instance **)this + 8));
  v6 = (RBX::Instance *)((char *)v5 + 136);
  if ( !v5 )
    v6 = 0;
  LocalPlayer = RBX::Players::findLocalPlayer(v6);
  if ( LocalPlayer )
  {
    v8 = LocalPlayer;
    RBX::FilterInvisibleNonColliding::FilterInvisibleNonColliding(&v36);
    *(_QWORD *)&v31.x = 0;
    v31.z = 0.0;
    PartByLocalCharacter = RBX::MouseCommand::getPartByLocalCharacter(
                             *((RBX::Workspace **)this + 8),
                             inputObject,
                             &v36,
                             &v31);
    v11 = (RBX::PartInstance *)*((_QWORD *)this + 9);
    if ( PartByLocalCharacter )
    {
      if ( PartByLocalCharacter == v11 )
      {
        v23 = RBX::MouseCommand::distanceToCharacter((const RBX::MouseCommand *)this, &v31);
        v25 = RBX::ClickDetector::isHovered(PartByLocalCharacter, v23, 1, v8);
        if ( !v25 )
        {
          v33.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)*((_QWORD *)this + 9);
          v27 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 10);
          v33.pn.pi_ = v27;
          if ( v27 )
            _InterlockedAdd(&v27->use_count_, 1u);
          v28.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)&v33;
          v28.pn.pi_ = (boost::detail::sp_counted_base *)v8;
          RBX::ClickDetector::stopHover(v28, v24);
          pi = v33.pn.pi_;
          if ( v33.pn.pi_ )
          {
            if ( !_InterlockedSub(&v33.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          v30 = (volatile signed __int32 *)*((_QWORD *)this + 10);
          *(_OWORD *)((char *)this + 72) = 0;
          if ( v30 )
          {
            if ( !_InterlockedSub(v30 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
              if ( !_InterlockedSub(v30 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
            }
          }
        }
        if ( hoveredClickDetector )
          *hoveredClickDetector = v25;
      }
      else
      {
        part.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)*((_QWORD *)this + 9);
        v12 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 10);
        part.pn.pi_ = v12;
        if ( v12 )
          _InterlockedAdd(&v12->use_count_, 1u);
        v13.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)&part;
        v13.pn.pi_ = (boost::detail::sp_counted_base *)v8;
        RBX::ClickDetector::stopHover(v13, v9);
        v14 = part.pn.pi_;
        if ( part.pn.pi_ )
        {
          if ( !_InterlockedSub(&part.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
            if ( !_InterlockedSub(&v14->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
          }
        }
        v15 = RBX::MouseCommand::distanceToCharacter((const RBX::MouseCommand *)this, &v31);
        v16 = RBX::ClickDetector::isHovered(PartByLocalCharacter, v15, 1, v8);
        if ( hoveredClickDetector )
          *hoveredClickDetector = v16;
        if ( v16 )
        {
          RBX::shared_from<RBX::PartInstance>(
            (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v35,
            PartByLocalCharacter);
          v17 = v35;
          v35 = 0;
          v18 = (volatile signed __int32 *)*((_QWORD *)this + 10);
          *(_OWORD *)((char *)this + 72) = v17;
          if ( v18 )
          {
            if ( !_InterlockedSub(v18 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
              if ( !_InterlockedSub(v18 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
            }
          }
          v19 = (volatile signed __int32 *)*((_QWORD *)&v35 + 1);
          if ( *((_QWORD *)&v35 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v35 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
              if ( !_InterlockedSub(v19 + 3, 1u) )
LABEL_22:
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
            }
          }
        }
        else
        {
          v26 = (volatile signed __int32 *)*((_QWORD *)this + 10);
          *(_OWORD *)((char *)this + 72) = 0;
          if ( v26 )
          {
            if ( !_InterlockedSub(v26 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
              if ( !_InterlockedSub(v26 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
            }
          }
        }
      }
    }
    else if ( v11 )
    {
      v32.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)*((_QWORD *)this + 9);
      v20 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 10);
      v32.pn.pi_ = v20;
      if ( v20 )
        _InterlockedAdd(&v20->use_count_, 1u);
      v21.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)&v32;
      v21.pn.pi_ = (boost::detail::sp_counted_base *)v8;
      RBX::ClickDetector::stopHover(v21, v9);
      v22 = v32.pn.pi_;
      if ( v32.pn.pi_ )
      {
        if ( !_InterlockedSub(&v32.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
          if ( !_InterlockedSub(&v22->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
        }
      }
      v19 = (volatile signed __int32 *)*((_QWORD *)this + 10);
      *(_OWORD *)((char *)this + 72) = 0;
      if ( v19 )
      {
        if ( !_InterlockedSub(v19 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            goto LABEL_22;
        }
      }
    }
  }
}


// Address: 0x1c58530 | Name: _ZN3RBX11NewNullTool12onMouseHoverERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::NewNullTool::onMouseHover(
        RBX::NewNullTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Profiler::Token v3; // r15
  const RBX::ServiceProvider *v4; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v6; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  const RBX::ServiceProvider *v9; // rbp
  const RBX::ServiceProvider *j; // rax
  __int64 v11; // r14
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Instance *v13; // rbp
  char v14; // cl
  unsigned __int64 v15; // rax
  int v16; // edx
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  char *v20; // rdi
  bool v21; // bl
  _WORD *v22; // rbx
  __int128 v23; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  RBX::ClickDetector *hoveredClickDetector; // [rsp+18h] [rbp-40h] BYREF
  uint64_t enterTimestamp; // [rsp+20h] [rbp-38h]

  if ( !(_BYTE)byte_2A94F80 && __cxa_guard_acquire(&byte_2A94F80) )
  {
    qword_2A94F78 = RBX::Profiler::getToken("Input", "NullTool::onMouseHover", -1);
    __cxa_guard_release(&byte_2A94F80);
  }
  v3 = qword_2A94F78;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A94F78);
  hoveredClickDetector = 0;
  v4 = (const RBX::ServiceProvider *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v4 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v4 = i;
    v6 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v4)->px;
    else
      px = 0;
    v9 = (const RBX::ServiceProvider *)*((_QWORD *)this + 8);
    if ( !v9 )
      goto LABEL_12;
    for ( j = (const RBX::ServiceProvider *)*((_QWORD *)v9 + 11); j; j = (const RBX::ServiceProvider *)*((_QWORD *)j + 11) )
      v9 = j;
    v11 = *((_QWORD *)v9 + 3);
    v12 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                              + 364) )
    {
      v13 = RBX::ServiceProvider::refByClass<RBX::MouseService>(v9)->px;
      if ( !px )
        goto LABEL_21;
    }
    else
    {
LABEL_12:
      v13 = 0;
      if ( !px )
        goto LABEL_21;
    }
    if ( RBX::UserInputService::hasAnyClickDetectorsInGame((RBX::UserInputService *)px) )
    {
      RBX::NewNullTool::updateClickDetectorHover(this, inputObject, &hoveredClickDetector);
      if ( *((_QWORD *)this + 9) )
      {
        if ( hoveredClickDetector )
        {
          if ( stru_2A29BD8.value )
          {
            RBX::ClickDetector::getCursorIcon((RBX::ClickDetector *)&v23, (__int64)hoveredClickDetector);
            v14 = v23 & 1;
            if ( (v23 & 1) != 0 )
              v15 = *((_QWORD *)&v23 + 1);
            else
              v15 = (unsigned __int64)(unsigned __int8)v23 >> 1;
            v21 = 1;
            if ( !v15 )
            {
              v21 = (unsigned int)std::string::compare(&v23, 0, -1, &uri_string, 0) != 0;
              v14 = v23 & 1;
            }
            if ( v14 )
              operator delete(ptr);
            v20 = (char *)this + 120;
            if ( v21 )
            {
              std::string::assign(v20, &uri_string);
              RBX::ClickDetector::getCursorIcon((RBX::ClickDetector *)&v23, (__int64)hoveredClickDetector);
              v22 = (_WORD *)((char *)this + 144);
              if ( (*((_BYTE *)this + 144) & 1) != 0 )
              {
                **((_BYTE **)this + 20) = 0;
                *((_QWORD *)this + 19) = 0;
              }
              else
              {
                *v22 = 0;
              }
              std::string::reserve((char *)this + 144, 0);
              *((_QWORD *)this + 20) = ptr;
              *(_OWORD *)v22 = v23;
              goto LABEL_36;
            }
          }
          else
          {
            v20 = (char *)this + 120;
          }
          std::string::assign(v20, "DragCursor");
          goto LABEL_36;
        }
      }
    }
LABEL_21:
    if ( v13 )
    {
      RBX::MouseService::getDefaultMouseCursor((RBX::MouseService *)&v23, v13, 0);
      std::string::operator=((soap *)((char *)this + 120), (int)&v23, v16, v17, v18, v19);
      if ( (v23 & 1) != 0 )
        operator delete(ptr);
    }
  }
LABEL_36:
  RBX::Profiler::leaveRegion(v3, enterTimestamp);
}


// Address: 0x1c58860 | Name: _ZN3RBX11NewNullTool16onRightMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::NewNullTool::onRightMouseDown(
        _OWORD *a1,
        RBX::NewNullTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-28h]

  RBX::NewNullTool::updateClickDetectorState(
    this,
    inputObject,
    RBX::ClickDetector::ClickDetectorMouseState::RightMouseDown);
  RBX::shared_from<RBX::NewNullTool>(this);
  *a1 = v4;
  return a1;
}


// Address: 0x1c588a0 | Name: _ZN3RBX11NewNullTool24updateClickDetectorStateERKN5boost10shared_ptrINS_11InputObjectEEENS_13ClickDetector23ClickDetectorMouseStateE
void __fastcall RBX::NewNullTool::updateClickDetectorState(
        RBX::NewNullTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        RBX::ClickDetector::ClickDetectorMouseState changedState)
{
  float v3; // xmm1_4
  RBX::DataModel *v7; // rax
  RBX::Instance *v8; // rdi
  boost::detail::sp_counted_base *LocalPlayer; // rbx
  RBX::PartInstance *PartByLocalCharacter; // r15
  float v11; // xmm0_4
  boost::shared_ptr<RBX::PartInstance> v12; // rdi
  RBX::ClickDetector::ClickDetectorMouseState v13; // ecx
  char v14; // bl
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v16; // rdi
  RBX::Vector3 v17; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+10h] [rbp-58h] BYREF
  RBX::FilterInvisibleNonColliding v19; // [rsp+20h] [rbp-48h] BYREF
  boost::weak_ptr<RBX::PartInstance> r; // [rsp+28h] [rbp-40h] BYREF

  RBX::FilterInvisibleNonColliding::FilterInvisibleNonColliding(&v19);
  *(_QWORD *)&v17.x = 0;
  v17.z = 0.0;
  v7 = RBX::DataModel::get(*((RBX::Instance **)this + 8));
  v8 = (RBX::Instance *)((char *)v7 + 136);
  if ( !v7 )
    v8 = 0;
  LocalPlayer = (boost::detail::sp_counted_base *)RBX::Players::findLocalPlayer(v8);
  PartByLocalCharacter = RBX::MouseCommand::getPartByLocalCharacter(
                           *((RBX::Workspace **)this + 8),
                           inputObject,
                           &v19,
                           &v17);
  if ( *((_DWORD *)inputObject->px + 33) == 7 )
    RBX::NewNullTool::updateClickDetectorHover(this, inputObject, 0);
  RBX::shared_from<RBX::PartInstance>(&part.px, PartByLocalCharacter);
  v11 = RBX::MouseCommand::distanceToCharacter((const RBX::MouseCommand *)this, &v17);
  v12.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)&part;
  v12.pn.pi_ = LocalPlayer;
  v14 = RBX::ClickDetector::onMouseStateChanged(v12, v11, (RBX::Player *)(unsigned int)changedState, v13, v3);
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
  if ( v14 )
  {
    if ( !*((_DWORD *)inputObject->px + 34) )
    {
      RBX::weak_from<RBX::PartInstance>(&r.px, PartByLocalCharacter);
      boost::weak_ptr<RBX::Instance>::operator=<RBX::PartInstance>(
        (boost::weak_ptr<RBX::Instance> *)((char *)this + 104),
        &r);
      v16 = r.pn.pi_;
      if ( r.pn.pi_ )
      {
        if ( !_InterlockedSub(&r.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      }
    }
  }
}


// Address: 0x1c58a30 | Name: _ZN3RBX11NewNullTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::NewNullTool::onMouseDown(
        _OWORD *a1,
        RBX::NewNullTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-28h]

  RBX::NewNullTool::updateClickDetectorState(
    this,
    inputObject,
    RBX::ClickDetector::ClickDetectorMouseState::LeftMouseDown);
  RBX::shared_from<RBX::NewNullTool>(this);
  *a1 = v4;
  return a1;
}


// Address: 0x1c58a70 | Name: _ZN3RBX11NewNullTool9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::NewNullTool::onMouseUp(
        _OWORD *a1,
        RBX::NewNullTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v5; // [rsp+0h] [rbp-28h]

  (*(void (__fastcall **)(RBX::NewNullTool *))(*(_QWORD *)this + 192LL))(this);
  RBX::NewNullTool::updateClickDetectorState(
    this,
    inputObject,
    RBX::ClickDetector::ClickDetectorMouseState::LeftMouseUp);
  RBX::shared_from<RBX::NewNullTool>(this);
  *a1 = v5;
  return a1;
}


// Address: 0x1c58ac0 | Name: _ZN3RBX11NewNullTool14onRightMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::NewNullTool::onRightMouseUp(
        _OWORD *a1,
        RBX::NewNullTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-28h]

  RBX::NewNullTool::updateClickDetectorState(
    this,
    inputObject,
    RBX::ClickDetector::ClickDetectorMouseState::RightMouseUp);
  RBX::shared_from<RBX::NewNullTool>(this);
  *a1 = v4;
  return a1;
}


// Address: 0x1c58b00 | Name: _ZN3RBX11NewNullTool13render3dAdornEPNS_5AdornE
void __fastcall RBX::NewNullTool::render3dAdorn(RBX::NewNullTool *this, RBX::Adorn *adorn)
{
  ;
}


// Address: 0x1c58b10 | Name: _ZNK3RBX11NewNullTool16getCursorTextureEv
RBX::NewNullTool *__fastcall RBX::NewNullTool::getCursorTexture(RBX::NewNullTool *this, __int64 a2)
{
  unsigned __int64 v2; // rax

  v2 = *(unsigned __int8 *)(a2 + 120);
  if ( (v2 & 1) != 0 )
  {
    if ( *(_QWORD *)(a2 + 128) )
      goto LABEL_6;
  }
  else if ( v2 >> 1 )
  {
    goto LABEL_6;
  }
  if ( !(unsigned int)std::string::compare(a2 + 120, 0, -1, &uri_string, 0) )
  {
    std::string::basic_string(this, a2 + 144);
    return this;
  }
LABEL_6:
  RBX::ContentId::ContentId(this, (const char *)&uri_string);
  return this;
}


// Address: 0x1c58dd0 | Name: _GLOBAL__sub_I_NullTool.cpp
void __cdecl GLOBAL__sub_I_NullTool_cpp()
{
  qword_2A94F58 = (__int64)boost::system::generic_category();
  qword_2A94F60 = (__int64)boost::system::generic_category();
  qword_2A94F68 = (__int64)boost::system::system_category();
}


