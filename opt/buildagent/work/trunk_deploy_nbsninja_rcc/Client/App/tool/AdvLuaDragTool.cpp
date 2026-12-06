// Address: 0x13f58e0 | Name: _Z16Class_getNamePtrPN3RBX14AdvLuaDragToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::AdvLuaDragTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A1EB50;
  if ( !qword_2A1EB50 )
  {
    result = RBX::Name::declare("Drag");
    qword_2A1EB50 = result;
  }
  return result;
}


// Address: 0x13f5910 | Name: _ZNK3RBX14AdvLuaDragTool7getNameEv
const RBX::Name *__fastcall RBX::AdvLuaDragTool::getName(const RBX::AdvLuaDragTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A1EB50;
  if ( !qword_2A1EB50 )
  {
    result = RBX::Name::declare("Drag");
    qword_2A1EB50 = result;
  }
  return result;
}


// Address: 0x13f5940 | Name: _ZN3RBX14AdvLuaDragToolC2EPNS_12PartInstanceERKN3G3D7Vector3ERKNSt3__16vectorIN5boost8weak_ptrIS1_EENS7_9allocatorISB_EEEEPNS_9WorkspaceENS9_10shared_ptrINS_8InstanceEEE
void __fastcall RBX::AdvLuaDragTool::AdvLuaDragTool(
        RBX::AdvLuaDragTool *this,
        RBX::PartInstance *mousePart,
        const RBX::Vector3 *hitPointWorld,
        const std::vector<boost::weak_ptr<RBX::PartInstance>> *partArray,
        RBX::Workspace *workspace,
        _QWORD *a6)
{
  __int64 v9; // rax
  boost::shared_ptr<RBX::AdvLuaDragger> v10; // rax
  __int128 v11; // xmm0
  volatile signed __int32 *v12; // rbp
  __int64 v13; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  __m128 z_low; // xmm2
  __m128 v18; // xmm4
  char *v19; // rbx
  char *v20; // rbp
  volatile signed __int32 *v21; // rdi
  void *v22; // rdi
  volatile signed __int32 *v23; // rbx
  __int128 v24; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h] BYREF
  char *v26; // [rsp+18h] [rbp-60h]
  RBX::ManualJointHelper *v27; // [rsp+28h] [rbp-50h]
  std::vector<boost::weak_ptr<RBX::PartInstance>> *__x; // [rsp+30h] [rbp-48h]
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v29; // [rsp+38h] [rbp-40h] BYREF
  volatile signed __int32 *v30; // [rsp+40h] [rbp-38h]

  __x = partArray;
  RBX::ArrowToolBase::ArrowToolBase(this, workspace);
  *(_QWORD *)this = &off_28B37A8;
  v27 = (RBX::AdvLuaDragTool *)((char *)this + 2344);
  RBX::ManualJointHelper::ManualJointHelper((RBX::AdvLuaDragTool *)((char *)this + 2344), workspace);
  *(_OWORD *)((char *)this + 2456) = 0;
  *((_QWORD *)this + 309) = 0;
  *(_QWORD *)this = &off_28B3FF0;
  *((_OWORD *)this + 155) = 0;
  *((_QWORD *)this + 312) = *a6;
  v9 = a6[1];
  *((_QWORD *)this + 313) = v9;
  if ( v9 )
    _InterlockedAdd((volatile signed __int32 *)(v9 + 12), 1u);
  *((_OWORD *)this + 157) = 0;
  *((_QWORD *)this + 316) = 0;
  strcpy((char *)this + 2512, "\"advCursor-default");
  *((_BYTE *)this + 2536) = 0;
  *(_QWORD *)((char *)this + 2540) = 0;
  v10 = RBX::Creatable<RBX::Instance>::create<RBX::AdvLuaDragger>();
  v11 = v24;
  v24 = 0;
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 311);
  *((_OWORD *)this + 155) = v11;
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Workspace *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
        v12,
        workspace,
        v10.pn.pi_);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( *((_QWORD *)&v24 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v24 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, RBX::Workspace *, boost::detail::sp_counted_base *))(**((_QWORD **)&v24 + 1) + 16LL))(
        *((_QWORD *)&v24 + 1),
        workspace,
        v10.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v24 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v24 + 1) + 24LL))(*((_QWORD *)&v24 + 1));
    }
  }
  v13 = *((_QWORD *)this + 310);
  RBX::shared_from<RBX::PartInstance>(&v29, mousePart);
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(mousePart);
  x_low = (__m128)LODWORD(hitPointWorld->x);
  y_low = (__m128)LODWORD(hitPointWorld->y);
  x_low.m128_f32[0] = x_low.m128_f32[0] - CoordinateFrame->translation.x;
  y_low.m128_f32[0] = y_low.m128_f32[0] - CoordinateFrame->translation.y;
  z_low = (__m128)LODWORD(hitPointWorld->z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - CoordinateFrame->translation.z;
  v18 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(z_low, z_low, 224),
            (__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[2][0]),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(y_low, y_low, 224),
              (__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[1][0]),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              (__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[0][0])));
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][2])
                    + (float)((float)(y_low.m128_f32[0] * CoordinateFrame->rotation.elt[1][2])
                            + (float)(x_low.m128_f32[0] * CoordinateFrame->rotation.elt[0][2]));
  _mm_storel_ps((double *)&v24, v18);
  DWORD2(v24) = z_low.m128_i32[0];
  std::vector<boost::weak_ptr<RBX::PartInstance>>::vector((std::vector<boost::weak_ptr<RBX::PartInstance>> *)&ptr, __x);
  RBX::AdvLuaDragger::mouseDown(v13, &v29, &v24, &ptr);
  v19 = (char *)ptr;
  if ( ptr )
  {
    v20 = v26;
    if ( v26 == ptr )
    {
      v22 = ptr;
    }
    else
    {
      do
      {
        v21 = (volatile signed __int32 *)*((_QWORD *)v20 - 1);
        if ( v21 && !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
        v20 -= 16;
      }
      while ( v19 != v20 );
      v22 = ptr;
    }
    v26 = v19;
    operator delete(v22);
  }
  v23 = v30;
  if ( v30 && !_InterlockedSub(v30 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
    if ( !_InterlockedSub(v23 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
  }
}


// Address: 0x13f5d80 | Name: _ZN3RBX14AdvLuaDragToolD2Ev
void __fastcall RBX::AdvLuaDragTool::~AdvLuaDragTool(RBX::AdvLuaDragTool *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rbx
  __int64 v4; // r15
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rdi
  void *v7; // rdi

  *(_QWORD *)this = &off_28B3FF0;
  *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 241) = 1;
  if ( (*((_BYTE *)this + 2512) & 1) != 0 )
    operator delete(*((void **)this + 316));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 313);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 311);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  *(_QWORD *)this = &off_28B37A8;
  v4 = *((_QWORD *)this + 307);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 308);
    if ( v5 == v4 )
    {
      v7 = (void *)*((_QWORD *)this + 307);
    }
    else
    {
      do
      {
        v6 = *(volatile signed __int32 **)(v5 - 8);
        if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        v5 -= 16;
      }
      while ( v4 != v5 );
      v7 = (void *)*((_QWORD *)this + 307);
    }
    *((_QWORD *)this + 308) = v4;
    operator delete(v7);
  }
  RBX::ManualJointHelper::~ManualJointHelper((RBX::AdvLuaDragTool *)((char *)this + 2344));
  RBX::ArrowToolBase::~ArrowToolBase(this);
}


