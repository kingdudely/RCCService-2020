// Address: 0x1cfae60 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout9SortOrderEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "SortOrder");
  *(_QWORD *)this = &off_2993E88;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2993EC0, 3);
}


// Address: 0x1cfaeb0 | Name: _ZN3RBX10Reflection7Variant7convertINS_17UIGridStyleLayout9SortOrderEEERT_v
RBX::UIGridStyleLayout::SortOrder *__fastcall RBX::Reflection::Variant::convert<RBX::UIGridStyleLayout::SortOrder>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::UIGridStyleLayout::SortOrder>(this);
}


// Address: 0x1cfaec0 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout13FillDirectionEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "FillDirection");
  *(_QWORD *)this = &off_2993F80;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2993EF0, 2);
}


// Address: 0x1cfaf10 | Name: _ZN3RBX10Reflection7Variant7convertINS_17UIGridStyleLayout13FillDirectionEEERT_v
RBX::UIGridStyleLayout::FillDirection *__fastcall RBX::Reflection::Variant::convert<RBX::UIGridStyleLayout::FillDirection>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::UIGridStyleLayout::FillDirection>(this);
}


// Address: 0x1cfaf20 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout19HorizontalAlignmentEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, (const char *)&stru_456C2E.xmlId.px + 3);
  *(_QWORD *)this = &off_2993FC0;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2993F10, 3);
}


// Address: 0x1cfaf70 | Name: _ZN3RBX10Reflection7Variant7convertINS_17UIGridStyleLayout19HorizontalAlignmentEEERT_v
RBX::UIGridStyleLayout::HorizontalAlignment *__fastcall RBX::Reflection::Variant::convert<RBX::UIGridStyleLayout::HorizontalAlignment>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::UIGridStyleLayout::HorizontalAlignment>(this);
}


// Address: 0x1cfaf80 | Name: _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout17VerticalAlignmentEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "VerticalAlignment");
  *(_QWORD *)this = &off_2994000;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2993F40, 3);
}


// Address: 0x1cfafd0 | Name: _ZN3RBX10Reflection7Variant7convertINS_17UIGridStyleLayout17VerticalAlignmentEEERT_v
RBX::UIGridStyleLayout::VerticalAlignment *__fastcall RBX::Reflection::Variant::convert<RBX::UIGridStyleLayout::VerticalAlignment>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::UIGridStyleLayout::VerticalAlignment>(this);
}


// Address: 0x1cfafe0 | Name: _ZN3RBX15StringConverterINS_17UIGridStyleLayout9SortOrderEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::UIGridStyleLayout::SortOrder>::convertToValue(
        const std::string *text,
        RBX::UIGridStyleLayout::SortOrder *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1cfb020 | Name: _ZN3RBX15StringConverterINS_17UIGridStyleLayout13FillDirectionEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::UIGridStyleLayout::FillDirection>::convertToValue(
        const std::string *text,
        RBX::UIGridStyleLayout::FillDirection *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1cfb060 | Name: _ZN3RBX15StringConverterINS_17UIGridStyleLayout19HorizontalAlignmentEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::UIGridStyleLayout::HorizontalAlignment>::convertToValue(
        const std::string *text,
        RBX::UIGridStyleLayout::HorizontalAlignment *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1cfb0a0 | Name: _ZN3RBX15StringConverterINS_17UIGridStyleLayout17VerticalAlignmentEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::UIGridStyleLayout::VerticalAlignment>::convertToValue(
        const std::string *text,
        RBX::UIGridStyleLayout::VerticalAlignment *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1cfb0e0 | Name: _ZN3RBX17UIGridStyleLayout21setCustomSortFunctionENS_3Lua15WeakFunctionRefE
void __fastcall RBX::UIGridStyleLayout::setCustomSortFunction(
        RBX::UIGridStyleLayout *this,
        const RBX::Lua::WeakFunctionRef *a2)
{
  if ( RBX::Lua::WeakFunctionRef::operator!=(a2, (const RBX::Lua::WeakFunctionRef *)((char *)this + 192)) )
  {
    RBX::Lua::WeakFunctionRef::operator=((RBX::Lua::WeakFunctionRef *)((char *)this + 192), a2);
    if ( *((_DWORD *)this + 43) == 1 )
      RBX::UIGridStyleLayout::performCustomSortFull(this);
  }
}


// Address: 0x1cfb130 | Name: _ZN3RBX17UIGridStyleLayout14luaApplyLayoutEv
void __fastcall RBX::UIGridStyleLayout::luaApplyLayout(RBX::UIGridStyleLayout *this)
{
  if ( *((_DWORD *)this + 43) == 1 )
    RBX::UIGridStyleLayout::performCustomSortFull(this);
}


// Address: 0x1cfb140 | Name: _ZN3RBX17UIGridStyleLayout12setSortOrderENS0_9SortOrderE
void __fastcall RBX::UIGridStyleLayout::setSortOrder(
        RBX::UIGridStyleLayout *this,
        RBX::UIGridStyleLayout::SortOrder value)
{
  const char *v3; // rdx
  RBX::LayoutNode *v4; // rdi
  RBX::LayoutNode::LayoutChildSort v5; // esi
  RBX::DataModel *v6; // rax
  RBX::DataModel *v7; // r14
  RBX::GuiService *v8; // rax
  int64_t PlaceIDOrZeroInStudio; // rax
  const char *v10; // rdx
  char v11; // [rsp+0h] [rbp-28h] BYREF
  char label[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( *((_DWORD *)this + 43) != value )
  {
    if ( value == RBX::UIGridStyleLayout::SortOrder::SORT_CUSTOM )
    {
      RBX::Instance::getFullName((RBX::Instance *)&v11);
      if ( (v11 & 1) != 0 )
        v3 = (const char *)ptr;
      else
        v3 = label;
      RBX::StandardOut::printf(MESSAGE_WARNING, "%s: SortOrder.Custom is deprecated, please switch to LayoutOrder", v3);
      if ( (v11 & 1) != 0 )
        operator delete(ptr);
      v6 = RBX::DataModel::get((RBX::Instance *)this);
      if ( v6 )
      {
        v7 = v6;
        v8 = RBX::ServiceProvider::create<RBX::GuiService>((RBX::DataModel *)((char *)v6 + 136));
        if ( v8 )
        {
          if ( !*((_BYTE *)v8 + 288) )
          {
            *((_BYTE *)v8 + 288) = 1;
            PlaceIDOrZeroInStudio = RBX::DataModel::getPlaceIDOrZeroInStudio(v7);
            RBX::format((RBX *)&v11, "placeId: %lld", PlaceIDOrZeroInStudio);
            if ( (v11 & 1) != 0 )
              v10 = (const char *)ptr;
            else
              v10 = label;
            RBX::Analytics::Event::trackEvent("Game", "UIGridStyleLayout.SortOrder=Custom", v10, 0, 0);
            if ( (v11 & 1) != 0 )
              operator delete(ptr);
          }
        }
      }
      *((_DWORD *)this + 43) = 1;
      v4 = (RBX::LayoutNode *)*((_QWORD *)this + 17);
      v5 = RBX::LayoutNode::LayoutChildSort::SORT_CUSTOM;
    }
    else
    {
      *((_DWORD *)this + 43) = value;
      if ( value )
      {
        if ( value != RBX::UIGridStyleLayout::SortOrder::SORT_LAYOUT_ORDER )
        {
LABEL_22:
          RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA86D0);
          return;
        }
        v4 = (RBX::LayoutNode *)*((_QWORD *)this + 17);
        v5 = RBX::LayoutNode::LayoutChildSort::SORT_LAYOUTORDER;
      }
      else
      {
        v4 = (RBX::LayoutNode *)*((_QWORD *)this + 17);
        v5 = RBX::LayoutNode::LayoutChildSort::SORT_NAME;
      }
    }
    RBX::LayoutNode::setChildSort(v4, v5);
    goto LABEL_22;
  }
}


// Address: 0x1cfb2b0 | Name: _ZN3RBX17UIGridStyleLayout16setFillDirectionENS0_13FillDirectionE
void __fastcall RBX::UIGridStyleLayout::setFillDirection(
        RBX::UIGridStyleLayout *this,
        RBX::UIGridStyleLayout::FillDirection value)
{
  if ( *((_DWORD *)this + 44) != value )
  {
    *((_DWORD *)this + 44) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA8738);
  }
}


// Address: 0x1cfb2e0 | Name: _ZN3RBX17UIGridStyleLayout22setHorizontalAlignmentENS0_19HorizontalAlignmentE
void __fastcall RBX::UIGridStyleLayout::setHorizontalAlignment(
        RBX::UIGridStyleLayout *this,
        RBX::UIGridStyleLayout::HorizontalAlignment value)
{
  if ( *((_DWORD *)this + 45) != value )
  {
    *((_DWORD *)this + 45) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA87A0);
  }
}


// Address: 0x1cfb310 | Name: _ZN3RBX17UIGridStyleLayout20setVerticalAlignmentENS0_17VerticalAlignmentE
void __fastcall RBX::UIGridStyleLayout::setVerticalAlignment(
        RBX::UIGridStyleLayout *this,
        RBX::UIGridStyleLayout::VerticalAlignment value)
{
  if ( *((_DWORD *)this + 46) != value )
  {
    *((_DWORD *)this + 46) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA8808);
  }
}


// Address: 0x1cfb340 | Name: _ZNK3RBX17UIGridStyleLayout22getAbsoluteContentSizeEv
RBX::Vector2 __fastcall RBX::UIGridStyleLayout::getAbsoluteContentSize(const RBX::UIGridStyleLayout *this)
{
  RBX::LayoutNode::layout(
    *((RBX::LayoutNode **)this + 17),
    "AbsoluteContentSize",
    RBX::LayoutNode::RelayoutMode::SizeOnlyRelayout);
  return (RBX::Vector2)*((_QWORD *)this + 31);
}


// Address: 0x1cfb370 | Name: _ZN3RBX17UIGridStyleLayout10ComparatorclERKN5boost8weak_ptrINS_9GuiObjectEEEPNS_8InstanceE
bool __fastcall RBX::UIGridStyleLayout::Comparator::operator()(
        RBX::UIGridStyleLayout::Comparator *this,
        const boost::weak_ptr<RBX::GuiObject> *lhs,
        RBX::Instance *const rhs)
{
  RBX::UIGridStyleLayout *gsl; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::GuiObject>::element_type *px; // rsi
  signed __int32 v8; // ett
  bool v9; // bp

  gsl = this->gsl;
  pi = lhs->pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    px = 0;
    while ( use_count )
    {
      v8 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v8 == use_count )
      {
        px = lhs->px;
        goto LABEL_8;
      }
    }
    pi = 0;
  }
  else
  {
    pi = 0;
    px = 0;
  }
LABEL_8:
  v9 = RBX::UIGridStyleLayout::lessThanBySortOrder(gsl, px, rhs);
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v9;
}


