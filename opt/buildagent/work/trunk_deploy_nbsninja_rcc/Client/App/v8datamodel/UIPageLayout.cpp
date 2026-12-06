// Address: 0x1ced490 | Name: _ZNK3RBX12UIPageLayout17getCurrentPageLuaEv
RBX::GuiObject *__fastcall RBX::UIPageLayout::getCurrentPageLua(const RBX::UIPageLayout *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::GuiObject *v3; // r14
  signed __int32 v4; // ett

  RBX::UILayout::updateLayout((RBX::UILayout *)this, "CurrentPage");
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 65);
  if ( !v1 )
    return 0;
  v2 = *((_DWORD *)v1 + 2);
  v3 = 0;
  while ( v2 )
  {
    v4 = v2;
    v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    if ( v4 == v2 )
    {
      v3 = (RBX::GuiObject *)*((_QWORD *)this + 64);
      if ( !_InterlockedSub(v1 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
        if ( !_InterlockedSub(v1 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
      }
      return v3;
    }
  }
  return v3;
}


// Address: 0x1ced510 | Name: _ZN3RBX12UIPageLayout11setCircularEb
void __fastcall RBX::UIPageLayout::setCircular(RBX::UIPageLayout *this, bool value)
{
  if ( value != *((_BYTE *)this + 528) )
  {
    *((_BYTE *)this + 528) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA6D68);
  }
}


// Address: 0x1ced540 | Name: _ZN3RBX12UIPageLayout10setPaddingENS_4UDimE
void __fastcall RBX::UIPageLayout::setPadding(RBX::UIPageLayout *this, RBX::UDim value)
{
  if ( *((float *)this + 133) != value.scale || *((_DWORD *)this + 134) != value.offset )
  {
    *(RBX::UDim *)((char *)this + 532) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA6DC0);
  }
}


// Address: 0x1ced590 | Name: _ZN3RBX12UIPageLayout11setAnimatedEb
void __fastcall RBX::UIPageLayout::setAnimated(RBX::UIPageLayout *this, bool value)
{
  if ( value != *((_BYTE *)this + 540) )
  {
    *((_BYTE *)this + 540) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA6E18);
  }
}


// Address: 0x1ced5c0 | Name: _ZN3RBX12UIPageLayout14setEasingStyleENS_9TweenInfo16TweenEasingStyleE
void __fastcall RBX::UIPageLayout::setEasingStyle(RBX::UIPageLayout *this, RBX::TweenInfo::TweenEasingStyle style)
{
  if ( *((_DWORD *)this + 136) != style )
  {
    *((_DWORD *)this + 136) = style;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA6E70);
  }
}


// Address: 0x1ced5e0 | Name: _ZN3RBX12UIPageLayout18setEasingDirectionENS_9TweenInfo20TweenEasingDirectionE
void __fastcall RBX::UIPageLayout::setEasingDirection(
        RBX::UIPageLayout *this,
        RBX::TweenInfo::TweenEasingDirection direction)
{
  if ( *((_DWORD *)this + 137) != direction )
  {
    *((_DWORD *)this + 137) = direction;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA6ED8);
  }
}


// Address: 0x1ced600 | Name: _ZN3RBX12UIPageLayout12setTweenTimeEf
void __fastcall RBX::UIPageLayout::setTweenTime(RBX::UIPageLayout *this, float a2, float value)
{
  float v3; // xmm0_4

  v3 = fmaxf(a2, 0.0099999998);
  if ( v3 != *((float *)this + 138) )
  {
    *((float *)this + 138) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA6F40);
  }
}


// Address: 0x1ced630 | Name: _ZN3RBX12UIPageLayout22setGamepadInputEnabledEb
void __fastcall RBX::UIPageLayout::setGamepadInputEnabled(RBX::UIPageLayout *this, bool value)
{
  if ( value != *((_BYTE *)this + 556) )
  {
    *((_BYTE *)this + 556) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA6F98);
  }
}


// Address: 0x1ced650 | Name: _ZN3RBX12UIPageLayout20setTouchInputEnabledEb
void __fastcall RBX::UIPageLayout::setTouchInputEnabled(RBX::UIPageLayout *this, bool value)
{
  if ( value != *((_BYTE *)this + 557) )
  {
    *((_BYTE *)this + 557) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA6FF0);
  }
}


// Address: 0x1ced670 | Name: _ZN3RBX12UIPageLayout26setScrollWheelInputEnabledEb
void __fastcall RBX::UIPageLayout::setScrollWheelInputEnabled(RBX::UIPageLayout *this, bool value)
{
  if ( value != *((_BYTE *)this + 558) )
  {
    *((_BYTE *)this + 558) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA7048);
  }
}


// Address: 0x1ced690 | Name: _ZN3RBX12UIPageLayout4nextEv
void __fastcall RBX::UIPageLayout::next(RBX::UIPageLayout *this)
{
  volatile signed __int32 *v1; // r15
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  RBX::Instance *v4; // rax
  __int64 v5; // rax
  RBX::LayoutNode **v6; // rbp
  RBX::LayoutNode **v7; // r14
  int v8; // r12d
  RBX::Instance *Instance; // rax
  RBX::Instance *v10; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v13; // r13d
  __int64 v14; // rax
  RBX::LayoutNode **v15; // rbp
  RBX::LayoutNode **v16; // r12
  RBX::Instance *v17; // rax
  RBX::Instance *v18; // rbx
  const RBX::Reflection::ClassDescriptor *v19; // r14
  RBX::Reflection::ClassDescriptor *v20; // rax
  RBX::Instance *v21; // [rsp+8h] [rbp-40h]
  int v22; // [rsp+8h] [rbp-40h]

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 65);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    v21 = 0;
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = (RBX::Instance *)*((_QWORD *)this + 64);
        goto LABEL_7;
      }
    }
    v1 = 0;
  }
  else
  {
    v1 = 0;
    v4 = 0;
LABEL_7:
    v21 = v4;
  }
  v5 = *((_QWORD *)this + 17);
  v6 = *(RBX::LayoutNode ***)(v5 + 24);
  v7 = *(RBX::LayoutNode ***)(v5 + 32);
  if ( v6 == v7 )
    goto LABEL_17;
  v8 = 0;
  while ( 1 )
  {
    Instance = RBX::LayoutNode::getInstance(*v6);
    v10 = Instance;
    if ( !Instance )
      goto LABEL_16;
    descriptor = Instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || !(*((unsigned __int8 (__fastcall **)(RBX::Instance *))v10->_vptr$EventSource + 51))(v10) )
    {
      goto LABEL_16;
    }
    v13 = v8 + 1;
    if ( v21 == v10 )
      break;
    ++v8;
LABEL_16:
    v6 += 2;
    if ( v7 == v6 )
      goto LABEL_17;
  }
  if ( v21 && v8 != -1 )
  {
    v14 = *((_QWORD *)this + 17);
    v15 = *(RBX::LayoutNode ***)(v14 + 24);
    v16 = *(RBX::LayoutNode ***)(v14 + 32);
    if ( v15 == v16 )
    {
      if ( v13 < 0 )
        goto LABEL_34;
    }
    else
    {
      v22 = 0;
      do
      {
        v17 = RBX::LayoutNode::getInstance(*v15);
        v18 = v17;
        if ( v17 )
        {
          v19 = v17->descriptor;
          v20 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v19 + 363) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20 + 364) )
            v22 += (*((unsigned __int8 (__fastcall **)(RBX::Instance *))v18->_vptr$EventSource + 51))(v18);
        }
        v15 += 2;
      }
      while ( v16 != v15 );
      if ( v13 < v22 )
      {
LABEL_34:
        RBX::UIPageLayout::jumpToIndex(this, v13);
        goto LABEL_17;
      }
    }
    if ( *((_BYTE *)this + 528) )
      goto LABEL_34;
  }
LABEL_17:
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x1ced8c0 | Name: _ZN3RBX12UIPageLayout8previousEv
void __fastcall RBX::UIPageLayout::previous(RBX::UIPageLayout *this)
{
  volatile signed __int32 *v1; // r12
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  RBX::Instance *v4; // rax
  __int64 v5; // rax
  RBX::LayoutNode **v6; // rbp
  RBX::LayoutNode **v7; // r14
  int v8; // r15d
  RBX::Instance *Instance; // rax
  RBX::Instance *v10; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v13; // [rsp+8h] [rbp-40h]

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 65);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    v13 = 0;
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = (RBX::Instance *)*((_QWORD *)this + 64);
        goto LABEL_7;
      }
    }
    v1 = 0;
  }
  else
  {
    v1 = 0;
    v4 = 0;
LABEL_7:
    v13 = v4;
  }
  v5 = *((_QWORD *)this + 17);
  v6 = *(RBX::LayoutNode ***)(v5 + 24);
  v7 = *(RBX::LayoutNode ***)(v5 + 32);
  if ( v6 == v7 )
    goto LABEL_17;
  v8 = 0;
  while ( 1 )
  {
    Instance = RBX::LayoutNode::getInstance(*v6);
    v10 = Instance;
    if ( !Instance )
      goto LABEL_16;
    descriptor = Instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || !(*((unsigned __int8 (__fastcall **)(RBX::Instance *))v10->_vptr$EventSource + 51))(v10) )
    {
      goto LABEL_16;
    }
    if ( v13 == v10 )
      break;
    ++v8;
LABEL_16:
    v6 += 2;
    if ( v7 == v6 )
      goto LABEL_17;
  }
  if ( v13 && v8 != -1 && (v8 > 0 || *((_BYTE *)this + 528)) )
    RBX::UIPageLayout::jumpToIndex(this, v8 - 1);
LABEL_17:
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x1ceda60 | Name: _ZN3RBX12UIPageLayout6jumpToEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::UIPageLayout::jumpTo(RBX::UIPageLayout *this, boost::shared_ptr<RBX::Instance> instance)
{
  RBX::GuiObject *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v5; // rax
  RBX::LayoutNode **v6; // r12
  RBX::LayoutNode **v7; // r13
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v8; // rbp
  int v9; // r15d
  RBX::Instance *v10; // rax
  RBX::Instance *v11; // rbx
  const RBX::Reflection::ClassDescriptor *v12; // r14
  RBX::Reflection::ClassDescriptor *v13; // rax
  __int64 v14; // rsi
  const char *v15; // rsi
  volatile signed __int32 *v16; // rbx
  __int64 v17; // rsi
  const char *v18; // rsi
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v19; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v20; // [rsp+10h] [rbp-38h]

  v2 = (RBX::GuiObject *)instance.px->_vptr$EventSource;
  if ( !instance.px->_vptr$EventSource
    || (descriptor = v2->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    v17 = *((_QWORD *)this + 8);
    if ( (*(_BYTE *)v17 & 1) != 0 )
      v18 = *(const char **)(v17 + 16);
    else
      v18 = (const char *)(v17 + 1);
    RBX::throw_runtime_error("Object passed to %s JumpTo is not a GuiObject", v18);
  }
  RBX::shared_from<RBX::GuiObject>(&v19, v2);
  v5 = *((_QWORD *)this + 17);
  v6 = *(RBX::LayoutNode ***)(v5 + 24);
  v7 = *(RBX::LayoutNode ***)(v5 + 32);
  if ( v6 == v7 )
    goto LABEL_11;
  v8 = v19;
  v9 = 0;
  while ( 1 )
  {
    v10 = RBX::LayoutNode::getInstance(*v6);
    v11 = v10;
    if ( !v10 )
      goto LABEL_10;
    v12 = v10->descriptor;
    v13 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v12 + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) > *((unsigned __int16 *)v13
                                                                                             + 364)
      || !(*((unsigned __int8 (__fastcall **)(RBX::Instance *))v11->_vptr$EventSource + 51))(v11) )
    {
      goto LABEL_10;
    }
    if ( v8 == v11 )
      break;
    ++v9;
LABEL_10:
    v6 += 2;
    if ( v7 == v6 )
      goto LABEL_11;
  }
  if ( v9 == -1 )
  {
LABEL_11:
    v14 = *((_QWORD *)this + 8);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::throw_runtime_error("Object passed to %s JumpTo is not part of the layout", v15);
  }
  RBX::UIPageLayout::jumpToIndex(this, v9);
  v16 = v20;
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
}


