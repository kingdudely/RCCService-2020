// Address: 0x1be94b0 | Name: _ZN3RBX12TweenService11createTweenEN5boost10shared_ptrINS_8InstanceEEENS_9TweenInfoENS2_IKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SG_EEEEEEEE
boost::shared_ptr<RBX::Instance> *__fastcall RBX::TweenService::createTween(
        boost::shared_ptr<RBX::Instance> *__return_ptr retstr,
        RBX::TweenService *this,
        boost::shared_ptr<RBX::Instance> newInstance,
        RBX::TweenInfo tweenInfo)
{
  int (**v5)(void); // rbp
  __m128d v6; // xmm1
  const boost::shared_ptr<RBX::Instance> *px; // rbx
  __m128i v8; // xmm1
  double v9; // xmm0_8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  size_t v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbp
  char *data; // rsi
  void (__fastcall **next)(_QWORD, _QWORD); // rax
  const rbx::implementation::type_holder *v18; // rax
  const char *max_load; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::PropertyDescriptor *const,RBX::Tween::UpdateInfo> >,const RBX::Reflection::PropertyDescriptor *,RBX::Tween::UpdateInfo,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > >::value_type *v20; // r15
  const rbx::implementation::type_holder *holder; // rax
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v23)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::Tween *v24; // rbp
  boost::detail::sp_counted_base *pi; // rcx
  __m128i v26; // xmm1
  double v27; // xmm0_8
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rax
  size_t v30; // rax
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  boost::shared_ptr<RBX::Tween> v33; // xmm0
  boost::shared_ptr<RBX::Instance> *v34; // rbp
  volatile signed __int32 *v35; // rbx
  RBX::Tween::PropertyToUpdateMap v37; // [rsp+20h] [rbp-2D8h] BYREF
  volatile signed __int32 *v38; // [rsp+50h] [rbp-2A8h]
  boost::shared_ptr<RBX::Instance> *v39; // [rsp+58h] [rbp-2A0h]
  RBX::TweenService *tweenService; // [rsp+60h] [rbp-298h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::PropertyDescriptor *const,RBX::Tween::UpdateInfo> >,const RBX::Reflection::PropertyDescriptor *,RBX::Tween::UpdateInfo,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > >::key_type k; // [rsp+68h] [rbp-290h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > v42; // [rsp+70h] [rbp-288h] BYREF
  RBX::Tween::UpdateFunc f; // [rsp+A0h] [rbp-258h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::PropertyDescriptor *const,RBX::Tween::UpdateInfo> >,const RBX::Reflection::PropertyDescriptor *,RBX::Tween::UpdateInfo,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > > newInstancea; // [rsp+C0h] [rbp-238h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::PropertyDescriptor *const,RBX::Tween::UpdateInfo> >,const RBX::Reflection::PropertyDescriptor *,RBX::Tween::UpdateInfo,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > > v45; // [rsp+F0h] [rbp-208h] BYREF
  RBX::TweenInfo v46; // [rsp+120h] [rbp-1D8h]
  boost::detail::sp_counted_base *v47; // [rsp+140h] [rbp-1B8h]
  const rbx::implementation::type_holder *v48; // [rsp+148h] [rbp-1B0h]
  _BYTE v49[96]; // [rsp+150h] [rbp-1A8h] BYREF
  boost::shared_ptr<RBX::Tween> ppx; // [rsp+1B0h] [rbp-148h] BYREF
  const rbx::implementation::type_holder *v51; // [rsp+1C0h] [rbp-138h]
  _BYTE v52[96]; // [rsp+1C8h] [rbp-130h] BYREF
  boost::function<RBX::Reflection::Variant (RBX::Reflection::Variant,float)> v53; // [rsp+228h] [rbp-D0h] BYREF
  RBX::Reflection::Variant newToValue; // [rsp+250h] [rbp-A8h] BYREF
  unsigned __int64 v55; // [rsp+2C0h] [rbp-38h]

  v55 = __readfsqword(0x28u);
  v45.current_ = 0;
  *(_OWORD *)&v45.bucket_count_ = 0x10u;
  v45.mlf_ = 1.0;
  *(_OWORD *)&v45.max_load_ = 0;
  v5 = newInstance.pn.pi_->_vptr$sp_counted_base;
  v42.current_ = 0;
  v6 = (__m128d)_mm_unpacklo_ps((__m128)(unsigned __int64)v5[2], (__m128)xmmword_3E4930);
  px = (const boost::shared_ptr<RBX::Instance> *)newInstance.px;
  tweenService = this;
  v39 = retstr;
  v8 = (__m128i)_mm_sub_pd(v6, *(__m128d *)(&errorFunction.functor.data + 8));
  HIDWORD(v37.table_.bucket_count_) = *((_DWORD *)v5 + 6);
  v9 = floor(
         (*(double *)_mm_shuffle_epi32(v8, 78).m128i_i64 + *(double *)v8.m128i_i64)
       / *((float *)&v37.table_.bucket_count_ + 1))
     + 1.0;
  v10 = (unsigned int)(int)v9;
  if ( v9 >= 9.223372036854776e18 )
    v10 = (unsigned int)(int)(v9 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v11 = -1;
  if ( v9 < 1.844674407370955e19 )
    v11 = v10;
  if ( v11 >= 5 )
  {
    v13 = (v11 - 1) | ((v11 - 1) >> 1) | (((v11 - 1) | ((v11 - 1) >> 1)) >> 2);
    v14 = v13 | (v13 >> 4) | ((v13 | (v13 >> 4)) >> 8);
    v12 = (v14 | (v14 >> 16) | ((v14 | (v14 >> 16)) >> 32)) + 1;
  }
  else
  {
    v12 = 4;
  }
  v42.bucket_count_ = v12;
  v42.size_ = 0;
  v42.mlf_ = *((float *)&v37.table_.bucket_count_ + 1);
  *(_OWORD *)&v42.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v42,
    (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v5);
  if ( v42.size_ )
  {
    for ( i = v42.buckets_[v42.bucket_count_].next_; i; i = i->next_ )
    {
      data = (char *)&i[2];
      std::string::basic_string(&v37.table_.size_, &i[2]);
      newToValue._type = (const RBX::Reflection::Type *)i[5].next_;
      newToValue.value.holder = 0;
      next = (void (__fastcall **)(_QWORD, _QWORD))i[6].next_;
      if ( next )
      {
        data = newToValue.value.data;
        (*next)(&i[7], newToValue.value.data);
        v18 = (const rbx::implementation::type_holder *)i[6].next_;
      }
      else
      {
        v18 = 0;
      }
      newToValue.value.holder = v18;
      RBX::TweenService::validateTweenProperty(
        &f,
        (RBX::TweenService *)data,
        px,
        (const std::string *)&v37.table_.size_,
        &newToValue);
      max_load = (char *)&v37.table_.size_ + 1;
      if ( (v37.table_.size_ & 1) != 0 )
        max_load = (const char *)v37.table_.max_load_;
      k = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::PropertyDescriptor *const,RBX::Tween::UpdateInfo> >,const RBX::Reflection::PropertyDescriptor *,RBX::Tween::UpdateInfo,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > >::key_type)RBX::Reflection::MemberDescriptorContainerBase::findDescriptor((const RBX::Reflection::MemberDescriptorContainerBase *)((char *)px->px->descriptor + 40), max_load);
      ppx.pn.pi_ = (boost::detail::sp_counted_base *)RBX::Reflection::Type::getSingleton<void>();
      v51 = 0;
      v53.vtable = 0;
      LOBYTE(ppx.px) = 1;
      boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)>::operator=(&v53, &f);
      v47 = (boost::detail::sp_counted_base *)RBX::Reflection::Type::getSingleton<void>();
      v48 = 0;
      ppx.pn.pi_ = v47;
      if ( v51 )
      {
        v51->destruct(v52);
        v51 = 0;
        if ( v48 )
        {
          v48->moveConstruct(v49, v52);
          v51 = v48;
          if ( v48 )
          {
            v48->destruct(v49);
            v48 = 0;
          }
        }
      }
      v47 = (boost::detail::sp_counted_base *)RBX::Reflection::Type::getSingleton<void>();
      if ( v48 )
      {
        v48->destruct(v49);
        v48 = 0;
      }
      v20 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Tween::UpdateInfo>>,RBX::Reflection::PropertyDescriptor const*,RBX::Tween::UpdateInfo,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>>::operator[](
              &v45,
              &k);
      v20->second.canUpdate = (bool)ppx.px;
      v20->second.startValue._type = (const RBX::Reflection::Type *)ppx.pn.pi_;
      if ( &ppx != (boost::shared_ptr<RBX::Tween> *)&v20->second )
      {
        holder = v20->second.startValue.value.holder;
        if ( holder )
        {
          holder->destruct(v20->second.startValue.value.data);
          v20->second.startValue.value.holder = 0;
        }
        if ( v51 )
        {
          v51->construct(v52, v20->second.startValue.value.data);
          v20->second.startValue.value.holder = v51;
        }
      }
      boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)>::operator=(
        &v20->second.updateFunc,
        &v53);
      if ( v53.vtable )
      {
        if ( ((__int64)v53.vtable & 1) == 0 )
        {
          v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v53.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v22 )
            v22(&v53.functor, &v53.functor, 2);
        }
        v53.vtable = 0;
      }
      if ( v51 )
        v51->destruct(v52);
      if ( f.vtable )
      {
        if ( ((__int64)f.vtable & 1) == 0 )
        {
          v23 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v23 )
            v23(&f.functor, &f.functor, 2);
        }
        f.vtable = 0;
      }
      if ( newToValue.value.holder )
        newToValue.value.holder->destruct(newToValue.value.data);
      if ( (v37.table_.size_ & 1) != 0 )
        operator delete((void *)v37.table_.max_load_);
    }
  }
  v24 = (RBX::Tween *)operator new(0x118u);
  v37.table_.buckets_ = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::PropertyDescriptor *const,RBX::Tween::UpdateInfo> >,const RBX::Reflection::PropertyDescriptor *,RBX::Tween::UpdateInfo,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > >::bucket_pointer)px->px;
  pi = px->pn.pi_;
  v38 = (volatile signed __int32 *)pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v46 = tweenInfo;
  newInstancea.current_ = 0;
  v26 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_ps((__m128)v45.size_, (__m128)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  HIDWORD(v37.table_.bucket_count_) = LODWORD(v45.mlf_);
  v27 = floor((*(double *)_mm_shuffle_epi32(v26, 78).m128i_i64 + *(double *)v26.m128i_i64) / v45.mlf_) + 1.0;
  v28 = (unsigned int)(int)v27;
  if ( v27 >= 9.223372036854776e18 )
    v28 = (unsigned int)(int)(v27 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v29 = -1;
  if ( v27 < 1.844674407370955e19 )
    v29 = v28;
  if ( v29 >= 5 )
  {
    v31 = (v29 - 1) | ((v29 - 1) >> 1) | (((v29 - 1) | ((v29 - 1) >> 1)) >> 2);
    v32 = v31 | (v31 >> 4) | ((v31 | (v31 >> 4)) >> 8);
    v30 = (v32 | (v32 >> 16) | ((v32 | (v32 >> 16)) >> 32)) + 1;
  }
  else
  {
    v30 = 4;
  }
  newInstancea.bucket_count_ = v30;
  newInstancea.size_ = 0;
  newInstancea.mlf_ = *((float *)&v37.table_.bucket_count_ + 1);
  *(_OWORD *)&newInstancea.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Tween::UpdateInfo>>,RBX::Reflection::PropertyDescriptor const*,RBX::Tween::UpdateInfo,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>>::init(
    &newInstancea,
    &v45);
  RBX::Tween::Tween(
    v24,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(
                                        &newInstancea,
                                        (RBX::Tween::PropertyToUpdateMap *)&v37.table_.buckets_),
    v46,
    v37,
    tweenService);
  ppx.px = v24;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Tween,RBX::Tween>(&ppx, v24, &ppx.pn);
  v33 = ppx;
  ppx.pn.pi_ = 0;
  v34 = v39;
  *(boost::shared_ptr<RBX::Tween> *)v39 = v33;
  ppx.px = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Tween::UpdateInfo>>,RBX::Reflection::PropertyDescriptor const*,RBX::Tween::UpdateInfo,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>>::~table(&newInstancea);
  v35 = v38;
  if ( v38 )
  {
    if ( !_InterlockedSub(v38 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&v42);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Tween::UpdateInfo>>,RBX::Reflection::PropertyDescriptor const*,RBX::Tween::UpdateInfo,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>>::~table(&v45);
  return v34;
}


// Address: 0x1be9de0 | Name: _ZN3RBX12TweenService8getValueEfNS_9TweenInfo16TweenEasingStyleENS1_20TweenEasingDirectionE
float __fastcall RBX::TweenService::getValue(
        RBX::TweenService *this,
        float alpha,
        RBX::TweenInfo::TweenEasingStyle easingStyle,
        RBX::TweenInfo::TweenEasingDirection easingDirection)
{
  unsigned int v4; // eax
  unsigned __int64 v6; // [rsp-4h] [rbp-8h] BYREF

  v6 = __PAIR64__(LODWORD(alpha), v4);
  return RBX::TweenService::tweenInterpolateRaw(easingDirection, easingStyle, (const float *)&v6 + 1);
}


// Address: 0x1be9e00 | Name: _ZN3RBX12TweenServiceC2Ev
void __fastcall RBX::TweenService::TweenService(RBX::TweenService *this)
{
  char v1; // [rsp+10h] [rbp-48h] BYREF
  char v2[13]; // [rsp+11h] [rbp-47h] BYREF
  __int16 v3; // [rsp+1Eh] [rbp-3Ah]
  void *ptr; // [rsp+20h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_2963AE8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2963810;
  *((_QWORD *)this + 17) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_QWORD *)this + 18) = (char *)this + 152;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  boost::mutex::mutex((boost::mutex *)((char *)this + 216));
  boost::mutex::mutex((boost::mutex *)((char *)this + 256));
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  v3 = 0;
  ptr = 0;
  v1 = 24;
  strcpy(v2, "TweenService");
  (*(void (__fastcall **)(RBX::TweenService *, char *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1bea1c0 | Name: _ZN3RBX12TweenService16addTweenCallbackEN5boost8functionIFvNS_9TweenInfo11TweenStatusEEEES4_
void __fastcall RBX::TweenService::addTweenCallback(
        RBX::TweenService *this,
        __int64 tweenStatusForCallback,
        RBX::TweenInfo::TweenStatus a3)
{
  boost::detail::function::vtable_base *v4; // rcx
  unsigned __int64 v5; // rbp
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  std::pair<boost::function<void (RBX::TweenInfo::TweenStatus)>,RBX::TweenInfo::TweenStatus> v7; // [rsp+0h] [rbp-38h] BYREF

  v7.first.vtable = 0;
  v4 = *(boost::detail::function::vtable_base **)tweenStatusForCallback;
  if ( *(_QWORD *)tweenStatusForCallback )
  {
    v7.first.vtable = *(boost::detail::function::vtable_base **)tweenStatusForCallback;
    if ( ((unsigned __int8)v4 & 1) != 0 )
      v7.first.functor = *(boost::detail::function::function_buffer *)(tweenStatusForCallback + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v4
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        tweenStatusForCallback + 8,
        &v7.first.functor,
        0);
  }
  v7.second = a3;
  v5 = *((_QWORD *)this + 22);
  if ( v5 >= *((_QWORD *)this + 23) )
  {
    std::vector<std::pair<boost::function<void ()(RBX::TweenInfo::TweenStatus)>,RBX::TweenInfo::TweenStatus>>::__push_back_slow_path<std::pair<boost::function<void ()(RBX::TweenInfo::TweenStatus)>,RBX::TweenInfo::TweenStatus>>(
      (RBX::TweenService *)((char *)this + 168),
      &v7);
  }
  else
  {
    *(_QWORD *)v5 = 0;
    boost::function1<void,RBX::TweenInfo::TweenStatus>::move_assign(
      (boost::function1<void,RBX::TweenInfo::TweenStatus> *)v5,
      &v7.first);
    *(_DWORD *)(v5 + 32) = v7.second;
    *((_QWORD *)this + 22) += 40LL;
  }
  if ( v7.first.vtable && ((__int64)v7.first.vtable & 1) == 0 )
  {
    v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v7.first.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v6 )
      v6(&v7.first.functor, &v7.first.functor, 2);
  }
}


// Address: 0x1bea2e0 | Name: _ZN3RBX12TweenService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::TweenService::onServiceProvider(
        RBX::TweenService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  __int64 v4; // r13
  __int64 i; // rbx
  __int64 v6; // rax
  void (__fastcall *v7)(__int64, __int64, __int64); // rax

  if ( oldProvider )
  {
    v4 = *((_QWORD *)this + 21);
    for ( i = *((_QWORD *)this + 22); v4 != i; i -= 40 )
    {
      v6 = *(_QWORD *)(i - 40);
      if ( v6 )
      {
        if ( (v6 & 1) == 0 )
        {
          v7 = *(void (__fastcall **)(__int64, __int64, __int64))(v6 & 0xFFFFFFFFFFFFFFFELL);
          if ( v7 )
            v7(i - 32, i - 32, 2);
        }
        *(_QWORD *)(i - 40) = 0;
      }
    }
    *((_QWORD *)this + 22) = v4;
  }
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
}


// Address: 0x1bea370 | Name: _ZN3RBX12TweenService6updateEd
void __fastcall RBX::TweenService::update(RBX::TweenService *this, double a2, double step)
{
  char *v3; // r15
  char *v4; // rbp
  char *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rsi
  char *v8; // rbx
  __int64 v9; // rax
  void (__fastcall *v10)(char *, char *, __int64, double, double); // rax
  char *v11; // rbx
  char *v12; // r14
  std::__tree<boost::weak_ptr<RBX::GuiObject>> *v13; // r15
  const double *p_timeStep; // r12
  char *v15; // rcx
  char *v16; // r12
  __int64 *v17; // rax
  __int64 v18; // rax
  bool v19; // zf
  __int64 *v20; // rax
  __int64 v21; // rax
  volatile signed __int32 *v22; // r13
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  RBX::GuiObject *v25; // rdi
  bool v26; // al
  const double *v27; // rbp
  char *v28; // rax
  char *v29; // rbp
  __int64 *v30; // rax
  __int64 v31; // rax
  RBX::TweenService *v32; // rbx
  double timeStep; // [rsp+8h] [rbp-50h] BYREF
  RBX::TweenService *v34; // [rsp+10h] [rbp-48h]
  _QWORD v35[8]; // [rsp+18h] [rbp-40h] BYREF

  timeStep = a2;
  v3 = (char *)*((_QWORD *)this + 21);
  v4 = (char *)*((_QWORD *)this + 22);
  *((_QWORD *)this + 21) = 0;
  *((_OWORD *)this + 11) = 0;
  if ( v4 != v3 )
  {
    v5 = v3;
    do
    {
      v6 = *(_QWORD *)v5;
      if ( !*(_QWORD *)v5 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)v35, "call to empty boost::function");
        v35[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v35);
      }
      v7 = *((unsigned int *)v5 + 8);
      v8 = v5 + 8;
      (*(void (__fastcall **)(char *, __int64, double, double))((v6 & 0xFFFFFFFFFFFFFFFELL) + 8))(v8, v7, 0.0, step);
      v5 = v8 + 32;
    }
    while ( v5 != v4 );
  }
  if ( v3 )
  {
    for ( ; v3 != v4; v4 -= 40 )
    {
      v9 = *((_QWORD *)v4 - 5);
      if ( v9 )
      {
        if ( (v9 & 1) == 0 )
        {
          v10 = *(void (__fastcall **)(char *, char *, __int64, double, double))(v9 & 0xFFFFFFFFFFFFFFFELL);
          if ( v10 )
            v10(v4 - 32, v4 - 32, 2, 0.0, step);
        }
        *((_QWORD *)v4 - 5) = 0;
      }
    }
    operator delete(v3);
  }
  v11 = (char *)*((_QWORD *)this + 18);
  v34 = this;
  v12 = (char *)this + 152;
  if ( v11 != (char *)this + 152 )
  {
    v13 = (std::__tree<boost::weak_ptr<RBX::GuiObject>> *)((char *)v34 + 144);
    p_timeStep = &timeStep;
    do
    {
      v22 = (volatile signed __int32 *)*((_QWORD *)v11 + 5);
      if ( v22 )
      {
        v23 = *((_DWORD *)v22 + 2);
        while ( v23 )
        {
          v24 = v23;
          v23 = _InterlockedCompareExchange(v22 + 2, v23 + 1, v23);
          if ( v24 == v23 )
          {
            v25 = (RBX::GuiObject *)*((_QWORD *)v11 + 4);
            if ( !v25 )
              goto LABEL_38;
            v26 = RBX::GuiObject::tweenStep(v25, p_timeStep);
            v15 = (char *)*((_QWORD *)v11 + 1);
            if ( v26 )
            {
              v27 = p_timeStep;
              if ( v15 )
              {
                do
                {
                  v16 = v15;
                  v15 = *(char **)v15;
                }
                while ( v15 );
              }
              else
              {
                v16 = (char *)*((_QWORD *)v11 + 2);
                if ( *(char **)v16 != v11 )
                {
                  v17 = (__int64 *)(v11 + 16);
                  do
                  {
                    v18 = *v17;
                    v16 = *(char **)(v18 + 16);
                    v19 = *(_QWORD *)v16 == v18;
                    v17 = (__int64 *)(v18 + 16);
                  }
                  while ( !v19 );
                }
              }
              std::__tree<boost::weak_ptr<RBX::GuiObject>>::erase(
                v13,
                (std::__tree<boost::weak_ptr<RBX::GuiObject>>::const_iterator)v11);
              v11 = v16;
              p_timeStep = v27;
            }
            else if ( v15 )
            {
              do
              {
                v11 = v15;
                v15 = *(char **)v15;
              }
              while ( v15 );
            }
            else
            {
              if ( **((char ***)v11 + 2) == v11 )
              {
                v11 = (char *)*((_QWORD *)v11 + 2);
                goto LABEL_46;
              }
              v20 = (__int64 *)(v11 + 16);
              do
              {
                v21 = *v20;
                v11 = *(char **)(v21 + 16);
                v19 = *(_QWORD *)v11 == v21;
                v20 = (__int64 *)(v21 + 16);
              }
              while ( !v19 );
            }
            goto LABEL_45;
          }
        }
      }
      v22 = 0;
LABEL_38:
      v28 = (char *)*((_QWORD *)v11 + 1);
      if ( v28 )
      {
        do
        {
          v29 = v28;
          v28 = *(char **)v28;
        }
        while ( v28 );
      }
      else
      {
        v29 = (char *)*((_QWORD *)v11 + 2);
        if ( *(char **)v29 != v11 )
        {
          v30 = (__int64 *)(v11 + 16);
          do
          {
            v31 = *v30;
            v29 = *(char **)(v31 + 16);
            v19 = *(_QWORD *)v29 == v31;
            v30 = (__int64 *)(v31 + 16);
          }
          while ( !v19 );
        }
      }
      std::__tree<boost::weak_ptr<RBX::GuiObject>>::erase(
        v13,
        (std::__tree<boost::weak_ptr<RBX::GuiObject>>::const_iterator)v11);
      v11 = v29;
LABEL_45:
      if ( v22 )
      {
LABEL_46:
        if ( !_InterlockedSub(v22 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v22 + 16LL))(v22, 0.0, step);
          if ( !_InterlockedSub(v22 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        }
      }
    }
    while ( v11 != v12 );
  }
  v32 = v34;
  RBX::TweenService::updateGenericTweens(v34, step);
  rbx::signal<void ()(double)>::operator()((rbx::signal<void (double)> *)v32 + 17, timeStep, step);
}


// Address: 0x1bea710 | Name: _ZN3RBX12TweenService19updateGenericTweensEd
void __fastcall RBX::TweenService::updateGenericTweens(
        boost::mutex ***this,
        double a2,
        double step,
        boost::unique_lock<boost::mutex> *a4)
{
  RBX::TweenService *v4; // rbx
  boost::mutex **v5; // r13
  boost::mutex **v6; // rbp
  boost::mutex **v7; // r15
  boost::mutex *v8; // rax
  boost::mutex **v9; // rax
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rdx
  _QWORD *v14; // r12
  _QWORD *v15; // r13
  __int128 v16; // xmm0
  _QWORD *v17; // r15
  _QWORD *v18; // rbp
  _QWORD *v19; // r14
  _QWORD *v20; // rbx
  bool v21; // zf
  volatile signed __int32 *v22; // r15
  volatile signed __int32 *v23; // rbx
  __int64 v24; // rax
  unsigned __int64 v25; // r15
  __int64 v26; // rcx
  float v27; // xmm0_4
  __int64 v28; // r14
  int i; // r15d
  __int64 v30; // rdi
  volatile signed __int32 *v31; // r12
  __int64 v32; // rax
  __int64 v33; // rcx
  volatile signed __int32 *v34; // rbx
  __int64 v35; // rbp
  volatile signed __int32 *v36; // rbx
  _QWORD *v37; // rbp
  volatile signed __int32 *v38; // rbx
  boost::unique_lock<boost::mutex> v39; // [rsp+8h] [rbp-60h] BYREF
  _QWORD *v40; // [rsp+18h] [rbp-50h]
  RBX::TweenService *v41; // [rsp+20h] [rbp-48h]
  void *ptr; // [rsp+28h] [rbp-40h]
  double v43; // [rsp+30h] [rbp-38h]

  v43 = a2;
  v4 = (RBX::TweenService *)this;
  v39.m = (boost::mutex *)(this + 27);
  v39.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v39);
  v5 = *(this + 37);
  v6 = *(this + 38);
  *(this + 37) = 0;
  *((_OWORD *)this + 19) = 0;
  if ( v39.is_locked )
    boost::mutex::unlock(v39.m);
  v41 = (RBX::TweenService *)this;
  if ( v6 != v5 )
  {
    v7 = v5;
    do
    {
      v39.m = *v7;
      v8 = v7[1];
      *(_QWORD *)&v39.is_locked = v8;
      if ( v8 )
        _InterlockedAdd(&v8->m.__data.__owner, 1u);
      a4 = &v39;
      RBX::TweenService::removeExistingTween(v4, (const boost::shared_ptr<RBX::Tween> *)&v39);
      v9 = (boost::mutex **)*((_QWORD *)v4 + 25);
      if ( v9 == *((boost::mutex ***)v4 + 26) )
      {
        a4 = &v39;
        std::vector<boost::shared_ptr<RBX::Tween>>::__push_back_slow_path<boost::shared_ptr<RBX::Tween> const&>(
          (std::vector<boost::shared_ptr<RBX::Tween>> *)(this + 24),
          (const boost::shared_ptr<RBX::Tween> *)&v39);
      }
      else
      {
        *v9 = v39.m;
        v10 = *(_QWORD *)&v39.is_locked;
        v9[1] = *(boost::mutex **)&v39.is_locked;
        if ( v10 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
          v9 = (boost::mutex **)*((_QWORD *)v4 + 25);
        }
        *((_QWORD *)v4 + 25) = v9 + 2;
      }
      v11 = *(volatile signed __int32 **)&v39.is_locked;
      if ( *(_QWORD *)&v39.is_locked )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v39.is_locked + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v11 + 16LL))(v11, 0.0, step);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
        }
      }
      v7 += 2;
      v4 = v41;
    }
    while ( v7 != v6 );
  }
  if ( v5 )
  {
    for ( ; v5 != v6; v6 -= 2 )
    {
      v12 = (volatile signed __int32 *)*(v6 - 1);
      if ( v12 )
      {
        if ( !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v12 + 16LL))(v12, 0.0, step);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
    }
    operator delete(v5);
    v4 = v41;
  }
  v39.m = (boost::mutex *)((char *)v4 + 256);
  v39.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v39);
  v14 = (_QWORD *)*((_QWORD *)v4 + 40);
  v15 = (_QWORD *)*((_QWORD *)v4 + 41);
  *((_QWORD *)v4 + 40) = 0;
  *(_QWORD *)&v16 = 0;
  *(_OWORD *)((char *)v4 + 328) = 0;
  if ( v39.is_locked )
    boost::mutex::unlock(v39.m);
  ptr = v14;
  if ( v15 == v14 )
  {
    v40 = (_QWORD *)((char *)v4 + 200);
    v17 = (_QWORD *)*((_QWORD *)v4 + 25);
  }
  else
  {
    v40 = (_QWORD *)((char *)v4 + 200);
    v17 = (_QWORD *)*((_QWORD *)v4 + 25);
    v18 = v17;
    v19 = v14;
    do
    {
      v20 = (_QWORD *)*((_QWORD *)v4 + 24);
      while ( v18 != v20 )
      {
        v21 = *v19 == *v20;
        v20 += 2;
        if ( v21 )
        {
          if ( v18 == v20 )
          {
            v17 = v20 - 2;
          }
          else
          {
            do
            {
              v16 = *(_OWORD *)v20;
              step = 0.0;
              *(_OWORD *)v20 = 0;
              v22 = (volatile signed __int32 *)*(v20 - 1);
              *((_OWORD *)v20 - 1) = v16;
              if ( v22 )
              {
                if ( !_InterlockedSub(v22 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
                  if ( !_InterlockedSub(v22 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
                }
              }
              v20 += 2;
            }
            while ( v18 != v20 );
            v18 = (_QWORD *)*v40;
            v17 = v20 - 2;
            if ( (_QWORD *)(*v40 + 16LL) == v20 )
              goto LABEL_46;
          }
          do
          {
            v23 = (volatile signed __int32 *)*(v18 - 1);
            if ( v23 )
            {
              if ( !_InterlockedSub(v23 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
                if ( !_InterlockedSub(v23 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
              }
            }
            v18 -= 2;
          }
          while ( v17 != v18 );
LABEL_46:
          *v40 = v17;
          v18 = v17;
          break;
        }
      }
      v19 += 2;
      v4 = v41;
    }
    while ( v19 != v15 );
  }
  v24 = *((_QWORD *)v4 + 24);
  v25 = ((unsigned __int64)v17 - v24) >> 4;
  v26 = (unsigned int)(v25 - 1);
  if ( (int)v25 - 1 >= 0 )
  {
    v27 = v43;
    *(float *)&v43 = v27;
    v28 = (16LL * (int)v26) | 8;
    for ( i = v25 - 2; ; --i )
    {
      v30 = *(_QWORD *)(v24 + v28 - 8);
      v31 = *(volatile signed __int32 **)(v24 + v28);
      if ( v31 )
        _InterlockedAdd(v31 + 2, 1u);
      *(_QWORD *)&v16 = LODWORD(v43);
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, float, double))(*(_QWORD *)v30 + 328LL))(
              v30,
              *(float *)&v43,
              step) )
      {
        v32 = *((_QWORD *)v4 + 24);
        v33 = *((_QWORD *)v4 + 25);
        v13 = *(_QWORD *)(v33 - 16);
        v26 = *(_QWORD *)(v33 - 8);
        if ( v26 )
          _InterlockedAdd((volatile signed __int32 *)(v26 + 8), 1u);
        *(_QWORD *)(v32 + v28 - 8) = v13;
        v34 = *(volatile signed __int32 **)(v32 + v28);
        *(_QWORD *)(v32 + v28) = v26;
        if ( v34 )
        {
          if ( !_InterlockedSub(v34 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
            if ( !_InterlockedSub(v34 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
          }
        }
        v35 = *v40;
        v36 = *(volatile signed __int32 **)(*v40 - 8LL);
        if ( v36 )
        {
          if ( !_InterlockedSub(v36 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
            if ( !_InterlockedSub(v36 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
          }
        }
        *v40 = v35 - 16;
        v4 = v41;
      }
      if ( v31 )
      {
        if ( !_InterlockedSub(v31 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
          if ( !_InterlockedSub(v31 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
        }
      }
      if ( i < 0 )
        break;
      v24 = *((_QWORD *)v4 + 24);
      v28 -= 16;
    }
  }
  v37 = ptr;
  if ( ptr )
  {
    if ( v15 != ptr )
    {
      do
      {
        v38 = (volatile signed __int32 *)*(v15 - 1);
        if ( v38 && !_InterlockedSub(v38 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::unique_lock<boost::mutex> *, __int64, __int64, double, double))(*(_QWORD *)v38 + 16LL))(
            v38,
            a4,
            v13,
            v26,
            *(double *)&v16,
            step);
          if ( !_InterlockedSub(v38 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
        }
        v15 -= 2;
      }
      while ( v37 != v15 );
    }
    operator delete(v37);
  }
}


// Address: 0x1bead80 | Name: _ZN3RBX12TweenService19removeExistingTweenERKN5boost10shared_ptrINS_5TweenEEE
void __fastcall RBX::TweenService::removeExistingTween(
        RBX::TweenService *this,
        const boost::shared_ptr<RBX::Tween> *tween)
{
  boost::shared_ptr<RBX::Tween> *v2; // rax
  RBX::TweenService *v3; // rbx
  boost::shared_ptr<RBX::Tween>::element_type *px; // r13
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v6; // rbp
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  boost::weak_ptr<RBX::Instance>::element_type *v9; // rcx
  boost::shared_ptr<RBX::Tween>::element_type *v10; // rdx
  volatile signed __int32 *v11; // r15
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  boost::shared_ptr<RBX::Tween>::element_type *v14; // r12
  __m128i v15; // xmm1
  RBX::Tween::PropertyToUpdateMap *p_propertyToUpdateMap; // rbp
  double v17; // xmm0_8
  unsigned __int64 v18; // rax
  size_t v19; // rax
  boost::shared_ptr<RBX::Tween>::element_type **v20; // rax
  boost::detail::sp_counted_base *v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  boost::shared_ptr<RBX::Tween>::element_type *v24; // rax
  __m128i v25; // xmm1
  const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::PropertyDescriptor *const,RBX::Tween::UpdateInfo> >,const RBX::Reflection::PropertyDescriptor *,RBX::Tween::UpdateInfo,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > > *p_table; // rbp
  double v27; // xmm0_8
  unsigned __int64 v28; // rax
  size_t v29; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  boost::unordered::detail::ptr_bucket::link_pointer i; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  const RBX::Reflection::PropertyDescriptor *v34; // rbp
  int active; // eax
  boost::detail::sp_counted_base *v36; // rbp
  float mlf; // [rsp+4h] [rbp-D4h]
  float v38; // [rsp+4h] [rbp-D4h]
  boost::shared_ptr<RBX::Tween> __x; // [rsp+8h] [rbp-D0h] BYREF
  const boost::shared_ptr<RBX::Tween> *v40; // [rsp+18h] [rbp-C0h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::PropertyDescriptor *const,RBX::Tween::UpdateInfo> >,const RBX::Reflection::PropertyDescriptor *,RBX::Tween::UpdateInfo,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > > v41; // [rsp+20h] [rbp-B8h] BYREF
  std::vector<boost::shared_ptr<RBX::Tween>>::reverse_iterator iter; // [rsp+50h] [rbp-88h] BYREF
  std::vector<boost::shared_ptr<RBX::Tween>> *v43; // [rsp+60h] [rbp-78h]
  RBX::TweenService *v44; // [rsp+68h] [rbp-70h]
  char *v45; // [rsp+70h] [rbp-68h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::PropertyDescriptor *const,RBX::Tween::UpdateInfo> >,const RBX::Reflection::PropertyDescriptor *,RBX::Tween::UpdateInfo,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > > v46; // [rsp+78h] [rbp-60h] BYREF

  v40 = tween;
  v2 = (boost::shared_ptr<RBX::Tween> *)*((_QWORD *)this + 25);
  iter.__t.__i = v2;
  iter.current.__i = v2;
  if ( *((boost::shared_ptr<RBX::Tween> **)this + 24) != v2 )
  {
    v3 = this;
    v45 = (char *)this + 256;
    v43 = (RBX::TweenService *)((char *)this + 320);
    v44 = this;
    do
    {
      px = v2[-1].px;
      __x.px = px;
      pi = v2[-1].pn.pi_;
      __x.pn.pi_ = pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      v6 = (volatile signed __int32 *)px->instance.pn.pi_;
      if ( v6 )
      {
        v7 = *((_DWORD *)v6 + 2);
        while ( v7 )
        {
          v8 = v7;
          v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
          if ( v8 == v7 )
          {
            v9 = px->instance.px;
            goto LABEL_11;
          }
        }
      }
      v9 = 0;
      v6 = 0;
LABEL_11:
      v10 = v40->px;
      v11 = (volatile signed __int32 *)v40->px->instance.pn.pi_;
      if ( v11 )
      {
        v12 = *((_DWORD *)v11 + 2);
        while ( v12 )
        {
          v13 = v12;
          v12 = _InterlockedCompareExchange(v11 + 2, v12 + 1, v12);
          if ( v13 == v12 )
          {
            if ( v9 != v10->instance.px )
              goto LABEL_32;
            goto LABEL_16;
          }
        }
      }
      v11 = 0;
      if ( v9 )
      {
LABEL_32:
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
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
      }
      else
      {
LABEL_16:
        v14 = v40->px;
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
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
        if ( v14 != px )
        {
          v41.current_ = 0;
          v15 = (__m128i)_mm_sub_pd(
                           (__m128d)_mm_unpacklo_ps(
                                      (__m128)__x.px->propertyToUpdateMap.table_.size_,
                                      (__m128)xmmword_3E4930),
                           *(__m128d *)(&errorFunction.functor.data + 8));
          p_propertyToUpdateMap = &__x.px->propertyToUpdateMap;
          mlf = __x.px->propertyToUpdateMap.table_.mlf_;
          v17 = floor((*(double *)_mm_shuffle_epi32(v15, 78).m128i_i64 + *(double *)v15.m128i_i64) / mlf) + 1.0;
          v18 = (unsigned int)(int)v17;
          if ( v17 >= 9.223372036854776e18 )
            v18 = (unsigned int)(int)(v17 - 9.223372036854776e18) ^ 0x8000000000000000LL;
          if ( v17 >= 1.844674407370955e19 )
            v18 = -1;
          if ( v18 >= 5 )
          {
            v22 = (v18 - 1) | ((v18 - 1) >> 1) | (((v18 - 1) | ((v18 - 1) >> 1)) >> 2);
            v23 = v22 | (v22 >> 4) | ((v22 | (v22 >> 4)) >> 8);
            v19 = (v23 | (v23 >> 16) | ((v23 | (v23 >> 16)) >> 32)) + 1;
          }
          else
          {
            v19 = 4;
          }
          v41.bucket_count_ = v19;
          v41.size_ = 0;
          v41.mlf_ = mlf;
          *(_OWORD *)&v41.max_load_ = 0;
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Tween::UpdateInfo>>,RBX::Reflection::PropertyDescriptor const*,RBX::Tween::UpdateInfo,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>>::init(
            &v41,
            &p_propertyToUpdateMap->table_);
          v24 = v40->px;
          v46.current_ = 0;
          v25 = (__m128i)_mm_sub_pd(
                           (__m128d)_mm_unpacklo_ps(
                                      (__m128)v24->propertyToUpdateMap.table_.size_,
                                      (__m128)xmmword_3E4930),
                           *(__m128d *)(&errorFunction.functor.data + 8));
          p_table = &v24->propertyToUpdateMap.table_;
          v38 = v24->propertyToUpdateMap.table_.mlf_;
          v27 = floor((*(double *)_mm_shuffle_epi32(v25, 78).m128i_i64 + *(double *)v25.m128i_i64) / v38) + 1.0;
          v28 = (unsigned int)(int)v27;
          if ( v27 >= 9.223372036854776e18 )
            v28 = (unsigned int)(int)(v27 - 9.223372036854776e18) ^ 0x8000000000000000LL;
          if ( v27 >= 1.844674407370955e19 )
            v28 = -1;
          if ( v28 >= 5 )
          {
            v30 = (v28 - 1) | ((v28 - 1) >> 1) | (((v28 - 1) | ((v28 - 1) >> 1)) >> 2);
            v31 = v30 | (v30 >> 4) | ((v30 | (v30 >> 4)) >> 8);
            v29 = (v31 | (v31 >> 16) | ((v31 | (v31 >> 16)) >> 32)) + 1;
          }
          else
          {
            v29 = 4;
          }
          v46.bucket_count_ = v29;
          v46.size_ = 0;
          v46.mlf_ = v38;
          *(_OWORD *)&v46.max_load_ = 0;
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Tween::UpdateInfo>>,RBX::Reflection::PropertyDescriptor const*,RBX::Tween::UpdateInfo,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>>::init(
            &v46,
            p_table);
          if ( v41.size_ )
          {
            for ( i = v41.buckets_[v41.bucket_count_].next_; i; i = i->next_ )
            {
              if ( v46.size_ )
              {
                next = v46.buckets_[v46.bucket_count_].next_;
                if ( next )
                {
                  v34 = (const RBX::Reflection::PropertyDescriptor *)i[2].next_;
                  do
                  {
                    if ( v34 == (const RBX::Reflection::PropertyDescriptor *)next[2].next_ )
                      RBX::Tween::cancelProperty(__x.px, v34);
                    next = next->next_;
                  }
                  while ( next );
                }
              }
            }
          }
          active = RBX::Tween::numOfActiveProperties(__x.px);
          v3 = v44;
          if ( active <= 0 )
          {
            (*((void (__fastcall **)(boost::shared_ptr<RBX::Tween>::element_type *))__x.px->_vptr$EventSource + 39))(__x.px);
            RBX::TweenService::removeTweenFromUpdate(v3, &iter);
          }
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Tween::UpdateInfo>>,RBX::Reflection::PropertyDescriptor const*,RBX::Tween::UpdateInfo,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>>::~table(&v46);
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Tween::UpdateInfo>>,RBX::Reflection::PropertyDescriptor const*,RBX::Tween::UpdateInfo,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>>::~table(&v41);
          goto LABEL_70;
        }
      }
      if ( v40->px == __x.px )
      {
        *(_QWORD *)&v41.current_ = v45;
        LOBYTE(v41.bucket_count_) = 0;
        boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&v41);
        v20 = (boost::shared_ptr<RBX::Tween>::element_type **)*((_QWORD *)v3 + 41);
        if ( v20 == *((boost::shared_ptr<RBX::Tween>::element_type ***)v3 + 42) )
        {
          std::vector<boost::shared_ptr<RBX::Tween>>::__push_back_slow_path<boost::shared_ptr<RBX::Tween> const&>(
            v43,
            &__x);
          if ( !LOBYTE(v41.bucket_count_) )
            goto LABEL_70;
        }
        else
        {
          *v20 = __x.px;
          v21 = __x.pn.pi_;
          v20[1] = (boost::shared_ptr<RBX::Tween>::element_type *)__x.pn.pi_;
          if ( v21 )
          {
            _InterlockedAdd(&v21->use_count_, 1u);
            v20 = (boost::shared_ptr<RBX::Tween>::element_type **)*((_QWORD *)v3 + 41);
          }
          *((_QWORD *)v3 + 41) = v20 + 2;
          if ( !LOBYTE(v41.bucket_count_) )
            goto LABEL_70;
        }
        boost::mutex::unlock(*(boost::mutex **)&v41.current_);
      }
LABEL_70:
      v36 = __x.pn.pi_;
      if ( __x.pn.pi_ && !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 2))(v36);
        if ( !_InterlockedSub(&v36->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
      }
      v2 = iter.current.__i - 1;
      iter.current.__i = v2;
    }
    while ( v2 != *((boost::shared_ptr<RBX::Tween> **)v3 + 24) );
  }
}


// Address: 0x1beb420 | Name: _ZN3RBX12TweenService21removeTweenFromUpdateERNSt3__116reverse_iteratorINS1_11__wrap_iterIPN5boost10shared_ptrINS_5TweenEEEEEEE
void __fastcall RBX::TweenService::removeTweenFromUpdate(
        RBX::TweenService *this,
        std::vector<boost::shared_ptr<RBX::Tween>>::reverse_iterator *iter)
{
  std::__wrap_iter<boost::shared_ptr<RBX::Tween> *>::iterator_type i; // rsi
  boost::shared_ptr<RBX::Tween>::element_type **v3; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::unique_lock<boost::mutex> v5; // [rsp+8h] [rbp-20h] BYREF

  v5.m = (boost::mutex *)((char *)this + 256);
  v5.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v5);
  i = iter->current.__i;
  v3 = (boost::shared_ptr<RBX::Tween>::element_type **)*((_QWORD *)this + 41);
  if ( v3 == *((boost::shared_ptr<RBX::Tween>::element_type ***)this + 42) )
  {
    std::vector<boost::shared_ptr<RBX::Tween>>::__push_back_slow_path<boost::shared_ptr<RBX::Tween> const&>(
      (RBX::TweenService *)((char *)this + 320),
      i - 1);
    if ( !v5.is_locked )
      return;
    goto LABEL_7;
  }
  *v3 = i[-1].px;
  pi = i[-1].pn.pi_;
  v3[1] = (boost::shared_ptr<RBX::Tween>::element_type *)pi;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    v3 = (boost::shared_ptr<RBX::Tween>::element_type **)*((_QWORD *)this + 41);
  }
  *((_QWORD *)this + 41) = v3 + 2;
  if ( v5.is_locked )
LABEL_7:
    boost::mutex::unlock(v5.m);
}


// Address: 0x1beb4f0 | Name: _ZN3RBX12TweenService17addTweenForUpdateERKN5boost10shared_ptrINS_5TweenEEE
void __fastcall RBX::TweenService::addTweenForUpdate(
        RBX::TweenService *this,
        const boost::shared_ptr<RBX::Tween> *tween)
{
  boost::shared_ptr<RBX::Tween>::element_type **v2; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-20h] BYREF

  v4.m = (boost::mutex *)((char *)this + 216);
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  v2 = (boost::shared_ptr<RBX::Tween>::element_type **)*((_QWORD *)this + 38);
  if ( v2 == *((boost::shared_ptr<RBX::Tween>::element_type ***)this + 39) )
  {
    std::vector<boost::shared_ptr<RBX::Tween>>::__push_back_slow_path<boost::shared_ptr<RBX::Tween> const&>(
      (RBX::TweenService *)((char *)this + 296),
      tween);
    if ( !v4.is_locked )
      return;
    goto LABEL_7;
  }
  *v2 = tween->px;
  pi = tween->pn.pi_;
  v2[1] = (boost::shared_ptr<RBX::Tween>::element_type *)pi;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    v2 = (boost::shared_ptr<RBX::Tween>::element_type **)*((_QWORD *)this + 38);
  }
  *((_QWORD *)this + 38) = v2 + 2;
  if ( v4.is_locked )
LABEL_7:
    boost::mutex::unlock(v4.m);
}


// Address: 0x1beb5c0 | Name: _ZN3RBX12TweenService21validateTweenPropertyERKN5boost10shared_ptrINS_8InstanceEEERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEERNS_10Reflection7VariantE
RBX::Tween::UpdateFunc *__fastcall RBX::TweenService::validateTweenProperty(
        RBX::Tween::UpdateFunc *__return_ptr retstr,
        RBX::TweenService *this,
        const boost::shared_ptr<RBX::Instance> *newInstance,
        const std::string *newProperty,
        RBX::Reflection::Variant *newToValue)
{
  const char *v8; // rsi
  RBX::Reflection::MemberDescriptor *Descriptor; // rax
  RBX::Reflection::MemberDescriptor *v10; // rbp
  RBX::Security::Permissions name_high; // esi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::Security::Permissions security; // r14d
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v14; // r15
  const char *v15; // r15
  const boost::shared_ptr<RBX::Instance> *v16; // r8
  void *v18; // rbx
  const RBX::Name *tag; // rcx
  const char *v20; // rcx
  void *exception; // rbx
  void *v22; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rcx
  const char *v24; // rcx
  void *v25; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v26; // rcx
  const char *v27; // rcx
  void *v28; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v29; // rcx
  const char *v30; // rcx
  void *v31; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v32; // rcx
  const char *v33; // rcx
  RBX *v34; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v35; // rcx
  const char *v36; // rcx
  const RBX::Name *v37; // r8
  const char *v38; // r8
  const char *v39; // [rsp+8h] [rbp-E0h]
  RBX::Security::Identity identity; // [rsp+18h] [rbp-D0h] BYREF
  _BYTE v42[16]; // [rsp+28h] [rbp-C0h] BYREF
  RBX::Reflection::Variant fromVariant; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int64 v44; // [rsp+B0h] [rbp-38h]

  v44 = __readfsqword(0x28u);
  if ( !newInstance->px )
  {
    exception = __cxa_allocate_exception(0x10u);
    RBX::format((RBX *)&fromVariant, "TweenService:Create failed because Instance is null");
    std::runtime_error::runtime_error(exception, &fromVariant);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v8 = (char *)newProperty + 1;
  v39 = (char *)newProperty + 1;
  if ( (*(_BYTE *)newProperty & 1) != 0 )
    v8 = (const char *)*((_QWORD *)newProperty + 2);
  Descriptor = RBX::Reflection::MemberDescriptorContainerBase::findDescriptor(
                 (const RBX::Reflection::MemberDescriptorContainerBase *)((char *)newInstance->px->descriptor + 40),
                 v8);
  if ( !Descriptor )
  {
    v22 = __cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)newProperty & 1) != 0 )
      v39 = (const char *)*((_QWORD *)newProperty + 2);
    h = newInstance->px->name.h.h;
    if ( (*(_BYTE *)h & 1) != 0 )
      v24 = (const char *)*((_QWORD *)h + 2);
    else
      v24 = (char *)h + 1;
    RBX::format((RBX *)&fromVariant, "TweenService:Create no property named '%s' for object '%s'", v39, v24);
    std::runtime_error::runtime_error(v22, &fromVariant);
    __cxa_throw(
      v22,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v10 = Descriptor;
  if ( (*(_BYTE *)(&Descriptor->security + 1) & 0x20) == 0 )
  {
    v25 = __cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)newProperty & 1) != 0 )
      v39 = (const char *)*((_QWORD *)newProperty + 2);
    v26 = newInstance->px->name.h.h;
    if ( (*(_BYTE *)v26 & 1) != 0 )
      v27 = (const char *)*((_QWORD *)v26 + 2);
    else
      v27 = (char *)v26 + 1;
    RBX::format(
      (RBX *)&fromVariant,
      "TweenService:Create property named '%s' on object '%s' is not a data type that can be tweened",
      v39,
      v27);
    std::runtime_error::runtime_error(v25, &fromVariant);
    __cxa_throw(
      v25,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::MemberDescriptor *))Descriptor->_vptr$Descriptor + 3))(Descriptor) )
  {
    v28 = __cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)newProperty & 1) != 0 )
      v39 = (const char *)*((_QWORD *)newProperty + 2);
    v29 = newInstance->px->name.h.h;
    if ( (*(_BYTE *)v29 & 1) != 0 )
      v30 = (const char *)*((_QWORD *)v29 + 2);
    else
      v30 = (char *)v29 + 1;
    RBX::format((RBX *)&fromVariant, "TweenService:Create property named '%s' on object '%s' is read only", v39, v30);
    std::runtime_error::runtime_error(v28, &fromVariant);
    __cxa_throw(
      v28,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  identity = RBX::Security::Context::current().identity;
  name_high = HIDWORD(v10[1].name);
  if ( name_high && !RBX::Security::Context::isInRole(&identity, name_high) )
  {
    v34 = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)newProperty & 1) != 0 )
      v39 = (const char *)*((_QWORD *)newProperty + 2);
    v35 = newInstance->px->name.h.h;
    if ( (*(_BYTE *)v35 & 1) != 0 )
      v36 = (const char *)*((_QWORD *)v35 + 2);
    else
      v36 = (char *)v35 + 1;
    RBX::runtime_error(
      v34,
      "TweenService:Create unable to assign property '%s' on object '%s'. Script write access is restricted",
      v39,
      v36);
    __cxa_throw(
      v34,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  px = newInstance->px;
  if ( *((_DWORD *)newInstance->px->descriptor + 180) || px->ancestorPermissionMask )
  {
    RBX::Instance::securityCheckMask(px, (const RBX::Security::Context *)&identity);
    px = newInstance->px;
  }
  security = v10->security;
  v14 = px->name.h.h;
  if ( (*(_BYTE *)v14 & 1) != 0 )
    v15 = (const char *)*((_QWORD *)v14 + 2);
  else
    v15 = (char *)v14 + 1;
  if ( !RBX::Security::Context::isInRole(&identity, security) )
    RBX::Security::Context::throwPermissionError((const RBX::Security::Context *)&identity, security, v15);
  fromVariant._type = RBX::Reflection::Type::getSingleton<void>();
  fromVariant.value.holder = 0;
  (*((void (__fastcall **)(RBX::Reflection::MemberDescriptor *, boost::shared_ptr<RBX::Instance>::element_type *, RBX::Reflection::Variant *))v10->_vptr$Descriptor
   + 6))(
    v10,
    newInstance->px,
    &fromVariant);
  if ( fromVariant._type != newToValue->_type && (!fromVariant._type->isNumber || !newToValue->_type->isNumber) )
  {
    v18 = __cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)newProperty & 1) != 0 )
      v39 = (const char *)*((_QWORD *)newProperty + 2);
    tag = fromVariant._type->tag;
    if ( (*(_BYTE *)tag & 1) != 0 )
      v20 = (const char *)*((_QWORD *)tag + 2);
    else
      v20 = (char *)tag + 1;
    v37 = newToValue->_type->tag;
    if ( (*(_BYTE *)v37 & 1) != 0 )
      v38 = (const char *)*((_QWORD *)v37 + 2);
    else
      v38 = (char *)v37 + 1;
    RBX::format(
      (RBX *)v42,
      "TweenService:Create property named '%s' cannot be tweened due to type mismatch (property is a '%s', but given type is '%s')",
      v39,
      v20,
      v38);
    std::runtime_error::runtime_error(v18, v42);
    __cxa_throw(
      v18,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::getUpdateFunction(
    retstr,
    &fromVariant,
    newToValue,
    (const RBX::Reflection::PropertyDescriptor *)fromVariant._type,
    v16);
  if ( !retstr->vtable )
  {
    v31 = __cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)newProperty & 1) != 0 )
      v39 = (const char *)*((_QWORD *)newProperty + 2);
    v32 = newInstance->px->name.h.h;
    if ( (*(_BYTE *)v32 & 1) != 0 )
      v33 = (const char *)*((_QWORD *)v32 + 2);
    else
      v33 = (char *)v32 + 1;
    RBX::format(
      (RBX *)v42,
      "TweenService:Create property named '%s' on object '%s' is not a data type that can be tweened",
      v39,
      v33);
    std::runtime_error::runtime_error(v31, v42);
    __cxa_throw(
      v31,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( fromVariant.value.holder )
    fromVariant.value.holder->destruct(fromVariant.value.data);
  return retstr;
}


