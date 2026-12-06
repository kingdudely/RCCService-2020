// Address: 0x1719500 | Name: _Z16Class_getNamePtrPN3RBX9CloneToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CloneTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A3A490;
  if ( !qword_2A3A490 )
  {
    result = RBX::Name::declare("Clone");
    qword_2A3A490 = result;
  }
  return result;
}


// Address: 0x1719530 | Name: _ZNK3RBX9CloneTool7getNameEv
const RBX::Name *__fastcall RBX::CloneTool::getName(const RBX::CloneTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A3A490;
  if ( !qword_2A3A490 )
  {
    result = RBX::Name::declare("Clone");
    qword_2A3A490 = result;
  }
  return result;
}


// Address: 0x1719560 | Name: _ZN3RBX9CloneToolC2EPNS_9WorkspaceE
void __fastcall RBX::CloneTool::CloneTool(RBX::CloneTool *this, RBX::Workspace *workspace)
{
  RBX::MouseCommand::MouseCommand(this, workspace);
  this->_vptr$Selectable = (int (**)(void))&off_28D9750;
  this->clonePart = 0;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "CloneTool created: %p", this);
}


// Address: 0x17195f0 | Name: _ZN3RBX9CloneToolD2Ev
void __fastcall RBX::CloneTool::~CloneTool(RBX::CloneTool *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$Selectable = (int (**)(void))&off_28D9750;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "CloneTool destroyed: %p", this);
  pi = this->clonePart.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::MouseCommand::~MouseCommand(this);
}


// Address: 0x1719680 | Name: _ZN3RBX9CloneToolD0Ev
void __fastcall RBX::CloneTool::~CloneTool(RBX::CloneTool *this)
{
  RBX::CloneTool::~CloneTool(this);
  operator delete(this);
}


