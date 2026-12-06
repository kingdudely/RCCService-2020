// Address: 0x1cea260 | Name: _ZN3RBX10Reflection8EnumDescINS_12UIGridLayout11StartCornerEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "StartCorner");
  *(_QWORD *)this = &off_2990B58;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2990B90, 4);
}


// Address: 0x1cea2b0 | Name: _ZN3RBX10Reflection7Variant7convertINS_12UIGridLayout11StartCornerEEERT_v
RBX::UIGridLayout::StartCorner *__fastcall RBX::Reflection::Variant::convert<RBX::UIGridLayout::StartCorner>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::UIGridLayout::StartCorner>(this);
}


// Address: 0x1cea2c0 | Name: _ZN3RBX15StringConverterINS_12UIGridLayout11StartCornerEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::UIGridLayout::StartCorner>::convertToValue(
        const std::string *text,
        RBX::UIGridLayout::StartCorner *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1cea300 | Name: _ZN3RBX12UIGridLayout24setFillDirectionMaxCellsEi
void __fastcall RBX::UIGridLayout::setFillDirectionMaxCells(RBX::UIGridLayout *this, int value)
{
  RBX *exception; // r14
  __int64 v3; // rdx
  const char *v4; // rdx

  if ( value < 0 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    v3 = *((_QWORD *)this + 8);
    if ( (*(_BYTE *)v3 & 1) != 0 )
      v4 = *(const char **)(v3 + 16);
    else
      v4 = (const char *)(v3 + 1);
    RBX::runtime_error(exception, "%s.FillDirectionMaxCells must be set to a non-negative number", v4);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( *((_DWORD *)this + 70) != value )
  {
    *((_DWORD *)this + 70) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA62B8);
  }
}


// Address: 0x1cea3a0 | Name: _ZN3RBX12UIGridLayout11setCellSizeENS_5UDim2E
void __fastcall RBX::UIGridLayout::setCellSize(RBX::UIGridLayout *this, RBX::UDim2 value)
{
  if ( *((float *)this + 71) != value.x.scale
    || *((_DWORD *)this + 72) != value.x.offset
    || *((float *)this + 73) != value.y.scale
    || *((_DWORD *)this + 74) != value.y.offset )
  {
    *(RBX::UDim2 *)((char *)this + 284) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA6310);
  }
}


// Address: 0x1cea420 | Name: _ZN3RBX12UIGridLayout14setCellPaddingENS_5UDim2E
void __fastcall RBX::UIGridLayout::setCellPadding(RBX::UIGridLayout *this, RBX::UDim2 value)
{
  if ( *((float *)this + 75) != value.x.scale
    || *((_DWORD *)this + 76) != value.x.offset
    || *((float *)this + 77) != value.y.scale
    || *((_DWORD *)this + 78) != value.y.offset )
  {
    *(RBX::UDim2 *)((char *)this + 300) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA6368);
  }
}


// Address: 0x1cea4a0 | Name: _ZN3RBX12UIGridLayout14setStartCornerENS0_11StartCornerE
void __fastcall RBX::UIGridLayout::setStartCorner(RBX::UIGridLayout *this, RBX::UIGridLayout::StartCorner value)
{
  if ( *((_DWORD *)this + 79) != value )
  {
    *((_DWORD *)this + 79) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA63C0);
  }
}


// Address: 0x1cea4d0 | Name: _ZNK3RBX12UIGridLayout20getAbsoluteCellCountEv
RBX::Vector2 __fastcall RBX::UIGridLayout::getAbsoluteCellCount(const RBX::UIGridLayout *this)
{
  RBX::LayoutNode::layout(
    *((RBX::LayoutNode **)this + 17),
    "AbsoluteCellCount",
    RBX::LayoutNode::RelayoutMode::SizeOnlyRelayout);
  return (RBX::Vector2)*((_QWORD *)this + 40);
}


// Address: 0x1cea500 | Name: _ZNK3RBX12UIGridLayout22getAbsoluteCellSizeLuaEv
RBX::Vector2 __fastcall RBX::UIGridLayout::getAbsoluteCellSizeLua(const RBX::UIGridLayout *this)
{
  RBX::LayoutNode::layout(
    *((RBX::LayoutNode **)this + 17),
    "AbsoluteCellSize",
    RBX::LayoutNode::RelayoutMode::SizeOnlyRelayout);
  return (RBX::Vector2)*((_QWORD *)this + 41);
}


