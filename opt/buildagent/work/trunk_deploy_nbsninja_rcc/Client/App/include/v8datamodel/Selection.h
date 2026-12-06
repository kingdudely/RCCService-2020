// Address: 0x10c5cb0 | Name: _ZN3RBX17FilteredSelectionINS_12PartInstanceEEC2Ev
void __fastcall RBX::FilteredSelection<RBX::PartInstance>::FilteredSelection(
        RBX::FilteredSelection<RBX::PartInstance> *this)
{
  void *v1[7]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28949B8;
  *((_QWORD *)this + 17) = &off_2894B00;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 22) = 0;
  BYTE1(v1[2]) = 110;
  WORD1(v1[2]) = 0;
  HIDWORD(v1[2]) = 0;
  strcpy((char *)v1, "\"FilteredSelecti");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x10c5e00 | Name: _ZN3RBX17FilteredSelectionINS_12PartInstanceEED2Ev
void __fastcall RBX::FilteredSelection<RBX::PartInstance>::~FilteredSelection(
        RBX::FilteredSelection<RBX::PartInstance> *this)
{
  RBX::Selection *v2; // rdi
  void *v3; // rdi
  volatile signed __int32 *v4; // r14

  *(_QWORD *)this = &off_28949B8;
  *((_QWORD *)this + 17) = &off_2894B00;
  v2 = (RBX::Selection *)*((_QWORD *)this + 18);
  if ( v2 )
    RBX::Selection::removeFilteredSelection(v2, (RBX::ISelectionBase *)this + 17);
  v3 = (void *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    *((_QWORD *)this + 21) = v3;
    operator delete(v3);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x10c5ed0 | Name: _ZN3RBX17FilteredSelectionINS_12PartInstanceEED0Ev
void __fastcall RBX::FilteredSelection<RBX::PartInstance>::~FilteredSelection(
        RBX::FilteredSelection<RBX::PartInstance> *this)
{
  RBX::FilteredSelection<RBX::PartInstance>::~FilteredSelection(this);
  operator delete(this);
}


// Address: 0x10c5ef0 | Name: _ZNK3RBX17FilteredSelectionINS_12PartInstanceEE12getClassNameEv
// attributes: thunk
const RBX::Name *__fastcall RBX::FilteredSelection<RBX::PartInstance>::getClassName(
        const RBX::FilteredSelection<RBX::PartInstance> *this)
{
  return RBX::Name::getNullName();
}


// Address: 0x10c5f00 | Name: _ZN3RBX17FilteredSelectionINS_12PartInstanceEE17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::FilteredSelection<RBX::PartInstance>::onAncestorChanged(
        RBX::FilteredSelection<RBX::PartInstance> *this,
        const RBX::AncestorChanged *event)
{
  RBX::Instance *newParent; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Selection *v6; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Selection> v8; // rax
  __int128 v9; // xmm0
  volatile signed __int32 *v10; // rbx
  RBX::Selection *v11; // rdi
  __int64 v12; // rax
  const void **v13; // rbx
  void *v14; // rax
  _QWORD *v15; // rcx
  __int128 v16; // [rsp+0h] [rbp-48h] BYREF

  RBX::Instance::onAncestorChanged((RBX::Instance *)this, event);
  if ( !*((_QWORD *)this + 18) )
  {
    newParent = event->newParent;
    if ( newParent )
    {
      for ( i = newParent->parent; i; i = i->parent )
        newParent = i;
      descriptor = newParent->descriptor;
      v6 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v6 = RBX::ServiceProvider::create<RBX::Selection>((const RBX::ServiceProvider *)newParent);
    }
    else
    {
      v6 = 0;
    }
    v8 = RBX::shared_from<RBX::Selection>(v6);
    v9 = v16;
    v16 = 0;
    v10 = (volatile signed __int32 *)*((_QWORD *)this + 19);
    *((_OWORD *)this + 9) = v9;
    if ( v10 )
    {
      if ( !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Selection *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
          v10,
          v6,
          v8.pn.pi_);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    if ( *((_QWORD *)&v16 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD, RBX::Selection *, boost::detail::sp_counted_base *))(**((_QWORD **)&v16 + 1)
                                                                                           + 16LL))(
          *((_QWORD *)&v16 + 1),
          v6,
          v8.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v16 + 1) + 24LL))(*((_QWORD *)&v16 + 1));
      }
    }
    v11 = (RBX::Selection *)*((_QWORD *)this + 18);
    if ( v11 )
    {
      v12 = *((_QWORD *)v11 + 17);
      v13 = *(const void ***)v12;
      if ( *(_QWORD *)v12 != *(_QWORD *)(v12 + 8) )
      {
        do
        {
          if ( *v13 )
          {
            v14 = __dynamic_cast(
                    *v13,
                    (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                    (const struct __class_type_info *)&`typeinfo for'RBX::PartInstance,
                    0);
            *(_QWORD *)&v16 = v14;
            if ( v14 )
            {
              v15 = (_QWORD *)*((_QWORD *)this + 21);
              if ( v15 == *((_QWORD **)this + 22) )
              {
                std::vector<RBX::PartInstance *>::__push_back_slow_path<RBX::PartInstance * const&>(
                  (RBX::FilteredSelection<RBX::PartInstance> *)((char *)this + 160),
                  (RBX::PartInstance *const *)&v16);
              }
              else
              {
                *v15 = v14;
                *((_QWORD *)this + 21) += 8LL;
              }
            }
          }
          else
          {
            *(_QWORD *)&v16 = 0;
          }
          v13 += 2;
          v11 = (RBX::Selection *)*((_QWORD *)this + 18);
        }
        while ( v13 != *(const void ***)(*((_QWORD *)v11 + 17) + 8LL) );
      }
      RBX::Selection::addFilteredSelection(v11, (RBX::ISelectionBase *)this + 17);
    }
  }
}


// Address: 0x10c60f0 | Name: _ZN3RBX17FilteredSelectionINS_12PartInstanceEE18onSelectionChangedERKNS_16SelectionChangedE
void __fastcall RBX::FilteredSelection<RBX::PartInstance>::onSelectionChanged(
        RBX::FilteredSelection<RBX::PartInstance> *this,
        const RBX::SelectionChanged *event)
{
  RBX::PartInstance *v2; // rax
  RBX::PartInstance **v3; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::shared_ptr<RBX::Instance>::element_type **v5; // rbx
  boost::shared_ptr<RBX::Instance>::element_type **v6; // rdx
  signed __int64 v7; // rdx
  __int64 v8; // r15
  RBX::PartInstance *__x; // [rsp+8h] [rbp-20h] BYREF

  if ( event->addedItem.px )
  {
    v2 = (RBX::PartInstance *)__dynamic_cast(
                                event->addedItem.px,
                                (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                (const struct __class_type_info *)&`typeinfo for'RBX::PartInstance,
                                0);
    __x = v2;
    if ( v2 )
    {
      v3 = (RBX::PartInstance **)*((_QWORD *)this + 21);
      if ( v3 == *((RBX::PartInstance ***)this + 22) )
      {
        std::vector<RBX::PartInstance *>::__push_back_slow_path<RBX::PartInstance * const&>(
          (RBX::FilteredSelection<RBX::PartInstance> *)((char *)this + 160),
          &__x);
      }
      else
      {
        *v3 = v2;
        *((_QWORD *)this + 21) += 8LL;
      }
    }
  }
  else
  {
    __x = 0;
  }
  px = event->removedItem.px;
  if ( px )
  {
    v5 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)this + 20);
    v6 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)this + 21);
    if ( v5 != v6 )
    {
      while ( *v5 != px )
      {
        if ( v6 == ++v5 )
          return;
      }
    }
    if ( v5 != v6 )
    {
      v7 = (char *)v6 - (char *)(v5 + 1);
      v8 = v7 >> 3;
      if ( v7 )
        memmove(v5, v5 + 1, v7);
      *((_QWORD *)this + 21) = &v5[v8];
    }
  }
}


