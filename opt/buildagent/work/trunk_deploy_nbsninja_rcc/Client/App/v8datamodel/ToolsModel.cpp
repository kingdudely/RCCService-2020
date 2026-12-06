// Address: 0x1be2150 | Name: _Z16Class_getNamePtrPN3RBX10AnchorToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::AnchorTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A8A0E8;
  if ( !qword_2A8A0E8 )
  {
    result = RBX::Name::declare("Anchor");
    qword_2A8A0E8 = result;
  }
  return result;
}


// Address: 0x1be2180 | Name: _ZNK3RBX10AnchorTool7getNameEv
const RBX::Name *__fastcall RBX::AnchorTool::getName(const RBX::AnchorTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A8A0E8;
  if ( !qword_2A8A0E8 )
  {
    result = RBX::Name::declare("Anchor");
    qword_2A8A0E8 = result;
  }
  return result;
}


// Address: 0x1be21b0 | Name: _Z16Class_getNamePtrPN3RBX8LockToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::LockTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A8A0F0;
  if ( !qword_2A8A0F0 )
  {
    result = RBX::Name::declare("Lock");
    qword_2A8A0F0 = result;
  }
  return result;
}


// Address: 0x1be21e0 | Name: _ZNK3RBX8LockTool7getNameEv
const RBX::Name *__fastcall RBX::LockTool::getName(const RBX::LockTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A8A0F0;
  if ( !qword_2A8A0F0 )
  {
    result = RBX::Name::declare("Lock");
    qword_2A8A0F0 = result;
  }
  return result;
}


// Address: 0x1be2210 | Name: _ZN3RBX9ModelToolC2EPNS_9WorkspaceE
void __fastcall RBX::ModelTool::ModelTool(RBX::ModelTool *this, RBX::Workspace *workspace)
{
  RBX::MouseCommand::MouseCommand(this, workspace);
  this->_vptr$Selectable = (int (**)(void))&off_2960810;
  this->topInstance = 0;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "ModelTool created: %p", this);
}


// Address: 0x1be22a0 | Name: _ZN3RBX9ModelToolD0Ev
void __fastcall __noreturn RBX::ModelTool::~ModelTool(RBX::ModelTool *this)
{
  BUG();
}