// Address: 0x1cea530 | Name: _ZN3RBX12UIGridLayoutC2Ev
void __fastcall RBX::UIGridLayout::UIGridLayout(RBX::UIGridLayout *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[13]; // [rsp+1h] [rbp-27h] BYREF
  __int16 v3; // [rsp+Eh] [rbp-1Ah]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::UIGridStyleLayout::UIGridStyleLayout(this, 3u);
  *(_QWORD *)this = &off_2991458;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2990BE0;
  *((_DWORD *)this + 70) = 0;
  RBX::UDim2::UDim2((RBX::UDim2 *)((char *)this + 284), 0.0, 100, 0.0, 100);
  RBX::UDim2::UDim2((RBX::UDim2 *)((char *)this + 300), 0.0, 5, 0.0, 5);
  *(_OWORD *)((char *)this + 316) = 0;
  *((_DWORD *)this + 83) = 0;
  v3 = 0;
  ptr = 0;
  v1 = 24;
  strcpy(v2, "UIGridLayout");
  (*(void (__fastcall **)(RBX::UIGridLayout *, char *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1cea640 | Name: _ZN3RBX12UIGridLayout26layoutSetAbsoluteCellCountEN3G3D7Vector2ERNSt3__16vectorINS_17LayoutChangeEventENS3_9allocatorIS5_EEEE
void __fastcall RBX::UIGridLayout::layoutSetAbsoluteCellCount(
        RBX::UIGridLayout *this,
        __m128 value,
        std::vector<RBX::LayoutChangeEvent> *eventQueue)
{
  boost::weak_ptr<RBX::UIGridLayout> v3; // rax
  signed __int32 v4; // eax
  boost::weak_ptr<RBX::Instance>::element_type *v5; // r15
  signed __int32 v6; // ett
  boost::detail::sp_counted_base *v7; // rbx
  boost::weak_ptr<RBX::Instance>::element_type **v8; // rcx
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::Instance>::element_type *v10; // [rsp+0h] [rbp-48h]
  volatile signed __int32 *v11; // [rsp+8h] [rbp-40h]
  RBX::LayoutChangeEvent __x; // [rsp+10h] [rbp-38h] BYREF

  if ( value.m128_f32[0] != *((float *)this + 80)
    || _mm_shuffle_ps(value, value, 229).m128_f32[0] != *((float *)this + 81) )
  {
    *((_DWORD *)this + 80) = value.m128_i32[0];
    *((_DWORD *)this + 81) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
    v3 = RBX::weak_from<RBX::UIGridLayout>(this);
    if ( v11 )
    {
      v4 = *((_DWORD *)v11 + 2);
      v5 = 0;
      while ( v4 )
      {
        v6 = v4;
        v4 = _InterlockedCompareExchange(v11 + 2, v4 + 1, v4);
        if ( v6 == v4 )
        {
          v5 = v10;
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::UIGridLayout *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
              v11,
              this,
              v3.pn.pi_);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)())(*(_QWORD *)v11 + 24LL))();
          }
          break;
        }
      }
      v7 = (boost::detail::sp_counted_base *)v11;
    }
    else
    {
      v7 = 0;
      v5 = 0;
    }
    __x.instance.px = v5;
    __x.instance.pn.pi_ = v7;
    if ( v7 )
      _InterlockedAdd(&v7->weak_count_, 1u);
    __x.descriptor = &stru_2AA6428;
    v8 = (boost::weak_ptr<RBX::Instance>::element_type **)*((_QWORD *)eventQueue + 1);
    if ( (unsigned __int64)v8 < *((_QWORD *)eventQueue + 2) )
    {
      *v8 = v5;
      v8[1] = (boost::weak_ptr<RBX::Instance>::element_type *)__x.instance.pn.pi_;
      __x.instance = 0;
      v8[2] = (boost::weak_ptr<RBX::Instance>::element_type *)&stru_2AA6428;
      *((_QWORD *)eventQueue + 1) += 24LL;
      if ( !v7 )
        return;
      goto LABEL_21;
    }
    std::vector<RBX::LayoutChangeEvent>::__push_back_slow_path<RBX::LayoutChangeEvent>(eventQueue, &__x);
    pi = __x.instance.pn.pi_;
    if ( __x.instance.pn.pi_ && !_InterlockedSub(&__x.instance.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    if ( v7 )
    {
LABEL_21:
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
}


// Address: 0x1cea830 | Name: _ZN3RBX12UIGridLayout25layoutSetAbsoluteCellSizeEN3G3D7Vector2ERNSt3__16vectorINS_17LayoutChangeEventENS3_9allocatorIS5_EEEE
void __fastcall RBX::UIGridLayout::layoutSetAbsoluteCellSize(
        RBX::UIGridLayout *this,
        __m128 value,
        std::vector<RBX::LayoutChangeEvent> *eventQueue)
{
  boost::weak_ptr<RBX::UIGridLayout> v3; // rax
  signed __int32 v4; // eax
  boost::weak_ptr<RBX::Instance>::element_type *v5; // r15
  signed __int32 v6; // ett
  boost::detail::sp_counted_base *v7; // rbx
  boost::weak_ptr<RBX::Instance>::element_type **v8; // rcx
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::Instance>::element_type *v10; // [rsp+0h] [rbp-48h]
  volatile signed __int32 *v11; // [rsp+8h] [rbp-40h]
  RBX::LayoutChangeEvent __x; // [rsp+10h] [rbp-38h] BYREF

  if ( value.m128_f32[0] != *((float *)this + 82)
    || _mm_shuffle_ps(value, value, 229).m128_f32[0] != *((float *)this + 83) )
  {
    *((_DWORD *)this + 82) = value.m128_i32[0];
    *((_DWORD *)this + 83) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
    v3 = RBX::weak_from<RBX::UIGridLayout>(this);
    if ( v11 )
    {
      v4 = *((_DWORD *)v11 + 2);
      v5 = 0;
      while ( v4 )
      {
        v6 = v4;
        v4 = _InterlockedCompareExchange(v11 + 2, v4 + 1, v4);
        if ( v6 == v4 )
        {
          v5 = v10;
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::UIGridLayout *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
              v11,
              this,
              v3.pn.pi_);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)())(*(_QWORD *)v11 + 24LL))();
          }
          break;
        }
      }
      v7 = (boost::detail::sp_counted_base *)v11;
    }
    else
    {
      v7 = 0;
      v5 = 0;
    }
    __x.instance.px = v5;
    __x.instance.pn.pi_ = v7;
    if ( v7 )
      _InterlockedAdd(&v7->weak_count_, 1u);
    __x.descriptor = &stru_2AA6480;
    v8 = (boost::weak_ptr<RBX::Instance>::element_type **)*((_QWORD *)eventQueue + 1);
    if ( (unsigned __int64)v8 < *((_QWORD *)eventQueue + 2) )
    {
      *v8 = v5;
      v8[1] = (boost::weak_ptr<RBX::Instance>::element_type *)__x.instance.pn.pi_;
      __x.instance = 0;
      v8[2] = (boost::weak_ptr<RBX::Instance>::element_type *)&stru_2AA6480;
      *((_QWORD *)eventQueue + 1) += 24LL;
      if ( !v7 )
        return;
      goto LABEL_21;
    }
    std::vector<RBX::LayoutChangeEvent>::__push_back_slow_path<RBX::LayoutChangeEvent>(eventQueue, &__x);
    pi = __x.instance.pn.pi_;
    if ( __x.instance.pn.pi_ && !_InterlockedSub(&__x.instance.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    if ( v7 )
    {
LABEL_21:
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
}


// Address: 0x1ceaa20 | Name: _ZN3RBX12UIGridLayout23computeAbsoluteCellSizeEN3G3D7Vector2E
RBX::Vector2 __fastcall RBX::UIGridLayout::computeAbsoluteCellSize(RBX::UIGridLayout *this, __m128 parentSize)
{
  __m128 v2; // xmm0
  __int64 v3; // rax
  _QWORD **v4; // rbx
  _QWORD **v5; // r12
  _QWORD *v6; // r15
  __int64 v7; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UIAspectRatioConstraint ***v9; // rax
  RBX::UIAspectRatioConstraint **v10; // rbx
  RBX::UIAspectRatioConstraint **v11; // r15
  RBX::UIAspectRatioConstraint *v12; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::Vector2 v16; // [rsp+0h] [rbp-58h] BYREF
  RBX::Vector2 parentSizea; // [rsp+8h] [rbp-50h] BYREF
  RBX::UDim2 v18; // [rsp+10h] [rbp-48h] BYREF

  _mm_storel_ps((double *)&parentSizea, parentSize);
  v18 = *(RBX::UDim2 *)((char *)this + 284);
  v2 = RBX::UDim2::operator*(&v18, parentSize, (__m128)v18);
  _mm_storel_ps((double *)&v16, v2);
  v3 = *((_QWORD *)this + 9);
  if ( v3 )
  {
    v4 = *(_QWORD ***)v3;
    v5 = *(_QWORD ***)(v3 + 8);
    if ( *(_QWORD ***)v3 != v5 )
    {
      while ( 1 )
      {
        v6 = *v4;
        if ( *v4 )
        {
          v7 = v6[3];
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            break;
        }
        v4 += 2;
        if ( v5 == v4 )
          goto LABEL_8;
      }
      *(double *)v2.m128_u64 = (*(double (__fastcall **)(_QWORD *, RBX::Vector2 *))(*v6 + 320LL))(v6, &v16);
      LODWORD(v16.x) = v2.m128_i32[0];
      v2 = _mm_shuffle_ps(v2, v2, 77);
      LODWORD(v16.y) = v2.m128_i32[0];
    }
LABEL_8:
    v9 = (RBX::UIAspectRatioConstraint ***)*((_QWORD *)this + 9);
    if ( v9 )
    {
      v10 = *v9;
      v11 = v9[1];
      if ( *v9 != v11 )
      {
        while ( 1 )
        {
          v12 = *v10;
          if ( *v10 )
          {
            descriptor = v12->descriptor;
            v14 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14 + 364) )
              break;
          }
          v10 += 2;
          if ( v11 == v10 )
            return v16;
        }
        *(RBX::Vector2 *)v2.m128_f32 = RBX::UIAspectRatioConstraint::getConstrainedSize(v12, &v16, &parentSizea);
        LODWORD(v16.x) = v2.m128_i32[0];
        LODWORD(v16.y) = _mm_shuffle_ps(v2, v2, 77).m128_u32[0];
      }
    }
  }
  return v16;
}


