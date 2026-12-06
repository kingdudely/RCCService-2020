// Address: 0x170d750 | Name: _Z16Class_getNamePtrPN3RBX18MoveResizeJoinToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::MoveResizeJoinTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A39E30;
  if ( !qword_2A39E30 )
  {
    result = RBX::Name::declare("MoveResizeJoin");
    qword_2A39E30 = result;
  }
  return result;
}


// Address: 0x170d780 | Name: _ZNK3RBX18MoveResizeJoinTool7getNameEv
const RBX::Name *__fastcall RBX::MoveResizeJoinTool::getName(const RBX::MoveResizeJoinTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A39E30;
  if ( !qword_2A39E30 )
  {
    result = RBX::Name::declare("MoveResizeJoin");
    qword_2A39E30 = result;
  }
  return result;
}


// Address: 0x170d7b0 | Name: _ZN3RBX18MoveResizeJoinToolC2EPNS_9WorkspaceE
void __fastcall RBX::MoveResizeJoinTool::MoveResizeJoinTool(RBX::MoveResizeJoinTool *this, RBX::Workspace *workspace)
{
  RBX::ArrowToolBase::ArrowToolBase(this, workspace);
  *(_QWORD *)this = &off_28B37A8;
  RBX::ManualJointHelper::ManualJointHelper((RBX::MoveResizeJoinTool *)((char *)this + 2344), workspace);
  *(_OWORD *)((char *)this + 2456) = 0;
  *((_QWORD *)this + 309) = 0;
  *(_QWORD *)this = &off_28D8B10;
  *(_OWORD *)((char *)this + 2489) = 0;
  *((_OWORD *)this + 155) = 0;
  *((_OWORD *)this + 157) = 0;
  *(_QWORD *)((char *)this + 2525) = 0;
  *(_OWORD *)((char *)this + 2536) = 0x3F800000u;
  *(_OWORD *)((char *)this + 2552) = 0x3F800000u;
  *((_DWORD *)this + 642) = 1065353216;
  *(_OWORD *)((char *)this + 2600) = 0;
  *((_QWORD *)this + 327) = 0;
  *(_OWORD *)((char *)this + 2572) = 0;
  *(_QWORD *)((char *)this + 2588) = 0;
  strcpy((char *)this + 2600, "\"advCursor-default");
}