// Address: 0x1cfb420 | Name: _ZN3RBX17UIGridStyleLayout19lessThanBySortOrderEPNS_8InstanceES2_
bool __fastcall RBX::UIGridStyleLayout::lessThanBySortOrder(
        RBX::UIGridStyleLayout *this,
        RBX::Instance *a,
        RBX::Instance *b)
{
  RBX::Instance *v3; // r13
  RBX::Instance *v4; // r12
  int v5; // eax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v7; // rax
  const RBX::Reflection::ClassDescriptor *v8; // rbp
  int (**v9)(void); // rbx
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Lua::detail::LiveThreadRef *v12; // r14
  RBX::UIGridStyleLayout *v13; // rax
  RBX::UIGridStyleLayout *v14; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v16; // rsi
  unsigned __int64 v17; // rax
  size_t v18; // r14
  unsigned __int64 v19; // rcx
  size_t v20; // rbp
  size_t v21; // rdx
  const void *v22; // rdi
  const void *v23; // rsi
  unsigned int v24; // ebx
  __int64 v25; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v27; // rbp
  const rbx::implementation::type_holder *holder; // rax
  __int64 v29; // rdx
  const char *v30; // rdx
  volatile signed __int32 *v31; // rbx
  __int64 v32; // rbp
  const rbx::implementation::type_holder *v33; // rax
  volatile signed __int32 *v34; // rbx
  std::vector<RBX::Reflection::Variant> *v35; // rbp
  void *v36; // rax
  RBX::StudioGameStateType StudioGameStateType; // eax
  boost::shared_ptr<const RBX::Reflection::Tuple> v38; // rdi
  __int64 v39; // rdi
  volatile signed __int32 *v40; // rbx
  volatile signed __int32 *v41; // rbx
  int (*v42)(void); // rbx
  __int64 v43; // rdx
  const char *v44; // rdx
  __int64 v45; // rdx
  const char *v46; // rdx
  int (*v47)(void); // rbp
  volatile signed __int32 *v48; // rbp
  __int64 v49; // r15
  __int64 v50; // rbp
  __int64 v51; // rax
  void *v52; // rdi
  __m128i function[4]; // [rsp+0h] [rbp-128h] BYREF
  RBX::Lua::WeakFunctionRef args; // [rsp+48h] [rbp-E0h] BYREF
  RBX::Reflection::Variant __x; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v57; // [rsp+F0h] [rbp-38h]

  v3 = b;
  v4 = a;
  v57 = __readfsqword(0x28u);
  v5 = *((_DWORD *)this + 43);
  if ( !v5 )
  {
    h = a->name.h.h;
    v16 = b->name.h.h;
    v17 = *(unsigned __int8 *)v16;
    if ( (v17 & 1) != 0 )
      v18 = *((_QWORD *)v16 + 1);
    else
      v18 = v17 >> 1;
    v19 = *(unsigned __int8 *)h;
    if ( (v19 & 1) != 0 )
      v20 = *((_QWORD *)h + 1);
    else
      v20 = v19 >> 1;
    v21 = v20;
    if ( v20 > v18 )
      v21 = v18;
    if ( !v21 )
      goto LABEL_36;
    if ( (v19 & 1) != 0 )
    {
      v22 = (const void *)*((_QWORD *)h + 2);
      if ( (v17 & 1) == 0 )
      {
LABEL_29:
        v23 = (char *)v16 + 1;
        goto LABEL_35;
      }
    }
    else
    {
      v22 = (char *)h + 1;
      if ( (v17 & 1) == 0 )
        goto LABEL_29;
    }
    v23 = (const void *)*((_QWORD *)v16 + 2);
LABEL_35:
    v24 = memcmp(v22, v23, v21);
    if ( v24 )
    {
LABEL_38:
      LODWORD(v9) = v24 >> 31;
      return (char)v9;
    }
LABEL_36:
    v24 = -1;
    if ( v20 >= v18 )
      v24 = v20 > v18;
    goto LABEL_38;
  }
  if ( v5 == 1 )
  {
    v12 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 28);
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( !v12 )
    {
      LOBYTE(v9) = 0;
      goto LABEL_118;
    }
    _InterlockedAdd(&v12->refs.v, 1u);
    if ( v12->L )
    {
      v13 = (RBX::UIGridStyleLayout *)*((_QWORD *)this + 11);
      if ( v13 )
      {
        do
        {
          v14 = v13;
          v13 = (RBX::UIGridStyleLayout *)*((_QWORD *)v13 + 11);
        }
        while ( v13 );
      }
      else
      {
        v14 = this;
      }
      v25 = *((_QWORD *)v14 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v25 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
        && RBX::ServiceProvider::create<RBX::ScriptContext>(v14) )
      {
        memset(&function[1], 0, 24);
        RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)function, a);
        __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
        __x.value.holder = 0;
        *(__m128i *)__x.value.data = _mm_load_si128(function);
        function[0] = 0;
        if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
        {
          *(__m128i *)&xmmword_29FB3B0 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
          qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
          __cxa_guard_release(&byte_29FB3C8);
        }
        __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB3B0;
        v27 = function[1].m128i_i64[1];
        if ( function[1].m128i_i64[1] >= (unsigned __int64)function[2].m128i_i64[0] )
        {
          std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
            (std::vector<RBX::Reflection::Variant> *)&function[1],
            &__x);
          if ( __x.value.holder )
            __x.value.holder->destruct(__x.value.data);
        }
        else
        {
          *(_QWORD *)function[1].m128i_i64[1] = __x._type;
          *(_QWORD *)(v27 + 8) = 0;
          if ( __x.value.holder )
          {
            __x.value.holder->moveConstruct(__x.value.data, (char *)(v27 + 16));
            holder = __x.value.holder;
          }
          else
          {
            holder = 0;
          }
          *(_QWORD *)(v27 + 8) = holder;
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          __x._type = RBX::Reflection::Type::getSingleton<void>();
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          function[1].m128i_i64[1] += 112;
        }
        v31 = (volatile signed __int32 *)function[0].m128i_i64[1];
        if ( function[0].m128i_i64[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(function[0].m128i_i64[1] + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
            if ( !_InterlockedSub(v31 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
          }
        }
        RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)function, v3);
        __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
        __x.value.holder = 0;
        *(__m128i *)__x.value.data = _mm_load_si128(function);
        function[0] = 0;
        if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
        {
          *(__m128i *)&xmmword_29FB3B0 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
          qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
          __cxa_guard_release(&byte_29FB3C8);
        }
        __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB3B0;
        v32 = function[1].m128i_i64[1];
        if ( function[1].m128i_i64[1] >= (unsigned __int64)function[2].m128i_i64[0] )
        {
          std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
            (std::vector<RBX::Reflection::Variant> *)&function[1],
            &__x);
          if ( __x.value.holder )
            __x.value.holder->destruct(__x.value.data);
        }
        else
        {
          *(_QWORD *)function[1].m128i_i64[1] = __x._type;
          *(_QWORD *)(v32 + 8) = 0;
          if ( __x.value.holder )
          {
            __x.value.holder->moveConstruct(__x.value.data, (char *)(v32 + 16));
            v33 = __x.value.holder;
          }
          else
          {
            v33 = 0;
          }
          *(_QWORD *)(v32 + 8) = v33;
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          __x._type = RBX::Reflection::Type::getSingleton<void>();
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          function[1].m128i_i64[1] += 112;
        }
        v34 = (volatile signed __int32 *)function[0].m128i_i64[1];
        if ( function[0].m128i_i64[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(function[0].m128i_i64[1] + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
            if ( !_InterlockedSub(v34 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
          }
        }
        RBX::Lua::WeakFunctionRef::WeakFunctionRef(&args, (const RBX::Lua::WeakFunctionRef *)((char *)this + 192));
        v35 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
        std::vector<RBX::Reflection::Variant>::vector(v35, (const std::vector<RBX::Reflection::Variant> *)&function[1]);
        boost::shared_ptr<RBX::Reflection::Tuple>::shared_ptr<RBX::Reflection::Tuple>(
          (boost::shared_ptr<RBX::Reflection::Tuple> *)function,
          v35);
        function[3] = _mm_load_si128(function);
        function[0] = 0;
        v36 = operator new(0x30u);
        *((_DWORD *)v36 + 2) = 0;
        _InterlockedAdd(&dword_29D5500, 1u);
        *(_QWORD *)v36 = &off_28A1B10;
        *((_OWORD *)v36 + 2) = 0;
        *((_OWORD *)v36 + 1) = 0;
        function[2].m128i_i64[1] = (__int64)v36;
        _InterlockedAdd((volatile signed __int32 *)v36 + 2, 1u);
        StudioGameStateType = RBX::DataModel::getStudioGameStateType(a);
        v38.px = &__x;
        v38.pn.pi_ = (boost::detail::sp_counted_base *)&args;
        RBX::ScriptContext::callCallback(
          v38,
          (boost::intrusive_ptr<RBX::Lua::WeakThreadRef>)&function[3],
          (RBX::Lua::WeakThreadRef **)&function[2].m128i_i64[1],
          StudioGameStateType);
        v39 = function[2].m128i_i64[1];
        if ( function[2].m128i_i64[1] && !_InterlockedSub((volatile signed __int32 *)(function[2].m128i_i64[1] + 8), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
        v40 = (volatile signed __int32 *)function[3].m128i_i64[1];
        if ( function[3].m128i_i64[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(function[3].m128i_i64[1] + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
            if ( !_InterlockedSub(v40 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
          }
        }
        v41 = (volatile signed __int32 *)function[0].m128i_i64[1];
        if ( function[0].m128i_i64[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(function[0].m128i_i64[1] + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
            if ( !_InterlockedSub(v41 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
          }
        }
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&args);
        if ( (const RBX::Name *)(__x._type->name - (const RBX::Name *)__x._type->_vptr$Descriptor) == (const RBX::Name *)&inputbuff.encodingTable[4].bitLength )
        {
          v42 = *__x._type->_vptr$Descriptor;
          if ( RBX::Reflection::Type::getSingleton<bool>() == (const RBX::Reflection::Type *)v42 )
          {
            v9 = __x._type->_vptr$Descriptor;
            v47 = *__x._type->_vptr$Descriptor;
            if ( RBX::Reflection::Type::getSingleton<bool>() != (const RBX::Reflection::Type *)v47 )
              RBX::throw_runtime_error("Variant cast failed");
            LOBYTE(v9) = *((_BYTE *)v9 + 16) != 0;
          }
          else
          {
            v43 = *((_QWORD *)this + 8);
            if ( (*(_BYTE *)v43 & 1) != 0 )
              v44 = *(const char **)(v43 + 16);
            else
              v44 = (const char *)(v43 + 1);
            LOBYTE(v9) = 0;
            RBX::StandardOut::printf(MESSAGE_ERROR, "Custom sort callback for %s did not return bool\n", v44);
          }
        }
        else
        {
          v45 = *((_QWORD *)this + 8);
          if ( (*(_BYTE *)v45 & 1) != 0 )
            v46 = *(const char **)(v45 + 16);
          else
            v46 = (const char *)(v45 + 1);
          LOBYTE(v9) = 0;
          RBX::StandardOut::printf(MESSAGE_ERROR, "Custom sort callback for %s must return one bool value\n", v46);
        }
        v48 = (volatile signed __int32 *)__x.value.holder;
        if ( __x.value.holder )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)&__x.value.holder->moveConstruct, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
            if ( !_InterlockedSub(v48 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
          }
        }
        v49 = function[1].m128i_i64[0];
        if ( function[1].m128i_i64[0] )
        {
          v50 = function[1].m128i_i64[1];
          if ( function[1].m128i_i64[1] == function[1].m128i_i64[0] )
          {
            v52 = (void *)function[1].m128i_i64[0];
          }
          else
          {
            do
            {
              v51 = *(_QWORD *)(v50 - 104);
              if ( v51 )
                (*(void (__fastcall **)(__int64))(v51 + 16))(v50 - 96);
              v50 -= 112;
            }
            while ( v49 != v50 );
            v52 = (void *)function[1].m128i_i64[0];
          }
          function[1].m128i_i64[1] = v49;
          operator delete(v52);
        }
LABEL_116:
        if ( !_InterlockedSub(&v12->refs.v, 1u) )
        {
LABEL_117:
          RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v12);
          operator delete(v12);
        }
LABEL_118:
        _InterlockedSub(&dword_29D54F0, 1u);
        return (char)v9;
      }
      if ( byte_28681A8 )
      {
        v29 = *((_QWORD *)this + 8);
        if ( (*(_BYTE *)v29 & 1) != 0 )
          v30 = *(const char **)(v29 + 16);
        else
          v30 = (const char *)(v29 + 1);
        LOBYTE(v9) = 0;
        FLog::FastLogFormatted(byte_28681A8, "Failed to get script context from %s\n", v30);
        goto LABEL_116;
      }
    }
    LOBYTE(v9) = 0;
    if ( _InterlockedSub(&v12->refs.v, 1u) )
      goto LABEL_118;
    goto LABEL_117;
  }
  if ( v5 != 2 )
    goto LABEL_32;
  if ( a )
  {
    descriptor = a->descriptor;
    v7 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) > *((unsigned __int16 *)v7 + 364) )
      v4 = 0;
    if ( v3 )
      goto LABEL_8;
LABEL_32:
    LOBYTE(v9) = 0;
    return (char)v9;
  }
  v4 = 0;
  if ( !b )
    goto LABEL_32;
LABEL_8:
  v8 = v3->descriptor;
  LOBYTE(v9) = 0;
  v10 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) > *((unsigned __int16 *)v10 + 364) )
    v3 = 0;
  if ( v4 && v3 )
    LOBYTE(v9) = SLODWORD(v4[4].children.object.pn.pi_) < SLODWORD(v3[4].children.object.pn.pi_);
  return (char)v9;
}