// Address: 0x1bebbf0 | Name: _ZN3RBX17getUpdateFunctionERNS_10Reflection7VariantES2_PKNS0_18PropertyDescriptorERKN5boost10shared_ptrINS_8InstanceEEE
RBX::Tween::UpdateFunc *__fastcall RBX::getUpdateFunction(
        RBX::Tween::UpdateFunc *__return_ptr retstr,
        RBX::Reflection::Variant *fromVariant,
        RBX::Reflection::Variant *toVariant,
        const RBX::Reflection::PropertyDescriptor *prop,
        const boost::shared_ptr<RBX::Instance> *newInstance)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v7; // rbx
  const RBX::Reflection::Type *v8; // rbx
  const RBX::Reflection::Type *v9; // rbx
  const RBX::Reflection::Type *v10; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v12)(boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy *); // r12
  void (__fastcall *v13)(boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy *); // rcx
  void (__fastcall *v14)(_QWORD, _QWORD, _QWORD); // rax
  boost::detail::function::vtable_base *v15; // rax
  void (__fastcall *v16)(boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy *); // rcx
  void (__fastcall *v17)(_QWORD, _QWORD, _QWORD); // rax
  boost::detail::function::vtable_base *v18; // rax
  void (__fastcall *v19)(boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy *); // rcx
  void (__fastcall *v20)(_QWORD, _QWORD, _QWORD); // rax
  boost::detail::function::vtable_base *v21; // rax
  void (__fastcall *v22)(boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy *); // rcx
  void (__fastcall *v23)(_QWORD, _QWORD, _QWORD); // rax
  boost::detail::function::vtable_base *v24; // rax
  void (__fastcall *v25)(boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy *); // rcx
  void (__fastcall *v26)(_QWORD, _QWORD, _QWORD); // rax
  boost::detail::function::vtable_base *v27; // rax
  void (__fastcall *v28)(boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy *); // rcx
  void (__fastcall *v29)(_QWORD, _QWORD, _QWORD); // rax
  boost::detail::function::vtable_base *v30; // rax
  void (__fastcall *v31)(boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy *); // rcx
  void (__fastcall *v32)(_QWORD, _QWORD, _QWORD); // rax
  boost::detail::function::vtable_base *v33; // rax
  void (__fastcall *v34)(_QWORD, _QWORD, _QWORD); // rax
  const RBX::Reflection::Type *v35; // rax
  const rbx::implementation::type_holder *holder; // rcx
  const rbx::implementation::type_holder *v37; // rcx
  const RBX::Reflection::Type *v38; // rax
  const rbx::implementation::type_holder *v39; // rcx
  const rbx::implementation::type_holder *v40; // rcx
  const RBX::Reflection::Type *v41; // rax
  const rbx::implementation::type_holder *v42; // rcx
  const rbx::implementation::type_holder *v43; // rcx
  const RBX::Reflection::Type *v44; // rax
  const rbx::implementation::type_holder *v45; // rcx
  const rbx::implementation::type_holder *v46; // rcx
  const RBX::Reflection::Type *v47; // rax
  const rbx::implementation::type_holder *v48; // rcx
  const rbx::implementation::type_holder *v49; // rcx
  const rbx::implementation::type_holder *v50; // rcx
  const rbx::implementation::type_holder *v51; // rcx
  const rbx::implementation::type_holder *v52; // rcx
  const rbx::implementation::type_holder *v53; // rcx
  void (__fastcall **v54)(_BYTE *, __int64); // r12
  _QWORD *v55; // rbx
  void (__fastcall **v56)(_BYTE *, __int64); // rax
  const rbx::implementation::type_holder *v57; // rcx
  const rbx::implementation::type_holder *v58; // rcx
  const rbx::implementation::type_holder *v59; // rcx
  const rbx::implementation::type_holder *v60; // rcx
  void (__fastcall **v61)(_BYTE *, __int64); // r12
  _QWORD *v62; // rbx
  void (__fastcall **v63)(_BYTE *, __int64); // rax
  const rbx::implementation::type_holder *v64; // rcx
  const rbx::implementation::type_holder *v65; // rcx
  const rbx::implementation::type_holder *v66; // rcx
  const rbx::implementation::type_holder *v67; // rcx
  void (__fastcall **v68)(_BYTE *, __int64); // r12
  _QWORD *v69; // rbx
  void (__fastcall **v70)(_BYTE *, __int64); // rax
  const rbx::implementation::type_holder *v71; // rcx
  const rbx::implementation::type_holder *v72; // rcx
  const rbx::implementation::type_holder *v73; // rcx
  const rbx::implementation::type_holder *v74; // rcx
  void (__fastcall **v75)(_BYTE *, __int64); // r12
  _QWORD *v76; // rbx
  void (__fastcall **v77)(_BYTE *, __int64); // rax
  const rbx::implementation::type_holder *v78; // rcx
  const rbx::implementation::type_holder *v79; // rcx
  const rbx::implementation::type_holder *v80; // rcx
  const rbx::implementation::type_holder *v81; // rcx
  void (__fastcall **v82)(_BYTE *, __int64); // r12
  _QWORD *v83; // rbx
  void (__fastcall **v84)(_BYTE *, __int64); // rax
  const RBX::Reflection::Type *v86; // [rsp+8h] [rbp-490h]
  const rbx::implementation::type_holder *v87; // [rsp+10h] [rbp-488h]
  _BYTE v88[96]; // [rsp+18h] [rbp-480h] BYREF
  const RBX::Reflection::Type *v89; // [rsp+78h] [rbp-420h]
  const rbx::implementation::type_holder *v90; // [rsp+80h] [rbp-418h]
  _BYTE v91[96]; // [rsp+88h] [rbp-410h] BYREF
  const RBX::Reflection::Type *v92; // [rsp+E8h] [rbp-3B0h]
  const rbx::implementation::type_holder *v93; // [rsp+F0h] [rbp-3A8h]
  _BYTE v94[96]; // [rsp+F8h] [rbp-3A0h] BYREF
  const RBX::Reflection::Type *v95; // [rsp+158h] [rbp-340h]
  const rbx::implementation::type_holder *v96; // [rsp+160h] [rbp-338h]
  _BYTE v97[96]; // [rsp+168h] [rbp-330h] BYREF
  const RBX::Reflection::Type *v98; // [rsp+1C8h] [rbp-2D0h]
  const rbx::implementation::type_holder *v99; // [rsp+1D0h] [rbp-2C8h]
  _BYTE v100[96]; // [rsp+1D8h] [rbp-2C0h] BYREF
  const RBX::Reflection::Type *v101; // [rsp+238h] [rbp-260h]
  const rbx::implementation::type_holder *v102; // [rsp+240h] [rbp-258h]
  _BYTE v103[96]; // [rsp+248h] [rbp-250h] BYREF
  const RBX::Reflection::Type *v104; // [rsp+2A8h] [rbp-1F0h]
  const rbx::implementation::type_holder *v105; // [rsp+2B0h] [rbp-1E8h]
  _BYTE v106[96]; // [rsp+2B8h] [rbp-1E0h] BYREF
  const RBX::Reflection::Type *v107; // [rsp+318h] [rbp-180h]
  const rbx::implementation::type_holder *v108; // [rsp+320h] [rbp-178h]
  _BYTE v109[96]; // [rsp+328h] [rbp-170h] BYREF
  const RBX::Reflection::Type *v110; // [rsp+388h] [rbp-110h]
  const rbx::implementation::type_holder *v111; // [rsp+390h] [rbp-108h]
  _BYTE v112[96]; // [rsp+398h] [rbp-100h] BYREF
  const RBX::Reflection::Type *v113; // [rsp+3F8h] [rbp-A0h]
  void (__fastcall **v114)(_BYTE *, __int64); // [rsp+400h] [rbp-98h]
  _BYTE v115[96]; // [rsp+408h] [rbp-90h] BYREF
  unsigned __int64 v116; // [rsp+468h] [rbp-30h]

  v116 = __readfsqword(0x28u);
  if ( !fromVariant->_type->isNumber || !toVariant->_type->isNumber )
    goto LABEL_8;
  type = fromVariant->_type;
  if ( RBX::Reflection::Type::getSingleton<float>() == type && fromVariant->value.holder )
  {
    v35 = toVariant->_type;
    v98 = toVariant->_type;
    v99 = 0;
    holder = toVariant->value.holder;
    if ( holder )
    {
      holder->construct(toVariant->value.data, v100);
      v37 = toVariant->value.holder;
      v35 = v98;
    }
    else
    {
      v37 = 0;
    }
    v99 = v37;
    v101 = v35;
    v102 = 0;
    if ( v37 )
    {
      v37->construct(v100, v103);
      v50 = v99;
      v35 = v101;
    }
    else
    {
      v50 = 0;
    }
    v102 = v50;
    retstr->vtable = 0;
    v104 = v35;
    v105 = 0;
    if ( v50 )
    {
      v50->construct(v103, v106);
      v51 = v102;
      v35 = v104;
    }
    else
    {
      v51 = 0;
    }
    v105 = v51;
    v107 = v35;
    v108 = 0;
    if ( v51 )
    {
      v51->construct(v106, v109);
      v52 = v105;
      v35 = v107;
    }
    else
    {
      v52 = 0;
    }
    v108 = v52;
    v110 = v35;
    v111 = 0;
    if ( v52 )
    {
      v52->construct(v109, v112);
      v53 = v108;
      v35 = v110;
    }
    else
    {
      v53 = 0;
    }
    v111 = (void (__fastcall **)(_BYTE *, __int64))v53;
    v113 = v35;
    v114 = 0;
    if ( v53 )
    {
      v53->construct(v112, (__int64)v115);
      v54 = v111;
    }
    else
    {
      v54 = 0;
    }
    v114 = v54;
    v55 = operator new(0x70u);
    *v55 = v113;
    v55[1] = 0;
    if ( v54 )
    {
      (*v54)(v115, (__int64)(v55 + 2));
      v56 = v114;
      v55[1] = v114;
      retstr->functor.obj_ptr = v55;
      if ( v56 )
        ((void (__fastcall *)(_BYTE *))v56[2])(v115);
    }
    else
    {
      v55[1] = 0;
      retstr->functor.obj_ptr = v55;
    }
    if ( v111 )
      ((void (__fastcall *)(_BYTE *))v111[2])(v112);
    if ( v108 )
      v108->destruct(v109);
    retstr->vtable = (boost::detail::function::vtable_base *)&off_2963958;
    if ( v105 )
      v105->destruct(v106);
    if ( v102 )
      v102->destruct(v103);
    if ( v99 )
      v99->destruct(v100);
    return retstr;
  }
  v7 = fromVariant->_type;
  if ( RBX::Reflection::Type::getSingleton<double>() == v7 && fromVariant->value.holder )
  {
    v38 = toVariant->_type;
    v95 = toVariant->_type;
    v96 = 0;
    v39 = toVariant->value.holder;
    if ( v39 )
    {
      v39->construct(toVariant->value.data, v97);
      v40 = toVariant->value.holder;
      v38 = v95;
    }
    else
    {
      v40 = 0;
    }
    v96 = v40;
    v101 = v38;
    v102 = 0;
    if ( v40 )
    {
      v40->construct(v97, v103);
      v57 = v96;
      v38 = v101;
    }
    else
    {
      v57 = 0;
    }
    v102 = v57;
    retstr->vtable = 0;
    v104 = v38;
    v105 = 0;
    if ( v57 )
    {
      v57->construct(v103, v106);
      v58 = v102;
      v38 = v104;
    }
    else
    {
      v58 = 0;
    }
    v105 = v58;
    v107 = v38;
    v108 = 0;
    if ( v58 )
    {
      v58->construct(v106, v109);
      v59 = v105;
      v38 = v107;
    }
    else
    {
      v59 = 0;
    }
    v108 = v59;
    v110 = v38;
    v111 = 0;
    if ( v59 )
    {
      v59->construct(v109, v112);
      v60 = v108;
      v38 = v110;
    }
    else
    {
      v60 = 0;
    }
    v111 = (void (__fastcall **)(_BYTE *, __int64))v60;
    v113 = v38;
    v114 = 0;
    if ( v60 )
    {
      v60->construct(v112, (__int64)v115);
      v61 = v111;
    }
    else
    {
      v61 = 0;
    }
    v114 = v61;
    v62 = operator new(0x70u);
    *v62 = v113;
    v62[1] = 0;
    if ( v61 )
    {
      (*v61)(v115, (__int64)(v62 + 2));
      v63 = v114;
      v62[1] = v114;
      retstr->functor.obj_ptr = v62;
      if ( v63 )
        ((void (__fastcall *)(_BYTE *))v63[2])(v115);
    }
    else
    {
      v62[1] = 0;
      retstr->functor.obj_ptr = v62;
    }
    if ( v111 )
      ((void (__fastcall *)(_BYTE *))v111[2])(v112);
    if ( v108 )
      v108->destruct(v109);
    retstr->vtable = (boost::detail::function::vtable_base *)&off_2963978;
    if ( v105 )
      v105->destruct(v106);
    if ( v102 )
      v102->destruct(v103);
    if ( v96 )
      v96->destruct(v97);
    return retstr;
  }
  v8 = fromVariant->_type;
  if ( RBX::Reflection::Type::getSingleton<int>() == v8 && fromVariant->value.holder )
  {
    v41 = toVariant->_type;
    v92 = toVariant->_type;
    v93 = 0;
    v42 = toVariant->value.holder;
    if ( v42 )
    {
      v42->construct(toVariant->value.data, v94);
      v43 = toVariant->value.holder;
      v41 = v92;
    }
    else
    {
      v43 = 0;
    }
    v93 = v43;
    v101 = v41;
    v102 = 0;
    if ( v43 )
    {
      v43->construct(v94, v103);
      v64 = v93;
      v41 = v101;
    }
    else
    {
      v64 = 0;
    }
    v102 = v64;
    retstr->vtable = 0;
    v104 = v41;
    v105 = 0;
    if ( v64 )
    {
      v64->construct(v103, v106);
      v65 = v102;
      v41 = v104;
    }
    else
    {
      v65 = 0;
    }
    v105 = v65;
    v107 = v41;
    v108 = 0;
    if ( v65 )
    {
      v65->construct(v106, v109);
      v66 = v105;
      v41 = v107;
    }
    else
    {
      v66 = 0;
    }
    v108 = v66;
    v110 = v41;
    v111 = 0;
    if ( v66 )
    {
      v66->construct(v109, v112);
      v67 = v108;
      v41 = v110;
    }
    else
    {
      v67 = 0;
    }
    v111 = (void (__fastcall **)(_BYTE *, __int64))v67;
    v113 = v41;
    v114 = 0;
    if ( v67 )
    {
      v67->construct(v112, (__int64)v115);
      v68 = v111;
    }
    else
    {
      v68 = 0;
    }
    v114 = v68;
    v69 = operator new(0x70u);
    *v69 = v113;
    v69[1] = 0;
    if ( v68 )
    {
      (*v68)(v115, (__int64)(v69 + 2));
      v70 = v114;
      v69[1] = v114;
      retstr->functor.obj_ptr = v69;
      if ( v70 )
        ((void (__fastcall *)(_BYTE *))v70[2])(v115);
    }
    else
    {
      v69[1] = 0;
      retstr->functor.obj_ptr = v69;
    }
    if ( v111 )
      ((void (__fastcall *)(_BYTE *))v111[2])(v112);
    if ( v108 )
      v108->destruct(v109);
    retstr->vtable = (boost::detail::function::vtable_base *)&off_2963998;
    if ( v105 )
      v105->destruct(v106);
    if ( v102 )
      v102->destruct(v103);
    if ( v93 )
      v93->destruct(v94);
    return retstr;
  }
  v9 = fromVariant->_type;
  if ( RBX::Reflection::Type::getSingleton<bool>() == v9 && fromVariant->value.holder )
  {
    v44 = toVariant->_type;
    v89 = toVariant->_type;
    v90 = 0;
    v45 = toVariant->value.holder;
    if ( v45 )
    {
      v45->construct(toVariant->value.data, v91);
      v46 = toVariant->value.holder;
      v44 = v89;
    }
    else
    {
      v46 = 0;
    }
    v90 = v46;
    v101 = v44;
    v102 = 0;
    if ( v46 )
    {
      v46->construct(v91, v103);
      v71 = v90;
      v44 = v101;
    }
    else
    {
      v71 = 0;
    }
    v102 = v71;
    retstr->vtable = 0;
    v104 = v44;
    v105 = 0;
    if ( v71 )
    {
      v71->construct(v103, v106);
      v72 = v102;
      v44 = v104;
    }
    else
    {
      v72 = 0;
    }
    v105 = v72;
    v107 = v44;
    v108 = 0;
    if ( v72 )
    {
      v72->construct(v106, v109);
      v73 = v105;
      v44 = v107;
    }
    else
    {
      v73 = 0;
    }
    v108 = v73;
    v110 = v44;
    v111 = 0;
    if ( v73 )
    {
      v73->construct(v109, v112);
      v74 = v108;
      v44 = v110;
    }
    else
    {
      v74 = 0;
    }
    v111 = (void (__fastcall **)(_BYTE *, __int64))v74;
    v113 = v44;
    v114 = 0;
    if ( v74 )
    {
      v74->construct(v112, (__int64)v115);
      v75 = v111;
    }
    else
    {
      v75 = 0;
    }
    v114 = v75;
    v76 = operator new(0x70u);
    *v76 = v113;
    v76[1] = 0;
    if ( v75 )
    {
      (*v75)(v115, (__int64)(v76 + 2));
      v77 = v114;
      v76[1] = v114;
      retstr->functor.obj_ptr = v76;
      if ( v77 )
        ((void (__fastcall *)(_BYTE *))v77[2])(v115);
    }
    else
    {
      v76[1] = 0;
      retstr->functor.obj_ptr = v76;
    }
    if ( v111 )
      ((void (__fastcall *)(_BYTE *))v111[2])(v112);
    if ( v108 )
      v108->destruct(v109);
    retstr->vtable = (boost::detail::function::vtable_base *)&off_29639B8;
    if ( v105 )
      v105->destruct(v106);
    if ( v102 )
      v102->destruct(v103);
    if ( v90 )
      v90->destruct(v91);
    return retstr;
  }
  v10 = fromVariant->_type;
  if ( RBX::Reflection::Type::getSingleton<long>() == v10 && fromVariant->value.holder )
  {
    v47 = toVariant->_type;
    v86 = toVariant->_type;
    v48 = toVariant->value.holder;
    if ( v48 )
    {
      v48->construct(toVariant->value.data, v88);
      v49 = toVariant->value.holder;
      v47 = v86;
    }
    else
    {
      v49 = 0;
    }
    v87 = v49;
    v101 = v47;
    v102 = 0;
    if ( v49 )
    {
      v49->construct(v88, v103);
      v78 = v87;
      v47 = v101;
    }
    else
    {
      v78 = 0;
    }
    v102 = v78;
    retstr->vtable = 0;
    v104 = v47;
    v105 = 0;
    if ( v78 )
    {
      v78->construct(v103, v106);
      v79 = v102;
      v47 = v104;
    }
    else
    {
      v79 = 0;
    }
    v105 = v79;
    v107 = v47;
    v108 = 0;
    if ( v79 )
    {
      v79->construct(v106, v109);
      v80 = v105;
      v47 = v107;
    }
    else
    {
      v80 = 0;
    }
    v108 = v80;
    v110 = v47;
    v111 = 0;
    if ( v80 )
    {
      v80->construct(v109, v112);
      v81 = v108;
      v47 = v110;
    }
    else
    {
      v81 = 0;
    }
    v111 = (void (__fastcall **)(_BYTE *, __int64))v81;
    v113 = v47;
    v114 = 0;
    if ( v81 )
    {
      v81->construct(v112, (__int64)v115);
      v82 = v111;
    }
    else
    {
      v82 = 0;
    }
    v114 = v82;
    v83 = operator new(0x70u);
    *v83 = v113;
    v83[1] = 0;
    if ( v82 )
    {
      (*v82)(v115, (__int64)(v83 + 2));
      v84 = v114;
      v83[1] = v114;
      retstr->functor.obj_ptr = v83;
      if ( v84 )
        ((void (__fastcall *)(_BYTE *))v84[2])(v115);
    }
    else
    {
      v83[1] = 0;
      retstr->functor.obj_ptr = v83;
    }
    if ( v111 )
      ((void (__fastcall *)(_BYTE *))v111[2])(v112);
    if ( v108 )
      v108->destruct(v109);
    retstr->vtable = (boost::detail::function::vtable_base *)&off_29639D8;
    if ( v105 )
      v105->destruct(v106);
    if ( v102 )
      v102->destruct(v103);
    if ( v87 )
      v87->destruct(v88);
  }
  else
  {
LABEL_8:
    RBX::setupTweenUpdate<G3D::CoordinateFrame>(retstr, fromVariant, toVariant);
    vtable = retstr->vtable;
    v12 = boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy::nonnull;
    v13 = boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy::nonnull;
    if ( !retstr->vtable )
      v13 = 0;
    if ( !v13 )
    {
      if ( vtable )
      {
        if ( ((unsigned __int8)vtable & 1) == 0 )
        {
          v14 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v14 )
            v14(&retstr->functor, &retstr->functor, 2);
        }
        retstr->vtable = 0;
      }
      RBX::setupTweenUpdate<G3D::Rect2D>(retstr, fromVariant, toVariant);
      v15 = retstr->vtable;
      v16 = boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy::nonnull;
      if ( !retstr->vtable )
        v16 = 0;
      if ( !v16 )
      {
        if ( v15 )
        {
          if ( ((unsigned __int8)v15 & 1) == 0 )
          {
            v17 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFFELL);
            if ( v17 )
              v17(&retstr->functor, &retstr->functor, 2);
          }
          retstr->vtable = 0;
        }
        RBX::setupTweenUpdate<G3D::Color3>(retstr, fromVariant, toVariant);
        v18 = retstr->vtable;
        v19 = boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy::nonnull;
        if ( !retstr->vtable )
          v19 = 0;
        if ( !v19 )
        {
          if ( v18 )
          {
            if ( ((unsigned __int8)v18 & 1) == 0 )
            {
              v20 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFFELL);
              if ( v20 )
                v20(&retstr->functor, &retstr->functor, 2);
            }
            retstr->vtable = 0;
          }
          RBX::setupTweenUpdate<RBX::UDim>(retstr, fromVariant, toVariant);
          v21 = retstr->vtable;
          v22 = boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy::nonnull;
          if ( !retstr->vtable )
            v22 = 0;
          if ( !v22 )
          {
            if ( v21 )
            {
              if ( ((unsigned __int8)v21 & 1) == 0 )
              {
                v23 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFFELL);
                if ( v23 )
                  v23(&retstr->functor, &retstr->functor, 2);
              }
              retstr->vtable = 0;
            }
            RBX::setupTweenUpdate<RBX::UDim2>(retstr, fromVariant, toVariant);
            v24 = retstr->vtable;
            v25 = boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy::nonnull;
            if ( !retstr->vtable )
              v25 = 0;
            if ( !v25 )
            {
              if ( v24 )
              {
                if ( ((unsigned __int8)v24 & 1) == 0 )
                {
                  v26 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v26 )
                    v26(&retstr->functor, &retstr->functor, 2);
                }
                retstr->vtable = 0;
              }
              RBX::setupTweenUpdateForG3DLerp<G3D::Vector2>(retstr, fromVariant, toVariant);
              v27 = retstr->vtable;
              v28 = boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy::nonnull;
              if ( !retstr->vtable )
                v28 = 0;
              if ( !v28 )
              {
                if ( v27 )
                {
                  if ( ((unsigned __int8)v27 & 1) == 0 )
                  {
                    v29 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v27 & 0xFFFFFFFFFFFFFFFELL);
                    if ( v29 )
                      v29(&retstr->functor, &retstr->functor, 2);
                  }
                  retstr->vtable = 0;
                }
                RBX::setupTweenUpdateForG3DLerp<G3D::Vector2int16>(retstr, fromVariant, toVariant);
                v30 = retstr->vtable;
                v31 = boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::dummy::nonnull;
                if ( !retstr->vtable )
                  v31 = 0;
                if ( !v31 )
                {
                  if ( v30 )
                  {
                    if ( ((unsigned __int8)v30 & 1) == 0 )
                    {
                      v32 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v32 )
                        v32(&retstr->functor, &retstr->functor, 2);
                    }
                    retstr->vtable = 0;
                  }
                  RBX::setupTweenUpdateForG3DLerp<G3D::Vector3>(retstr, fromVariant, toVariant);
                  v33 = retstr->vtable;
                  if ( !retstr->vtable )
                    v12 = 0;
                  if ( !v12 )
                  {
                    if ( v33 )
                    {
                      if ( ((unsigned __int8)v33 & 1) == 0 )
                      {
                        v34 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v33
                                                                            & 0xFFFFFFFFFFFFFFFELL);
                        if ( v34 )
                          v34(&retstr->functor, &retstr->functor, 2);
                      }
                      retstr->vtable = 0;
                    }
                    retstr->vtable = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return retstr;
}