// Address: 0x170d8a0 | Name: _ZN3RBX18MoveResizeJoinTool12findTargetPVERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::MoveResizeJoinTool::findTargetPV(
        RBX::MoveResizeJoinTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::PartInstance **i; // r14
  RBX::PartInstance *v4; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v7; // rax
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  int normalIdMask; // eax
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rdi
  volatile signed __int32 *v13; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  RBX::ServiceClient<RBX::Selection> v15; // [rsp+20h] [rbp-A8h] BYREF
  RBX::Extents localExtents; // [rsp+38h] [rbp-90h] BYREF
  RBX::CoordinateFrame location; // [rsp+50h] [rbp-78h] BYREF
  RBX::RbxRay gridRay; // [rsp+80h] [rbp-48h] BYREF

  v15.context = (RBX::Instance *)*((_QWORD *)this + 8);
  v15.service = 0;
  for ( i = (RBX::PartInstance **)**((_QWORD **)RBX::ServiceClient<RBX::Selection>::createService(&v15) + 17);
        i != *(RBX::PartInstance ***)(*((_QWORD *)RBX::ServiceClient<RBX::Selection>::createService(&v15) + 17) + 8LL);
        i += 2 )
  {
    v4 = *i;
    if ( *i )
    {
      descriptor = v4->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::MouseCommand::getUnitMouseRay(&gridRay, (const RBX::MouseCommand *)this, inputObject);
        v7 = *((_QWORD *)v4->primitive.px + 18);
        v8 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v7 + 8), *(__m128 *)&stru_3EB1B0.x);
        v9 = (__m128)*(unsigned int *)(v7 + 16);
        v9.m128_f32[0] = v9.m128_f32[0] * 0.5;
        _mm_storel_ps((double *)&localExtents.low.x, _mm_xor_ps(v8, *(__m128 *)&stru_3E4970.x));
        localExtents.low.z = -v9.m128_f32[0];
        _mm_storel_ps((double *)&localExtents.high.x, v8);
        LODWORD(localExtents.high.z) = v9.m128_i32[0];
        (*((void (__fastcall **)(RBX::CoordinateFrame *, RBX::PartInstance *))v4->_vptr$EventSource + 90))(
          &location,
          v4);
        *(double *)v8.m128_u64 = (*((double (__fastcall **)(RBX::PartInstance *))v4->_vptr$EventSource + 45))(v4);
        if ( RBX::HandleHitTest::hitTestHandleLocal(
               &localExtents,
               &location,
               RBX::HandleType::HANDLE_RESIZE,
               &gridRay,
               (RBX::Vector3 *)((char *)this + 2512),
               (RBX::NormalId *)this + 627,
               v8,
               v9,
               normalIdMask) )
        {
          RBX::shared_from<RBX::PartInstance>(
            (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&location,
            v4);
          *((_QWORD *)this + 311) = *(_QWORD *)&location.rotation.elt[0][0];
          v11 = *(volatile signed __int32 **)&location.rotation.elt[0][2];
          v12 = (volatile signed __int32 *)*((_QWORD *)this + 312);
          if ( *(volatile signed __int32 **)&location.rotation.elt[0][2] != v12 )
          {
            if ( *(_QWORD *)&location.rotation.elt[0][2] )
            {
              _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&location.rotation.elt[0][2] + 12LL), 1u);
              v12 = (volatile signed __int32 *)*((_QWORD *)this + 312);
            }
            if ( v12 && !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
            *((_QWORD *)this + 312) = v11;
            v11 = *(volatile signed __int32 **)&location.rotation.elt[0][2];
          }
          if ( v11 )
          {
            if ( !_InterlockedSub(v11 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
              if ( !_InterlockedSub(v11 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
            }
          }
          goto LABEL_21;
        }
      }
    }
  }
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 312);
  *(_OWORD *)((char *)this + 2488) = 0;
  if ( v13 && !_InterlockedSub(v13 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
LABEL_21:
  pi = v15.service.pn.pi_;
  if ( v15.service.pn.pi_ && !_InterlockedSub(&v15.service.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x170db50 | Name: _ZN3RBX18MoveResizeJoinTool13render3dAdornEPNS_5AdornE
void __fastcall RBX::MoveResizeJoinTool::render3dAdorn(RBX::MoveResizeJoinTool *this, RBX::Adorn *adorn)
{
  __int64 v2; // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  const RBX::PartInstance **i; // r12
  const RBX::PartInstance *v7; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const G3D::Vector3 *PartSizeXml; // r14
  const RBX::CoordinateFrame *CoordinateFrame; // rbp
  const RBX::Camera *v12; // rax
  const RBX::CoordinateFrame *v13; // r15
  int v14; // eax
  const RBX::Vector3 *p_translation; // r15
  RBX::NormalId v16; // ebx
  boost::detail::sp_counted_base *pi; // rbx
  const RBX::PartInstance *v18; // [rsp+0h] [rbp-88h]
  volatile signed __int32 *v19; // [rsp+10h] [rbp-78h]
  G3D::Color4 color; // [rsp+20h] [rbp-68h] BYREF
  RBX::ServiceClient<RBX::Selection> v21; // [rsp+30h] [rbp-58h] BYREF
  G3D::Color4 highlightColor; // [rsp+48h] [rbp-40h] BYREF

  RBX::ArrowToolBase::renderHoverOver(this, adorn, 1);
  v21.context = (RBX::Instance *)*((_QWORD *)this + 8);
  v21.service = 0;
  v2 = *((_QWORD *)this + 312);
  if ( v2 && *(_DWORD *)(v2 + 8) && (v3 = (volatile signed __int32 *)*((_QWORD *)this + 312)) != 0 )
  {
    v4 = *((_DWORD *)v3 + 2);
    v18 = 0;
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v18 = (const RBX::PartInstance *)*((_QWORD *)this + 311);
        _InterlockedAdd(v3 + 2, 1u);
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        goto LABEL_12;
      }
    }
  }
  else
  {
    v18 = 0;
  }
  v3 = 0;
LABEL_12:
  v19 = v3;
  for ( i = (const RBX::PartInstance **)**((_QWORD **)RBX::ServiceClient<RBX::Selection>::createService(&v21) + 17);
        i != *(const RBX::PartInstance ***)(*((_QWORD *)RBX::ServiceClient<RBX::Selection>::createService(&v21) + 17)
                                          + 8LL);
        i += 2 )
  {
    v7 = *i;
    if ( *i )
    {
      descriptor = v7->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        PartSizeXml = RBX::PartInstance::getPartSizeXml(v7);
        CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v7);
        v12 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8));
        v13 = RBX::Camera::coordinateFrame(v12);
        if ( !(_BYTE)byte_2A37268 && __cxa_guard_acquire(&byte_2A37268) )
        {
          qword_2A3725C = 0x3F19999A3DCCCCCDLL;
          dword_2A37264 = 1065353216;
          __cxa_guard_release(&byte_2A37268);
        }
        *(_QWORD *)&color.r = qword_2A3725C;
        LODWORD(color.b) = dword_2A37264;
        color.a = 1.0;
        v14 = (*((__int64 (__fastcall **)(const RBX::PartInstance *))v7->_vptr$EventSource + 45))(v7);
        p_translation = &v13->translation;
        v16 = RBX::NormalId::NORM_UNDEFINED;
        if ( v18 == v7 )
          v16 = *((_DWORD *)this + 627);
        highlightColor = (G3D::Color4)xmmword_3E6580;
        RBX::DrawAdorn::handles3d(
          PartSizeXml,
          CoordinateFrame,
          adorn,
          RBX::HandleType::HANDLE_RESIZE,
          p_translation,
          &color,
          1,
          v14,
          v16,
          &highlightColor);
      }
    }
  }
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  pi = v21.service.pn.pi_;
  if ( v21.service.pn.pi_ )
  {
    if ( !_InterlockedSub(&v21.service.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x170de80 | Name: _ZN3RBX18MoveResizeJoinTool8render2dEPNS_5AdornE
void __fastcall RBX::MoveResizeJoinTool::render2d(RBX::MoveResizeJoinTool *this, RBX::Adorn *adorn)
{
  __int64 v2; // rax
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  const RBX::PartInstance **i; // r12
  const RBX::PartInstance *v7; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const G3D::Vector3 *PartSizeXml; // r14
  const RBX::CoordinateFrame *CoordinateFrame; // rbp
  const RBX::Camera *v12; // r15
  int v13; // eax
  boost::detail::sp_counted_base *pi; // rbx
  G3D::Color4 color; // [rsp+20h] [rbp-58h] BYREF
  RBX::ServiceClient<RBX::Selection> v16; // [rsp+30h] [rbp-48h] BYREF

  v16.context = (RBX::Instance *)*((_QWORD *)this + 8);
  v16.service = 0;
  v2 = *((_QWORD *)this + 312);
  if ( v2 )
  {
    if ( *(_DWORD *)(v2 + 8) )
    {
      v3 = (volatile signed __int32 *)*((_QWORD *)this + 312);
      if ( v3 )
      {
        v4 = *((_DWORD *)v3 + 2);
        while ( v4 )
        {
          v5 = v4;
          v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
          if ( v5 == v4 )
          {
            _InterlockedAdd(v3 + 2, 1u);
            if ( !_InterlockedSub(v3 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
              if ( !_InterlockedSub(v3 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
            }
            goto LABEL_11;
          }
        }
      }
    }
  }
  v3 = 0;
LABEL_11:
  for ( i = (const RBX::PartInstance **)**((_QWORD **)RBX::ServiceClient<RBX::Selection>::createService(&v16) + 17);
        i != *(const RBX::PartInstance ***)(*((_QWORD *)RBX::ServiceClient<RBX::Selection>::createService(&v16) + 17)
                                          + 8LL);
        i += 2 )
  {
    v7 = *i;
    if ( *i )
    {
      descriptor = v7->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        PartSizeXml = RBX::PartInstance::getPartSizeXml(v7);
        CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v7);
        v12 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8));
        if ( !(_BYTE)byte_2A37268 )
        {
          if ( __cxa_guard_acquire(&byte_2A37268) )
          {
            qword_2A3725C = 0x3F19999A3DCCCCCDLL;
            dword_2A37264 = 1065353216;
            __cxa_guard_release(&byte_2A37268);
          }
        }
        *(_QWORD *)&color.r = qword_2A3725C;
        LODWORD(color.b) = dword_2A37264;
        color.a = 1.0;
        v13 = (*((__int64 (__fastcall **)(const RBX::PartInstance *))v7->_vptr$EventSource + 45))(v7);
        RBX::DrawAdorn::handles2d(
          PartSizeXml,
          CoordinateFrame,
          v12,
          adorn,
          RBX::HandleType::HANDLE_RESIZE,
          &color,
          1,
          v13);
      }
    }
  }
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  pi = v16.service.pn.pi_;
  if ( v16.service.pn.pi_ )
  {
    if ( !_InterlockedSub(&v16.service.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x170e140 | Name: _ZN3RBX18MoveResizeJoinTool12onMouseHoverERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::MoveResizeJoinTool::onMouseHover(
        RBX::MoveResizeJoinTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int64 v2; // rax
  bool v3; // al

  RBX::MoveResizeJoinTool::findTargetPV(this, inputObject);
  v2 = *((_QWORD *)this + 312);
  if ( v2 )
    v3 = *(_DWORD *)(v2 + 8) != 0;
  else
    v3 = 0;
  *((_BYTE *)this + 2504) = v3;
  RBX::ArrowToolBase::onMouseHover(this, inputObject);
}


// Address: 0x170e180 | Name: _ZN3RBX18MoveResizeJoinTool11onMouseIdleERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::MoveResizeJoinTool::onMouseIdle(
        RBX::MoveResizeJoinTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  char *v2; // rbx
  __int128 *v3; // rsi
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  _BYTE v8[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::ArrowToolBase::onMouseIdle(this, inputObject);
  if ( !*((_BYTE *)this + 2532) )
  {
    if ( *((_BYTE *)this + 56) )
    {
      v2 = (char *)this + 2600;
      v3 = (__int128 *)"advClosed-hand";
LABEL_6:
      std::string::assign(v2, v3);
      return;
    }
    if ( *((_BYTE *)this + 2504) )
    {
      v2 = (char *)this + 2600;
      v3 = &xmmword_44B5E8;
      goto LABEL_6;
    }
    RBX::AdvArrowToolBase::getCursorName((RBX::AdvArrowToolBase *)v8, (__int64)this);
    std::string::operator=((soap *)((char *)this + 2600), (int)v8, v4, v5, v6, v7);
    if ( (v8[0] & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x170e230 | Name: _ZN3RBX18MoveResizeJoinTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::PartInstance *__fastcall RBX::MoveResizeJoinTool::onMouseDown(
        RBX::PartInstance *a1,
        RBX::MoveResizeJoinTool *this,
        boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int64 v6; // rax
  volatile signed __int32 *v7; // r15
  char v8; // bp
  signed __int32 v9; // eax
  RBX::PartInstance *v10; // r12
  signed __int32 v11; // ett
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128i v13; // xmm0
  char v14; // r12
  const RBX::ServiceProvider *v15; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v17; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  void *v20; // rdi
  boost::shared_ptr<RBX::MoveResizeJoinTool> v21; // rax
  G3D::Vector2int16 v23[2]; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::MoveResizeJoinTool>,boost::_bi::list1<boost::_bi::value<RBX::MoveResizeJoinTool *> > > v[3]; // [rsp+10h] [rbp-48h] BYREF
  RBX::Vector3 PartSizeUi; // 0:kr00_12.12

  RBX::MoveResizeJoinTool::findTargetPV(this, inputObject);
  v6 = *((_QWORD *)this + 312);
  if ( v6 && *(_DWORD *)(v6 + 8) )
  {
    v[0].f_.f_ = (boost::_mfi::mf0<void,RBX::MoveResizeJoinTool>::F)RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
    G3D::Vector2int16::Vector2int16(v23, (const G3D::Vector2 *)v);
    *(_QWORD *)((char *)this + 2524) = (unsigned int)v23[0];
    *((_BYTE *)this + 2504) = 1;
    v7 = (volatile signed __int32 *)*((_QWORD *)this + 312);
    v8 = 1;
    if ( v7 )
    {
      v9 = *((_DWORD *)v7 + 2);
      v10 = 0;
      do
      {
        if ( !v9 )
        {
          v7 = 0;
          goto LABEL_14;
        }
        v11 = v9;
        v9 = _InterlockedCompareExchange(v7 + 2, v9 + 1, v9);
      }
      while ( v11 != v9 );
      v10 = (RBX::PartInstance *)*((_QWORD *)this + 311);
      _InterlockedAdd(v7 + 2, 1u);
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
      v8 = 0;
    }
    else
    {
      v7 = 0;
      v10 = 0;
    }
LABEL_14:
    RBX::PartInstance::setDragging(v10, 1);
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v10);
    *((_DWORD *)this + 642) = LODWORD(CoordinateFrame->rotation.elt[2][2]);
    v13 = _mm_loadu_si128((const __m128i *)CoordinateFrame);
    *(_OWORD *)((char *)this + 2552) = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    *(__m128i *)((char *)this + 2536) = v13;
    *(G3D::Vector3 *)((char *)this + 2572) = CoordinateFrame->translation;
    PartSizeUi = RBX::PartInstance::getPartSizeUi(v10);
    v13.m128i_i32[0] = LODWORD(PartSizeUi.x);
    v13.m128i_i32[1] = LODWORD(PartSizeUi.y);
    *((_QWORD *)this + 323) = v13.m128i_i64[0];
    *((_DWORD *)this + 648) = LODWORD(PartSizeUi.z);
    if ( !unk_285C049 )
      RBX::AdvArrowToolBase::saveToolAffectedParts(this);
    v14 = v8;
    v15 = (const RBX::ServiceProvider *)*((_QWORD *)this + 8);
    if ( v15 )
    {
      for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v15 + 11);
            i;
            i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      {
        v15 = i;
      }
      v17 = *((_QWORD *)v15 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::Selection>(v15)->px;
        if ( px )
        {
          v[0].f_ = (boost::_mfi::mf0<void,RBX::MoveResizeJoinTool>)(unsigned __int64)RBX::MoveResizeJoinTool::applyToolToSelection;
          v[0].l_.a1_.t_ = this;
          rbx::signal<void ()(RBX::SelectionChanged const&)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::MoveResizeJoinTool>,boost::_bi::list1<boost::_bi::value<RBX::MoveResizeJoinTool*>>>>(
            (rbx::signal<void (const RBX::SelectionChanged &)> *)&px[1].propertyChangedSignal,
            v);
          if ( rbx::signals::connection::operator!=(
                 (const rbx::signals::connection *)this + 310,
                 (const rbx::signals::connection *)v23) )
          {
            rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 310);
            rbx::signals::connection::operator=(
              (rbx::signals::connection *)this + 310,
              (const rbx::signals::connection *)v23);
          }
          v20 = *(void **)&v23[0].x;
          if ( *(_QWORD *)&v23[0].x && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v23[0].x + 4LL), 1u) )
            operator delete(v20);
        }
      }
    }
    (*(void (__fastcall **)(RBX::MoveResizeJoinTool *))(*(_QWORD *)this + 184LL))(this);
    v21 = RBX::shared_from<RBX::MoveResizeJoinTool>(this);
    *(boost::_mfi::mf0<void,RBX::MoveResizeJoinTool> *)&a1->_vptr$EventSource = v[0].f_;
    if ( !v14 && !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::MoveResizeJoinTool *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
        v7,
        this,
        v21.pn.pi_);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  else
  {
    RBX::AdvArrowToolBase::onMouseDown(a1, this, inputObject);
  }
  return a1;
}


// Address: 0x170e550 | Name: _ZN3RBX18MoveResizeJoinTool14addToolEffectsEv
void __fastcall RBX::MoveResizeJoinTool::addToolEffects(RBX::MoveResizeJoinTool *this)
{
  if ( !unk_285C049 )
    RBX::AdvArrowToolBase::saveToolAffectedParts(this);
}


// Address: 0x170e570 | Name: _ZN3RBX18MoveResizeJoinTool20applyToolToSelectionEv
void __fastcall RBX::MoveResizeJoinTool::applyToolToSelection(RBX::MoveResizeJoinTool *this)
{
  if ( *((_BYTE *)this + 56) )
    RBX::AdvArrowToolBase::clearToolAffectedParts(this);
  RBX::MoveResizeJoinTool::setTargetToSelection(this);
  if ( *((_BYTE *)this + 56) )
    RBX::AdvArrowToolBase::saveToolAffectedParts(this);
}


// Address: 0x170e5a0 | Name: _ZN3RBX18MoveResizeJoinTool9onKeyDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::MoveResizeJoinTool::onKeyDown(
        _OWORD *a1,
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  volatile signed __int32 *v3; // rbx
  __int128 v5; // [rsp+0h] [rbp-38h]
  _BYTE v6[8]; // [rsp+10h] [rbp-28h] BYREF
  volatile signed __int32 *v7; // [rsp+18h] [rbp-20h]

  RBX::AdvArrowToolBase::onKeyDown((__int64)v6, this, inputObject);
  v3 = v7;
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::shared_from<RBX::MoveResizeJoinTool>((RBX::MoveResizeJoinTool *)this);
  *a1 = v5;
  return a1;
}


// Address: 0x170e610 | Name: _ZN3RBX18MoveResizeJoinTool11onMouseMoveERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::MoveResizeJoinTool::onMouseMove(
        RBX::MoveResizeJoinTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  __int64 v3; // rax
  int v4; // ebp
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  char *v7; // rcx
  signed __int32 v8; // ett
  int v9; // ecx
  __int64 v10; // rax
  __m128 v11; // xmm1
  __m128 v12; // xmm2
  double v13; // xmm2_8
  double v14; // xmm3_8
  __m128 v15; // xmm1
  volatile signed __int32 *v16; // r14
  char v17; // bp
  signed __int32 v18; // eax
  __int64 v19; // rbx
  signed __int32 v20; // ett
  float v21; // [rsp+Ch] [rbp-8Ch]
  float axisDelta; // [rsp+20h] [rbp-78h]
  RBX::RbxRay pointOnRay; // [rsp+30h] [rbp-68h] BYREF
  float v24[6]; // [rsp+48h] [rbp-50h]
  RBX::RbxRay otherRay; // [rsp+60h] [rbp-38h] BYREF
  RBX::Vector3 v26; // 0:kr00_12.12

  RBX::AdvArrowToolBase::onMouseMove(this, inputObject);
  v3 = *((_QWORD *)this + 312);
  if ( v3 && *(_DWORD *)(v3 + 8) )
  {
    v4 = *((_DWORD *)this + 627);
    v5 = (volatile signed __int32 *)*((_QWORD *)this + 312);
    if ( v5 )
    {
      v6 = *((_DWORD *)v5 + 2);
      v7 = 0;
      while ( v6 )
      {
        v8 = v6;
        v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
        if ( v8 == v6 )
        {
          v7 = (char *)*((_QWORD *)this + 311);
          goto LABEL_10;
        }
      }
    }
    else
    {
      v7 = 0;
    }
    v5 = 0;
LABEL_10:
    (**(void (__fastcall ***)(RBX::RbxRay *, char *))&v7[*(_QWORD *)(*(_QWORD *)v7 - 24LL)])(
      &pointOnRay,
      &v7[*(_QWORD *)(*(_QWORD *)v7 - 24LL)]);
    v9 = (-2 * (v4 / 3)) | 1;
    v10 = v4 % 3;
    v11 = (__m128)*((unsigned int *)&pointOnRay.m_origin.x + v10);
    v11.m128_f32[0] = v11.m128_f32[0] * (float)v9;
    v12 = (__m128)*((unsigned int *)&pointOnRay.m_direction.x + v10);
    v12.m128_f32[0] = v12.m128_f32[0] * (float)v9;
    v2.m128_f32[0] = (float)v9 * v24[v10];
    if ( v5 )
    {
      if ( !_InterlockedSub(v5 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
        v2 = (__m128)v2.m128_u32[0];
        if ( !_InterlockedSub(v5 + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, float, double, double))(*(_QWORD *)v5 + 24LL))(
            v5,
            v2.m128_f32[0],
            *(double *)v11.m128_u64,
            *(double *)v12.m128_u64);
          v2 = (__m128)v2.m128_u32[0];
        }
      }
    }
    v15 = _mm_unpacklo_ps(v11, v12);
    pointOnRay.m_origin = *(G3D::Vector3 *)((char *)this + 2512);
    _mm_storel_ps((double *)&pointOnRay.m_direction.x, v15);
    LODWORD(pointOnRay.m_direction.z) = v2.m128_i32[0];
    RBX::MouseCommand::getUnitMouseRay(&otherRay, (const RBX::MouseCommand *)this, inputObject);
    v26 = RBX::Math::closestPointOnRay(&pointOnRay, &otherRay);
    v2.m128_i32[0] = LODWORD(v26.x);
    v2.m128_i32[1] = LODWORD(v26.y);
    *(_QWORD *)&v13 = *((unsigned int *)this + 628);
    *(_QWORD *)&v14 = _mm_shuffle_ps(v2, v2, 229).m128_u64[0];
    v2.m128_f32[0] = (float)(v26.x - *(float *)&v13) * pointOnRay.m_direction.x;
    *(float *)&v14 = (float)(*(float *)&v14 - *((float *)this + 629)) * pointOnRay.m_direction.y;
    v15.m128_f32[0] = (float)(v26.z - *((float *)this + 630)) * pointOnRay.m_direction.z;
    if ( !*((_BYTE *)this + 2532) )
    {
      v16 = (volatile signed __int32 *)*((_QWORD *)this + 312);
      v17 = 1;
      v21 = (float)(v26.x - *(float *)&v13) * pointOnRay.m_direction.x;
      axisDelta = (float)(v26.z - *((float *)this + 630)) * pointOnRay.m_direction.z;
      if ( v16 )
      {
        v18 = *((_DWORD *)v16 + 2);
        v19 = 0;
        do
        {
          if ( !v18 )
          {
            v16 = 0;
            goto LABEL_25;
          }
          v20 = v18;
          v18 = _InterlockedCompareExchange(v16 + 2, v18 + 1, v18);
        }
        while ( v20 != v18 );
        v19 = *((_QWORD *)this + 311);
        _InterlockedAdd(v16 + 2, 1u);
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::RbxRay *, double, double, double, double))(*(_QWORD *)v16 + 16LL))(
            v16,
            &otherRay,
            *(double *)v2.m128_u64,
            *(double *)v15.m128_u64,
            v13,
            v14);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
        v17 = 0;
      }
      else
      {
        v16 = 0;
        v19 = 0;
      }
LABEL_25:
      (*(void (__fastcall **)(__int64, RBX::RbxRay *, double, double, double, double))(*(_QWORD *)v19 + 584LL))(
        v19,
        &otherRay,
        *(double *)v2.m128_u64,
        *(double *)v15.m128_u64,
        v13,
        v14);
      if ( !v17 && !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, float, float, double, double))(*(_QWORD *)v16 + 16LL))(
          v16,
          v2.m128_f32[0],
          v15.m128_f32[0],
          v13,
          v14);
        if ( !_InterlockedSub(v16 + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, float, float, double, double))(*(_QWORD *)v16 + 24LL))(
            v16,
            v21,
            axisDelta,
            v13,
            v14);
          v15.m128_f32[0] = axisDelta;
        }
      }
    }
    RBX::MoveResizeJoinTool::capturedDrag(this, v15.m128_f32[0]);
  }
  *((_BYTE *)this + 2532) = 1;
}