// Address: 0x17196a0 | Name: _ZN3RBX9CloneTool11onMouseIdleERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::CloneTool::onMouseIdle(
        RBX::CloneTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::PartInstance *UnlockedPartByLocalCharacter; // rsi
  boost::shared_ptr<RBX::PartInstance> v3; // xmm0
  boost::detail::sp_counted_base *pi; // r14
  volatile signed __int32 *v5; // rbx
  boost::shared_ptr<RBX::PartInstance> v6; // [rsp+0h] [rbp-28h] BYREF

  UnlockedPartByLocalCharacter = RBX::MouseCommand::getUnlockedPartByLocalCharacter(this, inputObject, &stru_2A5C8F4);
  RBX::shared_from<RBX::PartInstance>(&v6.px, UnlockedPartByLocalCharacter);
  v3 = v6;
  v6 = 0;
  pi = this->clonePart.pn.pi_;
  this->clonePart = v3;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v5 = (volatile signed __int32 *)v6.pn.pi_;
  if ( v6.pn.pi_ && !_InterlockedSub(&v6.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x1719740 | Name: _ZN3RBX9CloneTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::CloneTool::onMouseDown(
        _OWORD *a1,
        RBX::CloneTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rsi
  __int64 v7; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v9; // ecx
  boost::detail::sp_counted_base *v10; // r14
  RBX::PartInstance *v11; // rbx
  __int64 v12; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v14; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  boost::shared_ptr<RBX::PartDragTool> v16; // rax
  boost::detail::sp_counted_base *v17; // rbx
  boost::detail::sp_counted_base *v18; // rbx
  __int64 v19; // r15
  __int64 v20; // rbp
  volatile signed __int32 *v21; // rbx
  void *v22; // rdi
  __int128 instances; // [rsp+20h] [rbp-78h] BYREF
  unsigned __int64 v25; // [rsp+30h] [rbp-68h]
  boost::shared_ptr<RBX::Instance> __x; // [rsp+40h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+50h] [rbp-48h] BYREF
  RBX::PartInstance *v28[7]; // [rsp+60h] [rbp-38h] BYREF

  px = this->clonePart.px;
  if ( !px )
  {
LABEL_41:
    *a1 = 0;
    return a1;
  }
  RBX::Instance::clone(px, RBX::CreatorRole::ScriptingCreator);
  if ( (_QWORD)instances )
  {
    v7 = *(_QWORD *)(instances + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    v9 = *(unsigned __int16 *)(v7 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
    v10 = 0;
    v11 = 0;
    if ( v9 <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v10 = (boost::detail::sp_counted_base *)*((_QWORD *)&instances + 1);
      v11 = (RBX::PartInstance *)instances;
      if ( *((_QWORD *)&instances + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&instances + 1) + 8LL), 1u);
      else
        v10 = 0;
    }
  }
  else
  {
    v10 = 0;
    v11 = 0;
  }
  if ( *((_QWORD *)&instances + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&instances + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&instances + 1) + 16LL))(*((_QWORD *)&instances + 1));
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&instances + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&instances + 1) + 24LL))(*((_QWORD *)&instances + 1));
    }
  }
  if ( !v11 )
  {
    if ( v10 )
    {
      if ( !_InterlockedSub(&v10->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
        if ( !_InterlockedSub(&v10->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
      }
    }
    goto LABEL_41;
  }
  instances = 0;
  v25 = 0;
  __x.px = v11;
  __x.pn.pi_ = v10;
  if ( v10
    && (_InterlockedAdd(&v10->use_count_, 1u), v12 = *((_QWORD *)&instances + 1), *((_QWORD *)&instances + 1) < v25) )
  {
    **((_QWORD **)&instances + 1) = v11;
    *(_QWORD *)(v12 + 8) = 0;
    pi = __x.pn.pi_;
    __x.pn.pi_ = 0;
    *(_QWORD *)(v12 + 8) = pi;
    __x.px = 0;
    *((_QWORD *)&instances + 1) = v12 + 16;
  }
  else
  {
    std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
      (std::vector<boost::shared_ptr<RBX::Instance>> *)&instances,
      &__x);
  }
  v14 = __x.pn.pi_;
  if ( __x.pn.pi_ )
  {
    if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
  RBX::WorldRoot::insertInstances(
    this->workspace,
    &instances,
    RBX::AutoJointsOrigin::ThisDataModel,
    (RBX::Instance *)this->workspace,
    RBX::InsertMode::INSERT_TO_TREE,
    RBX::PromptMode::SUPPRESS_PROMPTS,
    0,
    0,
    1,
    0);
  v28[0] = v11;
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v11);
  args = 0;
  v16 = RBX::Creatable<RBX::MouseCommand>::create<RBX::PartDragTool,RBX::PartInstance *,G3D::Vector3 const&,RBX::Workspace *&,boost::shared_ptr<RBX::Instance>>(
          v28,
          &CoordinateFrame->translation,
          &this->workspace,
          &args);
  v17 = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::PartInstance **, boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base
       + 2))(
        v17,
        v28,
        v16.pn.pi_);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  (*((void (__fastcall **)(_OWORD *, boost::shared_ptr<RBX::Instance>::element_type *, const boost::shared_ptr<RBX::InputObject> *))__x.px->_vptr$EventSource
   + 9))(
    a1,
    __x.px,
    inputObject);
  v18 = __x.pn.pi_;
  if ( __x.pn.pi_ )
  {
    if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  v19 = instances;
  if ( (_QWORD)instances )
  {
    v20 = *((_QWORD *)&instances + 1);
    if ( *((_QWORD *)&instances + 1) == (_QWORD)instances )
    {
      v22 = (void *)instances;
    }
    else
    {
      do
      {
        v21 = *(volatile signed __int32 **)(v20 - 8);
        if ( v21 )
        {
          if ( !_InterlockedSub(v21 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
            if ( !_InterlockedSub(v21 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
          }
        }
        v20 -= 16;
      }
      while ( v19 != v20 );
      v22 = (void *)instances;
    }
    *((_QWORD *)&instances + 1) = v19;
    operator delete(v22);
  }
  if ( v10 )
  {
    if ( !_InterlockedSub(&v10->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
  return a1;
}


// Address: 0x1719eb0 | Name: _GLOBAL__sub_I_CloneTool.cpp
void __cdecl GLOBAL__sub_I_CloneTool_cpp()
{
  qword_2A3A478 = (__int64)boost::system::generic_category();
  qword_2A3A480 = (__int64)boost::system::generic_category();
  qword_2A3A488 = (__int64)boost::system::system_category();
}


