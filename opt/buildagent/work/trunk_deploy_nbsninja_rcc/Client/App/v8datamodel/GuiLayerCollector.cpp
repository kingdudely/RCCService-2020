// Address: 0x1789390 | Name: _ZN3RBX10Reflection8EnumDescINS_17GuiLayerCollector14ZIndexBehaviorEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ZIndexBehavior");
  *(_QWORD *)this = &off_28DFC28;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28DFC60, 2);
}


// Address: 0x17893e0 | Name: _ZN3RBX10Reflection7Variant7convertINS_17GuiLayerCollector14ZIndexBehaviorEEERT_v
RBX::GuiLayerCollector::ZIndexBehavior *__fastcall RBX::Reflection::Variant::convert<RBX::GuiLayerCollector::ZIndexBehavior>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::GuiLayerCollector::ZIndexBehavior>(this);
}


// Address: 0x17893f0 | Name: _ZN3RBX15StringConverterINS_17GuiLayerCollector14ZIndexBehaviorEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::GuiLayerCollector::ZIndexBehavior>::convertToValue(
        const std::string *text,
        RBX::GuiLayerCollector::ZIndexBehavior *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1789430 | Name: _ZN3RBX17GuiLayerCollector10setEnabledEb
void __fastcall RBX::GuiLayerCollector::setEnabled(RBX::GuiLayerCollector *this, bool value)
{
  if ( *((_BYTE *)this + 496) != value )
  {
    *((_BYTE *)this + 496) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A414A0);
    RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)((char *)this + 128));
    if ( !*((_BYTE *)this + 496) )
      RBX::GuiLayerCollector::resetUserInput(this);
  }
}


// Address: 0x1789480 | Name: _ZN3RBX17GuiLayerCollector17setZIndexBehaviorENS0_14ZIndexBehaviorE
void __fastcall RBX::GuiLayerCollector::setZIndexBehavior(
        RBX::GuiLayerCollector *this,
        RBX::GuiLayerCollector::ZIndexBehavior behavior)
{
  RBX::GfxGui *v3; // rdi

  if ( *((_DWORD *)this + 125) != behavior )
  {
    *((_DWORD *)this + 125) = behavior;
    *((_BYTE *)this + 608) = 1;
    *((_BYTE *)this + 544) = 1;
    v3 = (RBX::GfxGui *)*((_QWORD *)this + 66);
    if ( v3 )
      RBX::GfxGui::markDirty(v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A414F8);
  }
}


// Address: 0x17894d0 | Name: _ZN3RBX17GuiLayerCollector17setResetOnRespawnEb
void __fastcall RBX::GuiLayerCollector::setResetOnRespawn(RBX::GuiLayerCollector *this, bool value)
{
  if ( *((_BYTE *)this + 520) != value )
  {
    *((_BYTE *)this + 520) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A41560);
  }
}


// Address: 0x17894f0 | Name: _ZN3RBX17GuiLayerCollectorC2EPKc
void __fastcall RBX::GuiLayerCollector::GuiLayerCollector(RBX::GuiLayerCollector *this, const char *name)
{
  RBX::GuiBase2d::GuiBase2d((RBX::GuiBase2d *)this, name);
  *(_QWORD *)this = &off_28E0288;
  *((_QWORD *)this + 16) = &off_28E0480;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  RBX::HeartbeatInstance::HeartbeatInstance((RBX::HeartbeatInstance *)((char *)this + 456));
  *((_DWORD *)this + 120) = 3;
  *((_QWORD *)this + 61) = 0;
  *(_QWORD *)this = &off_28DFC90;
  *((_QWORD *)this + 16) = &off_28DFEC8;
  *((_QWORD *)this + 57) = &off_28DFF18;
  *((_QWORD *)this + 59) = &off_28DFF40;
  *((_BYTE *)this + 496) = 1;
  *(_OWORD *)((char *)this + 500) = 0;
  *((_DWORD *)this + 129) = 0;
  *((_BYTE *)this + 520) = 1;
  *((_QWORD *)this + 69) = 0;
  *((_BYTE *)this + 560) = 0;
  *((_OWORD *)this + 33) = 0;
  *((_WORD *)this + 272) = 0;
  *(_OWORD *)((char *)this + 568) = 0x10u;
  *((_DWORD *)this + 146) = 1065353216;
  *((_OWORD *)this + 37) = 0;
  *((_BYTE *)this + 608) = 1;
  *(_OWORD *)((char *)this + 625) = 0;
  *(_OWORD *)((char *)this + 616) = 0;
  *(_OWORD *)((char *)this + 648) = 0x10u;
  *((_DWORD *)this + 166) = 1065353216;
  *((_OWORD *)this + 43) = 0;
  *((_OWORD *)this + 42) = 0;
  *((_BYTE *)this + 704) = 0;
  *(_OWORD *)((char *)this + 712) = 0x10u;
  *((_DWORD *)this + 182) = 1065353216;
  *((_OWORD *)this + 46) = 0;
  *((_QWORD *)this + 94) = 0;
  if ( byte_2A349E0 )
    FLog::FastLog(byte_2A349E0, "GuiLayerCollector created: %p", this);
}


// Address: 0x17898a0 | Name: _ZN3RBX17GuiLayerCollectorD2Ev
void __fastcall RBX::GuiLayerCollector::~GuiLayerCollector(RBX::GuiLayerCollector *this)
{
  RBX::HeartbeatInstance *v2; // r14
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi
  __int64 v5; // r15
  __int64 v6; // rbx
  volatile signed __int32 *v7; // r12
  void *v8; // rdi
  _QWORD *v9; // r12
  __int64 v10; // rbp
  _QWORD *v11; // rbx
  void *v12; // rbx
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rdi

  *(_QWORD *)this = &off_28DFC90;
  *((_QWORD *)this + 16) = &off_28DFEC8;
  v2 = (RBX::HeartbeatInstance *)((char *)this + 456);
  *((_QWORD *)this + 57) = &off_28DFF18;
  *((_QWORD *)this + 59) = &off_28DFF40;
  if ( byte_2A349E0 )
    FLog::FastLog(byte_2A349E0, "GuiLayerCollector destroyed: %p", this);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 94);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 94);
  if ( v3 && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  boost::unordered::unordered_map<RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<std::pair<RBX::Instance * const,rbx::signals::scoped_connection>>>::~unordered_map((boost::unordered::unordered_map<RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<std::pair<RBX::Instance *const,rbx::signals::scoped_connection> > > *)((char *)this + 704));
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 87);
  if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::GuiBase> const,int>>,boost::shared_ptr<RBX::GuiBase>,int,boost::hash<boost::shared_ptr<RBX::GuiBase>>,std::equal_to<boost::shared_ptr<RBX::GuiBase>>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::GuiBase>,int> >,boost::shared_ptr<RBX::GuiBase>,int,boost::hash<boost::shared_ptr<RBX::GuiBase> >,std::equal_to<boost::shared_ptr<RBX::GuiBase> > > > *)((char *)this + 640));
  v5 = *((_QWORD *)this + 77);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 78);
    if ( v6 == v5 )
    {
      v8 = (void *)*((_QWORD *)this + 77);
    }
    else
    {
      do
      {
        v7 = *(volatile signed __int32 **)(v6 - 8);
        if ( v7 )
        {
          if ( !_InterlockedSub(v7 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
        v6 -= 16;
      }
      while ( v5 != v6 );
      v8 = (void *)*((_QWORD *)this + 77);
    }
    *((_QWORD *)this + 78) = v5;
    operator delete(v8);
  }
  v9 = (_QWORD *)*((_QWORD *)this + 75);
  if ( v9 )
  {
    if ( *((_QWORD *)this + 72) )
    {
      v10 = *((_QWORD *)this + 71);
      v11 = (_QWORD *)v9[v10];
      do
      {
        v9[v10] = *v11;
        boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<boost::shared_ptr<RBX::InputObject> const,std::vector<RBX::GuiLayerCollector::SunkGuiData>>>>>::destroy<std::pair<boost::shared_ptr<RBX::InputObject> const,std::vector<RBX::GuiLayerCollector::SunkGuiData>>>(
          (std::allocator<boost::unordered::detail::ptr_node<std::pair<const boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData> > > > *)this
        + 563,
          (std::pair<const boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData> > *)(v11 + 2));
        operator delete(v11);
        --*((_QWORD *)this + 72);
        v11 = (_QWORD *)v9[v10];
      }
      while ( v11 );
      v9 = (_QWORD *)*((_QWORD *)this + 75);
    }
    operator delete(v9);
    *((_OWORD *)this + 37) = 0;
  }
  v12 = (void *)*((_QWORD *)this + 69);
  if ( v12 )
  {
    RBX::UIQuadTree::~UIQuadTree(*((RBX::UIQuadTree **)this + 69));
    operator delete(v12);
  }
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 67);
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  *((_QWORD *)this + 59) = &off_288D438;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 61);
  v14 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  if ( v14 && !_InterlockedSub(v14 + 1, 1u) )
    operator delete((void *)v14);
  RBX::HeartbeatInstance::~HeartbeatInstance(v2);
  RBX::GuiBase2d::~GuiBase2d((RBX::GuiBase2d *)this);
}


// Address: 0x1789ba0 | Name: _ZThn456_N3RBX17GuiLayerCollectorD1Ev
void __fastcall `non-virtual thunk to'RBX::GuiLayerCollector::~GuiLayerCollector(RBX::GuiLayerCollector *this)
{
  RBX::GuiLayerCollector::~GuiLayerCollector((RBX::GuiLayerCollector *)((char *)this - 456));
}


// Address: 0x1789bb0 | Name: _ZThn472_N3RBX17GuiLayerCollectorD1Ev
void __fastcall `non-virtual thunk to'RBX::GuiLayerCollector::~GuiLayerCollector(RBX::GuiLayerCollector *this)
{
  RBX::GuiLayerCollector::~GuiLayerCollector((RBX::GuiLayerCollector *)((char *)this - 472));
}


// Address: 0x1789bc0 | Name: _ZN3RBX17GuiLayerCollectorD0Ev
void __fastcall __noreturn RBX::GuiLayerCollector::~GuiLayerCollector(RBX::GuiLayerCollector *this)
{
  BUG();
}


// Address: 0x1789bd0 | Name: _ZThn456_N3RBX17GuiLayerCollectorD0Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::GuiLayerCollector::~GuiLayerCollector(
        RBX::GuiLayerCollector *this)
{
  BUG();
}


// Address: 0x1789be0 | Name: _ZThn472_N3RBX17GuiLayerCollectorD0Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::GuiLayerCollector::~GuiLayerCollector(
        RBX::GuiLayerCollector *this)
{
  BUG();
}