// Address: 0x1cfbf80 | Name: _ZN3RBX17UIGridStyleLayout10ComparatorclEPNS_8InstanceERKN5boost8weak_ptrINS_9GuiObjectEEE
bool __fastcall RBX::UIGridStyleLayout::Comparator::operator()(
        RBX::UIGridStyleLayout::Comparator *this,
        RBX::Instance *const lhs,
        const boost::weak_ptr<RBX::GuiObject> *rhs)
{
  RBX::UIGridStyleLayout *gsl; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::GuiObject>::element_type *px; // rdx
  signed __int32 v8; // ett
  bool v9; // bp

  gsl = this->gsl;
  pi = rhs->pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    px = 0;
    while ( use_count )
    {
      v8 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v8 == use_count )
      {
        px = rhs->px;
        goto LABEL_8;
      }
    }
    pi = 0;
  }
  else
  {
    pi = 0;
    px = 0;
  }
LABEL_8:
  v9 = RBX::UIGridStyleLayout::lessThanBySortOrder(gsl, lhs, px);
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v9;
}


// Address: 0x1cfc030 | Name: _ZN3RBX17UIGridStyleLayout10ComparatorclERKN5boost8weak_ptrINS_9GuiObjectEEES7_
bool __fastcall RBX::UIGridStyleLayout::Comparator::operator()(
        RBX::UIGridStyleLayout::Comparator *this,
        const boost::weak_ptr<RBX::GuiObject> *lhs,
        const boost::weak_ptr<RBX::GuiObject> *rhs)
{
  RBX::UIGridStyleLayout *gsl; // rdi
  boost::detail::sp_counted_base *pi; // r14
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::GuiObject>::element_type *px; // rsi
  signed __int32 v8; // ett
  boost::detail::sp_counted_base *v9; // rbx
  signed __int32 v10; // eax
  boost::weak_ptr<RBX::GuiObject>::element_type *v11; // rcx
  signed __int32 v12; // ett
  bool v13; // bp

  gsl = this->gsl;
  pi = lhs->pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    px = 0;
    while ( use_count )
    {
      v8 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v8 == use_count )
      {
        px = lhs->px;
        goto LABEL_8;
      }
    }
    pi = 0;
  }
  else
  {
    pi = 0;
    px = 0;
  }
LABEL_8:
  v9 = rhs->pn.pi_;
  if ( v9 )
  {
    v10 = v9->use_count_;
    v11 = 0;
    while ( v10 )
    {
      v12 = v10;
      v10 = _InterlockedCompareExchange(&v9->use_count_, v10 + 1, v10);
      if ( v12 == v10 )
      {
        v11 = rhs->px;
        goto LABEL_15;
      }
    }
    v9 = 0;
  }
  else
  {
    v9 = 0;
    v11 = 0;
  }
LABEL_15:
  v13 = RBX::UIGridStyleLayout::lessThanBySortOrder(gsl, px, v11);
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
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
  return v13;
}


// Address: 0x1cfc170 | Name: _ZN3RBX17UIGridStyleLayoutC2Ej
void __fastcall RBX::UIGridStyleLayout::UIGridStyleLayout(RBX::UIGridStyleLayout *this, unsigned int layoutType)
{
  void *v2[9]; // [rsp+0h] [rbp-48h] BYREF

  RBX::UILayout::UILayout((RBX::UILayout *)this, layoutType);
  *(_QWORD *)this = &off_29947D8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2990EA8;
  *((_BYTE *)this + 168) = 0;
  *(_OWORD *)((char *)this + 172) = xmmword_3E5160;
  *((_DWORD *)this + 50) = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_QWORD *)this + 24) = &off_28A1B38;
  *((_DWORD *)this + 60) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  BYTE1(v2[2]) = 116;
  WORD1(v2[2]) = 0;
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, "\"UIGridStyleLayo");
  (*(void (__fastcall **)(RBX::UIGridStyleLayout *, void **))(*(_QWORD *)this + 112LL))(this, v2);
  if ( ((__int64)v2[0] & 1) != 0 )
    operator delete(v2[2]);
}


