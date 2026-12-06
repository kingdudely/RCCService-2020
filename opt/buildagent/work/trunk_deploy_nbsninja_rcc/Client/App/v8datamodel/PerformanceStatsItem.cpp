// Address: 0x1936840 | Name: _ZN3RBX5Stats25PerformanceStatsChildItem6updateEv
void __fastcall RBX::Stats::PerformanceStatsChildItem::update(RBX::Stats::PerformanceStatsChildItem *this)
{
  double v1; // xmm1_8

  if ( !*((_DWORD *)this + 40) )
  {
    RBX::MemoryStats::usedMemoryBytes();
    RBX::Stats::Item::formatMemMb(this, v1);
  }
}


// Address: 0x1936890 | Name: _ZN3RBX5Stats21DeveloperTagStatsItem15setDeveloperTagENS_6Memory12DeveloperTagE
void __fastcall RBX::Stats::DeveloperTagStatsItem::setDeveloperTag(
        RBX::Stats::DeveloperTagStatsItem *this,
        RBX::Memory::DeveloperTag developerTag)
{
  unsigned int i; // edi
  unsigned int *v4; // rax
  unsigned int v5; // ebp
  unsigned int category[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  *((_DWORD *)this + 40) = developerTag;
  category[0] = 0;
  if ( RBX::Memory::getCategoryCount() )
  {
    for ( i = 0; ; i = category[0] )
    {
      if ( RBX::Memory::getCategoryDeveloperTag(i) == developerTag )
      {
        v4 = (unsigned int *)*((_QWORD *)this + 22);
        if ( v4 == *((unsigned int **)this + 23) )
        {
          std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(
            (RBX::Stats::DeveloperTagStatsItem *)((char *)this + 168),
            category);
        }
        else
        {
          *v4 = category[0];
          *((_QWORD *)this + 22) = v4 + 1;
        }
      }
      v5 = ++category[0];
      if ( v5 >= RBX::Memory::getCategoryCount() )
        break;
    }
  }
}


// Address: 0x1936940 | Name: _ZN3RBX5Stats21DeveloperTagStatsItem6updateEv
void __fastcall RBX::Stats::DeveloperTagStatsItem::update(RBX::Stats::DeveloperTagStatsItem *this)
{
  double v1; // xmm1_8
  unsigned int *v2; // rbx
  __int64 v3; // r15

  v2 = (unsigned int *)*((_QWORD *)this + 21);
  if ( v2 != *((unsigned int **)this + 22) )
  {
    v3 = 0;
    do
      v3 += RBX::Memory::getCategoryTotalForAllTypes(*v2++);
    while ( v2 != *((unsigned int **)this + 22) );
  }
  RBX::Stats::Item::formatMemMb(this, v1);
}


// Address: 0x19369c0 | Name: _ZN3RBX5Stats24UntrackedMemoryStatsItem6updateEv
void __fastcall RBX::Stats::UntrackedMemoryStatsItem::update(RBX::Stats::UntrackedMemoryStatsItem *this)
{
  double v1; // xmm1_8

  RBX::MemoryStats::usedMemoryBytes();
  RBX::Memory::getTotalTrackedMemory();
  RBX::Stats::Item::formatMemMb(this, v1);
}


// Address: 0x1936a20 | Name: _ZN3RBX5Stats30MemoryTrackerCategoryStatsItem11setCategoryEj
void __fastcall RBX::Stats::MemoryTrackerCategoryStatsItem::setCategory(
        RBX::Stats::MemoryTrackerCategoryStatsItem *this,
        unsigned int category)
{
  const char *CategoryName; // r14
  size_t v3; // rax
  size_t v4; // r13
  char *v5; // r12
  size_t v6; // rbx
  struct _Unwind_Exception *v7; // rax
  struct _Unwind_Exception *v8; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  *((_DWORD *)this + 40) = category;
  CategoryName = RBX::Memory::getCategoryName(category);
  dest = 0;
  ptr = 0;
  v3 = strlen(CategoryName);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v8 = v7;
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v8);
  }
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    ptr = v5;
    *(_QWORD *)&dest = v6 | 1;
    *((_QWORD *)&dest + 1) = v4;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v3;
  v5 = (char *)&dest + 1;
  if ( v3 )