// Address: 0x1789bf0 | Name: _ZN3RBX17GuiLayerCollector14resetUserInputEv
void __fastcall RBX::GuiLayerCollector::resetUserInput(RBX::GuiLayerCollector *this)
{
  unsigned __int64 v1; // rax
  __m128i v2; // xmm1
  double v3; // xmm0_8
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  size_t v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  boost::unordered::detail::ptr_bucket::link_pointer i; // r14
  RBX::InputObject *next; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rax
  RBX::InputObject::UserInputState v12; // ebp
  char *v13; // r15
  char *v14; // r12
  volatile signed __int32 *v15; // rbx
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  __int64 v18; // rdi
  char *v19; // rbx
  char *v20; // rbp
  volatile signed __int32 *v21; // rdi
  void *v22; // rdi
  volatile signed __int32 *v23; // rbx
  RBX::GuiLayerCollector *v24; // r12
  __int64 v25; // r15
  __int64 v26; // rbx
  _QWORD *v27; // rbp
  __int64 v28; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData> > >,boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData>,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v31; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData> > >,boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData>,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > > v32; // [rsp+0h] [rbp-B8h] BYREF
  float v33; // [rsp+34h] [rbp-84h]
  void *ptr; // [rsp+38h] [rbp-80h] BYREF
  char *v35; // [rsp+40h] [rbp-78h]
  RBX::InputObject *v36; // [rsp+50h] [rbp-68h] BYREF
  volatile signed __int32 *v37; // [rsp+58h] [rbp-60h]
  RBX::GuiLayerCollector *v38; // [rsp+60h] [rbp-58h]
  char v39[24]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v40; // [rsp+80h] [rbp-38h]

  v1 = *((_QWORD *)this + 72);
  if ( v1 )
  {
    v32.current_ = 0;
    v2 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_epi32((__m128i)v1, (__m128i)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    v33 = *((float *)this + 146);
    v3 = floor((*(double *)_mm_shuffle_epi32(v2, 78).m128i_i64 + *(double *)v2.m128i_i64) / v33) + 1.0;
    v4 = (unsigned int)(int)v3;
    if ( v3 >= 9.223372036854776e18 )
      v4 = (unsigned int)(int)(v3 - 9.223372036854776e18) ^ 0x8000000000000000LL;
    v5 = -1;
    if ( v3 < 1.844674407370955e19 )
      v5 = v4;
    if ( v5 >= 5 )
    {
      v7 = (v5 - 1) | ((v5 - 1) >> 1) | (((v5 - 1) | ((v5 - 1) >> 1)) >> 2);
      v8 = v7 | (v7 >> 4) | ((v7 | (v7 >> 4)) >> 8);
      v6 = (v8 | (v8 >> 16) | ((v8 | (v8 >> 16)) >> 32)) + 1;
    }
    else
    {
      v6 = 4;
    }
    v38 = this;
    v32.bucket_count_ = v6;
    v32.size_ = 0;
    v32.mlf_ = v33;
    *(_OWORD *)&v32.max_load_ = 0;
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::InputObject> const,std::vector<RBX::GuiLayerCollector::SunkGuiData>>>,boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData>,boost::hash<boost::shared_ptr<RBX::InputObject>>,std::equal_to<boost::shared_ptr<RBX::InputObject>>>>::init(
      &v32,
      (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData> > >,boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData>,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > > *)((char *)this + 560));
    if ( v32.size_ )
    {
      for ( i = v32.buckets_[v32.bucket_count_].next_; i; i = i->next_ )
      {
        next = (RBX::InputObject *)i[2].next_;
        v36 = next;
        v11 = i[3].next_;
        v37 = (volatile signed __int32 *)v11;
        if ( v11 )
          _InterlockedAdd((volatile signed __int32 *)&v11[1], 1u);
        v12 = *((_DWORD *)next + 34);
        RBX::InputObject::setInputState(next, RBX::InputObject::UserInputState::INPUT_STATE_CANCEL, 0);
        std::vector<RBX::GuiLayerCollector::SunkGuiData>::vector(
          (std::vector<RBX::GuiLayerCollector::SunkGuiData> *)&ptr,
          (const std::vector<RBX::GuiLayerCollector::SunkGuiData> *)&i[4]);
        v13 = (char *)ptr;
        v14 = v35;
        if ( ptr != v35 )
        {
          do
          {
            v15 = (volatile signed __int32 *)*((_QWORD *)v13 + 1);
            if ( v15 )
            {
              v16 = *((_DWORD *)v15 + 2);
              while ( v16 )
              {
                v17 = v16;
                v16 = _InterlockedCompareExchange(v15 + 2, v16 + 1, v16);
                if ( v17 == v16 )
                {
                  if ( *(_QWORD *)v13 )
                  {
                    (*(void (__fastcall **)(char *, _QWORD, RBX::InputObject **))(**(_QWORD **)v13 + 304LL))(
                      v39,
                      *(_QWORD *)v13,
                      &v36);
                    v18 = v40;
                    if ( v40 )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)(v40 + 12), 1u) )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
                    }
                  }
                  if ( !_InterlockedSub(v15 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
                    if ( !_InterlockedSub(v15 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
                  }
                  break;
                }
              }
            }
            v13 += 24;
          }
          while ( v13 != v14 );
        }
        RBX::InputObject::setInputState(v36, v12, 0);
        v19 = (char *)ptr;
        if ( ptr )
        {
          v20 = v35;
          if ( v35 == ptr )
          {
            v22 = ptr;
          }
          else
          {
            do
            {
              v21 = (volatile signed __int32 *)*((_QWORD *)v20 - 2);
              if ( v21 && !_InterlockedSub(v21 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
              v20 -= 24;
            }
            while ( v19 != v20 );
            v22 = ptr;
          }
          v35 = v19;
          operator delete(v22);
        }
        v23 = v37;
        if ( v37 )
        {
          if ( !_InterlockedSub(v37 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
            if ( !_InterlockedSub(v23 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
          }
        }
      }
    }
    v24 = v38;
    if ( *((_QWORD *)v38 + 72) )
    {
      v25 = *((_QWORD *)v38 + 71);
      v26 = *((_QWORD *)v38 + 75);
      v27 = *(_QWORD **)(v26 + 8 * v25);
      do
      {
        *(_QWORD *)(v26 + 8 * v25) = *v27;
        boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<boost::shared_ptr<RBX::InputObject> const,std::vector<RBX::GuiLayerCollector::SunkGuiData>>>>>::destroy<std::pair<boost::shared_ptr<RBX::InputObject> const,std::vector<RBX::GuiLayerCollector::SunkGuiData>>>(
          (std::allocator<boost::unordered::detail::ptr_node<std::pair<const boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData> > > > *)v24
        + 563,
          (std::pair<const boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData> > *)(v27 + 2));
        operator delete(v27);
        --*((_QWORD *)v24 + 72);
        v27 = *(_QWORD **)(v26 + 8 * v25);
      }
      while ( v27 );
      v28 = *((_QWORD *)v24 + 71);
      if ( v28 )
        memset(*((void **)v24 + 75), 0, 8 * v28);
    }
    buckets = v32.buckets_;
    if ( v32.buckets_ )
    {
      if ( v32.size_ )
      {
        bucket_count = v32.bucket_count_;
        v31 = v32.buckets_[v32.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v31->next_;
          boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<boost::shared_ptr<RBX::InputObject> const,std::vector<RBX::GuiLayerCollector::SunkGuiData>>>>>::destroy<std::pair<boost::shared_ptr<RBX::InputObject> const,std::vector<RBX::GuiLayerCollector::SunkGuiData>>>(
            (std::allocator<boost::unordered::detail::ptr_node<std::pair<const boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData> > > > *)&v32.allocators_,
            (std::pair<const boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData> > *)&v31[2]);
          operator delete(v31);
          --v32.size_;
          v31 = buckets[bucket_count].next_;
        }
        while ( v31 );
        buckets = v32.buckets_;
      }
      operator delete(buckets);
    }
  }
}


// Address: 0x178a270 | Name: _ZN3RBX18findLayerCollectorEPNS_8InstanceE
RBX::GuiLayerCollector *__fastcall RBX::findLayerCollector(RBX::Instance *instance)
{
  RBX::Instance *v1; // rbx
  const RBX::Reflection::ClassDescriptor *v2; // r14
  RBX::Reflection::ClassDescriptor *v3; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiLayerCollector *result; // rax
  const RBX::Reflection::ClassDescriptor *v7; // r14
  RBX::Reflection::ClassDescriptor *v8; // rax
  const RBX::Reflection::ClassDescriptor *v9; // r14
  RBX::Reflection::ClassDescriptor *v10; // rax
  unsigned int v11; // ecx
  unsigned int v12; // edx

  v1 = instance;
  if ( !instance
    || (v2 = instance->descriptor,
        v3 = Class_getDescriptorPtr((RBX::GuiLayerCollector *)instance),
        *((unsigned __int16 *)v2 + 363) - (unsigned int)*((unsigned __int16 *)v3 + 363) > *((unsigned __int16 *)v3 + 364)) )
  {
    while ( 1 )
    {
      v1 = v1->parent;
      if ( !v1 )
        break;
      descriptor = v1->descriptor;
      DescriptorPtr = Class_getDescriptorPtr((RBX::GuiLayerCollector *)instance);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        return (RBX::GuiLayerCollector *)v1;
      v7 = v1->descriptor;
      instance = 0;
      v8 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) > *((unsigned __int16 *)v8
                                                                                             + 364) )
      {
        v9 = v1->descriptor;
        instance = 0;
        v10 = Class_getDescriptorPtr(0);
        v11 = *((unsigned __int16 *)v9 + 363) - *((unsigned __int16 *)v10 + 363);
        v12 = *((unsigned __int16 *)v10 + 364);
        result = 0;
        if ( v11 > v12 )
          return result;
      }
    }
  }
  return 0;
}


// Address: 0x178a360 | Name: _ZN3RBX17GuiLayerCollector17onDescendantAddedEPNS_8InstanceE
void __fastcall RBX::GuiLayerCollector::onDescendantAdded(RBX::GuiLayerCollector *this, RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,rbx::signals::scoped_connection> >,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type v5; // r13
  volatile signed __int32 *v6; // r14
  unsigned int v7; // r15d
  void *v8; // rbx
  rbx::signal<void (const RBX::Reflection::PropertyDescriptor *)> *p_propertyChangedSignal; // rbp
  rbx::signals::scoped_connection *p_second; // rbx
  rbx::signals::slot_base *p; // rdi
  volatile signed __int32 *v12; // rbx
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,rbx::signals::scoped_connection> >,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type k[2]; // [rsp+10h] [rbp-48h] BYREF
  volatile signed __int32 *v15; // [rsp+20h] [rbp-38h]

  k[0] = instance;
  RBX::Instance::onDescendantAdded((RBX::Instance *)this, instance);
  *((_BYTE *)this + 608) = 1;
  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::shared_from<RBX::GuiBase>((RBX::GuiBase *)instance);
      v5 = k[1];
      v6 = v15;
      if ( v15 )
        _InterlockedAdd(v15 + 2, 1u);
      v7 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v8 = operator new(0x40u);
      p_propertyChangedSignal = &k[0]->propertyChangedSignal;
      *(_QWORD *)v8 = 0x100000000LL;
      *((_QWORD *)v8 + 1) = rbx::signals::slot_with_functor<RBX::GuiLayerCollector::onDescendantAdded(RBX::Instance *)::$_0,RBX::Reflection::PropertyDescriptor const*>::do_call;
      *((_QWORD *)v8 + 2) = rbx::signals::slot_with_functor<RBX::GuiLayerCollector::onDescendantAdded(RBX::Instance *)::$_0,RBX::Reflection::PropertyDescriptor const*>::do_dtor;
      *((_QWORD *)v8 + 3) = 0;
      *((_QWORD *)v8 + 4) = p_propertyChangedSignal;
      *((_QWORD *)v8 + 5) = this;
      *((_QWORD *)v8 + 6) = v5;
      *((_QWORD *)v8 + 7) = v6;
      if ( v6 )
        _InterlockedAdd(v6 + 2, 1u);
      rbx::signals::signal_base::insert(p_propertyChangedSignal, (rbx::signals::slot_base *)v8);
      other.weak_slot.p_ = (rbx::signals::slot_base *)v8;
      _InterlockedAdd((volatile signed __int32 *)v8 + 1, 1u);
      RBX::Memory::setCurrentCategory(v7);
      p_second = &boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,rbx::signals::scoped_connection>>,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,rbx::signals::scoped_connection> >,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)((char *)this + 704),
                    k)->second;
      if ( rbx::signals::connection::operator!=(&p_second->con, &other) )
      {
        rbx::signals::connection::disconnect(&p_second->con);
        rbx::signals::connection::operator=(&p_second->con, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
      if ( v6 )
      {
        if ( !_InterlockedSub(v6 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
      }
      *((_BYTE *)this + 544) = 1;
      v12 = v15;
      if ( v15 )
      {
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
    }
  }
  RBX::GuiLayerCollector::markAppearanceDirty(this);
}


// Address: 0x178a5f0 | Name: _ZN3RBX17GuiLayerCollector19markAppearanceDirtyEv
void __fastcall RBX::GuiLayerCollector::markAppearanceDirty(RBX::GuiLayerCollector *this)
{
  RBX::GfxGui *v2; // rdi
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::RunService *v6; // rdi

  v2 = (RBX::GfxGui *)*((_QWORD *)this + 66);
  if ( v2 )
    RBX::GfxGui::markDirty(v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 87);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = (RBX::RunService *)*((_QWORD *)this + 86);
        if ( v6 )
          RBX::RunService::tickleRenderer(v6);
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


// Address: 0x178a6b0 | Name: _ZN3RBX17GuiLayerCollector20onDescendantRemovingERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::GuiLayerCollector::onDescendantRemoving(
        RBX::GuiLayerCollector *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v5; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,rbx::signals::scoped_connection> >,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::value_type *v6; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 **v12; // rdi
  __int64 *i; // rbx
  __int64 v14; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,rbx::signals::scoped_connection> >,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type v15[7]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Instance::onDescendantRemoving((RBX::Instance *)this, instance);
  *((_BYTE *)this + 608) = 1;
  if ( *((_QWORD *)this + 69) )
  {
    if ( *((_BYTE *)this + 545) )
    {
      *((_BYTE *)this + 544) = 1;
      return;
    }
    if ( !instance->px
      || (descriptor = instance->px->descriptor,
          DescriptorPtr = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      *(_OWORD *)v15 = 0;
      goto LABEL_7;
    }
    px = instance->px;
    v15[0] = instance->px;
    pi = instance->pn.pi_;
    v15[1] = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,rbx::signals::scoped_connection> >,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type)pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    if ( px )
    {
      if ( *((_QWORD *)this + 82) )
      {
        v9 = (21
            * ((265
              * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
               ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                 + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                 + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
                ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                  + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14)))
           ^ ((21
             * ((265
               * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                 + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
                ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                  + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                  + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
                 ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                   + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
        v10 = 2147483649u * v9;
        v11 = *((_QWORD *)this + 81) - 1LL;
        v12 = *(__int64 ***)(*((_QWORD *)this + 85) + 8 * (v11 & v10));
        if ( v12 )
        {
          for ( i = *v12; i; i = (__int64 *)*i )
          {
            v14 = i[1];
            if ( v14 == v10 )
            {
              if ( (boost::shared_ptr<RBX::Instance>::element_type *)i[2] == px )
              {
                RBX::UIQuadTree::remove(
                  *((RBX::UIQuadTree **)this + 69),
                  (const boost::shared_ptr<RBX::GuiBase> *)v15,
                  *((_DWORD *)i + 8),
                  1);
                break;
              }
            }
            else if ( (v11 & v14) != (v11 & v10) )
            {
              break;
            }
          }
        }
      }
    }
LABEL_7:
    v5 = (boost::detail::sp_counted_base *)v15[1];
    if ( v15[1] )
    {
      if ( !_InterlockedSub(
              (volatile signed __int32 *)&v15[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
              1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
        if ( !_InterlockedSub(&v5->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
      }
    }
  }
  v15[0] = instance->px;
  if ( v15[0] )
  {
    v6 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,rbx::signals::scoped_connection>>,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,rbx::signals::scoped_connection> >,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)((char *)this + 704),
           v15);
    rbx::signals::connection::disconnect(&v6->second.con);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,rbx::signals::scoped_connection>>,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::erase_key(
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,rbx::signals::scoped_connection> >,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)((char *)this + 704),
      v15);
  }
  RBX::GuiLayerCollector::markAppearanceDirty(this);
}


// Address: 0x178a8e0 | Name: _ZN3RBX17GuiLayerCollector25descendantPropertyChangedERKN5boost10shared_ptrINS_7GuiBaseEEEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::GuiLayerCollector::descendantPropertyChanged(
        RBX::GuiLayerCollector *this,
        const boost::shared_ptr<RBX::GuiBase> *gb,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  boost::shared_ptr<RBX::GuiBase>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<RBX::GuiBase>::element_type *v8; // rax
  unsigned __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 **v12; // rbx
  __int64 *v13; // rbx
  char parent; // r8
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 **v19; // rdi
  __int64 *i; // rbx
  __int64 v21; // rdi
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 **v25; // rdi
  __int64 *v26; // rbx
  __int64 v27; // rdi
  RBX::UIQuadTree *v28; // rdi
  int v29; // edx
  bool v30; // cl
  RBX::UIQuadTree *v31; // rdi
  int v32; // edx

  if ( descriptor == &stru_2AAD540 || descriptor == &stru_2A422A0 || descriptor == &stru_2A41E08 )
  {
    *((_BYTE *)this + 608) = 1;
    *((_BYTE *)this + 544) = 1;
    if ( !*((_QWORD *)this + 69) )
      goto LABEL_10;
  }
  else if ( !*((_QWORD *)this + 69) )
  {
    goto LABEL_10;
  }
  if ( *((_BYTE *)this + 544) )
    goto LABEL_10;
  if ( RBX::findLayerCollector(gb->px) == this )
  {
    if ( descriptor == &stru_2A400C0 || descriptor == &stru_2A40010 || descriptor == &stru_2A40068 )
    {
      if ( !*((_BYTE *)this + 545) )
      {
        if ( *((_QWORD *)this + 82) )
        {
          v22 = (21
               * ((265
                 * ((~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
                   + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21))
                  ^ ((unsigned __int64)(~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
                                      + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21)) >> 24)))
                ^ ((265
                  * ((~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
                    + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21))
                   ^ ((unsigned __int64)(~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
                                       + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21)) >> 24))) >> 14)))
              ^ ((21
                * ((265
                  * ((~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
                    + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21))
                   ^ ((unsigned __int64)(~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
                                       + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21)) >> 24)))
                 ^ ((265
                   * ((~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
                     + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21))
                    ^ ((unsigned __int64)(~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
                                        + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
          v23 = 2147483649u * v22;
          v24 = *((_QWORD *)this + 81) - 1LL;
          v25 = *(__int64 ***)(*((_QWORD *)this + 85) + 8 * (v24 & v23));
          if ( v25 )
          {
            v26 = *v25;
            if ( *v25 )
            {
              while ( 1 )
              {
                v27 = v26[1];
                if ( v27 == v23 )
                {
                  if ( (boost::shared_ptr<RBX::GuiBase>::element_type *)v26[2] == gb->px )
                  {
                    RBX::UIQuadTree::addToUpdateList(*((RBX::UIQuadTree **)this + 69), gb, *((_DWORD *)v26 + 8));
                    goto LABEL_10;
                  }
                }
                else if ( (v24 & v27) != (v24 & v23) )
                {
                  goto LABEL_10;
                }
                v26 = (__int64 *)*v26;
                if ( !v26 )
                  goto LABEL_10;
              }
            }
          }
        }
        goto LABEL_10;
      }
    }
    else
    {
      if ( descriptor != &stru_2A40118 )
        goto LABEL_10;
      if ( !*((_BYTE *)this + 545) )
      {
        px = gb->px;
        pi = gb->pn.pi_;
        v8 = gb->px;
        if ( pi )
        {
          _InterlockedAdd(&pi->use_count_, 1u);
          v8 = gb->px;
        }
        if ( *((_QWORD *)this + 82) )
        {
          v9 = (21
              * ((265
                * ((~((unsigned __int64)v8 + ((unsigned __int64)v8 >> 3))
                  + (((_QWORD)v8 + ((unsigned __int64)v8 >> 3)) << 21))
                 ^ ((~((unsigned __int64)v8 + ((unsigned __int64)v8 >> 3))
                   + (((_QWORD)v8 + ((unsigned __int64)v8 >> 3)) << 21)) >> 24)))
               ^ ((265
                 * ((~((unsigned __int64)v8 + ((unsigned __int64)v8 >> 3))
                   + (((_QWORD)v8 + ((unsigned __int64)v8 >> 3)) << 21))
                  ^ ((~((unsigned __int64)v8 + ((unsigned __int64)v8 >> 3))
                    + (((_QWORD)v8 + ((unsigned __int64)v8 >> 3)) << 21)) >> 24))) >> 14)))
             ^ ((21
               * ((265
                 * ((~((unsigned __int64)v8 + ((unsigned __int64)v8 >> 3))
                   + (((_QWORD)v8 + ((unsigned __int64)v8 >> 3)) << 21))
                  ^ ((~((unsigned __int64)v8 + ((unsigned __int64)v8 >> 3))
                    + (((_QWORD)v8 + ((unsigned __int64)v8 >> 3)) << 21)) >> 24)))
                ^ ((265
                  * ((~((unsigned __int64)v8 + ((unsigned __int64)v8 >> 3))
                    + (((_QWORD)v8 + ((unsigned __int64)v8 >> 3)) << 21))
                   ^ ((~((unsigned __int64)v8 + ((unsigned __int64)v8 >> 3))
                     + (((_QWORD)v8 + ((unsigned __int64)v8 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
          v10 = 2147483649u * v9;
          v11 = *((_QWORD *)this + 81) - 1LL;
          v12 = *(__int64 ***)(*((_QWORD *)this + 85) + 8 * (v11 & v10));
          if ( v12 )
          {
            v13 = *v12;
            if ( v13 )
            {
              parent = (char)px[2].parent;
              do
              {
                v15 = v13[1];
                if ( v15 == v10 )
                {
                  if ( (boost::shared_ptr<RBX::GuiBase>::element_type *)v13[2] == v8 )
                  {
                    v31 = (RBX::UIQuadTree *)*((_QWORD *)this + 69);
                    v32 = *((_DWORD *)v13 + 8);
                    if ( parent )
                      RBX::UIQuadTree::insert(v31, gb, v32);
                    else
                      RBX::UIQuadTree::remove(v31, gb, v32, 1);
                    break;
                  }
                }
                else if ( (v11 & v15) != (v11 & v10) )
                {
                  break;
                }
                v13 = (__int64 *)*v13;
              }
              while ( v13 );
            }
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
LABEL_10:
        RBX::GuiLayerCollector::markAppearanceDirty(this);
        return;
      }
    }
    *((_BYTE *)this + 544) = 1;
    goto LABEL_10;
  }
  if ( *((_BYTE *)this + 545) )
  {
    *((_BYTE *)this + 544) = 1;
  }
  else
  {
    if ( *((_QWORD *)this + 82) )
    {
      v16 = (21
           * ((265
             * ((~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
               + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21))
              ^ ((unsigned __int64)(~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
                                  + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21)) >> 24)))
            ^ ((265
              * ((~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
                + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21))
               ^ ((unsigned __int64)(~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
                                   + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21)) >> 24))) >> 14)))
          ^ ((21
            * ((265
              * ((~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
                + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21))
               ^ ((unsigned __int64)(~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
                                   + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
                 + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21))
                ^ ((unsigned __int64)(~(__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3))
                                    + ((__int64)((__int64)gb->px + ((unsigned __int64)gb->px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
      v17 = 2147483649u * v16;
      v18 = *((_QWORD *)this + 81) - 1LL;
      v19 = *(__int64 ***)(*((_QWORD *)this + 85) + 8 * (v18 & v17));
      if ( v19 )
      {
        for ( i = *v19; i; i = (__int64 *)*i )
        {
          v21 = i[1];
          if ( v21 == v17 )
          {
            if ( (boost::shared_ptr<RBX::GuiBase>::element_type *)i[2] == gb->px )
            {
              v28 = (RBX::UIQuadTree *)*((_QWORD *)this + 69);
              v29 = *((_DWORD *)i + 8);
              v30 = 1;
              goto LABEL_38;
            }
          }
          else if ( (v18 & v21) != (v18 & v17) )
          {
            break;
          }
        }
      }
    }
    v28 = (RBX::UIQuadTree *)*((_QWORD *)this + 69);
    v29 = -1;
    v30 = 0;
LABEL_38:
    RBX::UIQuadTree::remove(v28, gb, v29, v30);
  }
}


// Address: 0x178ad20 | Name: _ZN3RBX17GuiLayerCollector17onPropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::GuiLayerCollector::onPropertyChanged(
        RBX::GuiLayerCollector *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  G3D::Vector4 v2; // xmm0
  __int64 v3; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiLayerCollector *v5; // rax
  RBX::GuiLayerCollector *v6; // rbx
  __int64 v7; // r14
  RBX::Reflection::ClassDescriptor *v8; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::UIQuadTree *v10; // r14
  __m128 v11; // xmm0
  __m128 v12; // xmm0
  __m128 v13; // xmm0
  __m128 v14; // xmm0
  __m128 v15; // [rsp+0h] [rbp-58h]
  __m128 v16; // [rsp+0h] [rbp-58h]
  __m128 v17; // [rsp+0h] [rbp-58h]
  __m128 v18; // [rsp+0h] [rbp-58h]
  __m128 v19; // [rsp+10h] [rbp-48h]
  __m128 v20; // [rsp+10h] [rbp-48h]
  G3D::Vector4 v21; // [rsp+20h] [rbp-38h] BYREF
  RBX::Rect2D newBounds; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 69) && (descriptor == &stru_2A40010 || descriptor == &stru_2A40068) )
  {
    v2 = 0;
    v21 = 0;
    v3 = *((_QWORD *)this + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = (RBX::GuiLayerCollector *)*((_QWORD *)this + 11);
      if ( v5 )
      {
        do
        {
          v6 = v5;
          v5 = (RBX::GuiLayerCollector *)*((_QWORD *)v5 + 11);
        }
        while ( v5 );
      }
      else
      {
        v6 = this;
      }
      v7 = *((_QWORD *)v6 + 3);
      v8 = Class_getDescriptorPtr(0);
      if ( v6 )
      {
        if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                                + 364) )
        {
          px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v6)->px;
          if ( px )
          {
            v2 = *(G3D::Vector4 *)((char *)&px[3].boost::enable_shared_from_this<RBX::Reflection::DescribedBase> + 4);
            v21 = v2;
          }
        }
      }
    }
    v10 = (RBX::UIQuadTree *)*((_QWORD *)this + 69);
    if ( *((_BYTE *)this + 545) )
    {
      *(double *)&v2.x = (*(double (__fastcall **)(RBX::GuiLayerCollector *))(*(_QWORD *)this + 352LL))(this);
      v19 = (__m128)v2;
      *(RBX::Vector2 *)&v2.x = RBX::GuiBase2d::getAbsoluteSize((const RBX::GuiBase2d *)this);
      v15 = (__m128)v2;
      *(G3D::Vector2 *)&v2.x = G3D::Vector4::zw(&v21);
      v11 = _mm_add_ps((__m128)v2, v15);
      v16 = v11;
      *(G3D::Vector2 *)v11.m128_f32 = G3D::Vector4::xy(&v21);
      v12 = _mm_add_ps(_mm_add_ps(v11, v16), v19);
      newBounds = (RBX::Rect2D)_mm_movelh_ps(_mm_min_ps(v12, v19), _mm_max_ps(v12, v19));
      RBX::UIQuadTree::resizeBoundsWithoutClear(v10, &newBounds);
    }
    else
    {
      *(double *)&v2.x = (*(double (__fastcall **)(RBX::GuiLayerCollector *))(*(_QWORD *)this + 352LL))(this);
      v20 = (__m128)v2;
      *(RBX::Vector2 *)&v2.x = RBX::GuiBase2d::getAbsoluteSize((const RBX::GuiBase2d *)this);
      v17 = (__m128)v2;
      *(G3D::Vector2 *)&v2.x = G3D::Vector4::zw(&v21);
      v13 = _mm_add_ps((__m128)v2, v17);
      v18 = v13;
      *(G3D::Vector2 *)v13.m128_f32 = G3D::Vector4::xy(&v21);
      v14 = _mm_add_ps(_mm_add_ps(v13, v18), v20);
      newBounds = (RBX::Rect2D)_mm_movelh_ps(_mm_min_ps(v14, v20), _mm_max_ps(v14, v20));
      RBX::UIQuadTree::resizeBoundsAndClear(v10, &newBounds);
    }
    *((_BYTE *)this + 544) = 1;
  }
  RBX::GuiLayerCollector::markAppearanceDirty(this);
}


// Address: 0x178aee0 | Name: _ZN3RBX17GuiLayerCollector21loadDescendantsGlobalERKN5boost10shared_ptrINS_8InstanceEEERNSt3__16vectorINS2_INS_7GuiBaseEEENS7_9allocatorISA_EEEE
void __fastcall RBX::GuiLayerCollector::loadDescendantsGlobal(
        const boost::shared_ptr<RBX::Instance> *instance,
        RBX::GuiLayerCollector::GuiVector *guiVector)
{
  boost::shared_ptr<RBX::GuiBase>::element_type ***px; // rax
  boost::shared_ptr<RBX::GuiBase>::element_type **v3; // r13
  __int64 *v4; // r15
  boost::shared_ptr<RBX::GuiBase>::element_type *v5; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::GuiBase>::element_type *v8; // rax
  boost::detail::sp_counted_base *v9; // rcx
  boost::shared_ptr<RBX::GuiBase>::element_type **v10; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::GuiBase>::element_type *v12; // rbp
  const RBX::Reflection::ClassDescriptor *v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  boost::detail::sp_counted_base *v15; // r12
  boost::shared_ptr<RBX::GuiBase> __x; // [rsp+8h] [rbp-40h] BYREF

  px = (boost::shared_ptr<RBX::GuiBase>::element_type ***)instance->px->children.object.px;
  if ( px )
  {
    v3 = *px;
    v4 = (__int64 *)px[1];
    if ( *px != (boost::shared_ptr<RBX::GuiBase>::element_type **)v4 )
    {
      while ( 1 )
      {
        v5 = *v3;
        descriptor = (*v3)->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( !v5
          || *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          break;
        }
        if ( (*((unsigned __int8 (__fastcall **)(boost::shared_ptr<RBX::GuiBase>::element_type *))v5->_vptr$EventSource
              + 39))(v5) )
        {
          v8 = *v3;
          __x.px = *v3;
          v9 = (boost::detail::sp_counted_base *)v3[1];
          __x.pn.pi_ = v9;
          if ( v9 )
            _InterlockedAdd(&v9->use_count_, 1u);
          v10 = (boost::shared_ptr<RBX::GuiBase>::element_type **)*((_QWORD *)guiVector + 1);
          if ( (unsigned __int64)v10 >= *((_QWORD *)guiVector + 2) )
          {
            std::vector<boost::shared_ptr<RBX::GuiBase>>::__push_back_slow_path<boost::shared_ptr<RBX::GuiBase>>(
              (std::vector<boost::shared_ptr<RBX::GuiBase>> *)guiVector,
              &__x);
          }
          else
          {
            *v10 = v8;
            v10[1] = 0;
            pi = __x.pn.pi_;
            __x.pn.pi_ = 0;
            v10[1] = (boost::shared_ptr<RBX::GuiBase>::element_type *)pi;
            __x.px = 0;
            *((_QWORD *)guiVector + 1) = v10 + 2;
          }
          v15 = __x.pn.pi_;
          if ( __x.pn.pi_ && !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
            if ( !_InterlockedSub(&v15->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
          }
LABEL_18:
          RBX::GuiLayerCollector::loadDescendantsGlobal((const boost::shared_ptr<RBX::Instance> *)v3, guiVector);
        }
LABEL_19:
        v3 += 2;
        if ( v4 == (__int64 *)v3 )
          return;
      }
      v12 = *v3;
      v13 = (*v3)->descriptor;
      v14 = Class_getDescriptorPtr(0);
      if ( !v12
        || *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) > *((unsigned __int16 *)v14
                                                                                               + 364) )
      {
        goto LABEL_19;
      }
      goto LABEL_18;
    }
  }
}


// Address: 0x178b0a0 | Name: _ZN3RBX17GuiLayerCollector22loadDescendantsSiblingERKN5boost10shared_ptrINS_8InstanceEEERNSt3__16vectorINS2_INS_7GuiBaseEEENS7_9allocatorISA_EEEESE_
void __fastcall RBX::GuiLayerCollector::loadDescendantsSibling(
        const boost::shared_ptr<RBX::Instance> *instance,
        RBX::GuiLayerCollector::GuiVector *guiVector,
        RBX::GuiLayerCollector::GuiVector *childVector)
{
  __int64 v5; // rbp
  std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *> v6; // r15
  std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *> v7; // rdi
  std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>,true>::difference_type v8; // rcx
  unsigned __int64 v9; // rbx
  std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>,true>::value_type *v10; // rax
  std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>,true>::value_type *v11; // r12
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // r12
  __int64 v15; // rbp
  __int64 v16; // rsi
  unsigned __int64 v17; // rax
  __int128 v18; // xmm0
  unsigned __int64 v19; // rax
  boost::detail::sp_counted_base *v20; // rbx
  __int64 v21; // rbp
  unsigned __int64 v22; // rax
  std::vector<boost::shared_ptr<RBX::GuiBase>>::size_type v23; // rsi
  __int64 i; // r15
  volatile signed __int32 *v25; // rbx
  __int64 v26; // [rsp+0h] [rbp-58h]
  unsigned __int64 v27; // [rsp+0h] [rbp-58h]
  std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>,true>::difference_type __len; // [rsp+8h] [rbp-50h]
  boost::shared_ptr<RBX::Instance> v29; // [rsp+18h] [rbp-40h] BYREF

  if ( instance->px->children.object.px )
  {
    v5 = *((_QWORD *)childVector + 1) - *(_QWORD *)childVector;
    RBX::collectDescendants(instance, (std::vector<boost::shared_ptr<RBX::GuiBase>> *)childVector);
    v6.__i = (std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>::iterator_type)*((_QWORD *)childVector + 1);
    v7.__i = (std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>::iterator_type)(*(_QWORD *)childVector + v5);
    v8 = v6.__i - v7.__i;
    v26 = *(_QWORD *)childVector;
    if ( (char *)v6.__i - (char *)v7.__i <= 0 )
    {
      v11 = 0;
      v9 = 0;
    }
    else
    {
      __len = (__int64)(*((_QWORD *)childVector + 1) - (unsigned __int64)v7.__i) >> 4;
      v9 = (__int64)(*((_QWORD *)childVector + 1) - (unsigned __int64)v7.__i) >> 4;
      while ( 1 )
      {
        v10 = (std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>,true>::value_type *)operator new(16 * v9, (const std::nothrow_t *)&std::nothrow);
        if ( v10 )
          break;
        v9 >>= 1;
        if ( !v9 )
        {
          v9 = 0;
          v11 = 0;
          goto LABEL_10;
        }
      }
      v11 = v10;
LABEL_10:
      v8 = __len;
    }
    std::__stable_sort<RBX::ZIndexComparator &,std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>>(
      v7,
      v6,
      (RBX::ZIndexComparator *)&v29,
      v8,
      v11,
      v9);
    v12 = v5 >> 4;
    v13 = ((__int64)v6.__i - v26) >> 4;
    if ( v11 )
      operator delete(v11);
    v27 = v12;
    if ( v12 < v13 )
    {
      v14 = v12;
      v15 = 16 * v12;
      do
      {
        v16 = *(_QWORD *)childVector;
        v17 = *((_QWORD *)guiVector + 1);
        if ( v17 >= *((_QWORD *)guiVector + 2) )
        {
          std::vector<boost::shared_ptr<RBX::GuiBase>>::__push_back_slow_path<boost::shared_ptr<RBX::GuiBase>>(
            (std::vector<boost::shared_ptr<RBX::GuiBase>> *)guiVector,
            (boost::shared_ptr<RBX::GuiBase> *)(v15 + v16));
          v19 = *((_QWORD *)guiVector + 1);
        }
        else
        {
          *(_QWORD *)(v17 + 8) = 0;
          v18 = *(_OWORD *)(v16 + v15);
          *(_QWORD *)(v16 + v15 + 8) = 0;
          *(_OWORD *)v17 = v18;
          *(_QWORD *)(v16 + v15) = 0;
          v19 = v17 + 16;
          *((_QWORD *)guiVector + 1) = v19;
        }
        v29.px = *(boost::shared_ptr<RBX::Instance>::element_type **)(v19 - 16);
        v20 = *(boost::detail::sp_counted_base **)(v19 - 8);
        v29.pn.pi_ = v20;
        if ( v20 )
          _InterlockedAdd(&v20->use_count_, 1u);
        RBX::GuiLayerCollector::loadDescendantsSibling(&v29, guiVector, childVector);
        if ( v20 )
        {
          if ( !_InterlockedSub(&v20->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
            if ( !_InterlockedSub(&v20->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
          }
        }
        ++v14;
        v15 += 16;
      }
      while ( v14 < v13 );
    }
    v21 = *((_QWORD *)childVector + 1);
    v22 = (v21 - *(_QWORD *)childVector) >> 4;
    v23 = v27 - v22;
    if ( v27 <= v22 )
    {
      if ( v27 < v22 )
      {
        for ( i = 16 * v27 + *(_QWORD *)childVector; i != v21; v21 -= 16 )
        {
          v25 = *(volatile signed __int32 **)(v21 - 8);
          if ( v25 && !_InterlockedSub(v25 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, std::vector<boost::shared_ptr<RBX::GuiBase>>::size_type))(*(_QWORD *)v25 + 16LL))(
              v25,
              v23);
            if ( !_InterlockedSub(v25 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
          }
        }
        *((_QWORD *)childVector + 1) = i;
      }
    }
    else
    {
      std::vector<boost::shared_ptr<RBX::GuiBase>>::__append(
        (std::vector<boost::shared_ptr<RBX::GuiBase>> *)childVector,
        v23);
    }
  }
}


// Address: 0x178b340 | Name: _ZN3RBXL18collectDescendantsERKN5boost10shared_ptrINS_8InstanceEEERNSt3__16vectorINS1_INS_7GuiBaseEEENS6_9allocatorIS9_EEEE
void __fastcall RBX::collectDescendants(
        const boost::shared_ptr<RBX::Instance> *instance,
        std::vector<boost::shared_ptr<RBX::GuiBase>> *guiVector)
{
  boost::shared_ptr<RBX::GuiBase>::element_type ***px; // rax
  boost::shared_ptr<RBX::GuiBase>::element_type **v3; // r13
  __int64 *v4; // r15
  boost::shared_ptr<RBX::GuiBase>::element_type *v5; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::GuiBase>::element_type *v8; // rax
  boost::detail::sp_counted_base *v9; // rcx
  boost::shared_ptr<RBX::GuiBase>::element_type **v10; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::GuiBase>::element_type *v12; // rbp
  const RBX::Reflection::ClassDescriptor *v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  boost::detail::sp_counted_base *v15; // r12
  boost::shared_ptr<RBX::GuiBase> __x; // [rsp+8h] [rbp-40h] BYREF

  px = (boost::shared_ptr<RBX::GuiBase>::element_type ***)instance->px->children.object.px;
  if ( px )
  {
    v3 = *px;
    v4 = (__int64 *)px[1];
    if ( *px != (boost::shared_ptr<RBX::GuiBase>::element_type **)v4 )
    {
      do
      {
        v5 = *v3;
        descriptor = (*v3)->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( v5
          && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          if ( (*((unsigned __int8 (__fastcall **)(boost::shared_ptr<RBX::GuiBase>::element_type *))v5->_vptr$EventSource
                + 39))(v5) )
          {
            v8 = *v3;
            __x.px = *v3;
            v9 = (boost::detail::sp_counted_base *)v3[1];
            __x.pn.pi_ = v9;
            if ( v9 )
              _InterlockedAdd(&v9->use_count_, 1u);
            v10 = (boost::shared_ptr<RBX::GuiBase>::element_type **)*((_QWORD *)guiVector + 1);
            if ( (unsigned __int64)v10 >= *((_QWORD *)guiVector + 2) )
            {
              std::vector<boost::shared_ptr<RBX::GuiBase>>::__push_back_slow_path<boost::shared_ptr<RBX::GuiBase>>(
                guiVector,
                &__x);
            }
            else
            {
              *v10 = v8;
              v10[1] = 0;
              pi = __x.pn.pi_;
              __x.pn.pi_ = 0;
              v10[1] = (boost::shared_ptr<RBX::GuiBase>::element_type *)pi;
              __x.px = 0;
              *((_QWORD *)guiVector + 1) = v10 + 2;
            }
            v15 = __x.pn.pi_;
            if ( __x.pn.pi_ && !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
              if ( !_InterlockedSub(&v15->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
            }
          }
        }
        else
        {
          v12 = *v3;
          v13 = (*v3)->descriptor;
          v14 = Class_getDescriptorPtr(0);
          if ( v12
            && *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14 + 364) )
          {
            RBX::collectDescendants((const boost::shared_ptr<RBX::Instance> *)v3, guiVector);
          }
        }
        v3 += 2;
      }
      while ( v4 != (__int64 *)v3 );
    }
  }
}


// Address: 0x178b510 | Name: _ZN3RBX17GuiLayerCollector14loadUIQuadTreeEv
void __fastcall RBX::GuiLayerCollector::loadUIQuadTree(RBX::GuiLayerCollector *this)
{
  RBX::Profiler::Token v1; // r14
  uint64_t v2; // r15
  const boost::shared_ptr<RBX::GuiBase> *v3; // rbx
  const boost::shared_ptr<RBX::GuiBase> *v4; // r13
  int v5; // ebp
  RBX::Profiler::Token v6; // rbp
  uint64_t v7; // rbx

  if ( *((_QWORD *)this + 69) )
  {
    if ( *((_BYTE *)this + 544) )
    {
      if ( !(_BYTE)byte_2A415C0 && __cxa_guard_acquire(&byte_2A415C0) )
      {
        qword_2A415B8 = RBX::Profiler::getToken("UI", "Rebuild Quadtree", -1);
        __cxa_guard_release(&byte_2A415C0);
      }
      v1 = qword_2A415B8;
      v2 = RBX::Profiler::enterRegion(qword_2A415B8);
      RBX::UIQuadTree::clear(*((RBX::UIQuadTree **)this + 69));
      v3 = (const boost::shared_ptr<RBX::GuiBase> *)*((_QWORD *)this + 77);
      v4 = (const boost::shared_ptr<RBX::GuiBase> *)*((_QWORD *)this + 78);
      if ( v3 != v4 )
      {
        v5 = 0;
        do
          RBX::UIQuadTree::insert(*((RBX::UIQuadTree **)this + 69), v3++, v5++);
        while ( v4 != v3 );
      }
      *((_BYTE *)this + 544) = 0;
      RBX::Profiler::leaveRegion(v1, v2);
    }
    else
    {
      if ( !(_BYTE)byte_2A415D0 && __cxa_guard_acquire(&byte_2A415D0) )
      {
        qword_2A415C8 = RBX::Profiler::getToken("UI", "Update Quadtree", -1);
        __cxa_guard_release(&byte_2A415D0);
      }
      v6 = qword_2A415C8;
      v7 = RBX::Profiler::enterRegion(qword_2A415C8);
      RBX::UIQuadTree::processUpdateList(*((RBX::UIQuadTree **)this + 69));
      RBX::Profiler::leaveRegion(v6, v7);
    }
  }
  else
  {
    *((_BYTE *)this + 544) = 0;
  }
}


// Address: 0x178b700 | Name: _ZN3RBX17GuiLayerCollector12loadZVectorsEv
void __fastcall RBX::GuiLayerCollector::loadZVectors(RBX::GuiLayerCollector *this)
{
  RBX::Profiler::Token v2; // r13
  __int64 v3; // r14
  __int64 i; // rbp
  volatile signed __int32 *v5; // rbx
  RBX::UIQuadTree *v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r12
  _QWORD *v9; // rbx
  volatile signed __int32 *v10; // rbp
  __int64 v11; // rdx
  int v12; // eax
  volatile signed __int32 *v13; // xmm0_8
  boost::detail::sp_counted_base *pi; // rbx
  std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>::iterator_type v15; // rdi
  std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *> v16; // rbp
  std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>,true>::difference_type v17; // r14
  unsigned __int64 v18; // rbx
  std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>,true>::value_type *v19; // r12
  std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>,true>::value_type *v20; // rax
  volatile signed __int32 *v21; // xmm0_8
  volatile signed __int32 *v22; // rbx
  char *v23; // r14
  char *v24; // rbp
  volatile signed __int32 *v25; // rbx
  std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>,true>::value_type *v26; // rdi
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::GuiBase>,int> >,boost::shared_ptr<RBX::GuiBase>,int,boost::hash<boost::shared_ptr<RBX::GuiBase> >,std::equal_to<boost::shared_ptr<RBX::GuiBase> > > >::key_type *v27; // rbp
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::GuiBase>,int> >,boost::shared_ptr<RBX::GuiBase>,int,boost::hash<boost::shared_ptr<RBX::GuiBase> >,std::equal_to<boost::shared_ptr<RBX::GuiBase> > > >::key_type *v28; // r12
  int v29; // ebx
  RBX::UIQuadTree *v30; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v32; // [rsp+10h] [rbp-88h]
  boost::shared_ptr<RBX::Instance> instance; // [rsp+20h] [rbp-78h] BYREF
  std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *> __first; // [rsp+38h] [rbp-60h]
  RBX::Profiler::Token v35; // [rsp+40h] [rbp-58h]
  uint64_t enterTimestamp; // [rsp+48h] [rbp-50h]
  __m128i v37; // [rsp+50h] [rbp-48h] BYREF

  if ( !*((_BYTE *)this + 608) )
  {
    RBX::GuiLayerCollector::loadUIQuadTree(this);
    return;
  }
  if ( !(_BYTE)byte_2A415E0 && __cxa_guard_acquire(&byte_2A415E0) )
  {
    qword_2A415D8 = RBX::Profiler::getToken("UI", "Rebuild Z-order list", -1);
    __cxa_guard_release(&byte_2A415E0);
  }
  v2 = qword_2A415D8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A415D8);
  *((_BYTE *)this + 608) = 0;
  v3 = *((_QWORD *)this + 77);
  for ( i = *((_QWORD *)this + 78); v3 != i; i -= 16 )
  {
    v5 = *(volatile signed __int32 **)(i - 8);
    if ( v5 )
    {
      if ( !_InterlockedSub(v5 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
  }
  *((_QWORD *)this + 78) = v3;
  v6 = (RBX::UIQuadTree *)*((_QWORD *)this + 69);
  if ( v6 )
  {
    RBX::UIQuadTree::clear(v6);
    if ( *((_QWORD *)this + 82) )
    {
      v7 = *((_QWORD *)this + 81);
      v8 = *((_QWORD *)this + 85);
      v9 = *(_QWORD **)(v8 + 8 * v7);
      do
      {
        *(_QWORD *)(v8 + 8 * v7) = *v9;
        v10 = (volatile signed __int32 *)v9[3];
        if ( v10 )
        {
          if ( !_InterlockedSub(v10 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
            if ( !_InterlockedSub(v10 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
          }
        }
        operator delete(v9);
        --*((_QWORD *)this + 82);
        v9 = *(_QWORD **)(v8 + 8 * v7);
      }
      while ( v9 );
      v11 = *((_QWORD *)this + 81);
      if ( v11 )
        memset(*((void **)this + 85), 0, 8 * v11);
    }
  }
  v12 = *((_DWORD *)this + 125);
  if ( v12 == 1 )
  {
    *(_OWORD *)ptr = 0;
    v32 = 0;
    RBX::shared_from<RBX::GuiLayerCollector>(this);
    instance = (boost::shared_ptr<RBX::Instance>)_mm_load_si128(&v37);
    v37 = 0;
    v21 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)instance, 78).m128i_u64[0];
    RBX::GuiLayerCollector::loadDescendantsSibling(&instance, (char *)this + 616, ptr);
    if ( v21 )
    {
      if ( !_InterlockedSub(v21 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v21 + 16LL))(v21, *(double *)&v21);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    v22 = (volatile signed __int32 *)v37.m128i_i64[1];
    if ( v37.m128i_i64[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v37.m128i_i64[1] + 8), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
    }
    v23 = (char *)ptr[0];
    if ( !ptr[0] )
      goto LABEL_61;
    v24 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v26 = (std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>,true>::value_type *)ptr[0];
    }
    else
    {
      do
      {
        v25 = (volatile signed __int32 *)*((_QWORD *)v24 - 1);
        if ( v25 )
        {
          if ( !_InterlockedSub(v25 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
            if ( !_InterlockedSub(v25 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
          }
        }
        v24 -= 16;
      }
      while ( v23 != v24 );
      v26 = (std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>,true>::value_type *)ptr[0];
    }
    ptr[1] = v23;
  }
  else
  {
    if ( v12 )
      goto LABEL_61;
    RBX::shared_from<RBX::GuiLayerCollector>(this);
    *(__m128i *)ptr = _mm_load_si128((const __m128i *)&instance);
    instance = 0;
    v13 = (volatile signed __int32 *)_mm_shuffle_epi32(*(__m128i *)ptr, 78).m128i_u64[0];
    RBX::GuiLayerCollector::loadDescendantsGlobal((const boost::shared_ptr<RBX::Instance> *)ptr, (char *)this + 616);
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v13 + 16LL))(v13, *(double *)&v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    pi = instance.pn.pi_;
    if ( instance.pn.pi_ )
    {
      if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v15 = (std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>::iterator_type)*((_QWORD *)this + 77);
    v16.__i = (std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>::iterator_type)*((_QWORD *)this + 78);
    v17 = v16.__i - v15;
    if ( (char *)v16.__i - (char *)v15 <= 0 )
    {
      v19 = 0;
      v18 = 0;
    }
    else
    {
      __first.__i = (std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>::iterator_type)*((_QWORD *)this + 77);
      v35 = v2;
      v18 = v16.__i - v15;
      v19 = 0;
      while ( 1 )
      {
        v20 = (std::__iterator_traits_impl<std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>,true>::value_type *)operator new(16 * v18, (const std::nothrow_t *)&std::nothrow);
        if ( v20 )
          break;
        v18 >>= 1;
        if ( !v18 )
        {
          v18 = 0;
          goto LABEL_55;
        }
      }
      v19 = v20;
LABEL_55:
      v2 = v35;
      v15 = __first.__i;
    }
    std::__stable_sort<RBX::ZIndexComparator &,std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>>(
      (std::__wrap_iter<boost::shared_ptr<RBX::GuiBase> *>)v15,
      v16,
      (RBX::ZIndexComparator *)ptr,
      v17,
      v19,
      v18);
    if ( !v19 )
      goto LABEL_61;
    v26 = v19;
  }
  operator delete(v26);
LABEL_61:
  v27 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::GuiBase>,int> >,boost::shared_ptr<RBX::GuiBase>,int,boost::hash<boost::shared_ptr<RBX::GuiBase> >,std::equal_to<boost::shared_ptr<RBX::GuiBase> > > >::key_type *)*((_QWORD *)this + 77);
  v28 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::GuiBase>,int> >,boost::shared_ptr<RBX::GuiBase>,int,boost::hash<boost::shared_ptr<RBX::GuiBase> >,std::equal_to<boost::shared_ptr<RBX::GuiBase> > > >::key_type *)*((_QWORD *)this + 78);
  if ( v27 != v28 )
  {
    v29 = 0;
    do
    {
      v30 = (RBX::UIQuadTree *)*((_QWORD *)this + 69);
      if ( v30 )
      {
        RBX::UIQuadTree::insert(v30, v27, v29);
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::GuiBase> const,int>>,boost::shared_ptr<RBX::GuiBase>,int,boost::hash<boost::shared_ptr<RBX::GuiBase>>,std::equal_to<boost::shared_ptr<RBX::GuiBase>>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::GuiBase>,int> >,boost::shared_ptr<RBX::GuiBase>,int,boost::hash<boost::shared_ptr<RBX::GuiBase> >,std::equal_to<boost::shared_ptr<RBX::GuiBase> > > > *)((char *)this + 640),
          v27)->second = v29++;
      }
      ++v27;
    }
    while ( v28 != v27 );
  }
  *((_BYTE *)this + 544) = 0;
  RBX::Profiler::leaveRegion(v2, enterTimestamp);
}


// Address: 0x178bd90 | Name: _ZN3RBX17GuiLayerCollector8render2dEPNS_5AdornE
void __fastcall RBX::GuiLayerCollector::render2d(RBX::GuiLayerCollector *this, RBX::Adorn *adorn)
{
  (*(void (__fastcall **)(RBX::GuiLayerCollector *, RBX::Adorn *, _QWORD))(*(_QWORD *)this + 496LL))(this, adorn, 0);
}


// Address: 0x178bda0 | Name: _ZThn128_N3RBX17GuiLayerCollector8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::GuiLayerCollector::render2d(RBX::GuiLayerCollector *this, RBX::Adorn *adorn)
{
  (*(void (__fastcall **)(char *, RBX::Adorn *, _QWORD))(*((_QWORD *)this - 16) + 496LL))((char *)this - 128, adorn, 0);
}


// Address: 0x178bdc0 | Name: _ZN3RBX17GuiLayerCollector15render2dContextEPNS_5AdornEPKNS_8InstanceE
void __fastcall RBX::GuiLayerCollector::render2dContext(
        RBX::GuiLayerCollector *this,
        RBX::Adorn *adorn,
        const RBX::Instance *context)
{
  __m128i v3; // xmm0
  __m128i si128; // xmm1
  RBX::GuiLayerCollector *v6; // r14
  RBX::Profiler::Token v7; // r15
  __m128i *v8; // rbp
  char *v9; // rax
  __m128i v10; // xmm0
  boost::shared_ptr<RBX::GfxGui> v11; // xmm0
  __int64 v12; // rax
  _QWORD *v13; // rbp
  _QWORD *v14; // rbx
  __int64 v15; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v17; // ecx
  __int64 v18; // r15
  __int64 v19; // rbp
  unsigned __int64 v20; // rbp
  unsigned __int64 v21; // r13
  __int64 i; // r14
  __int64 v23; // rax
  void (__fastcall *v24)(boost::function1<void,RBX::Adorn *>::dummy *); // rcx
  boost::shared_ptr<RBX::GfxGui>_0 *v25; // r13
  RBX::GuiLayerCollector *v26; // rax
  RBX::GuiLayerCollector *v27; // rbp
  __int64 v28; // rbx
  RBX::Reflection::ClassDescriptor *v29; // rax
  RBX::GuiService **v30; // rax
  RBX::GuiService *v31; // rbp
  RBX::GuiObject *SelectedGuiObject; // rax
  __int64 v33; // rax
  __int64 v34; // rbx
  RBX::Reflection::ClassDescriptor *v35; // rax
  RBX::BasePlayerGui *v36; // rdx
  RBX::Profiler::Token token; // [rsp+8h] [rbp-60h]
  boost::shared_ptr<RBX::GfxGui> v38; // [rsp+10h] [rbp-58h] BYREF
  uint64_t enterTimestamp; // [rsp+20h] [rbp-48h]
  boost::shared_ptr<RBX::GfxGui>_0 *gui; // [rsp+28h] [rbp-40h]
  const RBX::Instance *v41; // [rsp+30h] [rbp-38h]

  v6 = this;
  if ( !(_BYTE)byte_2A415F0 && __cxa_guard_acquire(&byte_2A415F0) )
  {
    qword_2A415E8 = RBX::Profiler::getToken("UI", "GuiLayerCollector::render2dContext", -1);
    __cxa_guard_release(&byte_2A415F0);
  }
  v7 = qword_2A415E8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A415E8);
  v8 = (__m128i *)((char *)this + 528);
  if ( !*((_QWORD *)this + 66) )
  {
    v9 = (char *)operator new(0xB0u);
    v10 = _mm_cvtsi32_si128(0x3F800000u);
    *(__m128i *)v9 = v10;
    *((__m128i *)v9 + 1) = v10;
    *((_DWORD *)v9 + 8) = 1065353216;
    *(_OWORD *)(v9 + 88) = 0;
    *(_OWORD *)(v9 + 67) = 0;
    *(_OWORD *)(v9 + 52) = 0;
    *(_OWORD *)(v9 + 36) = 0;
    v9[105] = 1;
    *((_OWORD *)v9 + 10) = 0;
    *((_OWORD *)v9 + 9) = 0;
    *((_OWORD *)v9 + 8) = 0;
    *((_OWORD *)v9 + 7) = 0;
    boost::shared_ptr<RBX::GfxGui>::shared_ptr<RBX::GfxGui>(&v38, (RBX::GfxGui *)v9);
    v11 = (boost::shared_ptr<RBX::GfxGui>)_mm_loadu_si128(v8);
    si128 = _mm_load_si128((const __m128i *)&v38);
    *v8 = si128;
    v38 = v11;
    v3 = _mm_shuffle_epi32((__m128i)v11, 78);
    if ( v3.m128i_i64[0] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v3.m128i_i64[0] + 8), 1u) )
      {
        (*(void (__fastcall **)(__int64, double))(*(_QWORD *)v3.m128i_i64[0] + 16LL))(
          v3.m128i_i64[0],
          *(double *)v3.m128i_i64);
        if ( !_InterlockedSub((volatile signed __int32 *)(v3.m128i_i64[0] + 12), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v3.m128i_i64[0] + 24LL))(v3.m128i_i64[0]);
      }
    }
    v8 = (__m128i *)((char *)this + 528);
  }
  (*(void (__fastcall **)(RBX::GuiLayerCollector *, RBX::Adorn *))(*(_QWORD *)this + 544LL))(this, adorn);
  if ( RBX::GfxGui::needsRecording((RBX::GfxGui *)v8->m128i_i64[0]) )
  {
    RBX::Adorn::beginRecordingGfxGui(adorn, (const boost::shared_ptr<RBX::GfxGui>_0 *)v8);
    RBX::GuiLayerCollector::loadZVectors(this);
    v12 = *((_QWORD *)this + 69);
    gui = (boost::shared_ptr<RBX::GfxGui>_0 *)v8;
    if ( v12 )
    {
      *((_BYTE *)this + 545) = 1;
      v13 = *(_QWORD **)v12;
      v14 = *(_QWORD **)(v12 + 8);
      if ( *(_QWORD **)v12 != v14 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD, RBX::Adorn *))(*(_QWORD *)*v13 + 336LL))(*v13, adorn);
          (*(void (__fastcall **)(__int64, RBX::Adorn *, const RBX::Instance *))(*(_QWORD *)(*v13 + 128LL) + 40LL))(
            *v13 + 128LL,
            adorn,
            context);
          (*(void (__fastcall **)(_QWORD, RBX::Adorn *))(*(_QWORD *)*v13 + 344LL))(*v13, adorn);
          v13 += 3;
        }
        while ( v14 != v13 );
      }
      *((_BYTE *)this + 545) = 0;
    }
    else
    {
      v15 = *((_QWORD *)this + 3);
      token = v7;
      DescriptorPtr = Class_getDescriptorPtr(0);
      v17 = *(unsigned __int16 *)(v15 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
      LODWORD(DescriptorPtr) = *((unsigned __int16 *)DescriptorPtr + 364);
      v41 = context;
      if ( v17 <= (unsigned int)DescriptorPtr )
      {
        *(double *)v3.m128i_i64 = (*(double (__fastcall **)(RBX::Adorn *))(*(_QWORD *)adorn + 104LL))(adorn);
        v38 = (boost::shared_ptr<RBX::GfxGui>)_mm_unpacklo_epi64(v3, si128);
      }
      else
      {
        v38 = (boost::shared_ptr<RBX::GfxGui>)_mm_loadu_si128((const __m128i *)((char *)this + 504));
      }
      v18 = *((_QWORD *)this + 77);
      v19 = *((_QWORD *)this + 78) - v18;
      if ( v19 )
      {
        v20 = v19 >> 4;
        v21 = 1;
        for ( i = 0; ; i += 16 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64, boost::shared_ptr<RBX::GfxGui> *))(*(_QWORD *)(*(_QWORD *)(v18 + i) + 128LL)
                                                                                            + 24LL))(
                 *(_QWORD *)(v18 + i) + 128LL,
                 &v38) )
          {
            (*(void (__fastcall **)(_QWORD, RBX::Adorn *))(**(_QWORD **)(v18 + i) + 336LL))(*(_QWORD *)(v18 + i), adorn);
            (*(void (__fastcall **)(__int64, RBX::Adorn *, const RBX::Instance *))(*(_QWORD *)(*(_QWORD *)(v18 + i)
                                                                                             + 128LL)
                                                                                 + 40LL))(
              *(_QWORD *)(v18 + i) + 128LL,
              adorn,
              v41);
            (*(void (__fastcall **)(_QWORD, RBX::Adorn *))(**(_QWORD **)(v18 + i) + 344LL))(*(_QWORD *)(v18 + i), adorn);
          }
          if ( v21 >= v20 )
            break;
          v18 = *((_QWORD *)this + 77);
          ++v21;
        }
      }
      v7 = token;
      v6 = this;
    }
    v23 = *((_QWORD *)v6 + 22);
    v24 = boost::function1<void,RBX::Adorn *>::dummy::nonnull;
    if ( !v23 )
      v24 = 0;
    v25 = gui;
    if ( v24 )
    {
      if ( !v23 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&v38, "call to empty boost::function");
        v38.px = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v38);
      }
      (*(void (__fastcall **)(__int64, RBX::Adorn *))((v23 & 0xFFFFFFFFFFFFFFFELL) + 8))((__int64)v6 + 184, adorn);
    }
    v26 = (RBX::GuiLayerCollector *)*((_QWORD *)v6 + 11);
    if ( v26 )
    {
      do
      {
        v27 = v26;
        v26 = (RBX::GuiLayerCollector *)*((_QWORD *)v26 + 11);
      }
      while ( v26 );
    }
    else
    {
      v27 = v6;
    }
    v28 = *((_QWORD *)v27 + 3);
    v29 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v28 + 726) - (unsigned int)*((unsigned __int16 *)v29 + 363) <= *((unsigned __int16 *)v29
                                                                                              + 364) )
    {
      v30 = (RBX::GuiService **)RBX::ServiceProvider::refByClass<RBX::GuiService>(v27);
      v31 = *v30;
      if ( *v30 )
      {
        SelectedGuiObject = RBX::GuiService::getSelectedGuiObject(*v30);
        while ( SelectedGuiObject )
        {
          SelectedGuiObject = (RBX::GuiObject *)SelectedGuiObject->parent;
          if ( SelectedGuiObject == (RBX::GuiObject *)v6 )
          {
            while ( 1 )
            {
              v33 = *((_QWORD *)v6 + 11);
              if ( !v33 )
                break;
              v6 = (RBX::GuiLayerCollector *)*((_QWORD *)v6 + 11);
              v34 = *(_QWORD *)(v33 + 24);
              v35 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v34 + 726) - (unsigned int)*((unsigned __int16 *)v35 + 363) <= *((unsigned __int16 *)v35 + 364) )
              {
                v36 = v6;
                goto LABEL_42;
              }
            }
            v36 = 0;
LABEL_42:
            RBX::GuiService::tryRenderSelectionFrame(v31, adorn, v36);
            break;
          }
        }
      }
    }
    RBX::Adorn::finishRecordingGfxGui(adorn);
    RBX::Adorn::drawGfxGui(adorn, v25);
  }
  else
  {
    RBX::Adorn::drawGfxGui(adorn, (const boost::shared_ptr<RBX::GfxGui>_0 *)v8);
  }
  RBX::Profiler::leaveRegion(v7, enterTimestamp);
}


// Address: 0x178c270 | Name: _ZThn128_N3RBX17GuiLayerCollector15render2dContextEPNS_5AdornEPKNS_8InstanceE
void __fastcall `non-virtual thunk to'RBX::GuiLayerCollector::render2dContext(
        RBX::GuiLayerCollector *this,
        RBX::Adorn *adorn,
        const RBX::Instance *context)
{
  RBX::GuiLayerCollector::render2dContext((RBX::GuiLayerCollector *)((char *)this - 128), adorn, context);
}


// Address: 0x178c280 | Name: _ZN3RBX17GuiLayerCollector16doProcessGestureERKN5boost10shared_ptrINS_7GuiBaseEEENS_10GuiGestureERKNS2_IKNSt3__16vectorINS_10Reflection7VariantENS8_9allocatorISB_EEEEEERKNS2_IKNSA_5TupleEEE
RBX::GuiResponse *__fastcall RBX::GuiLayerCollector::doProcessGesture(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GuiLayerCollector *this,
        const boost::shared_ptr<RBX::GuiBase> *guiBase,
        RBX::GuiGesture_0 gesture,
        const boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *touchPositions,
        const boost::shared_ptr<const RBX::Reflection::Tuple> *args)
{
  if ( guiBase->px )
  {
    (*((void (__fastcall **)(RBX::GuiResponse *, boost::shared_ptr<RBX::GuiBase>::element_type *, _QWORD, const boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *, const boost::shared_ptr<const RBX::Reflection::Tuple> *))guiBase->px->_vptr$EventSource
     + 40))(
      retstr,
      guiBase->px,
      (unsigned int)gesture,
      touchPositions,
      args);
  }
  else
  {
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
  }
  return retstr;
}


// Address: 0x178c2c0 | Name: _ZN3RBX17GuiLayerCollector14processGestureENS_10GuiGestureERKN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEERKNS3_IKNS6_5TupleEEE
RBX::GuiResponse *__fastcall RBX::GuiLayerCollector::processGesture(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GuiLayerCollector *this,
        RBX::GuiGesture_0 gesture,
        const boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *touchPositions,
        const boost::shared_ptr<const RBX::Reflection::Tuple> *args)
{
  RBX::GuiLayerCollector *v6; // rbp
  RBX::Profiler::Token v8; // r12
  uint64_t v9; // r13
  const RBX::UIQuadTree *v10; // r13
  __m128 v11; // xmm0
  const RBX::Reflection::Variant *v12; // r15
  const RBX::Reflection::Variant *v13; // r12
  std::__wrap_iter<const RBX::UIQuadTree::GuiUpdateStruct *>::iterator_type v14; // rbp
  std::__wrap_iter<const RBX::UIQuadTree::GuiUpdateStruct *>::iterator_type v15; // r12
  RBX::UIQuadTree::GuiUpdateStruct *i; // r13
  std::__wrap_iter<RBX::UIQuadTree::GuiUpdateStruct *>::iterator_type v17; // rbx
  volatile signed __int32 *v18; // rbp
  std::__wrap_iter<RBX::UIQuadTree::GuiUpdateStruct *>::iterator_type v19; // rdi
  boost::weak_ptr<RBX::Instance> *p_target; // r15
  int j; // r13d
  boost::shared_ptr<RBX::GuiBase>::element_type *px; // rsi
  boost::detail::sp_counted_base *v23; // rdi
  int v25; // ebp
  __int64 v26; // rbx
  __int64 v27; // rsi
  boost::detail::sp_counted_base *pi; // rdi
  const RBX::UIQuadTree::GuiUpdateStruct *v29; // r12
  std::__wrap_iter<const RBX::UIQuadTree::GuiUpdateStruct *>::iterator_type v30; // rbx
  volatile signed __int32 *v31; // rbp
  RBX::UIQuadTree::GuiUpdateStruct *v32; // rdi
  bool v33; // zf
  RBX::GuiGesture_0 v34; // [rsp+Ch] [rbp-9Ch]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-98h]
  uint64_t enterTimestamp; // [rsp+18h] [rbp-90h]
  std::vector<RBX::UIQuadTree::GuiUpdateStruct>::const_iterator __position[2]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v38; // [rsp+30h] [rbp-78h]
  const boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *v39; // [rsp+40h] [rbp-68h]
  const boost::shared_ptr<const RBX::Reflection::Tuple> *v40; // [rsp+48h] [rbp-60h]
  RBX::GuiLayerCollector *v41; // [rsp+50h] [rbp-58h]
  std::__wrap_iter<RBX::UIQuadTree::GuiUpdateStruct *> __first; // [rsp+58h] [rbp-50h]
  std::__wrap_iter<RBX::UIQuadTree::GuiUpdateStruct *> __last; // [rsp+60h] [rbp-48h]
  RBX::Vector2 point; // [rsp+70h] [rbp-38h] BYREF

  v40 = args;
  v39 = touchPositions;
  v6 = this;
  v41 = this;
  if ( !(_BYTE)byte_2A41600 && __cxa_guard_acquire(&byte_2A41600) )
  {
    qword_2A415F8 = RBX::Profiler::getToken("Input", "GuiLayerCollector::processGesture", -1);
    __cxa_guard_release(&byte_2A41600);
    v6 = v41;
  }
  v8 = qword_2A415F8;
  v9 = RBX::Profiler::enterRegion(qword_2A415F8);
  if ( gesture == RBX::GuiGesture::None_0 || !v40->px )
  {
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
  }
  else
  {
    enterTimestamp = v9;
    RBX::GuiLayerCollector::loadZVectors(v6);
    v34 = gesture;
    v10 = (const RBX::UIQuadTree *)*((_QWORD *)v6 + 69);
    if ( !v10 )
    {
      p_target = &retstr->target;
      v25 = ((*((_QWORD *)v6 + 78) - *((_QWORD *)v6 + 77)) >> 4) - 1;
      if ( v25 < 0 )
      {
        v9 = enterTimestamp;
      }
      else
      {
        v26 = 16LL * v25;
        v9 = enterTimestamp;
        do
        {
          v27 = *(_QWORD *)(*((_QWORD *)v41 + 77) + v26);
          if ( v27 )
          {
            (*(void (__fastcall **)(RBX::GuiResponse *, __int64, _QWORD, const boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *, const boost::shared_ptr<const RBX::Reflection::Tuple> *))(*(_QWORD *)v27 + 320LL))(
              retstr,
              v27,
              (unsigned int)v34,
              v39,
              v40);
            if ( retstr->response == RBX::GuiResponse::ResponseType::SUNK )
              goto LABEL_31;
          }
          else
          {
            *(_QWORD *)&retstr->response = 0;
            retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
            *p_target = 0;
          }
          pi = retstr->target.pn.pi_;
          if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          v26 -= 16;
          --v25;
        }
        while ( v25 >= 0 );
      }
      goto LABEL_56;
    }
    token = v8;
    v11 = 0;
    *(_OWORD *)&__position[0].__i = 0;
    v38 = 0;
    v12 = *(const RBX::Reflection::Variant **)v39->px;
    v13 = (const RBX::Reflection::Variant *)*((_QWORD *)v39->px + 1);
    if ( v12 == v13 )
    {
      v14 = 0;
      v15 = 0;
    }
    else
    {
      while ( 1 )
      {
        *(G3D::Vector2 *)v11.m128_f32 = RBX::Reflection::Variant::get<G3D::Vector2>(v12);
        _mm_storel_ps((double *)&point, v11);
        RBX::UIQuadTree::query(v10, &point);
        std::vector<RBX::UIQuadTree::GuiUpdateStruct>::insert<std::__wrap_iter<RBX::UIQuadTree::GuiUpdateStruct*>>(
          (std::vector<RBX::UIQuadTree::GuiUpdateStruct> *)__position,
          __position[1],
          __first,
          __last);
        i = __first.__i;
        if ( __first.__i )
        {
          v17 = __last.__i;
          if ( __last.__i == __first.__i )
          {
            v19 = __first.__i;
          }
          else
          {
            do
            {
              v18 = (volatile signed __int32 *)v17[-1].guiBase.pn.pi_;
              if ( v18 )
              {
                if ( !_InterlockedSub(v18 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
                  if ( !_InterlockedSub(v18 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
                }
              }
              --v17;
            }
            while ( i != v17 );
            v19 = __first.__i;
            v6 = v41;
          }
          __last.__i = i;
          operator delete(v19);
        }
        if ( ++v12 == v13 )
          break;
        v10 = (const RBX::UIQuadTree *)*((_QWORD *)v6 + 69);
      }
      v15 = __position[0].__i;
      v14 = __position[1].__i;
    }
    p_target = &retstr->target;
    for ( j = 0; v15 != v14; --v14 )
    {
      px = v14[-1].guiBase.px;
      if ( px )
      {
        (*((void (__fastcall **)(RBX::GuiResponse *, boost::shared_ptr<RBX::GuiBase>::element_type *, _QWORD, const boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *, const boost::shared_ptr<const RBX::Reflection::Tuple> *))px->_vptr$EventSource
         + 40))(
          retstr,
          px,
          (unsigned int)v34,
          v39,
          v40);
        if ( retstr->response == RBX::GuiResponse::ResponseType::SUNK )
        {
          j = 1;
          break;
        }
      }
      else
      {
        *(_QWORD *)&retstr->response = 0;
        retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
        *p_target = 0;
      }
      v23 = retstr->target.pn.pi_;
      if ( v23 && !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
    v29 = __position[0].__i;
    if ( __position[0].__i )
    {
      v30 = __position[1].__i;
      if ( __position[1].__i == __position[0].__i )
      {
        v32 = (RBX::UIQuadTree::GuiUpdateStruct *)__position[0].__i;
      }
      else
      {
        do
        {
          v31 = (volatile signed __int32 *)v30[-1].guiBase.pn.pi_;
          if ( v31 )
          {
            if ( !_InterlockedSub(v31 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
              if ( !_InterlockedSub(v31 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
            }
          }
          --v30;
        }
        while ( v29 != v30 );
        v32 = (RBX::UIQuadTree::GuiUpdateStruct *)__position[0].__i;
      }
      __position[1].__i = v29;
      operator delete(v32);
    }
    v33 = j == 0;
    v8 = token;
    v9 = enterTimestamp;
    if ( v33 )
    {
LABEL_56:
      *(_QWORD *)&retstr->response = 0;
      retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
      *p_target = 0;
    }
  }
LABEL_31:
  RBX::Profiler::leaveRegion(v8, v9);
  return retstr;
}


// Address: 0x178c810 | Name: _ZN3RBX17GuiLayerCollector25getGuiObjectsForSelectionERNSt3__16vectorIPNS_9GuiObjectENS1_9allocatorIS4_EEEE
void __fastcall RBX::GuiLayerCollector::getGuiObjectsForSelection(
        RBX::GuiLayerCollector *this,
        std::vector<RBX::GuiObject *> *guiObjects)
{
  __int64 v3; // rdx
  RBX::GuiLayerCollector *v4; // rax
  RBX::GuiLayerCollector *v5; // rbx
  __int64 v6; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::GuiObject *v9; // r14
  RBX::GuiObject *v10; // r12
  RBX::GuiObject *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r15
  RBX::GuiObject *v17; // rbx
  const RBX::Reflection::ClassDescriptor *v18; // rbp
  RBX::Reflection::ClassDescriptor *v19; // rax
  RBX::GuiObject *v20; // rax
  std::vector<RBX::GuiObject *> *v21; // rdi
  RBX::GuiObject **v22; // rax
  volatile signed __int32 *v23; // [rsp+8h] [rbp-50h]
  RBX::GuiObject *__x[2]; // [rsp+10h] [rbp-48h] BYREF
  std::vector<RBX::GuiObject *> *v25; // [rsp+20h] [rbp-38h]

  v25 = guiObjects;
  RBX::GuiLayerCollector::loadZVectors(this);
  if ( !this )
    goto LABEL_15;
  v4 = (RBX::GuiLayerCollector *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    do
    {
      v5 = v4;
      v4 = (RBX::GuiLayerCollector *)*((_QWORD *)v4 + 11);
    }
    while ( v4 );
  }
  else
  {
    v5 = this;
  }
  v6 = *((_QWORD *)v5 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  v3 = *((unsigned __int16 *)DescriptorPtr + 363);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)v3 > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v5)->px) == 0 )
  {
LABEL_15:
    v9 = 0;
    v23 = 0;
LABEL_16:
    v10 = 0;
    goto LABEL_17;
  }
  guiObjects = (std::vector<RBX::GuiObject *> *)RBX::GuiService::getSelectedGuiObject((RBX::GuiService *)px);
  RBX::shared_from<RBX::GuiObject>(__x, (RBX::GuiObject *)guiObjects);
  v9 = __x[0];
  v23 = (volatile signed __int32 *)__x[1];
  if ( !__x[0] )
  {
    v9 = 0;
    goto LABEL_16;
  }
  v10 = 0;
  parent = __x[0];
  while ( 1 )
  {
    parent = (RBX::GuiObject *)parent->parent;
    if ( !parent )
      break;
    descriptor = parent->descriptor;
    v13 = Class_getDescriptorPtr(0);
    v3 = *((unsigned __int16 *)v13 + 363);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)v3 <= *((unsigned __int16 *)v13 + 364) )
    {
      v10 = 0;
      if ( RBX::GuiObject::isCurrentlyVisible(parent) )
        v10 = parent;
      break;
    }
  }
LABEL_17:
  v14 = *((_QWORD *)this + 77);
  v15 = (unsigned int)((unsigned __int64)(*((_QWORD *)this + 78) - v14) >> 4) - 1;
  if ( (int)v15 >= 0 )
  {
    v16 = (int)v15;
    while ( 1 )
    {
      v15 = 16 * v16;
      v17 = *(RBX::GuiObject **)(v14 + 16 * v16);
      if ( v9 == v17 )
        goto LABEL_24;
      if ( !v17
        || (v18 = v17->descriptor,
            v19 = Class_getDescriptorPtr(0),
            v3 = *((unsigned __int16 *)v19 + 363),
            v15 = *((unsigned __int16 *)v18 + 363) - (unsigned int)v3,
            (unsigned int)v15 > *((unsigned __int16 *)v19 + 364)) )
      {
        __x[0] = 0;
        goto LABEL_24;
      }
      __x[0] = v17;
      if ( v17->selectable )
      {
        if ( !RBX::GuiObject::isCurrentlyVisible(v17) )
        {
          if ( !v10 )
            goto LABEL_24;
          v20 = __x[0];
          while ( 1 )
          {
            v20 = (RBX::GuiObject *)v20->parent;
            if ( v20 == v10 )
              break;
            if ( !v20 )
              goto LABEL_24;
          }
        }
        v21 = v25;
        v22 = (RBX::GuiObject **)*((_QWORD *)v25 + 1);
        if ( v22 == *((RBX::GuiObject ***)v25 + 2) )
        {
          guiObjects = (std::vector<RBX::GuiObject *> *)__x;
          std::vector<RBX::GuiObject *>::__push_back_slow_path<RBX::GuiObject * const&>(v25, __x);
        }
        else
        {
          v15 = (__int64)__x[0];
          *v22 = __x[0];
          *((_QWORD *)v21 + 1) += 8LL;
        }
      }
LABEL_24:
      if ( (int)--v16 < 0 )
        break;
      v14 = *((_QWORD *)this + 77);
    }
  }
  if ( v23 && !_InterlockedSub(v23 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, std::vector<RBX::GuiObject *> *, __int64, __int64))(*(_QWORD *)v23 + 16LL))(
      v23,
      guiObjects,
      v3,
      v15);
    if ( !_InterlockedSub(v23 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
  }
}


// Address: 0x178caa0 | Name: _ZN3RBX17GuiLayerCollector11onHeartbeatERKNS_9HeartbeatE
void __fastcall RBX::GuiLayerCollector::onHeartbeat(RBX::GuiLayerCollector *this, const RBX::Heartbeat *heartbeatEvent)
{
  __int128 v2; // [rsp+0h] [rbp-18h] BYREF
  char v3; // [rsp+10h] [rbp-8h]

  v2 = *(_OWORD *)&heartbeatEvent->gameTime;
  v3 = 0;
  (*(void (__fastcall **)(RBX::GuiLayerCollector *, __int128 *))(*(_QWORD *)this + 520LL))(this, &v2);
}


// Address: 0x178cad0 | Name: _ZThn456_N3RBX17GuiLayerCollector11onHeartbeatERKNS_9HeartbeatE
void __fastcall `non-virtual thunk to'RBX::GuiLayerCollector::onHeartbeat(
        RBX::GuiLayerCollector *this,
        const RBX::Heartbeat *heartbeatEvent)
{
  __int128 v2; // [rsp+0h] [rbp-18h] BYREF
  char v3; // [rsp+10h] [rbp-8h]

  v2 = *(_OWORD *)&heartbeatEvent->gameTime;
  v3 = 0;
  (*(void (__fastcall **)(char *, __int128 *))(*((_QWORD *)this - 57) + 520LL))((char *)this - 456, &v2);
}


// Address: 0x178cb00 | Name: _ZN3RBX17GuiLayerCollector9onSteppedERKNS_7SteppedE
void __fastcall RBX::GuiLayerCollector::onStepped(RBX::GuiLayerCollector *this, const RBX::Stepped *event)
{
  (*(void (__fastcall **)(RBX::GuiLayerCollector *, const RBX::Stepped *))(*(_QWORD *)this + 520LL))(this, event);
}


// Address: 0x178cb10 | Name: _ZThn472_N3RBX17GuiLayerCollector9onSteppedERKNS_7SteppedE
void __fastcall `non-virtual thunk to'RBX::GuiLayerCollector::onStepped(
        RBX::GuiLayerCollector *this,
        const RBX::Stepped *event)
{
  (*(void (__fastcall **)(char *, const RBX::Stepped *))(*((_QWORD *)this - 59) + 520LL))((char *)this - 472, event);
}


// Address: 0x178cb30 | Name: _ZN3RBX17GuiLayerCollector11stepLayoutsERKNS_7SteppedE
void __fastcall RBX::GuiLayerCollector::stepLayouts(RBX::GuiLayerCollector *this, const RBX::Stepped *event)
{
  if ( *((_BYTE *)this + 608) || *((_BYTE *)this + 544) || (*(_BYTE *)(*((_QWORD *)this + 48) + 176LL) & 0x13) != 0 )
  {
    RBX::GuiLayerCollector::loadZVectors(this);
    (*(void (__fastcall **)(RBX::GuiLayerCollector *, const char *))(*(_QWORD *)this + 464LL))(this, "Rendering");
  }
}


// Address: 0x178cbc0 | Name: _ZN3RBX17GuiLayerCollector17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::GuiLayerCollector::onServiceProvider(
        RBX::GuiLayerCollector *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  volatile signed __int32 *v6; // rdi
  RBX::RunService *v7; // rsi
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rdi
  RBX::GuiService *v10; // rax
  RBX::GuiService *v11; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  unsigned int v13; // r15d
  void *v14; // rbp
  rbx::signals::signal_base *v15; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v18; // [rsp+10h] [rbp-38h]

  v6 = (volatile signed __int32 *)*((_QWORD *)this + 87);
  *((_OWORD *)this + 43) = 0;
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 94);
  if ( newProvider )
  {
    v7 = RBX::ServiceProvider::create<RBX::RunService>(newProvider);
    RBX::shared_from<RBX::RunService>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&other, v7);
    *((rbx::signals::connection *)this + 86) = other;
    v8 = v18;
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 87);
    if ( v18 != v9 )
    {
      if ( v18 )
      {
        _InterlockedAdd(v18 + 3, 1u);
        v9 = (volatile signed __int32 *)*((_QWORD *)this + 87);
      }
      if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      *((_QWORD *)this + 87) = v8;
      v8 = v18;
    }
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
  }
  if ( oldProvider )
  {
    v10 = RBX::ServiceProvider::create<RBX::GuiService>(oldProvider);
    if ( v10 )
      RBX::GuiService::removeLayerCollectorForUpdate(v10, this);
  }
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    v11 = RBX::ServiceProvider::create<RBX::GuiService>(newProvider);
    if ( v11 )
      RBX::GuiService::addLayerCollectorForUpdate(v11, this);
    px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(newProvider)->px;
    if ( px )
    {
      v13 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v14 = operator new(0x30u);
      v15 = (rbx::signals::signal_base *)&px[2].RBX::GuidItem<RBX::Instance>;
      *(_QWORD *)v14 = 0x100000000LL;
      *((_QWORD *)v14 + 1) = rbx::signals::slot_with_functor<RBX::GuiLayerCollector::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_1,boost::shared_ptr<RBX::Instance>,bool>::do_call;
      *((_QWORD *)v14 + 2) = rbx::signals::slot_with_functor<RBX::GuiLayerCollector::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_1,boost::shared_ptr<RBX::Instance>,bool>::do_dtor;
      *((_QWORD *)v14 + 3) = 0;
      *((_QWORD *)v14 + 4) = v15;
      *((_QWORD *)v14 + 5) = this;
      rbx::signals::signal_base::insert(v15, (rbx::signals::slot_base *)v14);
      other.weak_slot.p_ = (rbx::signals::slot_base *)v14;
      _InterlockedAdd((volatile signed __int32 *)v14 + 1, 1u);
      RBX::Memory::setCurrentCategory(v13);
      if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 94, &other) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 94);
        rbx::signals::connection::operator=((rbx::signals::connection *)this + 94, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ )
      {
        if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
          operator delete(p);
      }
    }
  }
}


// Address: 0x178ce20 | Name: _ZNK3RBX17GuiLayerCollector24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::GuiLayerCollector::isPropertyHiddenInStudio(
        const RBX::GuiLayerCollector *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return 0;
}


// Address: 0x178ce30 | Name: _ZN3RBX17GuiLayerCollector7processERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::GuiLayerCollector::process(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GuiLayerCollector *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  RBX::GuiLayerCollector::processWithMouseOverOption(retstr, this, event, 1);
  return retstr;
}


// Address: 0x178ce50 | Name: _ZN3RBX17GuiLayerCollector26processWithMouseOverOptionERKN5boost10shared_ptrINS_11InputObjectEEEb
RBX::GuiResponse *__fastcall RBX::GuiLayerCollector::processWithMouseOverOption(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GuiLayerCollector *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        bool sinkIfMouseOver)
{
  boost::detail::sp_counted_base *v7; // rdi
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::atomic_int_least32_t use_count; // eax
  RBX::Instance *px; // rsi
  boost::detail::atomic_int_least32_t v12; // ett
  RBX::GuiResponse v13; // [rsp+0h] [rbp-58h] BYREF
  boost::weak_ptr<RBX::Instance> v14; // [rsp+20h] [rbp-38h] BYREF

  RBX::GuiLayerCollector::processDescendants(&v13, this, event);
  if ( *((_DWORD *)event->px + 32) <= 4u
    && v13.response != RBX::GuiResponse::ResponseType::SUNK
    && v13.mouseWasOver == RBX::GuiResponse::MouseOverType::MOUSE_OVER
    && sinkIfMouseOver )
  {
    *(_QWORD *)&retstr->response = 1;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
    pi = v13.target.pn.pi_;
    if ( v13.target.pn.pi_ )
    {
      use_count = v13.target.pn.pi_->use_count_;
      px = 0;
      while ( use_count )
      {
        v12 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v12 == use_count )
        {
          px = v13.target.px;
          goto LABEL_17;
        }
      }
      pi = 0;
    }
    else
    {
      pi = 0;
      px = 0;
    }
LABEL_17:
    RBX::weak_from<RBX::Instance>(&v14.px, px);
    retstr->target = v14;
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
    *retstr = v13;
    v13.target = 0;
  }
  v7 = v13.target.pn.pi_;
  if ( v13.target.pn.pi_ && !_InterlockedSub(&v13.target.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
  return retstr;
}


// Address: 0x178d000 | Name: _ZN3RBX17GuiLayerCollector18processDescendantsERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::GuiLayerCollector::processDescendants(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GuiLayerCollector *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v4; // xmm0
  __int64 v5; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiLayerCollector *v7; // rax
  RBX::GuiLayerCollector *v8; // rbx
  __int64 v9; // r15
  RBX::Reflection::ClassDescriptor *v10; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __m128 v12; // xmm2
  RBX::UIQuadTree *v13; // r15
  RBX::UIQuadTree *v14; // rbx
  __m128 v15; // xmm0
  const RBX::InputObject *v16; // rdi
  unsigned int v17; // eax
  const RBX::UIQuadTree *v18; // rbx
  boost::detail::sp_counted_base *p_ptr; // rdi
  boost::shared_ptr<RBX::GuiBase> *v20; // r15
  boost::shared_ptr<RBX::GuiBase> *v21; // r14
  RBX::GuiResponse::ResponseType response; // r12d
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v24; // rax
  boost::weak_ptr<RBX::GuiObject>::element_type *v25; // rbx
  boost::detail::sp_counted_base *pi; // rbp
  G3D::Vector2 v27; // rax
  RBX::GuiLayerCollector *v28; // rbx
  char *v29; // r14
  char *v30; // rbp
  volatile signed __int32 *v31; // rbx
  void *v32; // rdi
  RBX::GuiLayerCollector *v33; // rax
  RBX::GuiLayerCollector *v34; // rbx
  G3D::Vector2 min; // rbx
  G3D::Vector2 max; // rbp
  volatile signed __int32 *v37; // rdi
  void *v38; // rdi
  RBX::GuiResponse *v39; // rbp
  __int64 *v40; // rax
  __int64 v41; // rbx
  __int64 v42; // r14
  G3D::Vector2 v43; // rax
  volatile signed __int32 *v44; // rbp
  __int64 v45; // r15
  RBX::Reflection::ClassDescriptor *v46; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v47; // rdi
  RBX::GuiObject *SelectedGuiObject; // rax
  __int64 v49; // rdi
  const RBX::UIQuadTree *v50; // rbx
  G3D::Vector2 v51; // r14
  G3D::Vector2 v52; // r15
  __int64 v53; // rax
  __int64 v54; // rbx
  RBX::Reflection::ClassDescriptor *v55; // rax
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v56; // rbp
  volatile signed __int32 *v57; // r13
  unsigned __int64 v58; // rdx
  int v59; // ecx
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v60; // rbp
  boost::detail::sp_counted_base *v61; // rax
  boost::detail::sp_counted_base *v62; // rbx
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v63; // rbp
  boost::detail::sp_counted_base *v64; // rax
  G3D::Vector2 v65; // rbp
  volatile signed __int32 *v66; // rbx
  void *v67; // rdi
  _BOOL4 v68; // ebx
  RBX::Rect2D v69; // xmm0
  boost::detail::sp_counted_base *v70; // rdi
  bool mouseWasOver; // [rsp+7h] [rbp-141h] BYREF
  boost::shared_ptr<RBX::InputObject> *v73; // [rsp+8h] [rbp-140h]
  RBX::Rect2D newBounds; // [rsp+10h] [rbp-138h] BYREF
  unsigned __int64 v75; // [rsp+20h] [rbp-128h]
  void *ptr; // [rsp+28h] [rbp-120h] BYREF
  char *v77; // [rsp+30h] [rbp-118h]
  RBX::GuiLayerCollector::SunkGuiData point; // [rsp+40h] [rbp-108h] BYREF
  RBX::GuiResponse v79; // [rsp+60h] [rbp-E8h] BYREF
  RBX::Instance *r; // [rsp+80h] [rbp-C8h] BYREF
  RBX::GuiResponse *v81; // [rsp+88h] [rbp-C0h]
  uint64_t enterTimestamp; // [rsp+90h] [rbp-B8h]
  RBX::Profiler::Token token; // [rsp+98h] [rbp-B0h]
  boost::shared_ptr<RBX::Instance> v84; // [rsp+A0h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+B0h] [rbp-98h] BYREF
  RBX::GuiLayerCollector *v86[2]; // [rsp+C0h] [rbp-88h]
  __m128 v87; // [rsp+D0h] [rbp-78h]
  __m128 v88; // [rsp+E0h] [rbp-68h]
  char v89[24]; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v90; // [rsp+110h] [rbp-38h]

  v73 = (boost::shared_ptr<RBX::InputObject> *)event;
  if ( !(_BYTE)byte_2A41610 && __cxa_guard_acquire(&byte_2A41610) )
  {
    qword_2A41608 = RBX::Profiler::getToken("Input", "GuiLayerCollector::processDescendants", -1);
    __cxa_guard_release(&byte_2A41610);
  }
  token = qword_2A41608;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A41608);
  if ( !*((_QWORD *)this + 69) )
  {
    v4 = 0;
    *(_OWORD *)&v79.response = 0;
    v5 = *((_QWORD *)this + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v7 = (RBX::GuiLayerCollector *)*((_QWORD *)this + 11);
      if ( v7 )
      {
        do
        {
          v8 = v7;
          v7 = (RBX::GuiLayerCollector *)*((_QWORD *)v7 + 11);
        }
        while ( v7 );
      }
      else
      {
        v8 = this;
      }
      v9 = *((_QWORD *)v8 + 3);
      v10 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10
                                                                                               + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v8)->px;
        if ( px )
        {
          v4 = *(__m128 *)((char *)&px[3].boost::enable_shared_from_this<RBX::Reflection::DescribedBase> + 4);
          *(__m128 *)&v79.response = v4;
        }
      }
    }
    *(double *)v4.m128_u64 = (*(double (__fastcall **)(RBX::GuiLayerCollector *))(*(_QWORD *)this + 352LL))(this);
    *(__m128 *)v86 = v4;
    *(RBX::Vector2 *)v4.m128_f32 = RBX::GuiBase2d::getAbsoluteSize((const RBX::GuiBase2d *)this);
    v88 = v4;
    *(G3D::Vector2 *)v4.m128_f32 = G3D::Vector4::zw((const G3D::Vector4 *)&v79);
    v87 = v4;
    *(G3D::Vector2 *)v4.m128_f32 = G3D::Vector4::xy((const G3D::Vector4 *)&v79);
    v12 = _mm_add_ps(_mm_add_ps(_mm_add_ps(v88, v87), v4), *(__m128 *)v86);
    newBounds = (RBX::Rect2D)_mm_movelh_ps(_mm_min_ps(v12, *(__m128 *)v86), _mm_max_ps(v12, *(__m128 *)v86));
    v13 = (RBX::UIQuadTree *)operator new(0x90u);
    RBX::UIQuadTree::UIQuadTree(v13, &newBounds, 3u);
    v14 = (RBX::UIQuadTree *)*((_QWORD *)this + 69);
    *((_QWORD *)this + 69) = v13;
    if ( v14 )
    {
      RBX::UIQuadTree::~UIQuadTree(v14);
      operator delete(v14);
    }
    *((_BYTE *)this + 608) = 1;
  }
  RBX::GuiLayerCollector::loadZVectors(this);
  mouseWasOver = 0;
  r = 0;
  *(_QWORD *)&v79.response = 0;
  v79.mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  v15 = 0;
  v79.target = 0;
  v16 = (const RBX::InputObject *)v73->px;
  v17 = *((_DWORD *)v73->px + 32);
  v81 = retstr;
  if ( v17 < 5 || v17 == 7 || v17 - 5 <= 1 )
  {
    newBounds = 0;
    v75 = 0;
    v18 = (const RBX::UIQuadTree *)*((_QWORD *)this + 69);
    *(G3D::Vector2 *)v15.m128_f32 = RBX::InputObject::get2DPosition(v16);
    _mm_storel_ps((double *)&point, v15);
    p_ptr = (boost::detail::sp_counted_base *)&ptr;
    RBX::UIQuadTree::query(v18, (const RBX::Vector2 *)&point);
    v86[0] = this;
    *((_BYTE *)this + 545) = 1;
    v20 = (boost::shared_ptr<RBX::GuiBase> *)ptr;
    if ( v77 == ptr )
    {
LABEL_41:
      v28 = v86[0];
      RBX::GuiLayerCollector::resolveInputOver(v86[0], &newBounds, v73);
      *((_BYTE *)v28 + 545) = 0;
      v29 = (char *)ptr;
      if ( ptr )
      {
        v30 = v77;
        if ( v77 == ptr )
        {
          v32 = ptr;
        }
        else
        {
          do
          {
            v31 = (volatile signed __int32 *)*((_QWORD *)v30 - 2);
            if ( v31 )
            {
              if ( !_InterlockedSub(v31 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
                if ( !_InterlockedSub(v31 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
              }
            }
            v30 -= 24;
          }
          while ( v29 != v30 );
          v32 = ptr;
        }
        v77 = v29;
        operator delete(v32);
      }
      min = newBounds.min;
      if ( newBounds.min )
      {
        max = newBounds.max;
        if ( *(_QWORD *)&newBounds.max == *(_QWORD *)&newBounds.min )
        {
          v38 = (void *)newBounds.min;
        }
        else
        {
          do
          {
            v37 = *(volatile signed __int32 **)(*(_QWORD *)&max - 16LL);
            if ( v37 && !_InterlockedSub(v37 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
            *(_QWORD *)&max -= 24LL;
          }
          while ( min != max );
          v38 = (void *)newBounds.min;
        }
        newBounds.max = min;
        operator delete(v38);
      }
      goto LABEL_67;
    }
    v21 = (boost::shared_ptr<RBX::GuiBase> *)(v77 - 24);
    response = RBX::GuiResponse::ResponseType::NOT_SUNK;
    while ( 1 )
    {
      RBX::GuiLayerCollector::processItem((RBX::GuiLayerCollector *)p_ptr, v73, v21, &v79, &mouseWasOver, &r);
      if ( !v21->px )
        goto LABEL_40;
      descriptor = v21->px->descriptor;
      p_ptr = 0;
      v24 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v24 + 363) > *((unsigned __int16 *)v24 + 364) )
        goto LABEL_40;
      v25 = (boost::weak_ptr<RBX::GuiObject>::element_type *)v21->px;
      pi = v21->pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      if ( v25 )
      {
        *(G3D::Vector2 *)v15.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)v73->px);
        _mm_storel_ps((double *)&point, v15);
        p_ptr = (boost::detail::sp_counted_base *)v25;
        if ( (*((unsigned __int8 (__fastcall **)(boost::weak_ptr<RBX::GuiObject>::element_type *, RBX::GuiLayerCollector::SunkGuiData *))v25->_vptr$EventSource
              + 67))(
               v25,
               &point) )
        {
          if ( pi )
          {
            _InterlockedAdd(&pi->use_count_, 1u);
            point.guiObject.px = v25;
            point.guiObject.pn.pi_ = pi;
            _InterlockedAdd(&pi->weak_count_, 1u);
          }
          else
          {
            point.guiObject.px = v25;
            point.guiObject.pn.pi_ = 0;
          }
          point.inputWasSunk = response == RBX::GuiResponse::ResponseType::SUNK;
          v27 = newBounds.max;
          if ( *(_QWORD *)&newBounds.max >= v75 )
          {
            std::vector<RBX::GuiLayerCollector::SunkGuiData>::__push_back_slow_path<RBX::GuiLayerCollector::SunkGuiData>(
              (std::vector<RBX::GuiLayerCollector::SunkGuiData> *)&newBounds,
              &point);
            p_ptr = point.guiObject.pn.pi_;
            if ( point.guiObject.pn.pi_ && !_InterlockedSub(&point.guiObject.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))p_ptr->_vptr$sp_counted_base + 3))(p_ptr);
            if ( !pi )
              goto LABEL_36;
LABEL_29:
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
            {
              p_ptr = pi;
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              {
                p_ptr = pi;
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
            goto LABEL_36;
          }
          **(_QWORD **)&newBounds.max = v25;
          *(_QWORD *)(*(_QWORD *)&v27 + 8LL) = point.guiObject.pn.pi_;
          v15 = 0;
          point.guiObject = 0;
          *(_BYTE *)(*(_QWORD *)&v27 + 16LL) = response == RBX::GuiResponse::ResponseType::SUNK;
          newBounds.max = (G3D::Vector2)(*(_QWORD *)&v27 + 24LL);
          if ( pi )
            goto LABEL_29;
        }
      }
LABEL_36:
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          p_ptr = pi;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          {
            p_ptr = pi;
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
      }
LABEL_40:
      if ( v20 == v21 )
        goto LABEL_41;
      response = v79.response;
      v21 = (boost::shared_ptr<RBX::GuiBase> *)((char *)v21 - 24);
    }
  }
  if ( v17 != 8 )
  {
    v40 = (__int64 *)*((_QWORD *)this + 69);
    v41 = *v40;
    v42 = v40[1];
    if ( v42 != *v40 )
    {
      do
      {
        v43 = *(G3D::Vector2 *)(v42 - 24);
        newBounds.min = v43;
        v44 = *(volatile signed __int32 **)(v42 - 16);
        newBounds.max = (G3D::Vector2)v44;
        if ( v44 )
          _InterlockedAdd(v44 + 2, 1u);
        if ( v43 )
          RBX::GuiLayerCollector::processItem(
            v16,
            v73,
            (boost::shared_ptr<RBX::GuiBase> *)&newBounds,
            &v79,
            &mouseWasOver,
            &r);
        if ( v44 )
        {
          if ( !_InterlockedSub(v44 + 2, 1u) )
          {
            v16 = (const RBX::InputObject *)v44;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
            if ( !_InterlockedSub(v44 + 3, 1u) )
            {
              v16 = (const RBX::InputObject *)v44;
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
            }
          }
        }
        v42 -= 24;
      }
      while ( v41 != v42 );
    }
    goto LABEL_67;
  }
  if ( *((_DWORD *)v16 + 56) == 13 )
  {
    v33 = (RBX::GuiLayerCollector *)*((_QWORD *)this + 11);
    if ( v33 )
    {
      do
      {
        v34 = v33;
        v33 = (RBX::GuiLayerCollector *)*((_QWORD *)v33 + 11);
      }
      while ( v33 );
    }
    else
    {
      v34 = this;
    }
    v45 = *((_QWORD *)v34 + 3);
    v46 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v45 + 726) - (unsigned int)*((unsigned __int16 *)v46 + 363) <= *((unsigned __int16 *)v46
                                                                                              + 364) )
    {
      v47 = RBX::ServiceProvider::refByClass<RBX::GuiService>(v34)->px;
      if ( v47 )
      {
        SelectedGuiObject = RBX::GuiService::getSelectedGuiObject((RBX::GuiService *)v47);
        if ( SelectedGuiObject )
        {
          (*((void (__fastcall **)(char *, RBX::GuiObject *, boost::shared_ptr<RBX::InputObject> *))SelectedGuiObject->_vptr$EventSource
           + 38))(
            v89,
            SelectedGuiObject,
            v73);
          v49 = v90;
          if ( v90 && !_InterlockedSub((volatile signed __int32 *)(v90 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 24LL))(v49);
          goto LABEL_67;
        }
      }
    }
  }
  v50 = (const RBX::UIQuadTree *)*((_QWORD *)this + 69);
  *(G3D::Vector2 *)v15.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)v73->px);
  _mm_storel_ps((double *)&ptr, v15);
  RBX::UIQuadTree::query(v50, (const RBX::Vector2 *)&ptr);
  v51 = newBounds.min;
  v52 = newBounds.max;
  if ( *(_QWORD *)&newBounds.max == *(_QWORD *)&newBounds.min )
    goto LABEL_114;
  do
  {
    v53 = *(_QWORD *)(*(_QWORD *)&v52 - 24LL);
    if ( !v53 )
      goto LABEL_112;
    v54 = *(_QWORD *)(v53 + 24);
    v55 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v54 + 726) - (unsigned int)*((unsigned __int16 *)v55 + 363) > *((unsigned __int16 *)v55
                                                                                             + 364) )
      goto LABEL_112;
    v56 = *(rbx::signal<void (boost::shared_ptr<RBX::Instance>)> **)(*(_QWORD *)&v52 - 24LL);
    v57 = *(volatile signed __int32 **)(*(_QWORD *)&v52 - 16LL);
    if ( v57 )
      _InterlockedAdd(v57 + 2, 1u);
    if ( v56 )
    {
      *(G3D::Vector2 *)v15.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)v73->px);
      _mm_storel_ps((double *)&ptr, v15);
      if ( ((unsigned __int8 (__fastcall *)(rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *, void **))v56->head.px[13].dtor)(
             v56,
             &ptr) )
      {
        v59 = *((_DWORD *)v73->px + 34);
        if ( v59 )
        {
          if ( v59 != 2 )
            goto LABEL_108;
          v60 = v56 + 79;
          args.px = (boost::shared_ptr<RBX::Instance>::element_type *)v73->px;
          v61 = v73->pn.pi_;
          args.pn.pi_ = v61;
          if ( v61 )
            _InterlockedAdd(&v61->use_count_, 1u);
          rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
            v60,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(v58, &args));
          v62 = args.pn.pi_;
          if ( !args.pn.pi_ )
            goto LABEL_108;
          if ( _InterlockedSub(&args.pn.pi_->use_count_, 1u) )
            goto LABEL_108;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base + 2))(v62);
          if ( _InterlockedSub(&v62->weak_count_, 1u) )
            goto LABEL_108;
        }
        else
        {
          v63 = v56 + 77;
          v84.px = (boost::shared_ptr<RBX::Instance>::element_type *)v73->px;
          v64 = v73->pn.pi_;
          v84.pn.pi_ = v64;
          if ( v64 )
            _InterlockedAdd(&v64->use_count_, 1u);
          rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
            v63,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(v58, &v84));
          v62 = v84.pn.pi_;
          if ( !v84.pn.pi_ )
            goto LABEL_108;
          if ( _InterlockedSub(&v84.pn.pi_->use_count_, 1u) )
            goto LABEL_108;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base + 2))(v62);
          if ( _InterlockedSub(&v62->weak_count_, 1u) )
            goto LABEL_108;
        }
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base + 3))(v62);
      }
    }
LABEL_108:
    if ( v57 )
    {
      if ( !_InterlockedSub(v57 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
        if ( !_InterlockedSub(v57 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
      }
    }
LABEL_112:
    *(_QWORD *)&v52 -= 24LL;
  }
  while ( v51 != v52 );
  v51 = newBounds.min;
LABEL_114:
  if ( !*(_QWORD *)&v51 )
  {
LABEL_67:
    if ( v79.response != RBX::GuiResponse::ResponseType::SUNK )
      goto LABEL_124;
    goto LABEL_68;
  }
  v65 = newBounds.max;
  if ( *(_QWORD *)&newBounds.max == v51 )
  {
    v67 = (void *)v51;
  }
  else
  {
    do
    {
      v66 = *(volatile signed __int32 **)(*(_QWORD *)&v65 - 16LL);
      if ( v66 )
      {
        if ( !_InterlockedSub(v66 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 16LL))(v66);
          if ( !_InterlockedSub(v66 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
        }
      }
      *(_QWORD *)&v65 -= 24LL;
    }
    while ( v51 != v65 );
    v67 = (void *)newBounds.min;
  }
  newBounds.max = v51;
  operator delete(v67);
  if ( v79.response != RBX::GuiResponse::ResponseType::SUNK )
  {
LABEL_124:
    v68 = mouseWasOver;
    RBX::weak_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&newBounds, r);
    v39 = v81;
    v69 = newBounds;
    *(_QWORD *)&v81->response = 0;
    v39->mouseWasOver = v68;
    v39->target = (boost::weak_ptr<RBX::Instance>)v69;
    goto LABEL_125;
  }
LABEL_68:
  v39 = v81;
  *v81 = v79;
  v79.target = 0;
LABEL_125:
  v70 = v79.target.pn.pi_;
  if ( v79.target.pn.pi_ && !_InterlockedSub(&v79.target.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base + 3))(v70);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return v39;
}


// Address: 0x178dda0 | Name: _ZN3RBX17GuiLayerCollector13getGuiObjectsERKN5boost10shared_ptrINS_11InputObjectEEE
std::vector<boost::weak_ptr<RBX::GuiObject>> *__fastcall RBX::GuiLayerCollector::getGuiObjects(
        std::vector<boost::weak_ptr<RBX::GuiObject>> *this,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rsi
  __int64 v8; // rbx
  char *v9; // r12
  char *v10; // r13
  boost::detail::sp_counted_base *v11; // rbx
  signed __int32 use_count; // eax
  signed __int32 v13; // ett
  boost::weak_ptr<RBX::GuiObject>::element_type *v14; // rax
  boost::weak_ptr<RBX::GuiObject>::element_type **v15; // rcx
  boost::detail::sp_counted_base *pi; // rdi
  char *v17; // rbx
  volatile signed __int32 *v18; // rdi
  void *v19; // rdi
  void *ptr; // [rsp+8h] [rbp-50h] BYREF
  char *v22; // [rsp+10h] [rbp-48h]
  boost::weak_ptr<RBX::GuiObject> __x; // [rsp+20h] [rbp-38h] BYREF

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( !a2[72] )
    return this;
  v4 = *a3;
  v5 = 2147483649u
     * ((21
       * ((265
         * ((~(*a3 + ((unsigned __int64)*a3 >> 3)) + ((*a3 + ((unsigned __int64)*a3 >> 3)) << 21))
          ^ ((~(*a3 + ((unsigned __int64)*a3 >> 3)) + ((*a3 + ((unsigned __int64)*a3 >> 3)) << 21)) >> 24)))
        ^ ((265
          * ((~(*a3 + ((unsigned __int64)*a3 >> 3)) + ((*a3 + ((unsigned __int64)*a3 >> 3)) << 21))
           ^ ((~(*a3 + ((unsigned __int64)*a3 >> 3)) + ((*a3 + ((unsigned __int64)*a3 >> 3)) << 21)) >> 24))) >> 14)))
      ^ ((21
        * ((265
          * ((~(*a3 + ((unsigned __int64)*a3 >> 3)) + ((*a3 + ((unsigned __int64)*a3 >> 3)) << 21))
           ^ ((~(*a3 + ((unsigned __int64)*a3 >> 3)) + ((*a3 + ((unsigned __int64)*a3 >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~(*a3 + ((unsigned __int64)*a3 >> 3)) + ((*a3 + ((unsigned __int64)*a3 >> 3)) << 21))
            ^ ((~(*a3 + ((unsigned __int64)*a3 >> 3)) + ((*a3 + ((unsigned __int64)*a3 >> 3)) << 21)) >> 24))) >> 14))) >> 28));
  v6 = a2[71] - 1LL;
  v7 = *(_QWORD **)(a2[75] + 8 * (v6 & v5));
  if ( !v7 )
    return this;
  do
  {
    while ( 1 )
    {
      v7 = (_QWORD *)*v7;
      if ( !v7 )
        return this;
      v8 = v7[1];
      if ( v8 == v5 )
        break;
      if ( (v6 & v8) != (v6 & v5) )
        return this;
    }
  }
  while ( v7[2] != v4 );
  std::vector<RBX::GuiLayerCollector::SunkGuiData>::vector(
    (std::vector<RBX::GuiLayerCollector::SunkGuiData> *)&ptr,
    (const std::vector<RBX::GuiLayerCollector::SunkGuiData> *)(v7 + 4));
  v9 = (char *)ptr;
  v10 = v22;
  if ( ptr == v22 )
    goto LABEL_26;
  do
  {
    v11 = (boost::detail::sp_counted_base *)*((_QWORD *)v9 + 1);
    if ( v11 )
    {
      use_count = v11->use_count_;
      do
      {
        if ( !use_count )
          goto LABEL_24;
        v13 = use_count;
        use_count = _InterlockedCompareExchange(&v11->use_count_, use_count + 1, use_count);
      }
      while ( v13 != use_count );
      v14 = *(boost::weak_ptr<RBX::GuiObject>::element_type **)v9;
      if ( *(_QWORD *)v9 )
      {
        __x.px = *(boost::weak_ptr<RBX::GuiObject>::element_type **)v9;
        __x.pn.pi_ = v11;
        _InterlockedAdd(&v11->weak_count_, 1u);
        v15 = (boost::weak_ptr<RBX::GuiObject>::element_type **)*((_QWORD *)this + 1);
        if ( (unsigned __int64)v15 < *((_QWORD *)this + 2) )
        {
          *v15 = v14;
          v15[1] = (boost::weak_ptr<RBX::GuiObject>::element_type *)__x.pn.pi_;
          __x = 0;
          *((_QWORD *)this + 1) = v15 + 2;
          if ( _InterlockedSub(&v11->use_count_, 1u) )
            goto LABEL_24;
LABEL_22:
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
          if ( !_InterlockedSub(&v11->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
          goto LABEL_24;
        }
        std::vector<boost::weak_ptr<RBX::GuiObject>>::__push_back_slow_path<boost::weak_ptr<RBX::GuiObject>>(this, &__x);
        pi = __x.pn.pi_;
        if ( __x.pn.pi_ && !_InterlockedSub(&__x.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      if ( _InterlockedSub(&v11->use_count_, 1u) )
        goto LABEL_24;
      goto LABEL_22;
    }
LABEL_24:
    v9 += 24;
  }
  while ( v9 != v10 );
  v9 = (char *)ptr;
LABEL_26:
  if ( v9 )
  {
    v17 = v22;
    if ( v22 == v9 )
    {
      v19 = v9;
    }
    else
    {
      do
      {
        v18 = (volatile signed __int32 *)*((_QWORD *)v17 - 2);
        if ( v18 && !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        v17 -= 24;
      }
      while ( v9 != v17 );
      v19 = ptr;
    }
    v22 = v9;
    operator delete(v19);
  }
  return this;
}


// Address: 0x178e100 | Name: _ZN3RBX17GuiLayerCollector25updateInputOverGuiObjectsERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::GuiLayerCollector::updateInputOverGuiObjects(
        RBX::GuiLayerCollector *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  const RBX::UIQuadTree *v4; // rbx
  __m128 v5; // xmm0
  char *v6; // r13
  char *v7; // r14
  __int64 v8; // rax
  __int64 v9; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::weak_ptr<RBX::GuiObject>::element_type *v11; // rbp
  boost::detail::sp_counted_base *v12; // rbx
  RBX::GuiLayerCollector::SunkGuiData *v13; // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData> > >,boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData>,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > > *v15; // r14
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rbp
  __int64 **v20; // rdx
  __int64 **v21; // rsi
  __int64 *v22; // rdx
  unsigned __int64 v23; // rdx
  boost::weak_ptr<RBX::GuiObject>::element_type *px; // rbp
  boost::detail::sp_counted_base *i; // r12
  volatile signed __int32 *v26; // rbx
  int (**v27)(void); // rdi
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v30; // rdi
  boost::detail::sp_counted_base *v31; // rax
  boost::detail::sp_counted_base *v32; // r13
  _QWORD *v33; // r12
  __int64 v34; // rbp
  __int64 j; // rbx
  volatile signed __int32 *v36; // rdi
  boost::detail::sp_counted_base *v37; // rbx
  boost::detail::sp_counted_base *v38; // rbp
  volatile signed __int32 *v39; // rdi
  boost::weak_ptr<RBX::GuiObject>::element_type *v40; // rdi
  std::vector<RBX::GuiLayerCollector::SunkGuiData> *v41; // rax
  char *v42; // r14
  char *v43; // rbp
  volatile signed __int32 *v44; // rbx
  void *v45; // rdi
  RBX::GuiLayerCollector::SunkGuiData *v46; // rbx
  RBX::GuiLayerCollector::SunkGuiData *v47; // rbp
  volatile signed __int32 *v48; // rdi
  RBX::GuiLayerCollector::SunkGuiData *v49; // rdi
  RBX::GuiLayerCollector::SunkGuiData ptr; // [rsp+0h] [rbp-98h] BYREF
  RBX::GuiLayerCollector::SunkGuiData *__last[2]; // [rsp+20h] [rbp-78h] BYREF
  RBX::GuiLayerCollector::SunkGuiData *v52; // [rsp+30h] [rbp-68h]
  void *v53; // [rsp+40h] [rbp-58h]
  char *v54; // [rsp+48h] [rbp-50h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+58h] [rbp-40h] BYREF

  v5 = 0;
  *(_OWORD *)__last = 0;
  v52 = 0;
  v4 = (const RBX::UIQuadTree *)*((_QWORD *)this + 69);
  *(G3D::Vector2 *)v5.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  _mm_storel_ps((double *)&ptr, v5);
  RBX::UIQuadTree::query(v4, (const RBX::Vector2 *)&ptr);
  v6 = (char *)v53;
  v7 = v54;
  if ( v54 != v53 )
  {
    while ( 1 )
    {
      v8 = *((_QWORD *)v7 - 3);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 24);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
      }
LABEL_25:
      v7 -= 24;
      if ( v6 == v7 )
        goto LABEL_26;
    }
    v11 = (boost::weak_ptr<RBX::GuiObject>::element_type *)*((_QWORD *)v7 - 3);
    v12 = (boost::detail::sp_counted_base *)*((_QWORD *)v7 - 2);
    if ( v12 )
      _InterlockedAdd(&v12->use_count_, 1u);
    if ( v11 )
    {
      *(G3D::Vector2 *)v5.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
      _mm_storel_ps((double *)&ptr, v5);
      if ( (*((unsigned __int8 (__fastcall **)(boost::weak_ptr<RBX::GuiObject>::element_type *, RBX::GuiLayerCollector::SunkGuiData *))v11->_vptr$EventSource
            + 67))(
             v11,
             &ptr) )
      {
        if ( v12 )
        {
          _InterlockedAdd(&v12->use_count_, 1u);
          ptr.guiObject.px = v11;
          ptr.guiObject.pn.pi_ = v12;
          _InterlockedAdd(&v12->weak_count_, 1u);
        }
        else
        {
          ptr.guiObject.px = v11;
          ptr.guiObject.pn.pi_ = 0;
        }
        ptr.inputWasSunk = 0;
        v13 = __last[1];
        if ( __last[1] >= v52 )
        {
          std::vector<RBX::GuiLayerCollector::SunkGuiData>::__push_back_slow_path<RBX::GuiLayerCollector::SunkGuiData>(
            (std::vector<RBX::GuiLayerCollector::SunkGuiData> *)__last,
            &ptr);
          pi = ptr.guiObject.pn.pi_;
          if ( ptr.guiObject.pn.pi_ && !_InterlockedSub(&ptr.guiObject.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          if ( !v12 )
            goto LABEL_21;
        }
        else
        {
          __last[1]->guiObject.px = v11;
          v13->guiObject.pn.pi_ = ptr.guiObject.pn.pi_;
          v5 = 0;
          ptr.guiObject = 0;
          v13->inputWasSunk = 0;
          __last[1] = v13 + 1;
          if ( !v12 )
            goto LABEL_21;
        }
        if ( !_InterlockedSub(&v12->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
          if ( !_InterlockedSub(&v12->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
        }
      }
    }
LABEL_21:
    if ( v12 )
    {
      if ( !_InterlockedSub(&v12->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
        if ( !_InterlockedSub(&v12->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      }
    }
    goto LABEL_25;
  }
LABEL_26:
  v15 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData> > >,boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData>,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > > *)((char *)this + 560);
  if ( !*((_QWORD *)this + 72) )
    goto LABEL_69;
  v16 = (21
       * ((265
         * ((~(__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3))
           + ((__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3)) << 21))
          ^ ((unsigned __int64)(~(__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3))
                              + ((__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3)) << 21)) >> 24)))
        ^ ((265
          * ((~(__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3))
            + ((__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3)) << 21))
           ^ ((unsigned __int64)(~(__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3))
                               + ((__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3)) << 21)) >> 24))) >> 14)))
      ^ ((21
        * ((265
          * ((~(__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3))
            + ((__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3)) << 21))
           ^ ((unsigned __int64)(~(__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3))
                               + ((__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~(__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3))
             + ((__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3)) << 21))
            ^ ((unsigned __int64)(~(__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3))
                                + ((__int64)((__int64)event->px + ((unsigned __int64)event->px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
  v17 = 2147483649u * v16;
  v18 = *((_QWORD *)this + 71) - 1LL;
  v19 = v18 & (2147483649u * v16);
  v20 = *(__int64 ***)(*((_QWORD *)this + 75) + 8 * v19);
  if ( !v20 )
    goto LABEL_69;
  v21 = (__int64 **)*v20;
  if ( !*v20 )
    goto LABEL_69;
  while ( 1 )
  {
    v22 = v21[1];
    if ( v22 == (__int64 *)v17 )
      break;
    if ( (v18 & (unsigned __int64)v22) != v19 )
      goto LABEL_69;
LABEL_30:
    v21 = (__int64 **)*v21;
    if ( !v21 )
      goto LABEL_69;
  }
  if ( v21[2] != event->px )
    goto LABEL_30;
  std::vector<RBX::GuiLayerCollector::SunkGuiData>::vector(
    (std::vector<RBX::GuiLayerCollector::SunkGuiData> *)&ptr,
    (const std::vector<RBX::GuiLayerCollector::SunkGuiData> *)(v21 + 4));
  px = ptr.guiObject.px;
  for ( i = ptr.guiObject.pn.pi_;
        px != (boost::weak_ptr<RBX::GuiObject>::element_type *)i;
        px = (boost::weak_ptr<RBX::GuiObject>::element_type *)((char *)px + 24) )
  {
    v26 = (volatile signed __int32 *)px->weak_this_.px;
    if ( v26 )
    {
      v27 = px->_vptr$EventSource;
      _InterlockedAdd(v26 + 3, 1u);
      v28 = *((_DWORD *)v26 + 2);
      while ( v28 )
      {
        v29 = v28;
        v28 = _InterlockedCompareExchange(v26 + 2, v28 + 1, v28);
        if ( v29 == v28 )
        {
          if ( v27 )
          {
            v30 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)(v27 + 79);
            args.px = (boost::shared_ptr<RBX::Instance>::element_type *)event->px;
            v31 = event->pn.pi_;
            args.pn.pi_ = v31;
            if ( v31 )
              _InterlockedAdd(&v31->use_count_, 1u);
            rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
              v30,
              (boost::shared_ptr<RBX::Instance>)__PAIR128__(v23, &args));
            v32 = args.pn.pi_;
            if ( args.pn.pi_ )
            {
              if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
                if ( !_InterlockedSub(&v32->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
              }
            }
          }
          if ( !_InterlockedSub(v26 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
            if ( !_InterlockedSub(v26 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
          }
          break;
        }
      }
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v33 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::InputObject> const,std::vector<RBX::GuiLayerCollector::SunkGuiData>>>,boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData>,boost::hash<boost::shared_ptr<RBX::InputObject>>,std::equal_to<boost::shared_ptr<RBX::InputObject>>>>::operator[](
          v15,
          event);
  v34 = v33[2];
  for ( j = v33[3]; v34 != j; j -= 24 )
  {
    v36 = *(volatile signed __int32 **)(j - 16);
    if ( v36 && !_InterlockedSub(v36 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
  }
  v33[3] = v34;
  v37 = (boost::detail::sp_counted_base *)ptr.guiObject.px;
  if ( ptr.guiObject.px )
  {
    v38 = ptr.guiObject.pn.pi_;
    if ( ptr.guiObject.pn.pi_ == (boost::detail::sp_counted_base *)ptr.guiObject.px )
    {
      v40 = ptr.guiObject.px;
    }
    else
    {
      do
      {
        v39 = (volatile signed __int32 *)v38[-1]._vptr$sp_counted_base;
        if ( v39 && !_InterlockedSub(v39 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
        v38 = (boost::detail::sp_counted_base *)((char *)v38 - 24);
      }
      while ( v37 != v38 );
      v40 = ptr.guiObject.px;
    }
    ptr.guiObject.pn.pi_ = v37;
    operator delete(v40);
  }
LABEL_69:
  v41 = (std::vector<RBX::GuiLayerCollector::SunkGuiData> *)((char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::InputObject> const,std::vector<RBX::GuiLayerCollector::SunkGuiData>>>,boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData>,boost::hash<boost::shared_ptr<RBX::InputObject>>,std::equal_to<boost::shared_ptr<RBX::InputObject>>>>::operator[](
                                                                       v15,
                                                                       event)
                                                           + 16);
  if ( v41 != (std::vector<RBX::GuiLayerCollector::SunkGuiData> *)__last )
    std::vector<RBX::GuiLayerCollector::SunkGuiData>::assign<RBX::GuiLayerCollector::SunkGuiData*>(
      v41,
      __last[0],
      __last[1]);
  v42 = (char *)v53;
  if ( v53 )
  {
    v43 = v54;
    if ( v54 == v53 )
    {
      v45 = v53;
    }
    else
    {
      do
      {
        v44 = (volatile signed __int32 *)*((_QWORD *)v43 - 2);
        if ( v44 )
        {
          if ( !_InterlockedSub(v44 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
            if ( !_InterlockedSub(v44 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
          }
        }
        v43 -= 24;
      }
      while ( v42 != v43 );
      v45 = v53;
    }
    v54 = v42;
    operator delete(v45);
  }
  v46 = __last[0];
  if ( __last[0] )
  {
    v47 = __last[1];
    if ( __last[1] == __last[0] )
    {
      v49 = __last[0];
    }
    else
    {
      do
      {
        v48 = (volatile signed __int32 *)v47[-1].guiObject.pn.pi_;
        if ( v48 )
        {
          if ( !_InterlockedSub(v48 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
        }
        --v47;
      }
      while ( v46 != v47 );
      v49 = __last[0];
    }
    __last[1] = v46;
    operator delete(v49);
  }
}


// Address: 0x178e8b0 | Name: _ZN3RBX17GuiLayerCollector11processItemERKN5boost10shared_ptrINS_11InputObjectEEERNS2_INS_7GuiBaseEEERNS_11GuiResponseERbRPNS_8InstanceE
void __fastcall RBX::GuiLayerCollector::processItem(
        RBX::GuiLayerCollector *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        boost::shared_ptr<RBX::GuiBase> *item,
        RBX::GuiResponse *answerToReturn,
        bool *mouseWasOver,
        RBX::Instance **mouseOverGuiBase)
{
  volatile signed __int32 *v10; // rbx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  __int64 v13; // rbp
  __int128 v14; // xmm0
  volatile signed __int32 *v15; // rdi
  __int64 v16; // rdi
  boost::detail::sp_counted_base *v17; // rbx
  boost::detail::sp_counted_base *pi; // rdi
  volatile signed __int32 *v19; // rbx
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  __int64 v22; // rbp
  __int128 v23; // xmm0
  volatile signed __int32 *v24; // rdi
  __int64 v25; // rdi
  volatile signed __int32 *v26; // rbx
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  __int64 v29; // rdi
  __int64 v30; // [rsp+0h] [rbp-68h] BYREF
  RBX::GuiResponse::MouseOverType v31; // [rsp+8h] [rbp-60h]
  __int128 v32; // [rsp+10h] [rbp-58h]
  _OWORD v33[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( (*((unsigned __int8 (__fastcall **)(boost::shared_ptr<RBX::GuiBase>::element_type *))item->px->_vptr$EventSource
        + 39))(item->px)
    && answerToReturn->response != RBX::GuiResponse::ResponseType::SUNK )
  {
    (*((void (__fastcall **)(__int64 *, boost::shared_ptr<RBX::GuiBase>::element_type *, const boost::shared_ptr<RBX::InputObject> *))item->px->_vptr$EventSource
     + 38))(
      &v30,
      item->px,
      event);
    if ( (_DWORD)v30 == 1 )
    {
      v10 = (volatile signed __int32 *)*((_QWORD *)&v32 + 1);
      if ( *((_QWORD *)&v32 + 1) )
      {
        v11 = *(_DWORD *)(*((_QWORD *)&v32 + 1) + 8LL);
        while ( v11 )
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange(v10 + 2, v11 + 1, v11);
          if ( v12 == v11 )
          {
            v13 = v32;
            if ( !_InterlockedSub(v10 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
              if ( !_InterlockedSub(v10 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
            }
            if ( v13 )
              goto LABEL_18;
            break;
          }
        }
      }
      RBX::weak_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v33, item->px);
      v14 = v33[0];
      v33[0] = 0;
      v15 = (volatile signed __int32 *)*((_QWORD *)&v32 + 1);
      v32 = v14;
      if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      v16 = *((_QWORD *)&v33[0] + 1);
      if ( *((_QWORD *)&v33[0] + 1)
        && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v33[0] + 1) + 12LL), 1u) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
      }
LABEL_18:
      answerToReturn->mouseWasOver = v31;
      *(_QWORD *)&answerToReturn->response = v30;
      answerToReturn->target.px = (boost::weak_ptr<RBX::Instance>::element_type *)v32;
      v17 = (boost::detail::sp_counted_base *)*((_QWORD *)&v32 + 1);
      pi = answerToReturn->target.pn.pi_;
      if ( *((boost::detail::sp_counted_base **)&v32 + 1) != pi )
      {
        if ( *((_QWORD *)&v32 + 1) )
        {
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v32 + 1) + 12LL), 1u);
          pi = answerToReturn->target.pn.pi_;
        }
        if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        answerToReturn->target.pn.pi_ = v17;
      }
    }
    if ( v31 == RBX::GuiResponse::MouseOverType::MOUSE_OVER )
    {
      v19 = (volatile signed __int32 *)*((_QWORD *)&v32 + 1);
      if ( *((_QWORD *)&v32 + 1) )
      {
        v20 = *(_DWORD *)(*((_QWORD *)&v32 + 1) + 8LL);
        while ( v20 )
        {
          v21 = v20;
          v20 = _InterlockedCompareExchange(v19 + 2, v20 + 1, v20);
          if ( v21 == v20 )
          {
            v22 = v32;
            if ( !_InterlockedSub(v19 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
              if ( !_InterlockedSub(v19 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
            }
            if ( v22 )
              goto LABEL_40;
            break;
          }
        }
      }
      RBX::weak_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v33, item->px);
      v23 = v33[0];
      v33[0] = 0;
      v24 = (volatile signed __int32 *)*((_QWORD *)&v32 + 1);
      v32 = v23;
      if ( v24 && !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      v25 = *((_QWORD *)&v33[0] + 1);
      if ( *((_QWORD *)&v33[0] + 1)
        && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v33[0] + 1) + 12LL), 1u) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 24LL))(v25);
      }
LABEL_40:
      if ( !*mouseOverGuiBase )
      {
        v26 = (volatile signed __int32 *)*((_QWORD *)&v32 + 1);
        if ( *((_QWORD *)&v32 + 1) )
        {
          v27 = *(_DWORD *)(*((_QWORD *)&v32 + 1) + 8LL);
          while ( v27 )
          {
            v28 = v27;
            v27 = _InterlockedCompareExchange(v26 + 2, v27 + 1, v27);
            if ( v28 == v27 )
            {
              *mouseOverGuiBase = (RBX::Instance *)v32;
              if ( !_InterlockedSub(v26 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
                if ( !_InterlockedSub(v26 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
              }
              goto LABEL_49;
            }
          }
        }
        *mouseOverGuiBase = 0;
      }
LABEL_49:
      *mouseWasOver = 1;
    }
    v29 = *((_QWORD *)&v32 + 1);
    if ( *((_QWORD *)&v32 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v32 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
}


// Address: 0x178eb90 | Name: _ZN3RBX17GuiLayerCollector16resolveInputOverERKNSt3__16vectorINS0_11SunkGuiDataENS1_9allocatorIS3_EEEERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::GuiLayerCollector::resolveInputOver(
        RBX::GuiLayerCollector *this,
        const RBX::GuiLayerCollector::InputOverVector *newGuiObjectSet,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v3; // xmm0
  RBX::GuiLayerCollector::SunkGuiData **v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 px; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rbp
  RBX::GuiLayerCollector::SunkGuiData *v10; // rbp
  RBX::GuiLayerCollector::SunkGuiData *v11; // r13
  volatile signed __int32 *v12; // rbx
  RBX::GuiObject *v13; // r12
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  boost::detail::sp_counted_base *v16; // rax
  boost::detail::sp_counted_base *v17; // r15
  unsigned __int64 v18; // rsi
  __int64 **v19; // rdi
  __int64 *v20; // rbp
  unsigned __int64 v21; // rdx
  char *v22; // rbp
  char *v23; // r15
  volatile signed __int32 *v24; // rbx
  RBX::GuiObject *v25; // r13
  char v26; // r12
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  int v29; // eax
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v31; // r12
  RBX::GuiLayerCollector::SunkGuiData *v32; // r15
  boost::weak_ptr<RBX::GuiObject>::element_type *v33; // r13
  volatile signed __int32 *v34; // rbx
  char *v35; // r12
  volatile signed __int32 *v36; // rbp
  signed __int32 v37; // eax
  signed __int32 v38; // ett
  boost::weak_ptr<RBX::GuiObject>::element_type *v39; // rcx
  signed __int32 v40; // eax
  signed __int32 v41; // ett
  bool v42; // r14
  signed __int32 v43; // eax
  signed __int32 v44; // ett
  int v45; // eax
  signed __int32 v46; // eax
  signed __int32 v47; // ett
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *p_inputChangedEvent; // r13
  boost::detail::sp_counted_base *v49; // rax
  boost::detail::sp_counted_base *v50; // rbp
  boost::detail::sp_counted_base *v51; // rax
  boost::detail::sp_counted_base *v52; // rbp
  char *v53; // rbp
  char *v54; // rbp
  __int128 v55; // xmm0
  volatile signed __int32 *v56; // rdi
  volatile signed __int32 *v57; // rdi
  char *v58; // rbp
  char *v59; // r13
  int v60; // r12d
  volatile signed __int32 *v61; // rbx
  RBX::GuiObject *v62; // r14
  char v63; // r15
  signed __int32 v64; // eax
  signed __int32 v65; // ett
  int v66; // eax
  boost::detail::sp_counted_base *v67; // rax
  boost::detail::sp_counted_base *v68; // r15
  RBX::GuiLayerCollector::SunkGuiData **v69; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData> > >,boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData>,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > > *v70; // rdi
  std::vector<RBX::GuiLayerCollector::SunkGuiData> *v71; // rax
  char *v72; // rbx
  char *v73; // rbp
  volatile signed __int32 *v74; // rdi
  char *v75; // rdi
  char *v76; // rbp
  volatile signed __int32 *v77; // rdi
  int v78; // [rsp+4h] [rbp-E4h]
  bool inputWasSunk; // [rsp+4h] [rbp-E4h]
  int v80; // [rsp+4h] [rbp-E4h]
  void *ptr[2]; // [rsp+10h] [rbp-D8h] BYREF
  __int64 v83; // [rsp+20h] [rbp-C8h]
  int v84; // [rsp+30h] [rbp-B8h]
  int v85; // [rsp+34h] [rbp-B4h]
  int v86[2]; // [rsp+38h] [rbp-B0h]
  boost::shared_ptr<RBX::Instance> v87; // [rsp+40h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::Instance> v88; // [rsp+50h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::Instance> v89; // [rsp+60h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+70h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::Instance> v91; // [rsp+80h] [rbp-68h] BYREF
  __m128 v92; // [rsp+90h] [rbp-58h]
  RBX::GuiLayerCollector::SunkGuiData **v93; // [rsp+A8h] [rbp-40h]
  RBX::GuiLayerCollector *v94; // [rsp+B0h] [rbp-38h]

  if ( *((_DWORD *)event->px + 33) == *((_DWORD *)event->px + 32) )
  {
    v5 = (RBX::GuiLayerCollector::SunkGuiData **)newGuiObjectSet;
    *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
    v92 = v3;
    px = (unsigned __int64)event->px;
    v8 = *((_DWORD *)event->px + 34) & 0xFFFFFFFE;
    if ( (_DWORD)v8 == 2 )
    {
      if ( *((_QWORD *)this + 72) )
      {
        v8 = 2147483649u
           * ((21
             * ((265
               * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21))
                 ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24))) >> 14)))
            ^ ((21
              * ((265
                * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21))
                 ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24)))
               ^ ((265
                 * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21))
                  ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24))) >> 14))) >> 28));
        v6 = *((_QWORD *)this + 71) - 1LL;
        newGuiObjectSet = *(const RBX::GuiLayerCollector::InputOverVector **)(*((_QWORD *)this + 75) + 8 * (v6 & v8));
        if ( newGuiObjectSet )
        {
          while ( 1 )
          {
            newGuiObjectSet = *(const RBX::GuiLayerCollector::InputOverVector **)newGuiObjectSet;
            if ( !newGuiObjectSet )
              break;
            v9 = *((_QWORD *)newGuiObjectSet + 1);
            if ( v9 == v8 )
            {
              if ( *((_QWORD *)newGuiObjectSet + 2) == px )
              {
                std::vector<RBX::GuiLayerCollector::SunkGuiData>::vector(
                  (std::vector<RBX::GuiLayerCollector::SunkGuiData> *)ptr,
                  (const std::vector<RBX::GuiLayerCollector::SunkGuiData> *)((char *)newGuiObjectSet + 32));
                v22 = (char *)ptr[0];
                v23 = (char *)ptr[1];
                if ( ptr[0] != ptr[1] )
                {
                  v78 = (int)v92.m128_f32[0];
                  v86[0] = (int)_mm_shuffle_ps(v92, v92, 229).m128_f32[0];
                  do
                  {
                    v24 = (volatile signed __int32 *)*((_QWORD *)v22 + 1);
                    if ( v24 )
                    {
                      v25 = *(RBX::GuiObject **)v22;
                      _InterlockedAdd(v24 + 3, 1u);
                      v26 = v22[16];
                      v27 = *((_DWORD *)v24 + 2);
                      while ( v27 )
                      {
                        v28 = v27;
                        v27 = _InterlockedCompareExchange(v24 + 2, v27 + 1, v27);
                        if ( v28 == v27 )
                        {
                          if ( v25 )
                          {
                            v29 = *((_DWORD *)event->px + 32);
                            if ( stru_2A41488.value )
                            {
                              if ( v29 == 4 )
                                goto LABEL_51;
                            }
                            else if ( v29 == 7 || v29 == 4 )
                            {
LABEL_51:
                              rbx::signal<void ()(int,int)>::operator()(&v25->mouseLeaveSignal, v78, v86[0]);
                            }
                            if ( !v26 )
                            {
                              v91.px = (boost::shared_ptr<RBX::Instance>::element_type *)event->px;
                              pi = event->pn.pi_;
                              v91.pn.pi_ = pi;
                              if ( pi )
                                _InterlockedAdd(&pi->use_count_, 1u);
                              rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
                                &v25->inputEndedEvent,
                                (boost::shared_ptr<RBX::Instance>)__PAIR128__(v21, &v91));
                              v31 = v91.pn.pi_;
                              if ( v91.pn.pi_ )
                              {
                                if ( !_InterlockedSub(&v91.pn.pi_->use_count_, 1u) )
                                {
                                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base
                                   + 2))(v31);
                                  if ( !_InterlockedSub(&v31->weak_count_, 1u) )
                                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base
                                     + 3))(v31);
                                }
                              }
                            }
                            RBX::GuiObject::setGuiState(v25, RBX::GuiObject::GuiState::STATE_IDLE);
                          }
                          if ( !_InterlockedSub(v24 + 2, 1u) )
                          {
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
                            if ( !_InterlockedSub(v24 + 3, 1u) )
                              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
                          }
                          break;
                        }
                      }
                      if ( !_InterlockedSub(v24 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
                    }
                    v22 += 24;
                  }
                  while ( v22 != v23 );
                }
                boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::InputObject> const,std::vector<RBX::GuiLayerCollector::SunkGuiData>>>,boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData>,boost::hash<boost::shared_ptr<RBX::InputObject>>,std::equal_to<boost::shared_ptr<RBX::InputObject>>>>::erase_key(
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData> > >,boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData>,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > > *)((char *)this + 560),
                  event);
                v72 = (char *)ptr[0];
                if ( !ptr[0] )
                  return;
                v76 = (char *)ptr[1];
                if ( ptr[1] == ptr[0] )
                  goto LABEL_199;
                do
                {
                  v77 = (volatile signed __int32 *)*((_QWORD *)v76 - 2);
                  if ( v77 )
                  {
                    if ( !_InterlockedSub(v77 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
                  }
                  v76 -= 24;
                }
                while ( v72 != v76 );
                goto LABEL_191;
              }
            }
            else if ( (v6 & v9) != (v6 & v8) )
            {
              break;
            }
          }
        }
      }
      v10 = *v5;
      v11 = v5[1];
      if ( *v5 != v11 )
      {
        do
        {
          v12 = (volatile signed __int32 *)v10->guiObject.pn.pi_;
          if ( v12 )
          {
            v13 = v10->guiObject.px;
            _InterlockedAdd(v12 + 3, 1u);
            LOBYTE(v8) = v10->inputWasSunk;
            v14 = *((_DWORD *)v12 + 2);
            while ( v14 )
            {
              v6 = (unsigned int)(v14 + 1);
              v15 = v14;
              v14 = _InterlockedCompareExchange(v12 + 2, v6, v14);
              if ( v15 == v14 )
              {
                if ( v13 )
                {
                  if ( !(_BYTE)v8 )
                  {
                    args.px = (boost::shared_ptr<RBX::Instance>::element_type *)event->px;
                    v16 = event->pn.pi_;
                    args.pn.pi_ = v16;
                    if ( v16 )
                      _InterlockedAdd(&v16->use_count_, 1u);
                    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
                      &v13->inputEndedEvent,
                      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v6, &args));
                    v17 = args.pn.pi_;
                    if ( args.pn.pi_ )
                    {
                      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
                      {
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
                        if ( !_InterlockedSub(&v17->weak_count_, 1u) )
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
                      }
                    }
                  }
                  newGuiObjectSet = 0;
                  RBX::GuiObject::setGuiState(v13, RBX::GuiObject::GuiState::STATE_IDLE);
                }
                if ( !_InterlockedSub(v12 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, const RBX::GuiLayerCollector::InputOverVector *, __int64, unsigned __int64))(*(_QWORD *)v12 + 16LL))(
                    v12,
                    newGuiObjectSet,
                    v6,
                    v8);
                  if ( !_InterlockedSub(v12 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
                }
                break;
              }
            }
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *, const RBX::GuiLayerCollector::InputOverVector *, __int64, unsigned __int64))(*(_QWORD *)v12 + 24LL))(
                v12,
                newGuiObjectSet,
                v6,
                v8);
          }
          ++v10;
        }
        while ( v10 != v11 );
      }
    }
    else
    {
      *(_OWORD *)ptr = 0;
      v83 = 0;
      if ( *((_QWORD *)this + 72) )
      {
        v6 = *((_QWORD *)this + 71) - 1LL;
        v18 = v6
            & (2147483649u
             * ((21
               * ((265
                 * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21))
                  ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24)))
                ^ ((265
                  * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21))
                   ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24))) >> 14)))
              ^ ((21
                * ((265
                  * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21))
                   ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24)))
                 ^ ((265
                   * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21))
                    ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24))) >> 14))) >> 28)));
        v19 = *(__int64 ***)(*((_QWORD *)this + 75) + 8 * v18);
        if ( v19 )
        {
          while ( 1 )
          {
            v19 = (__int64 **)*v19;
            if ( !v19 )
              break;
            v20 = v19[1];
            if ( v20 == (__int64 *)(2147483649u
                                  * ((21
                                    * ((265
                                      * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21))
                                       ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24)))
                                     ^ ((265
                                       * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21))
                                        ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24))) >> 14)))
                                   ^ ((21
                                     * ((265
                                       * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21))
                                        ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24)))
                                      ^ ((265
                                        * ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21))
                                         ^ ((~(px + (px >> 3)) + ((px + (px >> 3)) << 21)) >> 24))) >> 14))) >> 28))) )
            {
              if ( v19[2] == (__int64 *)px )
              {
                if ( ptr != (void **)(v19 + 4) )
                  std::vector<RBX::GuiLayerCollector::SunkGuiData>::assign<RBX::GuiLayerCollector::SunkGuiData*>(
                    (std::vector<RBX::GuiLayerCollector::SunkGuiData> *)ptr,
                    (RBX::GuiLayerCollector::SunkGuiData *)v19[4],
                    (RBX::GuiLayerCollector::SunkGuiData *)v19[5]);
                break;
              }
            }
            else if ( (v6 & (unsigned __int64)v20) != v18 )
            {
              break;
            }
          }
        }
      }
      v94 = this;
      v32 = *v5;
      v93 = v5;
      *(_QWORD *)v86 = v5[1];
      if ( v32 != *(RBX::GuiLayerCollector::SunkGuiData **)v86 )
      {
        v85 = (int)v92.m128_f32[0];
        v84 = (int)_mm_shuffle_ps(v92, v92, 229).m128_f32[0];
        do
        {
          v33 = v32->guiObject.px;
          v34 = (volatile signed __int32 *)v32->guiObject.pn.pi_;
          if ( v34 )
            _InterlockedAdd(v34 + 3, 1u);
          inputWasSunk = v32->inputWasSunk;
          v35 = (char *)ptr[0];
          if ( ptr[0] == ptr[1] )
            goto LABEL_94;
          while ( 1 )
          {
            v36 = (volatile signed __int32 *)*((_QWORD *)v35 + 1);
            if ( v36 )
            {
              v37 = *((_DWORD *)v36 + 2);
              while ( v37 )
              {
                v38 = v37;
                v37 = _InterlockedCompareExchange(v36 + 2, v37 + 1, v37);
                if ( v38 == v37 )
                {
                  v39 = *(boost::weak_ptr<RBX::GuiObject>::element_type **)v35;
                  if ( v34 )
                    goto LABEL_81;
                  goto LABEL_87;
                }
              }
            }
            v36 = 0;
            v39 = 0;
            if ( v34 )
            {
LABEL_81:
              v40 = *((_DWORD *)v34 + 2);
              while ( v40 )
              {
                v6 = (unsigned int)(v40 + 1);
                v41 = v40;
                v40 = _InterlockedCompareExchange(v34 + 2, v6, v40);
                if ( v41 == v40 )
                {
                  v42 = v39 == v33;
                  if ( !_InterlockedSub(v34 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
                    if ( !_InterlockedSub(v34 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
                  }
                  goto LABEL_88;
                }
              }
            }
LABEL_87:
            v42 = v39 == 0;
LABEL_88:
            if ( v36 )
            {
              if ( !_InterlockedSub(v36 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
                if ( !_InterlockedSub(v36 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
              }
            }
            if ( v42 )
              break;
            v35 += 24;
            if ( v35 == ptr[1] )
              goto LABEL_94;
          }
          if ( v35 == ptr[1] )
          {
LABEL_94:
            if ( v34 )
            {
              v43 = *((_DWORD *)v34 + 2);
              do
              {
                if ( !v43 )
                  goto LABEL_134;
                v44 = v43;
                v43 = _InterlockedCompareExchange(v34 + 2, v43 + 1, v43);
              }
              while ( v44 != v43 );
              if ( v33 )
              {
                v45 = *((_DWORD *)event->px + 32);
                if ( stru_2A41488.value )
                {
                  if ( v45 == 4 )
                    goto LABEL_119;
                }
                else if ( v45 == 7 || v45 == 4 )
                {
LABEL_119:
                  rbx::signal<void ()(int,int)>::operator()(&v33->mouseEnterSignal, v85, v84);
                }
                if ( !inputWasSunk )
                {
                  v89.px = (boost::shared_ptr<RBX::Instance>::element_type *)event->px;
                  v51 = event->pn.pi_;
                  v89.pn.pi_ = v51;
                  if ( v51 )
                    _InterlockedAdd(&v51->use_count_, 1u);
                  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
                    &v33->inputBeganEvent,
                    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v6, &v89));
                  v52 = v89.pn.pi_;
                  if ( v89.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&v89.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base + 2))(v52);
                      if ( !_InterlockedSub(&v52->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base + 3))(v52);
                    }
                  }
                  if ( *((_DWORD *)event->px + 32) == 4 && v33->guiState == RBX::GuiObject::GuiState::STATE_IDLE )
                  {
                    RBX::GuiObject::setGuiState(v33, RBX::GuiObject::GuiState::STATE_HOVER);
                  }
                  else if ( !*((_DWORD *)event->px + 34) )
                  {
                    RBX::GuiObject::setGuiState(v33, RBX::GuiObject::GuiState::STATE_PRESS);
                  }
                }
              }
              if ( _InterlockedSub(v34 + 2, 1u) )
                goto LABEL_134;
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
              if ( _InterlockedSub(v34 + 3, 1u) )
                goto LABEL_134;
              goto LABEL_133;
            }
          }
          else if ( v34 )
          {
            v46 = *((_DWORD *)v34 + 2);
            while ( v46 )
            {
              v47 = v46;
              v46 = _InterlockedCompareExchange(v34 + 2, v46 + 1, v46);
              if ( v47 == v46 )
              {
                if ( v33 )
                {
                  p_inputChangedEvent = &v33->inputChangedEvent;
                  v88.px = (boost::shared_ptr<RBX::Instance>::element_type *)event->px;
                  v49 = event->pn.pi_;
                  v88.pn.pi_ = v49;
                  if ( v49 )
                    _InterlockedAdd(&v49->use_count_, 1u);
                  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
                    p_inputChangedEvent,
                    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v6, &v88));
                  v50 = v88.pn.pi_;
                  if ( v88.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&v88.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 2))(v50);
                      if ( !_InterlockedSub(&v50->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 3))(v50);
                    }
                  }
                }
                if ( !_InterlockedSub(v34 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
                  if ( !_InterlockedSub(v34 + 3, 1u) )
LABEL_133:
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
                }
                break;
              }
            }
          }
LABEL_134:
          v53 = (char *)ptr[1];
          if ( v35 != ptr[1] )
          {
            if ( v35 + 24 == ptr[1] )
              goto LABEL_203;
            v54 = (char *)ptr[1] - 24;
            do
            {
              v55 = *(_OWORD *)(v35 + 24);
              *(_OWORD *)(v35 + 24) = 0;
              v56 = (volatile signed __int32 *)*((_QWORD *)v35 + 1);
              *(_OWORD *)v35 = v55;
              if ( v56 && !_InterlockedSub(v56 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
              v35[16] = v35[40];
              v35 += 24;
            }
            while ( v54 != v35 );
            v53 = (char *)ptr[1];
            if ( ptr[1] != v35 )
            {
LABEL_203:
              do
              {
                v57 = (volatile signed __int32 *)*((_QWORD *)v53 - 2);
                if ( v57 && !_InterlockedSub(v57 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
                v53 -= 24;
              }
              while ( v35 != v53 );
            }
            ptr[1] = v35;
          }
          if ( v34 && !_InterlockedSub(v34 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
          ++v32;
        }
        while ( v32 != *(RBX::GuiLayerCollector::SunkGuiData **)v86 );
      }
      v58 = (char *)ptr[0];
      v59 = (char *)ptr[1];
      if ( ptr[0] != ptr[1] )
      {
        v80 = (int)v92.m128_f32[0];
        v60 = (int)_mm_shuffle_ps(v92, v92, 229).m128_f32[0];
        do
        {
          v61 = (volatile signed __int32 *)*((_QWORD *)v58 + 1);
          if ( v61 )
          {
            v62 = *(RBX::GuiObject **)v58;
            _InterlockedAdd(v61 + 3, 1u);
            v63 = v58[16];
            v64 = *((_DWORD *)v61 + 2);
            while ( v64 )
            {
              v65 = v64;
              v64 = _InterlockedCompareExchange(v61 + 2, v64 + 1, v64);
              if ( v65 == v64 )
              {
                if ( v62 )
                {
                  v66 = *((_DWORD *)event->px + 32);
                  if ( stru_2A41488.value )
                  {
                    if ( v66 == 4 )
                      goto LABEL_165;
                  }
                  else if ( v66 == 7 || v66 == 4 )
                  {
LABEL_165:
                    rbx::signal<void ()(int,int)>::operator()(&v62->mouseLeaveSignal, v80, v60);
                  }
                  if ( !v63 )
                  {
                    v87.px = (boost::shared_ptr<RBX::Instance>::element_type *)event->px;
                    v67 = event->pn.pi_;
                    v87.pn.pi_ = v67;
                    if ( v67 )
                      _InterlockedAdd(&v67->use_count_, 1u);
                    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
                      &v62->inputEndedEvent,
                      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v6, &v87));
                    v68 = v87.pn.pi_;
                    if ( v87.pn.pi_ )
                    {
                      if ( !_InterlockedSub(&v87.pn.pi_->use_count_, 1u) )
                      {
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v68->_vptr$sp_counted_base + 2))(v68);
                        if ( !_InterlockedSub(&v68->weak_count_, 1u) )
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v68->_vptr$sp_counted_base + 3))(v68);
                      }
                    }
                  }
                  RBX::GuiObject::setGuiState(v62, RBX::GuiObject::GuiState::STATE_IDLE);
                }
                if ( !_InterlockedSub(v61 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
                  if ( !_InterlockedSub(v61 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
                }
                break;
              }
            }
            if ( !_InterlockedSub(v61 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
          }
          v58 += 24;
        }
        while ( v58 != v59 );
      }
      v69 = v93;
      v70 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData> > >,boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData>,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > > *)((char *)v94 + 560);
      if ( *v93 == v93[1] )
      {
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::InputObject> const,std::vector<RBX::GuiLayerCollector::SunkGuiData>>>,boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData>,boost::hash<boost::shared_ptr<RBX::InputObject>>,std::equal_to<boost::shared_ptr<RBX::InputObject>>>>::erase_key(
          v70,
          event);
      }
      else
      {
        v71 = (std::vector<RBX::GuiLayerCollector::SunkGuiData> *)((char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::InputObject> const,std::vector<RBX::GuiLayerCollector::SunkGuiData>>>,boost::shared_ptr<RBX::InputObject>,std::vector<RBX::GuiLayerCollector::SunkGuiData>,boost::hash<boost::shared_ptr<RBX::InputObject>>,std::equal_to<boost::shared_ptr<RBX::InputObject>>>>::operator[](
                                                                             v70,
                                                                             event)
                                                                 + 16);
        if ( v71 != (std::vector<RBX::GuiLayerCollector::SunkGuiData> *)v69 )
          std::vector<RBX::GuiLayerCollector::SunkGuiData>::assign<RBX::GuiLayerCollector::SunkGuiData*>(
            v71,
            *v69,
            v69[1]);
      }
      v72 = (char *)ptr[0];
      if ( ptr[0] )
      {
        v73 = (char *)ptr[1];
        if ( ptr[1] == ptr[0] )
        {
LABEL_199:
          v75 = v72;
        }
        else
        {
          do
          {
            v74 = (volatile signed __int32 *)*((_QWORD *)v73 - 2);
            if ( v74 && !_InterlockedSub(v74 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 24LL))(v74);
            v73 -= 24;
          }
          while ( v72 != v73 );
LABEL_191:
          v75 = (char *)ptr[0];
        }
        ptr[1] = v72;
        operator delete(v75);
      }
    }
  }
}


// Address: 0x178fad0 | Name: _ZNK3RBX17GuiLayerCollector23getGuiObjectsAtPositionERN5boost10shared_ptrINSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEEN3G3D7Vector2E
void __fastcall RBX::GuiLayerCollector::getGuiObjectsAtPosition(
        const RBX::UIQuadTree **this,
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *result,
        __m128i pos)
{
  float v4; // r14d
  __m128 v5; // xmm0
  float v6; // ebp
  const RBX::UIQuadTree *v7; // rsi
  char *v8; // r13
  char *v9; // rbp
  __int64 v10; // rax
  __int64 v11; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v13; // rbx
  boost::shared_ptr<RBX::GuiObject>::element_type *v14; // rdi
  boost::detail::sp_counted_base *v15; // rax
  std::vector<boost::shared_ptr<RBX::Instance>> *px; // rdi
  boost::shared_ptr<RBX::GuiObject>::element_type **v17; // rax
  boost::detail::sp_counted_base *pi; // rcx
  char *v19; // rbp
  volatile signed __int32 *v20; // rbx
  void *v21; // rdi
  void *ptr; // [rsp+8h] [rbp-70h] BYREF
  char *v23; // [rsp+10h] [rbp-68h]
  boost::shared_ptr<RBX::GuiObject> __args; // [rsp+20h] [rbp-58h] BYREF
  RBX::Vector2 point; // [rsp+38h] [rbp-40h] BYREF

  v4 = COERCE_FLOAT(_mm_cvtsi128_si32(pos));
  *(float *)&ptr = v4;
  v5 = _mm_shuffle_ps((__m128)pos, (__m128)pos, 77);
  v6 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)v5));
  *((float *)&ptr + 1) = v6;
  LODWORD(v23) = 0;
  *(double *)v5.m128_u64 = (*((double (__fastcall **)(const RBX::UIQuadTree **, void **))*this + 66))(this, &ptr);
  point.x = v4 + v5.m128_f32[0];
  point.y = _mm_shuffle_ps(v5, v5, 229).m128_f32[0] + v6;
  v7 = *(this + 69);
  if ( v7 )
  {
    RBX::UIQuadTree::query(v7, &point);
    v8 = (char *)ptr;
    v9 = v23;
    if ( v23 != ptr )
    {
      do
      {
        v10 = *((_QWORD *)v9 - 3);
        if ( v10
          && (v11 = *(_QWORD *)(v10 + 24),
              DescriptorPtr = Class_getDescriptorPtr(0),
              *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
        {
          v14 = (boost::shared_ptr<RBX::GuiObject>::element_type *)*((_QWORD *)v9 - 3);
          __args.px = v14;
          v15 = (boost::detail::sp_counted_base *)*((_QWORD *)v9 - 2);
          __args.pn.pi_ = v15;
          if ( v15 )
            _InterlockedAdd(&v15->use_count_, 1u);
          if ( v14
            && (*((unsigned __int8 (__fastcall **)(boost::shared_ptr<RBX::GuiObject>::element_type *, RBX::Vector2 *))v14->_vptr$EventSource
                + 67))(
                 v14,
                 &point) )
          {
            px = (std::vector<boost::shared_ptr<RBX::Instance>> *)result->px;
            v17 = (boost::shared_ptr<RBX::GuiObject>::element_type **)*((_QWORD *)result->px + 1);
            if ( (unsigned __int64)v17 >= *((_QWORD *)result->px + 2) )
            {
              std::vector<boost::shared_ptr<RBX::Instance>>::__emplace_back_slow_path<boost::shared_ptr<RBX::GuiObject> &>(
                px,
                &__args);
            }
            else
            {
              *v17 = __args.px;
              pi = __args.pn.pi_;
              v17[1] = (boost::shared_ptr<RBX::GuiObject>::element_type *)__args.pn.pi_;
              if ( pi )
              {
                _InterlockedAdd(&pi->use_count_, 1u);
                v17 = (boost::shared_ptr<RBX::GuiObject>::element_type **)*((_QWORD *)px + 1);
              }
              *((_QWORD *)px + 1) = v17 + 2;
            }
          }
        }
        else
        {
          __args = 0;
        }
        v13 = __args.pn.pi_;
        if ( __args.pn.pi_ )
        {
          if ( !_InterlockedSub(&__args.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
            if ( !_InterlockedSub(&v13->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
          }
        }
        v9 -= 24;
      }
      while ( v8 != v9 );
      v8 = (char *)ptr;
    }
    if ( v8 )
    {
      v19 = v23;
      if ( v23 == v8 )
      {
        v21 = v8;
      }
      else
      {
        do
        {
          v20 = (volatile signed __int32 *)*((_QWORD *)v19 - 2);
          if ( v20 && !_InterlockedSub(v20 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
            if ( !_InterlockedSub(v20 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
          }
          v19 -= 24;
        }
        while ( v8 != v19 );
        v21 = ptr;
      }
      v23 = v8;
      operator delete(v21);
    }
  }
}


// Address: 0x178fda0 | Name: _Z22Class_getDescriptorPtrPN3RBX17GuiLayerCollectorE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GuiLayerCollector *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A41618;
  if ( !qword_2A41618 )
  {
    if ( !(_BYTE)byte_2A41958 )
    {
      if ( __cxa_guard_acquire(&byte_2A41958) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A41620,
          DescriptorPtr,
          "LayerCollector",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A41620, &dso_handle);
        __cxa_guard_release(&byte_2A41958);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A41620;
    qword_2A41618 = (RBX::Reflection::ClassDescriptor *)&unk_2A41620;
  }
  return result;
}


// Address: 0x178fe90 | Name: _Z16Class_getNamePtrPN3RBX17GuiLayerCollectorE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GuiLayerCollector *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A41960;
  if ( !qword_2A41960 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A41960 = result;
  }
  return result;
}


// Address: 0x178fec0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17GuiLayerCollector14ZIndexBehaviorEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GuiLayerCollector::ZIndexBehavior>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::singleton();
}


// Address: 0x178fed0 | Name: j__ZN3RBX10Reflection8EnumDescINS_17GuiLayerCollector14ZIndexBehaviorEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17GuiLayerCollector14ZIndexBehaviorEE9singletonEv();
}


// Address: 0x1796630 | Name: _GLOBAL__sub_I_GuiLayerCollector.cpp
void __cdecl GLOBAL__sub_I_GuiLayerCollector_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  __int64 v3; // [rsp+28h] [rbp-50h]
  __int64 v4; // [rsp+38h] [rbp-40h]

  qword_2A41470 = (__int64)boost::system::generic_category();
  qword_2A41478 = (__int64)boost::system::generic_category();
  qword_2A41480 = (__int64)boost::system::system_category();
  stru_2A41488.value = 0;
  stru_2A41488.name = "NoTouchMouseEnterLeave2";
  dword_2A41498 = FLog::RegisterFlag("NoTouchMouseEnterLeave2", &stru_2A41488, FastVarType::FASTVARTYPE_STATIC);
  LOBYTE(v3) = 0;
  LODWORD(v4) = 31;
  *(_QWORD *)&flags.flags = v3;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiLayerCollector::setEnabled;
  RBX::Reflection::PropDescriptor<RBX::GuiLayerCollector,bool>::PropDescriptor<bool (RBX::GuiLayerCollector::*)(void)const,void (RBX::GuiLayerCollector::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiLayerCollector,bool> *)&stru_2A414A0,
    "Enabled",
    &stru_458781.gap0,
    RBX::GuiLayerCollector::getEnabled,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v4);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A414A0,
    &dso_handle);
  LOBYTE(v3) = 0;
  LODWORD(v4) = 31;
  *(_QWORD *)&flagsa.flags = v3;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiLayerCollector::setZIndexBehavior;
  RBX::Reflection::EnumPropDescriptor<RBX::GuiLayerCollector,RBX::GuiLayerCollector::ZIndexBehavior>::EnumPropDescriptor<RBX::GuiLayerCollector::ZIndexBehavior (RBX::GuiLayerCollector::*)(void)const,void (RBX::GuiLayerCollector::*)(RBX::GuiLayerCollector::ZIndexBehavior)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::GuiLayerCollector,RBX::GuiLayerCollector::ZIndexBehavior> *)&stru_2A414F8,
    "ZIndexBehavior",
    &stru_458781.gap0,
    RBX::GuiLayerCollector::getZIndexBehavior,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v4);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GuiLayerCollector,RBX::GuiLayerCollector::ZIndexBehavior>::~EnumPropDescriptor,
    &stru_2A414F8,
    &dso_handle);
  LOBYTE(v3) = 0;
  LODWORD(v4) = 31;
  *(_QWORD *)&flagsb.flags = v3;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiLayerCollector::setResetOnRespawn;
  RBX::Reflection::PropDescriptor<RBX::GuiLayerCollector,bool>::PropDescriptor<bool (RBX::GuiLayerCollector::*)(void)const,void (RBX::GuiLayerCollector::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiLayerCollector,bool> *)&stru_2A41560,
    "ResetOnSpawn",
    &stru_458781.gap0,
    RBX::GuiLayerCollector::getResetOnRespawn,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    v4);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A41560,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  dword_2A4196C = 0;
  RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::singleton();
  dword_2A41970 = 0;
  RBX::Reflection::EnumDesc<RBX::GuiLayerCollector::ZIndexBehavior>::singleton();
}


