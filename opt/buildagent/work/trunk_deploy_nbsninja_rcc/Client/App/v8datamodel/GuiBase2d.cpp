// Address: 0x1750060 | Name: _ZNK3RBX9GuiBase2d15getAbsoluteSizeEv
RBX::Vector2 __fastcall RBX::GuiBase2d::getAbsoluteSize(const RBX::GuiBase2d *this)
{
  RBX::LayoutNode::layout(
    (RBX::LayoutNode *)this->layoutNode.px,
    "AbsoluteSize",
    RBX::LayoutNode::RelayoutMode::SizeOnlyRelayout);
  return this->absoluteSize;
}


// Address: 0x1750090 | Name: _ZNK3RBX9GuiBase2d22getAbsoluteRotationLuaEv
float __fastcall RBX::GuiBase2d::getAbsoluteRotationLua(const RBX::GuiBase2d *this)
{
  (*((void (__fastcall **)(const RBX::GuiBase2d *, const char *))this->_vptr$EventSource + 58))(
    this,
    "AbsoluteRotation");
  return this->absoluteRotation.angle.value;
}


// Address: 0x17500b0 | Name: _ZN3RBX9GuiBase2d11setLocalizeEb
void __fastcall RBX::GuiBase2d::setLocalize(RBX::GuiBase2d *this, bool value)
{
  if ( value != this->localize )
  {
    this->localize = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A40170);
    RBX::LocalizationService::retranslateInstanceAndChildren(this, 0);
    RBX::GuiBase2d::reconnectLocalizationTableRetranslate(this);
  }
}


// Address: 0x17500f0 | Name: _ZNK3RBX9GuiBase2d23getLocalizationTableLuaEv
RBX::LocalizationTable *__fastcall RBX::GuiBase2d::getLocalizationTableLua(const RBX::GuiBase2d *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::LocalizationTable *px; // r14
  signed __int32 v4; // ett

  pi = this->localizationTable.pn.pi_;
  if ( !pi )
    return 0;
  use_count = pi->use_count_;
  px = 0;
  while ( use_count )
  {
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    if ( v4 == use_count )
    {
      px = (RBX::LocalizationTable *)this->localizationTable.px;
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      return px;
    }
  }
  return px;
}


