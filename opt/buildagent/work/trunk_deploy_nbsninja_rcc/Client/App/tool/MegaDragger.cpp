// Address: 0x165cba0 | Name: _ZN3RBX11MegaDraggerC2EPNS_12PartInstanceERKNSt3__16vectorIPNS_10PVInstanceENS3_9allocatorIS6_EEEEPNS_9WorldRootENS_8JoinTypeE
void __fastcall RBX::MegaDragger::MegaDragger(
        RBX::MegaDragger *this,
        RBX::PartInstance *mousePartPtr,
        const std::vector<RBX::PVInstance *> *pvInstances,
        RBX::WorldRoot *rootInstance,
        RBX::JoinType joinType)
{
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbp
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v10; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v11; // [rsp+10h] [rbp-38h]

  RBX::shared_from<RBX::PartInstance>(&v10, mousePartPtr);
  *(_QWORD *)this = v10;
  v8 = v11;
  *((_QWORD *)this + 1) = v11;
  if ( v8 )
  {
    _InterlockedAdd(v8 + 3, 1u);
    v9 = v11;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *((_BYTE *)this + 64) = 1;
  *((_DWORD *)this + 17) = joinType;
  *((_BYTE *)this + 72) = 0;
  RBX::IkDragger::IkDragger((RBX::MegaDragger *)((char *)this + 80));
  *((_QWORD *)this + 57) = rootInstance;
  *((_QWORD *)this + 58) = *(_QWORD *)(*((_QWORD *)rootInstance + 59) + 784LL);
  RBX::DragUtilities::pvsToParts(pvInstances, (char *)this + 16);
}


// Address: 0x165cd60 | Name: _ZN3RBX11MegaDraggerC2EPNS_12PartInstanceERKNSt3__16vectorIN5boost8weak_ptrIS1_EENS3_9allocatorIS7_EEEEPNS_9WorldRootENS_8JoinTypeE
void __fastcall RBX::MegaDragger::MegaDragger(
        RBX::MegaDragger *this,
        RBX::PartInstance *mousePartPtr,
        const RBX::PartArray *partArray,
        RBX::WorldRoot *rootInstance,
        RBX::JoinType joinType)
{
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbp
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v10; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v11; // [rsp+10h] [rbp-38h]

  RBX::shared_from<RBX::PartInstance>(&v10, mousePartPtr);
  *(_QWORD *)this = v10;
  v8 = v11;
  *((_QWORD *)this + 1) = v11;
  if ( v8 )
  {
    _InterlockedAdd(v8 + 3, 1u);
    v9 = v11;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  std::vector<boost::weak_ptr<RBX::PartInstance>>::vector(
    (RBX::MegaDragger *)((char *)this + 16),
    (const std::vector<boost::weak_ptr<RBX::PartInstance>> *)partArray);
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 1;
  *((_DWORD *)this + 17) = joinType;
  *((_BYTE *)this + 72) = 0;
  RBX::IkDragger::IkDragger((RBX::MegaDragger *)((char *)this + 80));
  *((_QWORD *)this + 57) = rootInstance;
  *((_QWORD *)this + 58) = *(_QWORD *)(*((_QWORD *)rootInstance + 59) + 784LL);
}


// Address: 0x165cf00 | Name: _ZN3RBX11MegaDraggerC2EPNS_12PartInstanceERNSt3__16vectorIPNS_10AttachmentENS3_9allocatorIS6_EEEEPNS_9WorldRootENS_8JoinTypeE
void __fastcall RBX::MegaDragger::MegaDragger(
        RBX::MegaDragger *this,
        RBX::PartInstance *mousePartPtr,
        std::vector<RBX::Attachment *> *_attachments,
        RBX::WorldRoot *rootInstance,
        RBX::JoinType joinType)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v10; // rbp
  RBX::Attachment **v11; // r12
  RBX::Attachment **v12; // r14
  boost::weak_ptr<RBX::Attachment> v13; // kr00_16
  unsigned __int64 v14; // rcx
  boost::detail::sp_counted_base *v15; // rdi
  volatile signed __int32 *v16; // rbp
  boost::weak_ptr<RBX::Attachment> v17; // [rsp+0h] [rbp-68h] BYREF
  std::vector<boost::weak_ptr<RBX::Attachment>> *v18; // [rsp+18h] [rbp-50h]
  boost::weak_ptr<RBX::Attachment> v19; // [rsp+20h] [rbp-48h] BYREF
  RBX::IkDragger *v20; // [rsp+30h] [rbp-38h]

  RBX::shared_from<RBX::PartInstance>(&v17.px, mousePartPtr);
  *(_QWORD *)this = v17.px;
  pi = v17.pn.pi_;
  *((_QWORD *)this + 1) = v17.pn.pi_;
  if ( pi )
  {
    _InterlockedAdd(&pi->weak_count_, 1u);
    v10 = v17.pn.pi_;
    if ( v17.pn.pi_ )
    {
      if ( !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
        if ( !_InterlockedSub(&v10->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
      }
    }
  }
  v18 = (RBX::MegaDragger *)((char *)this + 40);
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *((_BYTE *)this + 64) = 1;
  *((_DWORD *)this + 17) = joinType;
  *((_BYTE *)this + 72) = 0;
  v20 = (RBX::MegaDragger *)((char *)this + 80);
  RBX::IkDragger::IkDragger((RBX::MegaDragger *)((char *)this + 80));
  *((_QWORD *)this + 57) = rootInstance;
  *((_QWORD *)this + 58) = *(_QWORD *)(*((_QWORD *)rootInstance + 59) + 784LL);
  v11 = *(RBX::Attachment ***)_attachments;
  v12 = (RBX::Attachment **)*((_QWORD *)_attachments + 1);
  if ( *(RBX::Attachment ***)_attachments != v12 )
  {
    do
    {
      RBX::shared_from<RBX::Attachment>(&v19.px, *v11);
      v13 = v19;
      v17 = v19;
      if ( v19.pn.pi_ )
        _InterlockedAdd(&v19.pn.pi_->weak_count_, 1u);
      v14 = *((_QWORD *)this + 6);
      if ( v14 >= *((_QWORD *)this + 7) )
      {
        std::vector<boost::weak_ptr<RBX::Attachment>>::__push_back_slow_path<boost::weak_ptr<RBX::Attachment>>(
          v18,
          &v17);
        v15 = v17.pn.pi_;
        if ( v17.pn.pi_ && !_InterlockedSub(&v17.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
      }
      else
      {
        v13.pn.pi_->_vptr$sp_counted_base = (int (**)(void))v13.px;
        *(_QWORD *)&v13.pn.pi_->use_count_ = v17.pn.pi_;
        v17 = 0;
        *((_QWORD *)this + 6) = v13.pn.pi_ + 1;
      }
      v16 = (volatile signed __int32 *)v19.pn.pi_;
      if ( v19.pn.pi_ && !_InterlockedSub(&v19.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
      ++v11;
    }
    while ( v12 != v11 );
  }
}


// Address: 0x165d200 | Name: _ZN3RBX11MegaDraggerD2Ev
void __fastcall RBX::MegaDragger::~MegaDragger(RBX::MegaDragger *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rdi
  void *v9; // rdi
  volatile signed __int32 *v10; // rdi

  RBX::IkDragger::~IkDragger((RBX::MegaDragger *)((char *)this + 80));
  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 6);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 5);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 5);
    }
    *((_QWORD *)this + 6) = v2;
    operator delete(v5);
  }
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 3);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 2);
    }
    else
    {
      do
      {
        v8 = *(volatile signed __int32 **)(v7 - 8);
        if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        v7 -= 16;
      }
      while ( v6 != v7 );
      v9 = (void *)*((_QWORD *)this + 2);
    }
    *((_QWORD *)this + 3) = v6;
    operator delete(v9);
  }
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
  }
}