// Address: 0x1ceab50 | Name: _ZN3RBX12UIGridLayout22getAbsoluteCellPaddingEN3G3D7Vector2E
__m128 __fastcall RBX::UIGridLayout::getAbsoluteCellPadding(RBX::UIGridLayout *this, __m128 parentSize)
{
  RBX::UDim2 v3; // [rsp+0h] [rbp-18h] BYREF

  return RBX::UDim2::operator*(&v3, parentSize, *(__m128 *)((char *)this + 300));
}


// Address: 0x1ceab90 | Name: _ZNK3RBX12UIGridLayout24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::UIGridLayout::isPropertyHiddenInStudio(
        const RBX::UIGridLayout *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return 0;
}


// Address: 0x1ceaba0 | Name: _ZN3RBX12UIGridLayout16getAnalyticsFlagEv
bool *__fastcall RBX::UIGridLayout::getAnalyticsFlag(RBX::UIGridLayout *this)
{
  RBX::UIGridLayout *v1; // rax
  RBX::UIGridLayout *v2; // rbx
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiService *v5; // rax

  if ( !this )
    return RBX::UIComponent::getAnalyticsFlag((RBX::UIComponent *)this);
  v1 = (RBX::UIGridLayout *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    do
    {
      v2 = v1;
      v1 = (RBX::UIGridLayout *)*((_QWORD *)v1 + 11);
    }
    while ( v1 );
  }
  else
  {
    v2 = this;
  }
  v3 = *((_QWORD *)v2 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v5 = RBX::ServiceProvider::create<RBX::GuiService>(v2)) != 0 )
  {
    return (bool *)v5 + 284;
  }
  else
  {
    return RBX::UIComponent::getAnalyticsFlag((RBX::UIComponent *)this);
  }
}