// Address: 0x1750160 | Name: _ZN3RBX9GuiBase2d23setLocalizationTableLuaEPNS_17LocalizationTableE
void __fastcall RBX::GuiBase2d::setLocalizationTableLua(RBX::GuiBase2d *this, RBX::LocalizationTable *instance)
{
  unsigned __int64 v2; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::LocalizationTable> localizationTable; // [rsp+8h] [rbp-20h] BYREF

  RBX::shared_from<RBX::LocalizationTable>(&localizationTable, instance);
  RBX::GuiBase2d::setLocalizationTable(
    this,
    (boost::shared_ptr<RBX::LocalizationTable>)__PAIR128__(v2, &localizationTable));
  pi = localizationTable.pn.pi_;
  if ( localizationTable.pn.pi_ && !_InterlockedSub(&localizationTable.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1750200 | Name: _ZN3RBX9GuiBase2dC2EPKc
void __fastcall RBX::GuiBase2d::GuiBase2d(RBX::GuiBase2d *this, const char *name)
{
  RBX::GuiBase::GuiBase(this, name);
  this->_vptr$EventSource = (int (**)(void))&off_28DE498;
  this->_vptr$Selectable = (int (**)(void))&off_28DE608;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28DDC90;
  this->_vptr$Selectable = (int (**)(void))&off_28DDE88;
  this->localize = 1;
  this->studioSelectionCallbackGuiBase2d.vtable = 0;
  *(_OWORD *)&this->absolutePosition.x = 0;
  *(_QWORD *)&this->absoluteRotation.angle.value = 0;
  *(_OWORD *)&this->absoluteRotation.angle.cos = xmmword_3EAE60;
  this->cachedClipRect = 0;
  this->zIndex = 1;
  this->tableLayout = 0;
  this->uiPadding = 0;
  this->uiScale = 0;
  this->aspectRatioConstraint = 0;
  this->uiSizeConstraint = 0;
  this->childLayout = 0;
  this->layoutConstraint = 0;
  RBX::LayoutNode::create(RBX::LayoutNode::LayoutNodeType::NODE_DEFAULT, this);
  this->uiGradient = 0;
  this->anchorPoint = 0;
  this->isNotOccluded = 1;
  *(_OWORD *)&this->localizationTableRetranslate.con.weak_slot.p_ = 0;
  this->localizationTable.pn.pi_ = 0;
}


// Address: 0x1750460 | Name: _ZN3RBX9GuiBase2dD2Ev
void __fastcall RBX::GuiBase2d::~GuiBase2d(RBX::GuiBase2d *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  rbx::signals::slot_base *p; // rdi
  boost::detail::sp_counted_base *v4; // rdi
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_counted_base *v6; // rdi
  boost::detail::sp_counted_base *v7; // rdi
  boost::detail::sp_counted_base *v8; // rdi
  boost::detail::sp_counted_base *v9; // rdi
  boost::detail::sp_counted_base *v10; // rdi
  boost::detail::sp_counted_base *v11; // rdi
  boost::detail::sp_counted_base *v12; // rdi
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax

  this->_vptr$EventSource = (int (**)(void))off_28DDC90;
  this->_vptr$Selectable = (int (**)(void))&off_28DDE88;
  pi = this->localizationTable.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  rbx::signals::connection::disconnect(&this->localizationTableRetranslate.con);
  p = this->localizationTableRetranslate.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  v4 = this->uiGradient.pn.pi_;
  if ( v4 && !_InterlockedSub(&v4->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
  v5 = this->layoutNode.pn.pi_;
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v6 = this->tableLayout.pn.pi_;
  if ( v6 && !_InterlockedSub(&v6->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
  v7 = this->uiPadding.pn.pi_;
  if ( v7 && !_InterlockedSub(&v7->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
  v8 = this->uiScale.pn.pi_;
  if ( v8 && !_InterlockedSub(&v8->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
  v9 = this->aspectRatioConstraint.pn.pi_;
  if ( v9 && !_InterlockedSub(&v9->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
  v10 = this->uiSizeConstraint.pn.pi_;
  if ( v10 && !_InterlockedSub(&v10->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
  v11 = this->childLayout.pn.pi_;
  if ( v11 && !_InterlockedSub(&v11->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
  v12 = this->layoutConstraint.pn.pi_;
  if ( v12 && !_InterlockedSub(&v12->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
  vtable = this->studioSelectionCallbackGuiBase2d.vtable;
  if ( vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&this->studioSelectionCallbackGuiBase2d.functor, &this->studioSelectionCallbackGuiBase2d.functor, 2);
    }
    this->studioSelectionCallbackGuiBase2d.vtable = 0;
  }
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
}


// Address: 0x1750670 | Name: _ZN3RBX9GuiBase2dD0Ev
void __fastcall RBX::GuiBase2d::~GuiBase2d(RBX::GuiBase2d *this)
{
  RBX::GuiBase2d::~GuiBase2d(this);
  operator delete(this);
}


// Address: 0x1750690 | Name: _ZN3RBX9GuiBase2d16setIsNotOccludedEb
void __fastcall RBX::GuiBase2d::setIsNotOccluded(RBX::GuiBase2d *this, bool value)
{
  if ( value != this->isNotOccluded )
  {
    this->isNotOccluded = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A40118);
  }
}


// Address: 0x17506b0 | Name: _ZN3RBX9GuiBase2d23buildProjectedGuiMatrixEPKNS_5AdornERKNS_12PartInstanceERKNS_8NormalIdERKN3G3D7Vector2EPNSA_15CoordinateFrameESF_
bool __fastcall RBX::GuiBase2d::buildProjectedGuiMatrix(
        const RBX::Adorn *adorn,
        const RBX::PartInstance *part,
        const RBX::NormalId *faceID,
        const RBX::Vector2 *canvasSize,
        RBX::CoordinateFrame *partFrame,
        RBX::CoordinateFrame *projectionFrame)
{
  float v6; // xmm8_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm2
  const RBX::Vector3 *PartSizeXml; // rax
  __m128 v15; // xmm0
  float v16; // xmm0_4
  float v17; // xmm0_4
  __m128 v18; // xmm0
  __m128 v19; // xmm1
  G3D::Vector4 v20; // kr10_16
  __m128 v21; // xmm0
  __int128 v22; // xmm0
  float r3c3; // [rsp+4Ch] [rbp-23Ch]
  __m128 v25; // [rsp+50h] [rbp-238h]
  __int128 v26; // [rsp+60h] [rbp-228h] BYREF
  __int128 v27; // [rsp+70h] [rbp-218h]
  __int128 v28; // [rsp+80h] [rbp-208h]
  G3D::Matrix4 upper3x3; // [rsp+98h] [rbp-1F0h] BYREF
  G3D::Matrix4 lastCol; // [rsp+D8h] [rbp-1B0h] BYREF
  G3D::Matrix4 v31; // [rsp+118h] [rbp-170h] BYREF
  G3D::Matrix4 v32; // [rsp+158h] [rbp-130h] BYREF
  G3D::Matrix4 other; // [rsp+198h] [rbp-F0h] BYREF
  G3D::Matrix4 v34; // [rsp+1D8h] [rbp-B0h] BYREF
  G3D::Matrix4 v35; // [rsp+218h] [rbp-70h] BYREF
  G3D::Vector3 v36; // 0:kr00_12.12

  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(part);
  v12 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v13 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  v26 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v27 = v12;
  v28 = v13;
  PartSizeXml = RBX::PartInstance::getPartSizeXml(part);
  v25 = (__m128)*(unsigned __int64 *)&PartSizeXml->x;
  r3c3 = PartSizeXml->z;
  if ( adorn )
  {
    v15 = _mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v25);
    _mm_storel_ps((double *)&upper3x3, _mm_sub_ps((__m128)0LL, v15));
    upper3x3.elt[0][2] = 0.0 - (float)(0.5 * r3c3);
    _mm_storel_ps((double *)&upper3x3.elt[0][3], _mm_add_ps(v15, (__m128)0LL));
    upper3x3.elt[1][1] = (float)(0.5 * r3c3) + 0.0;
    if ( !(*(unsigned __int8 (__fastcall **)(const RBX::Adorn *, G3D::Matrix4 *, __int128 *))(*(_QWORD *)adorn + 304LL))(
            adorn,
            &upper3x3,
            &v26) )
      return 0;
  }
  v16 = (float)(flt_50BF80[*(unsigned int *)faceID] * 3.1415927) / 180.0;
  _mm_storel_ps((double *)&other, (__m128)0LL);
  other.elt[0][2] = 1.0;
  G3D::Matrix3::fromAxisAngleFast((G3D::Matrix3 *)&upper3x3, (const G3D::Vector3 *)&other, v16);
  _mm_storel_ps((double *)&lastCol, (__m128)0LL);
  lastCol.elt[0][2] = 0.0;
  G3D::Matrix4::Matrix4(&other, (const G3D::Matrix3 *)&upper3x3, (const G3D::Vector3 *)&lastCol);
  v17 = (float)(3.1415927 * flt_50BF60[*(unsigned int *)faceID]) / 180.0;
  *(_QWORD *)&lastCol.elt[0][0] = 0x3F80000000000000LL;
  lastCol.elt[0][2] = 0.0;
  G3D::Matrix3::fromAxisAngleFast((G3D::Matrix3 *)&upper3x3, (const G3D::Vector3 *)&lastCol, v17);
  _mm_storel_ps((double *)&v32, (__m128)0LL);
  v32.elt[0][2] = 0.0;
  G3D::Matrix4::Matrix4(&lastCol, (const G3D::Matrix3 *)&upper3x3, (const G3D::Vector3 *)&v32);
  G3D::Matrix4::operator*(&upper3x3, &other, &lastCol);
  G3D::Matrix4::Matrix4(
    &other,
    0.0,
    0.0,
    0.0,
    0.0,
    1.0 / canvasSize->y,
    0.0,
    0.0,
    v6,
    0.0,
    0.0,
    1.0,
    0.0,
    0.0,
    0.0,
    0.0,
    1.0);
  *(_QWORD *)&v32.elt[0][0] = 0x3F000000BF000000LL;
  v32.elt[0][2] = 0.5;
  G3D::Matrix4::Matrix4(&lastCol, (const G3D::Matrix3 *)&xmmword_58DF90, (const G3D::Vector3 *)&v32);
  G3D::Matrix4::Matrix4(
    &v32,
    0.0,
    0.0,
    0.0,
    0.0,
    _mm_shuffle_ps(v25, v25, 229).m128_f32[0],
    0.0,
    0.0,
    v6,
    0.0,
    0.0,
    r3c3,
    0.0,
    0.0,
    0.0,
    0.0,
    1.0);
  G3D::Matrix4::operator*(&v34, &v32, &upper3x3);
  G3D::Matrix4::operator*(&v31, &v34, &lastCol);
  G3D::Matrix4::operator*(&v35, &v31, &other);
  G3D::Matrix4::upper3x3((G3D::Matrix3 *)&v31, &v35);
  projectionFrame->rotation.elt[2][2] = v31.elt[2][0];
  v18 = *(__m128 *)&v31.elt[0][0];
  v19.m128_u64[1] = *(_QWORD *)&v31.elt[1][2];
  *(_OWORD *)&projectionFrame->rotation.elt[1][1] = *(_OWORD *)&v31.elt[1][0];
  *(__m128 *)&projectionFrame->rotation.elt[0][0] = v18;
  v20 = G3D::Matrix4::column(&v35, 3);
  v19.m128_u64[0] = *(_QWORD *)&v20.z;
  v18.m128_u64[0] = *(_QWORD *)&v20.x;
  v21 = _mm_movelh_ps(v18, v19);
  *(__m128 *)&v31.elt[0][0] = v21;
  v36 = G3D::Vector4::xyz((const G3D::Vector4 *)&v31);
  v21.m128_i32[0] = LODWORD(v36.x);
  v21.m128_i32[1] = LODWORD(v36.y);
  _mm_storel_ps((double *)&projectionFrame->translation.x, v21);
  projectionFrame->translation.z = v36.z;
  LODWORD(partFrame->rotation.elt[2][2]) = v28;
  v22 = v26;
  *(_OWORD *)&partFrame->rotation.elt[1][1] = v27;
  *(_OWORD *)&partFrame->rotation.elt[0][0] = v22;
  *(_QWORD *)&partFrame->translation.x = *(_QWORD *)((char *)&v28 + 4);
  partFrame->translation.z = *((float *)&v28 + 3);
  return 1;
}


// Address: 0x1750a90 | Name: _ZNK3RBX9GuiBase2d26firstConstAncestorClippingEv
const RBX::GuiBase2d *__fastcall RBX::GuiBase2d::firstConstAncestorClipping(const RBX::GuiBase2d *this)
{
  const RBX::GuiBase2d *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::GuiBase2d *v4; // r14

  parent = (const RBX::GuiBase2d *)this->parent;
  if ( !parent )
    return 0;
  while ( 1 )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::GuiBase2d *)this);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v4 = parent;
      this = parent;
      if ( (*((unsigned __int8 (__fastcall **)(const RBX::GuiBase2d *))parent->_vptr$EventSource + 49))(parent) )
        break;
    }
    parent = (const RBX::GuiBase2d *)parent->parent;
    if ( !parent )
      return 0;
  }
  return v4;
}


// Address: 0x1750b10 | Name: _ZN3RBX9GuiBase2d21firstAncestorClippingEv
RBX::GuiBase2d *__fastcall RBX::GuiBase2d::firstAncestorClipping(RBX::GuiBase2d *this)
{
  RBX::GuiBase2d *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiBase2d *v4; // r14

  parent = (RBX::GuiBase2d *)this->parent;
  if ( !parent )
    return 0;
  while ( 1 )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(this);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v4 = parent;
      this = parent;
      if ( (*((unsigned __int8 (__fastcall **)(RBX::GuiBase2d *))parent->_vptr$EventSource + 49))(parent) )
        break;
    }
    parent = (RBX::GuiBase2d *)parent->parent;
    if ( !parent )
      return 0;
  }
  return v4;
}


// Address: 0x1750b90 | Name: _ZNK3RBX9GuiBase2d14getClippedRectEv
RBX::Rect2D __fastcall RBX::GuiBase2d::getClippedRect(const RBX::GuiBase2d *this)
{
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  result.min = this->cachedClipRect.min;
  result.max = this->cachedClipRect.max;
  return result;
}


// Address: 0x1750bb0 | Name: _ZNK3RBX9GuiBase2d17getClippedRectLuaEv
RBX::Rect2D __fastcall RBX::GuiBase2d::getClippedRectLua(const RBX::GuiBase2d *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  const RBX::GuiBase2d *v3; // rbx
  RBX::Instance *parent; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  __m128 v8; // xmm3
  __m128 v9; // xmm2
  __m128 i; // [rsp+10h] [rbp-28h]
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  v3 = this;
  (*((void (__fastcall **)(const RBX::GuiBase2d *))this->_vptr$EventSource + 50))(this);
  if ( this )
  {
    parent = this->parent;
    for ( i = v1; parent; parent = parent->parent )
      v3 = (const RBX::GuiBase2d *)parent;
    descriptor = v3->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v3 )
    {
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::GuiService>((const RBX::ServiceProvider *)v3)->px;
        if ( px )
        {
          *(G3D::Vector2 *)v1.m128_f32 = G3D::Vector4::xy((const G3D::Vector4 *)((char *)&px[3].weak_this_.px + 4));
          v8 = _mm_sub_ps(v2, v1);
          v9 = _mm_sub_ps(i, v1);
          v1.m128_u64[0] = _mm_min_ps(v9, v8).m128_u64[0];
          v2.m128_u64[0] = _mm_max_ps(v9, v8).m128_u64[0];
        }
      }
    }
  }
  result.min = *(G3D::Vector2 *)v1.m128_f32;
  result.max = *(G3D::Vector2 *)v2.m128_f32;
  return result;
}


// Address: 0x1750d40 | Name: _ZN3RBX9GuiBase2d16findLayoutParentEv
__int64 __fastcall RBX::GuiBase2d::findLayoutParent(
        __int64 a1,
        RBX::GuiBase2d *this,
        boost::detail::sp_counted_base *a3)
{
  boost::shared_ptr<RBX::LayoutNode> v3; // rax
  RBX::GuiBase2d *parent; // r12
  boost::detail::sp_counted_base *pi; // r15
  signed __int32 use_count; // eax
  signed __int32 v8; // ett
  RBX::UILayout *px; // rdi
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  const RBX::Reflection::ClassDescriptor *v11; // rbx
  boost::detail::sp_counted_base *v12; // rcx
  __int128 v14; // [rsp+0h] [rbp-38h]

  v3.pn.pi_ = a3;
  parent = this;
  *(_OWORD *)a1 = 0;
  pi = this->layoutConstraint.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v8 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v8 == use_count )
      {
        px = this->layoutConstraint.px;
        if ( !px )
          goto LABEL_8;
        this = (RBX::GuiBase2d *)RBX::UILayout::getLayoutNode(px);
        v3 = RBX::shared_from<RBX::LayoutNode>((RBX::LayoutNode *)this);
        *(_OWORD *)a1 = v14;
        goto LABEL_15;
      }
    }
  }
  pi = 0;
LABEL_8:
  while ( 1 )
  {
    parent = (RBX::GuiBase2d *)parent->parent;
    if ( !parent )
      break;
    descriptor = parent->descriptor;
    v3.px = Class_getDescriptorPtr(0);
    v3.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)v3.px + 363);
    if ( (unsigned int)*((unsigned __int16 *)descriptor + 363) - LODWORD(v3.pn.pi_) > *((unsigned __int16 *)v3.px + 364) )
    {
      v11 = parent->descriptor;
      v3.px = Class_getDescriptorPtr(0);
      v3.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)v3.px + 363);
      if ( (unsigned int)*((unsigned __int16 *)v11 + 363) - LODWORD(v3.pn.pi_) <= *((unsigned __int16 *)v3.px + 364) )
      {
        RBX::GuiBase2d::layoutHierarchyChanged(parent);
        v3.px = parent->layoutNode.px;
        v12 = parent->layoutNode.pn.pi_;
        if ( v12 )
          _InterlockedAdd(&v12->use_count_, 1u);
        *(_QWORD *)a1 = v3.px;
        *(_QWORD *)(a1 + 8) = v12;
      }
      break;
    }
  }
  if ( pi )
  {
LABEL_15:
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::GuiBase2d *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        this,
        v3.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return a1;
}


// Address: 0x1750ef0 | Name: _ZN3RBX9GuiBase2d22layoutHierarchyChangedEv
void __fastcall RBX::GuiBase2d::layoutHierarchyChanged(RBX::GuiBase2d *this)
{
  int v1; // ebp
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::LayoutNode> *p_newParent; // rsi
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::weak_ptr<RBX::UILayout>::element_type *px; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v9; // r14
  boost::shared_ptr<RBX::LayoutNode>::element_type *v10; // rbx
  boost::detail::sp_counted_base *v11; // r14
  boost::shared_ptr<RBX::LayoutNode> v12; // rax
  unsigned __int64 v13; // rdx
  boost::detail::sp_counted_base *v14; // rbp
  boost::detail::sp_counted_base *v15; // rbx
  boost::detail::sp_counted_base *v16; // rax
  boost::detail::sp_counted_base *v17; // rbx
  unsigned __int64 v18; // rdx
  RBX::LayoutNode *v19; // rdi
  boost::detail::sp_counted_base *v20; // rbx
  boost::detail::sp_counted_base *v21; // rbx
  boost::shared_ptr<RBX::LayoutNode> v22; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::LayoutNode> v23; // [rsp+10h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::LayoutNode> oldParent; // [rsp+20h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::LayoutNode> newParent; // [rsp+30h] [rbp-38h] BYREF

  v1 = (*(__int64 (__fastcall **)(boost::shared_ptr<RBX::LayoutNode>::element_type *))(*(_QWORD *)this->layoutNode.px
                                                                                     + 40LL))(this->layoutNode.px);
  pi = this->layoutConstraint.pn.pi_;
  p_newParent = (boost::shared_ptr<RBX::LayoutNode> *)(&dword_0 + 1);
  if ( pi )
  {
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_12;
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v5 != use_count );
    px = this->layoutConstraint.px;
    if ( px )
    {
      descriptor = px->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      v9 = *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
      if ( _InterlockedSub(&pi->use_count_, 1u) )
        goto LABEL_11;
    }
    else
    {
      v9 = 0;
      if ( _InterlockedSub(&pi->use_count_, 1u) )
      {
LABEL_11:
        p_newParent = (boost::shared_ptr<RBX::LayoutNode> *)(5 * (unsigned int)v9 + 1);
        goto LABEL_12;
      }
    }
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64))pi->_vptr$sp_counted_base + 2))(pi, 1);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    goto LABEL_11;
  }
