// Address: 0x17151a0 | Name: _Z16Class_getNamePtrPN3RBX8GrabToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GrabTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A39EB8;
  if ( !qword_2A39EB8 )
  {
    result = RBX::Name::declare("Grab");
    qword_2A39EB8 = result;
  }
  return result;
}


// Address: 0x17151d0 | Name: _ZNK3RBX8GrabTool7getNameEv
const RBX::Name *__fastcall RBX::GrabTool::getName(const RBX::GrabTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A39EB8;
  if ( !qword_2A39EB8 )
  {
    result = RBX::Name::declare("Grab");
    qword_2A39EB8 = result;
  }
  return result;
}


// Address: 0x1715200 | Name: _ZN3RBX8GrabToolC2EPNS_9WorkspaceE
void __fastcall RBX::GrabTool::GrabTool(RBX::GrabTool *this, RBX::Workspace *workspace)
{
  RBX::MouseCommand::MouseCommand((RBX::MouseCommand *)this, workspace);
  *(_QWORD *)this = &off_28D8FC0;
  *(_OWORD *)((char *)this + 120) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_BYTE *)this + 120) = 22;
  *(_QWORD *)((char *)this + 121) = 0x727543776F727241LL;
  *(_DWORD *)((char *)this + 129) = (_DWORD)&unk_726F73;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "GrabTool created: %p", this);
}


// Address: 0x17152a0 | Name: _ZN3RBX8GrabTool11onMouseIdleERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::GrabTool::onMouseIdle(RBX::GrabTool *this, const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  (*(void (__fastcall **)(RBX::GrabTool *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this + 96LL))(
    this,
    inputObject);
}


// Address: 0x17152b0 | Name: _ZN3RBX8GrabTool12onMouseHoverERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::GrabTool::onMouseHover(
        RBX::GrabTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::PartInstance *UnlockedPartByLocalCharacter; // rax
  RBX::PartInstance *v3; // r14
  const RBX::ServiceProvider *v4; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v6; // r13
  RBX::Instance *px; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  int v13; // edx
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  _BYTE v17[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  UnlockedPartByLocalCharacter = RBX::MouseCommand::getUnlockedPartByLocalCharacter(
                                   (RBX::MouseCommand *)this,
                                   inputObject,
                                   &stru_2A5C8F4);
  v3 = UnlockedPartByLocalCharacter;
  v4 = (const RBX::ServiceProvider *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v4 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v4 = i;
    v6 = *((_QWORD *)v4 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::MouseService>(v4)->px;
    if ( v3 )
      goto LABEL_8;
LABEL_12:
    if ( !px )
      return;
    RBX::MouseService::getDefaultMouseCursor((RBX::MouseService *)v17, px, 0);
    std::string::operator=((soap *)((char *)this + 120), (int)v17, v13, v14, v15, v16);
    goto LABEL_14;
  }
  px = 0;
  if ( !UnlockedPartByLocalCharacter )
    goto LABEL_12;
LABEL_8:
  if ( !v3->locked )
  {
    std::string::assign((char *)this + 120, "DragCursor");
    return;
  }
  if ( !px )
    return;
  RBX::MouseService::getDefaultMouseCursor((RBX::MouseService *)v17, px, 1);
  std::string::operator=((soap *)((char *)this + 120), (int)v17, v9, v10, v11, v12);
LABEL_14:
  if ( (v17[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1715400 | Name: _ZN3RBX8GrabTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::PartInstance *__fastcall RBX::GrabTool::onMouseDown(
        RBX::PartInstance *a1,
        RBX::MouseCommand *this,
        boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::PartInstance *UnlockedPartByLocalCharacter; // rax
  const RBX::Vector3 *v5; // r13
  RBX::Instance *TopSelectable3d; // rax
  RBX::Instance *v7; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v10; // rbx
  RBX::Reflection::ClassDescriptor *v11; // rax
  boost::shared_ptr<RBX::MouseCommand> v12; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> selectIfNoDrag; // [rsp+0h] [rbp-88h]
  boost::shared_ptr<RBX::InputObject> v16; // [rsp+10h] [rbp-78h] BYREF
  __int64 v17; // [rsp+20h] [rbp-68h]
  RBX::Vector3 hitWorld; // [rsp+30h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> v19; // [rsp+40h] [rbp-48h] BYREF
  RBX::Instance *__x; // [rsp+50h] [rbp-38h] BYREF

  *(_QWORD *)&hitWorld.x = 0;
  hitWorld.z = 0.0;
  UnlockedPartByLocalCharacter = RBX::MouseCommand::getUnlockedPartByLocalCharacter(this, inputObject, &hitWorld);
  if ( !UnlockedPartByLocalCharacter )
    goto LABEL_11;
  v5 = (const RBX::Vector3 *)UnlockedPartByLocalCharacter;
  TopSelectable3d = RBX::MouseCommand::getTopSelectable3d(this, UnlockedPartByLocalCharacter);
  __x = TopSelectable3d;
  if ( !TopSelectable3d )
    goto LABEL_11;
  v7 = TopSelectable3d;
  descriptor = TopSelectable3d->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    && (v10 = v7->descriptor,
        v11 = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) > *((unsigned __int16 *)v11
                                                                                            + 364)) )
  {
    v16 = 0;
    v17 = 0;
    std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance * const&>(
      (std::vector<RBX::Instance *> *)&v16,
      &__x);
    v19 = 0;
    selectIfNoDrag.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v19;
    v12 = RBX::DragTool::onMouseDown(
            a1,
            v5,
            (const std::vector<RBX::Instance *> *)&hitWorld,
            &v16,
            (RBX::Workspace *)inputObject,
            selectIfNoDrag);
    pi = v19.pn.pi_;
    if ( v19.pn.pi_ )
    {
      if ( !_InterlockedSub(&v19.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::Vector3 *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          v5,
          v12.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( v16.px )
    {
      v16.pn.pi_ = (boost::detail::sp_counted_base *)v16.px;
      operator delete(v16.px);
    }
  }
  else
  {
LABEL_11:
    *(_OWORD *)&a1->_vptr$EventSource = 0;
  }
  return a1;
}


// Address: 0x17155c0 | Name: _ZN3RBX8GrabToolD2Ev
void __fastcall RBX::GrabTool::~GrabTool(RBX::GrabTool *this)
{
  *(_QWORD *)this = &off_28D8FC0;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "GrabTool destroyed: %p", this);
  if ( (*((_BYTE *)this + 120) & 1) != 0 )
    operator delete(*((void **)this + 17));
  RBX::MouseCommand::~MouseCommand((RBX::MouseCommand *)this);
}


// Address: 0x1715630 | Name: _ZN3RBX8GrabToolD0Ev
void __fastcall RBX::GrabTool::~GrabTool(RBX::GrabTool *this)
{
  RBX::GrabTool::~GrabTool(this);
  operator delete(this);
}


// Address: 0x17157b0 | Name: _GLOBAL__sub_I_GrabTool.cpp
void __cdecl GLOBAL__sub_I_GrabTool_cpp()
{
  qword_2A39EA0 = (__int64)boost::system::generic_category();
  qword_2A39EA8 = (__int64)boost::system::generic_category();
  qword_2A39EB0 = (__int64)boost::system::system_category();
}