// Address: 0x1bed2d0 | Name: _ZN3RBX12TweenService21tweenInterpolateRawInENS_9TweenInfo16TweenEasingStyleERKf
float __fastcall RBX::TweenService::tweenInterpolateRawIn(RBX::TweenInfo::TweenEasingStyle style, const float *t)
{
  float v2; // xmm2_4
  float result; // xmm0_4
  double v4; // xmm0_8
  double v5; // xmm1_8
  double v6; // xmm0_8
  double v7; // xmm0_8
  double v8; // xmm1_8
  float v9; // xmm1_4
  double v10; // [rsp+0h] [rbp-8h]

  v2 = *t;
  result = 1.0;
  if ( *t < 1.0 )
  {
    result = 0.0;
    if ( v2 > 0.0 )
    {
      switch ( style )
      {
        case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_SINE:
          return 1.0 - cos(v2 * 1.570796326794897);
        case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_BACK:
          return (float)((float)(v2 * 2.70158) + -1.70158) * (float)(v2 * v2);
        case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_QUAD:
          return v2 * v2;
        case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_QUART:
          v4 = v2;
          v5 = 4.0;
          goto LABEL_16;
        case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_QUINT:
          v4 = v2;
          v5 = 5.0;
          goto LABEL_16;
        case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_BOUNCE:
          v6 = (float)(1.0 - v2);
          if ( v6 >= 0.3636363636363636 )
          {
            if ( v6 >= 0.7272727272727273 )
            {
              if ( v6 >= 0.9090909090909091 )
              {
                v7 = (v6 + -0.9545454545454546) * (v6 + -0.9545454545454546);
                v8 = 0.015625;
              }
              else
              {
                v7 = (v6 + -0.8181818181818182) * (v6 + -0.8181818181818182);
                v8 = 0.0625;
              }
            }
            else
            {
              v7 = (v6 + -0.5454545454545454) * (v6 + -0.5454545454545454);
              v8 = 0.25;
            }
          }
          else
          {
            v7 = v6 * v6;
            v8 = 1.0;
          }
          return v7 * -7.5625 + v8;
        case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_ELASTIC:
          v9 = *t + -1.0;
          v10 = sin(v2 * 20.42035224833366);
          return exp2((float)(v9 * 10.0)) * v10;
        case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_EXPO:
          return exp2((float)((float)(v2 + -1.0) * 10.0));
        case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_CIRC:
          return 1.0 - fsqrt(1.0 - (float)(v2 * v2));
        case RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_CUBIC:
          v4 = v2;
          v5 = 3.0;
LABEL_16:
          result = pow(v4, v5);
          break;
        default:
          return result;
      }
    }
  }
  return result;
}