LABEL_12:
  if ( v1 != (_DWORD)p_newParent )
  {
    v10 = this->layoutNode.px;
    v11 = this->layoutNode.pn.pi_;
    if ( v11 )
      _InterlockedAdd(&v11->use_count_, 1u);
    v12 = RBX::LayoutNode::create((RBX::LayoutNode::LayoutNodeType)p_newParent, this);
    if ( v10 )
    {
      oldParent.px = v10;
      oldParent.pn.pi_ = v11;
      if ( v11 )
        _InterlockedAdd(&v11->use_count_, 1u);
      RBX::LayoutNode::stealChildrenFrom(
        (RBX::LayoutNode *)v22.px,
        (boost::shared_ptr<RBX::LayoutNode>)__PAIR128__((unsigned __int64)v12.pn.pi_, &oldParent));
      v14 = oldParent.pn.pi_;
      if ( oldParent.pn.pi_ )
      {
        if ( !_InterlockedSub(&oldParent.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
          if ( !_InterlockedSub(&v14->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
        }
      }
      newParent = 0;
      p_newParent = &newParent;
      RBX::LayoutNode::setParent(
        (RBX::LayoutNode *)v10,
        (boost::shared_ptr<RBX::LayoutNode>)__PAIR128__(v13, &newParent));
      v15 = newParent.pn.pi_;
      if ( newParent.pn.pi_ )
      {
        if ( !_InterlockedSub(&newParent.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
          if ( !_InterlockedSub(&v15->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
        }
      }
    }
    if ( v11 )
    {
      if ( !_InterlockedSub(&v11->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::LayoutNode> *, boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base
         + 2))(
          v11,
          p_newParent,
          v12.pn.pi_);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
    v16 = v22.pn.pi_;
    if ( v22.pn.pi_ )
      _InterlockedAdd(&v22.pn.pi_->use_count_, 1u);
    this->layoutNode.px = v22.px;
    v17 = this->layoutNode.pn.pi_;
    this->layoutNode.pn.pi_ = v16;
    if ( v17 )
    {
      if ( !_InterlockedSub(&v17->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::LayoutNode> *, boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base
         + 2))(
          v17,
          p_newParent,
          v12.pn.pi_);
        if ( !_InterlockedSub(&v17->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      }
    }
    if ( v22.pn.pi_ )
    {
      if ( !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::LayoutNode> *, boost::detail::sp_counted_base *))v22.pn.pi_->_vptr$sp_counted_base
         + 2))(
          v22.pn.pi_,
          p_newParent,
          v12.pn.pi_);
        if ( !_InterlockedSub(&v22.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22.pn.pi_->_vptr$sp_counted_base + 3))(v22.pn.pi_);
      }
    }
  }
  (*((void (__fastcall **)(boost::shared_ptr<RBX::LayoutNode> *, RBX::GuiBase2d *))this->_vptr$EventSource + 60))(
    &v22,
    this);
  v19 = (RBX::LayoutNode *)this->layoutNode.px;
  v23 = v22;
  if ( v22.pn.pi_ )
    _InterlockedAdd(&v22.pn.pi_->use_count_, 1u);
  RBX::LayoutNode::setParent(v19, (boost::shared_ptr<RBX::LayoutNode>)__PAIR128__(v18, &v23));
  v20 = v23.pn.pi_;
  if ( v23.pn.pi_ )
  {
    if ( !_InterlockedSub(&v23.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  v21 = v22.pn.pi_;
  if ( v22.pn.pi_ && !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
    if ( !_InterlockedSub(&v21->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
  }
}


// Address: 0x1751370 | Name: _ZNK3RBX9GuiBase2d17getSelfGroupScaleEv
float __fastcall RBX::GuiBase2d::getSelfGroupScale(const RBX::GuiBase2d *this)
{
  float result; // xmm0_4
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  boost::weak_ptr<RBX::UIScale>::element_type *px; // rax
  char v6; // bp

  pi = this->uiScale.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        return 1.0;
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v4 != use_count );
    px = this->uiScale.px;
    if ( px )
    {
      result = px->scale;
      v6 = 0;
      if ( _InterlockedSub(&pi->use_count_, 1u) )
        goto LABEL_11;
    }
    else
    {
      v6 = 1;
      if ( _InterlockedSub(&pi->use_count_, 1u) )
        goto LABEL_11;
    }
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, float))pi->_vptr$sp_counted_base + 3))(pi, result);
LABEL_11:
    if ( !v6 )
      return result;
  }
  return 1.0;
}


// Address: 0x1751410 | Name: _ZNK3RBX9GuiBase2d18getTotalGroupScaleEv
float __fastcall RBX::GuiBase2d::getTotalGroupScale(const RBX::GuiBase2d *this)
{
  return this->cachedTotalGroupScale;
}


// Address: 0x1751420 | Name: _ZN3RBX9GuiBase2d18setTotalGroupScaleEf
void __fastcall RBX::GuiBase2d::setTotalGroupScale(RBX::GuiBase2d *this, float a2, float value)
{
  if ( this->cachedTotalGroupScale != a2 )
    this->cachedTotalGroupScale = a2;
}


// Address: 0x1751440 | Name: _ZN3RBX9GuiBase2d18RoundToScreenScaleERKN3G3D7Vector2E
RBX::Vector2 __fastcall RBX::GuiBase2d::RoundToScreenScale(const RBX::Vector2 *vectorToClamp)
{
  __m128 x_low; // xmm0
  __m128 y_low; // xmm0
  __m128 v3; // xmm2
  float v4; // [rsp+Ch] [rbp-1Ch]
  __m128 v5; // [rsp+10h] [rbp-18h]

  x_low = (__m128)LODWORD(vectorToClamp->x);
  v4 = unk_285FD90;
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] + 0.001) * unk_285FD90;
  if ( stru_2A3FFE0.value )
  {
    x_low.m128_f32[0] = floorf(x_low.m128_f32[0] + 0.5);
    v5 = x_low;
    y_low = (__m128)LODWORD(vectorToClamp->y);
    y_low.m128_f32[0] = floorf((float)((float)(y_low.m128_f32[0] + 0.001) * v4) + 0.5);
  }
  else
  {
    x_low.m128_f32[0] = roundf(x_low.m128_f32[0]);
    v5 = x_low;
    y_low = (__m128)LODWORD(vectorToClamp->y);
    y_low.m128_f32[0] = roundf((float)(y_low.m128_f32[0] + 0.001) * v4);
  }
  v3 = v5;
  v3.m128_f32[0] = v5.m128_f32[0] / v4;
  y_low.m128_f32[0] = y_low.m128_f32[0] / v4;
  y_low.m128_u64[0] = _mm_unpacklo_ps(v3, y_low).m128_u64[0];
  return *(RBX::Vector2 *)y_low.m128_f32;
}


// Address: 0x17514f0 | Name: _ZNK3RBX9GuiBase2d19getAbsolutePositionEv
RBX::Vector2 __fastcall RBX::GuiBase2d::getAbsolutePosition(const RBX::GuiBase2d *this)
{
  (*((void (__fastcall **)(const RBX::GuiBase2d *, const char *))this->_vptr$EventSource + 58))(
    this,
    "AbsolutePosition");
  return this->absolutePosition;
}


// Address: 0x1751510 | Name: _ZN3RBX9GuiBase2d30DEPRECATED_setAbsolutePositionERKN3G3D7Vector2E
void __fastcall RBX::GuiBase2d::DEPRECATED_setAbsolutePosition(RBX::GuiBase2d *this, const RBX::Vector2 *value)
{
  float y; // [rsp+0h] [rbp-18h]
  float x; // [rsp+4h] [rbp-14h]

  x = value->x;
  if ( !__isnanf(value->x) )
  {
    y = value->y;
    if ( !__isnanf(y) && (this->absolutePosition.x != x || this->absolutePosition.y != y) )
    {
      this->absolutePosition.x = x;
      this->absolutePosition.y = y;
      RBX::Instance::raisePropertyChanged(this, &stru_2A40068);
    }
  }
}