// Address: 0x165d2f0 | Name: _ZN3RBX11MegaDragger13startDraggingEbb
void __fastcall RBX::MegaDragger::startDragging(RBX::MegaDragger *this, bool respectCollisions, bool useConstraints)
{
  RBX::AdvTransformToolBase *CurrentAdvTool; // rax
  RBX::IkDragMultiSelectMode v4; // edx
  RBX::IkDragCollisionsMode v5; // ecx
  RBX::IkDragAnchorMode v6; // esi
  RBX::IkDragAnchorMode v7; // r8d

  *((_BYTE *)this + 72) = useConstraints;
  if ( useConstraints )
  {
    CurrentAdvTool = RBX::MegaDragger::getCurrentAdvTool(this);
    if ( CurrentAdvTool )
      v4 = __dynamic_cast(
             CurrentAdvTool,
             (const struct __class_type_info *)&`typeinfo for'RBX::AdvTransformToolBase,
             (const struct __class_type_info *)&`typeinfo for'RBX::AdvScaleTool,
             0) == 0;
    else
      v4 = RBX::IkDragMultiSelectMode::WeldSelection;
    v5 = 2 * respectCollisions;
    v6 = RBX::IkDragAnchorMode::IgnoreAnchored;
    if ( anchorMode < (RBX::IkDragAnchorMode::IgnoreAnchored|RBX::IkDragAnchorMode::UnanchorReanchor) )
      v6 = anchorMode;
    v7 = RBX::IkDragAnchorMode::Anchored;
    if ( v6 >= RBX::IkDragAnchorMode::Anchored )
      v7 = v6;
    RBX::IkDragger::startDragging(
      (RBX::MegaDragger *)((char *)this + 80),
      (RBX::MegaDragger *)((char *)this + 16),
      v4,
      v5,
      v7);
  }
  else
  {
    if ( *((_DWORD *)this + 17) )
      RBX::DragUtilities::unJoinFromOutsiders((char *)this + 16);
    RBX::DragUtilities::setDragging((char *)this + 16);
  }
  *((_BYTE *)this + 64) = 0;
}


// Address: 0x165d3a0 | Name: _ZN3RBX11MegaDragger20getIkMultiSelectModeEv
RBX::IkDragMultiSelectMode __fastcall RBX::MegaDragger::getIkMultiSelectMode(RBX::MegaDragger *this)
{
  RBX::AdvTransformToolBase *CurrentAdvTool; // rax

  CurrentAdvTool = RBX::MegaDragger::getCurrentAdvTool(this);
  return !CurrentAdvTool
      || __dynamic_cast(
           CurrentAdvTool,
           (const struct __class_type_info *)&`typeinfo for'RBX::AdvTransformToolBase,
           (const struct __class_type_info *)&`typeinfo for'RBX::AdvScaleTool,
           0) == 0;
}


// Address: 0x165d3e0 | Name: _ZN3RBX11MegaDragger19getIkCollisionsModeEb
RBX::IkDragCollisionsMode __fastcall RBX::MegaDragger::getIkCollisionsMode(
        RBX::MegaDragger *this,
        bool respectCollisions)
{
  return 2 * respectCollisions;
}


// Address: 0x165d3f0 | Name: _ZN3RBX11MegaDragger16continueDraggingEv
void __fastcall RBX::MegaDragger::continueDragging(RBX::MegaDragger *this)
{
  if ( !*((_BYTE *)this + 72) )
  {
    RBX::DragUtilities::unJoinFromOutsiders((char *)this + 16);
    RBX::DragUtilities::setDragging((char *)this + 16);
  }
}


// Address: 0x165d420 | Name: _ZN3RBX11MegaDragger14finishDraggingEb
void __fastcall RBX::MegaDragger::finishDragging(RBX::MegaDragger *this, bool insertPointShouldIgnoreGrid)
{
  RBX::WorldRoot *v2; // r15
  __m128 x_low; // xmm0
  float v4; // xmm1_4
  RBX::Extents v5; // [rsp+0h] [rbp-48h] BYREF
  RBX::Vector3 topCenter; // [rsp+18h] [rbp-30h] BYREF

  if ( *((_BYTE *)this + 72) )
  {
    RBX::IkDragger::finishDragging((RBX::MegaDragger *)((char *)this + 80));
    *((_BYTE *)this + 72) = 0;
  }
  if ( *((_DWORD *)this + 17) == 1 )
    RBX::DragUtilities::joinToOutsiders((char *)this + 16, RBX::AutoJoinContext::Dragger);
  RBX::DragUtilities::stopDragging((char *)this + 16);
  if ( RBX::DragUtilities::anyPartAlive((char *)this + 16) )
  {
    v2 = (RBX::WorldRoot *)*((_QWORD *)this + 57);
    RBX::DragUtilities::computeExtents(&v5, (char *)this + 16);
    x_low = (__m128)LODWORD(v5.low.x);
    x_low.m128_f32[0] = (float)(v5.low.x + v5.high.x) * 0.5;
    v4 = (float)(v5.low.z + v5.high.z) * 0.5;
    _mm_storel_ps((double *)&topCenter.x, _mm_unpacklo_ps(x_low, (__m128)LODWORD(v5.high.y)));
    topCenter.z = v4;
    RBX::WorldRoot::setInsertPoint(v2, &topCenter, insertPointShouldIgnoreGrid);
  }
  *((_BYTE *)this + 64) = 1;
}


// Address: 0x165d4e0 | Name: _ZN3RBX11MegaDragger16hitObjectOrPlaneERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::Vector3 __fastcall RBX::MegaDragger::hitObjectOrPlane(
        RBX::MegaDragger *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::ICameraOwner *v2; // rdx
  std::pair<G3D::Vector3,bool> v4; // kr00_16
  RBX::RbxRay v6; // [rsp+0h] [rbp-28h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = (RBX::ICameraOwner *)*((_QWORD *)this + 57);
  if ( v2 )
    v2 += 43;
  RBX::MouseCommand::getUnitMouseRay(&v6, inputObject, v2);
  v4 = RBX::DragUtilities::hitObjectOrPlane(
         (char *)this + 16,
         &v6,
         (const RBX::ContactManager *)*((_QWORD *)this + 58),
         1);
  *(_QWORD *)&result.x = *(_QWORD *)&v4.first.z;
  result.z = v4.first.x;
  return result;
}