// Address: 0x1bed4d0 | Name: _ZN3RBX12TweenService19tweenInterpolateRawENS_9TweenInfo20TweenEasingDirectionENS1_16TweenEasingStyleERKf
float __fastcall RBX::TweenService::tweenInterpolateRaw(
        RBX::TweenInfo::TweenEasingDirection direction,
        RBX::TweenInfo::TweenEasingStyle style,
        const float *t)
{
  float result; // xmm0_4
  float v4; // xmm0_4
  float v5; // [rsp+Ch] [rbp-Ch] BYREF
  float v6; // [rsp+10h] [rbp-8h] BYREF
  float v7; // [rsp+14h] [rbp-4h] BYREF

  if ( direction == RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_IN_OUT )
  {
    v4 = *t;
    if ( *t >= 0.5 )
    {
      v5 = (float)(1.0 - v4) + (float)(1.0 - v4);
      return (float)(RBX::TweenService::tweenInterpolateRawIn(style, &v5) * -0.5) + 1.0;
    }
    else
    {
      v6 = v4 + v4;
      return RBX::TweenService::tweenInterpolateRawIn(style, &v6) * 0.5;
    }
  }
  else if ( direction == RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_OUT )
  {
    v7 = 1.0 - *t;
    return 1.0 - RBX::TweenService::tweenInterpolateRawIn(style, &v7);
  }
  else
  {
    result = 0.0;
    if ( direction == RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_IN )
      return RBX::TweenService::tweenInterpolateRawIn(style, t);
  }
  return result;
}


