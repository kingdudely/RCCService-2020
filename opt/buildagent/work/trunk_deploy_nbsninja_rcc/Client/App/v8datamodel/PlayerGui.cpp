// Address: 0x19a9500 | Name: _ZN3RBX10Reflection8EnumDescINS_13BasePlayerGui17ScreenOrientationEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ScreenOrientation");
  *(_QWORD *)this = &off_2928398;
  RBX::Reflection::EnumDescriptor::_addPair(this, 0, "LandscapeLeft");
  RBX::Reflection::EnumDescriptor::_addPair(this, 1, "LandscapeRight");
  RBX::Reflection::EnumDescriptor::_addPair(this, 2, "LandscapeSensor");
  RBX::Reflection::EnumDescriptor::_addPair(this, 3, "Portrait");
  RBX::Reflection::EnumDescriptor::_addPair(this, 4, "Sensor");
}


// Address: 0x19a95a0 | Name: _ZN3RBX10Reflection7Variant7convertINS_13BasePlayerGui17ScreenOrientationEEERT_v
RBX::BasePlayerGui::ScreenOrientation *__fastcall RBX::Reflection::Variant::convert<RBX::BasePlayerGui::ScreenOrientation>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::BasePlayerGui::ScreenOrientation>(this);
}


// Address: 0x19a95b0 | Name: _ZN3RBX15StringConverterINS_13BasePlayerGui17ScreenOrientationEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::BasePlayerGui::ScreenOrientation>::convertToValue(
        const std::string *text,
        RBX::BasePlayerGui::ScreenOrientation *value)
{
  const char *v2; // rbx

  if ( (_BYTE)byte_2A68128 || !__cxa_guard_acquire(&byte_2A68128) )
  {
    if ( (*(_BYTE *)text & 1) == 0 )
    {
LABEL_6:
      v2 = (char *)text + 1;
      return RBX::Reflection::EnumDescriptor::_convertToValue(
               (const RBX::Reflection::EnumDescriptor *)&unk_2A68070,
               v2,
               (int *)value);
    }
  }
  else
  {
    RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::EnumDesc((RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *)&unk_2A68070);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc,
      &unk_2A68070,
      &dso_handle);
    __cxa_guard_release(&byte_2A68128);
    if ( (*(_BYTE *)text & 1) == 0 )
      goto LABEL_6;
  }
  v2 = (const char *)*((_QWORD *)text + 2);
  return RBX::Reflection::EnumDescriptor::_convertToValue(
           (const RBX::Reflection::EnumDescriptor *)&unk_2A68070,
           v2,
           (int *)value);
}


// Address: 0x19a9650 | Name: _ZN3RBX13BasePlayerGui26getGuiObjectsAtPositionLuaEii
__int64 __fastcall RBX::BasePlayerGui::getGuiObjectsAtPositionLua(__int64 a1, RBX::BasePlayerGui *this, int x, int y)
{
  RBX::BasePlayerGui *v6; // rax
  RBX::BasePlayerGui *v7; // rbx
  __int64 v8; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( this )
  {
    v6 = (RBX::BasePlayerGui *)*((_QWORD *)this + 11);
    if ( v6 )
    {
      do
      {
        v7 = v6;
        v6 = (RBX::BasePlayerGui *)*((_QWORD *)v6 + 11);
      }
      while ( v6 );
    }
    else
    {
      v7 = this;
    }
    v8 = *((_QWORD *)v7 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v7)->px;
      if ( px )
      {
        x += (int)*((float *)&px[3].weak_this_.px + 1);
        y += (int)*(float *)&px[3].weak_this_.pn.pi_;
      }
    }
  }
  RBX::BasePlayerGui::getGuiObjectsAtPosition(this, x, y);
  return a1;
}


// Address: 0x19a9710 | Name: _ZN3RBX13BasePlayerGuiC2Ev
void __fastcall RBX::BasePlayerGui::BasePlayerGui(RBX::BasePlayerGui *this)
{
  RBX::IAdornableCollector *v1; // rax

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_29292F8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_29283E0;
  *((_QWORD *)this + 16) = &off_2928530;
  *((_BYTE *)this + 136) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_BYTE *)this + 160) = 1;
  *(_OWORD *)((char *)this + 168) = 0;
  *((_QWORD *)this + 23) = 0;
  v1 = (RBX::IAdornableCollector *)operator new(0x30u);
  v1->renderableAll = 0;
  v1->renderable3ds = 0;
  v1->renderable2ds = 0;
  boost::shared_ptr<RBX::IAdornableCollector>::shared_ptr<RBX::IAdornableCollector>(
    (boost::shared_ptr<RBX::IAdornableCollector> *)this + 12,
    v1);
  *((_OWORD *)this + 13) = 0;
  *((_DWORD *)this + 56) = 2 * stru_2A66918.value + 2;
  if ( byte_2A349E0 )
    FLog::FastLog(byte_2A349E0, "BasePlayerGui created: %p", this);
}


// Address: 0x19a9930 | Name: _ZN3RBX13BasePlayerGuiD0Ev
void __fastcall __noreturn RBX::BasePlayerGui::~BasePlayerGui(RBX::BasePlayerGui *this)
{
  BUG();
}


// Address: 0x19a9940 | Name: _ZN3RBX13BasePlayerGui21addChildToOrderedListEPNS_8InstanceE
void __fastcall RBX::BasePlayerGui::addChildToOrderedList(RBX::BasePlayerGui *this, RBX::Instance *child)
{
  RBX::Instance *v2; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v5; // rbx
  RBX::Reflection::ClassDescriptor *v6; // rax
  const RBX::Reflection::ClassDescriptor *v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax
  bool v9; // bl
  const boost::shared_ptr<RBX::Instance> *v10; // rcx
  std::vector<boost::shared_ptr<RBX::Instance>>::const_iterator v11; // rbp
  std::vector<boost::shared_ptr<RBX::Instance>> *v12; // rbx
  int v13; // eax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  int v15; // r13d
  const RBX::Reflection::ClassDescriptor *v16; // rbx
  int v17; // r14d
  RBX::Reflection::ClassDescriptor *v18; // rax
  std::vector<boost::shared_ptr<RBX::Instance>>::const_iterator v19; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  int v21; // [rsp+0h] [rbp-68h]
  int v22; // [rsp+4h] [rbp-64h]
  const boost::shared_ptr<RBX::Instance> *v23; // [rsp+8h] [rbp-60h]
  std::vector<boost::shared_ptr<RBX::Instance>> *v24; // [rsp+10h] [rbp-58h]
  int DisplayOrder; // [rsp+20h] [rbp-48h]
  std::vector<boost::shared_ptr<RBX::Instance>>::value_type __x; // [rsp+28h] [rbp-40h] BYREF

  v2 = child;
  descriptor = child->descriptor;
  DisplayOrder = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v5 = child->descriptor;
    v6 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) > *((unsigned __int16 *)v6 + 364) )
      return;
  }
  v7 = child->descriptor;
  v8 = Class_getDescriptorPtr(0);
  v22 = 0x80000000;
  v21 = -1;
  if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8 + 364) )
  {
    if ( stru_2A73F20.value )
    {
      v9 = RBX::ScreenGui::getOnTopOfCoreBlur((const RBX::ScreenGui *)child);
      DisplayOrder = RBX::ScreenGui::getDisplayOrder((const RBX::ScreenGui *)child);
      v21 = v9;
    }
    else
    {
      v22 = RBX::ScreenGui::getDisplayOrder((const RBX::ScreenGui *)child);
    }
  }
  v10 = (const boost::shared_ptr<RBX::Instance> *)*((_QWORD *)this + 21);
  v11.__i = (std::__wrap_iter<const boost::shared_ptr<RBX::Instance> *>::iterator_type)*((_QWORD *)this + 22);
  v12 = (RBX::BasePlayerGui *)((char *)this + 168);
  if ( v11.__i != v10 )
  {
    v24 = (RBX::BasePlayerGui *)((char *)this + 168);
    v23 = (const boost::shared_ptr<RBX::Instance> *)*((_QWORD *)this + 21);
    while ( 1 )
    {
      px = v11.__i[-1].px;
      v13 = 0x80000000;
      v15 = -1;
      if ( px )
      {
        v16 = px->descriptor;
        v17 = 0;
        v18 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v18 + 363) <= *((unsigned __int16 *)v18
                                                                                                  + 364) )
        {
          if ( !stru_2A73F20.value )
          {
            v13 = RBX::ScreenGui::getDisplayOrder((const RBX::ScreenGui *)px);
            v10 = v23;
            if ( !stru_2A73F20.value )
              goto LABEL_21;
            goto LABEL_16;
          }
          LOBYTE(v15) = RBX::ScreenGui::getOnTopOfCoreBlur((const RBX::ScreenGui *)px);
          v17 = RBX::ScreenGui::getDisplayOrder((const RBX::ScreenGui *)px);
          v15 = (unsigned __int8)v15;
        }
        v10 = v23;
        v13 = 0x80000000;
        if ( !stru_2A73F20.value )
          goto LABEL_21;
      }
      else
      {
        v17 = 0;
        if ( !stru_2A73F20.value )
        {
LABEL_21:
          if ( v22 >= v13 )
            goto LABEL_29;
          goto LABEL_22;
        }
      }
LABEL_16:
      if ( v21 >= v15 && (v15 < v21 || DisplayOrder >= v17) )
      {
LABEL_29:
        RBX::shared_from<RBX::Instance>(&__x.px, child);
        std::vector<boost::shared_ptr<RBX::Instance>>::insert(v24, v11, &__x);
        pi = __x.pn.pi_;
        if ( __x.pn.pi_ )
        {
          if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              goto LABEL_32;
          }
        }
        return;
      }
LABEL_22:
      if ( v10 == --v11.__i )
      {
        v12 = (RBX::BasePlayerGui *)((char *)this + 168);
        v19.__i = *(std::__wrap_iter<const boost::shared_ptr<RBX::Instance> *>::iterator_type *)v24;
        v2 = child;
        goto LABEL_25;
      }
    }
  }
  v19.__i = (std::__wrap_iter<const boost::shared_ptr<RBX::Instance> *>::iterator_type)*((_QWORD *)this + 21);
LABEL_25:
  RBX::shared_from<RBX::Instance>(&__x.px, v2);
  std::vector<boost::shared_ptr<RBX::Instance>>::insert(v12, v19, &__x);
  pi = __x.pn.pi_;
  if ( __x.pn.pi_ )
  {
    if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_32:
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x19a9c60 | Name: _ZN3RBX13BasePlayerGui26removeChildFromOrderedListEPNS_8InstanceE
void __fastcall RBX::BasePlayerGui::removeChildFromOrderedList(RBX::BasePlayerGui *this, RBX::Instance *child)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  RBX::Instance **v4; // rbx
  RBX::Instance **v5; // r12
  bool v6; // zf
  volatile signed __int32 *v7; // r15
  RBX::Instance **v8; // rbx
  volatile signed __int32 *v9; // r15

  v4 = (RBX::Instance **)*((_QWORD *)this + 21);
  v5 = (RBX::Instance **)*((_QWORD *)this + 22);
  while ( v5 != v4 )
  {
    v6 = *v4 == child;
    v4 += 2;
    if ( v6 )
    {
      if ( v5 == v4 )
      {
        v8 = v4 - 2;
      }
      else
      {
        v3 = 0;
        do
        {
          v2 = *(_OWORD *)v4;
          *(_OWORD *)v4 = v3;
          v7 = (volatile signed __int32 *)*(v4 - 1);
          *((_OWORD *)v4 - 1) = v2;
          if ( v7 )
          {
            if ( !_InterlockedSub(v7 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
              v3 = 0;
              if ( !_InterlockedSub(v7 + 3, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v7 + 24LL))(
                  v7,
                  *(double *)&v2,
                  0.0);
                v3 = 0;
              }
            }
          }
          v4 += 2;
        }
        while ( v5 != v4 );
        v5 = (RBX::Instance **)*((_QWORD *)this + 22);
        v6 = v5 + 2 == v4;
        v8 = v4 - 2;
        if ( v6 )
          goto LABEL_19;
      }
      do
      {
        v9 = (volatile signed __int32 *)*(v5 - 1);
        if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v9 + 16LL))(
            v9,
            *(double *)&v2,
            *(double *)&v3);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
        v5 -= 2;
      }
      while ( v8 != v5 );
LABEL_19:
      *((_QWORD *)this + 22) = v8;
      return;
    }
  }
}


// Address: 0x19a9d70 | Name: _ZN3RBX13BasePlayerGui28doRebuildRenderAndInputListsEv
void __fastcall RBX::BasePlayerGui::doRebuildRenderAndInputLists(RBX::BasePlayerGui *this)
{
  __int64 v2; // r14
  __int64 i; // rbx
  volatile signed __int32 *v4; // rbp
  std::__wrap_iter<boost::shared_ptr<RBX::Instance> *> v5; // rdi
  std::__wrap_iter<boost::shared_ptr<RBX::Instance> *> v6; // rbx
  std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::Instance> *>,true>::difference_type v7; // r13
  unsigned __int64 v8; // rbp
  std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::Instance> *>,true>::value_type *v9; // r14
  std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::Instance> *>,true>::value_type *v10; // rax
  RBX::IAdornableCollector *v11; // rbp
  volatile signed __int32 *v12; // rbx
  std::__wrap_iter<boost::shared_ptr<RBX::Instance> *> __first; // [rsp+8h] [rbp-60h]
  __int128 v14; // [rsp+10h] [rbp-58h]
  RBX::DisplayOrderComparator __comp[16]; // [rsp+20h] [rbp-48h] BYREF

  *((_BYTE *)this + 160) = 0;
  v2 = *((_QWORD *)this + 21);
  for ( i = *((_QWORD *)this + 22); v2 != i; i -= 16 )
  {
    v4 = *(volatile signed __int32 **)(i - 8);
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
  *((_QWORD *)this + 22) = v2;
  RBX::getChildList((const RBX::Instance *)this, (RBX::BasePlayerGui *)((char *)this + 168));
  v5.__i = (std::__wrap_iter<boost::shared_ptr<RBX::Instance> *>::iterator_type)*((_QWORD *)this + 21);
  v6.__i = (std::__wrap_iter<boost::shared_ptr<RBX::Instance> *>::iterator_type)*((_QWORD *)this + 22);
  v7 = v6.__i - v5.__i;
  if ( (char *)v6.__i - (char *)v5.__i <= 0 )
  {
    v9 = 0;
    v8 = 0;
  }
  else
  {
    __first.__i = (std::__wrap_iter<boost::shared_ptr<RBX::Instance> *>::iterator_type)*((_QWORD *)this + 21);
    v8 = (__int64)(*((_QWORD *)this + 22) - (unsigned __int64)v5.__i) >> 4;
    v9 = 0;
    while ( 1 )
    {
      v10 = (std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::Instance> *>,true>::value_type *)operator new(16 * v8, (const std::nothrow_t *)&std::nothrow);
      if ( v10 )
        break;
      v8 >>= 1;
      if ( !v8 )
      {
        v8 = 0;
        goto LABEL_14;
      }
    }
    v9 = v10;
LABEL_14:
    v5.__i = __first.__i;
  }
  std::__stable_sort<RBX::DisplayOrderComparator &,std::__wrap_iter<boost::shared_ptr<RBX::Instance> *>>(
    v5,
    v6,
    __comp,
    v7,
    v9,
    v8);
  if ( v9 )
    operator delete(v9);
  v11 = (RBX::IAdornableCollector *)*((_QWORD *)this + 24);
  RBX::shared_from<RBX::BasePlayerGui>(this);
  *(_OWORD *)&__comp[0].gap0 = v14;
  RBX::IAdornableCollector::rebuildRenderable2ds(v11, (const boost::shared_ptr<RBX::Instance>_0 *)__comp);
  v12 = *(volatile signed __int32 **)&__comp[8].gap0;
  if ( *(_QWORD *)&__comp[8].gap0 && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&__comp[8].gap0 + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x19a9fd0 | Name: _ZN3RBXL12getChildListEPKNS_8InstanceERNSt3__16vectorIN5boost10shared_ptrIS0_EENS3_9allocatorIS7_EEEE
void __fastcall RBX::getChildList(
        const RBX::Instance *instance,
        std::vector<boost::shared_ptr<RBX::Instance>> *childList)
{
  RBX::Instance ***px; // r13
  boost::detail::sp_counted_base *pi; // r14
  RBX::Instance **v4; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax
  const RBX::Reflection::ClassDescriptor *v9; // rbx
  RBX::Reflection::ClassDescriptor *v10; // rax
  boost::shared_ptr<RBX::Instance> *v11; // rax
  boost::shared_ptr<RBX::Instance> v12; // xmm0
  boost::detail::sp_counted_base *v13; // rbx
  boost::shared_ptr<RBX::Instance> v14[4]; // [rsp+0h] [rbp-48h] BYREF

  px = (RBX::Instance ***)instance->children.object.px;
  pi = instance->children.object.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    v4 = *px;
    if ( *px != px[1] )
    {
      while ( 1 )
      {
        descriptor = (*v4)->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
        v7 = (*v4)->descriptor;
        v8 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                                + 364) )
          break;
        v9 = (*v4)->descriptor;
        v10 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10
                                                                                                 + 364) )
          goto LABEL_16;
LABEL_17:
        v4 += 2;
        if ( v4 == px[1] )
          goto LABEL_18;
      }
      RBX::shared_from<RBX::Instance>(&v14[0].px, *v4);
      v11 = (boost::shared_ptr<RBX::Instance> *)*((_QWORD *)childList + 1);
      if ( (unsigned __int64)v11 >= *((_QWORD *)childList + 2) )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
          childList,
          v14);
      }
      else
      {
        v11->pn.pi_ = 0;
        v12 = v14[0];
        v14[0].pn.pi_ = 0;
        *v11 = v12;
        v14[0].px = 0;
        *((_QWORD *)childList + 1) = v11 + 1;
      }
      v13 = v14[0].pn.pi_;
      if ( v14[0].pn.pi_ )
      {
        if ( !_InterlockedSub(&v14[0].pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
          if ( !_InterlockedSub(&v13->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
        }
      }
LABEL_16:
      RBX::getChildList(*v4, childList);
      goto LABEL_17;
    }
  }
LABEL_18:
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x19aa220 | Name: _ZN3RBX13BasePlayerGui19getOrderedChildListEv
RBX::BasePlayerGui *__fastcall RBX::BasePlayerGui::getOrderedChildList(RBX::BasePlayerGui *this, _BYTE *a2)
{
  if ( a2[160] )
    RBX::BasePlayerGui::doRebuildRenderAndInputLists((RBX::BasePlayerGui *)a2);
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    this,
    (const std::vector<boost::shared_ptr<RBX::Instance>> *)(a2 + 168));
  return this;
}


// Address: 0x19aa260 | Name: _ZN3RBX13BasePlayerGui18findModalGuiObjectEv
bool __fastcall RBX::BasePlayerGui::findModalGuiObject(RBX::BasePlayerGui *this)
{
  RBX::ScreenGui **v1; // rbx
  RBX::ScreenGui **v2; // r15
  RBX::ScreenGui *v3; // r14
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = (RBX::ScreenGui **)*((_QWORD *)this + 21);
  v2 = (RBX::ScreenGui **)*((_QWORD *)this + 22);
  if ( v1 == v2 )
    return 0;
  while ( 1 )
  {
    v3 = *v1;
    if ( *v1 )
    {
      v4 = *((_QWORD *)v3 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
        && RBX::ScreenGui::hasModalDialog(v3) )
      {
        break;
      }
    }
    v1 += 2;
    if ( v2 == v1 )
      return 0;
  }
  return 1;
}


// Address: 0x19aa2e0 | Name: _ZN3RBX13BasePlayerGui17setSelectedObjectEPNS_9GuiObjectE
void __fastcall RBX::BasePlayerGui::setSelectedObject(RBX::BasePlayerGui *this, RBX::GuiObject *value)
{
  RBX::BasePlayerGui *v3; // rax
  RBX::BasePlayerGui *v4; // rbx
  __int64 v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  if ( this )
  {
    v3 = (RBX::BasePlayerGui *)*((_QWORD *)this + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (RBX::BasePlayerGui *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = this;
    }
    v5 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v4)->px;
      if ( px )
        RBX::GuiService::setSelectedGuiObject((RBX::GuiService *)px, value, (RBX::Instance *)this);
    }
  }
}


// Address: 0x19aa370 | Name: _ZN3RBX13BasePlayerGui14resetPlayerGuiEv
void __fastcall RBX::BasePlayerGui::resetPlayerGui(RBX::BasePlayerGui *this)
{
  __int64 *v1; // rax
  __int64 v2; // r14
  __int64 v3; // r15
  __int64 v4; // rbx
  __int64 v5; // r12
  __int64 v6; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = (__int64 *)*((_QWORD *)this + 9);
  if ( v1 )
  {
    v2 = *v1;
    v3 = v1[1];
    if ( v3 != *v1 )
    {
      do
      {
        v4 = v3;
        v3 -= 16;
        v5 = *(_QWORD *)(v4 - 16);
        if ( v5 )
        {
          v6 = *(_QWORD *)(v5 + 24);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
            || *(_BYTE *)(v5 + 520) )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 - 16) + 88LL))(*(_QWORD *)(v4 - 16));
          }
        }
      }
      while ( v2 != v3 );
    }
  }
}


// Address: 0x19aa3f0 | Name: _ZN3RBX13BasePlayerGui14resetUserInputEv
void __fastcall RBX::BasePlayerGui::resetUserInput(RBX::BasePlayerGui *this)
{
  char *v1; // r14
  char *v2; // rbx
  RBX::GuiLayerCollector *v3; // r15
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char *v6; // rbx
  volatile signed __int32 *v7; // r15
  void *v8; // rdi
  void *ptr; // [rsp+0h] [rbp-38h] BYREF
  char *v10; // [rsp+8h] [rbp-30h]

  if ( *((_BYTE *)this + 160) )
    RBX::BasePlayerGui::doRebuildRenderAndInputLists(this);
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&ptr,
    (RBX::BasePlayerGui *)((char *)this + 168));
  v1 = (char *)ptr;
  v2 = v10;
  if ( v10 != ptr )
  {
    do
    {
      v3 = (RBX::GuiLayerCollector *)*((_QWORD *)v2 - 2);
      if ( v3 )
      {
        v4 = *((_QWORD *)v3 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          RBX::GuiLayerCollector::resetUserInput(v3);
      }
      v2 -= 16;
    }
    while ( v1 != v2 );
    v1 = (char *)ptr;
  }
  if ( v1 )
  {
    v6 = v10;
    if ( v10 == v1 )
    {
      v8 = v1;
    }
    else
    {
      do
      {
        v7 = (volatile signed __int32 *)*((_QWORD *)v6 - 1);
        if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
          if ( !_InterlockedSub(v7 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        }
        v6 -= 16;
      }
      while ( v1 != v6 );
      v8 = ptr;
    }
    v10 = v1;
    operator delete(v8);
  }
}


// Address: 0x19aa570 | Name: _ZN3RBX15getAngleBetweenERKN3G3D7Vector2ES3_S3_
float __fastcall RBX::getAngleBetween(
        const RBX::Vector2 *beginPoint,
        const RBX::Vector2 *endPoint,
        const RBX::Vector2 *inputDirection)
{
  __m128 v4; // xmm1
  __m128 v5; // xmm1
  unsigned __int64 v7; // [rsp+0h] [rbp-18h] BYREF
  G3D::Vector2 v8; // [rsp+8h] [rbp-10h] BYREF

  v4 = (__m128)*beginPoint;
  _mm_storel_ps((double *)&v8, _mm_sub_ps((__m128)*(_QWORD *)endPoint, v4));
  G3D::Vector2::unitize(&v8, v4.m128_f32[0]);
  v7 = (unsigned __int64)*inputDirection;
  G3D::Vector2::unitize((G3D::Vector2 *)&v7, v4.m128_f32[0]);
  v5 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v8, (__m128)v7);
  return acosf(_mm_shuffle_ps(v5, v5, 229).m128_f32[0] + v5.m128_f32[0]);
}


// Address: 0x19aa5e0 | Name: _ZN3RBX16getClosestPointsERfS0_ff
void __fastcall RBX::getClosestPoints(
        float *aPointCenter,
        float *bPointCenter,
        __m128 a3,
        const float aSize,
        const float bSize)
{
  __m128 v5; // xmm2
  float v6; // xmm1_4
  __m128 v7; // xmm3
  __m128 v8; // xmm3

  v5 = (__m128)*(unsigned int *)aPointCenter;
  a3.m128_f32[0] = (float)(a3.m128_f32[0] * 0.5) + v5.m128_f32[0];
  v6 = aSize * 0.5;
  if ( a3.m128_f32[0] >= (float)(*bPointCenter - v6) )
  {
    *aPointCenter = a3.m128_f32[0];
  }
  else
  {
    v5.m128_f32[0] = (float)(v5.m128_f32[0] + *bPointCenter) * 0.5;
    v7 = _mm_cmple_ss(v5, a3);
    *(_DWORD *)aPointCenter = _mm_andnot_ps(v7, a3).m128_u32[0] | v7.m128_i32[0] & v5.m128_i32[0];
    v8 = (__m128)*(unsigned int *)bPointCenter;
    v8.m128_f32[0] = v8.m128_f32[0] - v6;
    a3 = _mm_cmple_ss(v8, v5);
    a3.m128_i32[0] = _mm_andnot_ps(a3, v8).m128_u32[0] | v5.m128_i32[0] & a3.m128_i32[0];
  }
  *bPointCenter = a3.m128_f32[0];
}