// Address: 0x170e940 | Name: _ZN3RBX18MoveResizeJoinTool12capturedDragEf
void __fastcall RBX::MoveResizeJoinTool::capturedDrag(RBX::MoveResizeJoinTool *this, double a2, double axisDelta)
{
  __int64 v3; // rax
  boost::detail::sp_counted_base *v4; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  boost::shared_ptr<RBX::PartInstance>::element_type *v7; // r12
  RBX::Instance *parent; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type *v9; // rbp
  unsigned int v10; // r12d
  bool v11; // r13
  char v12; // r15
  char isKeyDown; // bp
  bool v14; // al
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v18; // [rsp+0h] [rbp-48h]
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+8h] [rbp-40h] BYREF

  v3 = *((_QWORD *)this + 312);
  if ( v3 && *(_DWORD *)(v3 + 8) )
  {
    v4 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 312);
    if ( v4 )
    {
      use_count = v4->use_count_;
      while ( use_count )
      {
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&v4->use_count_, use_count + 1, use_count);
        if ( v6 == use_count )
        {
          v7 = (boost::shared_ptr<RBX::PartInstance>::element_type *)*((_QWORD *)this + 311);
          _InterlockedAdd(&v4->use_count_, 1u);
          if ( !_InterlockedSub(&v4->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v4->_vptr$sp_counted_base + 2))(
              v4,
              a2,
              axisDelta);
            if ( !_InterlockedSub(&v4->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, float))v4->_vptr$sp_counted_base + 3))(
                v4,
                *(float *)&a2);
          }
          if ( v7 )
          {
            parent = v7->parent;
            if ( parent )
            {
              do
              {
                v9 = (boost::shared_ptr<RBX::PartInstance>::element_type *)parent;
                parent = parent->parent;
              }
              while ( parent );
            }
            else
            {
              v9 = v7;
            }
            descriptor = v9->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              px = RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)v9)->px;
            else
              px = 0;
          }
          else
          {
            px = 0;
          }
          part.px = v7;
          part.pn.pi_ = v4;
          _InterlockedAdd(&v4->use_count_, 1u);
          v10 = *((_DWORD *)this + 627);
          v11 = unk_285C049 != 0;
          if ( !px )
          {
            v12 = 0;
            goto LABEL_15;
          }
          isKeyDown = 1;
          if ( !RBX::UserInputService::isKeyDown((RBX::UserInputService *)px, RBX::KeyCode::SDLK_LSHIFT) )
            isKeyDown = RBX::UserInputService::isKeyDown((RBX::UserInputService *)px, RBX::KeyCode::SDLK_RSHIFT);
          v14 = RBX::UserInputService::isKeyDown((RBX::UserInputService *)px, RBX::KeyCode::SDLK_LCTRL)
             || RBX::UserInputService::isKeyDown((RBX::UserInputService *)px, RBX::KeyCode::SDLK_RCTRL);
          v12 = 0;
          goto LABEL_16;
        }
      }
    }
    part = 0;
    v10 = *((_DWORD *)this + 627);
    v11 = unk_285C049 != 0;
    v12 = 1;
    v4 = 0;
