// Address: 0x1710360 | Name: _Z16Class_getNamePtrPN3RBX8GameToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GameTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A39E60;
  if ( !qword_2A39E60 )
  {
    result = RBX::Name::declare("GameTool");
    qword_2A39E60 = result;
  }
  return result;
}


// Address: 0x1710390 | Name: _ZNK3RBX8GameTool7getNameEv
const RBX::Name *__fastcall RBX::GameTool::getName(const RBX::GameTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A39E60;
  if ( !qword_2A39E60 )
  {
    result = RBX::Name::declare("GameTool");
    qword_2A39E60 = result;
  }
  return result;
}


// Address: 0x17103c0 | Name: _ZN3RBX8GameToolC2EPNS_9WorkspaceE
void __fastcall RBX::GameTool::GameTool(RBX::GameTool *this, RBX::Workspace *workspace)
{
  RBX::MouseCommand::MouseCommand((RBX::MouseCommand *)this, workspace);
  *(_QWORD *)this = &off_28D8C60;
  *(_OWORD *)((char *)this + 120) = 0;
  *((_QWORD *)this + 17) = 0;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "GameTool created: %p", this);
}


// Address: 0x1710440 | Name: _ZN3RBX8GameTool11onMouseIdleERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::GameTool::onMouseIdle(RBX::GameTool *this, const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  (*(void (__fastcall **)(RBX::GameTool *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this + 96LL))(
    this,
    inputObject);
}


// Address: 0x1710450 | Name: _ZNK3RBX8GameTool13draggablePartEPKNS_12PartInstanceERKN3G3D7Vector3E
bool __fastcall RBX::GameTool::draggablePart(
        const RBX::GameTool *this,
        const RBX::PartInstance *part,
        const RBX::Vector3 *hitPoint)
{
  return !part->locked
      && !RBX::PartInstance::lockedInPlace(part)
      && RBX::MouseCommand::characterCanReach((const RBX::MouseCommand *)this, hitPoint);
}


// Address: 0x1710490 | Name: _ZN3RBX8GameTool12onMouseHoverERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::GameTool::onMouseHover(
        RBX::GameTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::PartInstance *UnlockedPartByLocalCharacter; // rax
  const RBX::PartInstance *v3; // r15
  const RBX::ServiceProvider *v4; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v6; // r13
  RBX::Instance *px; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  int v13; // edx
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  _BYTE v17[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  RBX::Vector3 hitWorld; // [rsp+20h] [rbp-38h] BYREF

  if ( !RBX::InputObject::getWindowSize((const RBX::InputObject *)inputObject->px).x
    || *(unsigned int *)&RBX::InputObject::getWindowSize((const RBX::InputObject *)inputObject->px) < 0x10000 )
  {
    return;
  }
  *(_QWORD *)&hitWorld.x = 0;
  hitWorld.z = 0.0;
  UnlockedPartByLocalCharacter = RBX::MouseCommand::getUnlockedPartByLocalCharacter(
                                   (RBX::MouseCommand *)this,
                                   inputObject,
                                   &hitWorld);
  v3 = UnlockedPartByLocalCharacter;
  v4 = (const RBX::ServiceProvider *)*((_QWORD *)this + 8);
  if ( !v4 )
  {
    px = 0;
    if ( UnlockedPartByLocalCharacter )
      goto LABEL_10;
LABEL_17:
    if ( !px )
      return;
    RBX::MouseService::getDefaultMouseCursor((RBX::MouseService *)v17, px, 0);
    std::string::operator=((soap *)((char *)this + 120), (int)v17, v13, v14, v15, v16);
    goto LABEL_19;
  }
  for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v4 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
    v4 = i;
  v6 = *((_QWORD *)v4 + 3);
  px = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    px = RBX::ServiceProvider::refByClass<RBX::MouseService>(v4)->px;
  if ( !v3 )
    goto LABEL_17;
LABEL_10:
  if ( !v3->locked
    && !RBX::PartInstance::lockedInPlace(v3)
    && RBX::MouseCommand::characterCanReach((const RBX::MouseCommand *)this, &hitWorld) )
  {
    std::string::assign((char *)this + 120, "DragCursor");
    return;
  }
  if ( px )
  {
    RBX::MouseService::getDefaultMouseCursor((RBX::MouseService *)v17, px, 1);
    std::string::operator=((soap *)((char *)this + 120), (int)v17, v9, v10, v11, v12);
LABEL_19:
    if ( (v17[0] & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1710640 | Name: _ZN3RBX8GameTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::GameTool::onMouseDown(
        _OWORD *a1,
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::PartInstance *UnlockedPartByLocalCharacter; // rax
  boost::shared_ptr<RBX::PartDragTool> v5; // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v7; // rbx
  G3D::Vector3 v9; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h]
  volatile signed __int32 *v12; // [rsp+30h] [rbp-28h]
  RBX::PartInstance *v13[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)&v9.x = 0;
  v9.z = 0.0;
  UnlockedPartByLocalCharacter = RBX::MouseCommand::getUnlockedPartByLocalCharacter(this, inputObject, &v9);
  v13[0] = UnlockedPartByLocalCharacter;
  if ( !UnlockedPartByLocalCharacter
    || UnlockedPartByLocalCharacter->locked
    || RBX::PartInstance::lockedInPlace(UnlockedPartByLocalCharacter)
    || !RBX::MouseCommand::characterCanReach(this, &v9) )
  {
    *a1 = 0;
  }
  else
  {
    args = 0;
    v5 = RBX::Creatable<RBX::MouseCommand>::create<RBX::PartDragTool,RBX::PartInstance *&,G3D::Vector3 &,RBX::Workspace *&,boost::shared_ptr<RBX::Instance>>(
           v13,
           &v9,
           &this->workspace,
           &args);
    pi = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::PartInstance **, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          v13,
          v5.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    (*(void (__fastcall **)(_OWORD *, __int64, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)v11 + 72LL))(
      a1,
      v11,
      inputObject);
    v7 = v12;
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  return a1;
}


// Address: 0x17107e0 | Name: _ZN3RBX8GameToolD2Ev
void __fastcall RBX::GameTool::~GameTool(RBX::GameTool *this)
{
  *(_QWORD *)this = &off_28D8C60;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "GameTool destroyed: %p", this);
  if ( (*((_BYTE *)this + 120) & 1) != 0 )
    operator delete(*((void **)this + 17));
  RBX::MouseCommand::~MouseCommand((RBX::MouseCommand *)this);
}


// Address: 0x1710850 | Name: _ZN3RBX8GameToolD0Ev
void __fastcall RBX::GameTool::~GameTool(RBX::GameTool *this)
{
  RBX::GameTool::~GameTool(this);
  operator delete(this);
}


// Address: 0x1710c30 | Name: _GLOBAL__sub_I_GameTool.cpp
void __cdecl GLOBAL__sub_I_GameTool_cpp()
{
  qword_2A39E48 = (__int64)boost::system::generic_category();
  qword_2A39E50 = (__int64)boost::system::generic_category();
  qword_2A39E58 = (__int64)boost::system::system_category();
}