// Address: 0x19aa8d0 | Name: _ZN3RBX13BasePlayerGui17isCloserGuiObjectERKN3G3D6Rect2DERKNS1_7Vector2EPKNS_9GuiObjectERfSB_SA_
__int64 __fastcall RBX::BasePlayerGui::isCloserGuiObject(
        RBX::BasePlayerGui *this,
        const RBX::Rect2D *currentRect,
        const RBX::Vector2 *inputDirection,
        const RBX::GuiObject *guiObjectToTest,
        float *minIntersectDist,
        float *minProjection,
        __m128 a7,
        __m128 a8,
        const RBX::GuiObject *nextSelectionGuiObject)
{
  RBX::Rect2D Rect2D; // kr00_16
  bool ClosestGuiPoints; // al
  __m128 v15; // xmm1
  __m128 v16; // xmm1
  float v17; // xmm0_4
  unsigned int v18; // ebp
  __m128 v19; // xmm0
  __m128 v20; // xmm1
  float v21; // xmm1_4
  __m128 v22; // xmm2
  float v23; // xmm0_4
  __m128 v24; // xmm1
  __m128 v25; // xmm1
  __m128 v26; // xmm1
  float v27; // xmm0_4
  __m128 v28; // xmm1
  __m128 v29; // xmm1
  float v30; // xmm0_4
  __m128 y_low; // xmm0
  RBX::Rect2D v32; // kr10_16
  __m128 v33; // xmm0
  RBX::Rect2D v34; // kr20_16
  __m128 v35; // xmm5
  __m128 v36; // xmm3
  __m128 v37; // xmm2
  __m128 v38; // xmm2
  __m128 v39; // xmm0
  __m128 v40; // xmm3
  __m128 v41; // xmm5
  __m128 v42; // xmm0
  G3D::Vector2 v44; // [rsp+8h] [rbp-110h] BYREF
  G3D::Vector2 v45; // [rsp+10h] [rbp-108h] BYREF
  float y; // [rsp+18h] [rbp-100h]
  float x; // [rsp+1Ch] [rbp-FCh]
  __m128 x_low; // [rsp+20h] [rbp-F8h]
  RBX::Vector2 objectPoint; // [rsp+30h] [rbp-E8h] BYREF
  RBX::Vector2 selectedPoint; // [rsp+38h] [rbp-E0h] BYREF
  __m128 v51; // [rsp+40h] [rbp-D8h]
  _BYTE v52[16]; // [rsp+58h] [rbp-C0h] BYREF
  void *ptr; // [rsp+68h] [rbp-B0h]
  __m128 v54; // [rsp+70h] [rbp-A8h]
  __m128 v55; // [rsp+80h] [rbp-98h]
  __int128 v56; // [rsp+90h] [rbp-88h]
  __m128 v57; // [rsp+A0h] [rbp-78h]
  __m128 v58; // [rsp+B0h] [rbp-68h]
  __m128 v59; // [rsp+C0h] [rbp-58h]
  RBX::Rect2D guiObjectRect; // [rsp+D8h] [rbp-40h] BYREF

  if ( guiObjectToTest )
  {
    std::string::basic_string(v52, guiObjectToTest->name.h.h);
    Rect2D = RBX::GuiBase2d::getRect2D(guiObjectToTest);
    *(G3D::Vector2 *)a8.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)a7.m128_f32 = Rect2D.min;
    guiObjectRect = (RBX::Rect2D)_mm_movelh_ps(a7, a8);
    _mm_storel_ps(
      (double *)&selectedPoint,
      _mm_mul_ps(
        _mm_add_ps((__m128)(unsigned __int64)currentRect->min, (__m128)(unsigned __int64)currentRect->max),
        *(__m128 *)&stru_3EB1B0.x));
    x_low = _mm_mul_ps(_mm_add_ps(a8, a7), *(__m128 *)&stru_3EB1B0.x);
    _mm_storel_ps((double *)&objectPoint, x_low);
    ClosestGuiPoints = RBX::getClosestGuiPoints(currentRect, &guiObjectRect, &selectedPoint, &objectPoint);
    if ( ClosestGuiPoints && *minIntersectDist == 50000.0 )
    {
      v15 = _mm_sub_ps((__m128)*(unsigned __int64 *)&objectPoint, (__m128)*(unsigned __int64 *)&selectedPoint);
      x_low = v15;
      _mm_storel_ps((double *)&v45, v15);
      G3D::Vector2::unitize(&v45, v15.m128_f32[0]);
      v44 = *inputDirection;
      G3D::Vector2::unitize(&v44, v15.m128_f32[0]);
      v16 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v45, (__m128)*(unsigned __int64 *)&v44);
      v17 = acosf(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] + v16.m128_f32[0]);
      v18 = 0;
      if ( v17 <= 0.39269909 && fabs(v17) != INFINITY )
      {
        v19 = _mm_mul_ps((__m128)*(_QWORD *)inputDirection, (__m128)xmmword_3E4D80);
        v20 = _mm_mul_ps(v19, v19);
        v21 = fsqrt(_mm_shuffle_ps(v20, v20, 229).m128_f32[0] + v20.m128_f32[0]);
        if ( v21 <= 0.0 )
          goto LABEL_11;
        v22 = _mm_mul_ps(x_low, v19);
        v23 = (float)(_mm_shuffle_ps(v22, v22, 229).m128_f32[0] + v22.m128_f32[0]) / v21;
        v24 = (__m128)*(unsigned int *)minProjection;
        if ( v24.m128_f32[0] > v23 )
        {
          *minProjection = v23;
          goto LABEL_17;
        }
        v18 = 0;
        if ( nextSelectionGuiObject )
        {
          if ( v23 == v24.m128_f32[0] )
          {
            x_low = (__m128)LODWORD(currentRect->max.x);
            x = currentRect->min.x;
            y = currentRect->min.y;
            y_low = (__m128)LODWORD(currentRect->max.y);
            v51 = y_low;
            v32 = RBX::GuiBase2d::getRect2D(guiObjectToTest);
            *(G3D::Vector2 *)v24.m128_f32 = v32.max;
            *(G3D::Vector2 *)y_low.m128_f32 = v32.min;
            v58 = y_low;
            v59 = v24;
            v55 = (__m128)LODWORD(currentRect->max.x);
            v57 = (__m128)LODWORD(currentRect->min.x);
            v56 = LODWORD(currentRect->min.y);
            v33 = (__m128)LODWORD(currentRect->max.y);
            v54 = v33;
            v34 = RBX::GuiBase2d::getRect2D(nextSelectionGuiObject);
            *(G3D::Vector2 *)v24.m128_f32 = v34.max;
            *(G3D::Vector2 *)v33.m128_f32 = v34.min;
            v35 = v51;
            v35.m128_f32[0] = (float)((float)(v51.m128_f32[0] + y) * 0.5)
                            - (float)((float)(_mm_shuffle_ps(v58, v58, 229).m128_f32[0]
                                            + _mm_shuffle_ps(v59, v59, 229).m128_f32[0])
                                    * 0.5);
            v36 = x_low;
            v36.m128_f32[0] = (float)((float)(x_low.m128_f32[0] + x) * 0.5)
                            - (float)((float)(v59.m128_f32[0] + v58.m128_f32[0]) * 0.5);
            v37 = _mm_add_ps(_mm_unpacklo_ps(v57, v33), _mm_unpacklo_ps(v55, v24));
            v24.m128_f32[0] = v54.m128_f32[0];
            v33.m128_f32[0] = *(float *)&v56;
            v38 = _mm_mul_ps(v37, *(__m128 *)&stru_3EB1B0.x);
            v39 = _mm_mul_ps(_mm_add_ps(v33, v24), *(__m128 *)&stru_3EB1B0.x);
            v38.m128_f32[0] = v38.m128_f32[0] - _mm_shuffle_ps(v38, v38, 229).m128_f32[0];
            v40 = _mm_unpacklo_ps(v36, v38);
            v39.m128_f32[0] = v39.m128_f32[0] - _mm_shuffle_ps(v39, v39, 229).m128_f32[0];
            v41 = _mm_unpacklo_ps(v35, v39);
            v42 = _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v41, v41), _mm_mul_ps(v40, v40)));
            LOBYTE(v18) = 1;
            if ( _mm_shuffle_ps(v42, v42, 229).m128_f32[0] <= v42.m128_f32[0] )
            {
LABEL_11:
              v18 = 0;
              if ( (v52[0] & 1) == 0 )
                return v18;
              goto LABEL_25;
            }
          }
        }
      }
    }
    else
    {
      if ( ClosestGuiPoints )
        goto LABEL_11;
      v25 = _mm_mul_ps(
              _mm_add_ps((__m128)(unsigned __int64)currentRect->min, (__m128)(unsigned __int64)currentRect->max),
              *(__m128 *)&stru_3EB1B0.x);
      v51 = v25;
      _mm_storel_ps((double *)&v45, _mm_sub_ps(x_low, v25));
      G3D::Vector2::unitize(&v45, v25.m128_f32[0]);
      v44 = *inputDirection;
      G3D::Vector2::unitize(&v44, v25.m128_f32[0]);
      v26 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v45, (__m128)*(unsigned __int64 *)&v44);
      v27 = acosf(_mm_shuffle_ps(v26, v26, 229).m128_f32[0] + v26.m128_f32[0]);
      v18 = 0;
      if ( v27 <= 0.39269909 && fabs(v27) != INFINITY )
      {
        v28 = _mm_sub_ps(v51, x_low);
        v29 = _mm_mul_ps(v28, v28);
        v30 = fsqrt(_mm_shuffle_ps(v29, v29, 229).m128_f32[0] + v29.m128_f32[0]);
        if ( *minIntersectDist > v30 )
        {
          *minIntersectDist = v30;
LABEL_17:
          LOBYTE(v18) = 1;
          if ( (v52[0] & 1) == 0 )
            return v18;
          goto LABEL_25;
        }
        v18 = 0;
      }
    }
    if ( (v52[0] & 1) != 0 )
LABEL_25:
      operator delete(ptr);
  }
  else
  {
    return 0;
  }
  return v18;
}


// Address: 0x19aad30 | Name: _ZN3RBX17collectGuiObjectsERNSt3__16vectorIPNS_9GuiObjectENS0_9allocatorIS3_EEEEPNS_8InstanceE
void __fastcall RBX::collectGuiObjects(std::vector<RBX::GuiObject *> *guiObjectsToTest, RBX::Instance *rootObject)
{
  RBX::Instance ***px; // r12
  boost::detail::sp_counted_base *pi; // rax
  RBX::Instance **i; // rbx
  RBX::Instance *v5; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v8; // rbp
  const RBX::Reflection::ClassDescriptor *v9; // r14
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Instance *v11; // r14
  const RBX::Reflection::ClassDescriptor *v12; // rbp
  RBX::Reflection::ClassDescriptor *v13; // rax
  const RBX::Reflection::ClassDescriptor *v14; // rbp
  RBX::Reflection::ClassDescriptor *v15; // rax
  volatile signed __int32 *v16; // [rsp+0h] [rbp-38h]

  if ( !rootObject )
    return;
  px = (RBX::Instance ***)rootObject->children.object.px;
  pi = rootObject->children.object.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v16 = (volatile signed __int32 *)pi;
  if ( px )
  {
    for ( i = *px; i != px[1]; i += 2 )
    {
      v5 = *i;
      if ( !*i )
        goto LABEL_20;
      descriptor = v5->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        goto LABEL_20;
      v8 = *i;
      if ( *i )
      {
        v9 = v8->descriptor;
        v10 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10
                                                                                                 + 364) )
        {
          if ( !LOBYTE(v8[3].propertyChangedSignal.head.px) )
            goto LABEL_20;
        }
        else
        {
          v11 = *i;
          if ( *i )
          {
            v12 = v11->descriptor;
            v13 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v12 + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13 + 364)
              || (v11 = *i) != 0
              && (v14 = v11->descriptor,
                  v15 = Class_getDescriptorPtr(0),
                  *((unsigned __int16 *)v14 + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) <= *((unsigned __int16 *)v15 + 364)) )
            {
              if ( !LOBYTE(v11[3].propertyChangedSignal.head.px) )
                goto LABEL_20;
            }
          }
        }
      }
      RBX::GuiLayerCollector::getGuiObjectsForSelection((RBX::GuiLayerCollector *)v5, guiObjectsToTest);
LABEL_20:
      RBX::collectGuiObjects(guiObjectsToTest, *i);
    }
  }
  if ( v16 && !_InterlockedSub(v16 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
    if ( !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
  }
}


// Address: 0x19aaf20 | Name: _ZN3RBX30checkGuiObjectForNextDirectionERKN5boost10shared_ptrINS_9GuiObjectEEERKN3G3D7Vector2E
RBX::GuiObject *__fastcall RBX::checkGuiObjectForNextDirection(
        const boost::shared_ptr<RBX::GuiObject> *guiObject,
        const RBX::Vector2 *direction)
{
  float y; // xmm0_4
  RBX::GuiObject *NextSelectionDown; // rax
  RBX::GuiObject *NextSelectionUp; // rax
  float x; // xmm0_4
  RBX::GuiObject *NextSelectionRight; // rax
  RBX::GuiObject *NextSelectionLeft; // rax

  y = direction->y;
  if ( y > 0.0 )
  {
    if ( RBX::GuiObject::getNextSelectionDown(guiObject->px) )
    {
      NextSelectionDown = RBX::GuiObject::getNextSelectionDown(guiObject->px);
      if ( RBX::GuiObject::isCurrentlyVisible(NextSelectionDown) )
        return RBX::GuiObject::getNextSelectionDown(guiObject->px);
    }
    y = direction->y;
  }
  if ( y < 0.0 )
  {
    if ( RBX::GuiObject::getNextSelectionUp(guiObject->px) )
    {
      NextSelectionUp = RBX::GuiObject::getNextSelectionUp(guiObject->px);
      if ( RBX::GuiObject::isCurrentlyVisible(NextSelectionUp) )
        return RBX::GuiObject::getNextSelectionUp(guiObject->px);
    }
  }
  x = direction->x;
  if ( direction->x > 0.0 )
  {
    if ( RBX::GuiObject::getNextSelectionRight(guiObject->px) )
    {
      NextSelectionRight = RBX::GuiObject::getNextSelectionRight(guiObject->px);
      if ( RBX::GuiObject::isCurrentlyVisible(NextSelectionRight) )
        return RBX::GuiObject::getNextSelectionRight(guiObject->px);
    }
    x = direction->x;
  }
  if ( x < 0.0
    && RBX::GuiObject::getNextSelectionLeft(guiObject->px)
    && (NextSelectionLeft = RBX::GuiObject::getNextSelectionLeft(guiObject->px),
        RBX::GuiObject::isCurrentlyVisible(NextSelectionLeft)) )
  {
    return RBX::GuiObject::getNextSelectionLeft(guiObject->px);
  }
  else
  {
    return 0;
  }
}


// Address: 0x19ab030 | Name: _ZN3RBX13BasePlayerGui22checkForTupleSelectionERKN3G3D7Vector2ERKNS1_6Rect2DERKN5boost10shared_ptrIKNS_10Reflection5TupleEEE
RBX::GuiObject *__fastcall RBX::BasePlayerGui::checkForTupleSelection(
        RBX::BasePlayerGui *this,
        const RBX::Vector2 *direction,
        const RBX::Rect2D *currentRect,
        const boost::shared_ptr<const RBX::Reflection::Tuple> *selectionTuple)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  const std::vector<RBX::Reflection::Variant> *px; // rsi
  RBX::GuiObject *nextSelectionGuiObject; // r15
  const RBX::Reflection::Type **v10; // r14
  const RBX::Reflection::Type *v11; // rbx
  const RBX::Reflection::Type *v12; // rbx
  char *v13; // rcx
  RBX::GuiObject *v14; // r12
  volatile signed __int32 *v15; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiObject *parent; // r13
  const RBX::Reflection::ClassDescriptor *v19; // rbx
  RBX::Reflection::ClassDescriptor *v20; // rax
  RBX::BasePlayerGui *v21; // rdi
  const RBX::Reflection::Type **v22; // rbp
  __int64 v23; // rax
  void *v24; // rdi
  float minIntersectDist; // [rsp+8h] [rbp-60h] BYREF
  float minProjection; // [rsp+Ch] [rbp-5Ch] BYREF
  void *ptr; // [rsp+10h] [rbp-58h] BYREF
  const RBX::Reflection::Type **v29; // [rsp+18h] [rbp-50h]
  RBX::Vector2 *inputDirection; // [rsp+28h] [rbp-40h]
  RBX::Rect2D *v31; // [rsp+30h] [rbp-38h]

  minProjection = 50000.0;
  minIntersectDist = 50000.0;
  px = (const std::vector<RBX::Reflection::Variant> *)selectionTuple->px;
  if ( !selectionTuple->px || *((_QWORD *)px + 1) == *(_QWORD *)px )
    return 0;
  std::vector<RBX::Reflection::Variant>::vector((std::vector<RBX::Reflection::Variant> *)&ptr, px);
  v10 = (const RBX::Reflection::Type **)ptr;
  if ( ptr == v29 )
  {
    nextSelectionGuiObject = 0;
    v22 = (const RBX::Reflection::Type **)ptr;
    if ( !ptr )
      return nextSelectionGuiObject;
    goto LABEL_31;
  }
  inputDirection = (RBX::Vector2 *)direction;
  v31 = (RBX::Rect2D *)currentRect;
  nextSelectionGuiObject = 0;
  do
  {
    v11 = *v10;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() == v11 )
    {
      v12 = *v10;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v12 )
        RBX::throw_runtime_error("Variant cast failed");
      v13 = (char *)(v10 + 2);
      if ( !v10[1] )
        v13 = 0;
      v14 = *(RBX::GuiObject **)v13;
      v15 = (volatile signed __int32 *)*((_QWORD *)v13 + 1);
      if ( v15 )
        _InterlockedAdd(v15 + 2, 1u);
      if ( v14 )
      {
        descriptor = v14->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          parent = v14;
          while ( 1 )
          {
            parent = (RBX::GuiObject *)parent->parent;
            if ( !parent )
              break;
            v19 = parent->descriptor;
            v20 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v19 + 363) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20 + 364) )
              goto LABEL_21;
          }
          parent = 0;
LABEL_21:
          v21 = (RBX::BasePlayerGui *)v14;
          if ( RBX::GuiObject::isCurrentlyVisible(v14)
            || parent && (v21 = (RBX::BasePlayerGui *)parent, RBX::GuiObject::isCurrentlyVisible(parent)) )
          {
            if ( (unsigned __int8)RBX::BasePlayerGui::isCloserGuiObject(
                                    v21,
                                    v31,
                                    inputDirection,
                                    v14,
                                    &minIntersectDist,
                                    &minProjection,
                                    v4,
                                    v5,
                                    nextSelectionGuiObject) )
              nextSelectionGuiObject = v14;
          }
        }
      }
      if ( v15 )
      {
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
    }
    v10 += 14;
  }
  while ( v10 != v29 );
  v22 = (const RBX::Reflection::Type **)ptr;
  if ( ptr )
  {
LABEL_31:
    if ( v10 == v22 )
    {
      v24 = v22;
    }
    else
    {
      do
      {
        v23 = (__int64)*(v10 - 13);
        if ( v23 )
          (*(void (__fastcall **)(const RBX::Reflection::Type **))(v23 + 16))(v10 - 12);
        v10 -= 14;
      }
      while ( v22 != v10 );
      v24 = ptr;
    }
    v29 = v22;
    operator delete(v24);
  }
  return nextSelectionGuiObject;
}