// Address: 0x13f5ec0 | Name: _ZN3RBX14AdvLuaDragToolD0Ev
void __fastcall RBX::AdvLuaDragTool::~AdvLuaDragTool(RBX::AdvLuaDragTool *this)
{
  RBX::AdvLuaDragTool::~AdvLuaDragTool(this);
  operator delete(this);
}


// Address: 0x13f5ee0 | Name: _ZN3RBX14AdvLuaDragTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::AdvLuaDragTool::onMouseDown(
        _OWORD *a1,
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        __m128 a4)
{
  RBX::PartInstance *UnlockedPart; // rax
  __int128 v6; // xmm0
  char v8; // [rsp+8h] [rbp-50h] BYREF
  char v9[15]; // [rsp+9h] [rbp-4Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  __int128 v11; // [rsp+20h] [rbp-38h]

  UnlockedPart = RBX::MouseCommand::getUnlockedPart(this, inputObject, &stru_2A5C8F4, 0);
  if ( UnlockedPart
    && !(*((unsigned __int8 (__fastcall **)(RBX::PartInstance *))UnlockedPart->_vptr$EventSource + 46))(UnlockedPart) )
  {
    v6 = 0;
  }
  else
  {
    (*((void (__fastcall **)(RBX::MouseCommand *))this->_vptr$Selectable + 23))(this);
    ptr = 0;
    v8 = 28;
    strcpy(v9, "advClosed-hand");
    (*((void (__fastcall **)(RBX::MouseCommand *, char *))this->_vptr$Selectable + 34))(this, &v8);
    if ( (v8 & 1) != 0 )
      operator delete(ptr);
    *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 241) = 0;
    *(G3D::Vector2 *)a4.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
    *((_DWORD *)this + 635) = a4.m128_i32[0];
    *((_DWORD *)this + 636) = _mm_shuffle_ps(a4, a4, 77).m128_u32[0];
    RBX::shared_from<RBX::AdvLuaDragTool>((RBX::AdvLuaDragTool *)this);
    v6 = v11;
  }
  *a1 = v6;
  return a1;
}