// Address: 0x10c61d0 | Name: _ZThn136_N3RBX17FilteredSelectionINS_12PartInstanceEE18onSelectionChangedERKNS_16SelectionChangedE
void __fastcall `non-virtual thunk to'RBX::FilteredSelection<RBX::PartInstance>::onSelectionChanged(
        RBX::FilteredSelection<RBX::PartInstance> *this,
        const RBX::SelectionChanged *event)
{
  RBX::FilteredSelection<RBX::PartInstance>::onSelectionChanged(
    (RBX::FilteredSelection<RBX::PartInstance> *)((char *)this - 136),
    event);
}


// Address: 0x13f3020 | Name: _ZN3RBX17FilteredSelectionINS_10PVInstanceEEC2Ev
void __fastcall RBX::FilteredSelection<RBX::PVInstance>::FilteredSelection(
        RBX::FilteredSelection<RBX::PVInstance> *this)
{
  void *v1[7]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28B3AC8;
  *((_QWORD *)this + 17) = &off_28B3C10;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 22) = 0;
  BYTE1(v1[2]) = 110;
  WORD1(v1[2]) = 0;
  HIDWORD(v1[2]) = 0;
  strcpy((char *)v1, "\"FilteredSelecti");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x13f3150 | Name: _ZN3RBX17FilteredSelectionINS_10PVInstanceEED2Ev
void __fastcall RBX::FilteredSelection<RBX::PVInstance>::~FilteredSelection(
        RBX::FilteredSelection<RBX::PVInstance> *this)
{
  RBX::Selection *v2; // rdi
  void *v3; // rdi
  volatile signed __int32 *v4; // r14

  *(_QWORD *)this = &off_28B3AC8;
  *((_QWORD *)this + 17) = &off_28B3C10;
  v2 = (RBX::Selection *)*((_QWORD *)this + 18);
  if ( v2 )
    RBX::Selection::removeFilteredSelection(v2, (RBX::ISelectionBase *)this + 17);
  v3 = (void *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    *((_QWORD *)this + 21) = v3;
    operator delete(v3);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x13f3220 | Name: _ZN3RBX17FilteredSelectionINS_10PVInstanceEED0Ev
void __fastcall RBX::FilteredSelection<RBX::PVInstance>::~FilteredSelection(
        RBX::FilteredSelection<RBX::PVInstance> *this)
{
  RBX::FilteredSelection<RBX::PVInstance>::~FilteredSelection(this);
  operator delete(this);
}


// Address: 0x13f3240 | Name: j__ZN3RBX4Name11getNullNameEv
// attributes: thunk
const RBX::Name *__fastcall RBX::Name::getNullName(const RBX::FilteredSelection<RBX::PVInstance> *this)
{
  return _ZN3RBX4Name11getNullNameEv();
}


// Address: 0x13f3250 | Name: _ZN3RBX17FilteredSelectionINS_10PVInstanceEE17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::FilteredSelection<RBX::PVInstance>::onAncestorChanged(
        RBX::FilteredSelection<RBX::PVInstance> *this,
        const RBX::AncestorChanged *event)
{
  RBX::Instance *newParent; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Selection *v6; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int128 v8; // xmm0
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  RBX::Selection *v11; // rdi
  __int64 v12; // rax
  const void **v13; // rbx
  void *v14; // rax
  _QWORD *v15; // rcx
  _OWORD v16[4]; // [rsp+0h] [rbp-48h] BYREF

  RBX::Instance::onAncestorChanged((RBX::Instance *)this, event);
  if ( !*((_QWORD *)this + 18) )
  {
    newParent = event->newParent;
    if ( newParent )
    {
      for ( i = newParent->parent; i; i = i->parent )
        newParent = i;
      descriptor = newParent->descriptor;
      v6 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v6 = RBX::ServiceProvider::create<RBX::Selection>((const RBX::ServiceProvider *)newParent);
    }
    else
    {
      v6 = 0;
    }
    RBX::shared_from<RBX::Selection>(v16, v6);
    v8 = v16[0];
    v16[0] = 0;
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 19);
    *((_OWORD *)this + 9) = v8;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    v10 = (volatile signed __int32 *)*((_QWORD *)&v16[0] + 1);
    if ( *((_QWORD *)&v16[0] + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v16[0] + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v11 = (RBX::Selection *)*((_QWORD *)this + 18);
    if ( v11 )
    {
      v12 = *((_QWORD *)v11 + 17);
      v13 = *(const void ***)v12;
      if ( *(_QWORD *)v12 != *(_QWORD *)(v12 + 8) )
      {
        do
        {
          if ( *v13 )
          {
            v14 = __dynamic_cast(
                    *v13,
                    (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                    (const struct __class_type_info *)&`typeinfo for'RBX::PVInstance,
                    0);
            *(_QWORD *)&v16[0] = v14;
            if ( v14 )
            {
              v15 = (_QWORD *)*((_QWORD *)this + 21);
              if ( v15 == *((_QWORD **)this + 22) )
              {
                std::vector<RBX::PVInstance *>::__push_back_slow_path<RBX::PVInstance * const&>(
                  (RBX::FilteredSelection<RBX::PVInstance> *)((char *)this + 160),
                  (RBX::PVInstance *const *)v16);
              }
              else
              {
                *v15 = v14;
                *((_QWORD *)this + 21) += 8LL;
              }
            }
          }
          else
          {
            *(_QWORD *)&v16[0] = 0;
          }
          v13 += 2;
          v11 = (RBX::Selection *)*((_QWORD *)this + 18);
        }
        while ( v13 != *(const void ***)(*((_QWORD *)v11 + 17) + 8LL) );
      }
      RBX::Selection::addFilteredSelection(v11, (RBX::ISelectionBase *)this + 17);
    }
  }
}