// Address: 0x1cedc30 | Name: _ZN3RBX12UIPageLayout11jumpToIndexEi
void __fastcall RBX::UIPageLayout::jumpToIndex(RBX::UIPageLayout *this, int index)
{
  float v2; // xmm1_4
  __int64 v3; // rax
  RBX::LayoutNode **v4; // rbp
  RBX::LayoutNode **v5; // r14
  int v6; // r12d
  int v7; // r13d
  RBX::Instance *Instance; // rax
  RBX::Instance *v9; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v12; // rax
  RBX::LayoutNode **v13; // rbp
  RBX::LayoutNode **v14; // r14
  int v15; // r15d
  RBX::Instance *v16; // rax
  RBX::GuiObject *v17; // rbx
  const RBX::Reflection::ClassDescriptor *v18; // r12
  RBX::Reflection::ClassDescriptor *v19; // rax
  RBX::UIPageLayout *v20; // r14
  int v21; // ecx
  int v22; // edx
  int v23; // esi
  bool v24; // al
  double v25; // xmm0_8
  unsigned __int64 v26; // rdx
  boost::shared_ptr<RBX::GuiObject> v27; // kr00_16
  volatile signed __int32 *pi; // rbx
  int v29; // [rsp+8h] [rbp-60h]
  boost::shared_ptr<RBX::GuiObject> v30; // [rsp+10h] [rbp-58h] BYREF
  RBX::UIPageLayout *v31; // [rsp+20h] [rbp-48h]
  boost::shared_ptr<RBX::GuiObject> object; // [rsp+28h] [rbp-40h] BYREF

  v31 = this;
  v3 = *((_QWORD *)this + 17);
  v4 = *(RBX::LayoutNode ***)(v3 + 24);
  v5 = *(RBX::LayoutNode ***)(v3 + 32);
  if ( v4 == v5 )
    return;
  v6 = index;
  v7 = 0;
  do
  {
    Instance = RBX::LayoutNode::getInstance(*v4);
    if ( Instance )
    {
      v9 = Instance;
      descriptor = Instance->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v7 += (*((unsigned __int8 (__fastcall **)(RBX::Instance *))v9->_vptr$EventSource + 51))(v9);
    }
    v4 += 2;
  }
  while ( v5 != v4 );
  if ( v7 <= 0 )
    return;
  if ( !*((_BYTE *)v31 + 528) )
    v6 = (index % v7 + v7) % v7;
  v29 = v6;
  v12 = *((_QWORD *)v31 + 17);
  v13 = *(RBX::LayoutNode ***)(v12 + 24);
  v14 = *(RBX::LayoutNode ***)(v12 + 32);
  if ( v13 == v14 )
  {
LABEL_18:
    v30 = 0;
    goto LABEL_19;
  }
  v15 = 0;
  while ( 1 )
  {
    v16 = RBX::LayoutNode::getInstance(*v13);
    if ( !v16 )
      goto LABEL_17;
    v17 = (RBX::GuiObject *)v16;
    v18 = v16->descriptor;
    v19 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v18 + 363) - (unsigned int)*((unsigned __int16 *)v19 + 363) > *((unsigned __int16 *)v19
                                                                                             + 364)
      || !(*((unsigned __int8 (__fastcall **)(RBX::GuiObject *))v17->_vptr$EventSource + 51))(v17) )
    {
      goto LABEL_17;
    }
    if ( v15 == (index % v7 + v7) % v7 )
      break;
    ++v15;
LABEL_17:
    v13 += 2;
    if ( v14 == v13 )
      goto LABEL_18;
  }
  RBX::shared_from<RBX::GuiObject>(&v30.px, v17);
LABEL_19:
  v20 = v31;
  v21 = (int)(*((float *)v31 + 140) + 0.5);
  v22 = (v21 % v7 + v7) % v7;
  v23 = v29 - v22;
  if ( v29 - v22 < 1 )
    v23 = v22 - v29;
  v24 = *((_BYTE *)v31 + 528) != 0 && v23 > v7 / 2 && v23 < v7;
  if ( v22 < v29 && v24 )
  {
    v7 = -v7;
  }
  else
  {
    if ( !v24 )
      v7 = 0;
    if ( v22 <= v29 )
      v7 = 0;
  }
  HIDWORD(v25) = 0;
  *(float *)&v25 = (float)(v7 + v21 + v29 - v22);
  RBX::UIPageLayout::animate(v31, v2);
  v27 = v30;
  object = v30;
  if ( v30.pn.pi_ )
    _InterlockedAdd(&v30.pn.pi_->use_count_, 1u);
  RBX::UIPageLayout::DEPRECATED_setCurrentPage(v20, (boost::shared_ptr<RBX::GuiObject>)__PAIR128__(v26, &object));
  if ( v27.pn.pi_ )
  {
    if ( !_InterlockedSub(&v27.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v27.pn.pi_->_vptr$sp_counted_base + 2))(
        v27.pn.pi_,
        v25);
      if ( !_InterlockedSub(&v27.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27.pn.pi_->_vptr$sp_counted_base + 3))(v27.pn.pi_);
    }
  }
  pi = (volatile signed __int32 *)v30.pn.pi_;
  if ( v30.pn.pi_ && !_InterlockedSub(&v30.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)pi + 16LL))(pi, v25);
    if ( !_InterlockedSub(pi + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
  }
}


// Address: 0x1cedf40 | Name: _ZN3RBX12UIPageLayout16getPageFromIndexEi
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::UIPageLayout::getPageFromIndex(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::UIPageLayout *this,
        int index)
{
  __int64 v3; // rax
  RBX::LayoutNode **v4; // rbp
  RBX::LayoutNode **v5; // r12
  int v7; // r13d
  RBX::Instance *Instance; // rax
  RBX::GuiObject *v9; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **result; // rax

  v3 = *((_QWORD *)this + 17);
  v4 = *(RBX::LayoutNode ***)(v3 + 24);
  v5 = *(RBX::LayoutNode ***)(v3 + 32);
  if ( v4 != v5 )
  {
    v7 = 0;
    do
    {
      Instance = RBX::LayoutNode::getInstance(*v4);
      if ( Instance )
      {
        v9 = (RBX::GuiObject *)Instance;
        descriptor = Instance->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          if ( (*((unsigned __int8 (__fastcall **)(RBX::GuiObject *))v9->_vptr$EventSource + 51))(v9) )
          {
            if ( v7 == index )
            {
              RBX::shared_from<RBX::GuiObject>(a1, v9);
              return a1;
            }
            ++v7;
          }
        }
      }
      v4 += 2;
    }
    while ( v5 != v4 );
  }
  result = a1;
  *(_OWORD *)a1 = 0;
  return result;
}


// Address: 0x1cee010 | Name: _ZN3RBX12UIPageLayout14getIndexOfPageEPNS_9GuiObjectE
int __fastcall RBX::UIPageLayout::getIndexOfPage(RBX::UIPageLayout *this, RBX::GuiObject *instance)
{
  __int64 v2; // rax
  RBX::LayoutNode **v3; // rbx
  RBX::LayoutNode **v4; // r12
  int result; // eax
  int v6; // r13d
  RBX::Instance *v7; // rax
  RBX::GuiObject *v8; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = *((_QWORD *)this + 17);
  v3 = *(RBX::LayoutNode ***)(v2 + 24);
  v4 = *(RBX::LayoutNode ***)(v2 + 32);
  result = -1;
  if ( v3 != v4 )
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = RBX::LayoutNode::getInstance(*v3);
      if ( v7 )
      {
        v8 = (RBX::GuiObject *)v7;
        descriptor = v7->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          if ( (*((unsigned __int8 (__fastcall **)(RBX::GuiObject *))v8->_vptr$EventSource + 51))(v8) )
          {
            if ( v8 == instance )
              return v6;
            ++v6;
          }
        }
      }
      v3 += 2;
      if ( v4 == v3 )
        return -1;
    }
  }
  return result;
}


// Address: 0x1cee0d0 | Name: _ZN3RBX12UIPageLayout11getNumPagesEv
int __fastcall RBX::UIPageLayout::getNumPages(RBX::UIPageLayout *this)
{
  __int64 v1; // rax
  RBX::LayoutNode **v2; // rbx
  RBX::LayoutNode **v3; // r12
  int i; // r14d
  RBX::Instance *Instance; // rax
  RBX::Instance *v6; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = *((_QWORD *)this + 17);
  v2 = *(RBX::LayoutNode ***)(v1 + 24);
  v3 = *(RBX::LayoutNode ***)(v1 + 32);
  for ( i = 0; v3 != v2; v2 += 2 )
  {
    Instance = RBX::LayoutNode::getInstance(*v2);
    if ( Instance )
    {
      v6 = Instance;
      descriptor = Instance->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        i += (*((unsigned __int8 (__fastcall **)(RBX::Instance *))v6->_vptr$EventSource + 51))(v6);
    }
  }
  return i;
}


// Address: 0x1cee150 | Name: _ZN3RBX12UIPageLayoutC2Ev
void __fastcall RBX::UIPageLayout::UIPageLayout(RBX::UIPageLayout *this)
{
  char v1; // [rsp+0h] [rbp-48h] BYREF
  char v2[13]; // [rsp+1h] [rbp-47h] BYREF
  __int16 v3; // [rsp+Eh] [rbp-3Ah]
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::UIGridStyleLayout::UIGridStyleLayout(this, 4u);
  *(_QWORD *)this = &off_2992778;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2991B10;
  *((_QWORD *)this + 35) = &off_2991CD0;
  RBX::TouchScrollable::TouchScrollable((RBX::TouchScrollable *)((char *)this + 280), (RBX::Instance *)this);
  *(_QWORD *)this = off_2991B10;
  *((_QWORD *)this + 35) = &off_2991CD0;
  *(_QWORD *)((char *)this + 532) = 0;
  *(_OWORD *)((char *)this + 513) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  *(_OWORD *)((char *)this + 488) = 0;
  *((_BYTE *)this + 540) = 1;
  *((_QWORD *)this + 68) = 0x100000002LL;
  *((_DWORD *)this + 138) = 1065353216;
  *((_WORD *)this + 278) = 257;
  *((_BYTE *)this + 558) = 1;
  *((_OWORD *)this + 35) = 0;
  *(_QWORD *)((char *)this + 574) = 0;
  *(_OWORD *)((char *)this + 616) = 0;
  *(_OWORD *)((char *)this + 600) = 0;
  *(_OWORD *)((char *)this + 584) = 0;
  *((_QWORD *)this + 79) = 0;
  v3 = 0;
  ptr = 0;
  v1 = 24;
  strcpy(v2, "UIPageLayout");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1cee4d0 | Name: _ZNK3RBX12UIPageLayout17getScrollPositionEv
RBX::Vector2 __fastcall RBX::UIPageLayout::getScrollPosition(const RBX::UIPageLayout *this)
{
  volatile signed __int32 *v1; // rbx
  __m128 v2; // xmm0
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  const RBX::GuiBase2d *v6; // rdi
  __m128 v7; // xmm1
  float v8; // xmm2_4
  float v9; // xmm1_4
  __m128 v10; // xmm1
  __m128 v11; // [rsp+0h] [rbp-28h]

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  v2 = 0;
  if ( v1 )
  {
    v4 = *((_DWORD *)v1 + 2);
    do
    {
      if ( !v4 )
        return *(RBX::Vector2 *)v2.m128_f32;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v1 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = (const RBX::GuiBase2d *)*((_QWORD *)this + 19);
    if ( !v6 )
    {
      v2.m128_u64[0] = 0;
      if ( _InterlockedSub(v1 + 2, 1u) )
        return *(RBX::Vector2 *)v2.m128_f32;
      goto LABEL_15;
    }
    *(RBX::Vector2 *)v2.m128_f32 = RBX::GuiBase2d::getAbsoluteSize(v6);
    if ( *((_DWORD *)this + 44) )
      v7 = *(__m128 *)&up.x;
    else
      v7 = (__m128)0x3F800000u;
    v8 = v2.m128_f32[0] * v7.m128_f32[0];
    v9 = _mm_shuffle_ps(v7, v7, 229).m128_f32[0];
    v11 = v2;
    v2 = _mm_shuffle_ps(v2, v2, 229);
    v2.m128_f32[0] = RBX::UDim::transform(
                       (const RBX::UDim *)((char *)this + 532),
                       (float)(v2.m128_f32[0] * v9) + v8,
                       v9);
    if ( *((_DWORD *)this + 44) )
      v10 = *(__m128 *)&up.x;
    else
      v10 = (__m128)0x3F800000u;
    v2.m128_u64[0] = _mm_mul_ps(
                       _mm_mul_ps(
                         (__m128)_mm_shuffle_epi32(
                                   _mm_xor_si128(_mm_cvtsi32_si128(*((_DWORD *)this + 140)), *(__m128i *)&stru_3E4970.x),
                                   80),
                         v10),
                       _mm_sub_ps(v11, _mm_mul_ps(_mm_shuffle_ps(v2, v2, 224), v10))).m128_u64[0];
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
LABEL_15:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v1 + 24LL))(v1, *(double *)v2.m128_u64);
    }
  }
  return *(RBX::Vector2 *)v2.m128_f32;
}


// Address: 0x1cee620 | Name: _ZNK3RBX12UIPageLayout13getAxisVectorEv
RBX::Vector2 __fastcall RBX::UIPageLayout::getAxisVector(const RBX::UIPageLayout *this)
{
  if ( *((_DWORD *)this + 44) )
    return (RBX::Vector2)0x3F80000000000000LL;
  else
    return (RBX::Vector2)1065353216LL;
}