LABEL_6:
    memcpy(v5, CategoryName, v4);
  v5[v4] = 0;
  (*(void (__fastcall **)(RBX::Stats::MemoryTrackerCategoryStatsItem *, __int128 *))(*(_QWORD *)this + 112LL))(
    this,
    &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1936b10 | Name: _ZN3RBX5Stats30MemoryTrackerCategoryStatsItem6updateEv
void __fastcall RBX::Stats::MemoryTrackerCategoryStatsItem::update(RBX::Stats::MemoryTrackerCategoryStatsItem *this)
{
  double v1; // xmm1_8

  RBX::Memory::getCategoryTotalForAllTypes(*((_DWORD *)this + 40));
  RBX::Stats::Item::formatMemMb(this, v1);
}


// Address: 0x1936b60 | Name: _ZN3RBX5Stats19CoreMemoryStatsItem6updateEv
void __fastcall RBX::Stats::CoreMemoryStatsItem::update(RBX::Stats::CoreMemoryStatsItem *this)
{
  double v1; // xmm1_8
  RBX::MemoryUsageByDeveloperTag v2; // [rsp+0h] [rbp-C8h] BYREF

  RBX::MemoryUsageByDeveloperTag::MemoryUsageByDeveloperTag(&v2);
  RBX::MemoryUsageByDeveloperTag::getTotalPlaceMemory(&v2);
  RBX::Memory::getTotalTrackedMemory();
  RBX::Stats::Item::formatMemMb(this, v1);
}


// Address: 0x1936bd0 | Name: _ZN3RBX5Stats20PlaceMemoryStatsItem6updateEv
void __fastcall RBX::Stats::PlaceMemoryStatsItem::update(RBX::Stats::PlaceMemoryStatsItem *this)
{
  double v1; // xmm1_8
  RBX::MemoryUsageByDeveloperTag v2; // [rsp+0h] [rbp-C8h] BYREF

  RBX::MemoryUsageByDeveloperTag::MemoryUsageByDeveloperTag(&v2);
  RBX::MemoryUsageByDeveloperTag::getTotalPlaceMemory(&v2);
  RBX::Stats::Item::formatMemMb(this, v1);
}


// Address: 0x1936c30 | Name: _ZN3RBX5Stats20PerformanceStatsItemC2Ev
void __fastcall RBX::Stats::PerformanceStatsItem::PerformanceStatsItem(RBX::Stats::PerformanceStatsItem *this)
{
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28810B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *(_QWORD *)this = &off_2915950;
  *((_OWORD *)this + 21) = 0;
  *((_OWORD *)this + 20) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&xmmword_2A60C18);
}


// Address: 0x1936f50 | Name: _ZN3RBX5Stats20PerformanceStatsItem15createChildItemENS0_19PerformanceStatTypeE
RBX::Instance **__fastcall RBX::Stats::PerformanceStatsItem::createChildItem(
        RBX::Instance **a1,
        RBX::Instance *this,
        unsigned int type)
{
  RBX::Instance *v4; // r14
  RBX::Instance *v5; // r13
  const char *v6; // r12
  size_t v7; // rax
  size_t v8; // rbx
  char *v9; // rbp
  size_t v10; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  double v16; // xmm0_8
  struct _Unwind_Exception *v17; // rax
  struct _Unwind_Exception *v18; // rbx
  volatile signed __int32 *v19; // rbp
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  RBX::Stats::PerformanceStatsItem *v22; // [rsp+20h] [rbp-38h]

  v4 = this;
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::PerformanceStatsChildItem>();
  v5 = *a1;
  LODWORD((*a1)[1].xmlId.px) = type;
  if ( type > 5 )
    v6 = "*Unknown*";
  else
    v6 = off_29162E0[type];
  dest = 0;
  ptr = 0;
  v7 = strlen(v6);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v16 = std::__basic_string_common<true>::__throw_length_error(&dest);
    v18 = v17;
    v19 = (volatile signed __int32 *)a1[1];
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, __int64, __int64, __int64, __int64, double, _QWORD, _QWORD, void *))(*(_QWORD *)v19 + 16LL))(
          v19,
          this,
          v12,
          v13,
          v14,
          v15,
          v16,
          dest,
          *((_QWORD *)&dest + 1),
          ptr);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    _Unwind_Resume(v18);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v22 = (RBX::Stats::PerformanceStatsItem *)this;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v4 = this;
    goto LABEL_9;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_9:
    memcpy(v9, v6, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v5->_vptr$EventSource + 14))(v5, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(*a1, v4, 0);
  return a1;
}