// Address: 0x19ab300 | Name: _ZN3RBX13BasePlayerGui27checkForDefaultGuiSelectionERKN3G3D7Vector2ERKNS1_6Rect2DEN5boost10shared_ptrINS_8InstanceEEE
RBX::GuiObject *__fastcall RBX::BasePlayerGui::checkForDefaultGuiSelection(
        RBX::Instance *this,
        RBX::Vector2 *direction,
        RBX::Rect2D *currentRect,
        const boost::shared_ptr<RBX::Instance> selectionAncestor,
        double a5,
        __m128 a6)
{
  volatile signed __int32 *v6; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  void **v9; // rdi
  const RBX::GuiObject **v10; // rbx
  const RBX::GuiObject *nextSelectionGuiObject; // r13
  int (**v12)(void); // rax
  const RBX::GuiObject *parent; // rcx
  char isCloserGuiObject; // r15
  char v15; // r12
  float minIntersectDist; // [rsp+8h] [rbp-60h] BYREF
  float minProjection; // [rsp+Ch] [rbp-5Ch] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-58h] BYREF
  __int64 v20; // [rsp+20h] [rbp-48h]
  RBX::Vector2 *inputDirection; // [rsp+28h] [rbp-40h]
  RBX::Rect2D *v22; // [rsp+30h] [rbp-38h]

  px = selectionAncestor.px;
  v22 = currentRect;
  inputDirection = direction;
  minProjection = 50000.0;
  minIntersectDist = 50000.0;
  *(_OWORD *)ptr = 0;
  v20 = 0;
  v9 = ptr;
  RBX::collectGuiObjects((std::vector<RBX::GuiObject *> *)ptr, this);
  v10 = (const RBX::GuiObject **)ptr[0];
  if ( ptr[0] != ptr[1] )
  {
    nextSelectionGuiObject = 0;
    while ( 1 )
    {
      v12 = px->_vptr$EventSource;
      if ( !px->_vptr$EventSource )
      {
        if ( !(unsigned __int8)RBX::BasePlayerGui::isCloserGuiObject(
                                 (RBX::BasePlayerGui *)v9,
                                 v22,
                                 inputDirection,
                                 *v10,
                                 &minIntersectDist,
                                 &minProjection,
                                 (__m128)0LL,
                                 a6,
                                 nextSelectionGuiObject) )
          goto LABEL_23;
LABEL_22:
        nextSelectionGuiObject = *v10;
        goto LABEL_23;
      }
      parent = *v10;
      if ( *v10 != (const RBX::GuiObject *)v12 )
        break;
      v15 = 0;
LABEL_15:
      isCloserGuiObject = RBX::BasePlayerGui::isCloserGuiObject(
                            (RBX::BasePlayerGui *)v9,
                            v22,
                            inputDirection,
                            parent,
                            &minIntersectDist,
                            &minProjection,
                            (__m128)0LL,
                            a6,
                            nextSelectionGuiObject);
      if ( v15 )
      {
        if ( !v6 )
          goto LABEL_20;
LABEL_17:
        if ( !_InterlockedSub(v6 + 2, 1u) )
        {
          v9 = (void **)v6;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( !_InterlockedSub(v6 + 3, 1u) )
          {
            v9 = (void **)v6;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
        }
      }
LABEL_21:
      if ( isCloserGuiObject )
        goto LABEL_22;
LABEL_23:
      if ( ++v10 == ptr[1] )
      {
        v10 = (const RBX::GuiObject **)ptr[0];
        if ( ptr[0] )
          goto LABEL_25;
        return (RBX::GuiObject *)nextSelectionGuiObject;
      }
    }
    v6 = (volatile signed __int32 *)px->weak_this_.px;
    if ( v6 )
      _InterlockedAdd(v6 + 2, 1u);
    do
    {
      parent = (const RBX::GuiObject *)parent->parent;
      if ( parent == (const RBX::GuiObject *)v12 )
      {
        parent = *v10;
        v15 = 1;
        goto LABEL_15;
      }
    }
    while ( parent );
    isCloserGuiObject = 0;
    if ( v6 )
      goto LABEL_17;
LABEL_20:
    v6 = 0;
    goto LABEL_21;
  }
  nextSelectionGuiObject = 0;
  if ( ptr[0] )
  {
LABEL_25:
    ptr[1] = v10;
    operator delete(v10);
  }
  return (RBX::GuiObject *)nextSelectionGuiObject;
}


// Address: 0x19ab4e0 | Name: _ZN3RBX13BasePlayerGui18selectNewGuiObjectERKN3G3D7Vector2E
// local variable allocation has failed, the output may be wrong!
RBX::GuiObject *__fastcall RBX::BasePlayerGui::selectNewGuiObject(
        RBX::BasePlayerGui *this,
        const RBX::Vector2 *direction)
{
  __m128 v2; // xmm1
  RBX::BasePlayerGui *v5; // rax
  RBX::BasePlayerGui *v6; // rbx
  __int64 v7; // rbp
  RBX::GuiObject *v8; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  __m128 v11; // xmm0
  RBX::GuiObject *SelectedGuiObject; // rsi
  RBX::Rect2D Rect2D; // kr00_16
  boost::shared_ptr<RBX::GuiObject>::element_type *v14; // rcx OVERLAPPED
  boost::shared_ptr<RBX::GuiObject> *p_object; // rdx
  boost::weak_ptr<RBX::GuiObject> first; // xmm1
  boost::shared_ptr<const RBX::Reflection::Tuple> second; // xmm2
  boost::detail::sp_counted_base *pi; // rbx
  unsigned __int64 v19; // r8
  _QWORD *v20; // rax
  boost::detail::sp_counted_base *v21; // rbp
  boost::detail::sp_counted_base *v23; // r13
  signed __int32 use_count; // eax
  boost::shared_ptr<RBX::Instance>::element_type *v25; // rcx
  signed __int32 v26; // ett
  RBX::BasePlayerGui *v27; // rax
  RBX::BasePlayerGui *v28; // rbx
  __int64 v29; // r15
  RBX::Reflection::ClassDescriptor *v30; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v31; // rdi
  boost::detail::sp_counted_base *v32; // rbx
  boost::detail::sp_counted_base *v33; // rbx
  boost::detail::sp_counted_base *v34; // rdi
  boost::shared_ptr<RBX::GuiObject> v35; // [rsp+0h] [rbp-C8h] BYREF
  boost::weak_ptr<RBX::GuiObject> v36; // [rsp+10h] [rbp-B8h]
  boost::shared_ptr<const RBX::Reflection::Tuple> selectionTuple; // [rsp+20h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::GuiObject> object; // [rsp+30h] [rbp-98h] BYREF
  RBX::Rect2D currentRect; // [rsp+40h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Instance> selectionAncestor; // [rsp+50h] [rbp-78h] BYREF
  RBX::GuiService::SelectionGroupPair v41; // [rsp+60h] [rbp-68h] BYREF

  if ( !this )
    return 0;
  v5 = (RBX::BasePlayerGui *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    do
    {
      v6 = v5;
      v5 = (RBX::BasePlayerGui *)*((_QWORD *)v5 + 11);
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
  if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return v8;
  px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v6)->px;
  if ( !px )
    return 0;
  v11 = 0;
  currentRect = 0;
  selectionTuple = 0;
  v36 = 0;
  SelectedGuiObject = RBX::GuiService::getSelectedGuiObject((RBX::GuiService *)px, (RBX::Instance *)this);
  RBX::shared_from<RBX::GuiObject>(&v35.px, SelectedGuiObject);
  if ( !v35.px )
    goto LABEL_45;
  Rect2D = RBX::GuiBase2d::getRect2D(v35.px);
  *(G3D::Vector2 *)v2.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v11.m128_f32 = Rect2D.min;
  currentRect = (RBX::Rect2D)_mm_movelh_ps(v11, v2);
  v14 = v35.px;
  object = v35;
  if ( v35.pn.pi_ )
    _InterlockedAdd(&v35.pn.pi_->use_count_, 1u);
  p_object = &object;
  RBX::GuiService::getSelectedObjectGroup(&v41, (RBX::GuiService *)px, *(boost::shared_ptr<RBX::GuiObject> *)(&v14 - 1));
  first = v41.first;
  second = v41.second;
  memset(&v41, 0, sizeof(v41));
  v36 = first;
  selectionTuple = second;
  pi = object.pn.pi_;
  if ( object.pn.pi_ )
  {
    if ( !_InterlockedSub(&object.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = RBX::checkGuiObjectForNextDirection(&v35, direction);
  if ( v8 )
    goto LABEL_42;
  v20 = selectionTuple.px;
  v21 = selectionTuple.pn.pi_;
  if ( selectionTuple.pn.pi_ )
    _InterlockedAdd(&selectionTuple.pn.pi_->use_count_, 1u);
  if ( v20 )
  {
    if ( v20[1] == *v20 )
    {
      v8 = 0;
      if ( !v21 )
        goto LABEL_41;
    }
    else
    {
      v8 = RBX::BasePlayerGui::checkForTupleSelection(
             (RBX::BasePlayerGui *)&v35,
             direction,
             &currentRect,
             &selectionTuple);
      if ( !v21 )
        goto LABEL_41;
    }
    goto LABEL_38;
  }
  v23 = v36.pn.pi_;
  if ( v36.pn.pi_ )
  {
    use_count = v36.pn.pi_->use_count_;
    v25 = 0;
    while ( use_count )
    {
      v26 = use_count;
      use_count = _InterlockedCompareExchange(&v23->use_count_, use_count + 1, use_count);
      if ( v26 == use_count )
      {
        v25 = v36.px;
        goto LABEL_33;
      }
    }
    v23 = 0;
  }
  else
  {
    v25 = 0;
  }
LABEL_33:
  selectionAncestor.px = v25;
  selectionAncestor.pn.pi_ = v23;
  v8 = RBX::BasePlayerGui::checkForDefaultGuiSelection(
         (RBX::Instance *)this,
         (RBX::Vector2 *)direction,
         &currentRect,
         (const boost::shared_ptr<RBX::Instance>)__PAIR128__(v19, &selectionAncestor),
         0.0,
         (__m128)first);
  if ( v23 )
  {
    if ( !_InterlockedSub(&v23->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  if ( v21 )
  {
LABEL_38:
    if ( !_InterlockedSub(&v21->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
LABEL_41:
  if ( v8 )
  {
LABEL_42:
    v27 = (RBX::BasePlayerGui *)*((_QWORD *)this + 11);
    if ( v27 )
    {
      do
      {
        v28 = v27;
        v27 = (RBX::BasePlayerGui *)*((_QWORD *)v27 + 11);
      }
      while ( v27 );
    }
    else
    {
      v28 = this;
    }
    v29 = *((_QWORD *)v28 + 3);
    v30 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v29 + 726) - (unsigned int)*((unsigned __int16 *)v30 + 363) <= *((unsigned __int16 *)v30
                                                                                              + 364) )
    {
      v31 = RBX::ServiceProvider::refByClass<RBX::GuiService>(v28)->px;
      if ( v31 )
        RBX::GuiService::setSelectedGuiObject((RBX::GuiService *)v31, v8, (RBX::Instance *)this);
    }
    goto LABEL_50;
  }
LABEL_45:
  v8 = 0;
LABEL_50:
  v32 = v35.pn.pi_;
  if ( v35.pn.pi_ )
  {
    if ( !_InterlockedSub(&v35.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
      if ( !_InterlockedSub(&v32->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
    }
  }
  v33 = selectionTuple.pn.pi_;
  if ( selectionTuple.pn.pi_ )
  {
    if ( !_InterlockedSub(&selectionTuple.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
      if ( !_InterlockedSub(&v33->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    }
  }
  v34 = v36.pn.pi_;
  if ( v36.pn.pi_ && !_InterlockedSub(&v36.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
  return v8;
}


// Address: 0x19ab9c0 | Name: _ZN3RBX13BasePlayerGui15scriptShouldRunEPNS_10BaseScriptE
bool __fastcall RBX::BasePlayerGui::scriptShouldRun(RBX::BasePlayerGui *this, RBX::BaseScript *script)
{
  __int64 v2; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Player *LocalPlayer; // rax
  bool v5; // bp
  _BOOL8 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax

  v2 = *((_QWORD *)script + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( script
    && *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)this);
    return LocalPlayer && *((_QWORD *)this + 11) == (_QWORD)LocalPlayer;
  }
  else
  {
    LOBYTE(v6) = 0;
    v5 = RBX::Players::backendProcessing((const RBX::Instance *)this, 0);
    if ( stru_2A21C68.value )
    {
      v7 = *((_QWORD *)this + 11);
      if ( v7 )
      {
        v8 = *(_QWORD *)(v7 + 24);
        v9 = Class_getDescriptorPtr(0);
        v6 = *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                                + 364);
      }
      return v5 && v6;
    }
  }
  return v5;
}


// Address: 0x19aba80 | Name: _ZThn128_N3RBX13BasePlayerGui15scriptShouldRunEPNS_10BaseScriptE
void __fastcall `non-virtual thunk to'RBX::BasePlayerGui::scriptShouldRun(
        RBX::BasePlayerGui *this,
        RBX::BaseScript *script)
{
  RBX::BasePlayerGui::scriptShouldRun((RBX::BasePlayerGui *)((char *)this - 128), script);
}


// Address: 0x19aba90 | Name: _ZNK3RBX13BasePlayerGui11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::BasePlayerGui::askAddChild(const RBX::BasePlayerGui *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x19abaa0 | Name: _ZN3RBX13BasePlayerGui29descendantDisplayOrderChangedEv
void __fastcall RBX::BasePlayerGui::descendantDisplayOrderChanged(RBX::BasePlayerGui *this)
{
  *((_BYTE *)this + 160) = 1;
}


// Address: 0x19abab0 | Name: _ZN3RBX13BasePlayerGui17onDescendantAddedEPNS_8InstanceE
void __fastcall RBX::BasePlayerGui::onDescendantAdded(RBX::BasePlayerGui *this, RBX::Instance *instance)
{
  RBX::IAdornable *v2; // rax

  RBX::Instance::onDescendantAdded((RBX::Instance *)this, instance);
  RBX::BasePlayerGui::addChildToOrderedList(this, instance);
  if ( instance )
  {
    v2 = (RBX::IAdornable *)__dynamic_cast(
                              instance,
                              (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                              (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable,
                              -2);
    if ( v2 )
      RBX::IAdornableCollector::onRenderableDescendantAdded(*((RBX::IAdornableCollector **)this + 24), v2);
  }
}


// Address: 0x19abb10 | Name: _ZN3RBX13BasePlayerGui20onDescendantRemovingERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::BasePlayerGui::onDescendantRemoving(
        RBX::BasePlayerGui *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  RBX::IAdornable *v3; // rax

  px = instance->px;
  if ( instance->px )
  {
    v3 = (RBX::IAdornable *)__dynamic_cast(
                              px,
                              (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                              (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable,
                              -2);
    if ( v3 )
    {
      RBX::IAdornableCollector::onRenderableDescendantRemoving(*((RBX::IAdornableCollector **)this + 24), v3);
      px = instance->px;
    }
  }
  else
  {
    px = 0;
  }
  RBX::BasePlayerGui::removeChildFromOrderedList(this, px);
  RBX::Instance::onDescendantRemoving((RBX::Instance *)this, instance);
}


// Address: 0x19abb90 | Name: _ZN3RBX13BasePlayerGui23tryRenderSelectionFrameEPNS_5AdornE
void __fastcall RBX::BasePlayerGui::tryRenderSelectionFrame(RBX::BasePlayerGui *this, RBX::Adorn *adorn)
{
  RBX::BasePlayerGui *v2; // rax
  RBX::BasePlayerGui *v3; // rbx
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiService **v6; // rax
  RBX::GuiService *v7; // r15
  RBX::GuiObject *SelectedGuiObject; // rax
  RBX::GuiObject *v9; // r12
  RBX::GuiObject *v10; // rdx

  if ( this )
  {
    v2 = (RBX::BasePlayerGui *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::BasePlayerGui *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = (RBX::GuiService **)RBX::ServiceProvider::refByClass<RBX::GuiService>(v3);
      v7 = *v6;
      if ( *v6 )
      {
        SelectedGuiObject = RBX::GuiService::getSelectedGuiObject(*v6, (RBX::Instance *)this);
        if ( SelectedGuiObject )
        {
          v9 = SelectedGuiObject;
          while ( 1 )
          {
            SelectedGuiObject = (RBX::GuiObject *)SelectedGuiObject->parent;
            if ( SelectedGuiObject == (RBX::GuiObject *)this )
              break;
            if ( !SelectedGuiObject )
              return;
          }
          if ( RBX::GuiObject::isCurrentlyVisible(v9) )
          {
            v10 = (RBX::GuiObject *)*((_QWORD *)this + 26);
            if ( !v10 )
              v10 = (RBX::GuiObject *)*((_QWORD *)v7 + 81);
            RBX::GuiObject::renderSelectionFrame(v9, adorn, v10);
          }
        }
      }
    }
  }
}


// Address: 0x19abc80 | Name: _ZN3RBX13BasePlayerGui8render2dEPNS_5AdornE
void __fastcall RBX::BasePlayerGui::render2d(RBX::BasePlayerGui *this, RBX::Adorn *adorn)
{
  __int64 v2; // rbp
  char v3; // cl
  const char *v4; // rdx
  const char *v5; // rcx
  const char *v6; // rdx
  const char *v7; // rcx
  const char *v8; // rdx
  const char *v9; // rbx
  size_t v10; // rax
  size_t v11; // rbp
  char *v12; // r14
  size_t v13; // r15
  float v14; // xmm0_4
  const G3D::Color3 *v15; // rax
  const G3D::Color3 *v16; // rax
  struct _Unwind_Exception *v17; // rax
  struct _Unwind_Exception *v18; // rbx
  char s[16]; // [rsp+0h] [rbp-118h] BYREF
  void *v20; // [rsp+10h] [rbp-108h]
  __int128 dest; // [rsp+20h] [rbp-F8h] BYREF
  void *ptr; // [rsp+30h] [rbp-E8h]
  int v23; // [rsp+44h] [rbp-D4h]
  unsigned __int8 v24; // [rsp+48h] [rbp-D0h] BYREF
  _BYTE v25[7]; // [rsp+49h] [rbp-CFh] BYREF
  __int64 v26; // [rsp+50h] [rbp-C8h]
  void *v27; // [rsp+58h] [rbp-C0h]
  __int128 v28; // [rsp+60h] [rbp-B8h] BYREF
  void *v29; // [rsp+70h] [rbp-A8h]
  RBX::Adorn *v30; // [rsp+78h] [rbp-A0h]
  RBX::Vector2 position; // [rsp+80h] [rbp-98h] BYREF
  RBX::Color4 outline; // [rsp+88h] [rbp-90h] BYREF
  RBX::Color4 color; // [rsp+98h] [rbp-80h] BYREF
  const char *v34; // [rsp+A8h] [rbp-70h]
  __int64 v35; // [rsp+B0h] [rbp-68h]
  RBX::Vector2 availableSpace; // [rsp+B8h] [rbp-60h] BYREF
  RBX::Rotation2D rotation; // [rsp+C0h] [rbp-58h] BYREF
  RBX::Rect2D clippingRect; // [rsp+D8h] [rbp-40h] BYREF

  v30 = adorn;
  if ( *((_BYTE *)this + 160) )
    RBX::BasePlayerGui::doRebuildRenderAndInputLists(this);
  RBX::IAdornableCollector::render2dItems(*((RBX::IAdornableCollector **)this + 24), v30);
  if ( (xmmword_2A668E0 & 1) != 0 )
  {
    if ( !*(&xmmword_2A668E0 + 1) )
      return;
    goto LABEL_7;
  }
  if ( (unsigned __int64)xmmword_2A668E0 >> 1 )
  {
LABEL_7:
    v23 = 0;
    v2 = 0;
    while ( 1 )
    {
      v35 = std::string::find(&xmmword_2A668E0, 44, v2);
      std::string::basic_string(&v24, &xmmword_2A668E0, v2, v35 - v2, &xmmword_2A668E0);
      v3 = v24 & 1;
      if ( (v24 & 1) != 0 )
        break;
      if ( (unsigned __int64)v24 >> 1 )
        goto LABEL_15;
LABEL_49:
      v2 = v35 + 1;
      if ( v35 == -1 )
        v2 = -1;
      if ( v3 )
        operator delete(v27);
      if ( v2 == -1 )
        return;
    }
    if ( !v26 )
      goto LABEL_49;
LABEL_15:
    v28 = 0;
    v29 = 0;
    *(_OWORD *)s = 0;
    v20 = 0;
    if ( FLog::GetValue((const std::string *)&v24, (std::string *)&v28, 0) )
    {
      v4 = v25;
      if ( (v24 & 1) != 0 )
        v4 = (const char *)v27;
      v5 = (char *)&v28 + 1;
      if ( (v28 & 1) != 0 )
        v5 = (const char *)v29;
      RBX::format((RBX *)&dest, "%s = %s", v4, v5);
      if ( (s[0] & 1) != 0 )
      {
        *(_BYTE *)v20 = 0;
        *(_QWORD *)&s[8] = 0;
      }
      else
      {
        *(_WORD *)s = 0;
      }
    }
    else if ( FLog::GetValue((const std::string *)&v24, (std::string *)&v28, 1) )
    {
      v6 = v25;
      if ( (v24 & 1) != 0 )
        v6 = (const char *)v27;
      v7 = (char *)&v28 + 1;
      if ( (v28 & 1) != 0 )
        v7 = (const char *)v29;
      RBX::format((RBX *)&dest, "%s = %s (not defined in C++!)", v6, v7);
      if ( (s[0] & 1) != 0 )
      {
        *(_BYTE *)v20 = 0;
        *(_QWORD *)&s[8] = 0;
      }
      else
      {
        *(_WORD *)s = 0;
      }
    }
    else
    {
      v8 = v25;
      if ( (v24 & 1) != 0 )
        v8 = (const char *)v27;
      RBX::format((RBX *)&dest, "%s = undefined", v8);
      if ( (s[0] & 1) != 0 )
      {
        *(_BYTE *)v20 = 0;
        *(_QWORD *)&s[8] = 0;
      }
      else
      {
        *(_WORD *)s = 0;
      }
    }
    std::string::reserve(s, 0);
    v20 = ptr;
    *(_OWORD *)s = dest;
    v9 = &s[1];
    if ( (dest & 1) != 0 )
      v9 = (const char *)v20;
    dest = 0;
    ptr = 0;
    v10 = strlen(v9);
    if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      v18 = v17;
      if ( (s[0] & 1) != 0 )
      {
        operator delete(v20);
        if ( (v28 & 1) != 0 )
        {
LABEL_61:
          operator delete(v29);
          if ( (v24 & 1) != 0 )
          {
LABEL_62:
            operator delete(v27);
            _Unwind_Resume(v18);
          }
LABEL_58:
          _Unwind_Resume(v18);
        }
      }
      else if ( (v28 & 1) != 0 )
      {
        goto LABEL_61;
      }
      if ( (v24 & 1) != 0 )
        goto LABEL_62;
      goto LABEL_58;
    }
    v11 = v10;
    if ( v10 >= 0x17 )
    {
      v34 = v9;
      v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v12 = (char *)operator new(v13);
      ptr = v12;
      *(_QWORD *)&dest = v13 | 1;
      *((_QWORD *)&dest + 1) = v11;
      v9 = v34;
    }
    else
    {
      LOBYTE(dest) = 2 * v10;
      v12 = (char *)&dest + 1;
      if ( !v10 )
      {
LABEL_44:
        v14 = (float)v23;
        v12[v11] = 0;
        position.x = 0.0;
        position.y = v14;
        v15 = G3D::Color3::purple();
        color.r = v15->r;
        color.g = v15->g;
        color.b = v15->b;
        color.a = 1.0;
        v16 = G3D::Color3::black();
        outline.r = v16->r;
        outline.g = v16->g;
        outline.b = v16->b;
        outline.a = 1.0;
        _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
        clippingRect = (RBX::Rect2D)xmmword_3E7230;
        *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
        rotation.center.y = 0.0;
        RBX::Adorn::drawFont2D(
          v30,
          (const std::string *)&dest,
          &position,
          24.0,
          0,
          &color,
          &outline,
          RBX::Text::Font::FONT_SOURCESANSBOLD,
          RBX::Text::XAlign::XALIGN_LEFT,
          RBX::Text::YAlign::YALIGN_TOP,
          &availableSpace,
          &clippingRect,
          &rotation,
          1);
        if ( (dest & 1) != 0 )
        {
          operator delete(ptr);
          if ( (s[0] & 1) == 0 )
            goto LABEL_46;
        }
        else if ( (s[0] & 1) == 0 )
        {
LABEL_46:
          if ( (v28 & 1) == 0 )
          {
LABEL_48:
            v23 += 24;
            v3 = v24 & 1;
            goto LABEL_49;
          }
LABEL_47:
          operator delete(v29);
          goto LABEL_48;
        }
        operator delete(v20);
        if ( (v28 & 1) == 0 )
          goto LABEL_48;
        goto LABEL_47;
      }
    }
    memcpy(v12, v9, v11);
    goto LABEL_44;
  }
}


// Address: 0x19ac1d0 | Name: _ZN3RBX13BasePlayerGui19processInputOnChildEPNS_9GuiBase2dERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::BasePlayerGui::processInputOnChild(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::BasePlayerGui *this,
        RBX::GuiBase2d *guiBase,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  (*((void (__fastcall **)(RBX::GuiResponse *, RBX::GuiBase2d *, const boost::shared_ptr<RBX::InputObject> *))guiBase->_vptr$EventSource
   + 38))(
    retstr,
    guiBase,
    event);
  if ( retstr->response == RBX::GuiResponse::ResponseType::SUNK
    || retstr->mouseWasOver == RBX::GuiResponse::MouseOverType::MOUSE_OVER )
  {
    *((_BYTE *)this + 136) = 1;
  }
  return retstr;
}


// Address: 0x19ac210 | Name: _ZN3RBX13BasePlayerGui7processERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::BasePlayerGui::process(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::BasePlayerGui *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  char *v4; // rbp
  char *v5; // r12
  _QWORD *v6; // rbx
  __int64 v7; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v11; // ett
  boost::detail::sp_counted_base *v12; // rdi
  RBX::GuiResponse::MouseOverType v13; // ebx
  boost::weak_ptr<RBX::Instance> v14; // xmm0
  char *v15; // r14
  char *v16; // rbp
  volatile signed __int32 *v17; // rbx
  void *v18; // rdi
  boost::weak_ptr<RBX::Instance>::element_type *r; // [rsp+8h] [rbp-70h]
  void *ptr; // [rsp+10h] [rbp-68h] BYREF
  char *v22; // [rsp+18h] [rbp-60h]
  const boost::shared_ptr<RBX::InputObject> *v23; // [rsp+28h] [rbp-50h]
  boost::weak_ptr<RBX::Instance> v24; // [rsp+30h] [rbp-48h] BYREF

  v23 = event;
  *((_BYTE *)this + 136) = 0;
  if ( *((_BYTE *)this + 160) )
    RBX::BasePlayerGui::doRebuildRenderAndInputLists(this);
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&ptr,
    (RBX::BasePlayerGui *)((char *)this + 168));
  v4 = (char *)ptr;
  v5 = v22;
  if ( v22 != ptr )
  {
    r = 0;
    while ( 1 )
    {
      v6 = (_QWORD *)*((_QWORD *)v5 - 2);
      if ( v6 )
      {
        v7 = v6[3];
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          (*(void (__fastcall **)(RBX::GuiResponse *, _QWORD *, const boost::shared_ptr<RBX::InputObject> *))(*v6 + 304LL))(
            retstr,
            v6,
            v23);
          if ( retstr->response == RBX::GuiResponse::ResponseType::SUNK )
          {
            retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::MOUSE_OVER;
            goto LABEL_25;
          }
          if ( retstr->mouseWasOver == RBX::GuiResponse::MouseOverType::MOUSE_OVER )
          {
            pi = retstr->target.pn.pi_;
            if ( pi )
            {
              use_count = pi->use_count_;
              while ( use_count )
              {
                v11 = use_count;
                use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
                if ( v11 == use_count )
                {
                  r = retstr->target.px;
                  if ( !_InterlockedSub(&pi->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                  }
                  goto LABEL_17;
                }
              }
            }
            r = 0;
LABEL_17:
            *((_BYTE *)this + 136) = 1;
          }
          v12 = retstr->target.pn.pi_;
          if ( v12 && !_InterlockedSub(&v12->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
        }
      }
      v5 -= 16;
      if ( v5 == v4 )
        goto LABEL_24;
    }
  }
  r = 0;
LABEL_24:
  v13 = *((unsigned __int8 *)this + 136);
  RBX::weak_from<RBX::Instance>(&v24.px, r);
  v14 = v24;
  *(_QWORD *)&retstr->response = 0;
  retstr->mouseWasOver = v13;
  retstr->target = v14;
LABEL_25:
  v15 = (char *)ptr;
  if ( ptr )
  {
    v16 = v22;
    if ( v22 == ptr )
    {
      v18 = ptr;
    }
    else
    {
      do
      {
        v17 = (volatile signed __int32 *)*((_QWORD *)v16 - 1);
        if ( v17 )
        {
          if ( !_InterlockedSub(v17 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
            if ( !_InterlockedSub(v17 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
          }
        }
        v16 -= 16;
      }
      while ( v15 != v16 );
      v18 = ptr;
    }
    v22 = v15;
    operator delete(v18);
  }
  return retstr;
}


// Address: 0x19ac4a0 | Name: _ZN3RBX13BasePlayerGui13getGuiObjectsERKN5boost10shared_ptrINS_11InputObjectEEE
std::vector<boost::weak_ptr<RBX::GuiObject>>::const_iterator *__fastcall RBX::BasePlayerGui::getGuiObjects(
        std::vector<boost::weak_ptr<RBX::GuiObject>>::const_iterator *this,
        RBX::BasePlayerGui *a2,
        __int64 *a3)
{
  char *v5; // r13
  char *v6; // rbp
  _QWORD *v7; // r14
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::weak_ptr<RBX::GuiObject> *i; // rbx
  std::__wrap_iter<boost::weak_ptr<RBX::GuiObject> *>::iterator_type v11; // r14
  volatile signed __int32 *pi; // rdi
  std::__wrap_iter<boost::weak_ptr<RBX::GuiObject> *>::iterator_type v13; // rdi
  char *v14; // rbp
  volatile signed __int32 *v15; // rbx
  void *v16; // rdi
  std::__wrap_iter<boost::weak_ptr<RBX::GuiObject> *> __first; // [rsp+8h] [rbp-60h] BYREF
  std::__wrap_iter<boost::weak_ptr<RBX::GuiObject> *> __last; // [rsp+10h] [rbp-58h]
  void *ptr; // [rsp+20h] [rbp-48h] BYREF
  char *v21; // [rsp+28h] [rbp-40h]

  *(_OWORD *)&this->__i = 0;
  *((_QWORD *)this + 2) = 0;
  if ( *((_BYTE *)a2 + 160) )
    RBX::BasePlayerGui::doRebuildRenderAndInputLists(a2);
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&ptr,
    (RBX::BasePlayerGui *)((char *)a2 + 168));
  v5 = (char *)ptr;
  v6 = v21;
  if ( v21 != ptr )
  {
    do
    {
      v7 = (_QWORD *)*((_QWORD *)v6 - 2);
      if ( v7 )
      {
        v8 = v7[3];
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          RBX::GuiLayerCollector::getGuiObjects((std::vector<boost::weak_ptr<RBX::GuiObject>> *)&__first, v7, a3);
          std::vector<boost::weak_ptr<RBX::GuiObject>>::insert<std::__wrap_iter<boost::weak_ptr<RBX::GuiObject>*>>(
            (std::vector<boost::weak_ptr<RBX::GuiObject>> *)this,
            *(this + 1),
            __first,
            __last);
          i = __first.__i;
          if ( __first.__i )
          {
            v11 = __last.__i;
            if ( __last.__i == __first.__i )
            {
              v13 = __first.__i;
            }
            else
            {
              do
              {
                pi = (volatile signed __int32 *)v11[-1].pn.pi_;
                if ( pi && !_InterlockedSub(pi + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
                --v11;
              }
              while ( i != v11 );
              v13 = __first.__i;
            }
            __last.__i = i;
            operator delete(v13);
          }
        }
      }
      v6 -= 16;
    }
    while ( v6 != v5 );
    v5 = (char *)ptr;
  }
  if ( v5 )
  {
    v14 = v21;
    if ( v21 == v5 )
    {
      v16 = v5;
    }
    else
    {
      do
      {
        v15 = (volatile signed __int32 *)*((_QWORD *)v14 - 1);
        if ( v15 )
        {
          if ( !_InterlockedSub(v15 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          }
        }
        v14 -= 16;
      }
      while ( v5 != v14 );
      v16 = ptr;
    }
    v21 = v5;
    operator delete(v16);
  }
  return this;
}


// Address: 0x19ac780 | Name: _ZN3RBX13BasePlayerGui23getGuiObjectsAtPositionEii
boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *__fastcall RBX::BasePlayerGui::getGuiObjectsAtPosition(
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *a1,
        RBX::BasePlayerGui *this,
        unsigned int x,
        unsigned int y)
{
  char *v7; // r12
  char *v8; // rbx
  __int64 v9; // r13
  __int64 v10; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > v12; // xmm0
  char *v13; // rbp
  volatile signed __int32 *v14; // rbx
  void *v15; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  void *ptr; // [rsp+8h] [rbp-70h] BYREF
  char *v19; // [rsp+10h] [rbp-68h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > result; // [rsp+20h] [rbp-58h] BYREF
  RBX::Vector2 pos[2]; // [rsp+30h] [rbp-48h]

  boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
  if ( *((_BYTE *)this + 160) )
    RBX::BasePlayerGui::doRebuildRenderAndInputLists(this);
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&ptr,
    (RBX::BasePlayerGui *)((char *)this + 168));
  v7 = (char *)ptr;
  v8 = v19;
  if ( v19 != ptr )
  {
    *(__m128 *)&pos[0].x = _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(x), _mm_cvtsi32_si128(y)));
    do
    {
      v9 = *((_QWORD *)v8 - 2);
      if ( v9 )
      {
        v10 = *(_QWORD *)(v9 + 24);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          RBX::GuiLayerCollector::getGuiObjectsAtPosition((const RBX::UIQuadTree **)v9, &result, *(__m128i *)&pos[0].x);
      }
      v8 -= 16;
    }
    while ( v7 != v8 );
    v7 = (char *)ptr;
  }
  v12 = result;
  result.pn.pi_ = 0;
  *a1 = v12;
  result.px = 0;
  if ( v7 )
  {
    v13 = v19;
    if ( v19 == v7 )
    {
      v15 = v7;
    }
    else
    {
      do
      {
        v14 = (volatile signed __int32 *)*((_QWORD *)v13 - 1);
        if ( v14 )
        {
          if ( !_InterlockedSub(v14 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
            if ( !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
          }
        }
        v13 -= 16;
      }
      while ( v7 != v13 );
      v15 = ptr;
    }
    v19 = v7;
    operator delete(v15);
    pi = result.pn.pi_;
    if ( result.pn.pi_ )
    {
      if ( !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  return a1;
}


// Address: 0x19ac9d0 | Name: _ZN3RBX13BasePlayerGui21processGestureOnChildEPNS_9GuiBase2dENS_10GuiGestureEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS6_9allocatorIS9_EEEEEENS5_IKNS8_5TupleEEE
RBX::GuiResponse *__fastcall RBX::BasePlayerGui::processGestureOnChild(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::BasePlayerGui *this,
        RBX::GuiBase2d *guiBase,
        unsigned int gesture,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > touchPositions)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *px; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v11; // rbx
  RBX::Reflection::ClassDescriptor *v12; // rax
  const RBX::Reflection::ClassDescriptor *v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax

  if ( !guiBase )
    goto LABEL_5;
  pi = touchPositions.pn.pi_;
  px = touchPositions.px;
  descriptor = guiBase->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    || (v11 = guiBase->descriptor,
        v12 = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                             + 364)) )
  {
    if ( !LOBYTE(guiBase[1].registry.px) )
      goto LABEL_5;
LABEL_7:
    (*((void (__fastcall **)(RBX::GuiResponse *, RBX::GuiBase2d *, _QWORD, boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *, boost::detail::sp_counted_base *))guiBase->_vptr$EventSource
     + 40))(
      retstr,
      guiBase,
      gesture,
      px,
      pi);
    return retstr;
  }
  v13 = guiBase->descriptor;
  v14 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                            + 364) )
    goto LABEL_7;
LABEL_5:
  *(_QWORD *)&retstr->response = 0;
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x19acab0 | Name: _ZN3RBX13BasePlayerGui14processGestureENS_10GuiGestureEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEENS3_IKNS6_5TupleEEE
RBX::GuiResponse *__fastcall RBX::BasePlayerGui::processGesture(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::BasePlayerGui *this,
        unsigned int gesture,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > touchPositions)
{
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *px; // rbx
  const std::vector<boost::shared_ptr<RBX::Instance>> *v6; // rsi
  RBX::GuiBase2d **v7; // r12
  RBX::GuiBase2d **v8; // r14
  RBX::GuiBase2d *v9; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v12; // rax
  volatile signed __int32 *v13; // rax
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v14; // r8
  boost::weak_ptr<RBX::Instance> target; // xmm0
  boost::detail::sp_counted_base *v16; // rdi
  boost::detail::sp_counted_base *v17; // rdi
  volatile signed __int32 *v18; // rbp
  boost::detail::sp_counted_base *v19; // rbp
  RBX::GuiBase2d **v20; // rbx
  volatile signed __int32 *v21; // rbp
  void *v22; // rdi
  void *ptr; // [rsp+8h] [rbp-90h] BYREF
  RBX::GuiBase2d **v26; // [rsp+10h] [rbp-88h]
  int (**touchPositionsa)(void); // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v28; // [rsp+28h] [rbp-70h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v29; // [rsp+30h] [rbp-68h] BYREF
  boost::detail::sp_counted_base *pi; // [rsp+40h] [rbp-58h]
  RBX::GuiResponse v31; // [rsp+48h] [rbp-50h] BYREF

  pi = touchPositions.pn.pi_;
  px = touchPositions.px;
  *(_QWORD *)&retstr->response = 0;
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  if ( *((_BYTE *)this + 160) )
    RBX::BasePlayerGui::doRebuildRenderAndInputLists(this);
  v6 = (RBX::BasePlayerGui *)((char *)this + 168);
  std::vector<boost::shared_ptr<RBX::Instance>>::vector((std::vector<boost::shared_ptr<RBX::Instance>> *)&ptr, v6);
  v7 = (RBX::GuiBase2d **)ptr;
  v8 = v26;
  if ( v26 != ptr )
  {
    do
    {
      v8 -= 2;
      v9 = *v8;
      if ( *v8 )
      {
        descriptor = v9->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v29.px = *(boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)px;
          v12 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
          v29.pn.pi_ = v12;
          if ( v12 )
            _InterlockedAdd(&v12->use_count_, 1u);
          touchPositionsa = pi->_vptr$sp_counted_base;
          v13 = *(volatile signed __int32 **)&pi->use_count_;
          v28 = v13;
          if ( v13 )
            _InterlockedAdd(v13 + 2, 1u);
          v14.px = &v29;
          v14.pn.pi_ = (boost::detail::sp_counted_base *)&touchPositionsa;
          RBX::BasePlayerGui::processGestureOnChild(&v31, v6, v9, gesture, v14);
          retstr->mouseWasOver = v31.mouseWasOver;
          *(_QWORD *)&retstr->response = *(_QWORD *)&v31.response;
          target = v31.target;
          v31.target = 0;
          v16 = retstr->target.pn.pi_;
          retstr->target = target;
          if ( v16 && !_InterlockedSub(&v16->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
          v17 = v31.target.pn.pi_;
          if ( v31.target.pn.pi_ && !_InterlockedSub(&v31.target.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
          v18 = v28;
          if ( v28 )
          {
            if ( !_InterlockedSub(v28 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
              if ( !_InterlockedSub(v18 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
            }
          }
          v19 = v29.pn.pi_;
          if ( v29.pn.pi_ )
          {
            if ( !_InterlockedSub(&v29.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
              if ( !_InterlockedSub(&v19->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
            }
          }
          if ( retstr->response == RBX::GuiResponse::ResponseType::SUNK
            || retstr->mouseWasOver == RBX::GuiResponse::MouseOverType::MOUSE_OVER )
          {
            break;
          }
        }
      }
    }
    while ( v7 != v8 );
    v7 = (RBX::GuiBase2d **)ptr;
  }
  if ( v7 )
  {
    v20 = v26;
    if ( v26 == v7 )
    {
      v22 = v7;
    }
    else
    {
      do
      {
        v21 = (volatile signed __int32 *)*(v20 - 1);
        if ( v21 )
        {
          if ( !_InterlockedSub(v21 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
            if ( !_InterlockedSub(v21 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
          }
        }
        v20 -= 2;
      }
      while ( v7 != v20 );
      v22 = ptr;
    }
    v26 = v7;
    operator delete(v22);
  }
  return retstr;
}


// Address: 0x19ace30 | Name: _ZN3RBX13BasePlayerGui25processPointerActionAtPosEN3G3D7Vector2E
RBX::BasePlayerGui *__fastcall RBX::BasePlayerGui::processPointerActionAtPos(
        RBX::BasePlayerGui *this,
        __m128 a2,
        RBX::BasePlayerGui *a3)
{
  unsigned int v3; // r14d
  unsigned int v4; // r12d
  const RBX::ServiceProvider *v5; // rax
  const RBX::ServiceProvider *v6; // rbp
  __int64 v7; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // r14
  const RBX::Instance **v11; // r13
  const RBX::Instance **v12; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  int v15; // ebp
  const RBX::Instance *v16; // rsi
  volatile signed __int32 *v17; // rbx
  boost::shared_ptr<const RBX::Instance> ConstFirstAncestorWhichIsA; // rax
  int v19; // r14d
  __int64 v20; // rbp
  __int64 v21; // rax
  volatile signed __int32 *v22; // rbp
  volatile signed __int32 *v23; // rbp
  bool v24; // zf
  boost::detail::sp_counted_base *v26; // [rsp+0h] [rbp-68h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > v27; // [rsp+8h] [rbp-60h] BYREF
  void *ptr; // [rsp+18h] [rbp-50h]
  _OWORD *v29; // [rsp+20h] [rbp-48h]
  __int64 v30; // [rsp+28h] [rbp-40h]
  volatile signed __int32 *v31; // [rsp+30h] [rbp-38h]

  if ( stru_2A66948.value )
  {
    RBX::BasePlayerGui::getGuiObjectsAtPosition(
      &v27,
      a3,
      (int)a2.m128_f32[0],
      (int)_mm_shuffle_ps(a2, a2, 229).m128_f32[0]);
  }
  else
  {
    v3 = (int)a2.m128_f32[0];
    v4 = (int)_mm_shuffle_ps(a2, a2, 229).m128_f32[0];
    if ( a3 )
    {
      v5 = (const RBX::ServiceProvider *)*((_QWORD *)a3 + 11);
      if ( v5 )
      {
        do
        {
          v6 = v5;
          v5 = (const RBX::ServiceProvider *)*((_QWORD *)v5 + 11);
        }
        while ( v5 );
      }
      else
      {
        v6 = a3;
      }
      v7 = *((_QWORD *)v6 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v6)->px;
        if ( px )
        {
          v3 += (int)*((float *)&px[3].weak_this_.px + 1);
          v4 += (int)*(float *)&px[3].weak_this_.pn.pi_;
        }
      }
    }
    RBX::BasePlayerGui::getGuiObjectsAtPosition(&v27, a3, v3, v4);
  }
  pi = v27.pn.pi_;
  v11 = *(const RBX::Instance ***)v27.px;
  v12 = (const RBX::Instance **)*((_QWORD *)v27.px + 1);
  v29 = (_OWORD *)((char *)this + 16);
  if ( v11 != v12 )
  {
    v26 = v27.pn.pi_;
    while ( 1 )
    {
      if ( !*v11
        || (descriptor = (*v11)->descriptor,
            v14 = Class_getDescriptorPtr(0),
            *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) > *((unsigned __int16 *)v14 + 364)) )
      {
        v15 = 0;
        goto LABEL_45;
      }
      v16 = *v11;
      v17 = (volatile signed __int32 *)v11[1];
      if ( v17 )
        _InterlockedAdd(v17 + 2, 1u);
      if ( !v16 || !v16[10].isParentLocked )
        goto LABEL_43;
      if ( stru_2A66930.value )
        break;
      *(_QWORD *)this = 1;
      *((_DWORD *)this + 2) = 0;
      *v29 = 0;
      v15 = 1;
      if ( v17 )
      {
LABEL_17:
        if ( !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
LABEL_45:
      if ( v15 )
        goto LABEL_51;
      v11 += 2;
      if ( v12 == v11 )
        goto LABEL_50;
    }
    ptr = 0;
    LOBYTE(v27.px) = 28;
    strcpy((char *)&v27.px + 1, "LayerCollector");
    ConstFirstAncestorWhichIsA = RBX::Instance::findConstFirstAncestorWhichIsA(v16, (const std::string *)&v27);
    if ( ((__int64)v27.px & 1) != 0 )
      operator delete(ptr);
    v19 = 0;
    if ( v30 )
    {
      v20 = *(_QWORD *)(v30 + 24);
      ConstFirstAncestorWhichIsA.px = (boost::shared_ptr<const RBX::Instance>::element_type *)Class_getDescriptorPtr(0);
      ConstFirstAncestorWhichIsA.pn.pi_ = (boost::detail::sp_counted_base *)HIWORD(ConstFirstAncestorWhichIsA.px[5].children.object.pn.pi_);
      if ( (unsigned int)*(unsigned __int16 *)(v20 + 726) - LODWORD(ConstFirstAncestorWhichIsA.pn.pi_) <= LOWORD(ConstFirstAncestorWhichIsA.px[5].parent) )
      {
        v21 = v30;
        v22 = v31;
        if ( v31 )
          _InterlockedAdd(v31 + 2, 1u);
        v19 = 0;
        if ( v21 && *(_BYTE *)(v21 + 496) )
        {
          *(_QWORD *)this = 1;
          *((_DWORD *)this + 2) = 0;
          *v29 = 0;
          v19 = 1;
        }
        if ( v22 )
        {
          if ( !_InterlockedSub(v22 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
        }
      }
    }
    v23 = v31;
    if ( v31 )
    {
      if ( !_InterlockedSub(v31 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
          v23,
          v16,
          ConstFirstAncestorWhichIsA.pn.pi_);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    v15 = 1;
    v24 = v19 == 0;
    pi = v26;
    if ( v24 )
LABEL_43:
      v15 = 0;
    if ( v17 )
      goto LABEL_17;
    goto LABEL_45;
  }
LABEL_50:
  *(_QWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  *v29 = 0;
LABEL_51:
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return this;
}


// Address: 0x19ad2a0 | Name: _ZN3RBX9PlayerGui21setTopbarTransparencyEf
void __fastcall RBX::PlayerGui::setTopbarTransparency(RBX::PlayerGui *this, float a2, float transparency)
{
  double v3; // xmm1_8
  __m128 v4; // rt1
  std::runtime_error *exception; // rbx

  if ( !RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "PlayerGui:SetTopbarTransparency can only be set from a local script.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( G3D::isFinite(transparency) )
  {
    if ( stru_2A668B0.value )
    {
      HIDWORD(v3) = 0;
      *(float *)&v3 = fminf(1.0, fmaxf(0.0, a2));
    }
    else
    {
      v4.m128_i32[0] = 1048576000;
      *(_QWORD *)&v3 = _mm_andnot_ps(_mm_cmplt_ss((__m128)LODWORD(a2), v4), (__m128)0x3F000000u).m128_u64[0];
      if ( *(float *)&v3 != a2 )
        RBX::StandardOut::printf(
          MESSAGE_WARNING,
          "PlayerGui:SetTopbarTransparency - Attempted to set to %f, but only 0 or 0.5 are valid; setting to %f.",
          a2,
          *(float *)&v3);
    }
    if ( *((float *)this + 57) != *(float *)&v3 )
    {
      *((_DWORD *)this + 57) = LODWORD(v3);
      rbx::signal<void ()(float)>::operator()((rbx::signal<void (float)> *)this + 31, *(float *)&v3, v3);
    }
  }
}


// Address: 0x19ad3c0 | Name: _ZN3RBX9PlayerGui21getTopbarTransparencyEv
float __fastcall RBX::PlayerGui::getTopbarTransparency(RBX::PlayerGui *this)
{
  std::runtime_error *exception; // rbx

  if ( !RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(
      exception,
      "PlayerGui:GetTopbarTransparency should only be accessed from a local script.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return *((float *)this + 57);
}


// Address: 0x19ad430 | Name: _ZN3RBX9PlayerGui20setScreenOrientationENS_13BasePlayerGui17ScreenOrientationE
void __fastcall RBX::PlayerGui::setScreenOrientation(RBX::PlayerGui *this, RBX::BasePlayerGui::ScreenOrientation value)
{
  RBX::BasePlayerGui::ScreenOrientation v3; // ebp
  RBX::DataModel *v4; // rax
  RBX::PlayerGui *v5; // rax
  RBX::PlayerGui *v6; // rbp
  __int64 v7; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  __int128 v10; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  ptr = operator new(0x30u);
  v10 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)ptr, "PlayerGuiSetScreenOrientationTouchDevice");
  v3 = *((_DWORD *)this + 56);
  v4 = RBX::DataModel::get((RBX::Instance *)this);
  RBX::reportOrientationAnalytics(
    (const std::string *)&v10,
    v3,
    v4,
    (bool *)this + 232,
    *((_DWORD *)this + 56) != value,
    (RBX::Timer<RBX::Time::Fast> *)this + 30);
  if ( (v10 & 1) != 0 )
    operator delete(ptr);
  if ( *((_DWORD *)this + 56) != value )
  {
    *((_DWORD *)this + 56) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A66B40);
    v5 = (RBX::PlayerGui *)*((_QWORD *)this + 11);
    if ( v5 )
    {
      do
      {
        v6 = v5;
        v5 = (RBX::PlayerGui *)*((_QWORD *)v5 + 11);
      }
      while ( v5 );
    }
    else
    {
      v6 = this;
    }
    v7 = *((_QWORD *)v6 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v6
      && *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::StarterGuiService>(v6)->px;
      if ( px )
        rbx::signal<void ()(RBX::BasePlayerGui::ScreenOrientation)>::operator()(
          (rbx::signal<void (RBX::BasePlayerGui::ScreenOrientation)> *)&px[3],
          *((RBX::BasePlayerGui::ScreenOrientation *)this + 56));
    }
  }
}


// Address: 0x19ad590 | Name: _ZN3RBX9PlayerGuiC2Ev
void __fastcall RBX::PlayerGui::PlayerGui(RBX::PlayerGui *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[8]; // [rsp+1h] [rbp-37h] BYREF
  char v3[3]; // [rsp+9h] [rbp-2Fh] BYREF
  int v4; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::BasePlayerGui::BasePlayerGui(this);
  *(_QWORD *)this = &off_29296A8;
  *((_QWORD *)this + 16) = &off_29297F8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2928548;
  *((_QWORD *)this + 16) = &off_2928698;
  *((_DWORD *)this + 57) = 1056964608;
  *((_BYTE *)this + 232) = 1;
  *((RBX::Time *)this + 30) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_QWORD *)this + 31) = 0;
  *((_DWORD *)this + 64) = 4 * stru_2A66918.value;
  strcpy(v3, "i");
  v3[2] = 0;
  v4 = 0;
  ptr = 0;
  v1 = 18;
  strcpy(v2, "PlayerG");
  (*(void (__fastcall **)(RBX::PlayerGui *, char *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x19ad6a0 | Name: _ZN3RBX9PlayerGui17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::PlayerGui::onServiceProvider(
        RBX::PlayerGui *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::BasePlayerGui::ScreenOrientation v5; // ebx
  RBX::DataModel *v6; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::DataModel *v8; // rax
  RBX::DataModel *v9; // rbx
  unsigned int v10; // r13d
  char *v11; // rbp
  rbx::signals::signal_base *v12; // rbx
  __int128 v13; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  if ( oldProvider )
  {
    ptr = operator new(0x30u);
    v13 = *(_OWORD *)&xmmword_3E5060;
    strcpy((char *)ptr + 16, "enOrientationTouchDevice");
    *(__m128i *)ptr = _mm_loadu_si128((const __m128i *)&xmmword_451369);
    v5 = *((_DWORD *)this + 56);
    v6 = RBX::DataModel::get((RBX::Instance *)this);
    RBX::reportOrientationAnalytics(
      (const std::string *)&v13,
      v5,
      v6,
      (bool *)this + 232,
      1,
      (RBX::Timer<RBX::Time::Fast> *)this + 30);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
  }
  if ( newProvider )
  {
    px = RBX::ServiceProvider::refByClass<RBX::StarterGuiService>(newProvider)->px;
    if ( px )
      rbx::signal<void ()(RBX::BasePlayerGui::ScreenOrientation)>::operator()(
        (rbx::signal<void (RBX::BasePlayerGui::ScreenOrientation)> *)&px[3],
        SHIDWORD(px[3].weak_this_.px));
    v8 = RBX::DataModel::get((RBX::Instance *)newProvider);
    if ( v8 )
    {
      v9 = v8;
      if ( *((_BYTE *)v8 + 1132) )
      {
        RBX::PlayerGui::onGameLoaded(this);
      }
      else
      {
        v10 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
        v11 = (char *)operator new(0x30u);
        v12 = (rbx::signals::signal_base *)((char *)v9 + 424);
        *(_QWORD *)v11 = 0x100000000LL;
        *(__m128i *)(v11 + 8) = _mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::PlayerGui::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0>::do_call,
                                  (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::PlayerGui::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0>::do_dtor);
        *((_QWORD *)v11 + 3) = 0;
        *((_QWORD *)v11 + 4) = v12;
        *((_QWORD *)v11 + 5) = this;
        rbx::signals::signal_base::insert(v12, (rbx::signals::slot_base *)v11);
        _InterlockedAdd((volatile signed __int32 *)v11 + 1, 1u);
        RBX::Memory::setCurrentCategory(v10);
        if ( !_InterlockedSub((volatile signed __int32 *)v11 + 1, 1u) )
          operator delete(v11);
      }
    }
  }
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
}


// Address: 0x19ad890 | Name: _ZN3RBXL26reportOrientationAnalyticsERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEENS_13BasePlayerGui17ScreenOrientationEPNS_9DataModelERbbRNS_5TimerILNS_4Time12SampleMethodE0EEE
void __fastcall RBX::reportOrientationAnalytics(
        const std::string *orientationType,
        const RBX::BasePlayerGui::ScreenOrientation screenOrientation,
        RBX::DataModel *dm,
        bool *hasNotReportedScreenOrientation,
        const bool isValueDifferent,
        RBX::Timer<RBX::Time::Fast> *timer)
{
  char *v10; // r13
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  int v12; // r12d
  char *v13; // rsi
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  int64_t PlaceIDOrZeroInStudio; // rax
  char v17; // bp
  const char *v18; // rbx
  const char *v19; // rdx
  char *v20; // rax
  char *v21; // rbx
  __m128i v22; // xmm1
  double v23; // xmm0_8
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rax
  size_t v26; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r13
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v32; // r15
  size_t v33; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v34; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v35; // [rsp+8h] [rbp-240h] BYREF
  float mlf; // [rsp+3Ch] [rbp-20Ch]
  __int128 k; // [rsp+40h] [rbp-208h] BYREF
  void *v38; // [rsp+50h] [rbp-1F8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v39; // [rsp+58h] [rbp-1F0h] BYREF
  unsigned __int8 v40; // [rsp+88h] [rbp-1C0h] BYREF
  char v41; // [rsp+89h] [rbp-1BFh] BYREF
  unsigned __int64 v42; // [rsp+90h] [rbp-1B8h]
  void *v43; // [rsp+98h] [rbp-1B0h]
  __m128i v44; // [rsp+A0h] [rbp-1A8h] BYREF
  void *v45; // [rsp+B0h] [rbp-198h]
  char action[16]; // [rsp+C0h] [rbp-188h] BYREF
  void *v47; // [rsp+D0h] [rbp-178h]
  RBX::Timer<RBX::Time::Fast> *v48; // [rsp+D8h] [rbp-170h]
  _BYTE v49[16]; // [rsp+E0h] [rbp-168h] BYREF
  void *v50; // [rsp+F0h] [rbp-158h]
  _BYTE v51[16]; // [rsp+F8h] [rbp-150h] BYREF
  void *v52; // [rsp+108h] [rbp-140h]
  char label[8]; // [rsp+110h] [rbp-138h] BYREF
  int *v54; // [rsp+118h] [rbp-130h] BYREF
  void *ptr; // [rsp+120h] [rbp-128h]
  __int128 v56; // [rsp+158h] [rbp-F0h]
  void *v57[2]; // [rsp+168h] [rbp-E0h]
  int v58; // [rsp+178h] [rbp-D0h]
  _QWORD v59[18]; // [rsp+180h] [rbp-C8h] BYREF
  int v60; // [rsp+210h] [rbp-38h]

  v48 = timer;
  if ( dm )
  {
    v10 = (char *)dm + 136;
    px = RBX::ServiceProvider::refByClass<RBX::UserInputService>((RBX::DataModel *)((char *)dm + 136))->px;
    if ( px )
    {
      if ( RBX::UserInputService::getTouchEnabled((const RBX::UserInputService *)px)
        && (*hasNotReportedScreenOrientation || isValueDifferent) )
      {
        v12 = 0;
        if ( !*hasNotReportedScreenOrientation )
          v12 = (int)(RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - v48->start.sec);
        *hasNotReportedScreenOrientation = 0;
        if ( !(_BYTE)byte_2A68128 && __cxa_guard_acquire(&byte_2A68128) )
        {
          RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::EnumDesc((RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *)qword_2A68070);
          __cxa_atexit(
            (void (*)(void *))RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc,
            qword_2A68070,
            &dso_handle);
          __cxa_guard_release(&byte_2A68128);
        }
        RBX::Reflection::EnumDescriptor::_convertToString(
          (RBX::Reflection::EnumDescriptor *)&v40,
          qword_2A68070,
          screenOrientation);
        std::operator+<char>((__int64)label, (unsigned __int8 *)orientationType, ",");
        if ( (v40 & 1) != 0 )
        {
          v13 = (char *)v43;
          v14 = v42;
        }
        else
        {
          v14 = (unsigned __int64)v40 >> 1;
          v13 = &v41;
        }
        v15 = std::string::append(label, v13, v14);
        v47 = *(void **)(v15 + 16);
        *(__m128i *)action = _mm_loadu_si128((const __m128i *)v15);
        *(_OWORD *)v15 = 0;
        *(_QWORD *)(v15 + 16) = 0;
        if ( (label[0] & 1) != 0 )
          operator delete(ptr);
        PlaceIDOrZeroInStudio = RBX::DataModel::getPlaceIDOrZeroInStudio(dm);
        v17 = action[0];
        v18 = (const char *)v47;
        RBX::format((RBX *)label, "placeId: %lld", PlaceIDOrZeroInStudio);
        if ( (v17 & 1) == 0 )
          v18 = &action[1];
        if ( (label[0] & 1) != 0 )
          v19 = (const char *)ptr;
        else
          v19 = &label[1];
        RBX::Analytics::Event::trackEvent("Game", v18, v19, v12, 0);
        if ( (label[0] & 1) != 0 )
          operator delete(ptr);
        if ( !(_BYTE)byte_2A68048 && __cxa_guard_acquire(&byte_2A68048) )
        {
          dword_2A68044 = RBX::globalRand() % 0x2710;
          __cxa_guard_release(&byte_2A68048);
        }
        if ( dword_2A68044 < dword_2A668A4 )
        {
          *(_QWORD *)label = &off_2876B38;
          v59[0] = &off_2876B60;
          std::ios_base::init((std::ios_base *)v59, &v54);
          v59[17] = 0;
          v60 = -1;
          *(_QWORD *)label = &off_2876AC8;
          v59[0] = off_2876AF0;
          std::streambuf::basic_streambuf(&v54);
          v54 = &off_28753A8;
          *(_OWORD *)v57 = 0;
          v56 = 0;
          v58 = 16;
          std::ostream::operator<<(label, (unsigned int)v12);
          v39.current_ = 0;
          *(_OWORD *)&v39.bucket_count_ = 0x10u;
          v39.mlf_ = 1.0;
          *(_OWORD *)&v39.max_load_ = 0;
          std::stringbuf::str((__int64)&v44, (__int64)&v54);
          k = 0;
          v38 = 0;
          LOBYTE(k) = 4;
          *(_WORD *)((char *)&k + 1) = 29556;
          BYTE3(k) = 0;
          v20 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          &v39,
                          &k);
          v21 = v20 + 24;
          if ( (v20[24] & 1) != 0 )
          {
            **((_BYTE **)v20 + 5) = 0;
            *((_QWORD *)v20 + 4) = 0;
          }
          else
          {
            *(_WORD *)v21 = 0;
          }
          std::string::reserve(v20 + 24, 0);
          *((_QWORD *)v21 + 2) = v45;
          *(__m128i *)v21 = _mm_load_si128(&v44);
          v44 = 0;
          v45 = 0;
          if ( (k & 1) != 0 )
          {
            operator delete(v38);
            if ( (v44.m128i_i8[0] & 1) != 0 )
              operator delete(v45);
          }
          std::string::basic_string(v51, orientationType);
          std::string::basic_string(v49, &v40);
          v35.current_ = 0;
          v22 = (__m128i)_mm_sub_pd(
                           (__m128d)_mm_unpacklo_ps((__m128)v39.size_, (__m128)xmmword_3E4930),
                           *(__m128d *)(&errorFunction.functor.data + 8));
          mlf = v39.mlf_;
          v23 = floor((*(double *)_mm_shuffle_epi32(v22, 78).m128i_i64 + *(double *)v22.m128i_i64) / v39.mlf_) + 1.0;
          v24 = (unsigned int)(int)v23;
          if ( v23 >= 9.223372036854776e18 )
            v24 = (unsigned int)(int)(v23 - 9.223372036854776e18) ^ 0x8000000000000000LL;
          v25 = -1;
          if ( v23 < 1.844674407370955e19 )
            v25 = v24;
          if ( v25 >= 5 )
          {
            v27 = (v25 - 1) | ((v25 - 1) >> 1) | (((v25 - 1) | ((v25 - 1) >> 1)) >> 2);
            v28 = v27 | (v27 >> 4) | ((v27 | (v27 >> 4)) >> 8);
            v26 = (v28 | (v28 >> 16) | ((v28 | (v28 >> 16)) >> 32)) + 1;
          }
          else
          {
            v26 = 4;
          }
          v35.bucket_count_ = v26;
          v35.size_ = 0;
          LODWORD(v35.mlf_) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(mlf)));
          *(_OWORD *)&v35.max_load_ = 0;
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
            &v35,
            &v39);
          RBX::Analytics::EventIngest::setRBXEvent((__int64)v10, (__int64)v51, (__int64)v49, &v35);
          buckets = v35.buckets_;
          if ( v35.buckets_ )
          {
            if ( v35.size_ )
            {
              bucket_count = v35.bucket_count_;
              next = v35.buckets_[v35.bucket_count_].next_;
              do
              {
                buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
                if ( ((__int64)next[5].next_ & 1) != 0 )
                  operator delete(next[7].next_);
                if ( ((__int64)next[2].next_ & 1) != 0 )
                  operator delete(next[4].next_);
                operator delete(next);
                --v35.size_;
                next = buckets[bucket_count].next_;
              }
              while ( next );
              buckets = v35.buckets_;
            }
            operator delete(buckets);
            *(_OWORD *)&v35.max_load_ = 0;
          }
          if ( (v49[0] & 1) != 0 )
            operator delete(v50);
          if ( (v51[0] & 1) != 0 )
            operator delete(v52);
          v32 = v39.buckets_;
          if ( v39.buckets_ )
          {
            if ( v39.size_ )
            {
              v33 = v39.bucket_count_;
              v34 = v39.buckets_[v39.bucket_count_].next_;
              do
              {
                v32[v33] = (boost::unordered::detail::ptr_bucket)v34->next_;
                if ( ((__int64)v34[5].next_ & 1) != 0 )
                  operator delete(v34[7].next_);
                if ( ((__int64)v34[2].next_ & 1) != 0 )
                  operator delete(v34[4].next_);
                operator delete(v34);
                --v39.size_;
                v34 = v32[v33].next_;
              }
              while ( v34 );
              v32 = v39.buckets_;
            }
            operator delete(v32);
            *(_OWORD *)&v39.max_load_ = 0;
          }
          *(_QWORD *)label = &off_2876AC8;
          v59[0] = off_2876AF0;
          v54 = &off_28753A8;
          if ( (v56 & 1) != 0 )
            operator delete(v57[0]);
          std::streambuf::~streambuf();
          std::ostream::~ostream(label, data);
          std::ios::~ios();
        }
        v48->start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
        if ( (action[0] & 1) != 0 )
          operator delete(v47);
        if ( (v40 & 1) != 0 )
          operator delete(v43);
      }
    }
  }
}


// Address: 0x19ae350 | Name: _ZN3RBX9PlayerGui12onGameLoadedEv
void __fastcall RBX::PlayerGui::onGameLoaded(RBX::PlayerGui *this)
{
  RBX::PlayerGui *v1; // rbx
  RBX::PlayerGui *i; // rax
  __int64 v3; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  std::string *v6; // r15
  volatile signed __int32 *p_v; // rbx
  volatile signed __int32 *v8; // r14
  char v9; // bp

  if ( this && RBX::TeleportService::teleported )
  {
    v1 = this;
    for ( i = (RBX::PlayerGui *)*((_QWORD *)this + 11); i; i = (RBX::PlayerGui *)*((_QWORD *)i + 11) )
      v1 = i;
    v3 = *((_QWORD *)v1 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::TeleportService>(v1)->px;
      if ( px )
      {
        v6 = px[1].xmlId.px;
        p_v = &px[1].registry.px->refs.v;
        if ( !p_v )
        {
          if ( !v6 )
            return;
          goto LABEL_16;
        }
        _InterlockedAdd(p_v + 2, 1u);
        if ( !_InterlockedSub(p_v + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_v + 16LL))(p_v);
          if ( !_InterlockedSub(p_v + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_v + 24LL))(p_v);
        }
        if ( v6 )
        {
          v6 = px[1].xmlId.px;
          v8 = &px[1].registry.px->refs.v;
          if ( v8 )
          {
            _InterlockedAdd(v8 + 2, 1u);
            v9 = 0;
LABEL_17:
            (*(void (__fastcall **)(std::string *))(*(_QWORD *)v6 + 88LL))(v6);
            if ( !v9 && !_InterlockedSub(v8 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
              if ( !_InterlockedSub(v8 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
            }
            return;
          }
LABEL_16:
          v9 = 1;
          v8 = 0;
          goto LABEL_17;
        }
      }
    }
  }
}


// Address: 0x19ae4c0 | Name: _ZNK3RBX9PlayerGui12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::PlayerGui::askSetParent(const RBX::PlayerGui *this, const RBX::Instance *parent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !parent )
    return 0;
  descriptor = parent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x19ae500 | Name: _ZNK3RBX9PlayerGui15askForbidParentEPKNS_8InstanceE
bool __fastcall RBX::PlayerGui::askForbidParent(const RBX::PlayerGui *this, const RBX::Instance *parent)
{
  return (*(__int64 (__fastcall **)(const RBX::PlayerGui *, const RBX::Instance *))(*(_QWORD *)this + 216LL))(
           this,
           parent)
       ^ 1;
}


// Address: 0x19ae510 | Name: _ZN3RBX9PlayerGui27setCurrentScreenOrientationENS_13BasePlayerGui17ScreenOrientationE
void __fastcall RBX::PlayerGui::setCurrentScreenOrientation(
        RBX::PlayerGui *this,
        RBX::BasePlayerGui::ScreenOrientation value)
{
  if ( *((_DWORD *)this + 64) != value )
  {
    *((_DWORD *)this + 64) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A66BA8);
  }
}


// Address: 0x19ae530 | Name: _ZN3RBX9PlayerGui23setSelectionImageObjectEPNS_9GuiObjectE
void __fastcall RBX::PlayerGui::setSelectionImageObject(RBX::PlayerGui *this, RBX::GuiObject *value)
{
  __int128 v2; // xmm0
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF

  if ( *((RBX::GuiObject **)this + 26) != value )
  {
    RBX::shared_from<RBX::GuiObject>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v5, value);
    v2 = v5;
    v5 = 0;
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 27);
    *((_OWORD *)this + 13) = v2;
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
    v4 = (volatile signed __int32 *)*((_QWORD *)&v5 + 1);
    if ( *((_QWORD *)&v5 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v5 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A669E8);
  }
}


// Address: 0x19ae5e0 | Name: _ZNK3RBX9PlayerGui15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::PlayerGui::verifySetParent(const RBX::PlayerGui *this, const RBX::Instance *newParent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX *exception; // r15
  const char *v5; // rdx
  char v6; // [rsp+8h] [rbp-30h] BYREF
  char v7; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  if ( newParent )
  {
    descriptor = newParent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::Instance::getFullName((RBX::Instance *)&v6);
      if ( (v6 & 1) != 0 )
        v5 = (const char *)ptr;
      else
        v5 = &v7;
      RBX::runtime_error(exception, "Invalid parent for PlayerGui. PlayerGui cannot be parented to %s .", v5);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
}


// Address: 0x19ae6c0 | Name: _ZN3RBX17StarterGuiService10setShowGuiEb
void __fastcall RBX::StarterGuiService::setShowGui(RBX::StarterGuiService *this, bool value)
{
  if ( *((_BYTE *)this + 392) != value )
  {
    *((_BYTE *)this + 392) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A66C10);
  }
}


// Address: 0x19ae6e0 | Name: _ZN3RBX17StarterGuiService17setResetPlayerGuiEb
void __fastcall RBX::StarterGuiService::setResetPlayerGui(RBX::StarterGuiService *this, bool value)
{
  if ( *((_BYTE *)this + 393) != value )
  {
    *((_BYTE *)this + 393) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A66C68);
  }
}


// Address: 0x19ae700 | Name: _ZN3RBX17StarterGuiService22setCanProcessUserInputEb
void __fastcall RBX::StarterGuiService::setCanProcessUserInput(RBX::StarterGuiService *this, bool value)
{
  if ( value != *((_BYTE *)this + 394) )
  {
    *((_BYTE *)this + 394) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A66CC0);
  }
}


// Address: 0x19ae720 | Name: _ZN3RBX17StarterGuiService17setCoreGuiEnabledENS0_11CoreGuiTypeEb
void __fastcall RBX::StarterGuiService::setCoreGuiEnabled(
        RBX::StarterGuiService *this,
        RBX::StarterGuiService::CoreGuiType type,
        bool enabled)
{
  bool second; // bp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > >::key_type k; // [rsp+Ch] [rbp-2Ch] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > >::key_type args; // [rsp+10h] [rbp-28h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > >::key_type v7[9]; // [rsp+14h] [rbp-24h] BYREF

  args = type;
  if ( RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
  {
    if ( type == RBX::StarterGuiService::CoreGuiType::COREGUI_ALL )
    {
      k = RBX::StarterGuiService::CoreGuiType::COREGUI_PLAYERLISTGUI;
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
        &k)->second = enabled;
      k = RBX::StarterGuiService::CoreGuiType::COREGUI_HEALTHGUI;
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
        &k)->second = enabled;
      k = RBX::StarterGuiService::CoreGuiType::COREGUI_BACKPACKGUI;
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
        &k)->second = enabled;
      k = RBX::StarterGuiService::CoreGuiType::COREGUI_CHATGUI;
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
        &k)->second = enabled;
      k = RBX::StarterGuiService::CoreGuiType::COREGUI_ALL;
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
        &k)->second = enabled;
      k = RBX::StarterGuiService::CoreGuiType::COREGUI_EMOTESMENU;
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
        &k)->second = enabled;
    }
    else
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
        &args)->second = enabled;
      k = RBX::StarterGuiService::CoreGuiType::COREGUI_PLAYERLISTGUI;
      if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
             (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
             &k)->second == enabled
        && (k = RBX::StarterGuiService::CoreGuiType::COREGUI_HEALTHGUI,
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
              &k)->second == enabled)
        && (k = RBX::StarterGuiService::CoreGuiType::COREGUI_BACKPACKGUI,
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
              &k)->second == enabled)
        && (k = RBX::StarterGuiService::CoreGuiType::COREGUI_CHATGUI,
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
              &k)->second == enabled)
        && (k = RBX::StarterGuiService::CoreGuiType::COREGUI_EMOTESMENU,
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
              &k)->second == enabled) )
      {
        second = enabled;
      }
      else
      {
        v7[0] = RBX::StarterGuiService::CoreGuiType::COREGUI_ALL;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
          v7)->second = 0;
        second = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
                   (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
                   &k)->second;
      }
      if ( second == enabled )
      {
        k = RBX::StarterGuiService::CoreGuiType::COREGUI_ALL;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
          &k)->second = second;
      }
    }
    rbx::signal<void ()(RBX::StarterGuiService::CoreGuiType,bool)>::operator()(
      (rbx::signal<void (RBX::StarterGuiService::CoreGuiType,bool)> *)this + 47,
      args,
      enabled);
  }
  else
  {
    RBX::StandardOut::print(
      MESSAGE_WARNING,
      "StarterGui:SetCoreGuiEnabled must be called from a local script.",
      RBX::StudioGameStateType::NumStudioGameStateTypes);
  }
}


// Address: 0x19ae930 | Name: _ZN3RBX17StarterGuiService17getCoreGuiEnabledENS0_11CoreGuiTypeE
bool __fastcall RBX::StarterGuiService::getCoreGuiEnabled(
        RBX::StarterGuiService *this,
        RBX::StarterGuiService::CoreGuiType type)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > >::key_type k[3]; // [rsp+Ch] [rbp-Ch] BYREF

  k[0] = type;
  if ( RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
    return boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
             (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
             k)->second;
  RBX::StandardOut::print(
    MESSAGE_WARNING,
    "StarterGui:GetCoreGuiEnabled must be called from a local script.",
    RBX::StudioGameStateType::NumStudioGameStateTypes);
  return 0;
}


// Address: 0x19ae990 | Name: _ZN3RBX17StarterGuiService15registerSetCoreENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefE
void __fastcall RBX::StarterGuiService::registerSetCore(
        RBX::Instance *context,
        _QWORD *k,
        const RBX::Lua::WeakFunctionRef *a3)
{
  RBX::DataModel *v4; // rax
  int v5; // eax
  RBX *exception; // rbx
  char *v7; // rax
  const char *v8; // r14

  if ( stru_2A668C8.value )
  {
    v4 = RBX::DataModel::get(context);
    if ( !v4 )
      goto LABEL_5;
    v5 = *((_DWORD *)v4 + 492);
    if ( v5 != 1 )
    {
      if ( v5 != 3 )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        if ( (*(_BYTE *)k & 1) != 0 )
          v8 = (const char *)k[2];
        else
          v8 = (char *)k + 1;
        RBX::runtime_error(exception, "StarterGui:RegisterSetCore(%s) must be called from a local script.", v8);
LABEL_13:
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
LABEL_5:
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, (const char *)&xmmword_40D64D);
      goto LABEL_13;
    }
    goto LABEL_7;
  }
  if ( RBX::Players::frontendProcessing(context, 1) )
  {
LABEL_7:
    v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Lua::WeakFunctionRef>>,std::string,RBX::Lua::WeakFunctionRef,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Lua::WeakFunctionRef> >,std::string,RBX::Lua::WeakFunctionRef,boost::hash<std::string>,std::equal_to<std::string > > > *)&context[2].descriptor,
                   k);
    RBX::Lua::WeakFunctionRef::operator=((RBX::Lua::WeakFunctionRef *)(v7 + 24), a3);
    return;
  }
  RBX::StandardOut::print(
    MESSAGE_WARNING,
    "StarterGui:RegisterSetCore must be called from a local script.",
    RBX::StudioGameStateType::NumStudioGameStateTypes);
}


// Address: 0x19aeaa0 | Name: _ZN3RBX17StarterGuiService15registerGetCoreENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefE
void __fastcall RBX::StarterGuiService::registerGetCore(
        RBX::Instance *context,
        _QWORD *k,
        const RBX::Lua::WeakFunctionRef *a3)
{
  RBX::DataModel *v4; // rax
  int v5; // eax
  RBX *exception; // rbx
  char *v7; // rax
  const char *v8; // r14

  if ( stru_2A668C8.value )
  {
    v4 = RBX::DataModel::get(context);
    if ( !v4 )
      goto LABEL_5;
    v5 = *((_DWORD *)v4 + 492);
    if ( v5 != 1 )
    {
      if ( v5 != 3 )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        if ( (*(_BYTE *)k & 1) != 0 )
          v8 = (const char *)k[2];
        else
          v8 = (char *)k + 1;
        RBX::runtime_error(exception, "StarterGui:RegisterGetCore(%s) must be called from a local script.", v8);
LABEL_13:
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
LABEL_5:
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, (const char *)&xmmword_40D64D);
      goto LABEL_13;
    }
    goto LABEL_7;
  }
  if ( RBX::Players::frontendProcessing(context, 1) )
  {
LABEL_7:
    v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Lua::WeakFunctionRef>>,std::string,RBX::Lua::WeakFunctionRef,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Lua::WeakFunctionRef> >,std::string,RBX::Lua::WeakFunctionRef,boost::hash<std::string>,std::equal_to<std::string > > > *)&context[2].children,
                   k);
    RBX::Lua::WeakFunctionRef::operator=((RBX::Lua::WeakFunctionRef *)(v7 + 24), a3);
    return;
  }
  RBX::StandardOut::print(
    MESSAGE_WARNING,
    "StarterGui:RegisterGetCore must be called from a local script.",
    RBX::StudioGameStateType::NumStudioGameStateTypes);
}


// Address: 0x19aebb0 | Name: _ZN3RBX17StarterGuiService7setCoreENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_10Reflection7VariantE
void __fastcall RBX::StarterGuiService::setCore(
        const RBX::Instance *this,
        std::string *k,
        RBX::Reflection::Variant *__x)
{
  const RBX::Instance *v4; // r13
  unsigned __int64 v5; // rcx
  const char *v6; // r12
  char *v7; // r10
  unsigned __int64 v8; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Lua::WeakFunctionRef> >,std::string,RBX::Lua::WeakFunctionRef,boost::hash<std::string>,std::equal_to<std::string > > > *v9; // rdi
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Lua::WeakFunctionRef> >,std::string,RBX::Lua::WeakFunctionRef,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // rax
  RBX::Lua::detail::LiveThreadRef *px; // r15
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ScriptContext *v19; // rbx
  volatile signed __int32 *v20; // rbx
  char *v21; // r14
  char *v22; // rbx
  __int64 v23; // rax
  void *v24; // rdi
  RBX *exception; // r14
  void *ptr[2]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v27; // [rsp+10h] [rbp-78h]
  __int128 v28; // [rsp+18h] [rbp-70h] BYREF
  RBX::Lua::WeakFunctionRef function; // [rsp+28h] [rbp-60h] BYREF

  v4 = this;
  if ( !RBX::Players::frontendProcessing(this, 1) )
  {
    RBX::StandardOut::print(
      MESSAGE_WARNING,
      "StarterGui:SetCore must be called from a local script.",
      RBX::StudioGameStateType::NumStudioGameStateTypes);
    return;
  }
  v5 = *(unsigned __int8 *)k;
  v6 = (char *)k + 1;
  if ( (v5 & 1) != 0 )
  {
    v7 = (char *)*((_QWORD *)k + 2);
    v8 = *((_QWORD *)k + 1);
  }
  else
  {
    v8 = v5 >> 1;
    v7 = (char *)k + 1;
  }
  v9 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Lua::WeakFunctionRef> >,std::string,RBX::Lua::WeakFunctionRef,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 280);
  if ( v8 )
  {
    v10 = v8 & 1;
    if ( v8 == 1 )
    {
      v11 = 0;
      if ( !v10 )
        goto LABEL_15;
    }
    else
    {
      v12 = v10 - v8;
      v11 = 0;
      do
      {
        v13 = v11 ^ (*v7 + (v11 >> 2) + (v11 << 6) + 2654435769u);
        v11 = v13 ^ (v7[1] + (v13 >> 2) + (v13 << 6) + 2654435769u);
        v7 += 2;
        v12 += 2LL;
      }
      while ( v12 );
      if ( !v10 )
        goto LABEL_15;
    }
    v11 ^= (v11 << 6) + 2654435769u + (v11 >> 2) + *v7;
  }
  else
  {
    v11 = 0;
  }
LABEL_15:
  v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Lua::WeakFunctionRef>>,std::string,RBX::Lua::WeakFunctionRef,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v9,
                2147483649u
              * ((21
                * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                 ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                  ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14))) >> 28)),
                k,
                (const std::equal_to<std::string > *)&v4[2].descriptor + LOBYTE(v4[2].descriptor) + 1).node_;
  if ( !v14.node_ )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)k & 1) != 0 )
      v6 = (const char *)*((_QWORD *)k + 2);
    RBX::runtime_error(exception, "SetCore: %s has not been registered by the CoreScripts", v6);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(
    &function,
    (const RBX::Lua::WeakFunctionRef *)(&v14.node_->value_base_.data_.data_.align_ + 3));
  px = function.liveThreadRef.px;
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( function.liveThreadRef.px )
  {
    _InterlockedAdd(&function.liveThreadRef.px->RBX::Lua::WeakThreadRef::refs.v, 1u);
    if ( px->L )
    {
      for ( i = v4->parent; i; i = i->parent )
        v4 = i;
      descriptor = v4->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v19 = RBX::ServiceProvider::create<RBX::ScriptContext>((const RBX::ServiceProvider *)v4);
        if ( v19 )
        {
          *(_OWORD *)ptr = 0;
          v27 = 0;
          std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant const&>(
            (std::vector<RBX::Reflection::Variant> *)ptr,
            __x);
          RBX::ScriptContext::callInNewThread(&v28, v19, &function, (const RBX::Reflection::Tuple *)ptr);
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
          v21 = (char *)ptr[0];
          if ( ptr[0] )
          {
            v22 = (char *)ptr[1];
            if ( ptr[1] == ptr[0] )
            {
              v24 = ptr[0];
            }
            else
            {
              do
              {
                v23 = *((_QWORD *)v22 - 13);
                if ( v23 )
                  (*(void (__fastcall **)(char *))(v23 + 16))(v22 - 96);
                v22 -= 112;
              }
              while ( v21 != v22 );
              v24 = ptr[0];
            }
            ptr[1] = v21;
            operator delete(v24);
          }
        }
      }
    }
    if ( !_InterlockedSub(&px->refs.v, 1u) )
    {
      RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
      operator delete(px);
    }
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&function);
}


// Address: 0x19aefd0 | Name: _ZN3RBX17StarterGuiService7getCoreENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvNS_10Reflection7VariantEEEENS9_IFvS7_EEE
unsigned __int64 __fastcall RBX::StarterGuiService::getCore(
        const RBX::Instance *a1,
        const char *a2,
        __int64 *a3,
        __int64 a4)
{
  const RBX::Instance *v6; // r12
  unsigned __int64 v7; // rcx
  const char *v8; // r14
  char *v9; // rax
  unsigned __int64 v10; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Lua::WeakFunctionRef> >,std::string,RBX::Lua::WeakFunctionRef,boost::hash<std::string>,std::equal_to<std::string > > > *p_children; // rdi
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Lua::WeakFunctionRef> >,std::string,RBX::Lua::WeakFunctionRef,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rax
  RBX::Lua::detail::LiveThreadRef *px; // rbp
  void *v18; // r14
  __int64 v19; // rax
  unsigned __int64 previous; // rax
  char *v21; // rbx
  unsigned __int64 v22; // rax
  void (__fastcall *v23)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v25)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v26)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v27)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::shared_ptr<const RBX::Reflection::Tuple> v28; // rdi
  int (**v29)(void); // rdi
  void (__fastcall *v30)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v31)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  void (__fastcall *v32)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v34; // rbx
  volatile signed __int32 *v35; // rbx
  RBX::Lua::WeakFunctionRef function; // [rsp+0h] [rbp-2A8h] BYREF
  RBX::Reflection::AsyncCallbackDescriptor::ResumeFunction_0 resumeFunction; // [rsp+38h] [rbp-270h] BYREF
  const RBX::Instance *errorFunction; // [rsp+58h] [rbp-250h]
  unsigned __int64 errorFunction_8; // [rsp+60h] [rbp-248h]
  boost::detail::function::function_buffer errorFunction_16; // [rsp+68h] [rbp-240h] BYREF
  const RBX::Instance *v42; // [rsp+80h] [rbp-228h]
  unsigned __int64 v43; // [rsp+88h] [rbp-220h]
  boost::detail::function::function_buffer v44; // [rsp+90h] [rbp-218h] BYREF
  const RBX::Instance *v45; // [rsp+A8h] [rbp-200h]
  unsigned __int64 v46; // [rsp+B0h] [rbp-1F8h]
  boost::detail::function::function_buffer v47; // [rsp+B8h] [rbp-1F0h] BYREF
  const RBX::Instance *v48; // [rsp+D0h] [rbp-1D8h]
  unsigned __int64 v49; // [rsp+D8h] [rbp-1D0h]
  boost::detail::function::function_buffer v50; // [rsp+E0h] [rbp-1C8h] BYREF
  boost::enable_if_c<true,int>::type v51[2]; // [rsp+F8h] [rbp-1B0h] BYREF
  __int128 v52; // [rsp+100h] [rbp-1A8h] BYREF
  __int64 v53; // [rsp+110h] [rbp-198h]
  unsigned __int64 v54; // [rsp+118h] [rbp-190h] BYREF
  _QWORD v55[3]; // [rsp+120h] [rbp-188h] BYREF
  __int64 args; // [rsp+138h] [rbp-170h] BYREF
  volatile signed __int32 *v57; // [rsp+140h] [rbp-168h]
  __int64 v58; // [rsp+148h] [rbp-160h]
  volatile signed __int32 *v59; // [rsp+150h] [rbp-158h]
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>_0 v60; // [rsp+158h] [rbp-150h] BYREF
  __int128 v61; // [rsp+178h] [rbp-130h] BYREF
  void *ptr; // [rsp+188h] [rbp-120h]
  RBX::Lua::WeakFunctionRef other; // [rsp+190h] [rbp-118h] BYREF
  RBX::Lua::WeakFunctionRef v64; // [rsp+1C8h] [rbp-E0h] BYREF
  const RBX::Reflection::Type *v65; // [rsp+200h] [rbp-A8h] BYREF
  __int64 v66; // [rsp+208h] [rbp-A0h]
  char v67[96]; // [rsp+210h] [rbp-98h] BYREF
  unsigned __int64 v68; // [rsp+270h] [rbp-38h]

  v6 = a1;
  v68 = __readfsqword(0x28u);
  if ( !RBX::Players::frontendProcessing(a1, 1) )
  {
    RBX::StandardOut::print(
      MESSAGE_WARNING,
      "StarterGui:GetCore called from server script.  Did you mean to use a local script?",
      RBX::StudioGameStateType::NumStudioGameStateTypes);
    return __readfsqword(0x28u);
  }
  v7 = *(unsigned __int8 *)a2;
  v8 = a2 + 1;
  if ( (v7 & 1) != 0 )
  {
    v9 = (char *)*((_QWORD *)a2 + 2);
    v10 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v10 = v7 >> 1;
    v9 = (char *)(a2 + 1);
  }
  p_children = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Lua::WeakFunctionRef> >,std::string,RBX::Lua::WeakFunctionRef,boost::hash<std::string>,std::equal_to<std::string > > > *)&a1[2].children;
  if ( v10 )
  {
    v12 = v10 & 1;
    if ( v10 == 1 )
    {
      v13 = 0;
      if ( !v12 )
        goto LABEL_15;
    }
    else
    {
      v14 = v12 - v10;
      v13 = 0;
      do
      {
        v15 = v13 ^ (*v9 + (v13 >> 2) + (v13 << 6) + 2654435769u);
        v13 = v15 ^ (v9[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
        v9 += 2;
        v14 += 2LL;
      }
      while ( v14 );
      if ( !v12 )
        goto LABEL_15;
    }
    v13 ^= (v13 << 6) + 2654435769u + (v13 >> 2) + *v9;
  }
  else
  {
    v13 = 0;
  }
LABEL_15:
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Lua::WeakFunctionRef>>,std::string,RBX::Lua::WeakFunctionRef,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                p_children,
                2147483649u
              * ((21
                * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                 ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                  ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)a2,
                (const std::equal_to<std::string > *)&v6[2].children.object.px + LOBYTE(v6[2].children.object.px) + 1).node_;
  if ( v16.node_ )
  {
    RBX::Lua::WeakFunctionRef::WeakFunctionRef(
      &other,
      (const RBX::Lua::WeakFunctionRef *)(&v16.node_->value_base_.data_.data_.align_ + 3));
    px = other.liveThreadRef.px;
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( !other.liveThreadRef.px )
    {
LABEL_127:
      _InterlockedSub(&dword_29D54F0, 1u);
      RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&other);
      return __readfsqword(0x28u);
    }
    _InterlockedAdd(&other.liveThreadRef.px->RBX::Lua::WeakThreadRef::refs.v, 1u);
    if ( !px->L )
    {
LABEL_125:
      if ( !_InterlockedSub(&px->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
        operator delete(px);
      }
      goto LABEL_127;
    }
    v18 = operator new(0x30u);
    *((_DWORD *)v18 + 2) = 0;
    _InterlockedAdd(&dword_29D5500, 1u);
    *(_QWORD *)v18 = &off_28A1B10;
    *((_OWORD *)v18 + 2) = 0;
    *((_OWORD *)v18 + 1) = 0;
    _InterlockedAdd((volatile signed __int32 *)v18 + 2, 1u);
    boost::make_shared<RBX::Reflection::Tuple>();
    RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v64, &other);
    args = v58;
    v57 = v59;
    if ( v59 )
      _InterlockedAdd(v59 + 2, 1u);
    *(_QWORD *)v51 = 0;
    v19 = *a3;
    if ( *a3 )
    {
      *(_QWORD *)v51 = *a3;
      if ( (v19 & 1) != 0 )
      {
        v53 = a3[3];
        v52 = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v19 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v52, 0);
      }
    }
    boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::function<boost::function<void ()(RBX::Reflection::Variant)>>(
      &v60,
      *(boost::function<void (RBX::Reflection::Variant)>_0 *)&function._vptr$WeakThreadRef,
      (boost::enable_if_c<true,int>::type)v51);
    *(_QWORD *)&function.refs.v = v6;
    function.previous = 0;
    previous = *(_QWORD *)a4;
    if ( *(_QWORD *)a4 )
    {
      function.previous = *(RBX::Lua::WeakThreadRef **)a4;
      if ( (previous & 1) != 0 )
      {
        function.node = *(RBX::Lua::WeakThreadRef::Node **)(a4 + 24);
        *(_OWORD *)&function.next = *(_OWORD *)(a4 + 8);
      }
      else
      {
        (*(void (__fastcall **)(__int64, RBX::Lua::WeakThreadRef **, _QWORD))(previous & 0xFFFFFFFFFFFFFFFELL))(
          a4 + 8,
          &function.next,
          0);
        v6 = *(const RBX::Instance **)&function.refs.v;
        previous = (unsigned __int64)function.previous;
      }
    }
    else
    {
      previous = 0;
    }
    *(_QWORD *)&function.functionId = v6;
    resumeFunction.vtable = 0;
    if ( previous )
    {
      resumeFunction.vtable = (boost::detail::function::vtable_base *)previous;
      if ( (previous & 1) != 0 )
      {
        resumeFunction.functor = *(boost::detail::function::function_buffer *)&function.next;
      }
      else
      {
        (*(void (__fastcall **)(RBX::Lua::WeakThreadRef **, boost::detail::function::function_buffer *, _QWORD))(previous & 0xFFFFFFFFFFFFFFFELL))(
          &function.next,
          &resumeFunction.functor,
          0);
        v6 = *(const RBX::Instance **)&function.functionId;
        previous = (unsigned __int64)resumeFunction.vtable;
      }
    }
    else
    {
      previous = 0;
    }
    v54 = 0;
    errorFunction = v6;
    errorFunction_8 = 0;
    if ( previous )
    {
      errorFunction_8 = previous;
      if ( (previous & 1) != 0 )
      {
        errorFunction_16 = resumeFunction.functor;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(previous & 0xFFFFFFFFFFFFFFFELL))(
          &resumeFunction.functor,
          &errorFunction_16,
          0);
        v6 = errorFunction;
        previous = errorFunction_8;
      }
    }
    else
    {
      previous = 0;
    }
    v42 = v6;
    v43 = 0;
    if ( previous )
    {
      v43 = previous;
      if ( (previous & 1) != 0 )
      {
        v44 = errorFunction_16;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(previous & 0xFFFFFFFFFFFFFFFELL))(
          &errorFunction_16,
          &v44,
          0);
        v6 = v42;
        previous = v43;
      }
    }
    else
    {
      previous = 0;
    }
    v45 = v6;
    v46 = 0;
    if ( previous )
    {
      v46 = previous;
      if ( (previous & 1) != 0 )
      {
        v47 = v44;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(previous & 0xFFFFFFFFFFFFFFFELL))(
          &v44,
          &v47,
          0);
        v6 = v45;
        previous = v46;
      }
    }
    else
    {
      previous = 0;
    }
    v48 = v6;
    v49 = 0;
    if ( previous )
    {
      v49 = previous;
      if ( (previous & 1) != 0 )
        v50 = v47;
      else
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(previous & 0xFFFFFFFFFFFFFFFELL))(
          &v47,
          &v50,
          0);
    }
    v21 = (char *)operator new(0x28u);
    *(_QWORD *)v21 = v48;
    *((_QWORD *)v21 + 1) = 0;
    v22 = v49;
    if ( v49 )
    {
      *((_QWORD *)v21 + 1) = v49;
      if ( (v22 & 1) != 0 )
      {
        *(boost::detail::function::function_buffer *)(v21 + 16) = v50;
        v55[0] = v21;
LABEL_71:
        v49 = 0;
        goto LABEL_72;
      }
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))(v22 & 0xFFFFFFFFFFFFFFFELL))(
        &v50,
        v21 + 16,
        0);
      v55[0] = v21;
      if ( v49 )
      {
        if ( (v49 & 1) == 0 )
        {
          v23 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v49 & 0xFFFFFFFFFFFFFFFELL);
          if ( v23 )
            v23(&v50, &v50, 2);
        }
        goto LABEL_71;
      }
    }
    else
    {
      v55[0] = v21;
    }
LABEL_72:
    if ( v46 )
    {
      if ( (v46 & 1) == 0 )
      {
        v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v46 & 0xFFFFFFFFFFFFFFFELL);
        if ( v24 )
          v24(&v47, &v47, 2);
      }
      v46 = 0;
    }
    if ( v43 )
    {
      if ( (v43 & 1) == 0 )
      {
        v25 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v43 & 0xFFFFFFFFFFFFFFFELL);
        if ( v25 )
          v25(&v44, &v44, 2);
      }
      v43 = 0;
    }
    v54 = (unsigned __int64)off_2928AA8;
    if ( errorFunction_8 )
    {
      if ( (errorFunction_8 & 1) == 0 )
      {
        v26 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(errorFunction_8 & 0xFFFFFFFFFFFFFFFELL);
        if ( v26 )
          v26(&errorFunction_16, &errorFunction_16, 2);
      }
      errorFunction_8 = 0;
    }
    if ( resumeFunction.vtable )
    {
      if ( ((__int64)resumeFunction.vtable & 1) == 0 )
      {
        v27 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)resumeFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v27 )
          v27(&resumeFunction.functor, &resumeFunction.functor, 2);
      }
      resumeFunction.vtable = 0;
    }
    function._vptr$WeakThreadRef = (int (**)(void))v18;
    _InterlockedAdd((volatile signed __int32 *)v18 + 2, 1u);
    v28.px = &v64;
    v28.pn.pi_ = (boost::detail::sp_counted_base *)&args;
    RBX::ScriptContext::callAsyncCallback(
      v28,
      (boost::intrusive_ptr<RBX::Lua::WeakThreadRef>)&v60,
      (__int64)&v54,
      &function);
    v29 = function._vptr$WeakThreadRef;
    if ( function._vptr$WeakThreadRef
      && !_InterlockedSub((volatile signed __int32 *)function._vptr$WeakThreadRef + 2, 1u) )
    {
      (*((void (__fastcall **)(int (**)(void)))*v29 + 2))(v29);
    }
    if ( v54 )
    {
      if ( (v54 & 1) == 0 )
      {
        v30 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v54 & 0xFFFFFFFFFFFFFFFELL);
        if ( v30 )
          v30(v55, v55, 2);
      }
      v54 = 0;
    }
    if ( function.previous )
    {
      if ( ((__int64)function.previous & 1) == 0 )
      {
        v31 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)function.previous & 0xFFFFFFFFFFFFFFFELL);
        if ( v31 )
          v31(&function.next, &function.next, 2);
      }
      function.previous = 0;
    }
    if ( v60.vtable )
    {
      if ( ((__int64)v60.vtable & 1) == 0 )
      {
        v32 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v60.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v32 )
          v32(&v60.functor, &v60.functor, 2);
      }
      v60.vtable = 0;
    }
    if ( *(_QWORD *)v51 )
    {
      if ( (v51[0] & 1) == 0 )
      {
        v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)v51 & 0xFFFFFFFFFFFFFFFELL);
        if ( v33 )
          v33(&v52, &v52, 2);
      }
      *(_QWORD *)v51 = 0;
    }
    v34 = v57;
    if ( v57 )
    {
      if ( !_InterlockedSub(v57 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
        if ( !_InterlockedSub(v34 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
      }
    }
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v64);
    v35 = v59;
    if ( v59 )
    {
      if ( !_InterlockedSub(v59 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
        if ( !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
      }
    }
    if ( !_InterlockedSub((volatile signed __int32 *)v18 + 2, 1u) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    goto LABEL_125;
  }
  if ( stru_2A66890.value )
  {
    if ( (*a2 & 1) != 0 )
      v8 = (const char *)*((_QWORD *)a2 + 2);
    RBX::StandardOut::printf(MESSAGE_WARNING, "GetCore: %s has not been registered by the CoreScripts", v8);
    v65 = RBX::Reflection::Type::getSingleton<void>();
    v66 = 0;
    boost::function1<void,RBX::Reflection::Variant>::operator()(
      (const boost::function1<void,RBX::Reflection::Variant>_0 *)a3,
      &v65);
    if ( v66 )
      (*(void (__fastcall **)(char *))(v66 + 16))(v67);
  }
  else
  {
    if ( (*a2 & 1) != 0 )
      v8 = (const char *)*((_QWORD *)a2 + 2);
    RBX::format((RBX *)&v61, "GetCore: %s has not been registered by the CoreScripts", v8);
    boost::function1<void,std::string>::operator()((_QWORD *)a4, &v61);
    if ( (v61 & 1) != 0 )
      operator delete(ptr);
  }
  return __readfsqword(0x28u);
}


// Address: 0x19afd90 | Name: _ZN3RBX17StarterGuiService20setScreenOrientationENS_13BasePlayerGui17ScreenOrientationE
void __fastcall RBX::StarterGuiService::setScreenOrientation(
        RBX::StarterGuiService *this,
        RBX::BasePlayerGui::ScreenOrientation value)
{
  if ( *((_DWORD *)this + 99) != value )
  {
    *((_DWORD *)this + 99) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A67030);
  }
}


// Address: 0x19afdb0 | Name: _ZN3RBX10Reflection8EnumDescINS_17StarterGuiService11CoreGuiTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "CoreGuiType");
  *(_QWORD *)this = &off_2928AD8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_29286A0, 6);
}


// Address: 0x19afe00 | Name: _ZN3RBX10Reflection7Variant7convertINS_17StarterGuiService11CoreGuiTypeEEERT_v
RBX::StarterGuiService::CoreGuiType *__fastcall RBX::Reflection::Variant::convert<RBX::StarterGuiService::CoreGuiType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::StarterGuiService::CoreGuiType>(this);
}


// Address: 0x19afe10 | Name: _ZN3RBX15StringConverterINS_17StarterGuiService11CoreGuiTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::StarterGuiService::CoreGuiType>::convertToValue(
        const std::string *text,
        RBX::StarterGuiService::CoreGuiType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x19afe50 | Name: _ZN3RBX17StarterGuiServiceC2Ev
void __fastcall RBX::StarterGuiService::StarterGuiService(RBX::StarterGuiService *this)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > >::key_type v1[4]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::BasePlayerGui::BasePlayerGui(this);
  *(_QWORD *)this = &off_2929A18;
  *((_QWORD *)this + 16) = &off_2929B68;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *((_BYTE *)this + 228) = 1;
  *(_QWORD *)this = off_2928710;
  *((_QWORD *)this + 16) = &off_2928860;
  *((_BYTE *)this + 232) = 0;
  *((_OWORD *)this + 15) = 0x10u;
  *((_DWORD *)this + 64) = 1065353216;
  *(_OWORD *)((char *)this + 264) = 0;
  *((_BYTE *)this + 280) = 0;
  *((_OWORD *)this + 18) = 0x10u;
  *((_DWORD *)this + 76) = 1065353216;
  *(_OWORD *)((char *)this + 312) = 0;
  *((_BYTE *)this + 328) = 0;
  *((_OWORD *)this + 21) = 0x10u;
  *((_DWORD *)this + 88) = 1065353216;
  *(_OWORD *)((char *)this + 376) = 0;
  *(_OWORD *)((char *)this + 360) = 0;
  *((_BYTE *)this + 392) = 1;
  *((_BYTE *)this + 393) = 1;
  *((_BYTE *)this + 394) = 0;
  *((_DWORD *)this + 99) = 2 * stru_2A66918.value + 2;
  v1[3] = RBX::StarterGuiService::CoreGuiType::COREGUI_PLAYERLISTGUI;
  ptr = 0;
  LOBYTE(v1[0]) = 20;
  strcpy((char *)v1 + 1, "StarterGui");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)v1);
  if ( (v1[0] & 1) != 0 )
    operator delete(ptr);
  v1[0] = RBX::StarterGuiService::CoreGuiType::COREGUI_PLAYERLISTGUI;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
    v1)->second = 1;
  v1[0] = RBX::StarterGuiService::CoreGuiType::COREGUI_HEALTHGUI;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
    v1)->second = 1;
  v1[0] = RBX::StarterGuiService::CoreGuiType::COREGUI_BACKPACKGUI;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
    v1)->second = 1;
  v1[0] = RBX::StarterGuiService::CoreGuiType::COREGUI_CHATGUI;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
    v1)->second = 1;
  v1[0] = RBX::StarterGuiService::CoreGuiType::COREGUI_ALL;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
    v1)->second = 1;
  v1[0] = RBX::StarterGuiService::CoreGuiType::COREGUI_EMOTESMENU;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StarterGuiService::CoreGuiType const,bool>>,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType>>>::operator[](
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StarterGuiService::CoreGuiType,bool> >,RBX::StarterGuiService::CoreGuiType,bool,boost::hash<RBX::StarterGuiService::CoreGuiType>,std::equal_to<RBX::StarterGuiService::CoreGuiType> > > *)((char *)this + 232),
    v1)->second = 1;
}


// Address: 0x19b0200 | Name: _ZN3RBX17StarterGuiService14onGetCoreErrorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvS7_EEE
void __fastcall RBX::StarterGuiService::onGetCoreError(__int64 a1, __int64 a2, _QWORD *a3)
{
  const char *v4; // rcx
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v4 = *(const char **)(a2 + 16);
  else
    v4 = (const char *)(a2 + 1);
  RBX::format((RBX *)&v5, "GetCore: Unexpected error while invoking callback: %s", v4);
  boost::function1<void,std::string>::operator()(a3, &v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x19b0280 | Name: _ZN3RBX17StarterGuiService8render2dEPNS_5AdornE
void __fastcall RBX::StarterGuiService::render2d(RBX::StarterGuiService *this, RBX::Adorn *adorn)
{
  if ( *((_BYTE *)this + 392) )
    RBX::BasePlayerGui::render2d(this, adorn);
}


// Address: 0x19b0290 | Name: _ZN3RBX17StarterGuiService13render3dAdornEPNS_5AdornE
void __fastcall RBX::StarterGuiService::render3dAdorn(RBX::StarterGuiService *this, RBX::Adorn *adorn)
{
  if ( *((_BYTE *)this + 392) )
    RBX::IAdornableCollector::render3dAdornItems(*((RBX::IAdornableCollector **)this + 24), adorn);
}


// Address: 0x19b02b0 | Name: _ZN3RBX17StarterGuiService7processERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::StarterGuiService::process(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::StarterGuiService *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  if ( *((_BYTE *)this + 392) )
  {
    RBX::BasePlayerGui::process(retstr, this, event);
  }
  else
  {
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
  }
  return retstr;
}


// Address: 0x19b02f0 | Name: _ZN3RBX14CoreGuiService19setUserGuiRenderingEbN5boost10shared_ptrINS_8InstanceEEENS_8NormalIdE
void __fastcall RBX::CoreGuiService::setUserGuiRendering(
        RBX::CoreGuiService *this,
        __int64 enabled,
        boost::shared_ptr<RBX::Instance> part,
        __int64 faceId)
{
  int pi; // r14d
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  volatile signed __int32 *v6; // rbp

  pi = (int)part.pn.pi_;
  *((_BYTE *)this + 248) = enabled;
  part.pn.pi_ = (boost::detail::sp_counted_base *)part.px->_vptr$EventSource;
  px = part.px->weak_this_.px;
  if ( px )
    _InterlockedAdd((volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>, 1u);
  *((_QWORD *)this + 32) = part.pn.pi_;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = px;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *, __int64))(*(_QWORD *)v6 + 16LL))(
        v6,
        enabled,
        part.px,
        part.pn.pi_,
        faceId);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  *((_DWORD *)this + 68) = pi;
}


// Address: 0x19b0370 | Name: _ZN3RBX14CoreGuiService14takeScreenshotEv
void __fastcall RBX::CoreGuiService::takeScreenshot(RBX::CoreGuiService *this)
{
  RBX::CoreGuiService *v1; // rbx
  RBX::CoreGuiService *i; // rax
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance> *v5; // rax

  if ( this )
  {
    v1 = this;
    for ( i = (RBX::CoreGuiService *)*((_QWORD *)this + 11); i; i = (RBX::CoreGuiService *)*((_QWORD *)i + 11) )
      v1 = i;
    v3 = *((_QWORD *)v1 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = RBX::ServiceProvider::refByClass<RBX::GuiService>(v1);
      if ( v5->px )
        rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)&v5->px[2].weak_this_.pn);
    }
  }
}


// Address: 0x19b0400 | Name: _ZN3RBX14CoreGuiService15toggleRecordingEv
void __fastcall RBX::CoreGuiService::toggleRecording(RBX::CoreGuiService *this)
{
  RBX::CoreGuiService *v1; // rbx
  RBX::CoreGuiService *i; // rax
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance> *v5; // rax

  if ( this )
  {
    v1 = this;
    for ( i = (RBX::CoreGuiService *)*((_QWORD *)this + 11); i; i = (RBX::CoreGuiService *)*((_QWORD *)i + 11) )
      v1 = i;
    v3 = *((_QWORD *)v1 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = RBX::ServiceProvider::refByClass<RBX::GuiService>(v1);
      if ( v5->px )
        rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)&v5->px[2].boost::enable_shared_from_this<RBX::Reflection::DescribedBase>);
    }
  }
}


// Address: 0x19b0490 | Name: _ZNK3RBX14CoreGuiService13getGuiVersionEv
int __fastcall RBX::CoreGuiService::getGuiVersion(const RBX::CoreGuiService *this)
{
  return 0;
}


// Address: 0x19b04a0 | Name: _ZN3RBX14CoreGuiServiceC2Ev
void __fastcall RBX::CoreGuiService::CoreGuiService(RBX::CoreGuiService *this)
{
  __int64 v1; // r14
  __int64 v2; // rbx
  unsigned __int64 v3; // rax
  __int64 v4; // rbx
  volatile signed __int32 *v5; // r15
  __int128 v6; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::BasePlayerGui::BasePlayerGui(this);
  *(_QWORD *)this = &off_2929D98;
  *((_QWORD *)this + 16) = &off_2929EE8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *((_BYTE *)this + 228) = 1;
  *(_QWORD *)this = off_2928878;
  *((_QWORD *)this + 16) = &off_29289C8;
  *((_OWORD *)this + 16) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *((_BYTE *)this + 248) = 0;
  *((_DWORD *)this + 68) = 5;
  *(_OWORD *)((char *)this + 280) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)&v6 + 1) = 0;
  ptr = 0;
  LOBYTE(v6) = 14;
  strcpy((char *)&v6 + 1, "CoreGui");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v6);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  v1 = *((_QWORD *)this + 35);
  v2 = *((_QWORD *)this + 36);
  v3 = (v2 - v1) >> 4;
  if ( v3 > 2 )
  {
    if ( *((_QWORD *)this + 36) - v1 != 48 )
    {
      if ( v1 + 48 != v2 )
      {
        v4 = v2 - 48;
        do
        {
          v5 = *(volatile signed __int32 **)(v4 + 40);
          if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          }
          v4 -= 16;
        }
        while ( v1 != v4 );
      }
      *((_QWORD *)this + 36) = v1 + 48;
    }
  }
  else
  {
    std::vector<boost::shared_ptr<RBX::Instance>>::__append((RBX::CoreGuiService *)((char *)this + 280), 3 - v3);
  }
}


// Address: 0x19b0740 | Name: _ZN3RBX14CoreGuiService18getRobloxScreenGuiEv
_QWORD *__fastcall RBX::CoreGuiService::getRobloxScreenGui(_QWORD *a1, RBX::CoreGuiService *this)
{
  __int64 v3; // rax
  boost::shared_ptr<RBX::ScreenGui> v4; // rax
  __int128 v5; // xmm0
  volatile signed __int32 *v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rax
  __int128 v10; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v3 = *((_QWORD *)this + 29);
  if ( !v3 )
  {
    v4 = RBX::Creatable<RBX::Instance>::create<RBX::ScreenGui>();
    v5 = v10;
    v10 = 0;
    v6 = (volatile signed __int32 *)*((_QWORD *)this + 30);
    *(_OWORD *)((char *)this + 232) = v5;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::CoreGuiService *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
          v6,
          this,
          v4.pn.pi_);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    if ( *((_QWORD *)&v10 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v10 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD, RBX::CoreGuiService *, boost::detail::sp_counted_base *))(**((_QWORD **)&v10 + 1)
                                                                                                + 16LL))(
          *((_QWORD *)&v10 + 1),
          this,
          v4.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v10 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v10 + 1) + 24LL))(*((_QWORD *)&v10 + 1));
      }
    }
    if ( stru_2A66900.value )
      RBX::GuiLayerCollector::setZIndexBehavior(
        *((RBX::GuiLayerCollector **)this + 29),
        RBX::GuiLayerCollector::ZIndexBehavior::ZINDEX_SIBLING);
    v7 = *((_QWORD *)this + 29);
    *((_QWORD *)&v10 + 1) = 26880;
    ptr = 0;
    LOBYTE(v10) = 18;
    *(_QWORD *)((char *)&v10 + 1) = 0x7547786F6C626F52LL;
    (*(void (__fastcall **)(__int64, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 112LL))(
      v7,
      &v10,
      v4.pn.pi_);
    if ( (v10 & 1) != 0 )
      operator delete(ptr);
    RBX::Instance::setParentInternal(*((RBX::Instance **)this + 29), (RBX::Instance *)this, 0);
    v3 = *((_QWORD *)this + 29);
  }
  *a1 = v3;
  v8 = *((_QWORD *)this + 30);
  a1[1] = v8;
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
  return a1;
}


// Address: 0x19b08a0 | Name: _ZN3RBX14CoreGuiService17onDescendantAddedEPNS_8InstanceE
void __fastcall RBX::CoreGuiService::onDescendantAdded(RBX::CoreGuiService *this, RBX::Instance *instance)
{
  RBX::IAdornable *v2; // rax

  RBX::Instance::onDescendantAdded((RBX::Instance *)this, instance);
  RBX::BasePlayerGui::addChildToOrderedList(this, instance);
  if ( instance )
  {
    v2 = (RBX::IAdornable *)__dynamic_cast(
                              instance,
                              (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                              (const struct __class_type_info *)&`typeinfo for'RBX::IAdornable,
                              -2);
    if ( v2 )
      RBX::IAdornableCollector::onRenderableDescendantAdded(*((RBX::IAdornableCollector **)this + 24), v2);
  }
}


// Address: 0x19b0900 | Name: _ZN3RBX14CoreGuiService8addChildEPNS_8InstanceE
void __fastcall RBX::CoreGuiService::addChild(RBX::CoreGuiService *this, RBX::Instance *instance)
{
  if ( instance )
    RBX::Instance::setParentInternal(instance, *((RBX::Instance **)this + 29), 0);
}


// Address: 0x19b0960 | Name: _ZN3RBX14CoreGuiService11removeChildERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::CoreGuiService::removeChild(RBX::CoreGuiService *this, const std::string *Name)
{
  RBX::Instance ***v2; // rax
  RBX::Instance **v3; // rbp
  RBX::Instance **v4; // r13
  unsigned __int64 v5; // r14
  size_t v6; // r14
  char *v7; // r12
  RBX::Instance *v8; // r15
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rax
  __int64 v10; // rdx

  v2 = *(RBX::Instance ****)(*((_QWORD *)this + 29) + 72LL);
  if ( v2 )
  {
    v3 = *v2;
    v4 = v2[1];
    if ( *v2 != v4 )
    {
      v5 = *(unsigned __int8 *)Name;
      if ( (v5 & 1) != 0 )
      {
        v6 = *((_QWORD *)Name + 1);
        v7 = (char *)*((_QWORD *)Name + 2);
      }
      else
      {
        v6 = v5 >> 1;
        v7 = (char *)Name + 1;
      }
      do
      {
        v8 = *v3;
        h = (*v3)->name.h.h;
        if ( (*(_BYTE *)h & 1) != 0 )
        {
          if ( *((_QWORD *)h + 1) != v6 )
            goto LABEL_18;
        }
        else if ( (unsigned __int64)*(unsigned __int8 *)h >> 1 != v6 )
        {
          goto LABEL_18;
        }
        if ( (*(_BYTE *)h & 1) != 0 )
        {
          if ( !v6 || !memcmp(*((const void **)h + 2), v7, v6) )
          {
LABEL_20:
            RBX::Instance::remove(v8);
            return;
          }
        }
        else
        {
          if ( !v6 )
            goto LABEL_20;
          v10 = 0;
          while ( *((_BYTE *)h + v10 + 1) == v7[v10] )
          {
            if ( (unsigned __int64)*(unsigned __int8 *)h >> 1 == ++v10 )
              goto LABEL_20;
          }
        }
LABEL_18:
        v3 += 2;
      }
      while ( v3 != v4 );
    }
  }
}


// Address: 0x19b0a60 | Name: _ZN3RBX14CoreGuiService12findGuiChildERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::Instance *__fastcall RBX::CoreGuiService::findGuiChild(RBX::CoreGuiService *this, const std::string *Name)
{
  RBX::Instance ***v2; // rax
  RBX::Instance **v3; // rbp
  RBX::Instance **v4; // r13
  unsigned __int64 v5; // r14
  size_t v6; // r14
  char *v7; // r12
  RBX::Instance *v8; // r15
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rax
  __int64 v10; // rdx

  v2 = *(RBX::Instance ****)(*((_QWORD *)this + 29) + 72LL);
  if ( v2 )
  {
    v3 = *v2;
    v4 = v2[1];
    if ( *v2 != v4 )
    {
      v5 = *(unsigned __int8 *)Name;
      if ( (v5 & 1) != 0 )
      {
        v6 = *((_QWORD *)Name + 1);
        v7 = (char *)*((_QWORD *)Name + 2);
      }
      else
      {
        v6 = v5 >> 1;
        v7 = (char *)Name + 1;
      }
      do
      {
        v8 = *v3;
        h = (*v3)->name.h.h;
        if ( (*(_BYTE *)h & 1) != 0 )
        {
          if ( *((_QWORD *)h + 1) != v6 )
            goto LABEL_18;
        }
        else if ( (unsigned __int64)*(unsigned __int8 *)h >> 1 != v6 )
        {
          goto LABEL_18;
        }
        if ( (*(_BYTE *)h & 1) != 0 )
        {
          if ( !v6 || !memcmp(*((const void **)h + 2), v7, v6) )
            return v8;
        }
        else
        {
          if ( !v6 )
            return v8;
          v10 = 0;
          while ( *((_BYTE *)h + v10 + 1) == v7[v10] )
          {
            if ( (unsigned __int64)*(unsigned __int8 *)h >> 1 == ++v10 )
              return v8;
          }
        }
LABEL_18:
        v3 += 2;
      }
      while ( v3 != v4 );
    }
  }
  return 0;
}


// Address: 0x19b0b50 | Name: _ZN3RBX14CoreGuiService16setGuiVisibilityEb
void __fastcall RBX::CoreGuiService::setGuiVisibility(RBX::CoreGuiService *this, bool visible)
{
  RBX::GuiObject ***v2; // rax
  RBX::GuiObject **v3; // rbp
  RBX::GuiObject **v4; // r15
  RBX::GuiObject *v5; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = *(RBX::GuiObject ****)(*((_QWORD *)this + 29) + 72LL);
  if ( v2 )
  {
    v3 = *v2;
    v4 = v2[1];
    if ( *v2 != v4 )
    {
      do
      {
        v5 = *v3;
        if ( *v3 )
        {
          descriptor = v5->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            RBX::GuiObject::setVisible(v5, visible);
        }
        v3 += 2;
      }
      while ( v4 != v3 );
    }
  }
}


// Address: 0x19b0bd0 | Name: _ZN3RBX14CoreGuiService22displayOnScreenMessageEiRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEd
void __fastcall RBX::CoreGuiService::displayOnScreenMessage(
        RBX::Instance **this,
        __int64 slot,
        const std::string *message,
        double duration,
        __m128 a5)
{
  int v6; // r14d
  boost::shared_ptr<RBX::TextLabel> v8; // rax
  __int64 v9; // r15
  __int128 v10; // xmm0
  volatile signed __int32 *v11; // rbx
  RBX::Instance *v12; // rdi
  RBX::Instance *FirstChildByNameRecursive; // rsi
  RBX::Instance *v14; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v17; // rbx
  RBX::Instance *v18; // rdi
  RBX::Instance *v19; // rsi
  RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *v20; // r13
  __int64 v21; // rbx
  RBX::Reflection::ClassDescriptor *v22; // rax
  RBX::Instance *v23; // rdi
  float x; // xmm0_4
  float v25; // xmm0_4
  float v26; // xmm1_4
  __int64 v27; // rax
  RBX::Instance **v28; // rbx
  RBX::Instance *v29; // rbp
  RBX::Reflection::ClassDescriptor *v30; // rax
  unsigned __int64 v31; // rdx
  RBX::DebrisService *px; // rdi
  double v33; // xmm0_8
  __int64 v34; // rax
  boost::detail::sp_counted_base *v35; // rax
  boost::detail::sp_counted_base *pi; // rbx
  _BYTE v37[24]; // [rsp+0h] [rbp-F8h] BYREF
  double lifetime; // [rsp+18h] [rbp-E0h]
  boost::shared_ptr<RBX::Instance> item; // [rsp+20h] [rbp-D8h] BYREF
  const std::string *v40; // [rsp+30h] [rbp-C8h]
  RBX::Instance *v41; // [rsp+38h] [rbp-C0h] BYREF
  volatile signed __int32 *v42; // [rsp+40h] [rbp-B8h]
  _BYTE v43[16]; // [rsp+48h] [rbp-B0h] BYREF
  void *v44; // [rsp+58h] [rbp-A0h]
  RBX::Security::Identity identity; // [rsp+60h] [rbp-98h] BYREF
  RBX::UDim2 v46; // [rsp+70h] [rbp-88h] BYREF
  RBX::UDim2 v47; // [rsp+80h] [rbp-78h] BYREF
  RBX::UDim2 v48; // [rsp+90h] [rbp-68h] BYREF
  RBX::UDim2 value; // [rsp+A0h] [rbp-58h] BYREF
  __m128 v50; // [rsp+B0h] [rbp-48h]
  RBX::UDim2 v51; // 0:rsi.8,8:rdx.8
  RBX::Color3 v52; // 0:xmm0_8.8,8:xmm1_4.4
  RBX::Color3 v53; // 0:xmm0_8.8,8:xmm1_4.4

  if ( (int)slot <= 2 )
  {
    v6 = slot;
    lifetime = duration;
    RBX::CoreGuiService::clearOnScreenMessage((RBX::CoreGuiService *)this, slot);
    a5.m128_u64[0] = (unsigned __int64)RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)*(this + 29)).max;
    v50 = a5;
    v8 = RBX::Creatable<RBX::Instance>::create<RBX::TextLabel>();
    v8.px = *(this + 35);
    v9 = 16LL * (int)slot;
    v10 = *(_OWORD *)v37;
    *(_OWORD *)v37 = 0;
    v11 = *(volatile signed __int32 **)((char *)v8.px + v9 + 8);
    *(_OWORD *)((char *)v8.px + v9) = v10;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
          v11,
          slot,
          v8.pn.pi_);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    if ( *(_QWORD *)&v37[8] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v37[8] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, boost::detail::sp_counted_base *))(**(_QWORD **)&v37[8] + 16LL))(
          *(_QWORD *)&v37[8],
          slot,
          v8.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v37[8] + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v37[8] + 24LL))(*(_QWORD *)&v37[8]);
      }
    }
    v12 = *(this + 29);
    strcpy(&v37[17], "ol");
    *(_DWORD *)&v37[20] = 0;
    strcpy(v37, "$BottomRightCont");
    FirstChildByNameRecursive = RBX::Instance::findFirstChildByNameRecursive(v12, (const std::string *)v37);
    RBX::shared_from<RBX::Instance>(&v41, FirstChildByNameRecursive);
    v14 = v41;
    if ( v41 )
    {
      descriptor = v41->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        v14 = 0;
    }
    else
    {
      v14 = 0;
    }
    v17 = v42;
    if ( v42 )
    {
      if ( !_InterlockedSub(v42 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
    if ( (v37[0] & 1) != 0 )
      operator delete(*(void **)&v37[16]);
    v18 = (RBX::Instance *)*((_QWORD *)&(*(this + 35))->_vptr$EventSource + 2 * v6);
    v40 = message;
    if ( v14 )
      v19 = v14;
    else
      v19 = *(this + 29);
    RBX::Instance::setParentInternal(v18, v19, 0);
    v20 = (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)*((_QWORD *)&(*(this + 35))->_vptr$EventSource + 2 * v6);
    if ( v20 )
    {
      v21 = *((_QWORD *)v20 + 3);
      v22 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v21 + 726) - (unsigned int)*((unsigned __int16 *)v22 + 363) <= *((unsigned __int16 *)v22
                                                                                                + 364) )
      {
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setFontSize(
          v20,
          RBX::TextService::FontSize::SIZE_12);
        v52 = *G3D::Color3::white();
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextColor3(v20, v52);
        std::string::basic_string(v43, v40);
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setText(v20, v43);
        if ( (v43[0] & 1) != 0 )
          operator delete(v44);
        v23 = (RBX::Instance *)*((_QWORD *)&(*(this + 35))->_vptr$EventSource + 2 * v6);
        if ( v14 )
        {
          RBX::Instance::setParentInternal(v23, v14, 0);
          x = RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextBounds(v20).x;
          RBX::UDim2::UDim2(&value, 0.0, (int)x, 1.0, 0);
          RBX::GuiObject::setSize((RBX::GuiObject *)v20, value);
          v25 = RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextBounds(v20).x;
          v26 = (double)-v6 + -0.5 + -1.05;
          RBX::UDim2::UDim2(&v48, 1.0, (int)(float)-v25, v26, 0);
          v51 = v48;
        }
        else
        {
          RBX::Instance::setParentInternal(v23, *(this + 29), 0);
          RBX::UDim2::UDim2(&v47, 0.0, 300, 0.0, 30);
          RBX::GuiObject::setSize((RBX::GuiObject *)v20, v47);
          RBX::UDim2::UDim2(
            &v46,
            1.0,
            (int)v50.m128_f32[0] - 300,
            0.0,
            (int)_mm_shuffle_ps(v50, v50, 229).m128_f32[0] - 20 * v6 - 40);
          v51 = v46;
        }
        RBX::GuiObject::setPosition((RBX::GuiObject *)v20, v51);
        v53 = *G3D::Color3::black();
        RBX::GuiObject::setBackgroundColor3((RBX::GuiObject *)v20, v53);
        RBX::GuiObject::setBackgroundTransparency((RBX::GuiObject *)v20, 0.5, v53.b);
        RBX::GuiObject::setBorderSizePixel((RBX::GuiObject *)v20, 0);
      }
    }
    if ( lifetime != 0.0 )
    {
      RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::LocalGUI_, 0);
      RBX::Security::Impersonator::Impersonator((RBX::Security::Impersonator *)v37, identity);
      v27 = (__int64)*(this + 11);
      if ( v27 )
      {
        do
        {
          v28 = (RBX::Instance **)v27;
          v27 = *(_QWORD *)(v27 + 88);
        }
        while ( v27 );
      }
      else
      {
        v28 = this;
      }
      v29 = v28[3];
      v30 = Class_getDescriptorPtr(0);
      v31 = *((unsigned __int16 *)v30 + 363);
      if ( HIWORD(v29[5].children.object.pn.pi_) - (unsigned int)v31 <= *((unsigned __int16 *)v30 + 364) )
        px = (RBX::DebrisService *)RBX::ServiceProvider::refByClass<RBX::DebrisService>((const RBX::ServiceProvider *)v28)->px;
      else
        px = 0;
      v33 = lifetime;
      v34 = (__int64)*(this + 35);
      item.px = *(boost::shared_ptr<RBX::Instance>::element_type **)(v34 + v9);
      v35 = *(boost::detail::sp_counted_base **)(v34 + v9 + 8);
      item.pn.pi_ = v35;
      if ( v35 )
        _InterlockedAdd(&v35->use_count_, 1u);
      RBX::DebrisService::addItem(px, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v31, &item), v33);
      pi = item.pn.pi_;
      if ( item.pn.pi_ && !_InterlockedSub(&item.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      RBX::Security::Impersonator::~Impersonator((RBX::Security::Impersonator *)v37);
    }
  }
}


// Address: 0x19b1180 | Name: _ZN3RBX14CoreGuiService20clearOnScreenMessageEi
void __fastcall RBX::CoreGuiService::clearOnScreenMessage(RBX::CoreGuiService *this, int slot)
{
  RBX::CoreGuiService *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v5; // r14
  boost::detail::sp_counted_base *v6; // r15
  RBX::CoreGuiService *i; // rax
  __int64 v8; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v10; // rdx
  RBX::DebrisService *px; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> item; // [rsp+8h] [rbp-50h] BYREF
  RBX::Security::Identity identity; // [rsp+18h] [rbp-40h] BYREF
  RBX::Security::Impersonator v15; // [rsp+28h] [rbp-30h] BYREF

  if ( slot <= 2 )
  {
    v2 = this;
    v3 = *((_QWORD *)this + 35);
    v4 = 16LL * slot;
    v5 = *(boost::shared_ptr<RBX::Instance>::element_type **)(v3 + v4);
    v6 = *(boost::detail::sp_counted_base **)(v3 + v4 + 8);
    if ( v6 )
      _InterlockedAdd(&v6->use_count_, 1u);
    if ( v5 )
    {
      RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::LocalGUI_, 0);
      RBX::Security::Impersonator::Impersonator(&v15, identity);
      for ( i = (RBX::CoreGuiService *)*((_QWORD *)this + 11); i; i = (RBX::CoreGuiService *)*((_QWORD *)i + 11) )
        v2 = i;
      v8 = *((_QWORD *)v2 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      v10 = *((unsigned __int16 *)DescriptorPtr + 363);
      if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)v10 <= *((unsigned __int16 *)DescriptorPtr + 364) )
        px = (RBX::DebrisService *)RBX::ServiceProvider::refByClass<RBX::DebrisService>(v2)->px;
      else
        px = 0;
      item.px = v5;
      item.pn.pi_ = v6;
      if ( v6 )
        _InterlockedAdd(&v6->use_count_, 1u);
      RBX::DebrisService::addItem(px, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v10, &item), 0.0);
      pi = item.pn.pi_;
      if ( item.pn.pi_ )
      {
        if ( !_InterlockedSub(&item.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      RBX::Security::Impersonator::~Impersonator(&v15);
    }
    if ( v6 && !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
}


// Address: 0x19b1360 | Name: _ZN3RBX14CoreGuiService23setSelectionImageObjectEPNS_9GuiObjectE
void __fastcall RBX::CoreGuiService::setSelectionImageObject(RBX::CoreGuiService *this, RBX::GuiObject *value)
{
  __int128 v2; // xmm0
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF

  if ( *((RBX::GuiObject **)this + 26) != value )
  {
    RBX::shared_from<RBX::GuiObject>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v5, value);
    v2 = v5;
    v5 = 0;
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 27);
    *((_OWORD *)this + 13) = v2;
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
    v4 = (volatile signed __int32 *)*((_QWORD *)&v5 + 1);
    if ( *((_QWORD *)&v5 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v5 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A67218);
  }
}


// Address: 0x19b1410 | Name: _ZNK3RBX14CoreGuiService12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::CoreGuiService::askSetParent(const RBX::CoreGuiService *this, const RBX::Instance *instance)
{
  return RBX::Service::askSetParent2(instance) && RBX::Instance::askSetParent((const RBX::Instance *)this, instance);
}


// Address: 0x19b1450 | Name: _ZNK3RBX14CoreGuiService15verifySetParentEPKNS_8InstanceE
// attributes: thunk
void __fastcall RBX::CoreGuiService::verifySetParent(const RBX::CoreGuiService *this, const RBX::Instance *instance)
{
  RBX::Service::verifySetParent2((const RBX::Instance *)this, instance);
}


// Address: 0x19b1460 | Name: _ZNK3RBX17StarterGuiService12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::StarterGuiService::askSetParent(const RBX::StarterGuiService *this, const RBX::Instance *instance)
{
  return RBX::Service::askSetParent2(instance) && RBX::Instance::askSetParent((const RBX::Instance *)this, instance);
}


// Address: 0x19b14a0 | Name: _ZNK3RBX17StarterGuiService15verifySetParentEPKNS_8InstanceE
// attributes: thunk
void __fastcall RBX::StarterGuiService::verifySetParent(
        const RBX::StarterGuiService *this,
        const RBX::Instance *instance)
{
  RBX::Service::verifySetParent2((const RBX::Instance *)this, instance);
}


// Address: 0x19b14b0 | Name: _Z22Class_getDescriptorPtrPN3RBX17StarterGuiServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::StarterGuiService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A672D0;
  if ( !qword_2A672D0 )
  {
    if ( !(_BYTE)byte_2A67610 )
    {
      if ( __cxa_guard_acquire(&byte_2A67610) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::BasePlayerGui *)&byte_2A67610);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A672D8,
          DescriptorPtr,
          "StarterGui",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A672D8, &dso_handle);
        __cxa_guard_release(&byte_2A67610);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A672D8;
    qword_2A672D0 = (RBX::Reflection::ClassDescriptor *)&unk_2A672D8;
  }
  return result;
}


// Address: 0x19b15a0 | Name: _Z16Class_getNamePtrPN3RBX17StarterGuiServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::StarterGuiService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A67618;
  if ( !qword_2A67618 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A67618 = result;
  }
  return result;
}


// Address: 0x19b15d0 | Name: _Z22Class_getDescriptorPtrPN3RBX14CoreGuiServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CoreGuiService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A67628;
  if ( !qword_2A67628 )
  {
    if ( !(_BYTE)byte_2A67968 )
    {
      if ( __cxa_guard_acquire(&byte_2A67968) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::BasePlayerGui *)&byte_2A67968);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A67630,
          DescriptorPtr,
          "CoreGui",
          1,
          attributes,
          RBX::Security::Permissions::Plugin,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A67630, &dso_handle);
        __cxa_guard_release(&byte_2A67968);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A67630;
    qword_2A67628 = (RBX::Reflection::ClassDescriptor *)&unk_2A67630;
  }
  return result;
}


// Address: 0x19b16c0 | Name: _Z16Class_getNamePtrPN3RBX14CoreGuiServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CoreGuiService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A67970;
  if ( !qword_2A67970 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A67970 = result;
  }
  return result;
}