// Address: 0x17515a0 | Name: _ZN3RBX9GuiBase2d25layoutSetAbsolutePositionERKN3G3D7Vector2ERNSt3__16vectorINS_17LayoutChangeEventENS5_9allocatorIS7_EEEE
void __fastcall RBX::GuiBase2d::layoutSetAbsolutePosition(
        RBX::GuiBase2d *this,
        const RBX::Vector2 *value,
        std::vector<RBX::LayoutChangeEvent> *eventQueue)
{
  boost::weak_ptr<RBX::GuiBase2d> v4; // rax
  signed __int32 v5; // eax
  boost::weak_ptr<RBX::Instance>::element_type *v6; // r12
  signed __int32 v7; // ett
  boost::detail::sp_counted_base *v8; // r14
  boost::weak_ptr<RBX::Instance>::element_type **v9; // rcx
  boost::detail::sp_counted_base *pi; // rdi
  float y; // [rsp+8h] [rbp-50h]
  float x; // [rsp+Ch] [rbp-4Ch]
  boost::weak_ptr<RBX::Instance>::element_type *v13; // [rsp+10h] [rbp-48h]
  volatile signed __int32 *v14; // [rsp+18h] [rbp-40h]
  RBX::LayoutChangeEvent __x; // [rsp+20h] [rbp-38h] BYREF

  x = value->x;
  if ( !__isnanf(value->x) )
  {
    y = value->y;
    if ( !__isnanf(y) && (this->absolutePosition.x != x || this->absolutePosition.y != y) )
    {
      this->absolutePosition.x = x;
      this->absolutePosition.y = y;
      v4 = RBX::weak_from<RBX::GuiBase2d>(this);
      if ( v14 )
      {
        v5 = *((_DWORD *)v14 + 2);
        v6 = 0;
        while ( v5 )
        {
          v7 = v5;
          v5 = _InterlockedCompareExchange(v14 + 2, v5 + 1, v5);
          if ( v7 == v5 )
          {
            v6 = v13;
            if ( !_InterlockedSub(v14 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::GuiBase2d *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
                v14,
                this,
                v4.pn.pi_);
              if ( !_InterlockedSub(v14 + 3, 1u) )
                (*(void (__fastcall **)())(*(_QWORD *)v14 + 24LL))();
            }
            break;
          }
        }
        v8 = (boost::detail::sp_counted_base *)v14;
      }
      else
      {
        v8 = 0;
        v6 = 0;
      }
      __x.instance.px = v6;
      __x.instance.pn.pi_ = v8;
      if ( v8 )
        _InterlockedAdd(&v8->weak_count_, 1u);
      __x.descriptor = &stru_2A40068;
      v9 = (boost::weak_ptr<RBX::Instance>::element_type **)*((_QWORD *)eventQueue + 1);
      if ( (unsigned __int64)v9 < *((_QWORD *)eventQueue + 2) )
      {
        *v9 = v6;
        v9[1] = (boost::weak_ptr<RBX::Instance>::element_type *)__x.instance.pn.pi_;
        __x.instance = 0;
        v9[2] = (boost::weak_ptr<RBX::Instance>::element_type *)&stru_2A40068;
        *((_QWORD *)eventQueue + 1) += 24LL;
        if ( !v8 )
          return;
        goto LABEL_24;
      }
      std::vector<RBX::LayoutChangeEvent>::__push_back_slow_path<RBX::LayoutChangeEvent>(eventQueue, &__x);
      pi = __x.instance.pn.pi_;
      if ( __x.instance.pn.pi_ && !_InterlockedSub(&__x.instance.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      if ( v8 )
      {
LABEL_24:
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
  }
}


// Address: 0x17517d0 | Name: _ZN3RBX9GuiBase2d26DEPRECATED_setAbsoluteSizeERKN3G3D7Vector2E
void __fastcall RBX::GuiBase2d::DEPRECATED_setAbsoluteSize(RBX::GuiBase2d *this, const RBX::Vector2 *value)
{
  float y; // [rsp+0h] [rbp-18h]
  float x; // [rsp+4h] [rbp-14h]

  x = value->x;
  if ( !__isnanf(value->x) )
  {
    y = value->y;
    if ( !__isnanf(y) && (this->absoluteSize.x != x || this->absoluteSize.y != y) )
    {
      this->absoluteSize.x = x;
      this->absoluteSize.y = y;
      RBX::Instance::raisePropertyChanged(this, &stru_2A40010);
    }
  }
}


// Address: 0x1751860 | Name: _ZN3RBX9GuiBase2d21layoutSetAbsoluteSizeERKN3G3D7Vector2ERNSt3__16vectorINS_17LayoutChangeEventENS5_9allocatorIS7_EEEE
void __fastcall RBX::GuiBase2d::layoutSetAbsoluteSize(
        RBX::GuiBase2d *this,
        const RBX::Vector2 *value,
        std::vector<RBX::LayoutChangeEvent> *eventQueue)
{
  boost::weak_ptr<RBX::GuiBase2d> v4; // rax
  signed __int32 v5; // eax
  boost::weak_ptr<RBX::Instance>::element_type *v6; // r12
  signed __int32 v7; // ett
  boost::detail::sp_counted_base *v8; // r14
  boost::weak_ptr<RBX::Instance>::element_type **v9; // rcx
  boost::detail::sp_counted_base *pi; // rdi
  float y; // [rsp+8h] [rbp-50h]
  float x; // [rsp+Ch] [rbp-4Ch]
  boost::weak_ptr<RBX::Instance>::element_type *v13; // [rsp+10h] [rbp-48h]
  volatile signed __int32 *v14; // [rsp+18h] [rbp-40h]
  RBX::LayoutChangeEvent __x; // [rsp+20h] [rbp-38h] BYREF

  x = value->x;
  if ( !__isnanf(value->x) )
  {
    y = value->y;
    if ( !__isnanf(y) && (this->absoluteSize.x != x || this->absoluteSize.y != y) )
    {
      this->absoluteSize.x = x;
      this->absoluteSize.y = y;
      v4 = RBX::weak_from<RBX::GuiBase2d>(this);
      if ( v14 )
      {
        v5 = *((_DWORD *)v14 + 2);
        v6 = 0;
        while ( v5 )
        {
          v7 = v5;
          v5 = _InterlockedCompareExchange(v14 + 2, v5 + 1, v5);
          if ( v7 == v5 )
          {
            v6 = v13;
            if ( !_InterlockedSub(v14 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::GuiBase2d *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
                v14,
                this,
                v4.pn.pi_);
              if ( !_InterlockedSub(v14 + 3, 1u) )
                (*(void (__fastcall **)())(*(_QWORD *)v14 + 24LL))();
            }
            break;
          }
        }
        v8 = (boost::detail::sp_counted_base *)v14;
      }
      else
      {
        v8 = 0;
        v6 = 0;
      }
      __x.instance.px = v6;
      __x.instance.pn.pi_ = v8;
      if ( v8 )
        _InterlockedAdd(&v8->weak_count_, 1u);
      __x.descriptor = &stru_2A40010;
      v9 = (boost::weak_ptr<RBX::Instance>::element_type **)*((_QWORD *)eventQueue + 1);
      if ( (unsigned __int64)v9 < *((_QWORD *)eventQueue + 2) )
      {
        *v9 = v6;
        v9[1] = (boost::weak_ptr<RBX::Instance>::element_type *)__x.instance.pn.pi_;
        __x.instance = 0;
        v9[2] = (boost::weak_ptr<RBX::Instance>::element_type *)&stru_2A40010;
        *((_QWORD *)eventQueue + 1) += 24LL;
        if ( !v8 )
          return;
        goto LABEL_24;
      }
      std::vector<RBX::LayoutChangeEvent>::__push_back_slow_path<RBX::LayoutChangeEvent>(eventQueue, &__x);
      pi = __x.instance.pn.pi_;
      if ( __x.instance.pn.pi_ && !_InterlockedSub(&__x.instance.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      if ( v8 )
      {
LABEL_24:
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
  }
}


// Address: 0x1751a90 | Name: _ZNK3RBX9GuiBase2d19getAbsoluteRotationEv
const RBX::Rotation2D *__fastcall RBX::GuiBase2d::getAbsoluteRotation(const RBX::GuiBase2d *this)
{
  return &this->absoluteRotation;
}


// Address: 0x1751aa0 | Name: _ZN3RBX9GuiBase2d25layoutSetAbsoluteRotationERKNS_10Rotation2DERNSt3__16vectorINS_17LayoutChangeEventENS4_9allocatorIS6_EEEE
void __fastcall RBX::GuiBase2d::layoutSetAbsoluteRotation(
        RBX::GuiBase2d *this,
        const RBX::Rotation2D *value,
        std::vector<RBX::LayoutChangeEvent> *eventQueue)
{
  boost::weak_ptr<RBX::GuiBase2d> v4; // rax
  signed __int32 v5; // eax
  boost::weak_ptr<RBX::Instance>::element_type *v6; // r15
  signed __int32 v7; // ett
  boost::detail::sp_counted_base *v8; // rbx
  boost::weak_ptr<RBX::Instance>::element_type **v9; // rcx
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::Instance>::element_type *v11; // [rsp+0h] [rbp-48h]
  volatile signed __int32 *v12; // [rsp+8h] [rbp-40h]
  RBX::LayoutChangeEvent __x; // [rsp+10h] [rbp-38h] BYREF

  if ( this->absoluteRotation.angle.value != value->angle.value
    || this->absoluteRotation.center.x != value->center.x
    || this->absoluteRotation.center.y != value->center.y )
  {
    this->absoluteRotation = *value;
    v4 = RBX::weak_from<RBX::GuiBase2d>(this);
    if ( v12 )
    {
      v5 = *((_DWORD *)v12 + 2);
      v6 = 0;
      while ( v5 )
      {
        v7 = v5;
        v5 = _InterlockedCompareExchange(v12 + 2, v5 + 1, v5);
        if ( v7 == v5 )
        {
          v6 = v11;
          if ( !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::GuiBase2d *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
              v12,
              this,
              v4.pn.pi_);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)())(*(_QWORD *)v12 + 24LL))();
          }
          break;
        }
      }
      v8 = (boost::detail::sp_counted_base *)v12;
    }
    else
    {
      v8 = 0;
      v6 = 0;
    }
    __x.instance.px = v6;
    __x.instance.pn.pi_ = v8;
    if ( v8 )
      _InterlockedAdd(&v8->weak_count_, 1u);
    __x.descriptor = &stru_2A400C0;
    v9 = (boost::weak_ptr<RBX::Instance>::element_type **)*((_QWORD *)eventQueue + 1);
    if ( (unsigned __int64)v9 < *((_QWORD *)eventQueue + 2) )
    {
      *v9 = v6;
      v9[1] = (boost::weak_ptr<RBX::Instance>::element_type *)__x.instance.pn.pi_;
      __x.instance = 0;
      v9[2] = (boost::weak_ptr<RBX::Instance>::element_type *)&stru_2A400C0;
      *((_QWORD *)eventQueue + 1) += 24LL;
      if ( !v8 )
        return;
      goto LABEL_22;
    }
    std::vector<RBX::LayoutChangeEvent>::__push_back_slow_path<RBX::LayoutChangeEvent>(eventQueue, &__x);
    pi = __x.instance.pn.pi_;
    if ( __x.instance.pn.pi_ && !_InterlockedSub(&__x.instance.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    if ( v8 )
    {
LABEL_22:
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
}


// Address: 0x1751d20 | Name: _ZN3RBX9GuiBase2d16assignConstraintEPNS_12UIConstraintE
void __fastcall RBX::GuiBase2d::assignConstraint(RBX::GuiBase2d *this, RBX::UIConstraint *newConstraint)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  volatile signed __int32 *v5; // r15
  signed __int32 v6; // ett
  boost::weak_ptr<RBX::UISizeConstraint>::element_type *px; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v10; // rdi
  boost::detail::sp_counted_base *v11; // rbx
  signed __int32 v12; // eax
  volatile signed __int32 *v13; // r15
  signed __int32 v14; // ett
  boost::weak_ptr<RBX::UIAspectRatioConstraint>::element_type *v15; // rax
  const RBX::Reflection::ClassDescriptor *v16; // rbx
  RBX::Reflection::ClassDescriptor *v17; // rax
  boost::detail::sp_counted_base *v18; // rdi
  __int128 v19; // [rsp+0h] [rbp-38h]

  pi = this->uiSizeConstraint.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    v5 = 0;
    while ( use_count )
    {
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v6 == use_count )
      {
        px = this->uiSizeConstraint.px;
        if ( !px )
          goto LABEL_7;
        *(_QWORD *)&v19 = this->uiSizeConstraint.px;
        *((_QWORD *)&v19 + 1) = pi;
        v5 = 0;
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_7:
    v5 = (volatile signed __int32 *)pi;
  }
  if ( newConstraint
    && (descriptor = newConstraint->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    RBX::shared_from<RBX::UISizeConstraint>((RBX::UISizeConstraint *)newConstraint);
    pi = (boost::detail::sp_counted_base *)*((_QWORD *)&v19 + 1);
    px = (boost::weak_ptr<RBX::UISizeConstraint>::element_type *)v19;
  }
  else
  {
    v19 = 0;
    pi = 0;
    px = 0;
  }
LABEL_12:
  this->uiSizeConstraint.px = px;
  v10 = this->uiSizeConstraint.pn.pi_;
  if ( pi != v10 )
  {
    if ( pi )
    {
      _InterlockedAdd(&pi->weak_count_, 1u);
      v10 = this->uiSizeConstraint.pn.pi_;
    }
    if ( v10 && !_InterlockedSub(&v10->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    this->uiSizeConstraint.pn.pi_ = pi;
    pi = (boost::detail::sp_counted_base *)*((_QWORD *)&v19 + 1);
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v11 = this->aspectRatioConstraint.pn.pi_;
  if ( v11 )
  {
    v12 = v11->use_count_;
    v13 = 0;
    while ( v12 )
    {
      v14 = v12;
      v12 = _InterlockedCompareExchange(&v11->use_count_, v12 + 1, v12);
      if ( v14 == v12 )
      {
        v15 = this->aspectRatioConstraint.px;
        if ( !v15 )
          goto LABEL_33;
        *((_QWORD *)&v19 + 1) = v11;
        v13 = 0;
        goto LABEL_38;
      }
    }
  }
  else
  {
LABEL_33:
    v13 = (volatile signed __int32 *)v11;
  }
  if ( newConstraint
    && (v16 = newConstraint->descriptor,
        v17 = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17
                                                                                             + 364)) )
  {
    RBX::shared_from<RBX::UIAspectRatioConstraint>((RBX::UIAspectRatioConstraint *)newConstraint);
    v11 = (boost::detail::sp_counted_base *)*((_QWORD *)&v19 + 1);
    v15 = (boost::weak_ptr<RBX::UIAspectRatioConstraint>::element_type *)v19;
  }
  else
  {
    v19 = 0;
    v11 = 0;
    v15 = 0;
  }
LABEL_38:
  this->aspectRatioConstraint.px = v15;
  v18 = this->aspectRatioConstraint.pn.pi_;
  if ( v11 != v18 )
  {
    if ( v11 )
    {
      _InterlockedAdd(&v11->weak_count_, 1u);
      v18 = this->aspectRatioConstraint.pn.pi_;
    }
    if ( v18 && !_InterlockedSub(&v18->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    this->aspectRatioConstraint.pn.pi_ = v11;
    v11 = (boost::detail::sp_counted_base *)*((_QWORD *)&v19 + 1);
  }
  if ( v11 )
  {
    if ( !_InterlockedSub(&v11->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
    if ( !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
  }
}


// Address: 0x1752030 | Name: _ZN3RBX9GuiBase2d17addScaleComponentEPNS_7UIScaleE
void __fastcall RBX::GuiBase2d::addScaleComponent(RBX::GuiBase2d *this, RBX::UIScale *newScale)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  bool v6; // bp
  boost::weak_ptr<RBX::UIScale> v7; // rax
  boost::detail::sp_counted_base *v8; // rdi
  boost::weak_ptr<RBX::UIScale> v9; // [rsp+0h] [rbp-38h]

  pi = this->uiScale.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        v6 = this->uiScale.px != 0;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        goto LABEL_9;
      }
    }
    v6 = 0;
    if ( newScale )
      goto LABEL_10;
  }
  else
  {
    v6 = 0;
LABEL_9:
    if ( newScale )
    {
LABEL_10:
      if ( !v6 )
      {
        v7 = RBX::weak_from<RBX::UIScale>(newScale);
        v8 = this->uiScale.pn.pi_;
        this->uiScale = v9;
        if ( v8 )
        {
          if ( !_InterlockedSub(&v8->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::UIScale *, boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base
             + 3))(
              v8,
              newScale,
              v7.pn.pi_);
        }
        RBX::LayoutNode::setLayoutDirty((RBX::LayoutNode *)this->layoutNode.px, 1);
      }
    }
  }
}


// Address: 0x1752130 | Name: _ZN3RBX9GuiBase2d20removeScaleComponentEPNS_7UIScaleE
void __fastcall RBX::GuiBase2d::removeScaleComponent(RBX::GuiBase2d *this, RBX::UIScale *removedScale)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::UIScale *px; // r12
  boost::detail::sp_counted_base *v7; // rdi
  RBX::UIScale ***v8; // rax
  RBX::UIScale **v9; // rbx
  RBX::UIScale **v10; // r12
  RBX::UIScale *v11; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  pi = this->uiScale.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = this->uiScale.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px != removedScale )
          return;
        goto LABEL_9;
      }
    }
  }
  if ( !removedScale )
  {
LABEL_9:
    v7 = this->uiScale.pn.pi_;
    this->uiScale = 0;
    if ( v7 && !_InterlockedSub(&v7->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    v8 = (RBX::UIScale ***)this->children.object.px;
    if ( !v8 || (v9 = *v8, v10 = v8[1], *v8 == v10) )
    {
LABEL_17:
      RBX::LayoutNode::setLayoutDirty((RBX::LayoutNode *)this->layoutNode.px, 1);
    }
    else
    {
      while ( 1 )
      {
        v11 = *v9;
        if ( *v9 )
        {
          descriptor = v11->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            break;
        }
        v9 += 2;
        if ( v10 == v9 )
          goto LABEL_17;
      }
      RBX::GuiBase2d::addScaleComponent(this, v11);
    }
  }
}


// Address: 0x1752270 | Name: _ZN3RBX9GuiBase2d19addPaddingComponentEPNS_9UIPaddingE
void __fastcall RBX::GuiBase2d::addPaddingComponent(RBX::GuiBase2d *this, RBX::UIPadding *newPadding)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  bool v6; // bp
  boost::weak_ptr<RBX::UIPadding> v7; // rax
  boost::detail::sp_counted_base *v8; // rdi
  boost::weak_ptr<RBX::UIPadding> v9; // [rsp+0h] [rbp-38h]

  pi = this->uiPadding.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        v6 = this->uiPadding.px != 0;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        goto LABEL_9;
      }
    }
    v6 = 0;
    if ( newPadding )
      goto LABEL_10;
  }
  else
  {
    v6 = 0;
LABEL_9:
    if ( newPadding )
    {
LABEL_10:
      if ( !v6 )
      {
        v7 = RBX::weak_from<RBX::UIPadding>(newPadding);
        v8 = this->uiPadding.pn.pi_;
        this->uiPadding = v9;
        if ( v8 )
        {
          if ( !_InterlockedSub(&v8->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::UIPadding *, boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base
             + 3))(
              v8,
              newPadding,
              v7.pn.pi_);
        }
        RBX::LayoutNode::setLayoutDirty((RBX::LayoutNode *)this->layoutNode.px, 1);
      }
    }
  }
}


// Address: 0x1752370 | Name: _ZN3RBX9GuiBase2d22removePaddingComponentEPNS_9UIPaddingE
void __fastcall RBX::GuiBase2d::removePaddingComponent(RBX::GuiBase2d *this, RBX::UIPadding *removedPadding)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::UIPadding *px; // r12
  boost::detail::sp_counted_base *v7; // rdi
  RBX::UIPadding ***v8; // rax
  RBX::UIPadding **v9; // rbx
  RBX::UIPadding **v10; // r12
  RBX::UIPadding *v11; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  pi = this->uiPadding.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = this->uiPadding.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px != removedPadding )
          return;
        goto LABEL_9;
      }
    }
  }
  if ( !removedPadding )
  {
LABEL_9:
    v7 = this->uiPadding.pn.pi_;
    this->uiPadding = 0;
    if ( v7 && !_InterlockedSub(&v7->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    v8 = (RBX::UIPadding ***)this->children.object.px;
    if ( !v8 || (v9 = *v8, v10 = v8[1], *v8 == v10) )
    {
LABEL_17:
      RBX::LayoutNode::setLayoutDirty((RBX::LayoutNode *)this->layoutNode.px, 1);
    }
    else
    {
      while ( 1 )
      {
        v11 = *v9;
        if ( *v9 )
        {
          descriptor = v11->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            break;
        }
        v9 += 2;
        if ( v10 == v9 )
          goto LABEL_17;
      }
      RBX::GuiBase2d::addPaddingComponent(this, v11);
    }
  }
}


// Address: 0x17524b0 | Name: _ZNK3RBX9GuiBase2d25calculateInsetPlusPaddingERKN3G3D7Vector2ES4_
RBX::Rect2D __fastcall RBX::GuiBase2d::calculateInsetPlusPadding(
        const RBX::GuiBase2d *this,
        const RBX::Vector2 *absoluteSize,
        const RBX::Vector2 *parentSize)
{
  RBX::Rect2D v5; // kr00_16
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  (*((void (__fastcall **)(const RBX::GuiBase2d *, const RBX::Vector2 *, const RBX::Vector2 *))this->_vptr$EventSource
   + 52))(
    this,
    absoluteSize,
    parentSize);
  v5 = ((RBX::Rect2D (__fastcall *)(const RBX::GuiBase2d *))*((_QWORD *)this->_vptr$EventSource + 54))(this);
  result.max = v5.max;
  result.min = v5.min;
  return result;
}


// Address: 0x17524d0 | Name: _ZNK3RBX9GuiBase2d10addPaddingEN3G3D6Rect2DE
// local variable allocation has failed, the output may be wrong!
RBX::Rect2D __fastcall RBX::GuiBase2d::addPadding(const RBX::GuiBase2d *this, RBX::Rect2D rect)
{
  boost::detail::sp_counted_base *pi; // rbx
  __m128 v3; // xmm3
  __m128 v4; // xmm2
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  boost::weak_ptr<RBX::UIPadding>::element_type *px; // r14
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm5
  float v12; // xmm4_4
  __m128 v13; // xmm0
  int (**v14)(void); // rax
  double v15; // xmm1_8
  RBX::UDim paddingTop; // [rsp+8h] [rbp-A0h] BYREF
  RBX::UDim paddingLeft; // [rsp+10h] [rbp-98h] BYREF
  float v18; // [rsp+1Ch] [rbp-8Ch]
  RBX::Rect2D v19; // [rsp+20h] [rbp-88h]
  __int128 v20; // [rsp+30h] [rbp-78h]
  __int128 v21; // [rsp+40h] [rbp-68h]
  __m128 v22; // [rsp+50h] [rbp-58h]
  __m128 v23; // [rsp+60h] [rbp-48h]
  __m128 v24; // [rsp+70h] [rbp-38h]
  __m128 v25; // [rsp+80h] [rbp-28h]

  pi = this->uiPadding.pn.pi_;
  if ( pi )
  {
    v3.m128_u64[0] = (unsigned __int64)rect.max;
    v4.m128_u64[0] = (unsigned __int64)rect.min;
    use_count = pi->use_count_;
    while ( use_count )
    {
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v6 == use_count )
      {
        px = this->uiPadding.px;
        if ( px )
        {
          v22 = *(__m128 *)&rect.max.x;
          v23 = (__m128)rect;
          paddingLeft = px->paddingLeft;
          v20 = *(__int128 *)&rect.max.x;
          v19 = rect;
          rect.max.x = rect.max.x - rect.min.x;
          v21 = *(__int128 *)&rect.max.x;
          v8 = *(__m128 *)&rect.max.x;
          v8.m128_f32[0] = RBX::UDim::transform(&paddingLeft, rect.max.x, rect.max.x);
          v25 = v8;
          paddingTop = px->paddingTop;
          v9 = _mm_shuffle_ps(v22, v22, 229);
          v22 = v9;
          v10 = v9;
          v23 = _mm_shuffle_ps(v23, v23, 229);
          v10.m128_f32[0] = v9.m128_f32[0] - v23.m128_f32[0];
          v24 = v10;
          v18 = RBX::UDim::transform(&paddingTop, v9.m128_f32[0] - v23.m128_f32[0], v9.m128_f32[0]);
          paddingLeft = px->paddingRight;
          LODWORD(v21) = RBX::UDim::transform(&paddingLeft, *(float *)&v21, v9.m128_f32[0]);
          paddingTop = px->paddingBottom;
          v10.m128_f32[0] = RBX::UDim::transform(&paddingTop, v24.m128_f32[0], v9.m128_f32[0]);
          v11 = v25;
          v11.m128_f32[0] = v25.m128_f32[0] + v19.min.x;
          v3 = v23;
          v3.m128_f32[0] = v23.m128_f32[0] + v18;
          v12 = v22.m128_f32[0] - v10.m128_f32[0];
          v13 = v11;
          v13.m128_f32[0] = fminf(v25.m128_f32[0] + v19.min.x, *(float *)&v20 - *(float *)&v21);
          v4 = v3;
          v4.m128_f32[0] = fminf(v23.m128_f32[0] + v18, v12);
          rect = (RBX::Rect2D)_mm_unpacklo_ps(v13, v4);
          v11.m128_f32[0] = fmaxf(v25.m128_f32[0] + v19.min.x, *(float *)&v20 - *(float *)&v21);
          v3.m128_f32[0] = fmaxf(v23.m128_f32[0] + v18, v12);
          *(RBX::Rect2D *)&rect.max.x = (RBX::Rect2D)_mm_unpacklo_ps(v11, v3);
        }
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          v14 = pi->_vptr$sp_counted_base;
          v20 = *(__int128 *)&rect.max.x;
          v19 = rect;
          ((void (__fastcall *)(boost::detail::sp_counted_base *, double, double, double, double))v14[2])(
            pi,
            *(double *)&rect.min,
            *(double *)&rect.max,
            *(double *)v4.m128_u64,
            *(double *)v3.m128_u64);
          rect = v19;
          v15 = *(double *)&v20;
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))pi->_vptr$sp_counted_base + 3))(
              pi,
              *(double *)&rect.min,
              v15);
            return v19;
          }
        }
        return rect;
      }
    }
  }
  return rect;
}