// Address: 0x19370b0 | Name: _ZN3RBX5Stats20PerformanceStatsItem18createMaxChildItemENS0_19PerformanceStatTypeE
RBX::Stats::Item **__fastcall RBX::Stats::PerformanceStatsItem::createMaxChildItem(
        RBX::Stats::Item **a1,
        RBX::Stats::PerformanceStatsItem *this,
        RBX::Stats::PerformanceStatType type,
        double a4,
        double a5)
{
  boost::shared_ptr<RBX::Stats::Item> v5; // rax
  boost::shared_ptr<RBX::Stats::Item> v6; // rax
  boost::shared_ptr<RBX::Stats::Item> v7; // rax
  boost::shared_ptr<RBX::Stats::Item> ChildItem; // rax
  boost::shared_ptr<RBX::Stats::Item> v9; // rax

  switch ( type )
  {
    case PST_MEMORY:
      RBX::Stats::Item::createChildItem(this, "MaxMemory");
      RBX::Stats::Item::formatMemMb(*a1, a5);
      break;
    case PST_CPU_TIME:
      ChildItem = RBX::Stats::Item::createChildItem(this, "MaxCPU");
      RBX::Stats::Item::formatValue(*a1, 33.0, "%.4f msec", ChildItem.pn.pi_, 33.0);
      break;
    case PST_RENDER_TIME:
      v6 = RBX::Stats::Item::createChildItem(this, "MaxGPU");
      RBX::Stats::Item::formatValue(*a1, 33.0, "%.4f msec", v6.pn.pi_, 33.0);
      break;
    case PST_PING_TIME:
      v7 = RBX::Stats::Item::createChildItem(this, "MaxPing");
      RBX::Stats::Item::formatValue(*a1, 50.0, "%.4f msec", v7.pn.pi_, 50.0);
      break;
    case PST_NETWORK_RECEIVED:
      v5 = RBX::Stats::Item::createChildItem(this, "MaxNetworkReceived");
      RBX::Stats::Item::formatValue(*a1, 50.0, "%.4f msec", v5.pn.pi_, 50.0);
      break;
    case PST_NETWORK_SENT:
      v9 = RBX::Stats::Item::createChildItem(this, "MaxNetworkSent");
      RBX::Stats::Item::formatValue(*a1, 50.0, "%.4f msec", v9.pn.pi_, 50.0);
      break;
    default:
      RBX::Stats::Item::createChildItem(this, "*Unknown*");
      break;
  }
  return a1;
}


// Address: 0x1937240 | Name: _ZN3RBX5Stats20PerformanceStatsItem30createUntrackedMemoryStatsItemEv
RBX::Instance **__fastcall RBX::Stats::PerformanceStatsItem::createUntrackedMemoryStatsItem(
        RBX::Instance **a1,
        RBX::Instance **this)
{
  boost::shared_ptr<RBX::Stats::UntrackedMemoryStatsItem> v2; // rax

  v2 = RBX::Creatable<RBX::Instance>::create<RBX::Stats::UntrackedMemoryStatsItem>();
  (*((void (__fastcall **)(RBX::Instance *, __int128 *, boost::detail::sp_counted_base *))(*a1)->_vptr$EventSource + 14))(
    *a1,
    &xmmword_2A60C60,
    v2.pn.pi_);
  RBX::Instance::setParentInternal(*a1, *(this + 20), 0);
  return a1;
}


// Address: 0x19372c0 | Name: _ZN3RBX5Stats20PerformanceStatsItem36createMemoryTrackerCategoryStatsItemEjPNS0_4ItemE
RBX::Stats::MemoryTrackerCategoryStatsItem **__fastcall RBX::Stats::PerformanceStatsItem::createMemoryTrackerCategoryStatsItem(
        RBX::Stats::MemoryTrackerCategoryStatsItem **a1,
        RBX::Stats::PerformanceStatsItem *this,
        unsigned int category,
        RBX::Instance *parent)
{
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::MemoryTrackerCategoryStatsItem>();
  RBX::Stats::MemoryTrackerCategoryStatsItem::setCategory(*a1, category);
  RBX::Instance::setParentInternal((RBX::Instance *)*a1, parent, 0);
  return a1;
}


// Address: 0x1937330 | Name: _ZN3RBX5Stats20PerformanceStatsItem25createCoreMemoryStatsItemEv
RBX::Instance **__fastcall RBX::Stats::PerformanceStatsItem::createCoreMemoryStatsItem(
        RBX::Instance **a1,
        RBX::Instance **this)
{
  boost::shared_ptr<RBX::Stats::CoreMemoryStatsItem> v2; // rax

  v2 = RBX::Creatable<RBX::Instance>::create<RBX::Stats::CoreMemoryStatsItem>();
  (*((void (__fastcall **)(RBX::Instance *, __int128 *, boost::detail::sp_counted_base *))(*a1)->_vptr$EventSource + 14))(
    *a1,
    &xmmword_2A60C30,
    v2.pn.pi_);
  RBX::Instance::setParentInternal(*a1, *(this + 20), 0);
  return a1;
}