// Address: 0x1cee640 | Name: _ZThn280_NK3RBX12UIPageLayout17getScrollPositionEv
void __fastcall `non-virtual thunk to'RBX::UIPageLayout::getScrollPosition(const RBX::UIPageLayout *this)
{
  RBX::UIPageLayout::getScrollPosition((const RBX::UIPageLayout *)((char *)this - 280));
}


// Address: 0x1cee650 | Name: _ZN3RBX12UIPageLayout17setScrollPositionERKN3G3D7Vector2E
void __fastcall RBX::UIPageLayout::setScrollPosition(RBX::UIPageLayout *this, const RBX::Vector2 *position)
{
  __m128 v2; // xmm0
  volatile signed __int32 *v3; // r12
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  const RBX::GuiBase2d *v7; // rdi
  __m128 v8; // xmm2
  float v9; // xmm1_4
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  float v12; // xmm1_4
  float v13; // xmm3_4
  __int64 v14; // rax
  RBX::LayoutNode **v15; // r13
  RBX::LayoutNode **v16; // rbp
  RBX::Instance *Instance; // rax
  RBX::Instance *v18; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float v21; // xmm0_4
  int v22; // eax
  float v23; // xmm1_4
  float v24; // [rsp+Ch] [rbp-6Ch]
  float v25; // [rsp+10h] [rbp-68h]
  int v26; // [rsp+10h] [rbp-68h]
  float v27; // [rsp+20h] [rbp-58h]
  __m128 v28; // [rsp+30h] [rbp-48h]

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    v5 = *((_DWORD *)v3 + 2);
    while ( v5 )
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange(v3 + 2, v5 + 1, v5);
      if ( v6 == v5 )
      {
        v7 = (const RBX::GuiBase2d *)*((_QWORD *)this + 19);
        if ( v7 )
        {
          *(RBX::Vector2 *)v2.m128_f32 = RBX::GuiBase2d::getAbsoluteSize(v7);
          v8 = v2;
          v9 = v2.m128_f32[0];
          if ( *((_DWORD *)this + 44) )
            v10 = *(__m128 *)&up.x;
          else
            v10 = (__m128)0x3F800000u;
          v27 = v9;
          v25 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0];
          v24 = RBX::UDim::transform(
                  (const RBX::UDim *)((char *)this + 532),
                  (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] * v25) + (float)(v9 * v10.m128_f32[0]),
                  v9 * v10.m128_f32[0]);
          if ( *((_DWORD *)this + 44) )
            v11 = *(__m128 *)&up.x;
          else
            v11 = (__m128)0x3F800000u;
          v28 = v11;
          *(double *)v11.m128_u64 = (*(double (__fastcall **)(RBX::UIPageLayout *))(*(_QWORD *)this + 320LL))(this);
          v12 = _mm_shuffle_ps(v28, v28, 229).m128_f32[0];
          v13 = *((float *)this + 140)
              - (float)((float)((float)((float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] - position->y)
                                      / (float)(v25 - (float)(v24 * v12)))
                              * v12)
                      + (float)((float)((float)(v11.m128_f32[0] - position->x)
                                      / (float)(v27 - (float)(v24 * v28.m128_f32[0])))
                              * v28.m128_f32[0]));
          *((float *)this + 140) = v13;
          if ( !*((_BYTE *)this + 528) )
          {
            v14 = *((_QWORD *)this + 17);
            v15 = *(RBX::LayoutNode ***)(v14 + 24);
            v16 = *(RBX::LayoutNode ***)(v14 + 32);
            if ( v15 == v16 )
            {
              v22 = 0;
              v21 = v13;
            }
            else
            {
              v26 = 0;
              do
              {
                Instance = RBX::LayoutNode::getInstance(*v15);
                v18 = Instance;
                if ( Instance )
                {
                  descriptor = Instance->descriptor;
                  DescriptorPtr = Class_getDescriptorPtr(0);
                  if ( *((unsigned __int16 *)descriptor + 363)
                     - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr
                                                                                   + 364) )
                    v26 += (*((unsigned __int8 (__fastcall **)(RBX::Instance *))v18->_vptr$EventSource + 51))(v18);
                }
                v15 += 2;
              }
              while ( v16 != v15 );
              v21 = *((float *)this + 140);
              v22 = v26;
            }
            v23 = fminf((float)v22 + -1.0, fmaxf(0.0, v13));
            if ( v21 != v23 )
            {
              *((float *)this + 140) = v23;
              RBX::UILayout::layoutPositioningChanged((RBX::UILayout *)this);
            }
          }
        }
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        return;
      }
    }
  }
}


// Address: 0x1cee900 | Name: _ZN3RBX12UIPageLayout17setAnimationDeltaEf
void __fastcall RBX::UIPageLayout::setAnimationDelta(RBX::UILayout *this, float a2, float value)
{
  if ( *((float *)this + 140) != a2 )
  {
    *((float *)this + 140) = a2;
    RBX::UILayout::layoutPositioningChanged(this);
  }
}


// Address: 0x1cee920 | Name: _ZThn280_N3RBX12UIPageLayout17setScrollPositionERKN3G3D7Vector2E
void __fastcall `non-virtual thunk to'RBX::UIPageLayout::setScrollPosition(
        RBX::UIPageLayout *this,
        const RBX::Vector2 *position)
{
  RBX::UIPageLayout::setScrollPosition((RBX::UIPageLayout *)((char *)this - 280), position);
}


// Address: 0x1cee930 | Name: _ZN3RBX12UIPageLayout16scrollByPositionERKN3G3D7Vector2Eb
// local variable allocation has failed, the output may be wrong!
bool __fastcall RBX::UIPageLayout::scrollByPosition(
        RBX::UIPageLayout *this,
        const RBX::Vector2 *inputDelta,
        bool printWarnings)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __m128 v6; // xmm0
  int v7; // ebp
  __m128 v9; // xmm2
  __m128 v10; // xmm1
  float v11; // xmm0_4
  bool v12; // cl
  float v13; // xmm3_4
  __int64 v14; // rax
  RBX::LayoutNode **v15; // r13
  RBX::LayoutNode **v16; // r15
  RBX::Instance *Instance; // rax
  RBX::Instance *v18; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v21; // eax
  bool v22; // cl
  float v23; // xmm1_4
  bool v24; // al
  bool v25; // [rsp+5h] [rbp-43h]
  int v26; // [rsp+8h] [rbp-40h]

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_8;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    if ( !*((_QWORD *)this + 19) )
    {
      LOBYTE(v7) = 0;
      if ( _InterlockedSub(v3 + 2, 1u) )
        return v7;
      goto LABEL_29;
    }
    if ( *((_DWORD *)this + 44) )
      v6 = *(__m128 *)&up.x;
    else
      v6 = (__m128)0x3F800000u;
    v9 = _mm_mul_ps(_mm_div_ps((__m128)*(_QWORD *)inputDelta, (__m128)xmmword_3E54F0), v6);
    v10.m128_f32[0] = _mm_shuffle_ps(v9, v9, 229).m128_f32[0] + v9.m128_f32[0];
    v11 = *((float *)this + 140);
    if ( *((_BYTE *)this + 528) )
    {
      v7 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)0LL, v10)) & 1;
    }
    else
    {
      LOBYTE(inputDelta) = 0;
      v12 = v10.m128_f32[0] != 0.0;
      printWarnings = (float)(v11 - v10.m128_f32[0]) < 0.0;
      v13 = *((float *)this + 140);
      if ( (float)(v11 - v10.m128_f32[0]) >= 0.0 )
        v13 = v10.m128_f32[0];
      v14 = *((_QWORD *)this + 17);
      v15 = *(RBX::LayoutNode ***)(v14 + 24);
      v16 = *(RBX::LayoutNode ***)(v14 + 32);
      if ( v15 == v16 )
      {
        v21 = 0;
      }
      else
      {
        v25 = (float)(v11 - v10.m128_f32[0]) < 0.0;
        v26 = 0;
        do
        {
          Instance = RBX::LayoutNode::getInstance(*v15);
          v18 = Instance;
          if ( Instance )
          {
            descriptor = Instance->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            *(_QWORD *)&printWarnings = *((unsigned __int16 *)DescriptorPtr + 363);
            if ( (unsigned int)*((unsigned __int16 *)descriptor + 363) - printWarnings <= *((unsigned __int16 *)DescriptorPtr
                                                                                          + 364) )
              v26 += (*((unsigned __int8 (__fastcall **)(RBX::Instance *, const RBX::Vector2 *))v18->_vptr$EventSource
                      + 51))(
                       v18,
                       inputDelta);
          }
          v15 += 2;
        }
        while ( v16 != v15 );
        v11 = *((float *)this + 140);
        v12 = v10.m128_f32[0] != 0.0;
        LOBYTE(inputDelta) = 0;
        printWarnings = v25;
        v21 = v26;
      }
      v22 = printWarnings || v12;
      v23 = (float)(v21 - 1);
      v24 = (float)(v11 - v13) > v23;
      if ( (float)(v11 - v13) > v23 )
        v13 = v11 - v23;
      LOBYTE(v7) = v24 || v22 || v11 < 0.0 || v11 > v23;
      v10.m128_f32[0] = v13;
    }
    *((float *)this + 140) = v11 - v10.m128_f32[0];
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
LABEL_29:
      (*(void (__fastcall **)(volatile signed __int32 *, const RBX::Vector2 *, bool))(*(_QWORD *)v3 + 16LL))(
        v3,
        inputDelta,
        printWarnings);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  else
  {
LABEL_8:
    LOBYTE(v7) = 0;
  }
  return v7;
}


// Address: 0x1ceeb80 | Name: _ZThn280_N3RBX12UIPageLayout16scrollByPositionERKN3G3D7Vector2Eb
void __fastcall `non-virtual thunk to'RBX::UIPageLayout::scrollByPosition(
        RBX::UIPageLayout *this,
        const RBX::Vector2 *inputDelta,
        bool printWarnings)
{
  RBX::UIPageLayout::scrollByPosition((RBX::UIPageLayout *)((char *)this - 280), inputDelta, 0);
}


// Address: 0x1ceeb90 | Name: _ZN3RBX12UIPageLayout13getScrollRectEv
RBX::Rect2D __fastcall RBX::UIPageLayout::getScrollRect(RBX::UIPageLayout *this)
{
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  result.min = 0;
  result.max = 0;
  return result;
}


// Address: 0x1ceeba0 | Name: _ZThn280_N3RBX12UIPageLayout13getScrollRectEv
void __fastcall `non-virtual thunk to'RBX::UIPageLayout::getScrollRect(RBX::UIPageLayout *this)
{
  ;
}


// Address: 0x1ceebb0 | Name: _ZNK3RBX12UIPageLayout17canScrollVerticalEv
bool __fastcall RBX::UIPageLayout::canScrollVertical(const RBX::UIPageLayout *this)
{
  return *((_DWORD *)this + 44) == 1;
}


// Address: 0x1ceebc0 | Name: _ZThn280_NK3RBX12UIPageLayout17canScrollVerticalEv
void __fastcall `non-virtual thunk to'RBX::UIPageLayout::canScrollVertical(const RBX::UIPageLayout *this)
{
  ;
}


// Address: 0x1ceebd0 | Name: _ZNK3RBX12UIPageLayout19canScrollHorizontalEv
bool __fastcall RBX::UIPageLayout::canScrollHorizontal(const RBX::UIPageLayout *this)
{
  return *((_DWORD *)this + 44) == 0;
}


// Address: 0x1ceebe0 | Name: _ZThn280_NK3RBX12UIPageLayout19canScrollHorizontalEv
void __fastcall `non-virtual thunk to'RBX::UIPageLayout::canScrollHorizontal(const RBX::UIPageLayout *this)
{
  ;
}


// Address: 0x1ceebf0 | Name: _ZNK3RBX12UIPageLayout10getMaxSizeEv
RBX::Vector2 __fastcall RBX::UIPageLayout::getMaxSize(const RBX::UIPageLayout *this)
{
  return (RBX::Vector2)0x7F8000007F800000LL;
}


// Address: 0x1ceec00 | Name: _ZThn280_NK3RBX12UIPageLayout10getMaxSizeEv
void __fastcall `non-virtual thunk to'RBX::UIPageLayout::getMaxSize(const RBX::UIPageLayout *this)
{
  ;
}


// Address: 0x1ceec10 | Name: _ZNK3RBX12UIPageLayout16getVisibleRect2DEv
RBX::Rect2D __fastcall RBX::UIPageLayout::getVisibleRect2D(const RBX::UIPageLayout *this)
{
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  result.min = 0;
  result.max = 0;
  return result;
}


// Address: 0x1ceec20 | Name: _ZThn280_NK3RBX12UIPageLayout16getVisibleRect2DEv
void __fastcall `non-virtual thunk to'RBX::UIPageLayout::getVisibleRect2D(const RBX::UIPageLayout *this)
{
  ;
}


// Address: 0x1ceec30 | Name: _ZNK3RBX12UIPageLayout18getCanvasRectLocalEv
RBX::Rect2D __fastcall RBX::UIPageLayout::getCanvasRectLocal(const RBX::UIPageLayout *this)
{
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  result.min = 0;
  result.max = 0;
  return result;
}


// Address: 0x1ceec40 | Name: _ZThn280_NK3RBX12UIPageLayout18getCanvasRectLocalEv
void __fastcall `non-virtual thunk to'RBX::UIPageLayout::getCanvasRectLocal(const RBX::UIPageLayout *this)
{
  ;
}


// Address: 0x1ceec50 | Name: _ZNK3RBX12UIPageLayout20canScrollInDirectionEN3G3D7Vector2E
char __fastcall RBX::UIPageLayout::canScrollInDirection(
        const RBX::UIPageLayout *this,
        double a2,
        RBX::Vector2 direction)
{
  return 1;
}


// Address: 0x1ceec60 | Name: _ZThn280_NK3RBX12UIPageLayout20canScrollInDirectionEN3G3D7Vector2E
void __fastcall `non-virtual thunk to'RBX::UIPageLayout::canScrollInDirection(
        const RBX::UIPageLayout *this,
        double a2,
        RBX::Vector2 direction)
{
  ;
}


// Address: 0x1ceecd0 | Name: _ZN3RBX12UIPageLayout19setParentScrollableEN5boost8weak_ptrINS_15TouchScrollableEEE
void __fastcall RBX::UIPageLayout::setParentScrollable(
        RBX::UIPageLayout *this,
        boost::weak_ptr<RBX::TouchScrollable> value)
{
  volatile signed __int32 *v3; // r14
  volatile signed __int32 *v4; // rdi

  *((_QWORD *)this + 75) = value.px->_vptr$TouchScrollable;
  v3 = *(volatile signed __int32 **)&value.px->scrollingDirection;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 76);
  if ( v3 != v4 )
  {
    if ( v3 )
    {
      _InterlockedAdd(v3 + 3, 1u);
      v4 = (volatile signed __int32 *)*((_QWORD *)this + 76);
    }
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, boost::weak_ptr<RBX::TouchScrollable>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 24LL))(
          v4,
          value.px,
          value.pn.pi_);
    }
    *((_QWORD *)this + 76) = v3;
  }
}