// Address: 0x19b16f0 | Name: _Z22Class_getDescriptorPtrPN3RBX13BasePlayerGuiE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BasePlayerGui *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A67980;
  if ( !qword_2A67980 )
  {
    if ( !(_BYTE)byte_2A67CC0 )
    {
      if ( __cxa_guard_acquire(&byte_2A67CC0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A67988,
          v2,
          "BasePlayerGui",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A67988, &dso_handle);
        __cxa_guard_release(&byte_2A67CC0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A67988;
    qword_2A67980 = (RBX::Reflection::ClassDescriptor *)&unk_2A67988;
  }
  return result;
}


// Address: 0x19b17e0 | Name: _Z16Class_getNamePtrPN3RBX13BasePlayerGuiE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BasePlayerGui *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A67CC8;
  if ( !qword_2A67CC8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A67CC8 = result;
  }
  return result;
}


// Address: 0x19b1810 | Name: _Z22Class_getDescriptorPtrPN3RBX9PlayerGuiE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PlayerGui *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A67CD8;
  if ( !qword_2A67CD8 )
  {
    if ( !(_BYTE)byte_2A68020 )
    {
      if ( __cxa_guard_acquire(&byte_2A68020) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::BasePlayerGui *)&byte_2A68020);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 5;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A67CE0,
          DescriptorPtr,
          "PlayerGui",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A68018._vptr$ICreator = (int (**)(void))&off_29292C8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A67CE8, &stru_2A68018);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::PlayerGui,true>::~ClassRegistrar,
          &unk_2A67CE0,
          &dso_handle);
        __cxa_guard_release(&byte_2A68020);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A67CE0;
    qword_2A67CD8 = (RBX::Reflection::ClassDescriptor *)&unk_2A67CE0;
  }
  return result;
}