// Address: 0x1bed5a0 | Name: _ZN3RBX12TweenService16tweenInterpolateENS_9TweenInfo20TweenEasingDirectionENS1_16TweenEasingStyleEffRKfS5_
float __fastcall RBX::TweenService::tweenInterpolate(
        RBX::TweenInfo::TweenEasingDirection style,
        RBX::TweenInfo::TweenEasingStyle variance,
        float elapsedTime,
        float totalTime,
        float *startValue,
        const float *endValue)
{
  float v7; // [rsp+Ch] [rbp-Ch]
  float v8; // [rsp+10h] [rbp-8h]
  float t; // [rsp+14h] [rbp-4h] BYREF

  v8 = *startValue;
  v7 = *endValue - *startValue;
  t = elapsedTime / totalTime;
  return (float)(RBX::TweenService::tweenInterpolateRaw(style, variance, &t) * v7) + v8;
}


// Address: 0x1bed5f0 | Name: _Z22Class_getDescriptorPtrPN3RBX12TweenServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::TweenService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A8AB88;
  if ( !qword_2A8AB88 )
  {
    if ( !(_BYTE)byte_2A8AEC8 )
    {
      if ( __cxa_guard_acquire(&byte_2A8AEC8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A8AB90,
          v2,
          "TweenService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::TweenService,false>::~ClassRegistrar,
          &unk_2A8AB90,
          &dso_handle);
        __cxa_guard_release(&byte_2A8AEC8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A8AB90;
    qword_2A8AB88 = (RBX::Reflection::ClassDescriptor *)&unk_2A8AB90;
  }
  return result;
}


// Address: 0x1bed6e0 | Name: _Z16Class_getNamePtrPN3RBX12TweenServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::TweenService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A8AED0;
  if ( !qword_2A8AED0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A8AED0 = result;
  }
  return result;
}


// Address: 0x1beeb20 | Name: _ZN3RBX16setupTweenUpdateIN3G3D15CoordinateFrameEEEN5boost8functionIFNS_10Reflection7VariantES6_fEEERKS6_SA_
RBX::Tween::UpdateFunc *__fastcall RBX::setupTweenUpdate<G3D::CoordinateFrame>(
        RBX::Tween::UpdateFunc *__return_ptr retstr,
        const RBX::Reflection::Variant *fromVariant,
        const RBX::Reflection::Variant *toVariant)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v5; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v8; // rax
  $FA6CBE0C73D551492413FE54BC81E69D v9; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  type = fromVariant->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() == type
    && (v5 = toVariant->_type, RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() == v5) )
  {
    v9.toVariant.value.holder = (const rbx::implementation::type_holder *)toVariant->_type;
    *(_QWORD *)v9.toVariant.value.data = 0;
    holder = toVariant->value.holder;
    if ( holder )
    {
      holder->construct(toVariant->value.data, &v9.toVariant.value.data[8]);
      v8 = toVariant->value.holder;
    }
    else
    {
      v8 = 0;
    }
    *(_QWORD *)v9.toVariant.value.data = v8;
    boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)>::function<boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)> RBX::setupTweenUpdate<G3D::CoordinateFrame>(RBX::Reflection::Variant const&,RBX::Reflection::Variant const&)::{lambda(RBX::Reflection::Variant,float)#1}>(
      retstr,
      v9);
    if ( *(_QWORD *)v9.toVariant.value.data )
      (*(void (__fastcall **)(char *, rbx::placement_any<RBX::Reflection::Variant::Storage> *))(*(_QWORD *)v9.toVariant.value.data
                                                                                              + 16LL))(
        &v9.toVariant.value.data[8],
        &v9.toVariant.value);
  }
  else
  {
    retstr->vtable = 0;
  }
  return retstr;
}