// Address: 0x165d530 | Name: _ZN3RBX11MegaDragger18alignAndCleanPartsEv
void __fastcall RBX::MegaDragger::alignAndCleanParts(RBX::MegaDragger *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  const RBX::PartInstance *v4; // r15
  RBX::CoordinateFrame snap; // [rsp+60h] [rbp-78h] BYREF
  RBX::CoordinateFrame to; // [rsp+90h] [rbp-48h] BYREF

  if ( RBX::MegaDragger::mousePartAlive(this) )
  {
    v1 = (volatile signed __int32 *)*((_QWORD *)this + 1);
    if ( v1 )
    {
      v2 = *((_DWORD *)v1 + 2);
      while ( v2 )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
        if ( v3 == v2 )
        {
          v4 = *(const RBX::PartInstance **)this;
          if ( *(_QWORD *)this && !RBX::PartInstance::aligned(*(const RBX::PartInstance **)this, 0) )
          {
            RBX::PartInstance::worldSnapLocation(&snap, v4);
            RBX::Math::snapToGrid(&to, &snap, &grid);
            RBX::DragUtilities::move((__int64 *)this + 2, snap, to);
          }
          if ( !_InterlockedSub(v1 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
            if ( !_InterlockedSub(v1 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
          }
          break;
        }
      }
    }
  }
  RBX::DragUtilities::clean((char *)this + 16);
}


// Address: 0x165d680 | Name: _ZN3RBX11MegaDragger14mousePartAliveEv
bool __fastcall RBX::MegaDragger::mousePartAlive(RBX::MegaDragger *this)
{
  boost::detail::sp_counted_base *v1; // rcx
  signed __int32 use_count; // eax
  signed __int32 v3; // ett
  bool v4; // bp
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+8h] [rbp-20h] BYREF

  part.px = 0;
  v1 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 1);
  part.pn.pi_ = v1;
  if ( v1 )
  {
    use_count = v1->use_count_;
    while ( use_count )
    {
      v3 = use_count;
      use_count = _InterlockedCompareExchange(&v1->use_count_, use_count + 1, use_count);
      if ( v3 == use_count )
      {
        part.px = *(boost::shared_ptr<RBX::PartInstance>::element_type **)this;
        goto LABEL_7;
      }
    }
    part.pn.pi_ = 0;
  }
LABEL_7:
  v4 = RBX::PartInstance::nonNullInWorkspace(&part);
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
  return v4;
}


// Address: 0x165d750 | Name: _ZN3RBX11MegaDragger10cleanPartsEv
void __fastcall RBX::MegaDragger::cleanParts(RBX::MegaDragger *this)
{
  RBX::DragUtilities::clean((char *)this + 16);
}


// Address: 0x165d760 | Name: _ZN3RBX11MegaDragger13safeMoveYDropERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::MegaDragger::safeMoveYDrop(RBX::MegaDragger *this, const RBX::Vector3 *tryDrag)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = RBX::DragUtilities::safeMoveYDrop(
                           (char *)this + 16,
                           tryDrag,
                           (RBX::ContactManager *)*((_QWORD *)this + 58),
                           0.0);
  return result;
}


// Address: 0x165d780 | Name: _ZN3RBX11MegaDragger15getPartsForDragERN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEE
void __fastcall RBX::MegaDragger::getPartsForDrag(
        RBX::MegaDragger *this,
        G3D::Array<RBX::Primitive *,10,32> *primitives)
{
  RBX::DragUtilities::partsToPrimitives((char *)this + 16, primitives);
}


// Address: 0x165d790 | Name: _ZN3RBX11MegaDragger14safeMoveNoDropERKN3G3D7Vector3Eb
// local variable allocation has failed, the output may be wrong!
RBX::Vector3 __fastcall RBX::MegaDragger::safeMoveNoDrop(
        RBX::MegaDragger *this,
        const RBX::Vector3 *tryDrag,
        bool movePartsInWorkspaceOnly)
{
  const RBX::Vector3 *v3; // r14
  __int128 v4; // xmm0
  __int64 *v5; // rbp
  __int64 *i; // r12
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rcx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  G3D::Array<RBX::Primitive *,10,32> primitives; // [rsp+10h] [rbp-68h] BYREF
  RBX::Primitive *value; // [rsp+28h] [rbp-50h] BYREF
  __int128 v15; // [rsp+30h] [rbp-48h]
  RBX::Vector3 v16; // 0:kr00_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v3 = tryDrag;
  v4 = 0;
  primitives = 0;
  if ( !byte_2A66794 || movePartsInWorkspaceOnly )
  {
    RBX::DragUtilities::partsToPrimitives((char *)this + 16, &primitives);
  }
  else
  {
    v5 = (__int64 *)*((_QWORD *)this + 2);
    for ( i = (__int64 *)*((_QWORD *)this + 3); v5 != i; v5 += 2 )
    {
      v7 = (volatile signed __int32 *)v5[1];
      if ( v7 )
      {
        v8 = *v5;
        _InterlockedAdd(v7 + 3, 1u);
        v9 = *((_DWORD *)v7 + 2);
        while ( v9 )
        {
          *(_QWORD *)&movePartsInWorkspaceOnly = (unsigned int)(v9 + 1);
          v10 = v9;
          v9 = _InterlockedCompareExchange(v7 + 2, movePartsInWorkspaceOnly, v9);
          if ( v10 == v9 )
          {
            if ( v8 )
            {
              value = *(RBX::Primitive **)(v8 + 232);
              tryDrag = (const RBX::Vector3 *)&value;
              G3D::Array<RBX::Primitive *,10,32ul>::append(&primitives, &value);
            }
            if ( !_InterlockedSub(v7 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
              if ( !_InterlockedSub(v7 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
            }
            break;
          }
        }
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, const RBX::Vector3 *, bool, __int64))(*(_QWORD *)v7 + 24LL))(
            v7,
            tryDrag,
            movePartsInWorkspaceOnly,
            v8);
      }
    }
  }
  v16 = RBX::Dragger::safeMoveNoDrop(&primitives, v3, (RBX::ContactManager *)*((_QWORD *)this + 58));
  *(float *)&v4 = v16.x;
  DWORD1(v4) = LODWORD(v16.y);
  v15 = v4;
  RBX::Memory::deallocate(primitives.data);
  *(_QWORD *)&result.x = v15;
  result.z = v16.z;
  return result;
}