// Address: 0x19b1960 | Name: _Z16Class_getNamePtrPN3RBX9PlayerGuiE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PlayerGui *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A68028;
  if ( !qword_2A68028 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A68028 = result;
  }
  return result;
}


// Address: 0x19b1990 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17StarterGuiService11CoreGuiTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::StarterGuiService::CoreGuiType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::singleton();
}


// Address: 0x19b19a0 | Name: j__ZN3RBX10Reflection8EnumDescINS_17StarterGuiService11CoreGuiTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17StarterGuiService11CoreGuiTypeEE9singletonEv();
}


// Address: 0x19b19b0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_13BasePlayerGui17ScreenOrientationEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::BasePlayerGui::ScreenOrientation>()
{
  if ( !(_BYTE)byte_2A68128 && __cxa_guard_acquire(&byte_2A68128) )
  {
    RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::EnumDesc((RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *)qword_2A68070);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc,
      qword_2A68070,
      &dso_handle);
    __cxa_guard_release(&byte_2A68128);
  }
  return (const RBX::Reflection::Type *)qword_2A68070;
}


// Address: 0x19b1a20 | Name: _Z46_EnumRegistrar_BasePlayerGui_ScreenOrientationv
void __cdecl _EnumRegistrar_BasePlayerGui_ScreenOrientation()
{
  if ( !(_BYTE)byte_2A68128 )
  {
    if ( __cxa_guard_acquire(&byte_2A68128) )
    {
      RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::EnumDesc((RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *)qword_2A68070);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc,
        qword_2A68070,
        &dso_handle);
      __cxa_guard_release(&byte_2A68128);
    }
  }
}