// Address: 0x1ceed30 | Name: _ZThn280_N3RBX12UIPageLayout19setParentScrollableEN5boost8weak_ptrINS_15TouchScrollableEEE
void __fastcall `non-virtual thunk to'RBX::UIPageLayout::setParentScrollable(
        RBX::UIPageLayout *this,
        boost::weak_ptr<RBX::TouchScrollable> value)
{
  volatile signed __int32 *v3; // r14
  volatile signed __int32 *v4; // rdi

  *((_QWORD *)this + 40) = value.px->_vptr$TouchScrollable;
  v3 = *(volatile signed __int32 **)&value.px->scrollingDirection;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 41);
  if ( v3 != v4 )
  {
    if ( v3 )
    {
      _InterlockedAdd(v3 + 3, 1u);
      v4 = (volatile signed __int32 *)*((_QWORD *)this + 41);
    }
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, boost::weak_ptr<RBX::TouchScrollable>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 24LL))(
          v4,
          value.px,
          value.pn.pi_);
    }
    *((_QWORD *)this + 41) = v3;
  }
}


// Address: 0x1ceed90 | Name: _ZN3RBX12UIPageLayout12toPageLayoutEv
RBX::UIPageLayout *__fastcall RBX::UIPageLayout::toPageLayout(RBX::UIPageLayout *this)
{
  return this;
}


// Address: 0x1ceeda0 | Name: _ZThn280_N3RBX12UIPageLayout12toPageLayoutEv
void __fastcall `non-virtual thunk to'RBX::UIPageLayout::toPageLayout(RBX::UIPageLayout *this)
{
  ;
}


// Address: 0x1ceedb0 | Name: _ZN3RBX12UIPageLayout21doProcessGamepadEventERKN5boost10shared_ptrINS_11InputObjectEEEb
bool __fastcall RBX::UIPageLayout::doProcessGamepadEvent(
        RBX::UIPageLayout *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        const bool inputOver)
{
  RBX::UIPageLayout *v4; // r15
  RBX::UIPageLayout *v5; // rax
  RBX::UIPageLayout *v6; // rbp
  __int64 v7; // rbx
  bool v8; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GamepadService *px; // rdi
  RBX::UIPageLayout *v11; // rax
  RBX::UIPageLayout *v12; // rbp
  __int64 v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::GuiService **v15; // rax
  RBX::GuiService *v16; // rbp
  RBX::GuiObject *SelectedGuiObject; // rax
  RBX::GuiObject *v18; // rcx
  volatile signed __int32 *v19; // r13
  signed __int32 v20; // eax
  RBX::GuiObject *v21; // rdx
  signed __int32 v22; // ett
  RBX::Instance *parent; // rcx
  volatile signed __int32 *v24; // rbx
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  bool v27; // bp
  int v28; // eax
  volatile signed __int32 *v29; // r14
  signed __int32 v30; // eax
  signed __int32 v31; // ett
  RBX::GuiObject *v32; // r12
  RBX::Instance *v33; // rbx
  __int64 v34; // rbp
  RBX::Reflection::ClassDescriptor *v35; // rax
  signed __int32 v37; // eax
  signed __int32 v38; // ett
  RBX::GuiObject *v39; // r12
  RBX::Instance *v40; // rbx
  __int64 v41; // rbp
  RBX::Reflection::ClassDescriptor *v42; // rax
  RBX::GuiService *v43; // [rsp+0h] [rbp-38h]

  if ( !*((_BYTE *)this + 556) )
    return 0;
  v4 = this;
  v5 = (RBX::UIPageLayout *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    do
    {
      v6 = v5;
      v5 = (RBX::UIPageLayout *)*((_QWORD *)v5 + 11);
    }
    while ( v5 );
  }
  else
  {
    v6 = this;
  }
  v7 = *((_QWORD *)v6 + 3);
  v8 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !v6
    || *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    return v8;
  }
  px = (RBX::GamepadService *)RBX::ServiceProvider::refByClass<RBX::GamepadService>(v6)->px;
  if ( !px || !RBX::GamepadService::isNavigationGamepad(px, *((RBX::InputObject::UserInputType *)event->px + 32)) )
    return 0;
  v11 = (RBX::UIPageLayout *)*((_QWORD *)v4 + 11);
  if ( v11 )
  {
    do
    {
      v12 = v11;
      v11 = (RBX::UIPageLayout *)*((_QWORD *)v11 + 11);
    }
    while ( v11 );
  }
  else
  {
    v12 = v4;
  }
  v13 = *((_QWORD *)v12 + 3);
  v8 = 0;
  v14 = Class_getDescriptorPtr(0);
  if ( !v12
    || *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)v14 + 363) > *((unsigned __int16 *)v14
                                                                                           + 364) )
  {
    return v8;
  }
  v15 = (RBX::GuiService **)RBX::ServiceProvider::refByClass<RBX::GuiService>(v12);
  v16 = *v15;
  if ( !*v15 )
    return 0;
  SelectedGuiObject = RBX::GuiService::getSelectedGuiObject(*v15);
  if ( !SelectedGuiObject )
    return 0;
  v18 = SelectedGuiObject;
  v19 = (volatile signed __int32 *)*((_QWORD *)v4 + 20);
  if ( v19 )
  {
    v20 = *((_DWORD *)v19 + 2);
    v21 = 0;
    while ( v20 )
    {
      v22 = v20;
      v20 = _InterlockedCompareExchange(v19 + 2, v20 + 1, v20);
      if ( v22 == v20 )
      {
        v21 = (RBX::GuiObject *)*((_QWORD *)v4 + 19);
        goto LABEL_25;
      }
    }
    v19 = 0;
  }
  else
  {
    v19 = 0;
    v21 = 0;
  }
LABEL_25:
  v43 = v16;
  if ( v18 == v21 )
  {
    v27 = 0;
LABEL_36:
    if ( !v19 )
      goto LABEL_40;
LABEL_37:
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
    goto LABEL_40;
  }
  parent = v18->parent;
  v24 = (volatile signed __int32 *)*((_QWORD *)v4 + 20);
  if ( v24 )
  {
    v25 = *((_DWORD *)v24 + 2);
    while ( v25 )
    {
      v26 = v25;
      v25 = _InterlockedCompareExchange(v24 + 2, v25 + 1, v25);
      if ( v26 == v25 )
      {
        v27 = parent != *((RBX::Instance **)v4 + 19);
        if ( !_InterlockedSub(v24 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
          if ( !_InterlockedSub(v24 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
        }
        goto LABEL_36;
      }
    }
  }
  v27 = parent != 0;
  if ( v19 )
    goto LABEL_37;
LABEL_40:
  if ( v27 )
    return 0;
  v28 = *((_DWORD *)event->px + 56);
  if ( *((_DWORD *)event->px + 34) )
  {
    if ( v28 == 1016 )
      return RBX::TouchScrollable::doProcessGamepadScrollEvent(
               (RBX::TouchScrollable *)((char *)v4 + 280),
               event,
               inputOver);
    return 0;
  }
  if ( v28 == 1004 )
  {
    RBX::UIPageLayout::next(v4);
    v29 = (volatile signed __int32 *)*((_QWORD *)v4 + 65);
    v8 = 1;
    if ( v29 )
    {
      v37 = *((_DWORD *)v29 + 2);
      while ( v37 )
      {
        v38 = v37;
        v37 = _InterlockedCompareExchange(v29 + 2, v37 + 1, v37);
        if ( v38 == v37 )
        {
          v39 = (RBX::GuiObject *)*((_QWORD *)v4 + 64);
          if ( v39 )
          {
            v40 = 0;
            while ( 1 )
            {
              v4 = (RBX::UIPageLayout *)*((_QWORD *)v4 + 11);
              if ( !v4 )
                break;
              v41 = *((_QWORD *)v4 + 3);
              v42 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v41 + 726) - (unsigned int)*((unsigned __int16 *)v42 + 363) <= *((unsigned __int16 *)v42 + 364) )
              {
                v40 = (RBX::Instance *)v4;
                break;
              }
            }
            RBX::GuiService::setSelectedGuiObject(v43, v39, v40);
          }
          if ( !_InterlockedSub(v29 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
            if ( !_InterlockedSub(v29 + 3, 1u) )
LABEL_59:
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
          }
          return v8;
        }
      }
    }
    return v8;
  }
  if ( v28 != 1016 )
  {
    if ( v28 == 1005 )
    {
      RBX::UIPageLayout::previous(v4);
      v29 = (volatile signed __int32 *)*((_QWORD *)v4 + 65);
      v8 = 1;
      if ( v29 )
      {
        v30 = *((_DWORD *)v29 + 2);
        while ( v30 )
        {
          v31 = v30;
          v30 = _InterlockedCompareExchange(v29 + 2, v30 + 1, v30);
          if ( v31 == v30 )
          {
            v32 = (RBX::GuiObject *)*((_QWORD *)v4 + 64);
            if ( v32 )
            {
              v33 = 0;
              while ( 1 )
              {
                v4 = (RBX::UIPageLayout *)*((_QWORD *)v4 + 11);
                if ( !v4 )
                  break;
                v34 = *((_QWORD *)v4 + 3);
                v35 = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v34 + 726) - (unsigned int)*((unsigned __int16 *)v35 + 363) <= *((unsigned __int16 *)v35 + 364) )
                {
                  v33 = (RBX::Instance *)v4;
                  break;
                }
              }
              RBX::GuiService::setSelectedGuiObject(v43, v32, v33);
            }
            if ( _InterlockedSub(v29 + 2, 1u) )
              return v8;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
            if ( _InterlockedSub(v29 + 3, 1u) )
              return v8;
            goto LABEL_59;
          }
        }
      }
      return v8;
    }
    return 0;
  }
  return RBX::TouchScrollable::doProcessGamepadScrollEvent((RBX::TouchScrollable *)((char *)v4 + 280), event, inputOver);
}


// Address: 0x1cef1f0 | Name: _ZN3RBX12UIPageLayout12processChildEPNS_9GuiObjectERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::UIPageLayout::processChild(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::UIPageLayout *this,
        RBX::GuiObject *child,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  RBX::GuiBase2d *AncestorClipping; // rax
  RBX::GuiBase2d *v10; // r13
  RBX::Rect2D v11; // kr10_16
  __m128 v12; // xmm7
  __m128 v13; // xmm2
  float v14; // xmm3_4
  float v15; // xmm8_4
  float v16; // xmm4_4
  float v17; // xmm5_4
  float v18; // xmm8_4
  __m128 v19; // xmm1
  float x; // xmm0_4
  bool v21; // bl
  float v22; // xmm0_4
  G3D::Vector2int16 v24; // [rsp+Ch] [rbp-7Ch] BYREF
  __m128 v25; // [rsp+10h] [rbp-78h]
  __m128 v26; // [rsp+20h] [rbp-68h]
  G3D::Vector2 v; // [rsp+38h] [rbp-50h] BYREF
  __m128 v28; // [rsp+40h] [rbp-48h]
  __m128 v29; // [rsp+50h] [rbp-38h]

  if ( *((_DWORD *)event->px + 34) == 3 )
    goto LABEL_25;
  Rect2D = RBX::GuiBase2d::getRect2D(child);
  *(G3D::Vector2 *)v5.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v4.m128_f32 = Rect2D.min;
  v26 = v4;
  v25 = v5;
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping(child);
  if ( AncestorClipping )
  {
    v10 = AncestorClipping;
    v11 = RBX::GuiBase2d::getRect2D(child);
    *(G3D::Vector2 *)v5.m128_f32 = v11.max;
    *(G3D::Vector2 *)v4.m128_f32 = v11.min;
    v29 = v4;
    v28 = v5;
    (*((void (__fastcall **)(RBX::GuiBase2d *))v10->_vptr$EventSource + 50))(v10);
    v12 = v4;
    if ( v11.max.x <= v11.min.x
      || (v13 = _mm_shuffle_ps(v29, v29, 229), v14 = _mm_shuffle_ps(v5, v5, 229).m128_f32[0], v14 <= v13.m128_f32[0])
      || v28.m128_f32[0] <= v11.min.x )
    {
      v26 = 0;
      v4 = 0;
      v25 = 0;
    }
    else
    {
      v26 = 0;
      v15 = _mm_shuffle_ps(v28, v28, 229).m128_f32[0];
      v16 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
      v25 = 0;
      if ( v15 > v16 )
      {
        v12.m128_f32[0] = fmaxf(v29.m128_f32[0], v11.min.x);
        v13.m128_f32[0] = fmaxf(v13.m128_f32[0], v16);
        v17 = fminf(v28.m128_f32[0], v11.max.x);
        v18 = fminf(v15, v14);
        v19 = v12;
        v19.m128_f32[0] = fminf(v12.m128_f32[0], v17);
        v4 = v13;
        v4.m128_f32[0] = fminf(v13.m128_f32[0], v18);
        v26 = _mm_unpacklo_ps(v19, v4);
        v12.m128_f32[0] = fmaxf(v12.m128_f32[0], v17);
        v13.m128_f32[0] = fmaxf(v13.m128_f32[0], v18);
        v25 = _mm_unpacklo_ps(v12, v13);
      }
    }
  }
  *(G3D::Vector2 *)v4.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  _mm_storel_ps((double *)&v, v4);
  G3D::Vector2int16::Vector2int16(&v24, &v);
  x = (float)v24.x;
  v21 = 0;
  if ( x >= v26.m128_f32[0] && v25.m128_f32[0] >= x )
  {
    v22 = (float)(*(int *)&v24 >> 16);
    v21 = v22 >= _mm_shuffle_ps(v26, v26, 229).m128_f32[0] && _mm_shuffle_ps(v25, v25, 229).m128_f32[0] >= v22;
  }
  if ( *((_DWORD *)event->px + 32) == 7 && *((_BYTE *)this + 557) )
  {
    if ( !RBX::TouchScrollable::doProcessTouchEvent((RBX::TouchScrollable *)((char *)this + 280), event, v21)
      || !*((_DWORD *)event->px + 34) )
    {
      goto LABEL_25;
    }
  }
  else if ( RBX::InputObject::isGamepadEvent((const RBX::InputObject *)event->px) )
  {
    if ( !RBX::UIPageLayout::doProcessGamepadEvent(this, event, v21) )
    {
LABEL_25:
      *(_QWORD *)&retstr->response = 0;
      goto LABEL_26;
    }
  }
  else if ( *((_DWORD *)event->px + 32) > 4u
         || !RBX::TouchScrollable::doProcessMouseEvent((RBX::TouchScrollable *)((char *)this + 280), event, v21) )
  {
    goto LABEL_25;
  }
  *(_QWORD *)&retstr->response = 1;