// Address: 0x1beec10 | Name: _ZN3RBX16setupTweenUpdateIN3G3D6Rect2DEEEN5boost8functionIFNS_10Reflection7VariantES6_fEEERKS6_SA_
RBX::Tween::UpdateFunc *__fastcall RBX::setupTweenUpdate<G3D::Rect2D>(
        RBX::Tween::UpdateFunc *__return_ptr retstr,
        const RBX::Reflection::Variant *fromVariant,
        const RBX::Reflection::Variant *toVariant)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v5; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v8; // rax
  $FA6CBE0C73D551492413FE54BC81E69D v9; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  type = fromVariant->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Rect2D>() == type
    && (v5 = toVariant->_type, RBX::Reflection::Type::getSingleton<G3D::Rect2D>() == v5) )
  {
    v9.toVariant.value.holder = (const rbx::implementation::type_holder *)toVariant->_type;
    *(_QWORD *)v9.toVariant.value.data = 0;
    holder = toVariant->value.holder;
    if ( holder )
    {
      holder->construct(toVariant->value.data, &v9.toVariant.value.data[8]);
      v8 = toVariant->value.holder;
    }
    else
    {
      v8 = 0;
    }
    *(_QWORD *)v9.toVariant.value.data = v8;
    boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)>::function<boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)> RBX::setupTweenUpdate<G3D::Rect2D>(RBX::Reflection::Variant const&,RBX::Reflection::Variant const&)::{lambda(RBX::Reflection::Variant,float)#1}>(
      retstr,
      v9);
    if ( *(_QWORD *)v9.toVariant.value.data )
      (*(void (__fastcall **)(char *, rbx::placement_any<RBX::Reflection::Variant::Storage> *))(*(_QWORD *)v9.toVariant.value.data
                                                                                              + 16LL))(
        &v9.toVariant.value.data[8],
        &v9.toVariant.value);
  }
  else
  {
    retstr->vtable = 0;
  }
  return retstr;
}