// Address: 0x19373b0 | Name: _ZN3RBX5Stats20PerformanceStatsItem26createPlaceMemoryStatsItemEv
RBX::Instance **__fastcall RBX::Stats::PerformanceStatsItem::createPlaceMemoryStatsItem(
        RBX::Instance **a1,
        RBX::Instance **this)
{
  boost::shared_ptr<RBX::Stats::PlaceMemoryStatsItem> v2; // rax

  v2 = RBX::Creatable<RBX::Instance>::create<RBX::Stats::PlaceMemoryStatsItem>();
  (*((void (__fastcall **)(RBX::Instance *, __int128 *, boost::detail::sp_counted_base *))(*a1)->_vptr$EventSource + 14))(
    *a1,
    &xmmword_2A60C48,
    v2.pn.pi_);
  RBX::Instance::setParentInternal(*a1, *(this + 20), 0);
  return a1;
}


// Address: 0x1937430 | Name: _ZN3RBX5Stats20PerformanceStatsItem27createDeveloperTagStatsItemENS_6Memory12DeveloperTagEPNS0_4ItemE
RBX::Instance **__fastcall RBX::Stats::PerformanceStatsItem::createDeveloperTagStatsItem(
        RBX::Instance **a1,
        RBX::Stats::PerformanceStatsItem *this,
        RBX::Memory::DeveloperTag tag,
        RBX::Instance *parent)
{
  RBX::Instance *v6; // rbx
  unsigned int i; // edi
  _DWORD *guid; // rax
  unsigned int v9; // r14d
  RBX::Instance *v10; // rbx
  unsigned int category[4]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  RBX::Instance *newParent; // [rsp+20h] [rbp-38h]

  newParent = parent;
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::DeveloperTagStatsItem>();
  v6 = *a1;
  LODWORD((*a1)[1].xmlId.px) = tag;
  category[0] = 0;
  if ( RBX::Memory::getCategoryCount() )
  {
    for ( i = 0; ; i = category[0] )
    {
      if ( RBX::Memory::getCategoryDeveloperTag(i) == tag )
      {
        guid = (_DWORD *)v6[1].guid;
        if ( guid == *(_DWORD **)&v6[1].archivable )
        {
          std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(
            (std::vector<unsigned int> *)&v6[1].RBX::GuidItem<RBX::Instance>,
            category);
        }
        else
        {
          *guid = category[0];
          v6[1].guid = (RBX::Guid)(guid + 1);
        }
      }
      v9 = ++category[0];
      if ( v9 >= RBX::Memory::getCategoryCount() )
        break;
    }
  }
  v10 = *a1;
  DeveloperTagUtils::getLabelForTag((DeveloperTagUtils *)category, tag);
  (*((void (__fastcall **)(RBX::Instance *, unsigned int *))v10->_vptr$EventSource + 14))(v10, category);
  if ( (category[0] & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(*a1, newParent, 0);
  return a1;
}


// Address: 0x1937580 | Name: _ZN3RBX5Stats20PerformanceStatsItem4initEv
void __fastcall RBX::Stats::PerformanceStatsItem::init(RBX::Stats::PerformanceStatsItem *this)
{
  volatile signed __int32 **v1; // r13
  unsigned __int64 i; // r12
  __int128 v3; // xmm0
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  __int128 v6; // xmm0
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  _OWORD v9[3]; // [rsp+0h] [rbp-38h] BYREF

  v1 = (volatile signed __int32 **)((char *)this + 264);
  for ( i = 0; i < 6; ++i )
  {
    RBX::Stats::PerformanceStatsItem::createChildItem((RBX::Instance **)v9, (RBX::Instance *)this, i);
    v3 = v9[0];
    v9[0] = 0;
    v4 = *(v1 - 12);
    *(_OWORD *)(v1 - 13) = v3;
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
    v5 = (volatile signed __int32 *)*((_QWORD *)&v9[0] + 1);
    if ( *((_QWORD *)&v9[0] + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v9[0] + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
    RBX::Stats::PerformanceStatsItem::createMaxChildItem(
      (RBX::Stats::Item **)v9,
      this,
      (RBX::Stats::PerformanceStatType)i,
      *(double *)&v3,
      0.0);
    v6 = v9[0];
    v9[0] = 0;
    v7 = *v1;
    *(_OWORD *)(v1 - 1) = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    v8 = (volatile signed __int32 *)*((_QWORD *)&v9[0] + 1);
    if ( *((_QWORD *)&v9[0] + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v9[0] + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    v1 += 2;
  }
  RBX::Stats::PerformanceStatsItem::generateChildMemoryTrackerItems(this);
  RBX::Stats::Item::formatValue(*((RBX::Stats::Item **)this + 30), 0.0, "N/A");
  RBX::Stats::Item::formatValue(*((RBX::Stats::Item **)this + 28), 0.0, "N/A");
}


// Address: 0x1937720 | Name: _ZN3RBX5Stats20PerformanceStatsItem31generateChildMemoryTrackerItemsEv
void __fastcall RBX::Stats::PerformanceStatsItem::generateChildMemoryTrackerItems(
        RBX::Stats::PerformanceStatsItem *this)
{
  boost::shared_ptr<RBX::Stats::CoreMemoryStatsItem> v1; // rax
  boost::shared_ptr<RBX::Stats::PlaceMemoryStatsItem> v2; // rax
  RBX::Instance *v3; // rsi
  RBX::Memory::DeveloperTag v4; // ebp
  volatile signed __int32 *v5; // rbx
  boost::shared_ptr<RBX::Stats::UntrackedMemoryStatsItem> v6; // rax
  unsigned int CategoryCount; // r15d
  unsigned int i; // ebp
  RBX::Instance *v9; // [rsp+8h] [rbp-70h]
  volatile signed __int32 *v10; // [rsp+10h] [rbp-68h]
  RBX::Instance *newParent; // [rsp+18h] [rbp-60h]
  volatile signed __int32 *v12; // [rsp+20h] [rbp-58h]
  RBX::Instance *v13; // [rsp+28h] [rbp-50h]
  volatile signed __int32 *v14; // [rsp+30h] [rbp-48h]
  RBX::Instance *v15; // [rsp+38h] [rbp-40h]
  volatile signed __int32 *v16; // [rsp+40h] [rbp-38h]
  RBX::Instance *v17; // [rsp+48h] [rbp-30h] BYREF
  volatile signed __int32 *v18; // [rsp+50h] [rbp-28h]

  v1 = RBX::Creatable<RBX::Instance>::create<RBX::Stats::CoreMemoryStatsItem>();
  (*((void (__fastcall **)(RBX::Instance *, __int128 *, boost::detail::sp_counted_base *))newParent->_vptr$EventSource
   + 14))(
    newParent,
    &xmmword_2A60C30,
    v1.pn.pi_);
  RBX::Instance::setParentInternal(newParent, *((RBX::Instance **)this + 20), 0);
  v2 = RBX::Creatable<RBX::Instance>::create<RBX::Stats::PlaceMemoryStatsItem>();
  (*((void (__fastcall **)(RBX::Instance *, __int128 *, boost::detail::sp_counted_base *))v9->_vptr$EventSource + 14))(
    v9,
    &xmmword_2A60C48,
    v2.pn.pi_);
  v3 = (RBX::Instance *)*((_QWORD *)this + 20);
  v4 = RBX::Memory::DeveloperTag::DeveloperTag_Internal;
  RBX::Instance::setParentInternal(v9, v3, 0);
  do
  {
    if ( (v4 & 0x7FFFFFFF) != 0 && (v4 & 0x7FFFFFFF) != 0x11 )
    {
      RBX::Stats::PerformanceStatsItem::createDeveloperTagStatsItem(
        &v17,
        (RBX::Stats::PerformanceStatsItem *)v3,
        v4,
        v9);
      v5 = v18;
      if ( v18 )
      {
        if ( !_InterlockedSub(v18 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
      }
    }
    ++v4;
  }
  while ( (unsigned int)v4 < RBX::Memory::DeveloperTag::NUM_DEVELOPER_TAGS );
  v6 = RBX::Creatable<RBX::Instance>::create<RBX::Stats::UntrackedMemoryStatsItem>();
  (*((void (__fastcall **)(RBX::Instance *, __int128 *, boost::detail::sp_counted_base *))v15->_vptr$EventSource + 14))(
    v15,
    &xmmword_2A60C60,
    v6.pn.pi_);
  RBX::Instance::setParentInternal(v15, *((RBX::Instance **)this + 20), 0);
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v16 + 16LL))();
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v16 + 24LL))();
    }
  }
  CategoryCount = RBX::Memory::getCategoryCount();
  if ( CategoryCount )
  {
    for ( i = 0; i < CategoryCount; ++i )
    {
      if ( RBX::Memory::getCategoryDeveloperTag(i) == RBX::Memory::DeveloperTag::DeveloperTag_Internal )
      {
        RBX::Creatable<RBX::Instance>::create<RBX::Stats::MemoryTrackerCategoryStatsItem>();
        RBX::Stats::MemoryTrackerCategoryStatsItem::setCategory((RBX::Stats::MemoryTrackerCategoryStatsItem *)v13, i);
        RBX::Instance::setParentInternal(v13, newParent, 0);
        if ( v14 )
        {
          if ( !_InterlockedSub(v14 + 2, 1u) )
          {
            (*(void (__fastcall **)())(*(_QWORD *)v14 + 16LL))();
            if ( !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)())(*(_QWORD *)v14 + 24LL))();
          }
        }
      }
    }
  }
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v10 + 16LL))();
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v10 + 24LL))();
    }
  }
  if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
  {
    (*(void (__fastcall **)())(*(_QWORD *)v12 + 16LL))();
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v12 + 24LL))();
  }
}