LABEL_26:
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x1cef420 | Name: _ZN3RBX12UIPageLayout23doProcessMouseEventBaseERKN5boost10shared_ptrINS_11InputObjectEEEb
bool __fastcall RBX::UIPageLayout::doProcessMouseEventBase(
        RBX::UIPageLayout *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        const bool inputOver)
{
  bool v3; // bp

  if ( !inputOver || *((_DWORD *)event->px + 32) != 3 || !*((_BYTE *)this + 558) )
    return 0;
  if ( RBX::InputObject::getPosition((const RBX::InputObject *)event->px).z == -1.0 )
  {
    RBX::UIPageLayout::next(this);
    return 1;
  }
  else
  {
    v3 = 1;
    if ( RBX::InputObject::getPosition((const RBX::InputObject *)event->px).z == 1.0 )
      RBX::UIPageLayout::previous(this);
  }
  return v3;
}


// Address: 0x1cef490 | Name: _ZThn280_N3RBX12UIPageLayout23doProcessMouseEventBaseERKN5boost10shared_ptrINS_11InputObjectEEEb
void __fastcall `non-virtual thunk to'RBX::UIPageLayout::doProcessMouseEventBase(
        RBX::UIPageLayout *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        const bool inputOver)
{
  RBX::UIPageLayout *v3; // rbx

  if ( inputOver && *((_DWORD *)event->px + 32) == 3 )
  {
    v3 = (RBX::UIPageLayout *)((char *)this - 280);
    if ( *((_BYTE *)this + 278) )
    {
      if ( RBX::InputObject::getPosition((const RBX::InputObject *)event->px).z == -1.0 )
      {
        RBX::UIPageLayout::next(v3);
      }
      else if ( RBX::InputObject::getPosition((const RBX::InputObject *)event->px).z == 1.0 )
      {
        RBX::UIPageLayout::previous(v3);
      }
    }
  }
}


// Address: 0x1cef510 | Name: _ZNK3RBX12UIPageLayout14getCurrentPageEv
RBX::GuiObject *__fastcall RBX::UIPageLayout::getCurrentPage(const RBX::UIPageLayout *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::GuiObject *v3; // r14
  signed __int32 v4; // ett

  RBX::UILayout::updateLayout((RBX::UILayout *)this, "CurrentPage(internal)");
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 65);
  if ( !v1 )
    return 0;
  v2 = *((_DWORD *)v1 + 2);
  v3 = 0;
  while ( v2 )
  {
    v4 = v2;
    v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    if ( v4 == v2 )
    {
      v3 = (RBX::GuiObject *)*((_QWORD *)this + 64);
      if ( !_InterlockedSub(v1 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
        if ( !_InterlockedSub(v1 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
      }
      return v3;
    }
  }
  return v3;
}


// Address: 0x1cef590 | Name: _ZN3RBX12UIPageLayout25DEPRECATED_setCurrentPageEN5boost10shared_ptrINS_9GuiObjectEEE
void __fastcall RBX::UIPageLayout::DEPRECATED_setCurrentPage(
        RBX::Instance *this,
        boost::shared_ptr<RBX::GuiObject> object)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  int (**v6)(void); // r12
  int (**v7)(void); // r13
  int (**v8)(void); // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rbx
  volatile signed __int32 *v10; // rdi

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 65);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = (int (**)(void))*((_QWORD *)this + 64);
        v7 = object.px->_vptr$EventSource;
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::GuiObject>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
            v3,
            object.px,
            object.pn.pi_);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        if ( v6 != v7 )
        {
          v8 = object.px->_vptr$EventSource;
          goto LABEL_11;
        }
        return;
      }
    }
  }
  v8 = object.px->_vptr$EventSource;
  if ( object.px->_vptr$EventSource )
  {
LABEL_11:
    *((_QWORD *)this + 64) = v8;
    px = object.px->weak_this_.px;
    v10 = (volatile signed __int32 *)*((_QWORD *)this + 65);
    if ( px != (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v10 )
    {
      if ( px )
      {
        _InterlockedAdd((volatile signed __int32 *)&px->weak_this_.px + 1, 1u);
        v10 = (volatile signed __int32 *)*((_QWORD *)this + 65);
      }
      if ( v10 )
      {
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::GuiObject>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 24LL))(
            v10,
            object.px,
            object.pn.pi_);
      }
      *((_QWORD *)this + 65) = px;
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2AA6D08);
  }
}


// Address: 0x1cef670 | Name: _ZN3RBX12UIPageLayout20layoutSetCurrentPageEN5boost10shared_ptrINS_9GuiObjectEEERNSt3__16vectorINS_17LayoutChangeEventENS5_9allocatorIS7_EEEE
void __fastcall RBX::UIPageLayout::layoutSetCurrentPage(
        RBX::UIPageLayout *this,
        boost::shared_ptr<RBX::GuiObject> object,
        std::vector<RBX::LayoutChangeEvent> *eventQueue)
{
  boost::detail::sp_counted_base *pi; // r14
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  int (**v8)(void); // r13
  int (**v9)(void); // rbp
  int (**v10)(void); // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rbx
  volatile signed __int32 *v12; // rdi
  volatile signed __int32 *v13; // rbx
  signed __int32 v14; // eax
  boost::weak_ptr<RBX::Instance>::element_type *v15; // r15
  signed __int32 v16; // ett
  boost::detail::sp_counted_base *v17; // rbx
  int (**v18)(void); // rcx
  boost::detail::sp_counted_base *v19; // rdi
  __int64 v20; // rdi
  __int128 v21; // [rsp+0h] [rbp-58h] BYREF
  RBX::LayoutChangeEvent __x; // [rsp+10h] [rbp-48h] BYREF

  pi = object.pn.pi_;
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 65);
  if ( v5 )
  {
    v6 = *((_DWORD *)v5 + 2);
    while ( v6 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
      if ( v7 == v6 )
      {
        v8 = (int (**)(void))*((_QWORD *)this + 64);
        v9 = object.px->_vptr$EventSource;
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
        if ( v8 != v9 )
        {
          v10 = object.px->_vptr$EventSource;
          goto LABEL_11;
        }
        return;
      }
    }
  }
  v10 = object.px->_vptr$EventSource;
  if ( object.px->_vptr$EventSource )
  {
LABEL_11:
    *((_QWORD *)this + 64) = v10;
    px = object.px->weak_this_.px;
    v12 = (volatile signed __int32 *)*((_QWORD *)this + 65);
    if ( px != (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v12 )
    {
      if ( px )
      {
        _InterlockedAdd((volatile signed __int32 *)&px->weak_this_.px + 1, 1u);
        v12 = (volatile signed __int32 *)*((_QWORD *)this + 65);
      }
      if ( v12 && !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      *((_QWORD *)this + 65) = px;
    }
    RBX::weak_from<RBX::UIPageLayout>(&v21, this);
    v13 = (volatile signed __int32 *)*((_QWORD *)&v21 + 1);
    if ( *((_QWORD *)&v21 + 1) )
    {
      v14 = *(_DWORD *)(*((_QWORD *)&v21 + 1) + 8LL);
      v15 = 0;
      while ( v14 )
      {
        v16 = v14;
        v14 = _InterlockedCompareExchange(v13 + 2, v14 + 1, v14);
        if ( v16 == v14 )
        {
          v15 = (boost::weak_ptr<RBX::Instance>::element_type *)v21;
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
          break;
        }
      }
      v17 = (boost::detail::sp_counted_base *)*((_QWORD *)&v21 + 1);
    }
    else
    {
      v17 = 0;
      v15 = 0;
    }
    v21 = 0;
    __x.instance.px = v15;
    __x.instance.pn.pi_ = v17;
    if ( v17 )
      _InterlockedAdd(&v17->weak_count_, 1u);
    __x.descriptor = &stru_2AA6D08;
    v18 = *(int (***)(void))&pi->use_count_;
    if ( v18 >= pi[1]._vptr$sp_counted_base )
    {
      std::vector<RBX::LayoutChangeEvent>::__push_back_slow_path<RBX::LayoutChangeEvent>(
        (std::vector<RBX::LayoutChangeEvent> *)pi,
        &__x);
      v19 = __x.instance.pn.pi_;
      if ( __x.instance.pn.pi_ && !_InterlockedSub(&__x.instance.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      if ( !v17 )
        goto LABEL_38;
    }
    else
    {
      *v18 = (int (*)(void))v15;
      v18[1] = (int (*)(void))__x.instance.pn.pi_;
      __x.instance = 0;
      v18[2] = (int (*)(void))&stru_2AA6D08;
      *(_QWORD *)&pi->use_count_ += 24LL;
      if ( !v17 )
      {
LABEL_38:
        v20 = *((_QWORD *)&v21 + 1);
        if ( *((_QWORD *)&v21 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v21 + 1) + 12LL), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
        }
        return;
      }
    }
    if ( !_InterlockedSub(&v17->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    goto LABEL_38;
  }
}


// Address: 0x1cef8f0 | Name: _ZNK3RBX12UIPageLayout25getPropertyOverrideStatusEPKNS_10Reflection18PropertyDescriptorE
RBX::Instance::PropertyOverrideStatus __fastcall RBX::UIPageLayout::getPropertyOverrideStatus(
        const RBX::UIPageLayout *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  volatile signed __int32 *v2; // rbp
  RBX::Instance::PropertyOverrideStatus v3; // r14d
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  char v6; // al
  bool v7; // r12
  char v8; // al
  bool v9; // bl
  signed __int32 v11; // eax
  signed __int32 v12; // ett

  v3 = RBX::Instance::PropertyOverrideStatus::Replaces;
  if ( p == &stru_2A41D58 )
    return v3;
  if ( !*((_BYTE *)this + 556) )
    return RBX::Instance::PropertyOverrideStatus::None;
  if ( p == &stru_2A42350 )
    return v3;
  if ( *((_DWORD *)this + 44) )
  {
    v2 = (volatile signed __int32 *)*((_QWORD *)this + 74);
    if ( v2 )
    {
      v4 = *((_DWORD *)v2 + 2);
      while ( v4 )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange(v2 + 2, v4 + 1, v4);
        if ( v5 == v4 )
        {
          v6 = 1;
          if ( *((_QWORD *)this + 73) )
            goto LABEL_12;
          v7 = 0;
          goto LABEL_17;
        }
      }
    }
    goto LABEL_21;
  }
  v6 = 0;
LABEL_12:
  if ( p == &stru_2A424C0 )
  {
    v7 = 1;
    if ( !v6 )
      return v3;
  }
  else
  {
    v7 = p == &stru_2A42520;
    if ( !v6 )
      goto LABEL_20;
  }
  if ( v2 )
  {
LABEL_17:
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
LABEL_20:
  if ( v7 )
    return v3;
LABEL_21:
  if ( !*((_BYTE *)this + 556) )
    return RBX::Instance::PropertyOverrideStatus::None;
  v3 = RBX::Instance::PropertyOverrideStatus::None;
  if ( *((_DWORD *)this + 44) != 1 )
  {
    v2 = (volatile signed __int32 *)*((_QWORD *)this + 74);
    if ( v2 )
    {
      v11 = *((_DWORD *)v2 + 2);
      while ( v11 )
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange(v2 + 2, v11 + 1, v11);
        if ( v12 == v11 )
        {
          v8 = 1;
          if ( *((_QWORD *)this + 73) )
            goto LABEL_24;
          v9 = 0;
          goto LABEL_37;
        }
      }
    }
    return v3;
  }
  v8 = 0;
LABEL_24:
  if ( p == &stru_2A42400 )
  {
    v9 = 1;
    if ( !v8 )
      return RBX::Instance::PropertyOverrideStatus::Replaces;
  }
  else
  {
    v9 = p == &stru_2A42460;
    if ( !v8 )
      goto LABEL_40;
  }
  if ( v2 )
  {
LABEL_37:
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
LABEL_40:
  if ( v9 )
    return RBX::Instance::PropertyOverrideStatus::Replaces;
  return v3;
}


// Address: 0x1cefa90 | Name: _ZN3RBX12UIPageLayout7animateEf
void __fastcall RBX::UIPageLayout::animate(RBX::UIPageLayout *this, float a2, float to)
{
  RBX::UIPageLayout *v3; // rax
  RBX::UIPageLayout *v4; // rbx
  __int64 v6; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( *((_BYTE *)this + 540) )
  {
    *((float *)this + 141) = a2;
    *((_DWORD *)this + 144) = *((_DWORD *)this + 140);
    v3 = (RBX::UIPageLayout *)*((_QWORD *)this + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (RBX::UIPageLayout *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = this;
    }
    v6 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v4
      && *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::RunService>(v4)->px;
      if ( px )
        *((_QWORD *)this + 71) = px[1].name.h.h;
    }
  }
  else
  {
    *((double *)this + 71) = G3D::inf();
    *((float *)this + 144) = a2;
    *((float *)this + 141) = a2;
    if ( *((float *)this + 140) != a2 )
    {
      *((float *)this + 140) = a2;
      RBX::UILayout::layoutPositioningChanged((RBX::UILayout *)this);
    }
  }
}


// Address: 0x1cefb90 | Name: _ZN3RBX12UIPageLayout22setAnimationStartPointEf
void __fastcall RBX::UIPageLayout::setAnimationStartPoint(RBX::UIPageLayout *this, float a2, float value)
{
  *((float *)this + 144) = a2;
}


// Address: 0x1cefba0 | Name: _ZN3RBX12UIPageLayout18setAnimationTargetEf
void __fastcall RBX::UIPageLayout::setAnimationTarget(RBX::UIPageLayout *this, float a2, float value)
{
  *((float *)this + 141) = a2;
}


// Address: 0x1cefbb0 | Name: _ZN3RBX12UIPageLayout9tweenStepEd
void __fastcall RBX::UIPageLayout::tweenStep(RBX::Instance *this, double a2, double step)
{
  __int64 v3; // rax
  RBX::LayoutNode **v4; // rbp
  RBX::LayoutNode **v5; // r14
  RBX::UIPageLayout *v6; // r12
  int v7; // r13d
  RBX::Instance *Instance; // rax
  RBX::Instance *v9; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::TouchScrollable *v12; // r14
  float v13; // xmm0_4
  RBX::Instance *parent; // rax
  RBX::UIPageLayout *v15; // rbx
  __int64 v16; // rbp
  RBX::Reflection::ClassDescriptor *v17; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  int v19; // r15d
  __int64 v20; // rax
  RBX::LayoutNode **v21; // rbp
  RBX::LayoutNode **v22; // r14
  int v23; // r12d
  RBX::Instance *v24; // rax
  RBX::GuiObject *v25; // rbx
  const RBX::Reflection::ClassDescriptor *v26; // r13
  RBX::Reflection::ClassDescriptor *v27; // rax
  int v28; // edx
  double v29; // xmm0_8
  double *v30; // rcx
  char v31; // al
  float v32; // xmm0_4
  __int64 v33; // rtt
  unsigned __int64 v34; // rdx
  __int64 v35; // rax
  RBX::LayoutNode **v36; // rbp
  RBX::LayoutNode **v37; // r12
  int v38; // r14d
  int v39; // r15d
  RBX::Instance *v40; // rax
  RBX::GuiObject *v41; // rbx
  const RBX::Reflection::ClassDescriptor *v42; // r13
  RBX::Reflection::ClassDescriptor *v43; // rax
  char v44; // bl
  volatile signed __int32 *v45; // r12
  RBX::UIPageLayout *v46; // rbx
  RBX::Instance *j; // rax
  __int64 v48; // rbp
  RBX::Reflection::ClassDescriptor *v49; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v50; // r12
  RBX::GuiObject *v51; // r14
  RBX::Instance *v52; // r15
  RBX::UIPageLayout *v53; // rbp
  __int64 v54; // rbx
  RBX::Reflection::ClassDescriptor *v55; // rax
  volatile signed __int32 *v56; // rbx
  int v57; // eax
  __m128 v58; // rt1
  float v59; // xmm1_4
  float v60; // xmm0_4
  float v61; // xmm0_4
  boost::detail::sp_counted_base *v62; // rcx
  signed __int32 use_count; // eax
  boost::shared_ptr<RBX::Instance>::element_type *v64; // rdx
  signed __int32 v65; // ett
  __m128 v66; // xmm1
  double v67; // xmm2_8
  float v68; // xmm0_4
  boost::detail::sp_counted_base *v69; // rcx
  signed __int32 v70; // eax
  boost::shared_ptr<RBX::Instance>::element_type *v71; // rdx
  signed __int32 v72; // ett
  boost::detail::sp_counted_base *pi; // rbx
  RBX::GuiObject *v74; // r15
  volatile signed __int32 *v75; // r15
  RBX::GuiObject *v76; // r12
  RBX::UIPageLayout *v77; // rbx
  RBX::Instance *i; // rax
  __int64 v79; // rbp
  RBX::Reflection::ClassDescriptor *v80; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v81; // r14
  RBX::UIPageLayout *v82; // rbx
  __int64 v83; // rbp
  RBX::Reflection::ClassDescriptor *v84; // rax
  RBX::Instance *v85; // rdx
  __int64 v86; // rtt
  int v87; // edx
  float v88; // xmm0_4
  int v89; // [rsp+8h] [rbp-C0h]
  float v90; // [rsp+8h] [rbp-C0h]
  float v91; // [rsp+8h] [rbp-C0h]
  double v92; // [rsp+18h] [rbp-B0h]
  RBX::GuiObject *value[2]; // [rsp+20h] [rbp-A8h] BYREF
  const RBX::TouchScrollable *v94; // [rsp+38h] [rbp-90h]
  int v95; // [rsp+44h] [rbp-84h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+48h] [rbp-80h] BYREF
  boost::shared_ptr<RBX::Instance> v97; // [rsp+58h] [rbp-70h] BYREF
  double *v98; // [rsp+68h] [rbp-60h]
  boost::shared_ptr<RBX::GuiObject> object; // [rsp+70h] [rbp-58h] BYREF
  RBX::Stepped event; // [rsp+80h] [rbp-48h] BYREF

  v3 = *((_QWORD *)this + 17);
  if ( !v3 )
    return;
  v4 = *(RBX::LayoutNode ***)(v3 + 24);
  v5 = *(RBX::LayoutNode ***)(v3 + 32);
  if ( v4 == v5 )
    return;
  v6 = (RBX::UIPageLayout *)this;
  v7 = 0;
  do
  {
    Instance = RBX::LayoutNode::getInstance(*v4);
    if ( Instance )
    {
      v9 = Instance;
      descriptor = Instance->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v7 += (*((unsigned __int8 (__fastcall **)(RBX::Instance *, double, double))v9->_vptr$EventSource + 51))(
                v9,
                a2,
                step);
    }
    v4 += 2;
  }
  while ( v5 != v4 );
  if ( v7 <= 0 )
    return;
  event.gameTime = 0.0;
  event.gameStep = a2;
  event.longStep = 0;
  v12 = (const RBX::TouchScrollable *)((char *)this + 280);
  RBX::TouchScrollable::stepScrollInertia((RBX::TouchScrollable *)((char *)this + 280), &event);
  RBX::TouchScrollable::stepGamepadScroll((RBX::TouchScrollable *)((char *)this + 280), &event);
  v13 = 0.0;
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v15 = (RBX::UIPageLayout *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v15 = (RBX::UIPageLayout *)this;
    }
    v16 = *((_QWORD *)v15 + 3);
    v13 = 0.0;
    v17 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v16 + 726) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17
                                                                                              + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::RunService>(v15)->px;
      v13 = 0.0;
      if ( px )
        v13 = *(double *)&px[1].name.h.h;
    }
  }
  v89 = v7;
  if ( *((float *)this + 110) == 0.0 && *((float *)this + 111) == 0.0 )
    goto LABEL_32;
  v19 = (int)(*((float *)this + 140) + 0.5);
  if ( *((_BYTE *)this + 528) )
    v19 = (v19 % v7 + v7) % v7;
  if ( v19 < 0 || v19 >= v7 )
    goto LABEL_32;
  v94 = (const RBX::TouchScrollable *)((char *)this + 280);
  v20 = *((_QWORD *)this + 17);
  v21 = *(RBX::LayoutNode ***)(v20 + 24);
  v22 = *(RBX::LayoutNode ***)(v20 + 32);
  if ( v21 == v22 )
  {
LABEL_31:
    v6 = (RBX::UIPageLayout *)this;
    v12 = v94;
    goto LABEL_32;
  }
  v23 = 0;
  while ( 1 )
  {
    v24 = RBX::LayoutNode::getInstance(*v21);
    v25 = (RBX::GuiObject *)v24;
    if ( !v24 )
      goto LABEL_30;
    v26 = v24->descriptor;
    v27 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v26 + 363) - (unsigned int)*((unsigned __int16 *)v27 + 363) > *((unsigned __int16 *)v27
                                                                                             + 364)
      || !(*((unsigned __int8 (__fastcall **)(RBX::GuiObject *))v25->_vptr$EventSource + 51))(v25) )
    {
      goto LABEL_30;
    }
    if ( v23 == v19 )
      break;
    ++v23;
LABEL_30:
    v7 = v89;
    v21 += 2;
    if ( v22 == v21 )
      goto LABEL_31;
  }
  RBX::shared_from<RBX::GuiObject>(value, v25);
  v7 = v89;
  v75 = (volatile signed __int32 *)value[1];
  if ( this )
  {
    v76 = value[0];
    if ( value[0] )
    {
      v77 = (RBX::UIPageLayout *)this;
      for ( i = this->parent; i; i = i->parent )
        v77 = (RBX::UIPageLayout *)i;
      v79 = *((_QWORD *)v77 + 3);
      v80 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v79 + 726) - (unsigned int)*((unsigned __int16 *)v80 + 363) <= *((unsigned __int16 *)v80
                                                                                                + 364) )
      {
        v81 = RBX::ServiceProvider::refByClass<RBX::GuiService>(v77)->px;
        if ( v81 )
        {
          v82 = (RBX::UIPageLayout *)this;
          while ( 1 )
          {
            v82 = (RBX::UIPageLayout *)*((_QWORD *)v82 + 11);
            if ( !v82 )
              break;
            v83 = *((_QWORD *)v82 + 3);
            v84 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v83 + 726) - (unsigned int)*((unsigned __int16 *)v84 + 363) <= *((unsigned __int16 *)v84 + 364) )
            {
              v85 = (RBX::Instance *)v82;
              goto LABEL_123;
            }
          }
          v85 = 0;
LABEL_123:
          RBX::GuiService::setSelectedGuiObject((RBX::GuiService *)v81, v76, v85);
        }
      }
    }
  }
  v6 = (RBX::UIPageLayout *)this;
  v12 = v94;
  if ( v75 )
  {
    if ( !_InterlockedSub(v75 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 16LL))(v75);
      if ( !_InterlockedSub(v75 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
    }
  }
LABEL_32:
  if ( RBX::TouchScrollable::isTouchScrollingOrInertialScrolling(v12) || *((float *)v6 + 110) != 0.0 )
  {
    v29 = v13;
    v30 = (double *)((char *)v6 + 568);
    LOBYTE(v28) = 1;
    goto LABEL_35;
  }
  v66.m128_i32[0] = *((_DWORD *)v6 + 111);
  v28 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)0LL, v66)) & 1;
  v67 = v13;
  v30 = (double *)((char *)v6 + 568);
  if ( v66.m128_f32[0] != 0.0 )
  {
    v29 = v13;
    goto LABEL_35;
  }
  v29 = v13;
  if ( v67 >= *((double *)v6 + 71) )
  {
LABEL_35:
    v31 = *((_BYTE *)v6 + 580);
    goto LABEL_36;
  }
  v31 = 1;
  if ( !*((_BYTE *)v6 + 580) )
    return;
LABEL_36:
  v92 = v29;
  if ( (_BYTE)v28 || !v31 )
    goto LABEL_67;
  v95 = v28;
  v98 = v30;
  LODWORD(v94) = *((_DWORD *)v6 + 140);
  v32 = floor(*(float *)&v94 + 0.5);
  *((float *)v6 + 141) = v32;
  *((_DWORD *)v6 + 144) = (_DWORD)v94;
  *((double *)v6 + 71) = v92;
  LODWORD(v33) = (int)v32;
  HIDWORD(v33) = (int)v32 >> 31;
  v34 = (unsigned int)((int)(v33 % v7 + v7) >> 31);
  LODWORD(v34) = (int)(v33 % v7 + v7) % v7;
  v35 = *((_QWORD *)v6 + 17);
  v36 = *(RBX::LayoutNode ***)(v35 + 24);
  v37 = *(RBX::LayoutNode ***)(v35 + 32);
  if ( v36 == v37 )
  {
LABEL_47:
    *(_OWORD *)value = 0;
    object = 0;
    v44 = 1;
    v45 = 0;
    goto LABEL_48;
  }
  v38 = v34;
  v39 = 0;
  while ( 2 )
  {
    v40 = RBX::LayoutNode::getInstance(*v36);
    if ( !v40 )
    {
LABEL_46:
      v36 += 2;
      if ( v37 == v36 )
        goto LABEL_47;
      continue;
    }
    break;
  }
  v41 = (RBX::GuiObject *)v40;
  v42 = v40->descriptor;
  v43 = Class_getDescriptorPtr(0);
  v34 = *((unsigned __int16 *)v43 + 363);
  if ( *((unsigned __int16 *)v42 + 363) - (unsigned int)v34 > *((unsigned __int16 *)v43 + 364)
    || !(*((unsigned __int8 (__fastcall **)(RBX::GuiObject *))v41->_vptr$EventSource + 51))(v41) )
  {
    v7 = v89;
    goto LABEL_46;
  }
  v7 = v89;
  if ( v39 != v38 )
  {
    ++v39;
    goto LABEL_46;
  }
  RBX::shared_from<RBX::GuiObject>(value, v41);
  v74 = value[1];
  object = *(boost::shared_ptr<RBX::GuiObject> *)value;
  if ( value[1] )
  {
    _InterlockedAdd(
      (volatile signed __int32 *)&value[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
      1u);
    v44 = 0;
    v45 = (volatile signed __int32 *)v74;
  }
  else
  {
    v44 = 1;
    v45 = 0;
  }
LABEL_48:
  RBX::UIPageLayout::DEPRECATED_setCurrentPage(this, (boost::shared_ptr<RBX::GuiObject>)__PAIR128__(v34, &object));
  if ( !v44 && !_InterlockedSub(v45 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
    if ( !_InterlockedSub(v45 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
  }
  if ( *((_BYTE *)this + 581) )
  {
    v46 = (RBX::UIPageLayout *)this;
    for ( j = this->parent; j; j = j->parent )
      v46 = (RBX::UIPageLayout *)j;
    v48 = *((_QWORD *)v46 + 3);
    v49 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v48 + 726) - (unsigned int)*((unsigned __int16 *)v49 + 363) <= *((unsigned __int16 *)v49
                                                                                              + 364) )
    {
      v50 = RBX::ServiceProvider::refByClass<RBX::GuiService>(v46)->px;
      if ( v50 )
      {
        v51 = value[0];
        v52 = 0;
        v53 = (RBX::UIPageLayout *)this;
        while ( 1 )
        {
          v53 = (RBX::UIPageLayout *)*((_QWORD *)v53 + 11);
          if ( !v53 )
            break;
          v54 = *((_QWORD *)v53 + 3);
          v55 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v54 + 726) - (unsigned int)*((unsigned __int16 *)v55 + 363) <= *((unsigned __int16 *)v55 + 364) )
          {
            v52 = (RBX::Instance *)v53;
            break;
          }
        }
        RBX::GuiService::setSelectedGuiObject((RBX::GuiService *)v50, v51, v52);
      }
    }
  }
  v56 = (volatile signed __int32 *)value[1];
  if ( value[1] )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&value[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL))(v56);
      if ( !_InterlockedSub(v56 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
    }
  }
  v6 = (RBX::UIPageLayout *)this;
  v30 = v98;
  LOBYTE(v28) = v95;
LABEL_67:
  *((_BYTE *)v6 + 580) = v28;
  LOBYTE(v57) = 1;
  if ( *((float *)v6 + 110) == 0.0 )
  {
    v58.m128_i32[0] = *((_DWORD *)v6 + 111);
    v57 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)0LL, v58)) & 1;
  }
  *((_BYTE *)v6 + 581) = v57;
  if ( !(_BYTE)v28 )
  {
    if ( *((_BYTE *)v6 + 540) )
    {
      v59 = *((float *)v6 + 138);
      v60 = fmax(fmin(v92 - *((double *)v6 + 71), v59), 0.0);
      v90 = v60;
      v61 = RBX::TweenService::tweenInterpolate(
              *((RBX::TweenInfo::TweenEasingDirection *)v6 + 137),
              *((RBX::TweenInfo::TweenEasingStyle *)v6 + 136),
              v60,
              v59,
              (float *)v6 + 144,
              (const float *)v6 + 141);
      if ( *((float *)v6 + 140) != v61 )
      {
        *((float *)v6 + 140) = v61;
        RBX::UILayout::layoutPositioningChanged((RBX::UILayout *)v6);
      }
      if ( v90 >= *((float *)v6 + 138) )
      {
        *((_DWORD *)v6 + 144) = *((_DWORD *)v6 + 140);
        *((double *)v6 + 71) = G3D::inf();
        v62 = (boost::detail::sp_counted_base *)*((_QWORD *)v6 + 65);
        if ( v62 )
        {
          use_count = v62->use_count_;
          v64 = 0;
          while ( use_count )
          {
            v65 = use_count;
            use_count = _InterlockedCompareExchange(&v62->use_count_, use_count + 1, use_count);
            if ( v65 == use_count )
            {
              v64 = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)v6 + 64);
              goto LABEL_93;
            }
          }
          v62 = 0;
        }
        else
        {
          v64 = 0;
        }
LABEL_93:
        args.px = v64;
        args.pn.pi_ = v62;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
          (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v6 + 63,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v64, &args));
        pi = args.pn.pi_;
        if ( args.pn.pi_ )
        {
          if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              goto LABEL_115;
          }
        }
      }
    }
    else if ( v92 > *v30 )
    {
      *((double *)v6 + 71) = G3D::inf();
      v68 = *((float *)v6 + 141);
      if ( *((float *)v6 + 140) != v68 )
      {
        *((float *)v6 + 140) = v68;
        RBX::UILayout::layoutPositioningChanged((RBX::UILayout *)v6);
      }
      v69 = (boost::detail::sp_counted_base *)*((_QWORD *)v6 + 65);
      if ( v69 )
      {
        v70 = v69->use_count_;
        v71 = 0;
        while ( v70 )
        {
          v72 = v70;
          v70 = _InterlockedCompareExchange(&v69->use_count_, v70 + 1, v70);
          if ( v72 == v70 )
          {
            v71 = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)v6 + 64);
            goto LABEL_112;
          }
        }
        v69 = 0;
      }
      else
      {
        v71 = 0;
      }
LABEL_112:
      v97.px = v71;
      v97.pn.pi_ = v69;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v6 + 63,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v71, &v97));
      pi = v97.pn.pi_;
      if ( v97.pn.pi_ )
      {
        if ( !_InterlockedSub(&v97.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_115:
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
  if ( *((_BYTE *)v6 + 528) )
  {
    v91 = *((float *)v6 + 140);
    v86 = (int)floorf(v91);
    v87 = (int)(v86 % v7 + v7) % v7 - v86;
    if ( v87 )
    {
      *((float *)v6 + 141) = *((float *)v6 + 141) + (float)v87;
      v88 = v91 + (float)v87;
      *((float *)v6 + 144) = (float)v87 + *((float *)v6 + 144);
      if ( v91 != v88 )
      {
        *((float *)v6 + 140) = v88;
        RBX::UILayout::layoutPositioningChanged((RBX::UILayout *)v6);
      }
    }
  }
}


// Address: 0x1cf0730 | Name: _ZN3RBX12UIPageLayout17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::UIPageLayout::onServiceProvider(
        RBX::UIPageLayout *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  volatile signed __int32 *v5; // rdi
  __int128 v6; // xmm0
  volatile signed __int32 *v7; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  rbx::signals::slot_base *p; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v10; // rsi
  rbx::signals::slot_base *v11; // rdi
  RBX::TweenService *v12; // rax
  rbx::signals::signal_base *v13; // rbx
  unsigned int v14; // r14d
  void *v15; // rbp
  rbx::signals::connection *v16; // r15
  boost::_mfi::mf1<void,RBX::TouchScrollable,const boost::shared_ptr<RBX::Instance> &>::F f; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::TouchScrollable,const boost::shared_ptr<RBX::Instance> &>,boost::_bi::list2<boost::_bi::value<RBX::UIPageLayout *>,boost::arg<1> > > function; // [rsp+10h] [rbp-38h] BYREF

  if ( oldProvider )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 77);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 78);
    v5 = (volatile signed __int32 *)*((_QWORD *)this + 76);
    v6 = 0;
    *(_OWORD *)((char *)this + 600) = 0;
    if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      v6 = 0;
    }
    v7 = (volatile signed __int32 *)*((_QWORD *)this + 74);
    *(_OWORD *)((char *)this + 584) = v6;
    if ( v7 && !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 79);
  }
  RBX::UIComponent::onServiceProvider((RBX::UIComponent *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    RBX::TouchScrollable::newServiceProvider((RBX::TouchScrollable *)((char *)this + 280));
    px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(newProvider)->px;
    if ( px )
    {
      function.f_ = (boost::_mfi::mf1<void,RBX::TouchScrollable,const boost::shared_ptr<RBX::Instance> &>)_mm_loadl_epi64((const __m128i *)&off_29D29B8);
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::TouchScrollable,boost::shared_ptr<RBX::Instance> const&>,boost::_bi::list2<boost::_bi::value<RBX::UIPageLayout *>,boost::arg<1>>>>(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)&px[2].RBX::GuidItem<RBX::Instance>,
        &function);
      if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 77, &other) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 77);
        rbx::signals::connection::operator=((rbx::signals::connection *)this + 77, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
    v10 = RBX::ServiceProvider::refByClass<RBX::GuiService>(newProvider)->px;
    if ( v10 )
    {
      function.f_ = (boost::_mfi::mf1<void,RBX::TouchScrollable,const boost::shared_ptr<RBX::Instance> &>)(unsigned __int64)RBX::UIPageLayout::selectedGuiObjectChanged;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::UIPageLayout,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::UIPageLayout*>,boost::arg<1>>>>(
        &v10->propertyChangedSignal,
        (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::UIPageLayout,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list2<boost::_bi::value<RBX::UIPageLayout *>,boost::arg<1> > > *)&function);
      if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 78, &other) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 78);
        rbx::signals::connection::operator=((rbx::signals::connection *)this + 78, &other);
      }
      v11 = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v11);
    }
    v12 = RBX::ServiceProvider::create<RBX::TweenService>(newProvider);
    if ( v12 )
    {
      v13 = (rbx::signals::signal_base *)v12;
      v14 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v15 = operator new(0x30u);
      v13 += 17;
      *(_QWORD *)v15 = 0x100000000LL;
      *((_QWORD *)v15 + 1) = rbx::signals::slot_with_functor<RBX::UIPageLayout::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,double>::do_call;
      *((_QWORD *)v15 + 2) = rbx::signals::slot_with_functor<RBX::UIPageLayout::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,double>::do_dtor;
      *((_QWORD *)v15 + 3) = 0;
      *((_QWORD *)v15 + 4) = v13;
      *((_QWORD *)v15 + 5) = this;
      rbx::signals::signal_base::insert(v13, (rbx::signals::slot_base *)v15);
      function.f_.f_ = (boost::_mfi::mf1<void,RBX::TouchScrollable,const boost::shared_ptr<RBX::Instance> &>::F)v15;
      _InterlockedAdd((volatile signed __int32 *)v15 + 1, 1u);
      RBX::Memory::setCurrentCategory(v14);
      v16 = (rbx::signals::connection *)((char *)this + 632);
      if ( rbx::signals::connection::operator!=(v16, (const rbx::signals::connection *)&function) )
      {
        rbx::signals::connection::disconnect(v16);
        rbx::signals::connection::operator=(v16, (const rbx::signals::connection *)&function);
      }
      f = function.f_.f_;
      if ( function.f_.f_ )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)function.f_.f_ + 1, 1u) )
          operator delete(f);
      }
    }
  }
}


// Address: 0x1cf0a10 | Name: _ZN3RBX12UIPageLayout24selectedGuiObjectChangedEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::UIPageLayout::selectedGuiObjectChanged(
        RBX::UIPageLayout *this,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  RBX::UIPageLayout *v3; // rax
  RBX::UIPageLayout *v4; // rbx
  __int64 v5; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v8; // r15
  RBX::GuiObject *SelectedGuiObjectLua; // rax
  volatile signed __int32 *v10; // r14
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  boost::shared_ptr<RBX::Instance>::element_type *v13; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  RBX::Instance *v17; // rax
  RBX::GuiObject *v18; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *v20; // rax
  unsigned __int64 v21; // rdx
  boost::shared_ptr<RBX::Instance>::element_type *v22; // rcx
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v24; // rbp
  boost::shared_ptr<RBX::Instance> v25; // [rsp+8h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+18h] [rbp-40h] BYREF

  if ( !this )
    return;
  v3 = (RBX::UIPageLayout *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    do
    {
      v4 = v3;
      v3 = (RBX::UIPageLayout *)*((_QWORD *)v3 + 11);
    }
    while ( v3 );
  }
  else
  {
    v4 = this;
  }
  v5 = *((_QWORD *)v4 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return;
  px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v4)->px;
  if ( !px )
    return;
  if ( desc == &stru_2A45618 )
  {
    SelectedGuiObjectLua = RBX::GuiService::getSelectedGuiObjectLua((const RBX::GuiService *)px);
  }
  else
  {
    if ( desc != &stru_2A45678 )
    {
      v8 = 0;
      goto LABEL_14;
    }
    SelectedGuiObjectLua = RBX::GuiService::getSelectedCoreGuiObjectLua((const RBX::GuiService *)px);
  }
  v8 = SelectedGuiObjectLua;
LABEL_14:
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v10 )
  {
    v11 = *((_DWORD *)v10 + 2);
    while ( v11 )
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange(v10 + 2, v11 + 1, v11);
      if ( v12 == v11 )
      {
        v13 = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 19);
        if ( v13 )
        {
          v14 = v8;
          while ( v14 )
          {
            v14 = v14->parent;
            if ( v14 == v13 )
            {
              v15 = *((_QWORD *)this + 17);
              if ( (int)((*(_QWORD *)(v15 + 32) - *(_QWORD *)(v15 + 24)) >> 4) > 0 )
              {
                v16 = 0;
                do
                {
                  v17 = RBX::LayoutNode::getInstance(*(RBX::LayoutNode **)(*(_QWORD *)(v15 + 24) + 16 * v16));
                  v18 = (RBX::GuiObject *)v17;
                  if ( v17 )
                  {
                    descriptor = v17->descriptor;
                    v20 = Class_getDescriptorPtr(0);
                    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v20 + 363) > *((unsigned __int16 *)v20 + 364) )
                      v18 = 0;
                  }
                  else
                  {
                    v18 = 0;
                  }
                  RBX::shared_from<RBX::GuiObject>(&v25.px, v18);
                  if ( v25.px )
                  {
                    if ( v25.px == v8 )
                    {
LABEL_34:
                      instance = v25;
                      pi = v25.pn.pi_;
                      if ( v25.pn.pi_ )
                        _InterlockedAdd(&v25.pn.pi_->use_count_, 1u);
                      RBX::UIPageLayout::jumpTo(this, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v21, &instance));
                      if ( pi )
                      {
                        if ( !_InterlockedSub(&pi->use_count_, 1u) )
                        {
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                        }
                      }
                    }
                    else
                    {
                      v22 = v8;
                      while ( v22 )
                      {
                        v22 = v22->parent;
                        if ( v22 == v25.px )
                          goto LABEL_34;
                      }
                    }
                  }
                  v24 = v25.pn.pi_;
                  if ( v25.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&v25.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
                      if ( !_InterlockedSub(&v24->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
                    }
                  }
                  v15 = *((_QWORD *)this + 17);
                  ++v16;
                }
                while ( v16 < (int)((*(_QWORD *)(v15 + 32) - *(_QWORD *)(v15 + 24)) >> 4) );
              }
              break;
            }
          }
        }
        if ( !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
        return;
      }
    }
  }
}


// Address: 0x1cf0d50 | Name: _ZNK3RBX12UIPageLayout18getAlignmentVectorEv
RBX::Vector2 __fastcall RBX::UIPageLayout::getAlignmentVector(const RBX::UIPageLayout *this)
{
  int v1; // eax
  __m128 v2; // xmm0
  int v3; // eax
  unsigned __int64 v4; // xmm1_8

  v1 = *((_DWORD *)this + 45);
  if ( v1 )
  {
    if ( v1 == 2 )
      v2 = (__m128)0x3F800000u;
    else
      v2 = 0;
  }
  else
  {
    v2 = (__m128)0x3F000000u;
  }
  v3 = *((_DWORD *)this + 46);
  switch ( v3 )
  {
    case 0:
      HIDWORD(v4) = 1056964608;
LABEL_12:
      *(float *)&v4 = v2.m128_f32[0];
      v2.m128_u64[0] = v4;
      return *(RBX::Vector2 *)v2.m128_f32;
    case 2:
      HIDWORD(v4) = 1065353216;
      goto LABEL_12;
    case 1:
      v2.m128_u64[0] = _mm_unpacklo_ps(v2, (__m128)0LL).m128_u64[0];
      break;
  }
  return *(RBX::Vector2 *)v2.m128_f32;
}


// Address: 0x1cf0db0 | Name: _ZN3RBX12UIPageLayout16getAnalyticsFlagEv
bool *__fastcall RBX::UIPageLayout::getAnalyticsFlag(RBX::UIPageLayout *this)
{
  RBX::UIPageLayout *v1; // rax
  RBX::UIPageLayout *v2; // rbx
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiService *v5; // rax

  if ( !this )
    return RBX::UIComponent::getAnalyticsFlag((RBX::UIComponent *)this);
  v1 = (RBX::UIPageLayout *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    do
    {
      v2 = v1;
      v1 = (RBX::UIPageLayout *)*((_QWORD *)v1 + 11);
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
    return (bool *)v5 + 285;
  }
  else
  {
    return RBX::UIComponent::getAnalyticsFlag((RBX::UIComponent *)this);
  }
}


// Address: 0x1cf0e40 | Name: _Z22Class_getDescriptorPtrPN3RBX12UIPageLayoutE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UIPageLayout *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA7290;
  if ( !qword_2AA7290 )
  {
    if ( !(_BYTE)byte_2AA75D8 )
    {
      if ( __cxa_guard_acquire(&byte_2AA75D8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA7298,
          DescriptorPtr,
          "UIPageLayout",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA75D0._vptr$ICreator = (int (**)(void))&off_2992168;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA72A0, &stru_2AA75D0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UIPageLayout,true>::~ClassRegistrar,
          &unk_2AA7298,
          &dso_handle);
        __cxa_guard_release(&byte_2AA75D8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA7298;
    qword_2AA7290 = (RBX::Reflection::ClassDescriptor *)&unk_2AA7298;
  }
  return result;
}


// Address: 0x1cf0fa0 | Name: _Z16Class_getNamePtrPN3RBX12UIPageLayoutE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UIPageLayout *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AA75E0;
  if ( !qword_2AA75E0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA75E0 = result;
  }
  return result;
}


// Address: 0x1cf3f70 | Name: _GLOBAL__sub_I_UIPageLayout.cpp
void __cdecl GLOBAL__sub_I_UIPageLayout_cpp()
{
  RBX::UIPageLayout *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v2; // rax
  char *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // r14
  char *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // r9
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v26; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v28; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v29; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v30; // 0:r8.1,8:r9.8

  qword_2AA6CF0 = (__int64)boost::system::generic_category();
  qword_2AA6CF8 = (__int64)boost::system::generic_category();
  qword_2AA6D00 = (__int64)boost::system::system_category();
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = RBX::Reflection::RefType<RBX::GuiObject *>::singleton();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v26.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA6D08,
    DescriptorPtr,
    v2,
    "CurrentPage",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2AA6D08._vptr$Descriptor = (int (**)(void))&off_2991DD8;
  qword_2AA6D58 = (__int64)&off_2991E98;
  v3 = (char *)operator new(0x18u);
  *(_QWORD *)v3 = &off_29921F8;
  *(_OWORD *)(v3 + 8) = (unsigned __int64)RBX::UIPageLayout::getCurrentPageLua;
  qword_2AA6D60 = (__int64)v3;
  *((_BYTE *)&stru_2AA6D08.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::UIPageLayout,RBX::GuiObject>::~RefPropDescriptor,
    &stru_2AA6D08,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPageLayout::setCircular;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v26.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPageLayout::setCircular;
  RBX::Reflection::PropDescriptor<RBX::UIPageLayout,bool>::PropDescriptor<bool (RBX::UIPageLayout::*)(void)const,void (RBX::UIPageLayout::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::UIPageLayout,bool> *)&stru_2AA6D68,
    "Circular",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::UIPageLayout::getCircular,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AA6D68,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::UIPageLayout *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_2992438;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::UIPageLayout::getPadding;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::UIPageLayout::setPadding;
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = RBX::Reflection::Type::getSingleton<RBX::UDim>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v26.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA6DC0,
    v4,
    v6,
    "Padding",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2AA6DC0._vptr$Descriptor = (int (**)(void))&off_2991738;
  qword_2AA6E10 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2AA6DC0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AA6DC0._vptr$Descriptor + 3))(&stru_2AA6DC0) )
    *((_BYTE *)&stru_2AA6DC0.security + 4) &= 0xF3u;
  stru_2AA6DC0._vptr$Descriptor = (int (**)(void))&off_2992378;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim>::~TypedPropertyDescriptor,
    &stru_2AA6DC0,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPageLayout::setAnimated;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v26.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPageLayout::setAnimated;
  RBX::Reflection::PropDescriptor<RBX::UIPageLayout,bool>::PropDescriptor<bool (RBX::UIPageLayout::*)(void)const,void (RBX::UIPageLayout::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::UIPageLayout,bool> *)&stru_2AA6E18,
    "Animated",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::UIPageLayout::getAnimated,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AA6E18,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPageLayout::setEasingStyle;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v26.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPageLayout::setEasingStyle;
  RBX::Reflection::EnumPropDescriptor<RBX::UIPageLayout,RBX::TweenInfo::TweenEasingStyle>::EnumPropDescriptor<RBX::TweenInfo::TweenEasingStyle (RBX::UIPageLayout::*)(void)const,void (RBX::UIPageLayout::*)(RBX::TweenInfo::TweenEasingStyle)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::UIPageLayout,RBX::TweenInfo::TweenEasingStyle> *)&stru_2AA6E70,
    "EasingStyle",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::UIPageLayout::getEasingStyle,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::UIPageLayout,RBX::TweenInfo::TweenEasingStyle>::~EnumPropDescriptor,
    &stru_2AA6E70,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPageLayout::setEasingDirection;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v26.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPageLayout::setEasingDirection;
  RBX::Reflection::EnumPropDescriptor<RBX::UIPageLayout,RBX::TweenInfo::TweenEasingDirection>::EnumPropDescriptor<RBX::TweenInfo::TweenEasingDirection (RBX::UIPageLayout::*)(void)const,void (RBX::UIPageLayout::*)(RBX::TweenInfo::TweenEasingDirection)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::UIPageLayout,RBX::TweenInfo::TweenEasingDirection> *)&stru_2AA6ED8,
    "EasingDirection",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::UIPageLayout::getEasingDirection,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::UIPageLayout,RBX::TweenInfo::TweenEasingDirection>::~EnumPropDescriptor,
    &stru_2AA6ED8,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::UIPageLayout *)RBX::Reflection::EnumPropDescriptor<RBX::UIPageLayout,RBX::TweenInfo::TweenEasingDirection>::~EnumPropDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_2992638;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::UIPageLayout::getTweenTime;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::UIPageLayout::setTweenTime;
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v26.flags;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA6F40,
    v7,
    v9,
    "TweenTime",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesf,
    RBX::Security::Permissions::None,
    0);
  stru_2AA6F40._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2AA6F90 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2AA6F40.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AA6F40._vptr$Descriptor + 3))(&stru_2AA6F40) )
    *((_BYTE *)&stru_2AA6F40.security + 4) &= 0xF3u;
  stru_2AA6F40._vptr$Descriptor = (int (**)(void))&off_2992578;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AA6F40,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPageLayout::setGamepadInputEnabled;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v26.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPageLayout::setGamepadInputEnabled;
  RBX::Reflection::PropDescriptor<RBX::UIPageLayout,bool>::PropDescriptor<bool (RBX::UIPageLayout::*)(void)const,void (RBX::UIPageLayout::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::UIPageLayout,bool> *)&stru_2AA6F98,
    "GamepadInputEnabled",
    "Input",
    RBX::UIPageLayout::getGamepadInputEnabled,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AA6F98,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPageLayout::setTouchInputEnabled;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v26.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPageLayout::setTouchInputEnabled;
  RBX::Reflection::PropDescriptor<RBX::UIPageLayout,bool>::PropDescriptor<bool (RBX::UIPageLayout::*)(void)const,void (RBX::UIPageLayout::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::UIPageLayout,bool> *)&stru_2AA6FF0,
    "TouchInputEnabled",
    "Input",
    RBX::UIPageLayout::getTouchInputEnabled,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AA6FF0,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPageLayout::setScrollWheelInputEnabled;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v26.isDeprecated;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIPageLayout::setScrollWheelInputEnabled;
  RBX::Reflection::PropDescriptor<RBX::UIPageLayout,bool>::PropDescriptor<bool (RBX::UIPageLayout::*)(void)const,void (RBX::UIPageLayout::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::UIPageLayout,bool> *)&stru_2AA7048,
    "ScrollWheelInputEnabled",
    "Input",
    RBX::UIPageLayout::getScrollWheelInputEnabled,
    0,
    RBX::Security::Permissions::None,
    attributesi,
    0,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AA7048,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::UIPageLayout *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA70A0,
    v10,
    "Next",
    RBX::Security::Permissions::None,
    v28);
  qword_2AA70A0[0] = &off_2992698;
  xmmword_2AA7108 = (unsigned __int64)RBX::UIPageLayout::next;
  qword_2AA70E0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AA70A0, &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::UIPageLayout *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v29.isDeprecated = 0;
  v29.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA7118,
    v11,
    "Previous",
    RBX::Security::Permissions::None,
    v29);
  qword_2AA7118[0] = &off_2992698;
  xmmword_2AA7180 = (unsigned __int64)RBX::UIPageLayout::previous;
  qword_2AA7158 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AA7118, &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UIPageLayout,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::UIPageLayout,void (boost::shared_ptr<RBX::Instance>),1> *)&unk_2AA7190,
    RBX::UIPageLayout::jumpTo,
    0,
    "JumpTo",
    (RBX::Security::Permissions)"page",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v26.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UIPageLayout,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2AA7190,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::UIPageLayout *)RBX::Reflection::BoundFuncDesc<RBX::UIPageLayout,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA7210,
    v12,
    "JumpToIndex",
    RBX::Security::Permissions::None,
    v30);
  qword_2AA7210[0] = &off_2992118;
  qword_2AA7278 = (__int64)RBX::UIPageLayout::jumpToIndex;
  xmmword_2AA7280 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UIPageLayout,void ()(int),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::UIPageLayout,void (int),1> *)qword_2AA7210,
    "index");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UIPageLayout,void ()(int),1>::~BoundFuncDesc,
    qword_2AA7210,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  RBX::Reflection::EventDesc<RBX::UIPageLayout,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::UIPageLayout::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UIPageLayout,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::UIPageLayout::*> *)&unk_2868068,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[28],
    "PageEnter",
    "page",
    RBX::Security::Permissions::None,
    v13,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v26.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2868068, &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  RBX::Reflection::EventDesc<RBX::UIPageLayout,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::UIPageLayout::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UIPageLayout,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::UIPageLayout::*> *)&unk_28680D0,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[28].bitLength,
    "PageLeave",
    "page",
    RBX::Security::Permissions::None,
    v14,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v26.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28680D0, &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  RBX::Reflection::EventDesc<RBX::UIPageLayout,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::UIPageLayout::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::UIPageLayout,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> RBX::UIPageLayout::*> *)&unk_2868138,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[29],
    "Stopped",
    "currentPage",
    RBX::Security::Permissions::None,
    v15,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v26.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2868138, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UIPageLayout>)(&autoClassRegistrar_0);
}