// Address: 0x165d940 | Name: _ZN3RBX11MegaDragger17safeMoveAlongLineERKN3G3D7Vector3Eb
// local variable allocation has failed, the output may be wrong!
RBX::Vector3 __fastcall RBX::MegaDragger::safeMoveAlongLine(
        RBX::MegaDragger *this,
        const RBX::Vector3 *tryDrag,
        bool snapToWorld)
{
  __m128 z_low; // xmm0
  const RBX::Vector3 *v4; // r14
  __int64 v5; // r15
  __int64 v6; // r12
  volatile signed __int32 *v9; // rbx
  RBX::Attachment *v10; // r13
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  float x; // xmm2_4
  float y; // xmm1_4
  __int128 v16; // xmm0
  RBX::Vector3 v17; // [rsp+0h] [rbp-88h] BYREF
  RBX::CoordinateFrame v18; // [rsp+10h] [rbp-78h] BYREF
  __int128 v19; // [rsp+40h] [rbp-48h]
  RBX::Vector3 PivotInPart; // 0:kr00_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v4 = tryDrag;
  v5 = *((_QWORD *)this + 5);
  v6 = *((_QWORD *)this + 6);
  if ( v6 == v5 )
  {
    if ( *((_BYTE *)this + 72) )
    {
      RBX::MegaDragger::ikTranslate(&v18, this, tryDrag, 1);
      *(_QWORD *)&result.x = *(_QWORD *)&v18.translation.x;
      result.z = v18.translation.z;
    }
    else
    {
      v19 = 0;
      *(_OWORD *)&v18.rotation.elt[0][0] = 0;
      RBX::DragUtilities::partsToPrimitives((char *)this + 16, (G3D::Array<RBX::Primitive *,10,32> *)&v18);
      if ( SLODWORD(v18.rotation.elt[0][2]) > 0 )
      {
        v16 = 0;
        *(double *)&v16 = RBX::Dragger::safeMoveAlongLine(
                            (const G3D::Array<RBX::Primitive *,10,32> *)&v18,
                            tryDrag,
                            *((RBX::ContactManager **)this + 58),
                            0.0,
                            snapToWorld);
        v19 = v16;
      }
      RBX::Memory::deallocate(*(void **)&v18.rotation.elt[0][0]);
      *(_QWORD *)&result.x = v19;
      result.z = 0.0;
    }
  }
  else
  {
    do
    {
      v9 = *(volatile signed __int32 **)(v5 + 8);
      if ( v9 )
      {
        v10 = *(RBX::Attachment **)v5;
        _InterlockedAdd(v9 + 3, 1u);
        v11 = *((_DWORD *)v9 + 2);
        while ( v11 )
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange(v9 + 2, v11 + 1, v11);
          if ( v12 == v11 )
          {
            if ( v10 )
            {
              PivotInPart = RBX::Attachment::getPivotInPart(v10);
              z_low.m128_i32[0] = LODWORD(PivotInPart.x);
              z_low.m128_i32[1] = LODWORD(PivotInPart.y);
              _mm_storel_ps((double *)&v17.x, z_low);
              v17.z = PivotInPart.z;
              RBX::Attachment::getParentFrame(&v18, v10);
              x = v4->x;
              y = v4->y;
              z_low = (__m128)LODWORD(v4->z);
              v17.x = (float)((float)(v18.rotation.elt[2][0] * z_low.m128_f32[0])
                            + (float)((float)(v18.rotation.elt[1][0] * y) + (float)(v18.rotation.elt[0][0] * v4->x)))
                    + v17.x;
              v17.y = (float)((float)(v18.rotation.elt[2][1] * z_low.m128_f32[0])
                            + (float)((float)(v18.rotation.elt[1][1] * y) + (float)(v18.rotation.elt[0][1] * x)))
                    + v17.y;
              v17.z = (float)((float)(z_low.m128_f32[0] * v18.rotation.elt[2][2])
                            + (float)((float)(y * v18.rotation.elt[1][2]) + (float)(x * v18.rotation.elt[0][2])))
                    + v17.z;
              tryDrag = &v17;
              RBX::Attachment::setPivotInPart(v10, &v17);
            }
            if ( !_InterlockedSub(v9 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, const RBX::Vector3 *, bool))(*(_QWORD *)v9 + 16LL))(
                v9,
                tryDrag,
                snapToWorld);
              if ( !_InterlockedSub(v9 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
            }
            break;
          }
        }
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, const RBX::Vector3 *, bool))(*(_QWORD *)v9 + 24LL))(
            v9,
            tryDrag,
            snapToWorld);
      }
      v5 += 16;
    }
    while ( v5 != v6 );
    *(_QWORD *)&result.x = *(_QWORD *)&v4->x;
    result.z = v4->z;
  }
  return result;
}


// Address: 0x165dbf0 | Name: _ZN3RBX11MegaDragger11ikTranslateERKN3G3D7Vector3Eb
RBX::CoordinateFrame *__fastcall RBX::MegaDragger::ikTranslate(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::MegaDragger *this,
        const RBX::Vector3 *worldTranslation,
        bool respectCollisions)
{
  RBX::AdvTransformToolBase *CurrentAdvTool; // rax
  float v7; // xmm0_4
  bool handlingAttachments; // [rsp+Eh] [rbp-8Ah] BYREF
  bool isLocal; // [rsp+Fh] [rbp-89h] BYREF
  RBX::Vector3 worldCenter; // [rsp+10h] [rbp-88h] BYREF
  RBX::Extents extents; // [rsp+20h] [rbp-78h] BYREF
  RBX::CoordinateFrame location; // [rsp+40h] [rbp-58h] BYREF

  *(_QWORD *)&worldCenter.x = 0;
  worldCenter.z = 0.0;
  CurrentAdvTool = RBX::MegaDragger::getCurrentAdvTool(this);
  if ( CurrentAdvTool )
  {
    *(_QWORD *)&extents.low.x = 0x7F7FFFFF7F7FFFFFLL;
    extents.low.z = 3.4028235e38;
    *(_QWORD *)&extents.high.x = 0xFF7FFFFFFF7FFFFFLL;
    extents.high.z = -3.4028235e38;
    *(_OWORD *)&location.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&location.rotation.elt[1][1] = 0x3F800000u;
    location.rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&location.translation.x, (__m128)0LL);
    location.translation.z = 0.0;
    isLocal = 0;
    handlingAttachments = 0;
    RBX::AdvTransformToolBase::getExtentsAndLocation(
      CurrentAdvTool,
      &extents,
      &location,
      &isLocal,
      &handlingAttachments);
    worldCenter = location.translation;
  }
  else
  {
    *(_OWORD *)&extents.low.x = 0;
    RBX::DragUtilities::partsToPrimitives((char *)this + 16, (G3D::Array<RBX::Primitive *,10,32> *)&extents);
    RBX::Dragger::computeExtents((RBX::Extents *)&location, (const G3D::Array<RBX::Primitive *,10,32> *)&extents);
    v7 = (float)(location.rotation.elt[0][2] + location.rotation.elt[1][2]) * 0.5;
    _mm_storel_ps(
      (double *)&worldCenter.x,
      _mm_mul_ps(
        _mm_add_ps(
          (__m128)*(unsigned __int64 *)&location.rotation.elt[1][0],
          (__m128)*(unsigned __int64 *)&location.rotation.elt[0][0]),
        *(__m128 *)&stru_3EB1B0.x));
    worldCenter.z = v7;
    RBX::Memory::deallocate(*(void **)&extents.low.x);
  }
  RBX::IkDragger::translate(
    retstr,
    (RBX::MegaDragger *)((char *)this + 80),
    &worldCenter,
    worldTranslation,
    (RBX::IkDragCollisionsMode)(2 * respectCollisions));
  return retstr;
}