LABEL_15:
    isKeyDown = 0;
    v14 = 0;
LABEL_16:
    RBX::MoveResizeJoinTool::resizeFloat(
      this,
      (boost::shared_ptr<RBX::PartInstance>)__PAIR128__(v10, &part),
      (RBX::NormalId)v11,
      *(float *)&a2,
      isKeyDown,
      v14,
      v18);
    if ( !v12 )
    {
      if ( !_InterlockedSub(&v4->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
        if ( !_InterlockedSub(&v4->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
      }
      if ( !_InterlockedSub(&v4->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
        if ( !_InterlockedSub(&v4->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
      }
    }
  }
}


// Address: 0x170ebf0 | Name: _ZN3RBX18MoveResizeJoinTool6cancelEv
void __fastcall RBX::MoveResizeJoinTool::cancel(RBX::MoveResizeJoinTool *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  __int64 v4; // r15
  volatile signed __int32 *v5; // rbx
  char v6; // bp
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  RBX::PartInstance *v9; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v11; // xmm0
  __int64 v12; // rax
  RBX::Vector3 PartSizeUi; // 0:kr00_12.12

  if ( rbx::signals::connection::connected((const rbx::signals::connection *)this + 310) )
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 310);
  if ( *((_BYTE *)this + 2532) )
  {
    v1 = (volatile signed __int32 *)*((_QWORD *)this + 312);
    if ( v1 )
    {
      v2 = *((_DWORD *)v1 + 2);
      while ( v2 )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
        if ( v3 == v2 )
        {
          v4 = *((_QWORD *)this + 311);
          _InterlockedAdd(v1 + 2, 1u);
          if ( !_InterlockedSub(v1 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
            if ( !_InterlockedSub(v1 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
          }
          if ( v4 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 568LL))(v4, 3);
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
    *((_BYTE *)this + 2532) = 0;
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 312);
  v6 = 1;
  if ( v5 )
  {
    v7 = *((_DWORD *)v5 + 2);
    while ( v7 )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange(v5 + 2, v7 + 1, v7);
      if ( v8 == v7 )
      {
        v9 = (RBX::PartInstance *)*((_QWORD *)this + 311);
        _InterlockedAdd(v5 + 2, 1u);
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
        if ( v9 )
        {
          if ( !unk_285C049 )
            RBX::AdvArrowToolBase::clearToolAffectedParts(this);
          RBX::PartInstance::setDragging(v9, 0);
          CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v9);
          *((_DWORD *)this + 642) = LODWORD(CoordinateFrame->rotation.elt[2][2]);
          v11 = *(__m128 *)&CoordinateFrame->rotation.elt[0][0];
          *(_OWORD *)((char *)this + 2552) = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
          *(__m128 *)((char *)this + 2536) = v11;
          *(G3D::Vector3 *)((char *)this + 2572) = CoordinateFrame->translation;
          PartSizeUi = RBX::PartInstance::getPartSizeUi(v9);
          v11.m128_i32[0] = LODWORD(PartSizeUi.x);
          v11.m128_i32[1] = LODWORD(PartSizeUi.y);
          _mm_storel_ps((double *)this + 323, v11);
          *((_DWORD *)this + 648) = LODWORD(PartSizeUi.z);
        }
        v6 = 0;
        if ( *((_BYTE *)this + 56) )
          goto LABEL_31;
        goto LABEL_36;
      }
    }
  }
  v5 = 0;
  if ( *((_BYTE *)this + 56) )
  {
LABEL_31:
    (*(void (__fastcall **)(RBX::MoveResizeJoinTool *))(*(_QWORD *)this + 192LL))(this);
    v12 = *((_QWORD *)this + 312);
    if ( v12 && *(_DWORD *)(v12 + 8) )
      (***(void (__fastcall ****)(_QWORD, __int64))(*((_QWORD *)this + 8) + 808LL))(
        *(_QWORD *)(*((_QWORD *)this + 8) + 808LL),
        1);
    if ( *((_BYTE *)this + 56) )
      (*(void (__fastcall **)(RBX::MoveResizeJoinTool *))(*(_QWORD *)this + 192LL))(this);
  }
LABEL_36:
  if ( !v6 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x170eeb0 | Name: _ZN3RBX18MoveResizeJoinTool17cancelToolEffectsEv
void __fastcall RBX::MoveResizeJoinTool::cancelToolEffects(RBX::MoveResizeJoinTool *this)
{
  if ( !unk_285C049 )
    RBX::AdvArrowToolBase::clearToolAffectedParts(this);
}


// Address: 0x170eed0 | Name: _ZN3RBX18MoveResizeJoinTool9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::MoveResizeJoinTool::onMouseUp(
        _OWORD *a1,
        const RBX::Instance **this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  volatile signed __int32 *v4; // rbx
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF

  ((void (__fastcall *)(const RBX::Instance **))(*this)[1].children.object.px)(this);
  RBX::AdvArrowToolBase::onMouseUp(&v6, this, inputObject);
  v4 = (volatile signed __int32 *)*((_QWORD *)&v6 + 1);
  if ( *((_QWORD *)&v6 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v6 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  *a1 = 0;
  return a1;
}


// Address: 0x170ef50 | Name: _ZN3RBX18MoveResizeJoinTool11resizeFloatEN5boost10shared_ptrINS_12PartInstanceEEENS_8NormalIdEfbbb
__int64 __fastcall RBX::MoveResizeJoinTool::resizeFloat(
        RBX::MoveResizeJoinTool *this,
        boost::shared_ptr<RBX::PartInstance> part,
        RBX::NormalId localNormalId,
        float amount,
        bool checkIntersection,
        bool keepAspectRatio)
{
  boost::detail::sp_counted_base *px; // rax
  unsigned int v7; // eax
  unsigned int v8; // ebp
  boost::detail::sp_counted_base *pi; // rbx
  bool v11; // [rsp+0h] [rbp-28h]
  boost::shared_ptr<RBX::PartInstance> parta; // [rsp+8h] [rbp-20h] BYREF

  parta.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)part.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)part.px->weak_this_.px;
  parta.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  LOBYTE(v7) = RBX::MoveResizeJoinTool::advResizeImpl(
                 this,
                 (boost::shared_ptr<RBX::PartInstance>)__PAIR128__((unsigned __int64)part.pn.pi_, &parta),
                 (RBX::NormalId)(unsigned __int8)localNormalId,
                 amount,
                 checkIntersection,
                 keepAspectRatio,
                 v11);
  v8 = v7;
  pi = parta.pn.pi_;
  if ( parta.pn.pi_ )
  {
    if ( !_InterlockedSub(&parta.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v8;
}


// Address: 0x170f010 | Name: _ZN3RBX18MoveResizeJoinTool13advResizeImplEN5boost10shared_ptrINS_12PartInstanceEEENS_8NormalIdEfbbb
char __fastcall RBX::MoveResizeJoinTool::advResizeImpl(
        RBX::MoveResizeJoinTool *this,
        boost::shared_ptr<RBX::PartInstance> part,
        RBX::NormalId localNormalId,
        __m128 amount,
        bool checkIntersection,
        int keepAspectRatio)
{
  char v6; // r15
  signed int pi; // r13d
  const RBX::Vector3 *v9; // rax
  __m128 v10; // xmm2
  __int64 v11; // rbx
  float v12; // xmm1_4
  float v13; // xmm1_4
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  __m128 v17; // xmm1
  float v18; // xmm0_4
  float v19; // xmm2_4
  __m128 v20; // xmm0
  float v21; // xmm1_4
  __m128 v22; // xmm2
  __m128 v23; // xmm3
  __m128 v24; // xmm0
  __m128 v25; // xmm2
  float v26; // xmm0_4
  float v27; // xmm0_4
  bool v28; // cf
  float v29; // xmm0_4
  __m128 v30; // xmm2
  float v31; // xmm0_4
  __int32 v32; // xmm0_4
  float v33; // xmm0_4
  float v34; // xmm0_4
  __m128i si128; // xmm0
  __m128 v36; // xmm1
  __m128 v37; // xmm2
  __m128 v38; // xmm0
  double v39; // xmm4_8
  __m128 v40; // xmm5
  int (*v41)(void); // rax
  float v42; // xmm0_4
  bool v43; // al
  __m128 v44; // xmm1
  __m128 x_low; // xmm7
  float v46; // xmm3_4
  __m128 v47; // xmm6
  int (**v48)(void); // rdi
  int (*v49)(void); // rax
  char v50; // al
  float v51; // xmm1_4
  __m128 v52; // xmm0
  __m128 v53; // xmm2
  __m128 v54; // xmm0
  float v55; // xmm1_4
  double v56; // xmm3_8
  __m128 v57; // xmm0
  __m128 v58; // xmm1
  float v59; // xmm4_4
  __m128 v60; // xmm6
  __m128 v61; // xmm0
  float v62; // xmm6_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128i v64; // xmm1
  __m128i v65; // xmm2
  __int64 v66; // rdi
  double v67; // xmm4_8
  double v68; // xmm5_8
  __m128 v69; // xmm0
  RBX::ContactManager *ContactManagerIfInWorkspaceNotWorldRoot; // rax
  __int64 v72; // rdi
  __m128 v73; // xmm0
  __int64 v74; // r12
  unsigned __int64 i; // r13
  _QWORD *v76; // rax
  RBX::Attachment *v77; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float v80; // xmm1_4
  __m128 z_low; // xmm0
  __m128 v82; // xmm1
  float z; // xmm1_4
  RBX::Vector3 v84; // [rsp+0h] [rbp-1A8h] BYREF
  bool v85; // [rsp+Fh] [rbp-199h]
  __m128 v86; // [rsp+10h] [rbp-198h]
  _BYTE v87[12]; // [rsp+20h] [rbp-188h] BYREF
  float v88; // [rsp+2Ch] [rbp-17Ch]
  __m128i y; // [rsp+30h] [rbp-178h] BYREF
  float v90; // [rsp+4Ch] [rbp-15Ch]
  __m128 v91; // [rsp+50h] [rbp-158h]
  __m128 v92; // [rsp+60h] [rbp-148h] BYREF
  __m128 x; // [rsp+70h] [rbp-138h]
  __m128 v94; // [rsp+80h] [rbp-128h]
  __m128 v95; // [rsp+90h] [rbp-118h]
  float v96; // [rsp+A8h] [rbp-100h]
  RBX::NormalId v97; // [rsp+ACh] [rbp-FCh]
  unsigned __int64 v98; // [rsp+B0h] [rbp-F8h]
  float v99; // [rsp+B8h] [rbp-F0h]
  __m128i epsilon; // [rsp+C0h] [rbp-E8h] BYREF
  _OWORD point[2]; // [rsp+D0h] [rbp-D8h] BYREF
  int v102; // [rsp+F0h] [rbp-B8h]
  __int64 v103; // [rsp+F4h] [rbp-B4h] BYREF
  float v104; // [rsp+FCh] [rbp-ACh]
  RBX::Vector3 pivot; // [rsp+100h] [rbp-A8h] BYREF
  RBX::Vector3 v106; // [rsp+110h] [rbp-98h] BYREF
  __m128 v107; // [rsp+120h] [rbp-88h] BYREF
  __m128 v108; // [rsp+130h] [rbp-78h]
  _OWORD grid[6]; // [rsp+140h] [rbp-68h] BYREF
  RBX::Vector3 v111; // 0:kr10_12.12
  RBX::Vector3 v112; // 0:kr24_12.12
  RBX::Vector3 v113; // 0:kr30_12.12
  RBX::Vector3 PivotInPart; // 0:kr44_12.12

  v6 = keepAspectRatio;
  pi = (signed int)part.pn.pi_;
  v97 = localNormalId;
  if ( keepAspectRatio )
    amount.m128_f32[0] = amount.m128_f32[0] + amount.m128_f32[0];
  v86 = amount;
  v9 = RBX::normalIdToVector3((RBX::NormalId)part.pn.pi_);
  v10 = amount;
  v82 = _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), (__m128)*(unsigned __int64 *)&v9->x);
  z_low = (__m128)LODWORD(v9->z);
  _mm_storel_ps((double *)point, v82);
  *((float *)point + 2) = z_low.m128_f32[0] * v86.m128_f32[0];
  v111 = RBX::DragUtilities::getGrid();
  z_low.m128_i32[0] = LODWORD(v111.x);
  z_low.m128_i32[1] = LODWORD(v111.y);
  _mm_storel_ps((double *)grid, z_low);
  DWORD2(grid[0]) = LODWORD(v111.z);
  v112 = RBX::DragUtilities::toGrid((const RBX::Vector3 *)point, (const RBX::Vector3 *)grid);
  z_low.m128_i32[0] = LODWORD(v112.x);
  z_low.m128_i32[1] = LODWORD(v112.y);
  v82.m128_i32[0] = LODWORD(v112.z);
  switch ( pi )
  {
    case 0:
      v86 = z_low;
      break;
    case 1:
      v86 = _mm_shuffle_ps(z_low, z_low, 229);
      break;
    case 2:
      goto LABEL_9;
    case 3:
      goto LABEL_7;
    case 4:
      z_low = _mm_shuffle_ps(z_low, z_low, 229);
LABEL_7:
      v86 = _mm_xor_ps(z_low, *(__m128 *)&stru_3E4970.x);
      break;
    case 5:
      v82 = _mm_xor_ps(v82, *(__m128 *)&stru_3E4970.x);
LABEL_9:
      v86 = v82;
      break;
    default:
      break;
  }
  x = (__m128)*((unsigned __int64 *)this + 323);
  v94 = (__m128)*((unsigned int *)this + 648);
  v91 = *(__m128 *)((char *)this + 2536);
  v95 = *(__m128 *)((char *)this + 2552);
  v90 = *((float *)this + 642);
  v108 = (__m128)*(unsigned __int64 *)((char *)this + 2572);
  v96 = *((float *)this + 645);
  memset(v87, 0, sizeof(v87));
  v11 = 0;
  v85 = pi < 3;
  if ( (*((unsigned __int8 (__fastcall **)(int (**)(void), _OWORD *, float, double, double))*part.px->_vptr$EventSource
        + 41))(
         part.px->_vptr$EventSource,
         grid,
         v96,
         *(double *)v82.m128_u64,
         *(double *)v10.m128_u64) )
  {
    v12 = v86.m128_f32[0];
    *(_DWORD *)&v87[4 * (pi % 3)] = v86.m128_i32[0];
    if ( checkIntersection )
    {
      v13 = v12 / *((float *)this + pi % 3 + 646);
      v14 = -3 * ((pi + 1) / 3) + pi + 1;
      *(float *)&v87[4 * v14] = *((float *)this + v14 + 646) * v13;
      *(float *)&v87[4 * pi + 8 + -12 * ((pi + 2) / 3)] = v13 * *((float *)this + pi + -3 * ((pi + 2) / 3) + 648);
    }
  }
  else if ( (unsigned int)pi <= 5 )
  {
    v15 = 9;
    if ( _bittest(&v15, pi) )
    {
      v20 = _mm_shuffle_ps(x, x, 229);
      v20.m128_f32[0] = (float)(v20.m128_f32[0] / x.m128_f32[0]) * v86.m128_f32[0];
      v21 = (float)(v94.m128_f32[0] / x.m128_f32[0]) * v86.m128_f32[0];
      _mm_storel_ps((double *)v87, _mm_unpacklo_ps(v86, v20));
      *(float *)&v87[8] = v21;
    }
    else
    {
      v16 = 18;
      if ( _bittest(&v16, pi) )
      {
        v17 = x;
        v18 = _mm_shuffle_ps(x, x, 229).m128_f32[0];
        v17.m128_f32[0] = (float)(x.m128_f32[0] / v18) * v86.m128_f32[0];
        v19 = (float)(v94.m128_f32[0] / v18) * v86.m128_f32[0];
        _mm_storel_ps((double *)v87, _mm_unpacklo_ps(v17, v86));
        *(float *)&v87[8] = v19;
      }
      else
      {
        _mm_storel_ps(
          (double *)v87,
          _mm_mul_ps(_mm_shuffle_ps(v86, v86, 224), _mm_div_ps(x, _mm_shuffle_ps(v94, v94, 224))));
        *(_DWORD *)&v87[8] = v86.m128_i32[0];
      }
    }
  }
  v22 = (__m128)*(unsigned int *)v87;
  v22.m128_f32[0] = *(float *)v87 + x.m128_f32[0];
  v86 = _mm_shuffle_ps(x, x, 229);
  v23 = _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(v94, v86, 0), v86, 226), (__m128)*(unsigned __int64 *)&v87[4]);
  v24 = _mm_shuffle_ps(v23, v23, 229);
  y = (__m128i)v22;
  v92 = v23;
  v107 = _mm_unpacklo_ps(v22, v23);
  _mm_storel_ps((double *)&v84.x, v107);
  epsilon = (__m128i)v24;
  LODWORD(v84.z) = v24.m128_i32[0];
  if ( !(*((unsigned __int8 (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 41))(part.px->_vptr$EventSource) )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
    v36.m128_u64[0] = _mm_and_si128(_mm_load_si128(&y), si128).m128i_u64[0];
    v37 = (__m128)_mm_and_si128(_mm_load_si128((const __m128i *)&v92), si128);
    v38 = (__m128)_mm_shuffle_epi32((__m128i)v37, 229);
    if ( v38.m128_f32[0] <= v36.m128_f32[0] || v37.m128_f32[0] <= v36.m128_f32[0] )
    {
      v41 = *part.px->_vptr$EventSource;
      if ( v37.m128_f32[0] > v38.m128_f32[0] )
      {
        v38.m128_f32[0] = (*((float (**)(void))v41 + 59))();
        v40 = v95;
        if ( v38.m128_f32[0] > v84.z )
        {
          v37 = _mm_div_ps(x, _mm_shuffle_ps(v94, v94, 224));
          v36 = _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v37);
          _mm_storel_ps((double *)&v84.x, v36);
          LODWORD(v84.z) = v38.m128_i32[0];
        }
        goto LABEL_53;
      }
      v38.m128_f32[0] = (*((float (**)(void))v41 + 58))();
      v40 = v95;
      if ( v38.m128_f32[0] <= v84.y )
        goto LABEL_53;
      v44 = x;
      v37.m128_i32[1] = v94.m128_i32[1];
      v44.m128_f32[0] = (float)(x.m128_f32[0] / v86.m128_f32[0]) * v38.m128_f32[0];
      v37.m128_f32[0] = (float)(v94.m128_f32[0] / v86.m128_f32[0]) * v38.m128_f32[0];
      v36 = _mm_unpacklo_ps(v44, v38);
      _mm_storel_ps((double *)&v84.x, v36);
    }
    else
    {
      v38.m128_f32[0] = (*((float (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 59))(part.px->_vptr$EventSource);
      v40 = v95;
      if ( v38.m128_f32[0] <= v84.x )
        goto LABEL_53;
      v36 = v86;
      v37.m128_i32[1] = v94.m128_i32[1];
      v36.m128_f32[0] = (float)(v86.m128_f32[0] / x.m128_f32[0]) * v38.m128_f32[0];
      v37.m128_f32[0] = (float)(v94.m128_f32[0] / x.m128_f32[0]) * v38.m128_f32[0];
      v38 = _mm_unpacklo_ps(v38, v36);
      _mm_storel_ps((double *)&v84.x, v38);
    }
    LODWORD(v84.z) = v37.m128_i32[0];
    goto LABEL_53;
  }
  if ( RBX::DragUtilities::getDraggerGridSize() > *(float *)&dword_2859438 )
  {
    v113 = RBX::DragUtilities::getGrid();
    v24.m128_i32[0] = LODWORD(v113.x);
    v24.m128_i32[1] = LODWORD(v113.y);
    z = v113.z;
    v25 = v24;
    v26 = v84.x;
    y.m128i_i32[0] = LODWORD(v113.z);
    if ( v25.m128_f32[0] > v84.x )
    {
      v92 = v25;
      v88 = fmodf(x.m128_f32[0], v25.m128_f32[0]);
      v27 = (*((float (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 59))(part.px->_vptr$EventSource);
      v25 = v92;
      z = *(float *)y.m128i_i32;
      v28 = v88 < v27;
      v26 = v92.m128_f32[0];
      if ( !v28 )
        v26 = v88;
    }
    v84.x = v26;
    v29 = v84.y;
    v30 = _mm_shuffle_ps(v25, v25, 229);
    if ( v30.m128_f32[0] > v84.y )
    {
      v92 = v30;
      v88 = fmodf(v86.m128_f32[0], v30.m128_f32[0]);
      v31 = (*((float (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 58))(part.px->_vptr$EventSource);
      z = *(float *)y.m128i_i32;
      v28 = v88 < v31;
      v29 = v92.m128_f32[0];
      if ( !v28 )
        v29 = v88;
    }
    v84.y = v29;
    v32 = LODWORD(v84.z);
    if ( z > v84.z )
    {
      v92.m128_i32[0] = fmodf(v94.m128_f32[0], z);
      v33 = (*((float (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 59))(part.px->_vptr$EventSource);
      v28 = v92.m128_f32[0] < v33;
      v32 = y.m128i_i32[0];
      if ( !v28 )
        v32 = v92.m128_i32[0];
    }
    LODWORD(v84.z) = v32;
  }
  y.m128i_i32[0] = LODWORD(v84.x);
  v34 = (*((float (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 59))(part.px->_vptr$EventSource);
  if ( v34 <= *(float *)y.m128i_i32 )
    v34 = v84.x;
  else
    (*((void (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 59))(part.px->_vptr$EventSource);
  v84.x = v34;
  y.m128i_i32[0] = LODWORD(v84.y);
  v42 = (*((float (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 58))(part.px->_vptr$EventSource);
  if ( v42 <= *(float *)y.m128i_i32 )
    v42 = v84.y;
  else
    (*((void (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 58))(part.px->_vptr$EventSource);
  v84.y = v42;
  v38.m128_u64[0] = LODWORD(v84.z);
  y.m128i_i32[0] = LODWORD(v84.z);
  v38.m128_f32[0] = (*((float (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 59))(part.px->_vptr$EventSource);
  if ( v38.m128_f32[0] <= *(float *)y.m128i_i32 )
    v38.m128_u64[0] = LODWORD(v84.z);
  else
    (*((void (__fastcall **)(int (**)(void)))*part.px->_vptr$EventSource + 59))(part.px->_vptr$EventSource);
  v40 = v95;
  v36 = (__m128)_mm_load_si128(&epsilon);
  v37.m128_u64[0] = _mm_load_si128((const __m128i *)&v107).m128i_u64[0];
  LODWORD(v84.z) = v38.m128_i32[0];
  if ( checkIntersection )
  {
    *(_QWORD *)&point[0] = v37.m128_u64[0];
    DWORD2(point[0]) = _mm_cvtsi128_si32((__m128i)v36);
    v38.m128_u64[0] = 925353388;
    v43 = RBX::Math::fuzzyEq(&v84, (const RBX::Vector3 *)point, 0.0000099999997, v36.m128_f32[0]);
    v40 = v95;
    if ( !v43 )
      return 0;
  }
LABEL_53:
  v98 = 0;
  v99 = 0.0;
  *((_DWORD *)&v98 + pi % 3) = 1065353216;
  x_low = (__m128)LODWORD(v84.x);
  v46 = v84.y;
  v47 = (__m128)LODWORD(v84.z);
  if ( checkIntersection )
    goto LABEL_56;
  v48 = part.px->_vptr$EventSource;
  v49 = *part.px->_vptr$EventSource;
  y = (__m128i)LODWORD(v84.z);
  v92 = (__m128)LODWORD(v84.x);
  epsilon.m128i_i32[0] = LODWORD(v84.y);
  v50 = (*((__int64 (__fastcall **)(int (**)(void), double, double, double, float, double, double))v49 + 41))(
          v48,
          *(double *)v38.m128_u64,
          *(double *)v36.m128_u64,
          *(double *)v37.m128_u64,
          v84.y,
          v39,
          *(double *)v40.m128_u64);
  v46 = *(float *)epsilon.m128i_i32;
  x_low = v92;
  v47 = (__m128)y;
  v40 = v95;
  if ( !v50 )
  {
LABEL_56:
    v52 = (__m128)v98;
    v51 = v99;
  }
  else
  {
    v51 = 1.0;
    v52 = *(__m128 *)&stru_3E5440.x;
  }
  v53 = v91;
  if ( v6 )
  {
    v54 = 0;
    v55 = 0.0;
    *(_QWORD *)&v56 = LODWORD(v90);
  }
  else
  {
    LOBYTE(v11) = v85;
    x_low.m128_f32[0] = (float)(x_low.m128_f32[0] - x.m128_f32[0]) * v52.m128_f32[0];
    v57 = _mm_shuffle_ps(v52, v52, 229);
    v57.m128_f32[0] = v57.m128_f32[0] * (float)(v46 - v86.m128_f32[0]);
    v47.m128_f32[0] = (float)(v47.m128_f32[0] - v94.m128_f32[0]) * v51;
    v58 = _mm_movehl_ps(v91, v91);
    v59 = v90 * v47.m128_f32[0];
    v60 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v47, v47, 224), _mm_shuffle_ps(_mm_shuffle_ps(v40, v58, 1), v58, 226)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v57, v57, 224), _mm_shuffle_ps(_mm_shuffle_ps(v40, v91, 16), v91, 226)),
              _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), _mm_shuffle_ps(v91, v91, 236))));
    *(_QWORD *)&v56 = LODWORD(v90);
    v58.m128_f32[0] = (float)(_mm_shuffle_ps(v40, v40, 231).m128_f32[0] * v57.m128_f32[0])
                    + (float)(_mm_movehl_ps(v40, v40).m128_f32[0] * x_low.m128_f32[0]);
    v53 = v91;
    v61 = (__m128)LODWORD(flt_490280[v11]);
    v55 = (float)((float)(v58.m128_f32[0] + v59) * 0.5) * v61.m128_f32[0];
    v54 = _mm_mul_ps(_mm_shuffle_ps(v61, v61, 224), _mm_mul_ps(v60, *(__m128 *)&stru_3EB1B0.x));
  }
  v62 = v96 + v55;
  point[0] = v53;
  point[1] = v40;
  v102 = LODWORD(v56);
  _mm_storel_ps((double *)&v103, _mm_add_ps(v108, v54));
  v104 = v62;
  v106 = *RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)part.px->_vptr$EventSource);
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)part.px->_vptr$EventSource);
  v69 = *(__m128 *)&CoordinateFrame->rotation.elt[0][0];
  v64 = _mm_loadu_si128((const __m128i *)&CoordinateFrame->rotation.elt[1][1]);
  v65 = _mm_loadu_si128((const __m128i *)&CoordinateFrame->rotation.elt[2][2]);
  grid[2] = v65;
  grid[1] = v64;
  grid[0] = v69;
  v66 = *(_QWORD *)(*((_QWORD *)part.px->_vptr$EventSource + 29) + 144LL);
  *(double *)v69.m128_u64 = (*(double (__fastcall **)(__int64, double, double, double, double, double, double, float, double))(*(_QWORD *)v66 + 48LL))(
                              v66,
                              *(double *)v69.m128_u64,
                              *(double *)v64.m128i_i64,
                              *(double *)v65.m128i_i64,
                              v56,
                              v67,
                              v68,
                              v62,
                              *(double *)x_low.m128_u64);
  v86 = v69;
  v91.m128_i32[0] = _mm_cvtsi128_si32(v64);
  (*((void (__fastcall **)(int (**)(void), _OWORD *))*part.px->_vptr$EventSource + 62))(
    part.px->_vptr$EventSource,
    point);
  (*((void (__fastcall **)(int (**)(void), RBX::Vector3 *))*part.px->_vptr$EventSource + 55))(
    part.px->_vptr$EventSource,
    &v84);
  if ( (_BYTE)v97 )
  {
    ContactManagerIfInWorkspaceNotWorldRoot = RBX::Workspace::getContactManagerIfInWorkspaceNotWorldRoot((RBX::Instance *)part.px->_vptr$EventSource);
    if ( ContactManagerIfInWorkspaceNotWorldRoot )
    {
      v69 = (__m128)dword_2859438;
      v64.m128i_i64[0] = _mm_cvtsi32_si128(0xC3C80000).m128i_u64[0];
      if ( (unsigned __int8)RBX::Dragger::intersectingWorldOrOthers(
                              (RBX::PartInstance *)part.px->_vptr$EventSource,
                              ContactManagerIfInWorkspaceNotWorldRoot,
                              *(float *)&dword_2859438 * 3.0,
                              *(double *)v64.m128i_i64,
                              *(double *)v65.m128i_i64) )
      {
        (*((void (__fastcall **)(int (**)(void), _OWORD *))*part.px->_vptr$EventSource + 62))(
          part.px->_vptr$EventSource,
          grid);
        (*((void (__fastcall **)(int (**)(void), RBX::Vector3 *))*part.px->_vptr$EventSource + 55))(
          part.px->_vptr$EventSource,
          &v106);
        return 0;
      }
    }
  }
  v72 = *(_QWORD *)(*((_QWORD *)part.px->_vptr$EventSource + 29) + 144LL);
  *(double *)v69.m128_u64 = (*(double (__fastcall **)(__int64))(*(_QWORD *)v72 + 48LL))(v72);
  v73 = _mm_div_ps(v69, v86);
  v86 = v73;
  v91.m128_f32[0] = *(float *)v64.m128i_i32 / v91.m128_f32[0];
  v74 = 0;
  for ( i = 0; ; ++i )
  {
    v76 = (_QWORD *)*((_QWORD *)part.px->_vptr$EventSource + 9);
    if ( !v76 || i >= (__int64)(v76[1] - *v76) >> 4 )
      break;
    v77 = *(RBX::Attachment **)(*v76 + v74);
    descriptor = v77->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v77 )
    {
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        PivotInPart = RBX::Attachment::getPivotInPart(v77);
        v73.m128_i32[0] = LODWORD(PivotInPart.x);
        v73.m128_i32[1] = LODWORD(PivotInPart.y);
        v73 = _mm_mul_ps(v73, v86);
        v80 = PivotInPart.z * v91.m128_f32[0];
        _mm_storel_ps((double *)&pivot.x, v73);
        pivot.z = v80;
        RBX::Attachment::setPivotInPart(v77, &pivot);
      }
    }
    v74 += 16;
  }
  return 1;
}


// Address: 0x170fa70 | Name: _ZN3RBX18MoveResizeJoinTool23DEPRECATED_setSelectionEN5boost10shared_ptrINS_8InstanceEEES4_
void __fastcall RBX::MoveResizeJoinTool::DEPRECATED_setSelection(
        boost::shared_ptr<RBX::Instance> oldSelection,
        boost::shared_ptr<RBX::Instance> newSelection)
{
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v4)(void); // r12
  volatile signed __int32 *px; // r14
  volatile signed __int32 *v6; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  int (**v9)(void); // r13
  __int64 v10; // rbx
  RBX::Reflection::ClassDescriptor *v11; // rax
  int (**v12)(void); // rax
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rdi

  if ( oldSelection.px->_vptr$EventSource )
  {
    v2 = *((_QWORD *)oldSelection.px->_vptr$EventSource + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v4 = oldSelection.px->_vptr$EventSource;
      px = (volatile signed __int32 *)oldSelection.px->weak_this_.px;
      if ( px )
        _InterlockedAdd(px + 2, 1u);
      if ( v4 )
      {
        v6 = (volatile signed __int32 *)*((_QWORD *)&xmmword_2A39E38 + 1);
        if ( *((_QWORD *)&xmmword_2A39E38 + 1) )
        {
          v7 = *(_DWORD *)(*((_QWORD *)&xmmword_2A39E38 + 1) + 8LL);
          while ( v7 )
          {
            v8 = v7;
            v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
            if ( v8 == v7 )
            {
              v9 = (int (**)(void))xmmword_2A39E38;
              if ( !_InterlockedSub(v6 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
                if ( !_InterlockedSub(v6 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
              }
              if ( v4 == v9 )
              {
                if ( oldSelection.pn.pi_->_vptr$sp_counted_base )
                {
                  v10 = *((_QWORD *)oldSelection.pn.pi_->_vptr$sp_counted_base + 3);
                  v11 = Class_getDescriptorPtr(0);
                  if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11 + 364) )
                  {
                    v12 = oldSelection.pn.pi_->_vptr$sp_counted_base;
                    v13 = *(volatile signed __int32 **)&oldSelection.pn.pi_->use_count_;
                    if ( v13 )
                      _InterlockedAdd(v13 + 2, 1u);
                    if ( v12 )
                    {
                      *(_QWORD *)&xmmword_2A39E38 = v12;
                      v14 = (volatile signed __int32 *)*((_QWORD *)&xmmword_2A39E38 + 1);
                      if ( v13 != *((volatile signed __int32 **)&xmmword_2A39E38 + 1) )
                      {
                        if ( v13 )
                        {
                          _InterlockedAdd(v13 + 3, 1u);
                          v14 = (volatile signed __int32 *)*((_QWORD *)&xmmword_2A39E38 + 1);
                        }
                        if ( v14 && !_InterlockedSub(v14 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
                        *((_QWORD *)&xmmword_2A39E38 + 1) = v13;
                      }
                    }
                    if ( v13 )
                    {
                      if ( !_InterlockedSub(v13 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
                        if ( !_InterlockedSub(v13 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
                      }
                    }
                  }
                }
              }
              break;
            }
          }
        }
      }
      if ( px && !_InterlockedSub(px + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
        if ( !_InterlockedSub(px + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
      }
    }
  }
}


// Address: 0x170fc60 | Name: _ZN3RBX18MoveResizeJoinTool20setTargetToSelectionEv
void __fastcall RBX::MoveResizeJoinTool::setTargetToSelection(RBX::MoveResizeJoinTool *this)
{
  RBX::PartInstance **i; // r13
  RBX::PartInstance *v3; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v6; // r14
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *v8; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v10; // [rsp+8h] [rbp-50h] BYREF
  volatile signed __int32 *v11; // [rsp+10h] [rbp-48h]
  RBX::ServiceClient<RBX::Selection> v12; // [rsp+18h] [rbp-40h] BYREF

  v12.context = (RBX::Instance *)*((_QWORD *)this + 8);
  v12.service = 0;
  for ( i = (RBX::PartInstance **)**((_QWORD **)RBX::ServiceClient<RBX::Selection>::createService(&v12) + 17);
        i != *(RBX::PartInstance ***)(*((_QWORD *)RBX::ServiceClient<RBX::Selection>::createService(&v12) + 17) + 8LL);
        i += 2 )
  {
    v3 = *i;
    if ( *i )
    {
      descriptor = v3->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::shared_from<RBX::PartInstance>(&v10, v3);
        *((_QWORD *)this + 311) = v10;
        v6 = v11;
        v7 = (volatile signed __int32 *)*((_QWORD *)this + 312);
        if ( v11 != v7 )
        {
          if ( v11 )
          {
            _InterlockedAdd(v11 + 3, 1u);
            v7 = (volatile signed __int32 *)*((_QWORD *)this + 312);
          }
          if ( v7 && !_InterlockedSub(v7 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          *((_QWORD *)this + 312) = v6;
          v6 = v11;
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
        goto LABEL_20;
      }
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 312);
  *(_OWORD *)((char *)this + 2488) = 0;
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
LABEL_20:
  pi = v12.service.pn.pi_;
  if ( v12.service.pn.pi_ && !_InterlockedSub(&v12.service.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1710310 | Name: _GLOBAL__sub_I_MoveResizeJoinTool.cpp
void __cdecl GLOBAL__sub_I_MoveResizeJoinTool_cpp()
{
  qword_2A39E18 = (__int64)boost::system::generic_category();
  qword_2A39E20 = (__int64)boost::system::generic_category();
  qword_2A39E28 = (__int64)boost::system::system_category();
  xmmword_2A39E38 = 0;
  __cxa_atexit((void (*)(void *))boost::weak_ptr<RBX::PVInstance>::~weak_ptr, &xmmword_2A39E38, &dso_handle);
}