// Address: 0x1cfc3e0 | Name: _ZN3RBX17UIGridStyleLayout21performCustomSortFullEv
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::UIGridStyleLayout::performCustomSortFull(RBX::UIGridStyleLayout *this)
{
  RBX::Lua::detail::LiveThreadRef *v1; // r12
  RBX::UIGridStyleLayout *v2; // r13
  RBX::UIGridStyleLayout *v3; // rax
  RBX::UIGridStyleLayout *v4; // rbx
  __int64 v5; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UIGridStyleLayout *v7; // rsi
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // r12
  __int128 v11; // xmm1
  __int64 v12; // rbp
  __int64 v13; // r13
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // r12
  __int64 v17; // rax
  __int64 v18; // rbx
  const RBX::Reflection::Type *v19; // rax
  char *v20; // r14
  __int64 v21; // rbp
  const rbx::implementation::type_holder *holder; // rax
  char *v23; // rbp
  const rbx::implementation::type_holder *v24; // rax
  std::vector<RBX::Reflection::Variant> *v25; // rbp
  void *v26; // rax
  boost::shared_ptr<const RBX::Reflection::Tuple> v27; // rdi
  volatile signed __int32 *v28; // rbp
  volatile signed __int32 *v29; // rbp
  const RBX::Reflection::Type *v30; // rbx
  __int64 v31; // rbx
  const RBX::Reflection::Type *v32; // rbp
  char v33; // r14
  volatile signed __int32 *v34; // rbp
  char *v35; // rbp
  volatile signed __int32 *v36; // rbx
  char *v37; // rbx
  __int64 v38; // rax
  void *v39; // rdi
  volatile signed __int32 *v40; // rbx
  __int64 v41; // r15
  __int64 v42; // rbp
  __m128i si128; // xmm0
  __int64 v44; // rax
  __int64 v45; // rcx
  volatile signed __int32 *v46; // rbx
  __int64 v47; // rax
  volatile signed __int32 *v48; // rbx
  __int64 v49; // rbp
  unsigned __int64 v50; // rbx
  __int64 v51; // rsi
  __int64 v52; // rbp
  __int64 v53; // rbx
  __int64 v54; // rsi
  const RBX::Reflection::Type *v55; // rax
  __int64 v56; // rcx
  const RBX::Reflection::Type **v57; // rcx
  RBX::Reflection::Variant *p_x; // rsi
  __int64 v59; // rbx
  volatile signed __int32 *v60; // rbp
  __int64 v61; // rsi
  void *v62; // rdi
  RBX::Lua::detail::LiveThreadRef *v63; // [rsp+8h] [rbp-180h]
  void *ptr[2]; // [rsp+10h] [rbp-178h] BYREF
  void *v65; // [rsp+20h] [rbp-168h]
  _BYTE v66[176]; // [rsp+30h] [rbp-158h] BYREF
  RBX::Reflection::Variant __x; // [rsp+E0h] [rbp-A8h] BYREF
  unsigned __int64 v68; // [rsp+150h] [rbp-38h]

  v68 = __readfsqword(0x28u);
  v1 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 28);
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( !v1 || (_InterlockedAdd(&v1->refs.v, 1u), !v1->L) )
    RBX::throw_runtime_error("Empty sort function");
  v2 = this;
  v3 = (RBX::UIGridStyleLayout *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    do
    {
      v4 = v3;
      v3 = (RBX::UIGridStyleLayout *)*((_QWORD *)v3 + 11);
    }
    while ( v3 );
  }
  else
  {
    v4 = this;
  }
  v5 = *((_QWORD *)v4 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || !RBX::ServiceProvider::create<RBX::ScriptContext>(v4) )
  {
    RBX::throw_runtime_error("Null script context");
  }
  *(_DWORD *)&v66[60] = RBX::DataModel::getStudioGameStateType((const RBX::Instance *)this);
  v7 = this;
  RBX::UILayout::getGuiObjectChildren((RBX::UILayout *)v66);
  v8 = *(_QWORD *)v66;
  v9 = *(_QWORD *)&v66[8];
  if ( (unsigned __int64)((__int64)(*(_QWORD *)&v66[8] - *(_QWORD *)v66) >> 4) >= 2 )
  {
    v63 = v1;
    *(_QWORD *)&v66[112] = this;
    *(_QWORD *)&v66[136] = (char *)this + 192;
    v10 = 1;
    v11 = 0;
    *(__m128i *)&v66[160] = _mm_unpacklo_epi64(
                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
    *(_QWORD *)&v66[128] = &off_28A1B10;
    do
    {
      *(_QWORD *)&v66[120] = v10;
      while ( 1 )
      {
        v12 = v10 - 1;
        v13 = 16 * (v10 - 1);
        v14 = *(_QWORD *)(v8 + v13);
        v15 = *(_QWORD *)(v8 + v13 + 8);
        if ( v15 )
          _InterlockedAdd((volatile signed __int32 *)(v15 + 8), 1u);
        *(_QWORD *)&v66[24] = v15;
        v16 = 16 * v10;
        *(_QWORD *)&v66[152] = *(_QWORD *)(v8 + v16);
        v17 = *(_QWORD *)(v8 + v16 + 8);
        if ( v17 )
          _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u);
        *(_QWORD *)&v66[32] = v17;
        *(_OWORD *)ptr = v11;
        v65 = 0;
        v18 = *(_QWORD *)&v66[24];
        if ( *(_QWORD *)&v66[24] )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v66[24] + 8LL), 1u);
        v19 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
        *(_QWORD *)&v66[144] = v12;
        __x._type = v19;
        __x.value.holder = 0;
        *(_QWORD *)__x.value.data = v14;
        *(_QWORD *)&__x.value.data[8] = v18;
        if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
        {
          *(__m128i *)&xmmword_29FB3B0 = _mm_load_si128((const __m128i *)&v66[160]);
          qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
          __cxa_guard_release(&byte_29FB3C8);
        }
        __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB3B0;
        v20 = (char *)ptr[1];
        v21 = *(_QWORD *)&v66[32];
        if ( ptr[1] >= v65 )
        {
          std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
            (std::vector<RBX::Reflection::Variant> *)ptr,
            &__x);
          if ( __x.value.holder )
            __x.value.holder->destruct(__x.value.data);
        }
        else
        {
          *(_QWORD *)ptr[1] = __x._type;
          *((_QWORD *)v20 + 1) = 0;
          if ( __x.value.holder )
          {
            __x.value.holder->moveConstruct(__x.value.data, v20 + 16);
            holder = __x.value.holder;
          }
          else
          {
            holder = 0;
          }
          *((_QWORD *)v20 + 1) = holder;
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          __x._type = RBX::Reflection::Type::getSingleton<void>();
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          ptr[1] = (char *)ptr[1] + 112;
        }
        if ( v21 )
          _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
        __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
        __x.value.holder = 0;
        *(_QWORD *)__x.value.data = *(_QWORD *)&v66[152];
        *(_QWORD *)&__x.value.data[8] = v21;
        if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
        {
          *(__m128i *)&xmmword_29FB3B0 = _mm_load_si128((const __m128i *)&v66[160]);
          qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
          __cxa_guard_release(&byte_29FB3C8);
        }
        __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB3B0;
        v23 = (char *)ptr[1];
        if ( ptr[1] >= v65 )
        {
          std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
            (std::vector<RBX::Reflection::Variant> *)ptr,
            &__x);
          if ( __x.value.holder )
            __x.value.holder->destruct(__x.value.data);
        }
        else
        {
          *(_QWORD *)ptr[1] = __x._type;
          *((_QWORD *)v23 + 1) = 0;
          if ( __x.value.holder )
          {
            __x.value.holder->moveConstruct(__x.value.data, v23 + 16);
            v24 = __x.value.holder;
          }
          else
          {
            v24 = 0;
          }
          *((_QWORD *)v23 + 1) = v24;
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          __x._type = RBX::Reflection::Type::getSingleton<void>();
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          ptr[1] = (char *)ptr[1] + 112;
        }
        RBX::Lua::WeakFunctionRef::WeakFunctionRef(
          (RBX::Lua::WeakFunctionRef *)&__x,
          *(const RBX::Lua::WeakFunctionRef **)&v66[136]);
        v25 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
        std::vector<RBX::Reflection::Variant>::vector(v25, (const std::vector<RBX::Reflection::Variant> *)ptr);
        boost::shared_ptr<RBX::Reflection::Tuple>::shared_ptr<RBX::Reflection::Tuple>(
          (boost::shared_ptr<RBX::Reflection::Tuple> *)&v66[64],
          v25);
        *(__m128i *)&v66[96] = _mm_load_si128((const __m128i *)&v66[64]);
        *(_OWORD *)&v66[64] = 0;
        v26 = operator new(0x30u);
        *((_DWORD *)v26 + 2) = 0;
        _InterlockedAdd(&dword_29D5500, 1u);
        *(_QWORD *)v26 = *(_QWORD *)&v66[128];
        *((_OWORD *)v26 + 2) = 0;
        *((_OWORD *)v26 + 1) = 0;
        *(_QWORD *)&v66[48] = v26;
        _InterlockedAdd((volatile signed __int32 *)v26 + 2, 1u);
        v27.px = &v66[80];
        v27.pn.pi_ = (boost::detail::sp_counted_base *)&__x;
        RBX::ScriptContext::callCallback(
          v27,
          (boost::intrusive_ptr<RBX::Lua::WeakThreadRef>)&v66[96],
          (RBX::Lua::WeakThreadRef **)&v66[48],
          *(RBX::StudioGameStateType *)&v66[60]);
        this = *(RBX::UIGridStyleLayout **)&v66[48];
        if ( *(_QWORD *)&v66[48] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v66[48] + 8LL), 1u) )
          (*(void (__fastcall **)(RBX::UIGridStyleLayout *))(*(_QWORD *)this + 16LL))(this);
        v28 = *(volatile signed __int32 **)&v66[104];
        if ( *(_QWORD *)&v66[104] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v66[104] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
            if ( !_InterlockedSub(v28 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
          }
        }
        v29 = *(volatile signed __int32 **)&v66[72];
        if ( *(_QWORD *)&v66[72] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v66[72] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
            if ( !_InterlockedSub(v29 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
          }
        }
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&__x);
        if ( *(_QWORD *)(*(_QWORD *)&v66[80] + 8LL) - **(_QWORD **)&v66[80] != 112 )
          RBX::throw_runtime_error("Custom sort callback must return one bool value");
        v30 = ***(const RBX::Reflection::Type ****)&v66[80];
        if ( RBX::Reflection::Type::getSingleton<bool>() != v30 )
          RBX::throw_runtime_error("Custom sort callback did not return bool");
        v31 = **(_QWORD **)&v66[80];
        v32 = ***(const RBX::Reflection::Type ****)&v66[80];
        if ( RBX::Reflection::Type::getSingleton<bool>() != v32 )
          RBX::throw_runtime_error("Variant cast failed");
        v33 = *(_BYTE *)(v31 + 16);
        v34 = *(volatile signed __int32 **)&v66[88];
        v11 = 0;
        if ( *(_QWORD *)&v66[88] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v66[88] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v34 + 16LL))(v34, 0.0, 0.0);
            v11 = 0;
            if ( !_InterlockedSub(v34 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v34 + 24LL))(v34, 0.0, 0.0);
              v11 = 0;
            }
          }
        }
        v35 = (char *)ptr[0];
        v36 = *(volatile signed __int32 **)&v66[32];
        if ( ptr[0] )
        {
          v37 = (char *)ptr[1];
          if ( ptr[1] == ptr[0] )
          {
            v39 = ptr[0];
          }
          else
          {
            do
            {
              v38 = *((_QWORD *)v37 - 13);
              if ( v38 )
                (*(void (__fastcall **)(char *, double, double))(v38 + 16))(v37 - 96, 0.0, *(double *)&v11);
              v37 -= 112;
            }
            while ( v35 != v37 );
            v39 = ptr[0];
          }
          ptr[1] = v35;
          operator delete(v39);
          v36 = *(volatile signed __int32 **)&v66[32];
          v11 = 0;
        }
        if ( v36 )
        {
          if ( !_InterlockedSub(v36 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v36 + 16LL))(
              v36,
              0.0,
              *(double *)&v11);
            v11 = 0;
            if ( !_InterlockedSub(v36 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v36 + 24LL))(v36, 0.0, 0.0);
              v11 = 0;
            }
          }
        }
        v40 = *(volatile signed __int32 **)&v66[24];
        if ( *(_QWORD *)&v66[24] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v66[24] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v40 + 16LL))(
              v40,
              0.0,
              *(double *)&v11);
            v11 = 0;
            if ( !_InterlockedSub(v40 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v40 + 24LL))(v40, 0.0, 0.0);
              v11 = 0;
            }
          }
        }
        v41 = *(_QWORD *)&v66[144];
        if ( !v33 )
          break;
        v42 = *(_QWORD *)v66;
        si128 = _mm_loadu_si128((const __m128i *)(*(_QWORD *)v66 + v13));
        *(_QWORD *)(*(_QWORD *)v66 + v13 + 8) = 0;
        v44 = *(_QWORD *)(v42 + v16);
        v45 = *(_QWORD *)(v42 + v16 + 8);
        *(_OWORD *)(v42 + v16) = v11;
        *(_QWORD *)(v42 + v13) = v44;
        v46 = *(volatile signed __int32 **)(v42 + v13 + 8);
        *(_QWORD *)(v42 + v13 + 8) = v45;
        if ( v46 )
        {
          if ( !_InterlockedSub(v46 + 2, 1u) )
          {
            v47 = *(_QWORD *)v46;
            *(__m128i *)&v66[32] = si128;
            (*(void (__fastcall **)(volatile signed __int32 *))(v47 + 16))(v46);
            si128 = _mm_load_si128((const __m128i *)&v66[32]);
            v11 = 0;
            if ( !_InterlockedSub(v46 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v46 + 24LL))(
                v46,
                *(double *)si128.m128i_i64,
                0.0);
              si128 = _mm_load_si128((const __m128i *)&v66[32]);
              v11 = 0;
            }
          }
        }
        v48 = *(volatile signed __int32 **)(v16 + v42 + 8);
        *(__m128i *)(v16 + v42) = si128;
        if ( v48 )
        {
          if ( !_InterlockedSub(v48 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v48 + 16LL))(
              v48,
              *(double *)si128.m128i_i64,
              *(double *)&v11);
            v11 = 0;
            if ( !_InterlockedSub(v48 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v48 + 24LL))(
                v48,
                *(double *)si128.m128i_i64,
                0.0);
              v11 = 0;
            }
          }
        }
        if ( !v41 )
          break;
        v8 = *(_QWORD *)v66;
        v10 = v41;
      }
      v8 = *(_QWORD *)v66;
      v9 = *(_QWORD *)&v66[8];
      v10 = *(_QWORD *)&v66[120] + 1LL;
    }
    while ( *(_QWORD *)&v66[120] + 1LL < (unsigned __int64)((__int64)(*(_QWORD *)&v66[8] - *(_QWORD *)v66) >> 4) );
    v1 = v63;
    v2 = *(RBX::UIGridStyleLayout **)&v66[112];
  }
  if ( v9 != v8 )
  {
    v49 = 0;
    v50 = 0;
    do
    {
      v51 = (unsigned int)v50;
      RBX::GuiObject::setCustomSortOrder(*(RBX::GuiObject **)(v8 + v49), v50++);
      v8 = *(_QWORD *)v66;
      v9 = *(_QWORD *)&v66[8];
      v49 += 16;
    }
    while ( v50 < (__int64)(*(_QWORD *)&v66[8] - *(_QWORD *)v66) >> 4 );
  }
  v52 = *((_QWORD *)v2 + 32);
  v53 = *((_QWORD *)v2 + 33);
  if ( v53 != v52 )
  {
    do
    {
      this = *(RBX::UIGridStyleLayout **)(v53 - 8);
      if ( this && !_InterlockedSub((volatile signed __int32 *)this + 3, 1u) )
        (*(void (__fastcall **)(RBX::UIGridStyleLayout *, __int64))(*(_QWORD *)this + 24LL))(this, v54);
      v53 -= 16;
    }
    while ( v52 != v53 );
    v8 = *(_QWORD *)v66;
    v9 = *(_QWORD *)&v66[8];
  }
  *((_QWORD *)v2 + 33) = v52;
  if ( v8 != v9 )
  {
    do
    {
      v55 = *(const RBX::Reflection::Type **)v8;
      __x._type = *(const RBX::Reflection::Type **)v8;
      v56 = *(_QWORD *)(v8 + 8);
      __x.value.holder = (const rbx::implementation::type_holder *)v56;
      if ( v56 )
        _InterlockedAdd((volatile signed __int32 *)(v56 + 12), 1u);
      v57 = (const RBX::Reflection::Type **)*((_QWORD *)v2 + 33);
      if ( (unsigned __int64)v57 >= *((_QWORD *)v2 + 34) )
      {
        p_x = &__x;
        std::vector<boost::weak_ptr<RBX::GuiObject>>::__push_back_slow_path<boost::weak_ptr<RBX::GuiObject>>(
          (RBX::UIGridStyleLayout *)((char *)v2 + 256),
          (boost::weak_ptr<RBX::GuiObject> *)&__x);
        this = (RBX::UIGridStyleLayout *)__x.value.holder;
        if ( __x.value.holder && !_InterlockedSub((volatile signed __int32 *)&__x.value.holder->moveConstruct + 1, 1u) )
          (*(void (__fastcall **)(RBX::UIGridStyleLayout *))(*(_QWORD *)this + 24LL))(this);
      }
      else
      {
        *v57 = v55;
        v57[1] = (const RBX::Reflection::Type *)__x.value.holder;
        *(_OWORD *)&__x._type = 0;
        *((_QWORD *)v2 + 33) = v57 + 2;
      }
      v8 += 16;
    }
    while ( v8 != v9 );
    v8 = *(_QWORD *)v66;
  }
  if ( v8 )
  {
    v59 = *(_QWORD *)&v66[8];
    if ( *(_QWORD *)&v66[8] == v8 )
    {
      v62 = (void *)v8;
    }
    else
    {
      do
      {
        v60 = *(volatile signed __int32 **)(v59 - 8);
        if ( v60 )
        {
          if ( !_InterlockedSub(v60 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v60 + 16LL))(v60, v61);
            if ( !_InterlockedSub(v60 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
          }
        }
        v59 -= 16;
      }
      while ( v8 != v59 );
      v62 = *(void **)v66;
    }
    *(_QWORD *)&v66[8] = v8;
    operator delete(v62);
  }
  if ( !_InterlockedSub(&v1->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v1);
    operator delete(v1);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
}


// Address: 0x1cfd320 | Name: _ZN3RBX17UIGridStyleLayout28layoutSetAbsoluteContentSizeERKN3G3D7Vector2ERNSt3__16vectorINS_17LayoutChangeEventENS5_9allocatorIS7_EEEE
void __fastcall RBX::UIGridStyleLayout::layoutSetAbsoluteContentSize(
        RBX::UIGridStyleLayout *this,
        const RBX::Vector2 *value,
        std::vector<RBX::LayoutChangeEvent> *eventQueue)
{
  float y; // edx
  float *v5; // rcx
  __m128i v6; // xmm1
  boost::weak_ptr<RBX::UIGridStyleLayout> v7; // rax
  signed __int32 v8; // eax
  boost::weak_ptr<RBX::Instance>::element_type *v9; // r15
  signed __int32 v10; // ett
  boost::detail::sp_counted_base *v11; // rbx
  boost::weak_ptr<RBX::Instance>::element_type **v12; // rcx
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::Instance>::element_type *v14; // [rsp+0h] [rbp-48h]
  volatile signed __int32 *v15; // [rsp+8h] [rbp-40h]
  RBX::LayoutChangeEvent __x; // [rsp+10h] [rbp-38h] BYREF

  if ( value->x == *((float *)this + 62) )
  {
    v6 = _mm_cvtsi32_si128(LODWORD(value->y));
    if ( *(float *)v6.m128i_i32 == *((float *)this + 63) )
      return;
    v5 = (float *)((char *)this + 252);
    y = COERCE_FLOAT(_mm_cvtsi128_si32(v6));
  }
  else
  {
    y = value->y;
    v5 = (float *)((char *)this + 252);
  }
  *((_DWORD *)this + 62) = LODWORD(value->x);
  *v5 = y;
  v7 = RBX::weak_from<RBX::UIGridStyleLayout>(this);
  if ( v15 )
  {
    v8 = *((_DWORD *)v15 + 2);
    v9 = 0;
    while ( v8 )
    {
      v10 = v8;
      v8 = _InterlockedCompareExchange(v15 + 2, v8 + 1, v8);
      if ( v10 == v8 )
      {
        v9 = v14;
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::UIGridStyleLayout *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
            v15,
            this,
            v7.pn.pi_);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)())(*(_QWORD *)v15 + 24LL))();
        }
        break;
      }
    }
    v11 = (boost::detail::sp_counted_base *)v15;
  }
  else
  {
    v11 = 0;
    v9 = 0;
  }
  __x.instance.px = v9;
  __x.instance.pn.pi_ = v11;
  if ( v11 )
    _InterlockedAdd(&v11->weak_count_, 1u);
  __x.descriptor = &stru_2AA8870;
  v12 = (boost::weak_ptr<RBX::Instance>::element_type **)*((_QWORD *)eventQueue + 1);
  if ( (unsigned __int64)v12 < *((_QWORD *)eventQueue + 2) )
  {
    *v12 = v9;
    v12[1] = (boost::weak_ptr<RBX::Instance>::element_type *)__x.instance.pn.pi_;
    __x.instance = 0;
    v12[2] = (boost::weak_ptr<RBX::Instance>::element_type *)&stru_2AA8870;
    *((_QWORD *)eventQueue + 1) += 24LL;
    if ( !v11 )
      return;
    goto LABEL_23;
  }
  std::vector<RBX::LayoutChangeEvent>::__push_back_slow_path<RBX::LayoutChangeEvent>(eventQueue, &__x);
  pi = __x.instance.pn.pi_;
  if ( __x.instance.pn.pi_ && !_InterlockedSub(&__x.instance.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  if ( v11 )
  {
LABEL_23:
    if ( !_InterlockedSub(&v11->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
  }
}


// Address: 0x1cfd510 | Name: _ZN3RBX17UIGridStyleLayout31calculateCanRenderInLayoutOrderEv
bool __fastcall RBX::UIGridStyleLayout::calculateCanRenderInLayoutOrder(RBX::UIGridStyleLayout *this)
{
  _QWORD *v1; // r12
  _QWORD *v2; // r13
  __int64 v3; // rbp
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int64 v7; // r15
  int v8; // r14d

  *((_BYTE *)this + 168) = 1;
  v1 = (_QWORD *)*((_QWORD *)this + 32);
  v2 = (_QWORD *)*((_QWORD *)this + 33);
  if ( v1 == v2 )
    return 1;
  v3 = -1;
  do
  {
    v4 = (volatile signed __int32 *)v1[1];
    if ( v4 )
    {
      v5 = *((_DWORD *)v4 + 2);
      while ( v5 )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
        if ( v6 == v5 )
        {
          v7 = *v1;
          v8 = 0;
          if ( *v1 )
          {
            if ( v3 == -1 )
              v3 = (*(int (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 328LL))(*v1);
            if ( v3 != (*(int (__fastcall **)(__int64))(*(_QWORD *)v7 + 328LL))(v7) )
            {
              *((_BYTE *)this + 168) = 0;
              v8 = 2;
            }
          }
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
          if ( v8 )
            return *((_BYTE *)this + 168) != 0;
          break;
        }
      }
    }
    v1 += 2;
  }
  while ( v1 != v2 );
  return *((_BYTE *)this + 168) != 0;
}


// Address: 0x1cfd650 | Name: _ZN3RBX17UIGridStyleLayout14getClippedRectEv
RBX::Rect2D __fastcall RBX::UIGridStyleLayout::getClippedRect(RBX::UIGridStyleLayout *this)
{
  volatile signed __int32 *v1; // r15
  G3D::Vector4 v2; // xmm0
  __m128 v3; // xmm1
  RBX::UIGridStyleLayout *v4; // r14
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  RBX::GuiBase2d *v7; // rbx
  RBX::GuiBase2d *AncestorClipping; // rax
  const RBX::GuiBase2d *v9; // r13
  const RBX::GuiBase2d **p_parent; // r12
  __int64 *v11; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v14; // rbx
  const RBX::GuiBase2d *v15; // r14
  __int64 *v16; // rbx
  const RBX::Reflection::ClassDescriptor *v17; // rbp
  RBX::Reflection::ClassDescriptor *v18; // rax
  __int64 v19; // rbx
  __int64 *v20; // rbx
  const RBX::Reflection::ClassDescriptor *v21; // rbp
  RBX::Reflection::ClassDescriptor *v22; // rax
  __int64 v23; // rbx
  const RBX::GuiBase2d *parent; // rbx
  RBX::Rect2D Rect2D; // kr00_16
  RBX::UIGridStyleLayout *i; // rax
  __int64 v27; // rbx
  RBX::Reflection::ClassDescriptor *v28; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __m128 v30; // xmm2
  const RBX::GuiBase2d *v31; // r12
  const RBX::Reflection::ClassDescriptor *v32; // rbp
  RBX::Reflection::ClassDescriptor *v33; // rax
  RBX::Rect2D v34; // kr10_16
  RBX::Rect2D v35; // kr20_16
  __m128 v36; // [rsp+0h] [rbp-78h]
  __m128 v37; // [rsp+10h] [rbp-68h]
  G3D::Vector4 v38; // [rsp+20h] [rbp-58h] BYREF
  __m128 v39; // [rsp+30h] [rbp-48h]
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  *(_QWORD *)&v2.x = 0xFF800000FF800000LL;
  v3.m128_u64[0] = 0x7F8000007F800000LL;
  if ( v1 )
  {
    v4 = this;
    v5 = *((_DWORD *)v1 + 2);
    do
    {
      if ( !v5 )
        goto LABEL_43;
      v6 = v5;
      v5 = _InterlockedCompareExchange(v1 + 2, v5 + 1, v5);
    }
    while ( v6 != v5 );
    v7 = (RBX::GuiBase2d *)*((_QWORD *)this + 19);
    v3.m128_u64[0] = 0x7F8000007F800000LL;
    *(_QWORD *)&v2.x = 0xFF800000FF800000LL;
    if ( !v7 )
      goto LABEL_10;
    if ( (*((unsigned __int8 (__fastcall **)(_QWORD, double, double))v7->_vptr$EventSource + 49))(
           *((_QWORD *)this + 19),
           -1.404449098380955e306,
           1.404448428688076e306) )
    {
      (*((void (__fastcall **)(RBX::GuiBase2d *))v7->_vptr$EventSource + 50))(v7);
      goto LABEL_10;
    }
    AncestorClipping = RBX::GuiBase2d::firstAncestorClipping(v7);
    v3 = *(__m128 *)&xmmword_3E8CC0;
    v2 = (G3D::Vector4)xmmword_3E9960;
    if ( AncestorClipping )
    {
      (*((void (__fastcall **)(RBX::GuiBase2d *, double, double))AncestorClipping->_vptr$EventSource + 50))(
        AncestorClipping,
        -1.404449098380955e306,
        1.404448428688076e306);
      goto LABEL_10;
    }
    v9 = (const RBX::GuiBase2d *)*((_QWORD *)this + 11);
    if ( !v9 )
    {
LABEL_10:
      if ( !_InterlockedSub(v1 + 2, 1u) )
      {
LABEL_11:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
        if ( !_InterlockedSub(v1 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v1 + 24LL))(
            v1,
            *(double *)&v2.x,
            *(double *)v3.m128_u64);
      }
      goto LABEL_43;
    }
    p_parent = (const RBX::GuiBase2d **)((char *)this + 88);
    v11 = (__int64 *)((char *)this + 88);
    do
    {
      descriptor = v9->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        Rect2D = RBX::GuiBase2d::getRect2D(v9);
        *(G3D::Vector2 *)v3.m128_f32 = Rect2D.max;
        *(G3D::Vector2 *)&v2.x = Rect2D.min;
        v37 = (__m128)v2;
        v36 = v3;
        v2 = 0;
        v38 = 0;
        if ( this )
        {
          for ( i = (RBX::UIGridStyleLayout *)*((_QWORD *)this + 11); i; i = (RBX::UIGridStyleLayout *)*((_QWORD *)i + 11) )
            v4 = i;
          v27 = *((_QWORD *)v4 + 3);
          v28 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v27 + 726) - (unsigned int)*((unsigned __int16 *)v28 + 363) <= *((unsigned __int16 *)v28 + 364) )
          {
            px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v4)->px;
            if ( px )
            {
              v2 = *(G3D::Vector4 *)((char *)&px[3].boost::enable_shared_from_this<RBX::Reflection::DescribedBase> + 4);
              v38 = v2;
            }
          }
        }
        *(G3D::Vector2 *)&v2.x = G3D::Vector4::xy(&v38);
        v39 = (__m128)v2;
        *(G3D::Vector2 *)&v2.x = G3D::Vector4::zw(&v38);
        v3 = _mm_sub_ps(v37, v39);
        v30 = _mm_add_ps(v36, (__m128)v2);
        *(_QWORD *)&v2.x = _mm_min_ps(v3, v30).m128_u64[0];
        v3.m128_u64[0] = _mm_max_ps(v3, v30).m128_u64[0];
        if ( !_InterlockedSub(v1 + 2, 1u) )
          goto LABEL_11;
        goto LABEL_43;
      }
      v14 = *v11;
      v9 = *(const RBX::GuiBase2d **)(v14 + 88);
      v11 = (__int64 *)(v14 + 88);
    }
    while ( v9 );
    v15 = *p_parent;
    if ( *p_parent )
    {
      v16 = (__int64 *)((char *)this + 88);
      while ( 1 )
      {
        v17 = v15->descriptor;
        v18 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v17 + 363) - (unsigned int)*((unsigned __int16 *)v18 + 363) <= *((unsigned __int16 *)v18
                                                                                                  + 364) )
          break;
        v19 = *v16;
        v15 = *(const RBX::GuiBase2d **)(v19 + 88);
        v16 = (__int64 *)(v19 + 88);
        if ( !v15 )
        {
          v15 = *p_parent;
          if ( !*p_parent )
            goto LABEL_39;
          v20 = (__int64 *)((char *)this + 88);
          while ( 1 )
          {
            v21 = v15->descriptor;
            v22 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v21 + 363) - (unsigned int)*((unsigned __int16 *)v22 + 363) <= *((unsigned __int16 *)v22 + 364) )
              goto LABEL_41;
            v23 = *v20;
            v15 = *(const RBX::GuiBase2d **)(v23 + 88);
            v20 = (__int64 *)(v23 + 88);
            if ( !v15 )
            {
              parent = *p_parent;
              if ( !*p_parent )
                goto LABEL_39;
              while ( 1 )
              {
                v32 = parent->descriptor;
                v33 = Class_getDescriptorPtr(0);
                if ( *((unsigned __int16 *)v32 + 363) - (unsigned int)*((unsigned __int16 *)v33 + 363) <= *((unsigned __int16 *)v33 + 364) )
                  break;
                v31 = *p_parent;
                parent = (const RBX::GuiBase2d *)v31->parent;
                p_parent = (const RBX::GuiBase2d **)&v31->parent;
                if ( !parent )
                  goto LABEL_39;
              }
              v34 = RBX::GuiBase2d::getRect2D(parent);
              *(G3D::Vector2 *)v3.m128_f32 = v34.max;
              *(G3D::Vector2 *)&v2.x = v34.min;
              goto LABEL_10;
            }
          }
        }
      }