// Address: 0x13f3440 | Name: _ZN3RBX17FilteredSelectionINS_10PVInstanceEE18onSelectionChangedERKNS_16SelectionChangedE
void __fastcall RBX::FilteredSelection<RBX::PVInstance>::onSelectionChanged(
        RBX::FilteredSelection<RBX::PVInstance> *this,
        const RBX::SelectionChanged *event)
{
  RBX::PVInstance *v2; // rax
  RBX::PVInstance **v3; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::shared_ptr<RBX::Instance>::element_type **v5; // rbx
  boost::shared_ptr<RBX::Instance>::element_type **v6; // rdx
  signed __int64 v7; // rdx
  __int64 v8; // r15
  RBX::PVInstance *__x; // [rsp+8h] [rbp-20h] BYREF

  if ( event->addedItem.px )
  {
    v2 = (RBX::PVInstance *)__dynamic_cast(
                              event->addedItem.px,
                              (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                              (const struct __class_type_info *)&`typeinfo for'RBX::PVInstance,
                              0);
    __x = v2;
    if ( v2 )
    {
      v3 = (RBX::PVInstance **)*((_QWORD *)this + 21);
      if ( v3 == *((RBX::PVInstance ***)this + 22) )
      {
        std::vector<RBX::PVInstance *>::__push_back_slow_path<RBX::PVInstance * const&>(
          (RBX::FilteredSelection<RBX::PVInstance> *)((char *)this + 160),
          &__x);
      }
      else
      {
        *v3 = v2;
        *((_QWORD *)this + 21) += 8LL;
      }
    }
  }
  else
  {
    __x = 0;
  }
  px = event->removedItem.px;
  if ( px )
  {
    v5 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)this + 20);
    v6 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)this + 21);
    if ( v5 != v6 )
    {
      while ( *v5 != px )
      {
        if ( v6 == ++v5 )
          return;
      }
    }
    if ( v5 != v6 )
    {
      v7 = (char *)v6 - (char *)(v5 + 1);
      v8 = v7 >> 3;
      if ( v7 )
        memmove(v5, v5 + 1, v7);
      *((_QWORD *)this + 21) = &v5[v8];
    }
  }
}


// Address: 0x13f3520 | Name: _ZThn136_N3RBX17FilteredSelectionINS_10PVInstanceEE18onSelectionChangedERKNS_16SelectionChangedE
void __fastcall `non-virtual thunk to'RBX::FilteredSelection<RBX::PVInstance>::onSelectionChanged(
        RBX::FilteredSelection<RBX::PVInstance> *this,
        const RBX::SelectionChanged *event)
{
  RBX::FilteredSelection<RBX::PVInstance>::onSelectionChanged(
    (RBX::FilteredSelection<RBX::PVInstance> *)((char *)this - 136),
    event);
}


// Address: 0x13f3f50 | Name: _ZN3RBX17FilteredSelectionINS_8InstanceEEC2Ev
void __fastcall RBX::FilteredSelection<RBX::Instance>::FilteredSelection(RBX::FilteredSelection<RBX::Instance> *this)
{
  void *v1[7]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28B3D28;
  *((_QWORD *)this + 17) = &off_28B3E70;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 22) = 0;
  BYTE1(v1[2]) = 110;
  WORD1(v1[2]) = 0;
  HIDWORD(v1[2]) = 0;
  strcpy((char *)v1, "\"FilteredSelecti");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x13f4080 | Name: _ZN3RBX17FilteredSelectionINS_8InstanceEED2Ev
void __fastcall RBX::FilteredSelection<RBX::Instance>::~FilteredSelection(RBX::FilteredSelection<RBX::Instance> *this)
{
  RBX::Selection *v2; // rdi
  void *v3; // rdi
  volatile signed __int32 *v4; // r14

  *(_QWORD *)this = &off_28B3D28;
  *((_QWORD *)this + 17) = &off_28B3E70;
  v2 = (RBX::Selection *)*((_QWORD *)this + 18);
  if ( v2 )
    RBX::Selection::removeFilteredSelection(v2, (RBX::ISelectionBase *)this + 17);
  v3 = (void *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    *((_QWORD *)this + 21) = v3;
    operator delete(v3);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x13f4150 | Name: _ZN3RBX17FilteredSelectionINS_8InstanceEED0Ev
void __fastcall RBX::FilteredSelection<RBX::Instance>::~FilteredSelection(RBX::FilteredSelection<RBX::Instance> *this)
{
  RBX::FilteredSelection<RBX::Instance>::~FilteredSelection(this);
  operator delete(this);
}


// Address: 0x13f4170 | Name: j__ZN3RBX4Name11getNullNameEv_0
// attributes: thunk
const RBX::Name *__fastcall RBX::Name::getNullName(const RBX::FilteredSelection<RBX::Instance> *this)
{
  return _ZN3RBX4Name11getNullNameEv();
}


// Address: 0x13f4180 | Name: _ZN3RBX17FilteredSelectionINS_8InstanceEE17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::FilteredSelection<RBX::Instance>::onAncestorChanged(
        RBX::FilteredSelection<RBX::Instance> *this,
        const RBX::AncestorChanged *event)
{
  RBX::Instance *newParent; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Selection *v6; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int128 v8; // xmm0
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  RBX::Selection *v11; // rdi
  __int64 v12; // rax
  __int64 *v13; // rbx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  _OWORD v16[3]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Instance::onAncestorChanged((RBX::Instance *)this, event);
  if ( !*((_QWORD *)this + 18) )
  {
    newParent = event->newParent;
    if ( newParent )
    {
      for ( i = newParent->parent; i; i = i->parent )
        newParent = i;
      descriptor = newParent->descriptor;
      v6 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v6 = RBX::ServiceProvider::create<RBX::Selection>((const RBX::ServiceProvider *)newParent);
    }
    else
    {
      v6 = 0;
    }
    RBX::shared_from<RBX::Selection>(v16, v6);
    v8 = v16[0];
    v16[0] = 0;
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 19);
    *((_OWORD *)this + 9) = v8;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    v10 = (volatile signed __int32 *)*((_QWORD *)&v16[0] + 1);
    if ( *((_QWORD *)&v16[0] + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v16[0] + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v11 = (RBX::Selection *)*((_QWORD *)this + 18);
    if ( v11 )
    {
      v12 = *((_QWORD *)v11 + 17);
      v13 = *(__int64 **)v12;
      if ( *(_QWORD *)v12 != *(_QWORD *)(v12 + 8) )
      {
        do
        {
          v14 = *v13;
          *(_QWORD *)&v16[0] = v14;
          if ( v14 )
          {
            v15 = (_QWORD *)*((_QWORD *)this + 21);
            if ( v15 == *((_QWORD **)this + 22) )
            {
              std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance * const&>(
                (RBX::FilteredSelection<RBX::Instance> *)((char *)this + 160),
                (RBX::Instance *const *)v16);
            }
            else
            {
              *v15 = v14;
              *((_QWORD *)this + 21) += 8LL;
            }
          }
          v13 += 2;
          v11 = (RBX::Selection *)*((_QWORD *)this + 18);
        }
        while ( v13 != *(__int64 **)(*((_QWORD *)v11 + 17) + 8LL) );
      }
      RBX::Selection::addFilteredSelection(v11, (RBX::ISelectionBase *)this + 17);
    }
  }
}


// Address: 0x13f4330 | Name: _ZN3RBX17FilteredSelectionINS_8InstanceEE18onSelectionChangedERKNS_16SelectionChangedE
void __fastcall RBX::FilteredSelection<RBX::Instance>::onSelectionChanged(
        RBX::FilteredSelection<RBX::Instance> *this,
        const RBX::SelectionChanged *event)
{
  RBX::Instance *px; // rax
  RBX::Instance **v3; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *v4; // rax
  boost::shared_ptr<RBX::Instance>::element_type **v5; // rbx
  boost::shared_ptr<RBX::Instance>::element_type **v6; // rdx
  signed __int64 v7; // rdx
  __int64 v8; // r15
  RBX::Instance *__x; // [rsp+8h] [rbp-20h] BYREF

  px = event->addedItem.px;
  __x = px;
  if ( px )
  {
    v3 = (RBX::Instance **)*((_QWORD *)this + 21);
    if ( v3 == *((RBX::Instance ***)this + 22) )
    {
      std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance * const&>(
        (RBX::FilteredSelection<RBX::Instance> *)((char *)this + 160),
        &__x);
    }
    else
    {
      *v3 = px;
      *((_QWORD *)this + 21) += 8LL;
    }
  }
  v4 = event->removedItem.px;
  if ( v4 )
  {
    v5 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)this + 20);
    v6 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)this + 21);
    if ( v5 != v6 )
    {
      while ( *v5 != v4 )
      {
        if ( v6 == ++v5 )
          return;
      }
    }
    if ( v5 != v6 )
    {
      v7 = (char *)v6 - (char *)(v5 + 1);
      v8 = v7 >> 3;
      if ( v7 )
        memmove(v5, v5 + 1, v7);
      *((_QWORD *)this + 21) = &v5[v8];
    }
  }
}


// Address: 0x13f43f0 | Name: _ZThn136_N3RBX17FilteredSelectionINS_8InstanceEE18onSelectionChangedERKNS_16SelectionChangedE
void __fastcall `non-virtual thunk to'RBX::FilteredSelection<RBX::Instance>::onSelectionChanged(
        RBX::FilteredSelection<RBX::Instance> *this,
        const RBX::SelectionChanged *event)
{
  _QWORD *v2; // r14
  RBX::Instance *px; // rax
  RBX::Instance **v4; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *v5; // rax
  boost::shared_ptr<RBX::Instance>::element_type **v6; // rbx
  boost::shared_ptr<RBX::Instance>::element_type **v7; // rdx
  signed __int64 v8; // rdx
  __int64 v9; // r15
  RBX::Instance *__x; // [rsp+8h] [rbp-20h] BYREF

  v2 = (_QWORD *)((char *)this - 136);
  px = event->addedItem.px;
  __x = px;
  if ( px )
  {
    v4 = (RBX::Instance **)v2[21];
    if ( v4 == (RBX::Instance **)v2[22] )
    {
      std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance * const&>(
        (std::vector<RBX::Instance *> *)(v2 + 20),
        &__x);
    }
    else
    {
      *v4 = px;
      v2[21] += 8LL;
    }
  }
  v5 = event->removedItem.px;
  if ( v5 )
  {
    v6 = (boost::shared_ptr<RBX::Instance>::element_type **)v2[20];
    v7 = (boost::shared_ptr<RBX::Instance>::element_type **)v2[21];
    if ( v6 != v7 )
    {
      while ( *v6 != v5 )
      {
        if ( v7 == ++v6 )
          return;
      }
    }
    if ( v6 != v7 )
    {
      v8 = (char *)v7 - (char *)(v6 + 1);
      v9 = v8 >> 3;
      if ( v8 )
        memmove(v6, v6 + 1, v8);
      v2[21] = &v6[v9];
    }
  }
}


// Address: 0x165a7d0 | Name: _ZN3RBX17FilteredSelectionINS_10AttachmentEEC2Ev
void __fastcall RBX::FilteredSelection<RBX::Attachment>::FilteredSelection(
        RBX::FilteredSelection<RBX::Attachment> *this)
{
  void *v1[7]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28D1E78;
  *((_QWORD *)this + 17) = &off_28D1FC0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 22) = 0;
  BYTE1(v1[2]) = 110;
  WORD1(v1[2]) = 0;
  HIDWORD(v1[2]) = 0;
  strcpy((char *)v1, "\"FilteredSelecti");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x165a900 | Name: _ZN3RBX17FilteredSelectionINS_10AttachmentEED2Ev
void __fastcall RBX::FilteredSelection<RBX::Attachment>::~FilteredSelection(
        RBX::FilteredSelection<RBX::Attachment> *this)
{
  RBX::Selection *v2; // rdi
  void *v3; // rdi
  volatile signed __int32 *v4; // r14

  *(_QWORD *)this = &off_28D1E78;
  *((_QWORD *)this + 17) = &off_28D1FC0;
  v2 = (RBX::Selection *)*((_QWORD *)this + 18);
  if ( v2 )
    RBX::Selection::removeFilteredSelection(v2, (RBX::ISelectionBase *)this + 17);
  v3 = (void *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    *((_QWORD *)this + 21) = v3;
    operator delete(v3);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x165a9d0 | Name: _ZN3RBX17FilteredSelectionINS_10AttachmentEED0Ev
void __fastcall RBX::FilteredSelection<RBX::Attachment>::~FilteredSelection(
        RBX::FilteredSelection<RBX::Attachment> *this)
{
  RBX::FilteredSelection<RBX::Attachment>::~FilteredSelection(this);
  operator delete(this);
}


// Address: 0x165a9f0 | Name: j__ZN3RBX4Name11getNullNameEv_1
// attributes: thunk
const RBX::Name *__fastcall RBX::Name::getNullName(const RBX::FilteredSelection<RBX::Attachment> *this)
{
  return _ZN3RBX4Name11getNullNameEv();
}


// Address: 0x165aa00 | Name: _ZN3RBX17FilteredSelectionINS_10AttachmentEE17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::FilteredSelection<RBX::Attachment>::onAncestorChanged(
        RBX::FilteredSelection<RBX::Attachment> *this,
        const RBX::AncestorChanged *event)
{
  RBX::Instance *newParent; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Selection *v6; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int128 v8; // xmm0
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  RBX::Selection *v11; // rdi
  __int64 v12; // rax
  const void **v13; // rbx
  void *v14; // rax
  _QWORD *v15; // rcx
  _OWORD v16[4]; // [rsp+0h] [rbp-48h] BYREF

  RBX::Instance::onAncestorChanged((RBX::Instance *)this, event);
  if ( !*((_QWORD *)this + 18) )
  {
    newParent = event->newParent;
    if ( newParent )
    {
      for ( i = newParent->parent; i; i = i->parent )
        newParent = i;
      descriptor = newParent->descriptor;
      v6 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v6 = RBX::ServiceProvider::create<RBX::Selection>((const RBX::ServiceProvider *)newParent);
    }
    else
    {
      v6 = 0;
    }
    RBX::shared_from<RBX::Selection>(v16, v6);
    v8 = v16[0];
    v16[0] = 0;
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 19);
    *((_OWORD *)this + 9) = v8;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    v10 = (volatile signed __int32 *)*((_QWORD *)&v16[0] + 1);
    if ( *((_QWORD *)&v16[0] + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v16[0] + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v11 = (RBX::Selection *)*((_QWORD *)this + 18);
    if ( v11 )
    {
      v12 = *((_QWORD *)v11 + 17);
      v13 = *(const void ***)v12;
      if ( *(_QWORD *)v12 != *(_QWORD *)(v12 + 8) )
      {
        do
        {
          if ( *v13 )
          {
            v14 = __dynamic_cast(
                    *v13,
                    (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                    (const struct __class_type_info *)&`typeinfo for'RBX::Attachment,
                    0);
            *(_QWORD *)&v16[0] = v14;
            if ( v14 )
            {
              v15 = (_QWORD *)*((_QWORD *)this + 21);
              if ( v15 == *((_QWORD **)this + 22) )
              {
                std::vector<RBX::Attachment *>::__push_back_slow_path<RBX::Attachment * const&>(
                  (RBX::FilteredSelection<RBX::Attachment> *)((char *)this + 160),
                  (RBX::Attachment *const *)v16);
              }
              else
              {
                *v15 = v14;
                *((_QWORD *)this + 21) += 8LL;
              }
            }
          }
          else
          {
            *(_QWORD *)&v16[0] = 0;
          }
          v13 += 2;
          v11 = (RBX::Selection *)*((_QWORD *)this + 18);
        }
        while ( v13 != *(const void ***)(*((_QWORD *)v11 + 17) + 8LL) );
      }
      RBX::Selection::addFilteredSelection(v11, (RBX::ISelectionBase *)this + 17);
    }
  }
}