// Address: 0x165dd70 | Name: _ZN3RBX11MegaDragger19safeRotateAlongLineERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::MegaDragger::safeRotateAlongLine(RBX::MegaDragger *this, const RBX::Vector3 *tryDrag)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  float z; // xmm0_4
  float v7; // [rsp+Ch] [rbp-6Ch]
  G3D::Array<RBX::Primitive *,10,32> primitives; // [rsp+10h] [rbp-68h] BYREF
  G3D::Vector3 v9; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+30h] [rbp-48h]
  RBX::Matrix3 rotate; // [rsp+40h] [rbp-38h] BYREF
  RBX::Vector3 v12; // 0:kr00_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = 0;
  v10 = 0;
  primitives = 0;
  RBX::DragUtilities::partsToPrimitives((char *)this + 16, &primitives);
  if ( primitives.num <= 0 )
  {
    z = 0.0;
  }
  else
  {
    v12 = RBX::Math::safeDirection(tryDrag);
    v2.m128_i32[0] = LODWORD(v12.x);
    v2.m128_i32[1] = LODWORD(v12.y);
    _mm_storel_ps((double *)&v9.x, v2);
    v9.z = v12.z;
    v3 = _mm_mul_ps((__m128)*(unsigned __int64 *)&tryDrag->y, (__m128)*(unsigned __int64 *)&tryDrag->y);
    G3D::Matrix3::fromAxisAngleFast(
      &rotate,
      &v9,
      fsqrt(_mm_shuffle_ps(v3, v3, 229).m128_f32[0] + (float)((float)(tryDrag->x * tryDrag->x) + v3.m128_f32[0])));
    RBX::Dragger::safeRotate(&primitives, &rotate, *((RBX::ContactManager **)this + 58));
    v10 = *(unsigned __int64 *)&tryDrag->x;
    z = tryDrag->z;
  }
  v7 = z;
  RBX::Memory::deallocate(primitives.data);
  *(_QWORD *)&result.x = v10;
  result.z = v7;
  return result;
}


// Address: 0x165de60 | Name: _ZN3RBX11MegaDragger23safeMoveToMinimumHeightEf
double __fastcall RBX::MegaDragger::safeMoveToMinimumHeight(RBX::MegaDragger *this, float a2, float height)
{
  float v3; // xmm0_4
  double result; // xmm0_8
  RBX::Extents v6; // [rsp+8h] [rbp-20h] BYREF

  RBX::DragUtilities::computeExtents(&v6, (char *)this + 16);
  v3 = (float)(v6.low.y + v6.high.y) * 0.5;
  if ( a2 <= v3 )
    return 0.0;
  v6.low.x = 0.0;
  v6.low.y = a2 - v3;
  v6.low.z = 0.0;
  *(_QWORD *)&result = (unsigned __int64)RBX::MegaDragger::safeMoveAlongLine(this, &v6.low, 1);
  return result;
}