// Address: 0x17526c0 | Name: _ZN3RBX9GuiBase2d12onChildAddedEPNS_8InstanceE
void __fastcall RBX::GuiBase2d::onChildAdded(RBX::GuiBase2d *this, RBX::Instance *child)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  RBX::GuiBase2d::layoutHierarchyChanged(this);
  if ( child )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::GuiBase2d::assignConstraint(this, (RBX::UIConstraint *)child);
  }
}


// Address: 0x1752720 | Name: _ZN3RBX9GuiBase2d25checkForConstraintRemovalEPNS_12UIConstraintE
void __fastcall RBX::GuiBase2d::checkForConstraintRemoval(RBX::GuiBase2d *this, RBX::UIConstraint *oldConstraint)
{
  RBX::UIConstraint *v2; // rbp
  boost::detail::sp_counted_base *pi; // r12
  signed __int32 use_count; // eax
  __int128 v6; // rcx
  signed __int32 v7; // ett
  RBX::UISizeConstraint ***px; // rax
  RBX::UISizeConstraint **v9; // rbx
  RBX::UISizeConstraint **v10; // rbp
  RBX::UISizeConstraint *v11; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v14; // rbx
  RBX::Reflection::ClassDescriptor *v15; // rax
  boost::detail::sp_counted_base *v16; // rdi
  boost::detail::sp_counted_base *v17; // r12
  signed __int32 v18; // eax
  __int128 v19; // rcx
  signed __int32 v20; // ett
  RBX::UIAspectRatioConstraint ***v21; // rax
  RBX::UIAspectRatioConstraint **v22; // rbx
  RBX::UIAspectRatioConstraint **v23; // r13
  RBX::UIAspectRatioConstraint *v24; // r14
  const RBX::Reflection::ClassDescriptor *v25; // rbp
  RBX::Reflection::ClassDescriptor *v26; // rax
  const RBX::Reflection::ClassDescriptor *v27; // rbx
  RBX::Reflection::ClassDescriptor *v28; // rax
  boost::detail::sp_counted_base *v29; // rdi
  __int128 v30; // [rsp+0h] [rbp-48h]

  v2 = oldConstraint;
  pi = this->uiSizeConstraint.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    *(_QWORD *)&v6 = 0;
    while ( use_count )
    {
      v7 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v7 == use_count )
      {
        *(_QWORD *)&v6 = this->uiSizeConstraint.px;
        if ( (RBX::UIConstraint *)v6 != oldConstraint )
          goto LABEL_8;
        goto LABEL_10;
      }
    }
    pi = 0;
    if ( oldConstraint )
      goto LABEL_8;
  }
  else
  {
    *(_QWORD *)&v6 = 0;
    if ( oldConstraint )
    {
LABEL_8:
      *(_QWORD *)&v30 = v6;
      *((_QWORD *)&v30 + 1) = pi;
      *((_QWORD *)&v6 + 1) = pi;
      pi = 0;
      goto LABEL_19;
    }
  }