// Address: 0x165abf0 | Name: _ZN3RBX17FilteredSelectionINS_10AttachmentEE18onSelectionChangedERKNS_16SelectionChangedE
void __fastcall RBX::FilteredSelection<RBX::Attachment>::onSelectionChanged(
        RBX::FilteredSelection<RBX::Attachment> *this,
        const RBX::SelectionChanged *event)
{
  RBX::Attachment *v2; // rax
  RBX::Attachment **v3; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::shared_ptr<RBX::Instance>::element_type **v5; // rbx
  boost::shared_ptr<RBX::Instance>::element_type **v6; // rdx
  signed __int64 v7; // rdx
  __int64 v8; // r15
  RBX::Attachment *__x; // [rsp+8h] [rbp-20h] BYREF

  if ( event->addedItem.px )
  {
    v2 = (RBX::Attachment *)__dynamic_cast(
                              event->addedItem.px,
                              (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                              (const struct __class_type_info *)&`typeinfo for'RBX::Attachment,
                              0);
    __x = v2;
    if ( v2 )
    {
      v3 = (RBX::Attachment **)*((_QWORD *)this + 21);
      if ( v3 == *((RBX::Attachment ***)this + 22) )
      {
        std::vector<RBX::Attachment *>::__push_back_slow_path<RBX::Attachment * const&>(
          (RBX::FilteredSelection<RBX::Attachment> *)((char *)this + 160),
          &__x);
      }
      else
      {
        *v3 = v2;
        *((_QWORD *)this + 21) += 8LL;
      }
    }
  }
  else
  {
    __x = 0;
  }
  px = event->removedItem.px;
  if ( px )
  {
    v5 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)this + 20);
    v6 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)this + 21);
    if ( v5 != v6 )
    {
      while ( *v5 != px )
      {
        if ( v6 == ++v5 )
          return;
      }
    }
    if ( v5 != v6 )
    {
      v7 = (char *)v6 - (char *)(v5 + 1);
      v8 = v7 >> 3;
      if ( v7 )
        memmove(v5, v5 + 1, v7);
      *((_QWORD *)this + 21) = &v5[v8];
    }
  }
}


// Address: 0x165acd0 | Name: _ZThn136_N3RBX17FilteredSelectionINS_10AttachmentEE18onSelectionChangedERKNS_16SelectionChangedE
void __fastcall `non-virtual thunk to'RBX::FilteredSelection<RBX::Attachment>::onSelectionChanged(
        RBX::FilteredSelection<RBX::Attachment> *this,
        const RBX::SelectionChanged *event)
{
  RBX::FilteredSelection<RBX::Attachment>::onSelectionChanged(
    (RBX::FilteredSelection<RBX::Attachment> *)((char *)this - 136),
    event);
}


// Address: 0x165b310 | Name: _ZN3RBX17FilteredSelectionINS_11Constraints10ConstraintEEC2Ev
void __fastcall RBX::FilteredSelection<RBX::Constraints::Constraint>::FilteredSelection(
        RBX::FilteredSelection<RBX::Constraints::Constraint> *this)
{
  void *v1[7]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28D2078;
  *((_QWORD *)this + 17) = &off_28D21C0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 22) = 0;
  BYTE1(v1[2]) = 110;
  WORD1(v1[2]) = 0;
  HIDWORD(v1[2]) = 0;
  strcpy((char *)v1, "\"FilteredSelecti");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x165b440 | Name: _ZN3RBX17FilteredSelectionINS_11Constraints10ConstraintEED2Ev
void __fastcall RBX::FilteredSelection<RBX::Constraints::Constraint>::~FilteredSelection(
        RBX::FilteredSelection<RBX::Constraints::Constraint> *this)
{
  RBX::Selection *v2; // rdi
  void *v3; // rdi
  volatile signed __int32 *v4; // r14

  *(_QWORD *)this = &off_28D2078;
  *((_QWORD *)this + 17) = &off_28D21C0;
  v2 = (RBX::Selection *)*((_QWORD *)this + 18);
  if ( v2 )
    RBX::Selection::removeFilteredSelection(v2, (RBX::ISelectionBase *)this + 17);
  v3 = (void *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    *((_QWORD *)this + 21) = v3;
    operator delete(v3);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x165b510 | Name: _ZN3RBX17FilteredSelectionINS_11Constraints10ConstraintEED0Ev
void __fastcall RBX::FilteredSelection<RBX::Constraints::Constraint>::~FilteredSelection(
        RBX::FilteredSelection<RBX::Constraints::Constraint> *this)
{
  RBX::FilteredSelection<RBX::Constraints::Constraint>::~FilteredSelection(this);
  operator delete(this);
}


// Address: 0x165b530 | Name: j__ZN3RBX4Name11getNullNameEv_2
// attributes: thunk
const RBX::Name *__fastcall RBX::Name::getNullName(const RBX::FilteredSelection<RBX::Constraints::Constraint> *this)
{
  return _ZN3RBX4Name11getNullNameEv();
}


// Address: 0x165b540 | Name: _ZN3RBX17FilteredSelectionINS_11Constraints10ConstraintEE17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::FilteredSelection<RBX::Constraints::Constraint>::onAncestorChanged(
        RBX::FilteredSelection<RBX::Constraints::Constraint> *this,
        const RBX::AncestorChanged *event)
{
  RBX::Instance *newParent; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Selection *v6; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int128 v8; // xmm0
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  RBX::Selection *v11; // rdi
  __int64 v12; // rax
  const void **v13; // rbx
  void *v14; // rax
  _QWORD *v15; // rcx
  _OWORD v16[4]; // [rsp+0h] [rbp-48h] BYREF

  RBX::Instance::onAncestorChanged((RBX::Instance *)this, event);
  if ( !*((_QWORD *)this + 18) )
  {
    newParent = event->newParent;
    if ( newParent )
    {
      for ( i = newParent->parent; i; i = i->parent )
        newParent = i;
      descriptor = newParent->descriptor;
      v6 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v6 = RBX::ServiceProvider::create<RBX::Selection>((const RBX::ServiceProvider *)newParent);
    }
    else
    {
      v6 = 0;
    }
    RBX::shared_from<RBX::Selection>(v16, v6);
    v8 = v16[0];
    v16[0] = 0;
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 19);
    *((_OWORD *)this + 9) = v8;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    v10 = (volatile signed __int32 *)*((_QWORD *)&v16[0] + 1);
    if ( *((_QWORD *)&v16[0] + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v16[0] + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v11 = (RBX::Selection *)*((_QWORD *)this + 18);
    if ( v11 )
    {
      v12 = *((_QWORD *)v11 + 17);
      v13 = *(const void ***)v12;
      if ( *(_QWORD *)v12 != *(_QWORD *)(v12 + 8) )
      {
        do
        {
          if ( *v13 )
          {
            v14 = __dynamic_cast(
                    *v13,
                    (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                    (const struct __class_type_info *)&`typeinfo for'RBX::Constraints::Constraint,
                    0);
            *(_QWORD *)&v16[0] = v14;
            if ( v14 )
            {
              v15 = (_QWORD *)*((_QWORD *)this + 21);
              if ( v15 == *((_QWORD **)this + 22) )
              {
                std::vector<RBX::Constraints::Constraint *>::__push_back_slow_path<RBX::Constraints::Constraint * const&>(
                  (RBX::FilteredSelection<RBX::Constraints::Constraint> *)((char *)this + 160),
                  (RBX::Constraints::Constraint *const *)v16);
              }
              else
              {
                *v15 = v14;
                *((_QWORD *)this + 21) += 8LL;
              }
            }
          }
          else
          {
            *(_QWORD *)&v16[0] = 0;
          }
          v13 += 2;
          v11 = (RBX::Selection *)*((_QWORD *)this + 18);
        }
        while ( v13 != *(const void ***)(*((_QWORD *)v11 + 17) + 8LL) );
      }
      RBX::Selection::addFilteredSelection(v11, (RBX::ISelectionBase *)this + 17);
    }
  }
}


// Address: 0x165b730 | Name: _ZN3RBX17FilteredSelectionINS_11Constraints10ConstraintEE18onSelectionChangedERKNS_16SelectionChangedE
void __fastcall RBX::FilteredSelection<RBX::Constraints::Constraint>::onSelectionChanged(
        RBX::FilteredSelection<RBX::Constraints::Constraint> *this,
        const RBX::SelectionChanged *event)
{
  RBX::Constraints::Constraint *v2; // rax
  RBX::Constraints::Constraint **v3; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::shared_ptr<RBX::Instance>::element_type **v5; // rbx
  boost::shared_ptr<RBX::Instance>::element_type **v6; // rdx
  signed __int64 v7; // rdx
  __int64 v8; // r15
  RBX::Constraints::Constraint *__x; // [rsp+8h] [rbp-20h] BYREF

  if ( event->addedItem.px )
  {
    v2 = (RBX::Constraints::Constraint *)__dynamic_cast(
                                           event->addedItem.px,
                                           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                           (const struct __class_type_info *)&`typeinfo for'RBX::Constraints::Constraint,
                                           0);
    __x = v2;
    if ( v2 )
    {
      v3 = (RBX::Constraints::Constraint **)*((_QWORD *)this + 21);
      if ( v3 == *((RBX::Constraints::Constraint ***)this + 22) )
      {
        std::vector<RBX::Constraints::Constraint *>::__push_back_slow_path<RBX::Constraints::Constraint * const&>(
          (RBX::FilteredSelection<RBX::Constraints::Constraint> *)((char *)this + 160),
          &__x);
      }
      else
      {
        *v3 = v2;
        *((_QWORD *)this + 21) += 8LL;
      }
    }
  }
  else
  {
    __x = 0;
  }
  px = event->removedItem.px;
  if ( px )
  {
    v5 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)this + 20);
    v6 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)this + 21);
    if ( v5 != v6 )
    {
      while ( *v5 != px )
      {
        if ( v6 == ++v5 )
          return;
      }
    }
    if ( v5 != v6 )
    {
      v7 = (char *)v6 - (char *)(v5 + 1);
      v8 = v7 >> 3;
      if ( v7 )
        memmove(v5, v5 + 1, v7);
      *((_QWORD *)this + 21) = &v5[v8];
    }
  }
}


// Address: 0x165b810 | Name: _ZThn136_N3RBX17FilteredSelectionINS_11Constraints10ConstraintEE18onSelectionChangedERKNS_16SelectionChangedE
void __fastcall `non-virtual thunk to'RBX::FilteredSelection<RBX::Constraints::Constraint>::onSelectionChanged(
        RBX::FilteredSelection<RBX::Constraints::Constraint> *this,
        const RBX::SelectionChanged *event)
{
  RBX::FilteredSelection<RBX::Constraints::Constraint>::onSelectionChanged(
    (RBX::FilteredSelection<RBX::Constraints::Constraint> *)((char *)this - 136),
    event);
}


// Address: 0x165be50 | Name: _ZN3RBX17FilteredSelectionINS_11Constraints14WeldConstraintEEC2Ev
void __fastcall RBX::FilteredSelection<RBX::Constraints::WeldConstraint>::FilteredSelection(
        RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *this)
{
  void *v1[7]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28D2278;
  *((_QWORD *)this + 17) = &off_28D23C0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 22) = 0;
  BYTE1(v1[2]) = 110;
  WORD1(v1[2]) = 0;
  HIDWORD(v1[2]) = 0;
  strcpy((char *)v1, "\"FilteredSelecti");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x165bf80 | Name: _ZN3RBX17FilteredSelectionINS_11Constraints14WeldConstraintEED2Ev
void __fastcall RBX::FilteredSelection<RBX::Constraints::WeldConstraint>::~FilteredSelection(
        RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *this)
{
  RBX::Selection *v2; // rdi
  void *v3; // rdi
  volatile signed __int32 *v4; // r14

  *(_QWORD *)this = &off_28D2278;
  *((_QWORD *)this + 17) = &off_28D23C0;
  v2 = (RBX::Selection *)*((_QWORD *)this + 18);
  if ( v2 )
    RBX::Selection::removeFilteredSelection(v2, (RBX::ISelectionBase *)this + 17);
  v3 = (void *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    *((_QWORD *)this + 21) = v3;
    operator delete(v3);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x165c050 | Name: _ZN3RBX17FilteredSelectionINS_11Constraints14WeldConstraintEED0Ev
void __fastcall RBX::FilteredSelection<RBX::Constraints::WeldConstraint>::~FilteredSelection(
        RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *this)
{
  RBX::FilteredSelection<RBX::Constraints::WeldConstraint>::~FilteredSelection(this);
  operator delete(this);
}


// Address: 0x165c070 | Name: j__ZN3RBX4Name11getNullNameEv_3
// attributes: thunk
const RBX::Name *__fastcall RBX::Name::getNullName(
        const RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *this)
{
  return _ZN3RBX4Name11getNullNameEv();
}


// Address: 0x165c080 | Name: _ZN3RBX17FilteredSelectionINS_11Constraints14WeldConstraintEE17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::FilteredSelection<RBX::Constraints::WeldConstraint>::onAncestorChanged(
        RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *this,
        const RBX::AncestorChanged *event)
{
  RBX::Instance *newParent; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Selection *v6; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int128 v8; // xmm0
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  RBX::Selection *v11; // rdi
  __int64 v12; // rax
  const void **v13; // rbx
  void *v14; // rax
  _QWORD *v15; // rcx
  _OWORD v16[4]; // [rsp+0h] [rbp-48h] BYREF

  RBX::Instance::onAncestorChanged((RBX::Instance *)this, event);
  if ( !*((_QWORD *)this + 18) )
  {
    newParent = event->newParent;
    if ( newParent )
    {
      for ( i = newParent->parent; i; i = i->parent )
        newParent = i;
      descriptor = newParent->descriptor;
      v6 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v6 = RBX::ServiceProvider::create<RBX::Selection>((const RBX::ServiceProvider *)newParent);
    }
    else
    {
      v6 = 0;
    }
    RBX::shared_from<RBX::Selection>(v16, v6);
    v8 = v16[0];
    v16[0] = 0;
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 19);
    *((_OWORD *)this + 9) = v8;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    v10 = (volatile signed __int32 *)*((_QWORD *)&v16[0] + 1);
    if ( *((_QWORD *)&v16[0] + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v16[0] + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v11 = (RBX::Selection *)*((_QWORD *)this + 18);
    if ( v11 )
    {
      v12 = *((_QWORD *)v11 + 17);
      v13 = *(const void ***)v12;
      if ( *(_QWORD *)v12 != *(_QWORD *)(v12 + 8) )
      {
        do
        {
          if ( *v13 )
          {
            v14 = __dynamic_cast(
                    *v13,
                    (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                    (const struct __class_type_info *)&`typeinfo for'RBX::Constraints::WeldConstraint,
                    0);
            *(_QWORD *)&v16[0] = v14;
            if ( v14 )
            {
              v15 = (_QWORD *)*((_QWORD *)this + 21);
              if ( v15 == *((_QWORD **)this + 22) )
              {
                std::vector<RBX::Constraints::WeldConstraint *>::__push_back_slow_path<RBX::Constraints::WeldConstraint * const&>(
                  (RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *)((char *)this + 160),
                  (RBX::Constraints::WeldConstraint *const *)v16);
              }
              else
              {
                *v15 = v14;
                *((_QWORD *)this + 21) += 8LL;
              }
            }
          }
          else
          {
            *(_QWORD *)&v16[0] = 0;
          }
          v13 += 2;
          v11 = (RBX::Selection *)*((_QWORD *)this + 18);
        }
        while ( v13 != *(const void ***)(*((_QWORD *)v11 + 17) + 8LL) );
      }
      RBX::Selection::addFilteredSelection(v11, (RBX::ISelectionBase *)this + 17);
    }
  }
}