LABEL_41:
      v35 = RBX::GuiBase2d::getRect2D(v15);
      *(G3D::Vector2 *)v3.m128_f32 = v35.max;
      *(G3D::Vector2 *)&v2.x = v35.min;
      goto LABEL_10;
    }
LABEL_39:
    v3.m128_u64[0] = 0x7F8000007F800000LL;
    *(_QWORD *)&v2.x = 0xFF800000FF800000LL;
    if ( !_InterlockedSub(v1 + 2, 1u) )
      goto LABEL_11;
  }
LABEL_43:
  result.min = *(G3D::Vector2 *)&v2.x;
  result.max = *(G3D::Vector2 *)v3.m128_f32;
  return result;
}


// Address: 0x1cfd9d0 | Name: _ZN3RBX17UIGridStyleLayout23performCustomSortInsertEN5boost10shared_ptrINS_9GuiObjectEEE
void __fastcall RBX::UIGridStyleLayout::performCustomSortInsert(
        const RBX::Instance *this,
        boost::shared_ptr<RBX::GuiObject> guiObject)
{
  RBX::Lua::detail::LiveThreadRef *v2; // r14
  const RBX::Instance *v3; // r15
  RBX::Instance *parent; // rax
  const RBX::Instance *v5; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::weak_ptr<RBX::GuiObject> *v8; // r13
  __m128i *v9; // rbx
  __m128i **v10; // r12
  volatile signed __int32 *pi; // rbx
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  boost::weak_ptr<RBX::GuiObject>::element_type *v14; // r12
  char v15; // r14
  volatile signed __int32 *v16; // rbp
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  const RBX::Instance *v19; // r15
  bool v20; // zf
  const RBX::Reflection::Type *v21; // rbp
  volatile signed __int32 *v22; // r14
  char *v23; // r14
  const rbx::implementation::type_holder *v24; // rax
  char *v25; // rbp
  const rbx::implementation::type_holder *v26; // rax
  std::vector<RBX::Reflection::Variant> *v27; // rbp
  void *v28; // rax
  boost::shared_ptr<const RBX::Reflection::Tuple> v29; // rdi
  __int64 v30; // rdi
  volatile signed __int32 *v31; // rbp
  boost::detail::sp_counted_base *v32; // rbp
  const RBX::Reflection::Type *v33; // rbp
  __int64 v34; // rbp
  const RBX::Reflection::Type *v35; // r14
  char v36; // r14
  boost::detail::sp_counted_base *v37; // rbp
  char *v38; // r15
  char *v39; // rbp
  __int64 v40; // rax
  void *v41; // rdi
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v42; // rax
  std::vector<boost::weak_ptr<RBX::GuiObject>>::iterator v43; // rax
  std::__wrap_iter<boost::weak_ptr<RBX::GuiObject> *>::iterator_type i; // r13
  const rbx::implementation::type_holder *v45; // rdi
  __m128i *v46; // rbp
  __int64 m128i_i64; // r14
  __m128i v48; // xmm0
  volatile signed __int32 *v49; // rdi
  volatile signed __int32 *v50; // rdi
  const RBX::Reflection::Type *v51; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v52; // rcx
  const rbx::implementation::type_holder *holder; // rdi
  RBX::Lua::detail::LiveThreadRef *v54; // rbx
  std::vector<boost::weak_ptr<RBX::GuiObject>> *v55; // r15
  __int64 v56; // rcx
  unsigned __int64 v57; // rbx
  volatile signed __int32 *v58; // rbp
  signed __int32 v59; // eax
  signed __int32 v60; // ett
  RBX::GuiObject *v61; // r14
  volatile signed __int32 *v62; // r13
  signed __int32 v63; // eax
  signed __int32 v64; // ett
  boost::weak_ptr<RBX::UILayout>::element_type *v65; // r15
  volatile signed __int32 *v66; // [rsp+8h] [rbp-160h]
  void *ptr[2]; // [rsp+10h] [rbp-158h] BYREF
  void *v68; // [rsp+20h] [rbp-148h]
  std::vector<boost::weak_ptr<RBX::GuiObject>> *v69; // [rsp+30h] [rbp-138h]
  __m128i **v70; // [rsp+38h] [rbp-130h]
  const RBX::Instance *v71; // [rsp+40h] [rbp-128h]
  RBX::Lua::detail::LiveThreadRef *v72; // [rsp+48h] [rbp-120h]
  boost::shared_ptr<RBX::GuiObject>::element_type *px; // [rsp+50h] [rbp-118h]
  std::__wrap_iter<boost::weak_ptr<RBX::GuiObject> *>::iterator_type v74; // [rsp+58h] [rbp-110h]
  RBX::StudioGameStateType gst[2]; // [rsp+60h] [rbp-108h] BYREF
  RBX::StudioGameStateType StudioGameStateType; // [rsp+6Ch] [rbp-FCh]
  boost::shared_ptr<RBX::Reflection::Tuple> v77; // [rsp+70h] [rbp-F8h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> args; // [rsp+80h] [rbp-E8h] BYREF
  boost::intrusive_ptr<RBX::Lua::WeakThreadRef> cachedCallbackThread[2]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 (__fastcall **v80)(RBX::Lua::WeakThreadRef *__hidden); // [rsp+A0h] [rbp-C8h]
  RBX::Lua::WeakFunctionRef *other; // [rsp+A8h] [rbp-C0h]
  __m128i v82; // [rsp+B0h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+C0h] [rbp-A8h] BYREF
  unsigned __int64 v84; // [rsp+130h] [rbp-38h]

  px = guiObject.px;
  v84 = __readfsqword(0x28u);
  v2 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)this + 28);
  _InterlockedAdd(&dword_29D54F0, 1u);
  v71 = this;
  v72 = v2;
  if ( !v2 || (_InterlockedAdd(&v2->refs.v, 1u), !v2->L) )
    RBX::throw_runtime_error("Empty sort function", guiObject.px, guiObject.pn.pi_);
  v3 = this;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v5 = parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v5 = this;
  }
  descriptor = v5->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || !RBX::ServiceProvider::create<RBX::ScriptContext>((const RBX::ServiceProvider *)v5) )
  {
    RBX::throw_runtime_error("Null script context");
  }
  StudioGameStateType = RBX::DataModel::getStudioGameStateType(this);
  v69 = (std::vector<boost::weak_ptr<RBX::GuiObject>> *)(this + 2);
  v8 = (boost::weak_ptr<RBX::GuiObject> *)*((_QWORD *)this + 32);
  v9 = (__m128i *)*((_QWORD *)this + 33);
  v10 = (__m128i **)this + 33;
  if ( v9 == (__m128i *)v8 )
  {
LABEL_122:
    v51 = (const RBX::Reflection::Type *)px->_vptr$EventSource;
    __x._type = (const RBX::Reflection::Type *)px->_vptr$EventSource;
    v52 = px->weak_this_.px;
    __x.value.holder = (const rbx::implementation::type_holder *)v52;
    if ( v52 )
    {
      _InterlockedAdd((volatile signed __int32 *)&v52->weak_this_.px + 1, 1u);
      v9 = *v10;
    }
    if ( (boost::detail::sp_counted_base *)v9 >= v3[2].weak_this_.pn.pi_ )
    {
      std::vector<boost::weak_ptr<RBX::GuiObject>>::__push_back_slow_path<boost::weak_ptr<RBX::GuiObject>>(
        v69,
        (boost::weak_ptr<RBX::GuiObject> *)&__x);
      holder = __x.value.holder;
      if ( __x.value.holder && !_InterlockedSub((volatile signed __int32 *)&__x.value.holder->moveConstruct + 1, 1u) )
        (*((void (__fastcall **)(const rbx::implementation::type_holder *))holder->construct + 3))(holder);
    }
    else
    {
      v9->m128i_i64[0] = (__int64)v51;
      v9->m128i_i64[1] = (__int64)__x.value.holder;
      *(_OWORD *)&__x._type = 0;
      *v10 = v9 + 1;
    }
    goto LABEL_129;
  }
  other = (RBX::Lua::WeakFunctionRef *)((char *)this + 192);
  v74 = 0;
  v82 = _mm_unpacklo_epi64(
          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
  v80 = &off_28A1B10;
  v70 = (__m128i **)this + 33;
  do
  {
    while ( 2 )
    {
      pi = (volatile signed __int32 *)v8->pn.pi_;
      if ( pi )
      {
        v12 = *((_DWORD *)pi + 2);
        do
        {
          if ( !v12 )
            goto LABEL_107;
          v13 = v12;
          v12 = _InterlockedCompareExchange(pi + 2, v12 + 1, v12);
        }
        while ( v13 != v12 );
        v14 = v8->px;
        v15 = 1;
        if ( !v8->px )
          goto LABEL_31;
        v16 = (volatile signed __int32 *)v14->layoutConstraint.pn.pi_;
        if ( v16 )
        {
          v17 = *((_DWORD *)v16 + 2);
          while ( v17 )
          {
            v18 = v17;
            v17 = _InterlockedCompareExchange(v16 + 2, v17 + 1, v17);
            if ( v18 == v17 )
            {
              v19 = v14->layoutConstraint.px;
              if ( !_InterlockedSub(v16 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
                if ( !_InterlockedSub(v16 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
              }
              goto LABEL_30;
            }
          }
        }
        v19 = 0;
LABEL_30:
        v20 = v19 == v71;
        v3 = v71;
        if ( v20
          && (v21 = (const RBX::Reflection::Type *)px->_vptr$EventSource,
              (boost::weak_ptr<RBX::GuiObject>::element_type *)px->_vptr$EventSource != v14) )
        {
          if ( ((unsigned __int8)v74 & 1) != 0 )
          {
            v10 = v70;
          }
          else
          {
            v22 = (volatile signed __int32 *)px->weak_this_.px;
            if ( v22 )
              _InterlockedAdd(v22 + 2, 1u);
            _InterlockedAdd(pi + 2, 1u);
            *(_OWORD *)ptr = 0;
            v68 = 0;
            if ( v22 )
              _InterlockedAdd(v22 + 2, 1u);
            v66 = v22;
            __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
            __x.value.holder = 0;
            *(_QWORD *)__x.value.data = v21;
            *(_QWORD *)&__x.value.data[8] = v22;
            if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
            {
              *(__m128i *)&xmmword_29FB3B0 = _mm_load_si128(&v82);
              qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
              __cxa_guard_release(&byte_29FB3C8);
            }
            __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB3B0;
            v23 = (char *)ptr[1];
            if ( ptr[1] >= v68 )
            {
              std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
                (std::vector<RBX::Reflection::Variant> *)ptr,
                &__x);
              if ( __x.value.holder )
                __x.value.holder->destruct(__x.value.data);
            }
            else
            {
              *(_QWORD *)ptr[1] = __x._type;
              *((_QWORD *)v23 + 1) = 0;
              if ( __x.value.holder )
              {
                __x.value.holder->moveConstruct(__x.value.data, v23 + 16);
                v24 = __x.value.holder;
              }
              else
              {
                v24 = 0;
              }
              *((_QWORD *)v23 + 1) = v24;
              if ( __x.value.holder )
              {
                __x.value.holder->destruct(__x.value.data);
                __x.value.holder = 0;
              }
              __x._type = RBX::Reflection::Type::getSingleton<void>();
              if ( __x.value.holder )
              {
                __x.value.holder->destruct(__x.value.data);
                __x.value.holder = 0;
              }
              ptr[1] = (char *)ptr[1] + 112;
            }
            _InterlockedAdd(pi + 2, 1u);
            __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
            __x.value.holder = 0;
            *(_QWORD *)__x.value.data = v14;
            *(_QWORD *)&__x.value.data[8] = pi;
            if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
            {
              *(__m128i *)&xmmword_29FB3B0 = _mm_load_si128(&v82);
              qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
              __cxa_guard_release(&byte_29FB3C8);
            }
            __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB3B0;
            v25 = (char *)ptr[1];
            v10 = v70;
            if ( ptr[1] >= v68 )
            {
              std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
                (std::vector<RBX::Reflection::Variant> *)ptr,
                &__x);
              if ( __x.value.holder )
                __x.value.holder->destruct(__x.value.data);
            }
            else
            {
              *(_QWORD *)ptr[1] = __x._type;
              *((_QWORD *)v25 + 1) = 0;
              if ( __x.value.holder )
              {
                __x.value.holder->moveConstruct(__x.value.data, v25 + 16);
                v26 = __x.value.holder;
              }
              else
              {
                v26 = 0;
              }
              *((_QWORD *)v25 + 1) = v26;
              if ( __x.value.holder )
              {
                __x.value.holder->destruct(__x.value.data);
                __x.value.holder = 0;
              }
              __x._type = RBX::Reflection::Type::getSingleton<void>();
              if ( __x.value.holder )
              {
                __x.value.holder->destruct(__x.value.data);
                __x.value.holder = 0;
              }
              ptr[1] = (char *)ptr[1] + 112;
            }
            RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&__x, other);
            v27 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
            std::vector<RBX::Reflection::Variant>::vector(v27, (const std::vector<RBX::Reflection::Variant> *)ptr);
            boost::shared_ptr<RBX::Reflection::Tuple>::shared_ptr<RBX::Reflection::Tuple>(&v77, v27);
            *(__m128i *)&cachedCallbackThread[0].px = _mm_load_si128((const __m128i *)&v77);
            v77 = 0;
            v28 = operator new(0x30u);
            *((_DWORD *)v28 + 2) = 0;
            _InterlockedAdd(&dword_29D5500, 1u);
            *(_QWORD *)v28 = v80;
            *((_OWORD *)v28 + 2) = 0;
            *((_OWORD *)v28 + 1) = 0;
            *(_QWORD *)gst = v28;
            _InterlockedAdd((volatile signed __int32 *)v28 + 2, 1u);
            v29.px = &args;
            v29.pn.pi_ = (boost::detail::sp_counted_base *)&__x;
            RBX::ScriptContext::callCallback(
              v29,
              (boost::intrusive_ptr<RBX::Lua::WeakThreadRef>)cachedCallbackThread,
              (RBX::Lua::WeakThreadRef **)gst,
              StudioGameStateType);
            v30 = *(_QWORD *)gst;
            if ( *(_QWORD *)gst && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)gst + 8LL), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
            v31 = (volatile signed __int32 *)cachedCallbackThread[1].px;
            if ( cachedCallbackThread[1].px )
            {
              if ( !_InterlockedSub(&cachedCallbackThread[1].px->refs.v, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
                if ( !_InterlockedSub(v31 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
              }
            }
            v32 = v77.pn.pi_;
            if ( v77.pn.pi_ )
            {
              if ( !_InterlockedSub(&v77.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
                if ( !_InterlockedSub(&v32->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
              }
            }
            RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&__x);
            if ( *((_QWORD *)args.px + 1) - *(_QWORD *)args.px != 112 )
              RBX::throw_runtime_error("Custom sort callback must return one bool value");
            v33 = **(const RBX::Reflection::Type ***)args.px;
            if ( RBX::Reflection::Type::getSingleton<bool>() != v33 )
              RBX::throw_runtime_error("Custom sort callback did not return bool");
            v34 = *(_QWORD *)args.px;
            v35 = **(const RBX::Reflection::Type ***)args.px;
            if ( RBX::Reflection::Type::getSingleton<bool>() != v35 )
              RBX::throw_runtime_error("Variant cast failed");
            v36 = *(_BYTE *)(v34 + 16);
            v37 = args.pn.pi_;
            if ( args.pn.pi_ )
            {
              if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 2))(v37);
                if ( !_InterlockedSub(&v37->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
              }
            }
            v38 = (char *)ptr[0];
            if ( ptr[0] )
            {
              v39 = (char *)ptr[1];
              if ( ptr[1] == ptr[0] )
              {
                v41 = ptr[0];
              }
              else
              {
                do
                {
                  v40 = *((_QWORD *)v39 - 13);
                  if ( v40 )
                    (*(void (__fastcall **)(char *))(v40 + 16))(v39 - 96);
                  v39 -= 112;
                }
                while ( v38 != v39 );
                v41 = ptr[0];
              }
              ptr[1] = v38;
              operator delete(v41);
            }
            if ( !_InterlockedSub(pi + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
              if ( !_InterlockedSub(pi + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
            }
            v3 = v71;
            if ( v66 )
            {
              if ( !_InterlockedSub(v66 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 16LL))(v66);
                if ( !_InterlockedSub(v66 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
              }
            }
            if ( v36 )
            {
              __x._type = (const RBX::Reflection::Type *)px->_vptr$EventSource;
              v42 = px->weak_this_.px;
              __x.value.holder = (const rbx::implementation::type_holder *)v42;
              if ( v42 )
                _InterlockedAdd((volatile signed __int32 *)&v42->weak_this_.px + 1, 1u);
              v43.__i = std::vector<boost::weak_ptr<RBX::GuiObject>>::insert(
                          v69,
                          (std::vector<boost::weak_ptr<RBX::GuiObject>>::const_iterator)v8,
                          (std::vector<boost::weak_ptr<RBX::GuiObject>>::value_type *)&__x).__i;
              i = v43.__i;
              v45 = __x.value.holder;
              if ( __x.value.holder
                && !_InterlockedSub((volatile signed __int32 *)&__x.value.holder->moveConstruct + 1, 1u) )
              {
                v43.__i = (std::__wrap_iter<boost::weak_ptr<RBX::GuiObject> *>::iterator_type)(*((__int64 (__fastcall **)(const rbx::implementation::type_holder *))v45->construct
                                                                                               + 3))(v45);
              }
              v8 = i + 1;
              LOBYTE(v43.__i) = 1;
              v74 = v43.__i;
            }
          }
          ++v8;
          v15 = 0;
          if ( _InterlockedSub(pi + 2, 1u) )
            goto LABEL_106;
        }
        else
        {
LABEL_31:
          v10 = v70;
          if ( _InterlockedSub(pi + 2, 1u) )
          {
LABEL_106:
            if ( v15 )
              break;
            v9 = *v10;
            if ( *v10 != (__m128i *)v8 )
              continue;
            goto LABEL_121;
          }
        }
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
        goto LABEL_106;
      }
      break;
    }
LABEL_107:
    v46 = (__m128i *)&v8[1];
    if ( &v8[1] == (boost::weak_ptr<RBX::GuiObject> *)*v10 )
    {
      v9 = (__m128i *)v8;
      do
      {
LABEL_116:
        v50 = (volatile signed __int32 *)v46[-1].m128i_i64[1];
        if ( v50 && !_InterlockedSub(v50 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
        --v46;
      }
      while ( v9 != v46 );
      goto LABEL_120;
    }
    m128i_i64 = (__int64)(*v10)[-1].m128i_i64;
    v9 = (__m128i *)v8;
    do
    {
      v48 = _mm_loadu_si128(v9 + 1);
      v9[1] = 0;
      v49 = (volatile signed __int32 *)v9->m128i_i64[1];
      *v9 = v48;
      if ( v49 && !_InterlockedSub(v49 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
      ++v9;
    }
    while ( (__m128i *)m128i_i64 != v9 );
    v46 = *v10;
    if ( *v10 != v9 )
      goto LABEL_116;
LABEL_120:
    *v10 = v9;
  }
  while ( v9 != (__m128i *)v8 );
LABEL_121:
  if ( ((unsigned __int8)v74 & 1) == 0 )
    goto LABEL_122;
LABEL_129:
  v54 = v72;
  if ( !_InterlockedSub(&v72->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v54);
    operator delete(v54);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  v55 = v69;
  v56 = *(_QWORD *)v69;
  if ( *v10 != *(__m128i **)v69 )
  {
    v57 = 0;
    do
    {
      v58 = *(volatile signed __int32 **)(v56 + 16 * v57 + 8);
      if ( v58 )
      {
        v59 = *((_DWORD *)v58 + 2);
        while ( v59 )
        {
          v60 = v59;
          v59 = _InterlockedCompareExchange(v58 + 2, v59 + 1, v59);
          if ( v60 == v59 )
          {
            v61 = *(RBX::GuiObject **)(v56 + 16 * v57);
            if ( v61 )
            {
              v62 = (volatile signed __int32 *)v61->layoutConstraint.pn.pi_;
              if ( v62 )
              {
                v63 = *((_DWORD *)v62 + 2);
                while ( v63 )
                {
                  v64 = v63;
                  v63 = _InterlockedCompareExchange(v62 + 2, v63 + 1, v63);
                  if ( v64 == v63 )
                  {
                    v65 = v61->layoutConstraint.px;
                    if ( !_InterlockedSub(v62 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 16LL))(v62);
                      if ( !_InterlockedSub(v62 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 24LL))(v62);
                    }
                    goto LABEL_146;
                  }
                }
              }
              v65 = 0;
LABEL_146:
              v20 = v65 == v71;
              v55 = v69;
              if ( v20 )
                RBX::GuiObject::setCustomSortOrder(v61, v57);
            }
            if ( !_InterlockedSub(v58 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL))(v58);
              if ( !_InterlockedSub(v58 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
            }
            break;
          }
        }
      }
      ++v57;
      v56 = *(_QWORD *)v55;
    }
    while ( v57 < ((__int64)(*v10)->m128i_i64 - *(_QWORD *)v55) >> 4 );
  }
}


// Address: 0x1cfea00 | Name: _ZNK3RBX17UIGridStyleLayout18getAlignmentVectorEv
RBX::Vector2 __fastcall RBX::UIGridStyleLayout::getAlignmentVector(const RBX::UIGridStyleLayout *this)
{
  int v1; // eax
  __m128 v2; // xmm0
  int v3; // eax
  unsigned __int64 v4; // xmm1_8

  v1 = *((_DWORD *)this + 45);
  if ( v1 == 2 )
  {
    v2 = (__m128)0x3F800000u;
  }
  else
  {
    v2 = 0;
    if ( !v1 )
      v2 = (__m128)0x3F000000u;
  }
  v3 = *((_DWORD *)this + 46);
  switch ( v3 )
  {
    case 2:
      HIDWORD(v4) = 1065353216;
      goto LABEL_10;
    case 1:
      v2.m128_u64[0] = _mm_unpacklo_ps(v2, (__m128)0LL).m128_u64[0];
      break;
    case 0:
      HIDWORD(v4) = 1056964608;
LABEL_10:
      *(float *)&v4 = v2.m128_f32[0];
      v2.m128_u64[0] = v4;
      break;
  }
  return *(RBX::Vector2 *)v2.m128_f32;
}


// Address: 0x1cfea60 | Name: _ZNK3RBX17UIGridStyleLayout13getFillVectorEv
RBX::Vector2 __fastcall RBX::UIGridStyleLayout::getFillVector(const RBX::UIGridStyleLayout *this)
{
  if ( *((_DWORD *)this + 44) )
    return (RBX::Vector2)0x3F80000000000000LL;
  else
    return (RBX::Vector2)1065353216LL;
}


// Address: 0x1cfea80 | Name: _Z22Class_getDescriptorPtrPN3RBX17UIGridStyleLayoutE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UIGridStyleLayout *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2AA88C8;
  if ( !qword_2AA88C8 )
  {
    if ( !(_BYTE)byte_2AA8C08 )
    {
      if ( __cxa_guard_acquire(&byte_2AA8C08) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA88D0,
          DescriptorPtr,
          "UIGridStyleLayout",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UIGridStyleLayout,false>::~ClassRegistrar,
          &unk_2AA88D0,
          &dso_handle);
        __cxa_guard_release(&byte_2AA8C08);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA88D0;
    qword_2AA88C8 = (RBX::Reflection::ClassDescriptor *)&unk_2AA88D0;
  }
  return result;
}


// Address: 0x1cfeb70 | Name: _Z16Class_getNamePtrPN3RBX17UIGridStyleLayoutE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UIGridStyleLayout *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AA8C10;
  if ( !qword_2AA8C10 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA8C10 = result;
  }
  return result;
}


// Address: 0x1cfeba0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17UIGridStyleLayout9SortOrderEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::UIGridStyleLayout::SortOrder>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::singleton();
}


// Address: 0x1cfebb0 | Name: j__ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout9SortOrderEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout9SortOrderEE9singletonEv();
}


// Address: 0x1cfebc0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17UIGridStyleLayout13FillDirectionEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::UIGridStyleLayout::FillDirection>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::singleton();
}


// Address: 0x1cfebd0 | Name: j__ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout13FillDirectionEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout13FillDirectionEE9singletonEv();
}


// Address: 0x1cfebe0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17UIGridStyleLayout19HorizontalAlignmentEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::UIGridStyleLayout::HorizontalAlignment>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::singleton();
}


// Address: 0x1cfebf0 | Name: j__ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout19HorizontalAlignmentEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout19HorizontalAlignmentEE9singletonEv();
}


// Address: 0x1cfec00 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17UIGridStyleLayout17VerticalAlignmentEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::UIGridStyleLayout::VerticalAlignment>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::singleton();
}


// Address: 0x1cfec10 | Name: j__ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout17VerticalAlignmentEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17UIGridStyleLayout17VerticalAlignmentEE9singletonEv();
}


// Address: 0x1d02be0 | Name: _GLOBAL__sub_I_UIGridStyleLayout.cpp
void __cdecl GLOBAL__sub_I_UIGridStyleLayout_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  std::tuple<RBX::Lua::WeakFunctionRef> defaults; // [rsp+0h] [rbp-C8h] BYREF
  RBX::Lua::WeakThreadRef *v5; // [rsp+38h] [rbp-90h]
  RBX::Lua::WeakFunctionRef other; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v7; // [rsp+A0h] [rbp-28h]
  __int64 v8; // [rsp+A8h] [rbp-20h]
  RBX::Reflection::Descriptor::Attributes v9; // 0:r8.1,8:r9.8

  qword_2AA85B8 = (__int64)boost::system::generic_category();
  qword_2AA85C0 = (__int64)boost::system::generic_category();
  qword_2AA85C8 = (__int64)boost::system::system_category();
  dword_2AA85D0 = FLog::RegisterLogGroup("LayoutErrors", &byte_28681A8, FastVarType::FASTVARTYPE_STATIC);
  other.refs.v = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  memset(&other.previous, 0, 36);
  other._vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
  RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&defaults.__base_.__value_.node, &other);
  LOBYTE(v7) = 1;
  v8 = 0;
  *(_OWORD *)&defaults.__base_.__value_.refs.v = v7;
  LODWORD(defaults.__base_.__value_._vptr$WeakThreadRef) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UIGridStyleLayout,void ()(RBX::Lua::WeakFunctionRef),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::UIGridStyleLayout,void (RBX::Lua::WeakFunctionRef),1> *)&unk_2AA85D8,
    (RBX::Reflection::BoundFuncDesc<RBX::UIGridStyleLayout,void (RBX::Lua::WeakFunctionRef),1>::FunctionPtr)RBX::UIGridStyleLayout::setCustomSortFunction,
    0,
    "SetCustomSortFunction",
    "function",
    (const RBX::Lua::WeakFunctionRef *)&defaults.__base_.__value_.node,
    defaults);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&defaults.__base_.__value_.node);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&other);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UIGridStyleLayout,void ()(RBX::Lua::WeakFunctionRef),1>::~BoundFuncDesc,
    &unk_2AA85D8,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::UIGridStyleLayout *)RBX::Reflection::BoundFuncDesc<RBX::UIGridStyleLayout,void ()(RBX::Lua::WeakFunctionRef),1>::~BoundFuncDesc);
  v9.isDeprecated = 1;
  v9.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA8658,
    DescriptorPtr,
    "ApplyLayout",
    RBX::Security::Permissions::None,
    v9);
  qword_2AA8658[0] = &off_29944A8;
  xmmword_2AA86C0 = (unsigned __int64)RBX::UIGridStyleLayout::luaApplyLayout;
  qword_2AA8698 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AA8658, &dso_handle);
  LOBYTE(defaults.__base_.__value_.node) = 0;
  *(_QWORD *)&defaults.__base_.__value_.functionId = 0;
  LODWORD(v5) = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::UIGridStyleLayout::setSortOrder;
  defaults.__base_.__value_.previous = (RBX::Lua::WeakThreadRef *)defaults.__base_.__value_.node;
  *(_OWORD *)&defaults.__base_.__value_._vptr$WeakThreadRef = (unsigned __int64)RBX::UIGridStyleLayout::setSortOrder;
  RBX::Reflection::EnumPropDescriptor<RBX::UIGridStyleLayout,RBX::UIGridStyleLayout::SortOrder>::EnumPropDescriptor<RBX::UIGridStyleLayout::SortOrder (RBX::UIGridStyleLayout::*)(void)const,void (RBX::UIGridStyleLayout::*)(RBX::UIGridStyleLayout::SortOrder)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::UIGridStyleLayout,RBX::UIGridStyleLayout::SortOrder> *)&stru_2AA86D0,
    "SortOrder",
    "Behavior",
    RBX::UIGridStyleLayout::getSortOrder,
    0,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&defaults.__base_.__value_._vptr$WeakThreadRef,
    0,
    (__int64)v5);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::UIGridStyleLayout,RBX::UIGridStyleLayout::SortOrder>::~EnumPropDescriptor,
    &stru_2AA86D0,
    &dso_handle);
  LOBYTE(defaults.__base_.__value_.node) = 0;
  *(_QWORD *)&defaults.__base_.__value_.functionId = 0;
  LODWORD(v5) = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::UIGridStyleLayout::setFillDirection;
  defaults.__base_.__value_.previous = (RBX::Lua::WeakThreadRef *)defaults.__base_.__value_.node;
  *(_OWORD *)&defaults.__base_.__value_._vptr$WeakThreadRef = (unsigned __int64)RBX::UIGridStyleLayout::setFillDirection;
  RBX::Reflection::EnumPropDescriptor<RBX::UIGridStyleLayout,RBX::UIGridStyleLayout::FillDirection>::EnumPropDescriptor<RBX::UIGridStyleLayout::FillDirection (RBX::UIGridStyleLayout::*)(void)const,void (RBX::UIGridStyleLayout::*)(RBX::UIGridStyleLayout::FillDirection)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::UIGridStyleLayout,RBX::UIGridStyleLayout::FillDirection> *)&stru_2AA8738,
    "FillDirection",
    "Behavior",
    RBX::UIGridStyleLayout::getFillDirection,
    0,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&defaults.__base_.__value_._vptr$WeakThreadRef,
    0,
    (__int64)v5);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::UIGridStyleLayout,RBX::UIGridStyleLayout::FillDirection>::~EnumPropDescriptor,
    &stru_2AA8738,
    &dso_handle);
  LOBYTE(defaults.__base_.__value_.node) = 0;
  *(_QWORD *)&defaults.__base_.__value_.functionId = 0;
  LODWORD(v5) = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::UIGridStyleLayout::setHorizontalAlignment;
  defaults.__base_.__value_.previous = (RBX::Lua::WeakThreadRef *)defaults.__base_.__value_.node;
  *(_OWORD *)&defaults.__base_.__value_._vptr$WeakThreadRef = (unsigned __int64)RBX::UIGridStyleLayout::setHorizontalAlignment;
  RBX::Reflection::EnumPropDescriptor<RBX::UIGridStyleLayout,RBX::UIGridStyleLayout::HorizontalAlignment>::EnumPropDescriptor<RBX::UIGridStyleLayout::HorizontalAlignment (RBX::UIGridStyleLayout::*)(void)const,void (RBX::UIGridStyleLayout::*)(RBX::UIGridStyleLayout::HorizontalAlignment)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::UIGridStyleLayout,RBX::UIGridStyleLayout::HorizontalAlignment> *)&stru_2AA87A0,
    (const char *)&stru_456C2E.xmlId.px + 3,
    "Behavior",
    RBX::UIGridStyleLayout::getHorizontalAlignment,
    0,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&defaults.__base_.__value_._vptr$WeakThreadRef,
    0,
    (__int64)v5);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::UIGridStyleLayout,RBX::UIGridStyleLayout::HorizontalAlignment>::~EnumPropDescriptor,
    &stru_2AA87A0,
    &dso_handle);
  LOBYTE(defaults.__base_.__value_.node) = 0;
  *(_QWORD *)&defaults.__base_.__value_.functionId = 0;
  LODWORD(v5) = 31;
  *(_OWORD *)&other._vptr$WeakThreadRef = (unsigned __int64)RBX::UIGridStyleLayout::setVerticalAlignment;
  defaults.__base_.__value_.previous = (RBX::Lua::WeakThreadRef *)defaults.__base_.__value_.node;
  *(_OWORD *)&defaults.__base_.__value_._vptr$WeakThreadRef = (unsigned __int64)RBX::UIGridStyleLayout::setVerticalAlignment;
  RBX::Reflection::EnumPropDescriptor<RBX::UIGridStyleLayout,RBX::UIGridStyleLayout::VerticalAlignment>::EnumPropDescriptor<RBX::UIGridStyleLayout::VerticalAlignment (RBX::UIGridStyleLayout::*)(void)const,void (RBX::UIGridStyleLayout::*)(RBX::UIGridStyleLayout::VerticalAlignment)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::UIGridStyleLayout,RBX::UIGridStyleLayout::VerticalAlignment> *)&stru_2AA8808,
    "VerticalAlignment",
    "Behavior",
    RBX::UIGridStyleLayout::getVerticalAlignment,
    0,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&defaults.__base_.__value_._vptr$WeakThreadRef,
    0,
    (__int64)v5);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::UIGridStyleLayout,RBX::UIGridStyleLayout::VerticalAlignment>::~EnumPropDescriptor,
    &stru_2AA8808,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::UIGridStyleLayout *)RBX::Reflection::EnumPropDescriptor<RBX::UIGridStyleLayout,RBX::UIGridStyleLayout::VerticalAlignment>::~EnumPropDescriptor);
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_2994778;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::UIGridStyleLayout::getAbsoluteContentSize;
  LOBYTE(defaults.__base_.__value_.node) = 0;
  *(_QWORD *)&defaults.__base_.__value_.functionId = 0;
  LODWORD(v5) = 21;
  v3 = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  defaults.__base_.__value_.previous = v5;
  *(__m128i *)&defaults.__base_.__value_._vptr$WeakThreadRef = _mm_loadu_si128((const __m128i *)&defaults.__base_.__value_.node);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA8870,
    v1,
    v3,
    "AbsoluteContentSize",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)&defaults.__base_.__value_._vptr$WeakThreadRef,
    RBX::Security::Permissions::None,
    0);
  stru_2AA8870._vptr$Descriptor = (int (**)(void))&off_28B9A68;
  qword_2AA88C0 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2AA8870.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AA8870._vptr$Descriptor + 3))(&stru_2AA8870) )
    *((_BYTE *)&stru_2AA8870.security + 4) &= 0xF3u;
  stru_2AA8870._vptr$Descriptor = (int (**)(void))&off_29946B8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2AA8870,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UIGridStyleLayout>)(&autoClassRegistrar_1);
  dword_2AA8C1C = 0;
  RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::singleton();
  dword_2AA8C20 = 0;
  RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::SortOrder>::singleton();
  dword_2AA8C24 = 0;
  RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::singleton();
  dword_2AA8C28 = 0;
  RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::FillDirection>::singleton();
  dword_2AA8C2C = 0;
  RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::singleton();
  dword_2AA8C30 = 0;
  RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::HorizontalAlignment>::singleton();
  dword_2AA8C34 = 0;
  RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::singleton();
  dword_2AA8C38 = 0;
  RBX::Reflection::EnumDesc<RBX::UIGridStyleLayout::VerticalAlignment>::singleton();
}