// Address: 0x13f5ff0 | Name: _ZNK3RBX14AdvLuaDragTool7canDragERKN5boost10shared_ptrINS_11InputObjectEEE
bool __fastcall RBX::AdvLuaDragTool::canDrag(
        const RBX::AdvLuaDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  bool result; // al
  __m128 v4; // xmm0
  __m128 v5; // xmm0

  result = 1;
  if ( !*((_BYTE *)this + 2536) )
  {
    *(G3D::Vector2 *)v2.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
    v4 = _mm_sub_ps(v2, (__m128)*(unsigned __int64 *)((char *)this + 2540));
    v5 = _mm_mul_ps(v4, v4);
    return fsqrt(_mm_shuffle_ps(v5, v5, 229).m128_f32[0] + v5.m128_f32[0]) >= 8.0;
  }
  return result;
}


// Address: 0x13f6040 | Name: _ZN3RBX14AdvLuaDragTool11onMouseMoveERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::AdvLuaDragTool::onMouseMove(
        RBX::AdvLuaDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm0
  __m128 v4; // xmm0
  RBX::AdvLuaDragger *v5; // r15
  RBX::ICameraOwner *v6; // rax
  RBX::ICameraOwner *v7; // rdx
  RBX::RbxRay mouseRay; // [rsp+18h] [rbp-30h] BYREF

  if ( *((_BYTE *)this + 2536)
    || (*(G3D::Vector2 *)v2.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px),
        v3 = _mm_sub_ps(v2, (__m128)*(unsigned __int64 *)((char *)this + 2540)),
        v4 = _mm_mul_ps(v3, v3),
        fsqrt(_mm_shuffle_ps(v4, v4, 229).m128_f32[0] + v4.m128_f32[0]) >= 8.0) )
  {
    *((_BYTE *)this + 2536) = 1;
    if ( byte_2A349D8 )
      FLog::FastLog(byte_2A349D8, "AdvLuaDragTool - mouse move received", 0);
    RBX::AdvArrowToolBase::onMouseMove(this, inputObject);
    v5 = (RBX::AdvLuaDragger *)*((_QWORD *)this + 310);
    v6 = (RBX::ICameraOwner *)*((_QWORD *)this + 8);
    v7 = v6 + 43;
    if ( !v6 )
      v7 = 0;
    RBX::MouseCommand::getUnitMouseRay(&mouseRay, inputObject, v7);
    RBX::AdvLuaDragger::mouseMove(v5, mouseRay);
  }
}


// Address: 0x13f6110 | Name: _ZN3RBX14AdvLuaDragTool11onMouseIdleERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::AdvLuaDragTool::onMouseIdle(
        RBX::AdvLuaDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm0
  __m128 v4; // xmm0

  if ( *((_BYTE *)this + 2536)
    || (*(G3D::Vector2 *)v2.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px),
        v3 = _mm_sub_ps(v2, (__m128)*(unsigned __int64 *)((char *)this + 2540)),
        v4 = _mm_mul_ps(v3, v3),
        fsqrt(_mm_shuffle_ps(v4, v4, 229).m128_f32[0] + v4.m128_f32[0]) >= 8.0) )
  {
    *((_BYTE *)this + 2536) = 1;
  }
}