// Address: 0x165c270 | Name: _ZN3RBX17FilteredSelectionINS_11Constraints14WeldConstraintEE18onSelectionChangedERKNS_16SelectionChangedE
void __fastcall RBX::FilteredSelection<RBX::Constraints::WeldConstraint>::onSelectionChanged(
        RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *this,
        const RBX::SelectionChanged *event)
{
  RBX::Constraints::WeldConstraint *v2; // rax
  RBX::Constraints::WeldConstraint **v3; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::shared_ptr<RBX::Instance>::element_type **v5; // rbx
  boost::shared_ptr<RBX::Instance>::element_type **v6; // rdx
  signed __int64 v7; // rdx
  __int64 v8; // r15
  RBX::Constraints::WeldConstraint *__x; // [rsp+8h] [rbp-20h] BYREF

  if ( event->addedItem.px )
  {
    v2 = (RBX::Constraints::WeldConstraint *)__dynamic_cast(
                                               event->addedItem.px,
                                               (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                               (const struct __class_type_info *)&`typeinfo for'RBX::Constraints::WeldConstraint,
                                               0);
    __x = v2;
    if ( v2 )
    {
      v3 = (RBX::Constraints::WeldConstraint **)*((_QWORD *)this + 21);
      if ( v3 == *((RBX::Constraints::WeldConstraint ***)this + 22) )
      {
        std::vector<RBX::Constraints::WeldConstraint *>::__push_back_slow_path<RBX::Constraints::WeldConstraint * const&>(
          (RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *)((char *)this + 160),
          &__x);
      }
      else
      {
        *v3 = v2;
        *((_QWORD *)this + 21) += 8LL;
      }
    }
  }
  else
  {
    __x = 0;
  }
  px = event->removedItem.px;
  if ( px )
  {
    v5 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)this + 20);
    v6 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)this + 21);
    if ( v5 != v6 )
    {
      while ( *v5 != px )
      {
        if ( v6 == ++v5 )
          return;
      }
    }
    if ( v5 != v6 )
    {
      v7 = (char *)v6 - (char *)(v5 + 1);
      v8 = v7 >> 3;
      if ( v7 )
        memmove(v5, v5 + 1, v7);
      *((_QWORD *)this + 21) = &v5[v8];
    }
  }
}


// Address: 0x165c350 | Name: _ZThn136_N3RBX17FilteredSelectionINS_11Constraints14WeldConstraintEE18onSelectionChangedERKNS_16SelectionChangedE
void __fastcall `non-virtual thunk to'RBX::FilteredSelection<RBX::Constraints::WeldConstraint>::onSelectionChanged(
        RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *this,
        const RBX::SelectionChanged *event)
{
  RBX::FilteredSelection<RBX::Constraints::WeldConstraint>::onSelectionChanged(
    (RBX::FilteredSelection<RBX::Constraints::WeldConstraint> *)((char *)this - 136),
    event);
}


// Address: 0x1aae660 | Name: _ZNK3RBX9Selection15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::Selection::verifySetParent(const RBX::Selection *this, const RBX::Instance *newParent)
{
  ;
}