// Address: 0x19b1ec0 | Name: _ZN3RBX13BasePlayerGuiD2Ev
void __fastcall RBX::BasePlayerGui::~BasePlayerGui(RBX::BasePlayerGui *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  __int64 v4; // r15
  __int64 v5; // rbx
  volatile signed __int32 *v6; // r12
  void *v7; // rdi
  volatile signed __int32 *v8; // rdi

  *(_QWORD *)this = &off_29283E0;
  *((_QWORD *)this + 16) = &off_2928530;
  if ( byte_2A349E0 )
    FLog::FastLog(byte_2A349E0, "BasePlayerGui destroyed: %p", this);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 27);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = *((_QWORD *)this + 21);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 22);
    if ( v5 == v4 )
    {
      v7 = (void *)*((_QWORD *)this + 21);
    }
    else
    {
      do
      {
        v6 = *(volatile signed __int32 **)(v5 - 8);
        if ( v6 )
        {
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
        }
        v5 -= 16;
      }
      while ( v4 != v5 );
      v7 = (void *)*((_QWORD *)this + 21);
    }
    *((_QWORD *)this + 22) = v4;
    operator delete(v7);
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x19b79e0 | Name: _ZN3RBX22DisplayOrderComparatorclERKN5boost10shared_ptrINS_8InstanceEEES6_
bool __fastcall RBX::DisplayOrderComparator::operator()(
        RBX::DisplayOrderComparator *this,
        const boost::shared_ptr<RBX::Instance> *lhs,
        const boost::shared_ptr<RBX::Instance> *rhs)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  int v5; // r14d
  int v6; // r13d
  int v7; // ebp
  int DisplayOrder; // r15d
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v11; // ecx
  boost::shared_ptr<RBX::Instance>::element_type *v12; // rbx
  const RBX::Reflection::ClassDescriptor *v13; // r12
  RBX::Reflection::ClassDescriptor *v14; // rax
  bool v15; // r12
  bool result; // al
  int v17; // r14d
  int v18; // ebp
  const RBX::Reflection::ClassDescriptor *v19; // rbp
  RBX::Reflection::ClassDescriptor *v20; // rax
  unsigned int v21; // ecx
  boost::shared_ptr<RBX::Instance>::element_type *v22; // rbx
  const RBX::Reflection::ClassDescriptor *v23; // r15
  RBX::Reflection::ClassDescriptor *v24; // rax

  px = lhs->px;
  if ( stru_2A73F20.value )
  {
    v5 = 0;
    v6 = -1;
    v7 = -1;
    DisplayOrder = 0;
    if ( px )
    {
      descriptor = px->descriptor;
      DisplayOrder = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      v11 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
      v7 = -1;
      if ( v11 <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        LOBYTE(v7) = RBX::ScreenGui::getOnTopOfCoreBlur((const RBX::ScreenGui *)px);
        DisplayOrder = RBX::ScreenGui::getDisplayOrder((const RBX::ScreenGui *)px);
        v7 = (unsigned __int8)v7;
      }
    }
    v12 = rhs->px;
    if ( rhs->px )
    {
      v13 = v12->descriptor;
      v5 = 0;
      v14 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                                + 364) )
      {
        v15 = RBX::ScreenGui::getOnTopOfCoreBlur((const RBX::ScreenGui *)v12);
        v5 = RBX::ScreenGui::getDisplayOrder((const RBX::ScreenGui *)v12);
        v6 = v15;
      }
    }
    result = 1;
    if ( v7 >= v6 )
      return v6 >= v7 && DisplayOrder < v5;
  }
  else
  {
    v17 = 0x80000000;
    v18 = 0x80000000;
    if ( px )
    {
      v19 = px->descriptor;
      v20 = Class_getDescriptorPtr(0);
      v21 = *((unsigned __int16 *)v19 + 363) - *((unsigned __int16 *)v20 + 363);
      v18 = 0x80000000;
      if ( v21 <= *((unsigned __int16 *)v20 + 364) )
        v18 = RBX::ScreenGui::getDisplayOrder((const RBX::ScreenGui *)px);
    }
    v22 = rhs->px;
    if ( rhs->px )
    {
      v23 = v22->descriptor;
      v24 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v23 + 363) - (unsigned int)*((unsigned __int16 *)v24 + 363) <= *((unsigned __int16 *)v24
                                                                                                + 364) )
        v17 = RBX::ScreenGui::getDisplayOrder((const RBX::ScreenGui *)v22);
    }
    return v18 < v17;
  }
  return result;
}