// Address: 0x165dee0 | Name: _ZN3RBX11MegaDragger11removePartsEv
void __fastcall RBX::MegaDragger::removeParts(RBX::MegaDragger *this)
{
  __int64 v1; // r14
  __int64 i; // r15
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett

  v1 = *((_QWORD *)this + 2);
  for ( i = *((_QWORD *)this + 3); v1 != i; v1 += 16 )
  {
    v3 = *(volatile signed __int32 **)(v1 + 8);
    if ( v3 )
    {
      v4 = *((_DWORD *)v3 + 2);
      while ( v4 )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
        if ( v5 == v4 )
        {
          if ( *(_QWORD *)v1 )
            RBX::Instance::setParentInternal(*(RBX::Instance **)v1, 0, 0);
          if ( !_InterlockedSub(v3 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
            if ( !_InterlockedSub(v3 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
          }
          break;
        }
      }
    }
  }
}


// Address: 0x165dfb0 | Name: _ZN3RBX18getReferenceCFrameENSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS0_9allocatorIS5_EEEE
RBX::CoordinateFrame *__fastcall RBX::getReferenceCFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        __int64 *p_dragParts)
{
  __int64 v4; // rbp
  __int64 v5; // r15
  boost::detail::sp_counted_base *v6; // rcx
  signed __int32 use_count; // eax
  signed __int32 v8; // ett
  boost::shared_ptr<RBX::Instance>::element_type *v9; // rax
  _QWORD *v10; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  void *v12; // rsi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  __int64 v14; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v16; // xmm1
  float v17; // xmm0_4
  boost::detail::sp_counted_base *v18; // r15
  boost::detail::sp_counted_base *v19; // rbp
  volatile signed __int32 *v20; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v21; // rdi
  char *v22; // r15
  char *v23; // rbp
  volatile signed __int32 *v24; // rbx
  void *v25; // rdi
  const RBX::PartInstance *v27; // rdi
  volatile signed __int32 *v28; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  boost::shared_ptr<RBX::Instance> __x; // [rsp+8h] [rbp-80h] BYREF
  void *ptr[2]; // [rsp+20h] [rbp-68h] BYREF
  void *v34; // [rsp+30h] [rbp-58h]
  RBX::Extents v35; // [rsp+40h] [rbp-48h] BYREF

  *(_OWORD *)ptr = 0;
  v34 = 0;
  v4 = *p_dragParts;
  v5 = p_dragParts[1];
  if ( *p_dragParts == v5 )
  {
    v12 = 0;
  }
  else
  {
    do
    {
      v6 = *(boost::detail::sp_counted_base **)(v4 + 8);
      if ( v6 )
      {
        use_count = v6->use_count_;
        do
        {
          if ( !use_count )
          {
            v6 = 0;
            goto LABEL_10;
          }
          v8 = use_count;
          use_count = _InterlockedCompareExchange(&v6->use_count_, use_count + 1, use_count);
        }
        while ( v8 != use_count );
        v9 = *(boost::shared_ptr<RBX::Instance>::element_type **)v4;
        __x.px = v9;
        __x.pn.pi_ = v6;
        if ( v9 )
        {
          v10 = ptr[1];
          if ( ptr[1] == v34 )
          {
            std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
              (std::vector<boost::shared_ptr<RBX::Instance>> *)ptr,
              &__x);
          }
          else
          {
            *(_QWORD *)ptr[1] = v9;
            v10[1] = v6;
            _InterlockedAdd(&v6->use_count_, 1u);
            ptr[1] = (char *)ptr[1] + 16;
          }
        }
      }
      else
      {
LABEL_10:
        __x.px = 0;
        __x.pn.pi_ = v6;
      }
      pi = __x.pn.pi_;
      if ( __x.pn.pi_ )
      {
        if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v4 += 16;
    }
    while ( v4 != v5 );
    v12 = ptr[0];
  }
  RBX::Instance::findAncestorsInSet(
    (std::vector<boost::shared_ptr<RBX::Instance>>::const_iterator)&__x,
    (std::vector<boost::shared_ptr<RBX::Instance>>::const_iterator)v12);
  px = __x.px;
  if ( (boost::detail::sp_counted_base *)((char *)__x.pn.pi_ - (char *)__x.px) != (boost::detail::sp_counted_base *)&word_10 )
    goto LABEL_22;
  if ( !__x.px->_vptr$EventSource )
    goto LABEL_22;
  v14 = *((_QWORD *)__x.px->_vptr$EventSource + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_22;
  v27 = (const RBX::PartInstance *)px->_vptr$EventSource;
  v28 = (volatile signed __int32 *)px->weak_this_.px;
  if ( v28 )
    _InterlockedAdd(v28 + 2, 1u);
  if ( !v27 )
  {
    if ( v28 )
    {
      if ( !_InterlockedSub(v28 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
        if ( !_InterlockedSub(v28 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
      }
    }
LABEL_22:
    RBX::DragUtilities::computeExtents(&v35, p_dragParts);
    v16 = _mm_mul_ps(
            _mm_add_ps((__m128)*(unsigned __int64 *)&v35.high.x, (__m128)*(unsigned __int64 *)&v35.low.x),
            *(__m128 *)&stru_3EB1B0.x);
    v17 = (float)(v35.low.z + v35.high.z) * 0.5;
    *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
    retstr->rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&retstr->translation.x, v16);
    retstr->translation.z = v17;
    goto LABEL_23;
  }
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v27);
  v30 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v31 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)&retstr->rotation.elt[1][1] = v31;
  *(_OWORD *)&retstr->rotation.elt[0][0] = v30;
  if ( v28 )
  {
    if ( !_InterlockedSub(v28 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
LABEL_23:
  v18 = (boost::detail::sp_counted_base *)__x.px;
  if ( __x.px )
  {
    v19 = __x.pn.pi_;
    if ( __x.pn.pi_ == (boost::detail::sp_counted_base *)__x.px )
    {
      v21 = __x.px;
    }
    else
    {
      do
      {
        v20 = *(volatile signed __int32 **)&v19[-1].use_count_;
        if ( v20 )
        {
          if ( !_InterlockedSub(v20 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
            if ( !_InterlockedSub(v20 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
          }
        }
        --v19;
      }
      while ( v18 != v19 );
      v21 = __x.px;
    }
    __x.pn.pi_ = v18;
    operator delete(v21);
  }
  v22 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v23 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v25 = ptr[0];
    }
    else
    {
      do
      {
        v24 = (volatile signed __int32 *)*((_QWORD *)v23 - 1);
        if ( v24 )
        {
          if ( !_InterlockedSub(v24 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
            if ( !_InterlockedSub(v24 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
          }
        }
        v23 -= 16;
      }
      while ( v22 != v23 );
      v25 = ptr[0];
    }
    ptr[1] = v22;
    operator delete(v25);
  }
  return retstr;
}


// Address: 0x165e470 | Name: _ZN3RBX11MegaDragger17getCurrentAdvToolEv
RBX::AdvTransformToolBase *__fastcall RBX::MegaDragger::getCurrentAdvTool(RBX::MegaDragger *this)
{
  RBX::AdvTransformToolBase *v1; // r14
  __int64 v2; // rax
  volatile signed __int32 *v3; // rbx
  RBX::Instance *v4; // rdi
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  int v7; // ebp
  RBX::DataModel *v8; // rax
  __int64 v9; // rax
  const void *v10; // rdi

  v2 = *((_QWORD *)this + 2);
  if ( *((_QWORD *)this + 3) == v2 )
    return 0;
  v3 = *(volatile signed __int32 **)(v2 + 8);
  if ( !v3 )
    return 0;
  v4 = *(RBX::Instance **)v2;
  _InterlockedAdd(v3 + 3, 1u);
  v5 = *((_DWORD *)v3 + 2);
  do
  {
    if ( !v5 )
    {
      v7 = 0;
      if ( _InterlockedSub(v3 + 3, 1u) )
        goto LABEL_20;
      goto LABEL_19;
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange(v3 + 2, v5 + 1, v5);
  }
  while ( v6 != v5 );
  v7 = 0;
  if ( v4
    && (v8 = RBX::DataModel::get(v4), (v1 = v8) != 0)
    && RBX::DataModel::currentThreadHasWriteLock(v8)
    && (v9 = *((_QWORD *)v1 + 99)) != 0 )
  {
    v10 = *(const void **)(v9 + 824);
    v7 = 1;
    if ( v10 )
    {
      v1 = (RBX::AdvTransformToolBase *)__dynamic_cast(
                                          v10,
                                          (const struct __class_type_info *)&`typeinfo for'RBX::MouseCommand,
                                          (const struct __class_type_info *)&`typeinfo for'RBX::AdvTransformToolBase,
                                          0);
      if ( _InterlockedSub(v3 + 2, 1u) )
        goto LABEL_18;
    }
    else
    {
      v1 = 0;
      if ( _InterlockedSub(v3 + 2, 1u) )
        goto LABEL_18;
    }
  }
  else if ( _InterlockedSub(v3 + 2, 1u) )
  {
    goto LABEL_18;
  }
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
  if ( !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
LABEL_18:
  if ( _InterlockedSub(v3 + 3, 1u) )
    goto LABEL_20;
LABEL_19:
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
LABEL_20:
  if ( !v7 )
    return 0;
  return v1;
}


// Address: 0x165e5c0 | Name: _ZN3RBX11MegaDragger10safeRotateERKN3G3D7Matrix3E
bool __fastcall RBX::MegaDragger::safeRotate(RBX::MegaDragger *this, const RBX::Matrix3 *rotMatrix)
{
  float v2; // xmm1_4
  bool v3; // bl
  void *ptr[2]; // [rsp+0h] [rbp-28h] BYREF

  *(_OWORD *)ptr = 0;
  RBX::DragUtilities::partsToPrimitives((char *)this + 16, (G3D::Array<RBX::Primitive *,10,32> *)ptr);
  if ( SLODWORD(ptr[1]) > 0 )
    RBX::Dragger::safeRotate(
      (const G3D::Array<RBX::Primitive *,10,32> *)ptr,
      rotMatrix,
      *((RBX::ContactManager **)this + 58));
  v3 = RBX::ContactManager::intersectingOthers(
         *((RBX::ContactManager **)this + 58),
         (const G3D::Array<RBX::Primitive *,10,32> *)ptr,
         v2);
  RBX::Memory::deallocate(ptr[0]);
  return !v3;
}


// Address: 0x165e660 | Name: _ZN3RBX11MegaDragger15rotateDragPartsERKN3G3D7Matrix3Eb
RBX::Matrix3 *__fastcall RBX::MegaDragger::rotateDragParts(
        RBX::Matrix3 *__return_ptr retstr,
        RBX::MegaDragger *this,
        const RBX::Matrix3 *rotMatrix,
        bool respectCollisions)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  volatile signed __int32 *v8; // rbx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  RBX::Attachment *v11; // r12
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  RBX::CoordinateFrame v16; // [rsp+0h] [rbp-128h] BYREF
  RBX::CoordinateFrame v17; // [rsp+30h] [rbp-F8h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+60h] [rbp-C8h] BYREF
  G3D::Matrix3 v19; // [rsp+88h] [rbp-A0h] BYREF
  G3D::Matrix3 v20; // [rsp+B0h] [rbp-78h] BYREF
  G3D::Matrix3 v21; // [rsp+D8h] [rbp-50h] BYREF

  v6 = *((_QWORD *)this + 5);
  v7 = (*((_QWORD *)this + 6) - v6) >> 4;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      v8 = *(volatile signed __int32 **)(v6 + 8);
      if ( v8 )
      {
        v9 = *((_DWORD *)v8 + 2);
        while ( v9 )
        {
          v10 = v9;
          v9 = _InterlockedCompareExchange(v8 + 2, v9 + 1, v9);
          if ( v10 == v9 )
          {
            v11 = *(RBX::Attachment **)v6;
            if ( *(_QWORD *)v6 )
            {
              RBX::Attachment::getFrameInPart(&v16, *(const RBX::Attachment **)v6);
              RBX::Attachment::getParentFrame(&v17, v11);
              rkMatrix = v17.rotation;
              G3D::Matrix3::inverse(&v19, 0.000001);
              G3D::Matrix3::operator*(&v20, &v19, rotMatrix);
              G3D::Matrix3::operator*(&v21, &v20, &rkMatrix);
              G3D::Matrix3::operator*(&v17.rotation, &v21, &v16.rotation);
              v16.rotation = v17.rotation;
              G3D::Matrix3::orthonormalize(&v16.rotation);
              RBX::Attachment::setFrameInPart(v11, &v16);
              retstr->elt[2][2] = rotMatrix->elt[2][2];
              v12 = *(_OWORD *)&rotMatrix->elt[0][0];
              *(_OWORD *)&retstr->elt[1][1] = *(_OWORD *)&rotMatrix->elt[1][1];
              *(_OWORD *)&retstr->elt[0][0] = v12;
              if ( !_InterlockedSub(v8 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
                if ( !_InterlockedSub(v8 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
              }
              return retstr;
            }
            if ( !_InterlockedSub(v8 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
              if ( !_InterlockedSub(v8 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
            }
            goto LABEL_20;
          }
        }
      }
    }
    goto LABEL_20;
  }
  if ( *((_BYTE *)this + 72) )
  {
    RBX::IkDragger::rotate(
      &v16,
      (RBX::MegaDragger *)((char *)this + 80),
      rotMatrix,
      (RBX::IkDragCollisionsMode)(2 * respectCollisions));
    retstr->elt[2][2] = v16.rotation.elt[2][2];
    v13 = *(_OWORD *)&v16.rotation.elt[0][0];
    v14 = *(_OWORD *)&v16.rotation.elt[1][1];
  }
  else
  {
    if ( !RBX::MegaDragger::safeRotate(this, rotMatrix) && respectCollisions )
    {
      G3D::Matrix3::inverse(&v16.rotation, 0.000001);
      RBX::MegaDragger::safeRotate(this, &v16.rotation);
LABEL_20:
      retstr->elt[2][2] = 1.0;
      v13 = xmmword_58DF90;
      v14 = xmmword_58DFA0;
      goto LABEL_21;
    }
    retstr->elt[2][2] = rotMatrix->elt[2][2];
    v13 = *(_OWORD *)&rotMatrix->elt[0][0];
    v14 = *(_OWORD *)&rotMatrix->elt[1][1];
  }
LABEL_21:
  *(_OWORD *)&retstr->elt[1][1] = v14;
  *(_OWORD *)&retstr->elt[0][0] = v13;
  return retstr;
}


// Address: 0x165e900 | Name: _ZN3RBX11MegaDragger16anyDragPartAliveEv
bool __fastcall RBX::MegaDragger::anyDragPartAlive(RBX::MegaDragger *this)
{
  __int64 v2; // r12
  __int64 v3; // r13
  volatile signed __int32 *v4; // rbx
  const RBX::Instance *v5; // rdi
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  volatile signed __int32 *v10; // r15
  int v11; // ebp

  v2 = *((_QWORD *)this + 5);
  v3 = *((_QWORD *)this + 6);
  if ( v2 != v3 )
  {
    while ( 1 )
    {
      v4 = *(volatile signed __int32 **)(v2 + 8);
      if ( !v4 )
        goto LABEL_3;
      v5 = *(const RBX::Instance **)v2;
      _InterlockedAdd(v4 + 3, 1u);
      v6 = *((_DWORD *)v4 + 2);
      do
      {
        if ( !v6 )
        {
          v11 = 0;
          if ( _InterlockedSub(v4 + 3, 1u) )
            goto LABEL_27;
          goto LABEL_26;
        }
        v7 = v6;
        v6 = _InterlockedCompareExchange(v4 + 2, v6 + 1, v6);
      }
      while ( v7 != v6 );
      if ( !v5 )
        break;
      v8 = *((_DWORD *)v4 + 2);
      while ( v8 )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange(v4 + 2, v8 + 1, v8);
        if ( v9 == v8 )
        {
          v10 = v4;
          goto LABEL_18;
        }
      }
      v10 = 0;
      v5 = 0;
LABEL_18:
      LOBYTE(v11) = RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(v5) != 0;
      if ( v10 )
      {
        if ( !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
      }
      if ( !_InterlockedSub(v4 + 2, 1u) )
        goto LABEL_23;
LABEL_25:
      v11 = (unsigned __int8)v11;
      if ( _InterlockedSub(v4 + 3, 1u) )
        goto LABEL_27;
LABEL_26:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
LABEL_27:
      if ( v11 )
        return 1;
LABEL_3:
      v2 += 16;
      if ( v2 == v3 )
        return RBX::DragUtilities::anyPartAlive((char *)this + 16);
    }
    LOBYTE(v11) = 0;
    if ( _InterlockedSub(v4 + 2, 1u) )
      goto LABEL_25;
LABEL_23:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    goto LABEL_25;
  }
  return RBX::DragUtilities::anyPartAlive((char *)this + 16);
}


// Address: 0x165eae0 | Name: _ZN3RBX11MegaDragger13moveAlongLineERKN3G3D7Vector3E
bool __fastcall RBX::MegaDragger::moveAlongLine(RBX::MegaDragger *this, const RBX::Vector3 *tryDrag)
{
  __m128 z_low; // xmm0
  __int128 v3; // xmm2
  __int64 v4; // r15
  __int64 v5; // r12
  char v6; // r14
  volatile signed __int32 *v7; // rbp
  RBX::Attachment *v8; // rbx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  float x; // xmm2_4
  float y; // xmm1_4
  __int64 v13; // rbp
  RBX::PartInstance *v14; // rax
  RBX::PartInstance *v15; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  RBX::CoordinateFrame v21; // [rsp+10h] [rbp-68h] BYREF
  RBX::Vector3 PivotInPart; // 0:kr00_12.12

  v4 = *((_QWORD *)this + 5);
  v5 = *((_QWORD *)this + 6);
  if ( v5 == v4 )
  {
    if ( *((_BYTE *)this + 72) )
    {
      RBX::MegaDragger::ikTranslate(&v21, this, tryDrag, 0);
      return 1;
    }
    else
    {
      *(_OWORD *)ptr = 0;
      RBX::DragUtilities::partsToPrimitives((char *)this + 16, (G3D::Array<RBX::Primitive *,10,32> *)ptr);
      if ( SLODWORD(ptr[1]) <= 0 )
      {
        v6 = 1;
      }
      else
      {
        v13 = 0;
        do
        {
          v14 = RBX::PartInstance::fromPrimitive(*((RBX::Primitive **)ptr[0] + v13));
          v15 = v14;
          if ( v14 )
          {
            CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v14);
            v17 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
            v18 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
            v3 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
            *(_OWORD *)&v21.rotation.elt[2][2] = v3;
            *(_OWORD *)&v21.rotation.elt[1][1] = v18;
            *(_OWORD *)&v21.rotation.elt[0][0] = v17;
            v21.translation.x = tryDrag->x + *((float *)&v3 + 1);
            v21.translation.y = tryDrag->y + *((float *)&v3 + 2);
            v21.translation.z = tryDrag->z + *((float *)&v3 + 3);
            (*((void (__fastcall **)(RBX::PartInstance *, RBX::CoordinateFrame *))v15->_vptr$EventSource + 62))(
              v15,
              &v21);
          }
          ++v13;
        }
        while ( v13 < SLODWORD(ptr[1]) );
        v6 = RBX::Dragger::intersectingWorldOrOthers(
               (const G3D::Array<RBX::Primitive *,10,32> *)ptr,
               *((RBX::ContactManager **)this + 58),
               COERCE_DOUBLE((unsigned __int64)dword_2859438),
               COERCE_DOUBLE(3284664320LL),
               *(double *)&v3)
           ^ 1;
      }
      RBX::Memory::deallocate(ptr[0]);
    }
  }
  else
  {
    v6 = 1;
    do
    {
      v7 = *(volatile signed __int32 **)(v4 + 8);
      if ( v7 )
      {
        v8 = *(RBX::Attachment **)v4;
        _InterlockedAdd(v7 + 3, 1u);
        v9 = *((_DWORD *)v7 + 2);
        while ( v9 )
        {
          v10 = v9;
          v9 = _InterlockedCompareExchange(v7 + 2, v9 + 1, v9);
          if ( v10 == v9 )
          {
            if ( v8 )
            {
              PivotInPart = RBX::Attachment::getPivotInPart(v8);
              z_low.m128_i32[0] = LODWORD(PivotInPart.x);
              z_low.m128_i32[1] = LODWORD(PivotInPart.y);
              _mm_storel_ps((double *)ptr, z_low);
              *(float *)&ptr[1] = PivotInPart.z;
              RBX::Attachment::getParentFrame(&v21, v8);
              x = tryDrag->x;
              y = tryDrag->y;
              z_low = (__m128)LODWORD(tryDrag->z);
              *(float *)ptr = (float)((float)(v21.rotation.elt[2][0] * z_low.m128_f32[0])
                                    + (float)((float)(v21.rotation.elt[1][0] * y)
                                            + (float)(v21.rotation.elt[0][0] * tryDrag->x)))
                            + *(float *)ptr;
              *((float *)ptr + 1) = (float)((float)(v21.rotation.elt[2][1] * z_low.m128_f32[0])
                                          + (float)((float)(v21.rotation.elt[1][1] * y)
                                                  + (float)(v21.rotation.elt[0][1] * x)))
                                  + *((float *)ptr + 1);
              *(float *)&ptr[1] = (float)((float)(z_low.m128_f32[0] * v21.rotation.elt[2][2])
                                        + (float)((float)(y * v21.rotation.elt[1][2])
                                                + (float)(x * v21.rotation.elt[0][2])))
                                + *(float *)&ptr[1];
              RBX::Attachment::setPivotInPart(v8, (const RBX::Vector3 *)ptr);
            }
            if ( !_InterlockedSub(v7 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
              if ( !_InterlockedSub(v7 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
            }
            break;
          }
        }
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
      v4 += 16;
    }
    while ( v4 != v5 );
  }
  return v6;
}


// Address: 0x165ee20 | Name: _ZN3RBX11MegaDragger14setToSelectionEPKNS_9WorkspaceE
void __fastcall RBX::MegaDragger::setToSelection(RBX::MegaDragger *this, const RBX::Workspace *workspace)
{
  const RBX::Workspace *v3; // rax
  const RBX::Workspace *v4; // rbx
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v8; // rax
  RBX::PVInstance **v9; // r15
  RBX::PVInstance *v10; // rax
  const RBX::Workspace *v11; // rcx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::PVInstance *v14; // rax
  volatile signed __int32 *v15; // r13
  void *v16; // rdi
  __int64 v17; // rbx
  __int64 i; // rbp
  volatile signed __int32 *v19; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  void *v21; // [rsp+10h] [rbp-48h]
  RBX::PVInstance *__x; // [rsp+20h] [rbp-38h] BYREF

  if ( !workspace )
    return;
  v3 = (const RBX::Workspace *)*((_QWORD *)workspace + 11);
  if ( v3 )
  {
    do
    {
      v4 = v3;
      v3 = (const RBX::Workspace *)*((_QWORD *)v3 + 11);
    }
    while ( v3 );
  }
  else
  {
    v4 = workspace;
  }
  v5 = *((_QWORD *)v4 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return;
  px = RBX::ServiceProvider::refByClass<RBX::Selection>(v4)->px;
  if ( !px )
    return;
  *(_OWORD *)ptr = 0;
  v21 = 0;
  v8 = px[1].weak_this_.px;
  v9 = (RBX::PVInstance **)v8->_vptr$EventSource;
  if ( v8->_vptr$EventSource == (int (**)(void))v8->weak_this_.px )
    return;
  do
  {
    v10 = *v9;
    v11 = (const RBX::Workspace *)*v9;
    while ( 1 )
    {
      v11 = (const RBX::Workspace *)*((_QWORD *)v11 + 11);
      if ( v11 == workspace )
        break;
      if ( !v11 )
        goto LABEL_26;
    }
    if ( v10 )
    {
      descriptor = v10->descriptor;
      v13 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13 + 364) )
      {
        v14 = *v9;
        v15 = (volatile signed __int32 *)v9[1];
        if ( v15 )
          _InterlockedAdd(v15 + 2, 1u);
        if ( v14 )
        {
          __x = v14;
          if ( ptr[1] < v21 )
          {
            *(_QWORD *)ptr[1] = v14;
            ptr[1] = (char *)ptr[1] + 8;
            if ( !v15 )
              goto LABEL_26;
            goto LABEL_23;
          }
          std::vector<RBX::PVInstance *>::__push_back_slow_path<RBX::PVInstance *>(
            (std::vector<RBX::PVInstance *> *)ptr,
            &__x);
        }
        if ( !v15 )
          goto LABEL_26;
LABEL_23:
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
    }
LABEL_26:
    v9 += 2;
  }
  while ( v9 != (RBX::PVInstance **)px[1].weak_this_.px->weak_this_.px );
  v16 = ptr[0];
  if ( ptr[1] != ptr[0] )
  {
    v17 = *((_QWORD *)this + 2);
    for ( i = *((_QWORD *)this + 3); v17 != i; i -= 16 )
    {
      v19 = *(volatile signed __int32 **)(i - 8);
      if ( v19 && !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
    *((_QWORD *)this + 3) = v17;
    RBX::DragUtilities::pvsToParts((const std::vector<RBX::PVInstance *> *)ptr, (char *)this + 16);
    v16 = ptr[0];
  }
  if ( v16 )
  {
    ptr[1] = v16;
    operator delete(v16);
  }
}


// Address: 0x165f090 | Name: _ZN3RBX11MegaDragger17ikSolveAfterScaleEb
RBX::CoordinateFrame *__fastcall RBX::MegaDragger::ikSolveAfterScale(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::MegaDragger *this,
        bool respectCollisions)
{
  RBX::IkDragger::scale(
    retstr,
    (RBX::MegaDragger *)((char *)this + 80),
    (RBX::IkDragCollisionsMode)(2 * respectCollisions));
  return retstr;
}


// Address: 0x165f490 | Name: _GLOBAL__sub_I_MegaDragger.cpp
void __cdecl GLOBAL__sub_I_MegaDragger_cpp()
{
  qword_2A36960 = (__int64)boost::system::generic_category();
  qword_2A36968 = (__int64)boost::system::generic_category();
  qword_2A36970 = (__int64)boost::system::system_category();
  dword_2A3697C = FLog::RegisterInt("IkDraggerAnchorMode", (int *)&anchorMode, FastVarType::FASTVARTYPE_STATIC);
}