// Address: 0x1ceac30 | Name: _Z22Class_getDescriptorPtrPN3RBX12UIGridLayoutE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UIGridLayout *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA64D8;
  if ( !qword_2AA64D8 )
  {
    if ( !(_BYTE)byte_2AA6820 )
    {
      if ( __cxa_guard_acquire(&byte_2AA6820) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA64E0,
          DescriptorPtr,
          "UIGridLayout",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA6818._vptr$ICreator = (int (**)(void))&off_2990FF8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA64E8, &stru_2AA6818);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UIGridLayout,true>::~ClassRegistrar,
          &unk_2AA64E0,
          &dso_handle);
        __cxa_guard_release(&byte_2AA6820);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA64E0;
    qword_2AA64D8 = (RBX::Reflection::ClassDescriptor *)&unk_2AA64E0;
  }
  return result;
}


// Address: 0x1cead90 | Name: _Z16Class_getNamePtrPN3RBX12UIGridLayoutE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UIGridLayout *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AA6828;
  if ( !qword_2AA6828 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA6828 = result;
  }
  return result;
}


// Address: 0x1ceadc0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12UIGridLayout11StartCornerEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::UIGridLayout::StartCorner>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::singleton();
}


// Address: 0x1ceadd0 | Name: j__ZN3RBX10Reflection8EnumDescINS_12UIGridLayout11StartCornerEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_12UIGridLayout11StartCornerEE9singletonEv();
}