LABEL_10:
  px = (RBX::UISizeConstraint ***)this->children.object.px;
  if ( !px )
    goto LABEL_17;
  v9 = *px;
  v10 = px[1];
  if ( *px == v10 )
    goto LABEL_17;
  while ( 1 )
  {
    v11 = *v9;
    if ( *v9 )
    {
      descriptor = v11->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
    }
    v9 += 2;
    if ( v10 == v9 )
      goto LABEL_17;
  }
  v14 = v11->descriptor;
  v15 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v14 + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) <= *((unsigned __int16 *)v15
                                                                                            + 364) )
  {
    RBX::shared_from<RBX::UISizeConstraint>(v11);
    v6 = v30;
  }
  else
  {
LABEL_17:
    v30 = 0;
    v6 = 0u;
  }
  v2 = oldConstraint;
LABEL_19:
  this->uiSizeConstraint.px = (boost::weak_ptr<RBX::UISizeConstraint>::element_type *)v6;
  v16 = this->uiSizeConstraint.pn.pi_;
  if ( *((boost::detail::sp_counted_base **)&v6 + 1) != v16 )
  {
    if ( *((_QWORD *)&v6 + 1) )
    {
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v6 + 1) + 12LL), 1u);
      v16 = this->uiSizeConstraint.pn.pi_;
    }
    if ( v16 && !_InterlockedSub(&v16->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    this->uiSizeConstraint.pn.pi_ = (boost::detail::sp_counted_base *)*((_QWORD *)&v6 + 1);
    *((_QWORD *)&v6 + 1) = *((_QWORD *)&v30 + 1);
  }
  if ( *((_QWORD *)&v6 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v6 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v6 + 1) + 16LL))(*((_QWORD *)&v6 + 1));
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v6 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v6 + 1) + 24LL))(*((_QWORD *)&v6 + 1));
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v17 = this->aspectRatioConstraint.pn.pi_;
  if ( v17 )
  {
    v18 = v17->use_count_;
    *(_QWORD *)&v19 = 0;
    while ( v18 )
    {
      v20 = v18;
      v18 = _InterlockedCompareExchange(&v17->use_count_, v18 + 1, v18);
      if ( v20 == v18 )
      {
        *(_QWORD *)&v19 = this->aspectRatioConstraint.px;
        if ( (RBX::UIConstraint *)v19 != v2 )
          goto LABEL_41;
        goto LABEL_43;
      }
    }
    v17 = 0;
    if ( v2 )
      goto LABEL_41;
  }
  else
  {
    *(_QWORD *)&v19 = 0;
    if ( v2 )
    {
LABEL_41:
      *((_QWORD *)&v30 + 1) = v17;
      *((_QWORD *)&v19 + 1) = v17;
      v17 = 0;
      goto LABEL_51;
    }
  }
LABEL_43:
  v21 = (RBX::UIAspectRatioConstraint ***)this->children.object.px;
  if ( !v21 )
    goto LABEL_50;
  v22 = *v21;
  v23 = v21[1];
  if ( *v21 == v23 )
    goto LABEL_50;
  while ( 1 )
  {
    v24 = *v22;
    if ( *v22 )
    {
      v25 = v24->descriptor;
      v26 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v25 + 363) - (unsigned int)*((unsigned __int16 *)v26 + 363) <= *((unsigned __int16 *)v26
                                                                                                + 364) )
        break;
    }
    v22 += 2;
    if ( v23 == v22 )
      goto LABEL_50;
  }
  v27 = v24->descriptor;
  v28 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v27 + 363) - (unsigned int)*((unsigned __int16 *)v28 + 363) <= *((unsigned __int16 *)v28
                                                                                            + 364) )
  {
    RBX::shared_from<RBX::UIAspectRatioConstraint>(v24);
    v19 = v30;
  }
  else
  {
LABEL_50:
    v30 = 0;
    v19 = 0u;
  }
LABEL_51:
  this->aspectRatioConstraint.px = (boost::weak_ptr<RBX::UIAspectRatioConstraint>::element_type *)v19;
  v29 = this->aspectRatioConstraint.pn.pi_;
  if ( *((boost::detail::sp_counted_base **)&v19 + 1) != v29 )
  {
    if ( *((_QWORD *)&v19 + 1) )
    {
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v19 + 1) + 12LL), 1u);
      v29 = this->aspectRatioConstraint.pn.pi_;
    }
    if ( v29 && !_InterlockedSub(&v29->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
    this->aspectRatioConstraint.pn.pi_ = (boost::detail::sp_counted_base *)*((_QWORD *)&v19 + 1);
    *((_QWORD *)&v19 + 1) = *((_QWORD *)&v30 + 1);
  }
  if ( *((_QWORD *)&v19 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v19 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v19 + 1) + 16LL))(*((_QWORD *)&v19 + 1));
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v19 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v19 + 1) + 24LL))(*((_QWORD *)&v19 + 1));
    }
  }
  if ( v17 && !_InterlockedSub(&v17->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
    if ( !_InterlockedSub(&v17->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
  }
}


// Address: 0x1752b20 | Name: _ZN3RBX9GuiBase2d14onChildRemovedEPNS_8InstanceE
void __fastcall RBX::GuiBase2d::onChildRemoved(RBX::GuiBase2d *this, RBX::Instance *child)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v4; // r15
  RBX::Reflection::ClassDescriptor *v5; // rax
  const RBX::Reflection::ClassDescriptor *v6; // r15
  RBX::Reflection::ClassDescriptor *v7; // rax

  if ( child )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::GuiBase2d::checkForConstraintRemoval(this, (RBX::UIConstraint *)child);
    v4 = child->descriptor;
    v5 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v4 + 363) - (unsigned int)*((unsigned __int16 *)v5 + 363) <= *((unsigned __int16 *)v5
                                                                                            + 364) )
      RBX::GuiBase2d::removeScaleComponent(this, (RBX::UIScale *)child);
    v6 = child->descriptor;
    v7 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                            + 364) )
      RBX::GuiBase2d::removePaddingComponent(this, (RBX::UIPadding *)child);
  }
}


// Address: 0x1752be0 | Name: _ZNK3RBX9GuiBase2d11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::GuiBase2d::askAddChild(const RBX::GuiBase2d *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr((RBX::GuiBase2d *)this);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1752c20 | Name: _ZN3RBX9GuiBase2d19setLayoutConstraintEPNS_8UILayoutE
void __fastcall RBX::GuiBase2d::setLayoutConstraint(RBX::GuiBase2d *this, RBX::UILayout *layout)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::UILayout *px; // r15
  boost::shared_ptr<RBX::UILayout> v7; // rax
  volatile signed __int32 *v8; // rbx
  boost::detail::sp_counted_base *v9; // rdi
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v12; // rbx
  RBX::Reflection::ClassDescriptor *v13; // rax
  boost::shared_ptr<RBX::GuiObject> v14; // rax
  boost::detail::sp_counted_base *v15; // rbx
  boost::weak_ptr<RBX::UILayout>::element_type *v16; // [rsp+8h] [rbp-50h]
  boost::detail::sp_counted_base *v17; // [rsp+10h] [rbp-48h]
  boost::shared_ptr<RBX::GuiObject> guiObject; // [rsp+20h] [rbp-38h] BYREF

  pi = this->layoutConstraint.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = this->layoutConstraint.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px != layout )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( layout )
  {
LABEL_11:
    v7 = RBX::shared_from<RBX::UILayout>(layout);
    this->layoutConstraint.px = v16;
    v8 = (volatile signed __int32 *)v17;
    v9 = this->layoutConstraint.pn.pi_;
    if ( v17 != v9 )
    {
      if ( v17 )
      {
        _InterlockedAdd(&v17->weak_count_, 1u);
        v9 = this->layoutConstraint.pn.pi_;
      }
      if ( v9 && !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::UILayout *, boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base
         + 3))(
          v9,
          layout,
          v7.pn.pi_);
      this->layoutConstraint.pn.pi_ = v17;
      v8 = (volatile signed __int32 *)v17;
    }
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::UILayout *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
          v8,
          layout,
          v7.pn.pi_);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    if ( layout )
    {
      descriptor = layout->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
        && HIDWORD(layout[1]._vptr$EventSource) == 1 )
      {
        v12 = this->descriptor;
        v13 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v12 + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13
                                                                                                  + 364) )
        {
          v14 = RBX::shared_from<RBX::GuiObject>((RBX::GuiObject *)this);
          RBX::UIGridStyleLayout::performCustomSortInsert(
            (RBX::UIGridStyleLayout *)layout,
            (boost::shared_ptr<RBX::GuiObject>)__PAIR128__((unsigned __int64)v14.pn.pi_, &guiObject));
          v15 = guiObject.pn.pi_;
          if ( guiObject.pn.pi_ )
          {
            if ( !_InterlockedSub(&guiObject.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
              if ( !_InterlockedSub(&v15->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
            }
          }
        }
      }
    }
    RBX::GuiBase2d::layoutHierarchyChanged(this);
  }
}