// Address: 0x1be22b0 | Name: _ZN3RBX9ModelTool12onMouseHoverERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::ModelTool::onMouseHover(
        RBX::ModelTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::PartInstance *Part; // rax
  RBX::PartInstance *parent; // rbx
  const RBX::Workspace *ConstWorkspaceIfInWorkspace; // rax
  RBX::Instance *v5; // rsi
  boost::shared_ptr<RBX::Instance> v6; // xmm0
  boost::detail::sp_counted_base *pi; // r14
  volatile signed __int32 *v8; // rbx
  boost::detail::sp_counted_base *v9; // r14
  boost::shared_ptr<RBX::Instance> v10; // [rsp+0h] [rbp-28h] BYREF

  Part = RBX::MouseCommand::getPart(this->workspace, inputObject, 0, &stru_2A5C8F4, 0, 0);
  if ( Part )
  {
    parent = Part;
    ConstWorkspaceIfInWorkspace = RBX::Workspace::getConstWorkspaceIfInWorkspace(Part);
    do
    {
      v5 = parent;
      parent = (RBX::PartInstance *)parent->parent;
    }
    while ( parent != (RBX::PartInstance *)ConstWorkspaceIfInWorkspace );
    RBX::shared_from<RBX::Instance>(&v10.px, v5);
    v6 = v10;
    v10 = 0;
    pi = this->topInstance.pn.pi_;
    this->topInstance = v6;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v8 = (volatile signed __int32 *)v10.pn.pi_;
    if ( v10.pn.pi_ && !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  else
  {
    v9 = this->topInstance.pn.pi_;
    this->topInstance = 0;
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
}


// Address: 0x1be23d0 | Name: _ZN3RBX9ModelTool13render3dAdornEPNS_5AdornE
void __fastcall RBX::ModelTool::render3dAdorn(RBX::ModelTool *this, RBX::Adorn *adorn)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  void *v3; // rax

  px = this->topInstance.px;
  if ( px )
  {
    v3 = __dynamic_cast(
           px,
           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
           (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable,
           -2);
    if ( v3 )
      (*(void (__fastcall **)(void *, RBX::Adorn *, _QWORD))(*(_QWORD *)v3 + 56LL))(v3, adorn, 0);
  }
}


// Address: 0x1be2410 | Name: _ZN3RBX17anchorAllChildrenEN5boost10shared_ptrINS_8InstanceEEERKb
void __fastcall RBX::anchorAllChildren(boost::shared_ptr<RBX::Instance> root, const bool *set)
{
  __int64 v2; // rax
  unsigned __int8 v3; // r15
  int (**v4)(void); // rbx
  volatile signed __int32 *px; // r14
  int (*v6)(void); // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v8[5]; // [rsp+0h] [rbp-28h] BYREF

  v8[0] = v2;
  v3 = (unsigned __int8)root.pn.pi_->_vptr$sp_counted_base;
  LOBYTE(v8[0]) = root.pn.pi_->_vptr$sp_counted_base;
  v4 = root.px->_vptr$EventSource;
  px = (volatile signed __int32 *)root.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  v6 = v4[3];
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    (*((void (__fastcall **)(int (**)(void), _QWORD))*v4 + 70))(v4, v3);
  else
    RBX::Instance::visitChildren<RBX::AnchorNode>((const RBX::Instance *)v4, (const RBX::AnchorNode *)v8);
  if ( px && !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
}


// Address: 0x1be24f0 | Name: _ZN3RBX10AnchorTool19allChildrenAnchoredEPNS_8InstanceE
bool __fastcall RBX::AnchorTool::allChildrenAnchored(RBX::Instance *test)
{
  return RBX::HasUnAnchoredNode(test) == 0;
}


// Address: 0x1be2500 | Name: _ZN3RBXL17HasUnAnchoredNodeEPNS_8InstanceE
RBX::Instance *__fastcall RBX::HasUnAnchoredNode(RBX::Instance *instance)
{
  RBX::Instance *v1; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance ***px; // rax
  boost::detail::sp_counted_base *pi; // r14
  RBX::Instance **v6; // rbx
  RBX::Instance **v7; // r12

  v1 = instance;
  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && !RBX::PartInstance::getAnchored((const RBX::PartInstance *)instance) )
    {
      return v1;
    }
  }
  px = (RBX::Instance ***)instance->children.object.px;
  pi = instance->children.object.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( !px )
  {
    v1 = 0;
    if ( !pi )
      return v1;
    goto LABEL_11;
  }
  v6 = *px;
  v7 = px[1];
  v1 = 0;
  if ( *px == v7 )
  {
LABEL_10:
    if ( !pi )
      return v1;
    goto LABEL_11;
  }
  while ( !RBX::HasUnAnchoredNode(*v6) )
  {
    v6 += 2;
    if ( v7 == v6 )
      goto LABEL_10;
  }
  v1 = *v6;
  if ( pi )
  {
LABEL_11:
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v1;
}


// Address: 0x1be2620 | Name: _ZN3RBX10AnchorTool12onMouseHoverERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::AnchorTool::onMouseHover(
        RBX::AnchorTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // r14
  RBX::Instance *v5; // rdi
  bool v6; // al

  px = this->topInstance.px;
  pi = this->topInstance.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  RBX::ModelTool::onMouseHover(this, inputObject);
  v5 = this->topInstance.px;
  if ( px != v5 )
  {
    if ( v5 )
      v6 = RBX::HasUnAnchoredNode(v5) == 0;
    else
      v6 = 0;
    this->allAnchored = v6;
  }
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1be26e0 | Name: _ZNK3RBX10AnchorTool13getCursorNameEv
RBX::AnchorTool *__fastcall RBX::AnchorTool::getCursorName(RBX::AnchorTool *this, __int64 a2)
{
  bool v2; // zf
  _BYTE *v3; // rax

  if ( !*(_QWORD *)(a2 + 120) )
  {
    *(_OWORD *)&this->_vptr$Selectable = 0;
    *(_QWORD *)&this->indexAll = 0;
    goto LABEL_5;
  }
  v2 = *(_BYTE *)(a2 + 136) == 0;
  *(_OWORD *)&this->_vptr$Selectable = 0;
  *(_QWORD *)&this->indexAll = 0;
  if ( v2 )
  {
LABEL_5:
    LOBYTE(this->_vptr$Selectable) = 24;
    qmemcpy((char *)&this->_vptr$Selectable + 1, "AnchorCursor", 12);
    v3 = (char *)&this->index3d + 1;
    goto LABEL_6;
  }
  LOBYTE(this->_vptr$Selectable) = 28;
  qmemcpy((char *)&this->_vptr$Selectable + 1, "UnAnchorCursor", 14);
  v3 = (char *)&this->index3d + 3;
LABEL_6:
  *v3 = 0;
  return this;
}


// Address: 0x1be2760 | Name: _ZN3RBX10AnchorTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::AnchorTool::onMouseDown(
        _OWORD *a1,
        RBX::AnchorTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Instance *px; // rdi
  const bool *v6; // rdx
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<RBX::Instance> v8; // rdi
  __int128 v10; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> root; // [rsp+10h] [rbp-28h] BYREF

  px = this->topInstance.px;
  if ( px && !RBX::PartInstance::getLocked(px) )
  {
    root.px = this->topInstance.px;
    pi = this->topInstance.pn.pi_;
    root.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    LOBYTE(v10) = !this->allAnchored;
    v8.px = (boost::shared_ptr<RBX::Instance>::element_type *)&root;
    v8.pn.pi_ = (boost::detail::sp_counted_base *)&v10;
    RBX::anchorAllChildren(v8, v6);
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    RBX::ChangeHistoryService::requestWaypoint("Anchor", (const RBX::Instance *)this->workspace);
    this->allAnchored = RBX::HasUnAnchoredNode(this->topInstance.px) == 0;
  }
  RBX::shared_from<RBX::AnchorTool>(this);
  *a1 = v10;
  return a1;
}


// Address: 0x1be2870 | Name: _ZNK3RBX8LockTool13getCursorNameEv
RBX::LockTool *__fastcall RBX::LockTool::getCursorName(RBX::LockTool *this, __int64 a2)
{
  RBX::Instance *v3; // rdi
  bool Locked; // al
  _BYTE *v5; // rax

  v3 = *(RBX::Instance **)(a2 + 120);
  if ( !v3 )
  {
    *(_OWORD *)&this->_vptr$Selectable = 0;
    *(_QWORD *)&this->indexAll = 0;
    goto LABEL_5;
  }
  Locked = RBX::PartInstance::getLocked(v3);
  *(_OWORD *)&this->_vptr$Selectable = 0;
  *(_QWORD *)&this->indexAll = 0;
  if ( !Locked )
  {
LABEL_5:
    LOBYTE(this->_vptr$Selectable) = 20;
    qmemcpy((char *)&this->_vptr$Selectable + 1, "LockCursor", 10);
    v5 = (char *)&this->index2d + 3;
    goto LABEL_6;
  }
  LOBYTE(this->_vptr$Selectable) = 24;
  qmemcpy((char *)&this->_vptr$Selectable + 1, "UnlockCursor", 12);
  v5 = (char *)&this->index3d + 1;
LABEL_6:
  *v5 = 0;
  return this;
}


// Address: 0x1be28f0 | Name: _ZN3RBX8LockTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::LockTool::onMouseDown(
        _OWORD *a1,
        RBX::LockTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Instance *px; // rdi
  bool Locked; // al
  __int128 v7; // [rsp+0h] [rbp-28h]

  px = this->topInstance.px;
  if ( px )
  {
    Locked = RBX::PartInstance::getLocked(px);
    RBX::PartInstance::setLocked(this->topInstance.px, !Locked);
    RBX::ChangeHistoryService::requestWaypoint("Lock", (const RBX::Instance *)this->workspace);
  }
  RBX::shared_from<RBX::LockTool>(this);
  *a1 = v7;
  return a1;
}


// Address: 0x1be2950 | Name: _ZN3RBX9ModelToolD2Ev
void __fastcall RBX::ModelTool::~ModelTool(RBX::ModelTool *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$Selectable = (int (**)(void))&off_2960810;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "ModelTool destroyed: %p", this);
  pi = this->topInstance.pn.pi_;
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


// Address: 0x1be2e10 | Name: _GLOBAL__sub_I_ToolsModel.cpp
void __cdecl GLOBAL__sub_I_ToolsModel_cpp()
{
  qword_2A8A0D0 = (__int64)boost::system::generic_category();
  qword_2A8A0D8 = (__int64)boost::system::generic_category();
  qword_2A8A0E0 = (__int64)boost::system::system_category();
}