// Address: 0x1cec540 | Name: _GLOBAL__sub_I_UIGridLayout.cpp
void __cdecl GLOBAL__sub_I_UIGridLayout_cpp()
{
  RBX::UIGridLayout *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v10; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]

  qword_2AA62A0 = (__int64)boost::system::generic_category();
  qword_2AA62A8 = (__int64)boost::system::generic_category();
  qword_2AA62B0 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_2991148;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::UIGridLayout::getFillDirectionMaxCells;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::UIGridLayout::setFillDirectionMaxCells;
  v10.isDeprecated = 0;
  v10.preferred = 0;
  v10.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v10.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v10);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA62B8,
    DescriptorPtr,
    v3,
    "FillDirectionMaxCells",
    "Behavior",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2AA62B8._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2AA6308 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2AA62B8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AA62B8._vptr$Descriptor + 3))(&stru_2AA62B8) )
    *((_BYTE *)&stru_2AA62B8.security + 4) &= 0xF3u;
  stru_2AA62B8._vptr$Descriptor = (int (**)(void))&off_2991088;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2AA62B8,
    &dso_handle);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  v10.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIGridLayout::setCellSize;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v10.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIGridLayout::setCellSize;
  RBX::Reflection::PropDescriptor<RBX::UIGridLayout,RBX::UDim2>::PropDescriptor<RBX::UDim2 (RBX::UIGridLayout::*)(void)const,void (RBX::UIGridLayout::*)(RBX::UDim2)>(
    (RBX::Reflection::PropDescriptor<RBX::UIGridLayout,RBX::UDim2> *)&stru_2AA6310,
    "CellSize",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::UIGridLayout::getCellSize,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v10.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::~TypedPropertyDescriptor,
    &stru_2AA6310,
    &dso_handle);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  v10.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIGridLayout::setCellPadding;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v10.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIGridLayout::setCellPadding;
  RBX::Reflection::PropDescriptor<RBX::UIGridLayout,RBX::UDim2>::PropDescriptor<RBX::UDim2 (RBX::UIGridLayout::*)(void)const,void (RBX::UIGridLayout::*)(RBX::UDim2)>(
    (RBX::Reflection::PropDescriptor<RBX::UIGridLayout,RBX::UDim2> *)&stru_2AA6368,
    "CellPadding",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::UIGridLayout::getCellPadding,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v10.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::~TypedPropertyDescriptor,
    &stru_2AA6368,
    &dso_handle);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  v10.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIGridLayout::setStartCorner;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v10.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIGridLayout::setStartCorner;
  RBX::Reflection::EnumPropDescriptor<RBX::UIGridLayout,RBX::UIGridLayout::StartCorner>::EnumPropDescriptor<RBX::UIGridLayout::StartCorner (RBX::UIGridLayout::*)(void)const,void (RBX::UIGridLayout::*)(RBX::UIGridLayout::StartCorner)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::UIGridLayout,RBX::UIGridLayout::StartCorner> *)&stru_2AA63C0,
    "StartCorner",
    "Behavior",
    RBX::UIGridLayout::getStartCorner,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v10.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::UIGridLayout,RBX::UIGridLayout::StartCorner>::~EnumPropDescriptor,
    &stru_2AA63C0,
    &dso_handle);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  v10.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v10.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v10.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UIGridLayout,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::UIGridLayout::*)(void)const,long>(
    &stru_2AA6428,
    "AbsoluteCellCount",
    &stru_458781.gap0,
    (int (**)(void))RBX::UIGridLayout::getAbsoluteCellCount,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2AA6428,
    &dso_handle);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  v10.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v10.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v10.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::UIGridLayout,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::UIGridLayout::*)(void)const,long>(
    &stru_2AA6480,
    "AbsoluteCellSize",
    &stru_458781.gap0,
    (int (**)(void))RBX::UIGridLayout::getAbsoluteCellSizeLua,
    0,
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2AA6480,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UIGridLayout>)(&autoClassRegistrar_0);
  dword_2AA6834 = 0;
  RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::singleton();
  dword_2AA6838 = 0;
  RBX::Reflection::EnumDesc<RBX::UIGridLayout::StartCorner>::singleton();
}