// Address: 0x19bcfe0 | Name: _GLOBAL__sub_I_PlayerGui.cpp
void __cdecl GLOBAL__sub_I_PlayerGui_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  char *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  __int64 v6; // r9
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  __m128i v9; // xmm0
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rbx
  const RBX::Reflection::Type *v13; // rax
  char *v14; // rax
  RBX::Reflection::ClassDescriptor *v15; // r14
  char *v16; // rbx
  const RBX::Reflection::Type *v17; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes[8]; // [rsp+0h] [rbp-168h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v19; // [rsp+C8h] [rbp-A0h] BYREF
  unsigned __int64 v20; // [rsp+138h] [rbp-30h]
  RBX::Reflection::Descriptor::Attributes v21; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v22; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v23; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v24; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v25; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v26; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v27; // 0:r8.1,8:r9.8

  v20 = __readfsqword(0x28u);
  qword_2A66878 = (__int64)boost::system::generic_category();
  qword_2A66880 = (__int64)boost::system::generic_category();
  qword_2A66888 = (__int64)boost::system::system_category();
  stru_2A66890.value = 0;
  stru_2A66890.name = "WarnOnNoCoreFunction";
  dword_2A668A0 = FLog::RegisterFlag("WarnOnNoCoreFunction", &stru_2A66890, FastVarType::FASTVARTYPE_STATIC);
  dword_2A668A8 = FLog::RegisterInt(
                    "SendScreenOrientationToEventIngestHundredthsPercentage",
                    &dword_2A668A4,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A668B0.value = 0;
  stru_2A668B0.name = "UnlockedTopbarTransparency";
  dword_2A668C0 = FLog::RegisterFlag("UnlockedTopbarTransparency", &stru_2A668B0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A668C8.value = 0;
  stru_2A668C8.name = "ImproveErrorMessageForRegisterCore";
  dword_2A668D8 = FLog::RegisterFlag(
                    "ImproveErrorMessageForRegisterCore",
                    &stru_2A668C8,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A668E0 = 0;
  qword_2A668F0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A668E0, &dso_handle);
  dword_2A668F8 = FLog::RegisterString(
                    "DebugShowFlagState",
                    (std::string *)&xmmword_2A668E0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A66900.value = 0;
  stru_2A66900.name = "RobloxGuiSiblingZindexs";
  dword_2A66910 = FLog::RegisterFlag("RobloxGuiSiblingZindexs", &stru_2A66900, FastVarType::FASTVARTYPE_STATIC);
  stru_2A66918.value = 0;
  stru_2A66918.name = "DefaultScreenOrientationToPhoneSensor";
  dword_2A66928 = FLog::RegisterFlag(
                    "DefaultScreenOrientationToPhoneSensor",
                    &stru_2A66918,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A66930.value = 0;
  stru_2A66930.name = "DisabledLayerCollectorsShouldNotSinkInput";
  dword_2A66940 = FLog::RegisterFlag(
                    "DisabledLayerCollectorsShouldNotSinkInput",
                    &stru_2A66930,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A66948.value = 0;
  stru_2A66948.name = "FixScrollActionOffset";
  dword_2A66958 = FLog::RegisterFlag("FixScrollActionOffset", &stru_2A66948, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::BasePlayerGui *)"FixScrollActionOffset");
  v21.isDeprecated = 0;
  v21.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A66960,
    DescriptorPtr,
    "GetGuiObjectsAtPosition",
    RBX::Security::Permissions::None,
    v21);
  qword_2A66960[0] = &off_2928BD8;
  qword_2A669C8 = (__int64)RBX::BasePlayerGui::getGuiObjectsAtPositionLua;
  xmmword_2A669D0 = 0;
  qword_2A669E0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::BasePlayerGui,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(int,int),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::BasePlayerGui,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (int,int),2> *)qword_2A66960,
    "x",
    "y");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::BasePlayerGui,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(int,int),2>::~BoundFuncDesc,
    qword_2A66960,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v1 = Class_getDescriptorPtr((RBX::PlayerGui *)RBX::Reflection::BoundFuncDesc<RBX::BasePlayerGui,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(int,int),2>::~BoundFuncDesc);
  v2 = RBX::Reflection::RefType<RBX::GuiObject *>::singleton();
  *(_QWORD *)&attributes[0].flags = *(_QWORD *)&v19.flags;
  attributes[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v19);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A669E8,
    v1,
    v2,
    "SelectionImageObject",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributes[0],
    RBX::Security::Permissions::None,
    0);
  stru_2A669E8._vptr$Descriptor = (int (**)(void))&off_2928C48;
  qword_2A66A38 = (__int64)&off_2928D08;
  v3 = (char *)operator new(0x28u);
  *(_QWORD *)v3 = &off_2929498;
  *(_OWORD *)&attributes[2].flags = (unsigned __int64)RBX::BasePlayerGui::getSelectionImageObject;
  *(_OWORD *)(v3 + 8) = (unsigned __int64)RBX::BasePlayerGui::getSelectionImageObject;
  *(_OWORD *)(v3 + 24) = 0x139u;
  qword_2A66A40 = (__int64)v3;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::PlayerGui,RBX::GuiObject>::~RefPropDescriptor,
    &stru_2A669E8,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::PlayerGui *)RBX::Reflection::RefPropDescriptor<RBX::PlayerGui,RBX::GuiObject>::~RefPropDescriptor);
  v22.isDeprecated = 0;
  v22.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A66A48,
    v4,
    "SetTopbarTransparency",
    RBX::Security::Permissions::None,
    v22);
  qword_2A66A48[0] = &off_2928D58;
  qword_2A66AB0 = (__int64)RBX::PlayerGui::setTopbarTransparency;
  xmmword_2A66AB8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PlayerGui,void ()(float),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::PlayerGui,void (float),1> *)qword_2A66A48,
    "transparency");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PlayerGui,void ()(float),1>::~BoundFuncDesc,
    qword_2A66A48,
    &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::PlayerGui *)RBX::Reflection::BoundFuncDesc<RBX::PlayerGui,void ()(float),1>::~BoundFuncDesc);
  v23.isDeprecated = 0;
  v23.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A66AC8,
    v5,
    "GetTopbarTransparency",
    RBX::Security::Permissions::None,
    v23);
  qword_2A66AC8[0] = &off_29294F8;
  xmmword_2A66B30 = (unsigned __int64)RBX::PlayerGui::getTopbarTransparency;
  qword_2A66B08 = (__int64)RBX::Reflection::Type::getSingleton<float>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A66AC8, &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::EventDesc<RBX::PlayerGui,void ()(float),rbx::signal<void ()(float)>,rbx::signal<void ()(float)> RBX::PlayerGui::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PlayerGui,void (float),rbx::signal<void (float)>,rbx::signal<void (float)> RBX::PlayerGui::*> *)&unk_2863428,
    (rbx::signal<void (float)> *)&inputbuff.encodingTable[13],
    "TopbarTransparencyChangedSignal",
    "transparency",
    RBX::Security::Permissions::None,
    v6,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v19.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2863428, &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributes[0].flags = *(_QWORD *)&v19.isDeprecated;
  attributes[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PlayerGui::setScreenOrientation;
  RBX::Reflection::EnumPropDescriptor<RBX::PlayerGui,RBX::BasePlayerGui::ScreenOrientation>::EnumPropDescriptor<RBX::BasePlayerGui::ScreenOrientation (RBX::PlayerGui::*)(void)const,void (RBX::PlayerGui::*)(RBX::BasePlayerGui::ScreenOrientation)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::PlayerGui,RBX::BasePlayerGui::ScreenOrientation> *)&stru_2A66B40,
    "ScreenOrientation",
    &stru_458781.gap0,
    RBX::PlayerGui::getScreenOrientation,
    0,
    RBX::Security::Permissions::None,
    attributes[0],
    0,
    *(__int64 *)&v19.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::PlayerGui,RBX::BasePlayerGui::ScreenOrientation>::~EnumPropDescriptor,
    &stru_2A66B40,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING;
  *(_QWORD *)&attributes[0].flags = *(_QWORD *)&v19.flags;
  attributes[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v19.isDeprecated;
  RBX::Reflection::EnumPropDescriptor<RBX::PlayerGui,RBX::BasePlayerGui::ScreenOrientation>::EnumPropDescriptor<RBX::BasePlayerGui::ScreenOrientation (RBX::PlayerGui::*)(void)const,long>(
    (RBX::Reflection::EnumPropDescriptor<RBX::PlayerGui,RBX::BasePlayerGui::ScreenOrientation> *)&stru_2A66BA8,
    "CurrentScreenOrientation",
    &stru_458781.gap0,
    (int (**)(void))RBX::PlayerGui::getCurrentScreenOrientation,
    0,
    RBX::Security::Permissions::None,
    attributes[0],
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::PlayerGui,RBX::BasePlayerGui::ScreenOrientation>::~EnumPropDescriptor,
    &stru_2A66BA8,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributes[0].flags = *(_QWORD *)&v19.isDeprecated;
  attributes[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterGuiService::setShowGui;
  RBX::Reflection::PropDescriptor<RBX::StarterGuiService,bool>::PropDescriptor<bool (RBX::StarterGuiService::*)(void)const,void (RBX::StarterGuiService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterGuiService,bool> *)&stru_2A66C10,
    "ShowDevelopmentGui",
    &stru_458781.gap0,
    RBX::StarterGuiService::getShowGui,
    0,
    RBX::Security::Permissions::None,
    attributes[0],
    0,
    *(__int64 *)&v19.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A66C10,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v19,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD);
  *(_QWORD *)&attributes[0].flags = *(_QWORD *)&v19.isDeprecated;
  attributes[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterGuiService::setResetPlayerGui;
  RBX::Reflection::PropDescriptor<RBX::StarterGuiService,bool>::PropDescriptor<bool (RBX::StarterGuiService::*)(void)const,void (RBX::StarterGuiService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterGuiService,bool> *)&stru_2A66C68,
    "ResetPlayerGuiOnSpawn",
    &stru_458781.gap0,
    RBX::StarterGuiService::getResetPlayerGui,
    0,
    RBX::Security::Permissions::None,
    attributes[0],
    (__int64)v19.preferred,
    *(__int64 *)&v19.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A66C68,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING;
  *(_QWORD *)&attributes[0].flags = *(_QWORD *)&v19.isDeprecated;
  attributes[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterGuiService::setCanProcessUserInput;
  RBX::Reflection::PropDescriptor<RBX::StarterGuiService,bool>::PropDescriptor<bool (RBX::StarterGuiService::*)(void)const,void (RBX::StarterGuiService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterGuiService,bool> *)&stru_2A66CC0,
    "ProcessUserInput",
    "Behavior",
    RBX::StarterGuiService::getCanProcessUserInput,
    0,
    RBX::Security::Permissions::Plugin,
    attributes[0],
    0,
    *(__int64 *)&v19.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A66CC0,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::StarterGuiService *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A66D18,
    v7,
    "SetCoreGuiEnabled",
    RBX::Security::Permissions::None,
    v24);
  qword_2A66D18 = &off_2928EA8;
  qword_2A66D80 = (__int64)RBX::StarterGuiService::setCoreGuiEnabled;
  xmmword_2A66D88 = 0;
  qword_2A66D98 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void ()(RBX::StarterGuiService::CoreGuiType,bool),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void (RBX::StarterGuiService::CoreGuiType,bool),2> *)&qword_2A66D18,
    "coreGuiType",
    "enabled");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void ()(RBX::StarterGuiService::CoreGuiType,bool),2>::~BoundFuncDesc,
    &qword_2A66D18,
    &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::StarterGuiService *)RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void ()(RBX::StarterGuiService::CoreGuiType,bool),2>::~BoundFuncDesc);
  v25.isDeprecated = 0;
  v25.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A66DA0,
    v8,
    "GetCoreGuiEnabled",
    RBX::Security::Permissions::None,
    v25);
  qword_2A66DA0[0] = &off_2928F18;
  qword_2A66E08 = (__int64)RBX::StarterGuiService::getCoreGuiEnabled;
  xmmword_2A66E10 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,bool ()(RBX::StarterGuiService::CoreGuiType),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,bool (RBX::StarterGuiService::CoreGuiType),1> *)qword_2A66DA0,
    "coreGuiType");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,bool ()(RBX::StarterGuiService::CoreGuiType),1>::~BoundFuncDesc,
    qword_2A66DA0,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::EventDesc<RBX::StarterGuiService,void ()(RBX::StarterGuiService::CoreGuiType,bool),rbx::signal<void ()(RBX::StarterGuiService::CoreGuiType,bool)>,rbx::signal<void ()(RBX::StarterGuiService::CoreGuiType,bool)> RBX::StarterGuiService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::StarterGuiService,void (RBX::StarterGuiService::CoreGuiType,bool),rbx::signal<void (RBX::StarterGuiService::CoreGuiType,bool)>,rbx::signal<void (RBX::StarterGuiService::CoreGuiType,bool)> RBX::StarterGuiService::*> *)&unk_2863490,
    (rbx::signal<void (RBX::StarterGuiService::CoreGuiType,bool)> *)&inputbuff.encodingTable[21],
    "CoreGuiChangedSignal",
    "coreGuiType",
    "enabled",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v19.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2863490, &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  attributes[0].preferred = *(const RBX::Reflection::Descriptor **)&v19.isDeprecated;
  *(_DWORD *)&attributes[0].isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void ()(std::string,RBX::Lua::WeakFunctionRef),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void (std::string,RBX::Lua::WeakFunctionRef),2> *)&unk_2A66E20,
    (RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void (std::string,RBX::Lua::WeakFunctionRef),2>::FunctionPtr)RBX::StarterGuiService::registerSetCore,
    0,
    "RegisterSetCore",
    "parameterName",
    "setFunction",
    attributes[0].RBX::Reflection::Descriptor::Attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void ()(std::string,RBX::Lua::WeakFunctionRef),2>::~BoundFuncDesc,
    &unk_2A66E20,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v9 = _mm_loadu_si128((const __m128i *)&v19);
  attributes[0].preferred = (const RBX::Reflection::Descriptor *)v9.m128i_i64[0];
  *(_DWORD *)&attributes[0].isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void ()(std::string,RBX::Lua::WeakFunctionRef),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void (std::string,RBX::Lua::WeakFunctionRef),2> *)&unk_2A66EA8,
    (RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void (std::string,RBX::Lua::WeakFunctionRef),2>::FunctionPtr)RBX::StarterGuiService::registerGetCore,
    0,
    "RegisterGetCore",
    "parameterName",
    "getFunction",
    attributes[0].RBX::Reflection::Descriptor::Attributes,
    (const RBX::Reflection::Descriptor *)v9.m128i_i64[1]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void ()(std::string,RBX::Lua::WeakFunctionRef),2>::~BoundFuncDesc,
    &unk_2A66EA8,
    &dso_handle);
  *(_QWORD *)&attributes[3].flags = 0;
  *(_QWORD *)&v19.isDeprecated = RBX::Reflection::Type::getSingleton<void>();
  v19.preferred = 0;
  attributes[3].preferred = RBX::Reflection::Type::getSingleton<void>();
  attributes[2].isDeprecated = 0;
  attributes[2].preferred = 0;
  *(__m128i *)&attributes[0].flags = _mm_loadu_si128((const __m128i *)&attributes[2]);
  *(_QWORD *)&attributes[0].isDeprecated = &v19;
  LODWORD(attributes[0].preferred) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void ()(std::string,RBX::Reflection::Variant),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void (std::string,RBX::Reflection::Variant),2> *)&unk_2A66F30,
    (RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void (std::string,RBX::Reflection::Variant),2>::FunctionPtr)RBX::StarterGuiService::setCore,
    0,
    "SetCore",
    "parameterName",
    "value",
    *(std::tuple<RBX::Reflection::Variant> *)&attributes[0].isDeprecated);
  if ( v19.preferred )
    (*(void (__fastcall **)(RBX::Reflection::PropertyDescriptor::Functionality *))&v19.preferred->attributes.isDeprecated)(&v19.flags);
  if ( *(_QWORD *)&attributes[3].flags )
    (*(void (__fastcall **)(RBX::Reflection::PropertyDescriptor::Attributes *))(*(_QWORD *)&attributes[3].flags + 16LL))(&attributes[4]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::StarterGuiService,void ()(std::string,RBX::Reflection::Variant),2>::~BoundFuncDesc,
    &unk_2A66F30,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::StarterGuiService,RBX::Reflection::Variant ()(std::string),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::StarterGuiService,RBX::Reflection::Variant (std::string),1> *)&unk_2A66FB8,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::StarterGuiService,RBX::Reflection::Variant (std::string),1>::YieldFunctionPtr)RBX::StarterGuiService::getCore,
    0,
    "GetCore",
    (RBX::Security::Permissions)"parameterName",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v19.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::StarterGuiService,RBX::Reflection::Variant ()(std::string),1>::~BoundYieldFuncDesc,
    &unk_2A66FB8,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_OWORD *)&attributes[3].preferred = (unsigned __int64)RBX::StarterGuiService::setScreenOrientation;
  *(_QWORD *)&attributes[0].flags = *(_QWORD *)&v19.isDeprecated;
  attributes[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterGuiService::setScreenOrientation;
  RBX::Reflection::EnumPropDescriptor<RBX::StarterGuiService,RBX::BasePlayerGui::ScreenOrientation>::EnumPropDescriptor<RBX::BasePlayerGui::ScreenOrientation (RBX::StarterGuiService::*)(void)const,void (RBX::StarterGuiService::*)(RBX::BasePlayerGui::ScreenOrientation)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::StarterGuiService,RBX::BasePlayerGui::ScreenOrientation> *)&stru_2A67030,
    "ScreenOrientation",
    &stru_458781.gap0,
    RBX::StarterGuiService::getScreenOrientation,
    0,
    RBX::Security::Permissions::None,
    attributes[0],
    0,
    *(__int64 *)&v19.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::StarterGuiService,RBX::BasePlayerGui::ScreenOrientation>::~EnumPropDescriptor,
    &stru_2A67030,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  *(_QWORD *)&attributes[0].flags = *(_QWORD *)&v19.isDeprecated;
  LODWORD(attributes[0].preferred) = 5;
  RBX::Reflection::BoundFuncDesc<RBX::CoreGuiService,void ()(bool,boost::shared_ptr<RBX::Instance>,RBX::NormalId),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::CoreGuiService,void (bool,boost::shared_ptr<RBX::Instance>,RBX::NormalId),3> *)&unk_2A67098,
    (RBX::Reflection::BoundFuncDesc<RBX::CoreGuiService,void (bool,boost::shared_ptr<RBX::Instance>,RBX::NormalId),3>::FunctionPtr)RBX::CoreGuiService::setUserGuiRendering,
    0,
    "SetUserGuiRendering",
    "enabled",
    "guiAdornee",
    "faceId",
    *(RBX::Reflection::Descriptor::Attributes *)&attributes[0].preferred,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::CoreGuiService,void ()(bool,boost::shared_ptr<RBX::Instance>,RBX::NormalId),3>::~BoundFuncDesc,
    &unk_2A67098,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::CoreGuiService *)RBX::Reflection::BoundFuncDesc<RBX::CoreGuiService,void ()(bool,boost::shared_ptr<RBX::Instance>,RBX::NormalId),3>::~BoundFuncDesc);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A67128,
    v10,
    "TakeScreenshot",
    RBX::Security::Permissions::RobloxScript,
    v26);
  qword_2A67128[0] = &off_2929BC8;
  xmmword_2A67190 = (unsigned __int64)RBX::CoreGuiService::takeScreenshot;
  qword_2A67168 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A67128, &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::CoreGuiService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v27.isDeprecated = 0;
  v27.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A671A0,
    v11,
    "ToggleRecording",
    RBX::Security::Permissions::RobloxScript,
    v27);
  qword_2A671A0[0] = &off_2929BC8;
  xmmword_2A67208 = (unsigned __int64)RBX::CoreGuiService::toggleRecording;
  qword_2A671E0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A671A0, &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v12 = Class_getDescriptorPtr((RBX::CoreGuiService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v13 = RBX::Reflection::RefType<RBX::GuiObject *>::singleton();
  *(_QWORD *)&attributes[0].flags = *(_QWORD *)&v19.flags;
  attributes[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v19);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A67218,
    v12,
    v13,
    "SelectionImageObject",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::RobloxScript,
    attributes[0],
    RBX::Security::Permissions::RobloxScript,
    0);
  stru_2A67218._vptr$Descriptor = (int (**)(void))&off_29291B8;
  qword_2A67268 = (__int64)&off_2929278;
  v14 = (char *)operator new(0x28u);
  *(_QWORD *)v14 = &off_2929C18;
  *(_OWORD *)(v14 + 8) = *(_OWORD *)&attributes[2].flags;
  *(_OWORD *)(v14 + 24) = 0x139u;
  qword_2A67270 = (__int64)v14;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::CoreGuiService,RBX::GuiObject>::~RefPropDescriptor,
    &stru_2A67218,
    &dso_handle);
  v15 = Class_getDescriptorPtr((RBX::CoreGuiService *)RBX::Reflection::RefPropDescriptor<RBX::CoreGuiService,RBX::GuiObject>::~RefPropDescriptor);
  v16 = (char *)operator new(0x18u);
  *(_QWORD *)v16 = &off_2929D38;
  *(_OWORD *)(v16 + 8) = (unsigned __int64)RBX::CoreGuiService::getGuiVersion;
  v19.isDeprecated = 0;
  v19.preferred = 0;
  v19.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v17 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributes[0].flags = *(_QWORD *)&v19.flags;
  attributes[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v19);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A67278,
    v15,
    v17,
    "Version",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes[0],
    RBX::Security::Permissions::None,
    0);
  stru_2A67278._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A672C8 = (__int64)v16;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v16 + 24LL))(v16) )
    *((_BYTE *)&stru_2A67278.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A67278._vptr$Descriptor + 3))(&stru_2A67278) )
    *((_BYTE *)&stru_2A67278.security + 4) &= 0xF3u;
  stru_2A67278._vptr$Descriptor = (int (**)(void))&off_2929C78;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A67278,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_4);
  dword_2A68034 = 0;
  RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::singleton();
  dword_2A68038 = 0;
  RBX::Reflection::EnumDesc<RBX::StarterGuiService::CoreGuiType>::singleton();
  dword_2A6803C = 0;
  if ( !(_BYTE)byte_2A68128 && __cxa_guard_acquire(&byte_2A68128) )
  {
    RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::EnumDesc((RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *)qword_2A68070);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc,
      qword_2A68070,
      &dso_handle);
    __cxa_guard_release(&byte_2A68128);
  }
  dword_2A68040 = 0;
  if ( !(_BYTE)byte_2A68128 )
  {
    if ( __cxa_guard_acquire(&byte_2A68128) )
    {
      RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::EnumDesc((RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation> *)qword_2A68070);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::BasePlayerGui::ScreenOrientation>::~EnumDesc,
        qword_2A68070,
        &dso_handle);
      __cxa_guard_release(&byte_2A68128);
    }
  }
}