// Address: 0x13f6160 | Name: _ZN3RBX14AdvLuaDragTool9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::AdvLuaDragTool::onMouseUp(
        _OWORD *a1,
        RBX::AdvLuaDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  boost::detail::sp_counted_base *v5; // rcx
  signed __int32 use_count; // eax
  signed __int32 v7; // ett
  _QWORD *px; // rdi
  boost::shared_ptr<RBX::Instance>::element_type **v9; // rax
  boost::detail::sp_counted_base *pi; // rcx
  RBX::Selection *v11; // rax
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *v12; // rdx
  boost::detail::sp_counted_base *v13; // r12
  boost::detail::sp_counted_base *v14; // r12
  boost::detail::sp_counted_base *v15; // r12
  boost::detail::sp_counted_base *v16; // r12
  RBX::WorldRoot *v17; // rbx
  __m128 context_low; // xmm0
  float v19; // xmm1_4
  volatile signed __int32 *v20; // rbx
  __int64 v21; // rax
  const char *v22; // rax
  boost::shared_ptr<RBX::Instance> __x; // [rsp+8h] [rbp-80h] BYREF
  RBX::ServiceClient<RBX::Selection> v25; // [rsp+18h] [rbp-70h] BYREF
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v26; // [rsp+30h] [rbp-58h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances; // [rsp+40h] [rbp-48h] BYREF
  __int128 v28; // [rsp+50h] [rbp-38h] BYREF

  RBX::AdvLuaDragger::mouseUp(*((RBX::AdvLuaDragger **)this + 310));
  *((_BYTE *)this + 2536) = 0;
  *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 241) = 1;
  if ( *(_DWORD *)(*((_QWORD *)this + 310) + 128LL) != 3 )
  {
    __x.px = 0;
    v5 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 313);
    __x.pn.pi_ = v5;
    if ( v5 )
    {
      use_count = v5->use_count_;
      do
      {
        if ( !use_count )
        {
          __x.pn.pi_ = 0;
          goto LABEL_31;
        }
        v7 = use_count;
        use_count = _InterlockedCompareExchange(&v5->use_count_, use_count + 1, use_count);
      }
      while ( v7 != use_count );
      __x.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 312);
      if ( __x.px )
      {
        v25.context = (RBX::Instance *)*((_QWORD *)this + 8);
        v25.service = 0;
        boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
        px = v26.px;
        v9 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)v26.px + 1);
        if ( v9 == *((boost::shared_ptr<RBX::Instance>::element_type ***)v26.px + 2) )
        {
          std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
            (std::vector<boost::shared_ptr<RBX::Instance>> *)v26.px,
            &__x);
        }
        else
        {
          *v9 = __x.px;
          pi = __x.pn.pi_;
          v9[1] = (boost::shared_ptr<RBX::Instance>::element_type *)__x.pn.pi_;
          if ( pi )
          {
            _InterlockedAdd(&pi->use_count_, 1u);
            v9 = (boost::shared_ptr<RBX::Instance>::element_type **)px[1];
          }
          px[1] = v9 + 2;
        }
        v11 = RBX::ServiceClient<RBX::Selection>::createService(&v25);
        v12 = v26.px;
        instances = v26;
        if ( v26.pn.pi_ )
          _InterlockedAdd(&v26.pn.pi_->use_count_, 1u);
        RBX::Selection::setSelection(
          v11,
          (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(
                                                                                     (unsigned __int64)v12,
                                                                                     &instances));
        v13 = instances.pn.pi_;
        if ( instances.pn.pi_ )
        {
          if ( !_InterlockedSub(&instances.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
            if ( !_InterlockedSub(&v13->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
          }
        }
        v14 = v26.pn.pi_;
        if ( v26.pn.pi_ )
        {
          if ( !_InterlockedSub(&v26.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
            if ( !_InterlockedSub(&v14->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
          }
        }
        v15 = v25.service.pn.pi_;
        if ( v25.service.pn.pi_ )
        {
          if ( !_InterlockedSub(&v25.service.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
            if ( !_InterlockedSub(&v15->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
          }
        }
      }
      v16 = __x.pn.pi_;
      if ( __x.pn.pi_ )
      {
        if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
          if ( !_InterlockedSub(&v16->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
        }
      }
    }
  }
LABEL_31:
  (*(void (__fastcall **)(RBX::AdvLuaDragTool *))(*(_QWORD *)this + 192LL))(this);
  if ( RBX::DragUtilities::anyPartAlive((const RBX::PartArray *)(*((_QWORD *)this + 310) + 192LL)) )
  {
    v17 = (RBX::WorldRoot *)*((_QWORD *)this + 8);
    RBX::DragUtilities::computeExtents((RBX::Extents *)&v25, (const RBX::PartArray *)(*((_QWORD *)this + 310) + 192LL));
    context_low = (__m128)LODWORD(v25.context);
    context_low.m128_f32[0] = (float)(*(float *)&v25.context + *((float *)&v25.service.px + 1)) * 0.5;
    v19 = (float)(*(float *)&v25.service.px + *((float *)&v25.service.pn.pi_ + 1)) * 0.5;
    _mm_storel_ps((double *)&__x, _mm_unpacklo_ps(context_low, (__m128)LODWORD(v25.service.pn.pi_)));
    *(float *)&__x.pn.pi_ = v19;
    RBX::WorldRoot::setInsertPoint(v17, (const RBX::Vector3 *)&__x, 0);
  }
  RBX::AdvArrowToolBase::onMouseUp(&v28, (const RBX::Instance **)this, inputObject);
  v20 = (volatile signed __int32 *)*((_QWORD *)&v28 + 1);
  if ( *((_QWORD *)&v28 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 310) + 128LL) == 3 )
  {
    v21 = (*(__int64 (__fastcall **)(RBX::AdvLuaDragTool *))(*(_QWORD *)this + 224LL))(this);
    if ( (*(_BYTE *)v21 & 1) != 0 )
      v22 = *(const char **)(v21 + 16);
    else
      v22 = (const char *)(v21 + 1);
    RBX::ChangeHistoryService::requestWaypoint(v22, *((const RBX::Instance **)this + 8));
  }
  *a1 = 0;
  return a1;
}


// Address: 0x13f6570 | Name: _ZN3RBX14AdvLuaDragTool9onKeyDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::AdvLuaDragTool::onKeyDown(
        _OWORD *a1,
        RBX::AdvLuaDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  volatile signed __int32 *v5; // rbx
  RBX::AdvLuaDragger *v6; // rbx
  int v7; // eax
  const RBX::Matrix3 *v8; // rax
  G3D::Vector3::Axis v9; // esi
  __int128 v10; // xmm0
  __int128 v12; // [rsp+0h] [rbp-48h]
  _BYTE v13[8]; // [rsp+18h] [rbp-30h] BYREF
  volatile signed __int32 *v14; // [rsp+20h] [rbp-28h]

  RBX::AdvArrowToolBase::onKeyDown((__int64)v13, (RBX::MouseCommand *)this, inputObject);
  v5 = v14;
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (RBX::AdvLuaDragger *)*((_QWORD *)this + 310);
  if ( *((_DWORD *)v6 + 32) == 2 )
  {
    v7 = *((_DWORD *)inputObject->px + 56);
    switch ( v7 )
    {
      case 'e':
        RBX::AdvLuaDragger::alignPartToGrid(*((RBX::AdvLuaDragger **)this + 310));
        break;
      case 't':
        v8 = RBX::Math::matrixTiltZ();
        v9 = G3D::Vector3::Axis::X_AXIS;
        goto LABEL_13;
      case 'r':
        v8 = RBX::Math::matrixRotateY();
        v9 = G3D::Vector3::Axis::Z_AXIS;
LABEL_13:
        RBX::AdvLuaDragger::rotateOnSnapFace(v6, v9, v8);
        break;
    }
    RBX::shared_from<RBX::AdvLuaDragTool>(this);
    v10 = v12;
    goto LABEL_15;
  }
  v10 = 0;
LABEL_15:
  *a1 = v10;
  return a1;
}


// Address: 0x13f6b10 | Name: _GLOBAL__sub_I_AdvLuaDragTool.cpp
void __cdecl GLOBAL__sub_I_AdvLuaDragTool_cpp()
{
  qword_2A1EB38 = (__int64)boost::system::generic_category();
  qword_2A1EB40 = (__int64)boost::system::generic_category();
  qword_2A1EB48 = (__int64)boost::system::system_category();
}