// Address: 0x1752ee0 | Name: _ZN3RBX9GuiBase2d14setChildLayoutEPNS_8UILayoutE
void __fastcall RBX::GuiBase2d::setChildLayout(RBX::GuiBase2d *this, RBX::UILayout *layout)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::UILayout *px; // r12
  boost::weak_ptr<RBX::UILayout> v7; // rax
  boost::detail::sp_counted_base *v8; // rdi
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::weak_ptr<RBX::UILayout> v11; // [rsp+0h] [rbp-38h]

  pi = this->childLayout.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = this->childLayout.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px != layout )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( layout )
  {
LABEL_11:
    v7 = RBX::weak_from<RBX::UILayout>(layout);
    v8 = this->childLayout.pn.pi_;
    this->childLayout = v11;
    if ( v8 && !_InterlockedSub(&v8->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::UILayout *, boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base
       + 3))(
        v8,
        layout,
        v7.pn.pi_);
    if ( layout )
    {
      descriptor = layout->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
        && HIDWORD(layout[1]._vptr$EventSource) == 1 )
      {
        RBX::UIGridStyleLayout::performCustomSortFull((RBX::UIGridStyleLayout *)layout);
      }
    }
    RBX::GuiBase2d::layoutHierarchyChanged(this);
  }
}


// Address: 0x17530a0 | Name: _ZN3RBX9GuiBase2d14setTableLayoutEPNS_13UITableLayoutE
void __fastcall RBX::GuiBase2d::setTableLayout(RBX::GuiBase2d *this, RBX::UITableLayout *layout)
{
  boost::weak_ptr<RBX::UITableLayout> v3; // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::UITableLayout> v5; // [rsp+0h] [rbp-18h]

  v3 = RBX::weak_from<RBX::UITableLayout>(layout);
  pi = this->tableLayout.pn.pi_;
  this->tableLayout = v5;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::UITableLayout *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 3))(
        pi,
        layout,
        v3.pn.pi_);
  }
}


// Address: 0x1753330 | Name: _ZNK3RBX9GuiBase2d14isInMainWindowEv
bool __fastcall RBX::GuiBase2d::isInMainWindow(const RBX::GuiBase2d *this)
{
  RBX::Instance *parent; // r14
  RBX::Instance **p_parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v5; // rbx
  size_t v6; // rdx
  void *v7; // rbx
  char *v8; // rsi
  __int64 v9; // rdx
  char v10; // bp
  _BYTE v12[8]; // [rsp+8h] [rbp-30h] BYREF
  size_t n; // [rsp+10h] [rbp-28h]
  void *s1; // [rsp+18h] [rbp-20h]

  parent = this->parent;
  if ( parent )
  {
    p_parent = &this->parent;
    while ( 1 )
    {
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v5 = *p_parent;
      parent = v5->parent;
      p_parent = &v5->parent;
      if ( !parent )
        goto LABEL_5;
    }
    RBX::PluginGui::getPluginGuiId((RBX::PluginGui *)v12);
  }
  else
  {
LABEL_5:
    std::string::basic_string(v12, &xmmword_2A50F20);
  }
  v6 = (unsigned __int64)v12[0] >> 1;
  if ( (v12[0] & 1) != 0 )
    v6 = n;
  if ( (xmmword_2A50F20 & 1) != 0 )
  {
    if ( v6 != *((_QWORD *)&xmmword_2A50F20 + 1) )
      goto LABEL_23;
  }
  else if ( v6 != (unsigned __int64)(unsigned __int8)xmmword_2A50F20 >> 1 )
  {
    goto LABEL_23;
  }
  v7 = s1;
  if ( (xmmword_2A50F20 & 1) != 0 )
    v8 = (char *)qword_2A50F30;
  else
    v8 = (char *)&xmmword_2A50F20 + 1;
  if ( (v12[0] & 1) != 0 )
  {
    if ( v6 )
      v10 = memcmp(s1, v8, v6) == 0;
    else
      v10 = 1;
    goto LABEL_29;
  }
  if ( !v6 )
    return 1;
  v9 = 0;
  while ( v12[v9 + 1] == v8[v9] )
  {
    if ( (unsigned __int64)v12[0] >> 1 == ++v9 )
    {
      v10 = 1;
      if ( (v12[0] & 1) != 0 )
        goto LABEL_24;
      return v10;
    }
  }
LABEL_23:
  v10 = 0;
  if ( (v12[0] & 1) != 0 )
  {
LABEL_24:
    v7 = s1;
LABEL_29:
    operator delete(v7);
  }
  return v10;
}


// Address: 0x1753480 | Name: _ZNK3RBX9GuiBase2d17getParentWindowIdEv
RBX::GuiBase2d *__fastcall RBX::GuiBase2d::getParentWindowId(RBX::GuiBase2d *this, __int64 a2)
{
  __int64 v2; // r15
  __int64 *v3; // rbx
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v6; // rbx

  v2 = *(_QWORD *)(a2 + 88);
  if ( v2 )
  {
    v3 = (__int64 *)(a2 + 88);
    while ( 1 )
    {
      v4 = *(_QWORD *)(v2 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v6 = *v3;
      v2 = *(_QWORD *)(v6 + 88);
      v3 = (__int64 *)(v6 + 88);
      if ( !v2 )
        goto LABEL_6;
    }
    RBX::PluginGui::getPluginGuiId((RBX::PluginGui *)this);
  }
  else
  {
LABEL_6:
    std::string::basic_string(this, &xmmword_2A50F20);
  }
  return this;
}


// Address: 0x1753510 | Name: _ZN3RBX9GuiBase2d37reconnectLocalizationTableRetranslateEv
void __fastcall RBX::GuiBase2d::reconnectLocalizationTableRetranslate(RBX::GuiBase2d *this)
{
  void *v1; // rax
  rbx::signals::scoped_connection *p_localizationTableRetranslate; // r14
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  rbx::signals::signal_base *px; // r12
  unsigned int v7; // r13d
  char *v8; // rbp
  rbx::signals::signal_base *v9; // r12
  void *v10; // rdi
  void *ptr[7]; // [rsp+0h] [rbp-38h] BYREF

  ptr[0] = v1;
  p_localizationTableRetranslate = &this->localizationTableRetranslate;
  rbx::signals::connection::disconnect(&this->localizationTableRetranslate.con);
  pi = this->localizationTable.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = (rbx::signals::signal_base *)this->localizationTable.px;
        if ( px && RBX::LocalizationService::instanceCanAutoTranslate(this) )
        {
          v7 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
          v8 = (char *)operator new(0x30u);
          v9 = px + 16;
          *(_QWORD *)v8 = 0x100000000LL;
          *(__m128i *)(v8 + 8) = _mm_unpacklo_epi64(
                                   (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::GuiBase2d::reconnectLocalizationTableRetranslate(void)::$_0>::do_call,
                                   (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::GuiBase2d::reconnectLocalizationTableRetranslate(void)::$_0>::do_dtor);
          *((_QWORD *)v8 + 3) = 0;
          *((_QWORD *)v8 + 4) = v9;
          *((_QWORD *)v8 + 5) = this;
          rbx::signals::signal_base::insert(v9, (rbx::signals::slot_base *)v8);
          ptr[0] = v8;
          _InterlockedAdd((volatile signed __int32 *)v8 + 1, 1u);
          RBX::Memory::setCurrentCategory(v7);
          if ( rbx::signals::connection::operator!=(
                 &p_localizationTableRetranslate->con,
                 (const rbx::signals::connection *)ptr) )
          {
            rbx::signals::connection::disconnect(&p_localizationTableRetranslate->con);
            rbx::signals::connection::operator=(
              &p_localizationTableRetranslate->con,
              (const rbx::signals::connection *)ptr);
          }
          v10 = ptr[0];
          if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
            operator delete(v10);
        }
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        return;
      }
    }
  }
}


// Address: 0x17536d0 | Name: _ZN3RBX9GuiBase2d20setLocalizationTableEN5boost10shared_ptrINS_17LocalizationTableEEE
void __fastcall RBX::GuiBase2d::setLocalizationTable(
        RBX::GuiBase2d *this,
        boost::shared_ptr<RBX::LocalizationTable> localizationTable)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v4; // rdi
  boost::detail::sp_counted_base *v5; // rbx
  signed __int32 use_count; // eax
  signed __int32 v7; // ett
  boost::weak_ptr<RBX::LocalizationTable>::element_type *px; // r12
  boost::weak_ptr<RBX::LocalizationTable>::element_type *v9; // r13
  boost::detail::sp_counted_base *v10; // rbx
  boost::detail::sp_counted_base *v11; // rdi

  pi = this->localizationTable.pn.pi_;
  if ( pi )
  {
    if ( !pi->use_count_ )
    {
      v4 = this->localizationTable.pn.pi_;
      this->localizationTable = 0;
      if ( v4 )
      {
        if ( !_InterlockedSub(&v4->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::LocalizationTable>::element_type *, boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base
           + 3))(
            v4,
            localizationTable.px,
            localizationTable.pn.pi_);
      }
    }
  }
  else
  {
    this->localizationTable = 0;
  }
  v5 = this->localizationTable.pn.pi_;
  if ( v5 )
  {
    use_count = v5->use_count_;
    while ( use_count )
    {
      v7 = use_count;
      use_count = _InterlockedCompareExchange(&v5->use_count_, use_count + 1, use_count);
      if ( v7 == use_count )
      {
        px = this->localizationTable.px;
        v9 = *(boost::weak_ptr<RBX::LocalizationTable>::element_type **)localizationTable.px;
        if ( !_InterlockedSub(&v5->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::LocalizationTable>::element_type *, boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base
           + 2))(
            v5,
            localizationTable.px,
            localizationTable.pn.pi_);
          if ( !_InterlockedSub(&v5->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
        }
        if ( px != v9 )
          goto LABEL_17;
        return;
      }
    }
  }
  if ( *(_QWORD *)localizationTable.px )
  {
LABEL_17:
    rbx::signals::connection::disconnect(&this->localizationTableRetranslate.con);
    this->localizationTable.px = *(boost::weak_ptr<RBX::LocalizationTable>::element_type **)localizationTable.px;
    v10 = (boost::detail::sp_counted_base *)*((_QWORD *)localizationTable.px + 1);
    v11 = this->localizationTable.pn.pi_;
    if ( v10 != v11 )
    {
      if ( v10 )
      {
        _InterlockedAdd(&v10->weak_count_, 1u);
        v11 = this->localizationTable.pn.pi_;
      }
      if ( v11 )
      {
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
      this->localizationTable.pn.pi_ = v10;
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A40220);
    RBX::LocalizationService::retranslateInstanceAndChildren(this, 0);
    RBX::GuiBase2d::reconnectLocalizationTableRetranslate(this);
  }
}


// Address: 0x1753820 | Name: _ZN3RBX9GuiBase2d17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::GuiBase2d::onAncestorChanged(RBX::GuiBase2d *this, const RBX::AncestorChanged *event)
{
  boost::detail::sp_counted_base *pi; // rdi

  RBX::Instance::onAncestorChanged(this, event);
  RBX::GuiBase2d::reconnectLocalizationTableRetranslate(this);
  if ( event->child == this )
  {
    if ( event->oldParent )
    {
      if ( !event->newParent )
      {
        pi = this->layoutConstraint.pn.pi_;
        this->layoutConstraint = 0;
        if ( pi )
        {
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
  RBX::GuiBase2d::layoutHierarchyChanged(this);
}


// Address: 0x1753890 | Name: _ZN3RBX9GuiBase2d20addGradientComponentEPNS_10UIGradientE
void __fastcall RBX::GuiBase2d::addGradientComponent(RBX::GuiBase2d *this, RBX::UIGradient *newGradient)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  bool v6; // bp
  boost::weak_ptr<RBX::UIGradient> v7; // rax
  boost::detail::sp_counted_base *v8; // rdi
  boost::weak_ptr<RBX::UIGradient> v9; // [rsp+0h] [rbp-38h]

  if ( stru_2A3FFF8.value )
  {
    pi = this->uiGradient.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v5 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v5 == use_count )
        {
          v6 = this->uiGradient.px != 0;
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          goto LABEL_10;
        }
      }
      v6 = 0;
      if ( newGradient )
        goto LABEL_11;
    }
    else
    {
      v6 = 0;
LABEL_10:
      if ( newGradient )
      {
LABEL_11:
        if ( !v6 )
        {
          v7 = RBX::weak_from<RBX::UIGradient>(newGradient);
          v8 = this->uiGradient.pn.pi_;
          this->uiGradient = v9;
          if ( v8 )
          {
            if ( !_InterlockedSub(&v8->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::UIGradient *, boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base
               + 3))(
                v8,
                newGradient,
                v7.pn.pi_);
          }
        }
      }
    }
  }
}


// Address: 0x1753990 | Name: _ZN3RBX9GuiBase2d23removeGradientComponentEPNS_10UIGradientE
void __fastcall RBX::GuiBase2d::removeGradientComponent(RBX::GuiBase2d *this, RBX::UIGradient *gradient)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::UIGradient *px; // r12
  boost::detail::sp_counted_base *v7; // rdi
  RBX::UIGradient ***v8; // rax
  RBX::UIGradient **v9; // rbx
  RBX::UIGradient **v10; // r12
  RBX::UIGradient *v11; // r15
  __int64 v12; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( stru_2A3FFF8.value )
  {
    pi = this->uiGradient.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v5 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v5 == use_count )
        {
          px = (RBX::UIGradient *)this->uiGradient.px;
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          if ( px != gradient )
            return;
          goto LABEL_12;
        }
      }
    }
    if ( !gradient )
    {
LABEL_12:
      v7 = this->uiGradient.pn.pi_;
      this->uiGradient = 0;
      if ( v7 && !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      v8 = (RBX::UIGradient ***)this->children.object.px;
      if ( v8 )
      {
        v9 = *v8;
        v10 = v8[1];
        if ( *v8 != v10 )
        {
          while ( 1 )
          {
            v11 = *v9;
            if ( *v9 )
            {
              v12 = *((_QWORD *)v11 + 3);
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                break;
            }
            v9 += 2;
            if ( v10 == v9 )
              return;
          }
          RBX::GuiBase2d::addGradientComponent(this, v11);
        }
      }
    }
  }
}