// Address: 0x1937bb0 | Name: _ZN3RBX5Stats20PerformanceStatsItem16getFromDataModelEPNS_9DataModelE
RBX::Stats::PerformanceStatsItem *__fastcall RBX::Stats::PerformanceStatsItem::getFromDataModel(
        RBX::DataModel *dataModel)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( !dataModel )
    return 0;
  px = RBX::ServiceProvider::refByClass<RBX::Stats::StatsService>((RBX::DataModel *)((char *)dataModel + 136))->px;
  if ( px )
    return (RBX::Stats::PerformanceStatsItem *)px[1].weak_this_.px;
  else
    return 0;
}


// Address: 0x1939010 | Name: _GLOBAL__sub_I_PerformanceStatsItem.cpp
void __cdecl GLOBAL__sub_I_PerformanceStatsItem_cpp()
{
  qword_2A60BE0 = (__int64)boost::system::generic_category();
  qword_2A60BE8 = (__int64)boost::system::generic_category();
  qword_2A60BF0 = (__int64)boost::system::system_category();
  xmmword_2A60C00 = 0;
  qword_2A60C10 = 0;
  qword_2A60C10 = (__int64)operator new(0x30u);
  xmmword_2A60C00 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A60C10, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A60C00, &dso_handle);
  BYTE1(qword_2A60C28) = 0;
  WORD1(qword_2A60C28) = 0;
  HIDWORD(qword_2A60C28) = 0;
  strcpy((char *)&xmmword_2A60C18, " PerformanceStat");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A60C18, &dso_handle);
  xmmword_2A60C30 = 0;
  qword_2A60C40 = 0;
  LOBYTE(xmmword_2A60C30) = 20;
  *(_QWORD *)((char *)&xmmword_2A60C30 + 1) = 0x6F6D654D65726F43LL;
  *(_WORD *)((char *)&xmmword_2A60C30 + 9) = 31090;
  BYTE11(xmmword_2A60C30) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A60C30, &dso_handle);
  xmmword_2A60C48 = 0;
  qword_2A60C58 = 0;
  LOBYTE(xmmword_2A60C48) = 22;
  *(_QWORD *)((char *)&xmmword_2A60C48 + 1) = 0x6D654D6563616C50LL;
  *(_DWORD *)((char *)&xmmword_2A60C48 + 9) = (_DWORD)&unk_79726F;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A60C48, &dso_handle);
  qword_2A60C70 = 0;
  LOBYTE(xmmword_2A60C60) = 30;
  *((_QWORD *)&xmmword_2A60C60 + 1) = 0x79726F6D654D6465LL;
  *(_QWORD *)((char *)&xmmword_2A60C60 + 1) = 0x656B636172746E55LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A60C60, &dso_handle);
  xmmword_2A60C78 = 0;
  qword_2A60C88 = 0;
  LOBYTE(xmmword_2A60C78) = 26;
  *(_QWORD *)((char *)&xmmword_2A60C78 + 6) = 0x79726F6D654D6465LL;
  *(_QWORD *)((char *)&xmmword_2A60C78 + 1) = 0x4D64656B63617254LL;
  BYTE14(xmmword_2A60C78) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A60C78, &dso_handle);
}