// Address: 0x1beed00 | Name: _ZN3RBX16setupTweenUpdateIN3G3D6Color3EEEN5boost8functionIFNS_10Reflection7VariantES6_fEEERKS6_SA_
RBX::Tween::UpdateFunc *__fastcall RBX::setupTweenUpdate<G3D::Color3>(
        RBX::Tween::UpdateFunc *__return_ptr retstr,
        const RBX::Reflection::Variant *fromVariant,
        const RBX::Reflection::Variant *toVariant)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v5; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v8; // rax
  $FA6CBE0C73D551492413FE54BC81E69D v9; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  type = fromVariant->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Color3>() == type
    && (v5 = toVariant->_type, RBX::Reflection::Type::getSingleton<G3D::Color3>() == v5) )
  {
    v9.toVariant.value.holder = (const rbx::implementation::type_holder *)toVariant->_type;
    *(_QWORD *)v9.toVariant.value.data = 0;
    holder = toVariant->value.holder;
    if ( holder )
    {
      holder->construct(toVariant->value.data, &v9.toVariant.value.data[8]);
      v8 = toVariant->value.holder;
    }
    else
    {
      v8 = 0;
    }
    *(_QWORD *)v9.toVariant.value.data = v8;
    boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)>::function<boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)> RBX::setupTweenUpdate<G3D::Color3>(RBX::Reflection::Variant const&,RBX::Reflection::Variant const&)::{lambda(RBX::Reflection::Variant,float)#1}>(
      retstr,
      v9);
    if ( *(_QWORD *)v9.toVariant.value.data )
      (*(void (__fastcall **)(char *, rbx::placement_any<RBX::Reflection::Variant::Storage> *))(*(_QWORD *)v9.toVariant.value.data
                                                                                              + 16LL))(
        &v9.toVariant.value.data[8],
        &v9.toVariant.value);
  }
  else
  {
    retstr->vtable = 0;
  }
  return retstr;
}


// Address: 0x1beedf0 | Name: _ZN3RBX16setupTweenUpdateINS_4UDimEEEN5boost8functionIFNS_10Reflection7VariantES5_fEEERKS5_S9_
RBX::Tween::UpdateFunc *__fastcall RBX::setupTweenUpdate<RBX::UDim>(
        RBX::Tween::UpdateFunc *__return_ptr retstr,
        const RBX::Reflection::Variant *fromVariant,
        const RBX::Reflection::Variant *toVariant)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v5; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v8; // rax
  $FA6CBE0C73D551492413FE54BC81E69D v9; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  type = fromVariant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::UDim>() == type
    && (v5 = toVariant->_type, RBX::Reflection::Type::getSingleton<RBX::UDim>() == v5) )
  {
    v9.toVariant.value.holder = (const rbx::implementation::type_holder *)toVariant->_type;
    *(_QWORD *)v9.toVariant.value.data = 0;
    holder = toVariant->value.holder;
    if ( holder )
    {
      holder->construct(toVariant->value.data, &v9.toVariant.value.data[8]);
      v8 = toVariant->value.holder;
    }
    else
    {
      v8 = 0;
    }
    *(_QWORD *)v9.toVariant.value.data = v8;
    boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)>::function<boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)> RBX::setupTweenUpdate<RBX::UDim>(RBX::Reflection::Variant const&,RBX::Reflection::Variant const&)::{lambda(RBX::Reflection::Variant,float)#1}>(
      retstr,
      v9);
    if ( *(_QWORD *)v9.toVariant.value.data )
      (*(void (__fastcall **)(char *, rbx::placement_any<RBX::Reflection::Variant::Storage> *))(*(_QWORD *)v9.toVariant.value.data
                                                                                              + 16LL))(
        &v9.toVariant.value.data[8],
        &v9.toVariant.value);
  }
  else
  {
    retstr->vtable = 0;
  }
  return retstr;
}


// Address: 0x1beeee0 | Name: _ZN3RBX16setupTweenUpdateINS_5UDim2EEEN5boost8functionIFNS_10Reflection7VariantES5_fEEERKS5_S9_
RBX::Tween::UpdateFunc *__fastcall RBX::setupTweenUpdate<RBX::UDim2>(
        RBX::Tween::UpdateFunc *__return_ptr retstr,
        const RBX::Reflection::Variant *fromVariant,
        const RBX::Reflection::Variant *toVariant)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v5; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v8; // rax
  $FA6CBE0C73D551492413FE54BC81E69D v9; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  type = fromVariant->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::UDim2>() == type
    && (v5 = toVariant->_type, RBX::Reflection::Type::getSingleton<RBX::UDim2>() == v5) )
  {
    v9.toVariant.value.holder = (const rbx::implementation::type_holder *)toVariant->_type;
    *(_QWORD *)v9.toVariant.value.data = 0;
    holder = toVariant->value.holder;
    if ( holder )
    {
      holder->construct(toVariant->value.data, &v9.toVariant.value.data[8]);
      v8 = toVariant->value.holder;
    }
    else
    {
      v8 = 0;
    }
    *(_QWORD *)v9.toVariant.value.data = v8;
    boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)>::function<boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)> RBX::setupTweenUpdate<RBX::UDim2>(RBX::Reflection::Variant const&,RBX::Reflection::Variant const&)::{lambda(RBX::Reflection::Variant,float)#1}>(
      retstr,
      v9);
    if ( *(_QWORD *)v9.toVariant.value.data )
      (*(void (__fastcall **)(char *, rbx::placement_any<RBX::Reflection::Variant::Storage> *))(*(_QWORD *)v9.toVariant.value.data
                                                                                              + 16LL))(
        &v9.toVariant.value.data[8],
        &v9.toVariant.value);
  }
  else
  {
    retstr->vtable = 0;
  }
  return retstr;
}


// Address: 0x1beefd0 | Name: _ZN3RBX26setupTweenUpdateForG3DLerpIN3G3D7Vector2EEEN5boost8functionIFNS_10Reflection7VariantES6_fEEERKS6_SA_
RBX::Tween::UpdateFunc *__fastcall RBX::setupTweenUpdateForG3DLerp<G3D::Vector2>(
        RBX::Tween::UpdateFunc *__return_ptr retstr,
        const RBX::Reflection::Variant *fromVariant,
        const RBX::Reflection::Variant *toVariant)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v5; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v8; // rax
  $FA6CBE0C73D551492413FE54BC81E69D v9; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  type = fromVariant->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() == type
    && (v5 = toVariant->_type, RBX::Reflection::Type::getSingleton<G3D::Vector2>() == v5) )
  {
    v9.toVariant.value.holder = (const rbx::implementation::type_holder *)toVariant->_type;
    *(_QWORD *)v9.toVariant.value.data = 0;
    holder = toVariant->value.holder;
    if ( holder )
    {
      holder->construct(toVariant->value.data, &v9.toVariant.value.data[8]);
      v8 = toVariant->value.holder;
    }
    else
    {
      v8 = 0;
    }
    *(_QWORD *)v9.toVariant.value.data = v8;
    boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)>::function<boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)> RBX::setupTweenUpdateForG3DLerp<G3D::Vector2>(RBX::Reflection::Variant const&,RBX::Reflection::Variant const&)::{lambda(RBX::Reflection::Variant,float)#1}>(
      retstr,
      v9);
    if ( *(_QWORD *)v9.toVariant.value.data )
      (*(void (__fastcall **)(char *, rbx::placement_any<RBX::Reflection::Variant::Storage> *))(*(_QWORD *)v9.toVariant.value.data
                                                                                              + 16LL))(
        &v9.toVariant.value.data[8],
        &v9.toVariant.value);
  }
  else
  {
    retstr->vtable = 0;
  }
  return retstr;
}