// Address: 0x1753ab0 | Name: _ZN3RBX9GuiBase2d16setAdornGradientEPNS_5AdornE
void __fastcall RBX::GuiBase2d::setAdornGradient(RBX::GuiBase2d *this, RBX::Adorn *adorn)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v5; // rbx
  RBX::Reflection::ClassDescriptor *v6; // rax
  const RBX::Reflection::ClassDescriptor *v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax
  boost::detail::sp_counted_base *pi; // r15
  signed __int32 use_count; // eax
  signed __int32 v11; // ett
  RBX::UIGradient *px; // r12
  __m128 absolutePosition; // xmm0
  __m128 v14; // xmm1
  __m128 v15; // xmm2
  __m128 v16; // xmm1
  const std::unique_ptr<RBX::Gradient> *Gradient; // rsi
  RBX::Vector2 v18; // [rsp+0h] [rbp-38h] BYREF
  RBX::Vector2 center; // [rsp+8h] [rbp-30h] BYREF

  if ( stru_2A3FFF8.value )
  {
    descriptor = this->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = this->descriptor;
      v6 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) > *((unsigned __int16 *)v6
                                                                                             + 364) )
      {
        v7 = this->descriptor;
        v8 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) > *((unsigned __int16 *)v8
                                                                                               + 364) )
        {
          pi = this->uiGradient.pn.pi_;
          if ( pi )
          {
            use_count = pi->use_count_;
            while ( use_count )
            {
              v11 = use_count;
              use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
              if ( v11 == use_count )
              {
                px = (RBX::UIGradient *)this->uiGradient.px;
                if ( px )
                {
                  absolutePosition = (__m128)(unsigned __int64)this->absolutePosition;
                  v14 = _mm_add_ps((__m128)(unsigned __int64)this->absoluteSize, absolutePosition);
                  v15 = _mm_min_ps(v14, absolutePosition);
                  v16 = _mm_max_ps(v14, absolutePosition);
                  _mm_storel_ps((double *)&center, _mm_mul_ps(_mm_add_ps(v16, v15), *(__m128 *)&stru_3EB1B0.x));
                  _mm_storel_ps((double *)&v18, _mm_sub_ps(v16, v15));
                  RBX::UIGradient::updateControlPoints(px, &center, &v18, &this->absoluteRotation);
                  Gradient = RBX::UIGradient::getGradient(px);
                  RBX::Adorn::setGradient(adorn, Gradient);
                }
                if ( !_InterlockedSub(&pi->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x1753c70 | Name: j__ZN3RBX9GuiBase2d16setAdornGradientEPNS_5AdornE
// attributes: thunk
void __fastcall RBX::GuiBase2d::setAdornGradient(RBX::GuiBase2d *this, RBX::Adorn *adorn)
{
  _ZN3RBX9GuiBase2d16setAdornGradientEPNS_5AdornE(this, adorn);
}


// Address: 0x1753c80 | Name: _ZN3RBX9GuiBase2d12postRender2dEPNS_5AdornE
void __fastcall RBX::GuiBase2d::postRender2d(RBX::GuiBase2d *this, RBX::Adorn *adorn)
{
  _QWORD *v2; // rbx
  void *v3; // rdi
  void *ptr; // [rsp+0h] [rbp-18h] BYREF

  ptr = 0;
  RBX::Adorn::setGradient(adorn, (const std::unique_ptr<RBX::Gradient> *)&ptr);
  v2 = ptr;
  ptr = 0;
  if ( v2 )
  {
    v3 = (void *)v2[2];
    if ( v3 )
    {
      v2[3] = v3;
      operator delete(v3);
    }
    operator delete(v2);
  }
}


// Address: 0x1753d10 | Name: _Z22Class_getDescriptorPtrPN3RBX9GuiBase2dE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GuiBase2d *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A40280;
  if ( !qword_2A40280 )
  {
    if ( !(_BYTE)byte_2A405C0 )
    {
      if ( __cxa_guard_acquire(&byte_2A405C0) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A40288,
          DescriptorPtr,
          "GuiBase2d",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A40288, &dso_handle);
        __cxa_guard_release(&byte_2A405C0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A40288;
    qword_2A40280 = (RBX::Reflection::ClassDescriptor *)&unk_2A40288;
  }
  return result;
}


// Address: 0x1753e00 | Name: _Z16Class_getNamePtrPN3RBX9GuiBase2dE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GuiBase2d *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A405C8;
  if ( !qword_2A405C8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A405C8 = result;
  }
  return result;
}


// Address: 0x1755810 | Name: _GLOBAL__sub_I_GuiBase2d.cpp
void __cdecl GLOBAL__sub_I_GuiBase2d_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rbx
  const RBX::Reflection::Type *v7; // rax
  char *v8; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-60h] BYREF
  _OWORD v17[4]; // [rsp+40h] [rbp-48h]

  qword_2A3FFC8 = (__int64)boost::system::generic_category();
  qword_2A3FFD0 = (__int64)boost::system::generic_category();
  qword_2A3FFD8 = (__int64)boost::system::system_category();
  stru_2A3FFE0.value = 0;
  stru_2A3FFE0.name = "RoundToScreenScaleUseFloor";
  dword_2A3FFF0 = FLog::RegisterFlag("RoundToScreenScaleUseFloor", &stru_2A3FFE0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A3FFF8.value = 0;
  stru_2A3FFF8.name = "UIGradientEnabled";
  dword_2A40008 = FLog::RegisterFlag("UIGradientEnabled", &stru_2A3FFF8, FastVarType::FASTVARTYPE_STATIC);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.flags;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::GuiBase2d,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::GuiBase2d::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::GuiBase2d,G3D::Vector2> *)&stru_2A40010,
    "AbsoluteSize",
    &stru_458781.gap0,
    (int (**)(void))RBX::GuiBase2d::getAbsoluteSize,
    0,
    RBX::Security::Permissions::None,
    flags,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A40010,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.flags;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::GuiBase2d,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::GuiBase2d::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::GuiBase2d,G3D::Vector2> *)&stru_2A40068,
    "AbsolutePosition",
    &stru_458781.gap0,
    (int (**)(void))((char *)&inputbuff.encodingTable[19].bitLength + 1),
    0,
    RBX::Security::Permissions::None,
    flagsa,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A40068,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::GuiBase2d *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x18u);
  *(_QWORD *)v1 = &off_28DE208;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::GuiBase2d::getAbsoluteRotationLua;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v2 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.flags;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A400C0,
    DescriptorPtr,
    v2,
    "AbsoluteRotation",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsb,
    RBX::Security::Permissions::None,
    0);
  stru_2A400C0._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A40110 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A400C0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A400C0._vptr$Descriptor + 3))(&stru_2A400C0) )
    *((_BYTE *)&stru_2A400C0.security + 4) &= 0xF3u;
  stru_2A400C0._vptr$Descriptor = (int (**)(void))&off_28DE148;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A400C0,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::GuiBase2d *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x18u);
  *(_QWORD *)v4 = &off_28DE328;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::GuiBase2d::getIsNotOccluded;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY;
  v5 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.flags;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A40118,
    v3,
    v5,
    "IsNotOccluded",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxEngine,
    flagsc,
    RBX::Security::Permissions::RobloxEngine,
    0);
  stru_2A40118._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A40168 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A40118.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A40118._vptr$Descriptor + 3))(&stru_2A40118) )
    *((_BYTE *)&stru_2A40118.security + 4) &= 0xF3u;
  stru_2A40118._vptr$Descriptor = (int (**)(void))&off_28DE268;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A40118,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v17[1] = (unsigned __int64)RBX::GuiBase2d::setLocalize;
  v17[0] = (unsigned __int64)RBX::GuiBase2d::setLocalize;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiBase2d::setLocalize;
  RBX::Reflection::PropDescriptor<RBX::GuiBase2d,bool>::PropDescriptor<bool (RBX::GuiBase2d::*)(void)const,void (RBX::GuiBase2d::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiBase2d,bool> *)&stru_2A40170,
    "AutoLocalize",
    "Localization",
    RBX::GuiBase2d::getLocalize,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A40170,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    &stru_2A40170,
    RBX::Reflection::PropertyDescriptor::Functionality::LEGACY_SCRIPTING);
  v17[0] = v17[1];
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v17[1];
  RBX::Reflection::PropDescriptor<RBX::GuiBase2d,bool>::PropDescriptor<bool (RBX::GuiBase2d::*)(void)const,void (RBX::GuiBase2d::*)(bool)>(
    &stru_2A401C8,
    "Localize",
    "Localization",
    RBX::GuiBase2d::getLocalize,
    0,
    RBX::Security::Permissions::None,
    flagse,
    (__int64)attributes.preferred,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A401C8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = Class_getDescriptorPtr((RBX::GuiBase2d *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v7 = RBX::Reflection::RefType<RBX::LocalizationTable *>::singleton();
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.flags;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A40220,
    v6,
    v7,
    "RootLocalizationTable",
    "Localization",
    RBX::Security::Permissions::None,
    flagsf,
    RBX::Security::Permissions::None,
    0);
  stru_2A40220._vptr$Descriptor = (int (**)(void))&off_28DDF18;
  qword_2A40270 = (__int64)&off_28DDFD8;
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_28DE428;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::GuiBase2d::getLocalizationTableLua;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::GuiBase2d::setLocalizationTableLua;
  qword_2A40278 = (__int64)v8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::GuiBase2d,RBX::LocalizationTable>::~RefPropDescriptor,
    &stru_2A40220,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