// Address: 0x1bef0c0 | Name: _ZN3RBX26setupTweenUpdateForG3DLerpIN3G3D12Vector2int16EEEN5boost8functionIFNS_10Reflection7VariantES6_fEEERKS6_SA_
RBX::Tween::UpdateFunc *__fastcall RBX::setupTweenUpdateForG3DLerp<G3D::Vector2int16>(
        RBX::Tween::UpdateFunc *__return_ptr retstr,
        const RBX::Reflection::Variant *fromVariant,
        const RBX::Reflection::Variant *toVariant)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v5; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v8; // rax
  $FA6CBE0C73D551492413FE54BC81E69D v9; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  type = fromVariant->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Vector2int16>() == type
    && (v5 = toVariant->_type, RBX::Reflection::Type::getSingleton<G3D::Vector2int16>() == v5) )
  {
    v9.toVariant.value.holder = (const rbx::implementation::type_holder *)toVariant->_type;
    *(_QWORD *)v9.toVariant.value.data = 0;
    holder = toVariant->value.holder;
    if ( holder )
    {
      holder->construct(toVariant->value.data, &v9.toVariant.value.data[8]);
      v8 = toVariant->value.holder;
    }
    else
    {
      v8 = 0;
    }
    *(_QWORD *)v9.toVariant.value.data = v8;
    boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)>::function<boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)> RBX::setupTweenUpdateForG3DLerp<G3D::Vector2int16>(RBX::Reflection::Variant const&,RBX::Reflection::Variant const&)::{lambda(RBX::Reflection::Variant,float)#1}>(
      retstr,
      v9);
    if ( *(_QWORD *)v9.toVariant.value.data )
      (*(void (__fastcall **)(char *, rbx::placement_any<RBX::Reflection::Variant::Storage> *))(*(_QWORD *)v9.toVariant.value.data
                                                                                              + 16LL))(
        &v9.toVariant.value.data[8],
        &v9.toVariant.value);
  }
  else
  {
    retstr->vtable = 0;
  }
  return retstr;
}


// Address: 0x1bef1b0 | Name: _ZN3RBX26setupTweenUpdateForG3DLerpIN3G3D7Vector3EEEN5boost8functionIFNS_10Reflection7VariantES6_fEEERKS6_SA_
RBX::Tween::UpdateFunc *__fastcall RBX::setupTweenUpdateForG3DLerp<G3D::Vector3>(
        RBX::Tween::UpdateFunc *__return_ptr retstr,
        const RBX::Reflection::Variant *fromVariant,
        const RBX::Reflection::Variant *toVariant)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v5; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v8; // rax
  $FA6CBE0C73D551492413FE54BC81E69D v9; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v10; // [rsp+78h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  type = fromVariant->_type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Vector3>() == type
    && (v5 = toVariant->_type, RBX::Reflection::Type::getSingleton<G3D::Vector3>() == v5) )
  {
    v9.toVariant.value.holder = (const rbx::implementation::type_holder *)toVariant->_type;
    *(_QWORD *)v9.toVariant.value.data = 0;
    holder = toVariant->value.holder;
    if ( holder )
    {
      holder->construct(toVariant->value.data, &v9.toVariant.value.data[8]);
      v8 = toVariant->value.holder;
    }
    else
    {
      v8 = 0;
    }
    *(_QWORD *)v9.toVariant.value.data = v8;
    boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)>::function<boost::function<RBX::Reflection::Variant ()(RBX::Reflection::Variant,float)> RBX::setupTweenUpdateForG3DLerp<G3D::Vector3>(RBX::Reflection::Variant const&,RBX::Reflection::Variant const&)::{lambda(RBX::Reflection::Variant,float)#1}>(
      retstr,
      v9);
    if ( *(_QWORD *)v9.toVariant.value.data )
      (*(void (__fastcall **)(char *, rbx::placement_any<RBX::Reflection::Variant::Storage> *))(*(_QWORD *)v9.toVariant.value.data
                                                                                              + 16LL))(
        &v9.toVariant.value.data[8],
        &v9.toVariant.value);
  }
  else
  {
    retstr->vtable = 0;
  }
  return retstr;
}


// Address: 0x1bf44e0 | Name: _ZZN3RBX26setupTweenUpdateForG3DLerpIN3G3D7Vector2EEEN5boost8functionIFNS_10Reflection7VariantES6_fEEERKS6_SA_ENKUlS6_fE_clES6_f
RBX::Reflection::Variant *__fastcall RBX::setupTweenUpdateForG3DLerp<G3D::Vector2>(RBX::Reflection::Variant const&,RBX::Reflection::Variant const&)::{lambda(RBX::Reflection::Variant,float)#1}::operator()(
        RBX::Reflection::Variant *__return_ptr retstr,
        const const struct __cppobj {const RBX::Reflection::Variant toVariant;} *this,
        __m128i alpha,
        __int64 a4)
{
  const RBX::Reflection::Type *v5; // rbx
  const RBX::Reflection::Type *type; // rbx
  __m128i v8[3]; // [rsp+0h] [rbp-38h] BYREF

  v8[0] = alpha;
  v5 = *(const RBX::Reflection::Type **)a4;
  if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() != v5
    || (type = this->toVariant._type, RBX::Reflection::Type::getSingleton<G3D::Vector2>() != type) )
  {
    RBX::throw_runtime_error("Variant cast failed");
  }
  v8[0] = (__m128i)_mm_add_ps(
                     _mm_mul_ps(
                       _mm_shuffle_ps((__m128)v8[0], (__m128)v8[0], 224),
                       _mm_sub_ps(
                         (__m128)*(unsigned __int64 *)this->toVariant.value.data,
                         (__m128)*(unsigned __int64 *)(a4 + 16))),
                     (__m128)*(unsigned __int64 *)(a4 + 16));
  retstr->_type = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  retstr->value.holder = 0;
  *(_QWORD *)retstr->value.data = _mm_load_si128(v8).m128i_u64[0];
  if ( !(_BYTE)byte_29FE288 && __cxa_guard_acquire(&byte_29FE288) )
  {
    *(__m128i *)&xmmword_29FE270 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::moveConstruct_func);
    qword_29FE280 = (__int64)rbx::implementation::typed_holder<G3D::Vector2>::destruct_func;
    __cxa_guard_release(&byte_29FE288);
  }
  retstr->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE270;
  return retstr;
}


// Address: 0x1bf4c80 | Name: _ZZN3RBX26setupTweenUpdateForG3DLerpIN3G3D12Vector2int16EEEN5boost8functionIFNS_10Reflection7VariantES6_fEEERKS6_SA_ENKUlS6_fE_clES6_f
RBX::Reflection::Variant *__fastcall RBX::setupTweenUpdateForG3DLerp<G3D::Vector2int16>(RBX::Reflection::Variant const&,RBX::Reflection::Variant const&)::{lambda(RBX::Reflection::Variant,float)#1}::operator()(
        RBX::Reflection::Variant *__return_ptr retstr,
        const const struct __cppobj {const RBX::Reflection::Variant toVariant;} *this,
        float alpha,
        __int64 a4,
        double a5,
        __m128 a6,
        __m128 a7)
{
  const RBX::Reflection::Type *v8; // r12
  int v9; // ebx
  const RBX::Reflection::Type *type; // r12
  int v11; // eax
  G3D::Vector2int16 v12; // ebx
  G3D::Vector2int16 v14; // [rsp+Ch] [rbp-2Ch] BYREF
  G3D::Vector2 v; // [rsp+10h] [rbp-28h] BYREF

  v8 = *(const RBX::Reflection::Type **)a4;
  if ( RBX::Reflection::Type::getSingleton<G3D::Vector2int16>() != v8
    || (v9 = *(_DWORD *)(a4 + 16),
        type = this->toVariant._type,
        RBX::Reflection::Type::getSingleton<G3D::Vector2int16>() != type) )
  {
    RBX::throw_runtime_error("Variant cast failed");
  }
  v11 = *(_DWORD *)this->toVariant.value.data;
  a6.m128_f32[0] = (float)((float)((float)(__int16)v11 - (float)(__int16)v9) * alpha) + (float)(__int16)v9;
  a7.m128_f32[0] = (float)((float)((float)(v11 >> 16) - (float)(v9 >> 16)) * alpha) + (float)(v9 >> 16);
  _mm_storel_ps((double *)&v, _mm_unpacklo_ps(a6, a7));
  G3D::Vector2int16::Vector2int16(&v14, &v);
  v12 = v14;
  retstr->_type = RBX::Reflection::Type::getSingleton<G3D::Vector2int16>();
  retstr->value.holder = 0;
  *(G3D::Vector2int16 *)retstr->value.data = v12;
  if ( !(_BYTE)byte_29FE2C8 && __cxa_guard_acquire(&byte_29FE2C8) )
  {
    xmmword_29FE2B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2int16>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2int16>::moveConstruct_func);
    qword_29FE2C0 = (__int64)rbx::implementation::typed_holder<G3D::Vector2int16>::destruct_func;
    __cxa_guard_release(&byte_29FE2C8);
  }
  retstr->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE2B0;
  return retstr;
}


// Address: 0x1bf5460 | Name: _ZZN3RBX26setupTweenUpdateForG3DLerpIN3G3D7Vector3EEEN5boost8functionIFNS_10Reflection7VariantES6_fEEERKS6_SA_ENKUlS6_fE_clES6_f
RBX::Reflection::Variant *__fastcall RBX::setupTweenUpdateForG3DLerp<G3D::Vector3>(RBX::Reflection::Variant const&,RBX::Reflection::Variant const&)::{lambda(RBX::Reflection::Variant,float)#1}::operator()(
        RBX::Reflection::Variant *__return_ptr retstr,
        const const struct __cppobj {const RBX::Reflection::Variant toVariant;} *this,
        __m128 alpha,
        __int64 a4)
{
  const RBX::Reflection::Type *v5; // r12
  __int64 v6; // rax
  float *v7; // r15
  const RBX::Reflection::Type *type; // r12
  char *data; // rbx
  float v10; // xmm2_4
  float v11; // xmm3_4
  __m128 v13; // [rsp+10h] [rbp-38h]

  v5 = *(const RBX::Reflection::Type **)a4;
  if ( RBX::Reflection::Type::getSingleton<G3D::Vector3>() != v5 )
    goto LABEL_11;
  v6 = *(_QWORD *)(a4 + 8);
  v7 = (float *)(a4 + 16);
  if ( !v6 )
    v7 = 0;
  type = this->toVariant._type;
  if ( RBX::Reflection::Type::getSingleton<G3D::Vector3>() != type )
LABEL_11:
    RBX::throw_runtime_error("Variant cast failed");
  data = this->toVariant.value.data;
  if ( !this->toVariant.value.holder )
    data = 0;
  v10 = v7[2];
  v11 = (float)(*((float *)data + 2) - v10) * alpha.m128_f32[0];
  v13 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(alpha, alpha, 224),
            _mm_sub_ps((__m128)*(unsigned __int64 *)data, (__m128)*(unsigned __int64 *)v7)),
          (__m128)*(unsigned __int64 *)v7);
  retstr->_type = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  retstr->value.holder = 0;
  _mm_storel_ps((double *)retstr->value.data, v13);
  *(_DWORD *)&retstr->value.data[8] = _mm_cvtsi128_si32(_mm_cvtsi32_si128(COERCE_UNSIGNED_INT(v11 + v10)));
  if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
  {
    xmmword_29FE290 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
    qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
    __cxa_guard_release(&byte_29FE2A8);
  }
  retstr->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE290;
  return retstr;
}


// Address: 0x1bf56b0 | Name: _GLOBAL__sub_I_TweenService.cpp
void __cdecl GLOBAL__sub_I_TweenService_cpp()
{
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+8h] [rbp-40h]
  RBX::Reflection::Descriptor::Attributes attributesa; // [rsp+8h] [rbp-40h]
  const RBX::Reflection::Descriptor *v2; // [rsp+28h] [rbp-20h]

  qword_2A8AA50 = (__int64)boost::system::generic_category();
  qword_2A8AA58 = (__int64)boost::system::generic_category();
  qword_2A8AA60 = (__int64)boost::system::system_category();
  LOBYTE(v2) = 0;
  attributes.preferred = v2;
  *(_DWORD *)&attributes.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TweenService,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>,RBX::TweenInfo,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TweenService,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<RBX::Instance>,RBX::TweenInfo,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),3> *)&unk_2A8AA68,
    (RBX::Reflection::BoundFuncDesc<RBX::TweenService,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<RBX::Instance>,RBX::TweenInfo,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),3>::FunctionPtr)RBX::TweenService::createTween,
    0,
    "Create",
    (const char *)&stru_444E78,
    "tweenInfo",
    "propertyTable",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TweenService,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>,RBX::TweenInfo,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),3>::~BoundFuncDesc,
    &unk_2A8AA68,
    &dso_handle);
  LOBYTE(v2) = 0;
  attributesa.preferred = v2;
  *(_DWORD *)&attributesa.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TweenService,float ()(float,RBX::TweenInfo::TweenEasingStyle,RBX::TweenInfo::TweenEasingDirection),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TweenService,float (float,RBX::TweenInfo::TweenEasingStyle,RBX::TweenInfo::TweenEasingDirection),3> *)&unk_2A8AAF8,
    RBX::TweenService::getValue,
    0,
    "GetValue",
    "alpha",
    "easingStyle",
    "easingDirection",
    attributesa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TweenService,float ()(float,RBX::TweenInfo::TweenEasingStyle,RBX::TweenInfo::TweenEasingDirection),3>::~BoundFuncDesc,
    &unk_2A8AAF8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


