// Address: 0x1b4d5b0 | Name: _ZN3RBX15TeleportService27GetPlayerPlaceInstanceAsyncElN5boost8functionIFvNS1_10shared_ptrIKNS_10Reflection5TupleEEEEEENS2_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
void __fastcall RBX::TeleportService::GetPlayerPlaceInstanceAsync(
        RBX::Instance *this,
        int64_t playerId,
        __int64 rdx0,
        __int64 *a4)
{
  RBX::Instance *parent; // rax
  RBX::Instance *v7; // rbp
  void *v8; // rdi
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int8 *px; // rax
  RBX::DataModel *v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v18)(boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::F *, boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::F *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v22)(char *, char *, __int64); // rax
  void (__fastcall *v23)(char *, char *, __int64); // rax
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::TeleportService *>,boost::arg<1>,boost::_bi::value<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> >,boost::_bi::value<boost::function<void (std::string)> > > > a3; // [rsp+0h] [rbp-9A8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-950h]
  __int128 v26; // [rsp+60h] [rbp-948h] BYREF
  void *ptr; // [rsp+70h] [rbp-938h]
  unsigned __int8 *v28; // [rsp+80h] [rbp-928h]
  boost::function<void (std::string)> v29; // [rsp+88h] [rbp-920h] BYREF
  boost::function<void (std::string)> v30; // [rsp+A8h] [rbp-900h] BYREF
  unsigned __int8 v31[16]; // [rsp+C8h] [rbp-8E0h] BYREF
  void *v32; // [rsp+D8h] [rbp-8D0h]
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::TeleportService *>,boost::arg<1>,boost::_bi::value<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> >,boost::_bi::value<boost::function<void (std::string)> > > > v33; // [rsp+E0h] [rbp-8C8h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::TeleportService,std::string,boost::function<void (std::string)> >,boost::_bi::list3<boost::_bi::value<RBX::TeleportService *>,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > v34; // [rsp+138h] [rbp-870h] BYREF
  char s[2048]; // [rsp+170h] [rbp-838h] BYREF
  unsigned __int64 v36; // [rsp+970h] [rbp-38h]

  v36 = __readfsqword(0x28u);
  if ( !RBX::Workspace::serverIsPresent(this) )
  {
    ptr = operator new(0x60u);
    v26 = xmmword_3E6E50;
    strcpy((char *)ptr, "TeleportService::GetPlayerPlaceInstanceAsync can only be called from the server.");
    boost::function1<void,std::string>::operator()(a4, &v26);
    if ( (v26 & 1) == 0 )
      return;
    v8 = ptr;
LABEL_8:
    operator delete(v8);
    return;
  }
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v7 = parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v7 = this;
    }
    descriptor = v7->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = (unsigned __int8 *)RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v7)->px;
      if ( px )
      {
        v28 = px;
        memset(s, 0, sizeof(s));
        v12 = RBX::DataModel::get(this);
        snprintf(
          s,
          0x800u,
          "universes/get-player-place-instance?currentPlaceId=%lld&userId=%lld",
          ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v12 + 230) + 4LL) - (unsigned int)*((_QWORD *)v12 + 230)) << 32)
        | (**((_DWORD **)v12 + 230) - (unsigned int)*((_QWORD *)v12 + 230)),
          playerId);
        std::string::assign((char *)this + 136, s);
        std::string::basic_string(v31, (char *)this + 136);
        a3.l_.a4_.t_.functor.obj_ptr = 0;
        v13 = *(_QWORD *)rdx0;
        if ( *(_QWORD *)rdx0 )
        {
          a3.l_.a4_.t_.functor.obj_ptr = *(void **)rdx0;
          if ( (v13 & 1) != 0 )
          {
            v25 = *(_QWORD *)(rdx0 + 24);
            *(_OWORD *)(&a3.l_.a4_.t_.functor.data + 8) = *(_OWORD *)(rdx0 + 8);
          }
          else
          {
            (*(void (__fastcall **)(__int64, bool *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(
              rdx0 + 8,
              &a3.l_.a4_.t_.functor.type.const_qualified,
              0);
          }
        }
        a3.l_.a3_.t_.functor.obj_ptr = 0;
        v14 = *a4;
        if ( *a4 )
        {
          a3.l_.a3_.t_.functor.obj_ptr = (void *)*a4;
          if ( (v14 & 1) != 0 )
          {
            a3.l_.a4_.t_.vtable = (boost::detail::function::vtable_base *)a4[3];
            *(_OWORD *)(&a3.l_.a3_.t_.functor.data + 8) = *(_OWORD *)(a4 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, bool *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(
              a4 + 1,
              &a3.l_.a3_.t_.functor.type.const_qualified,
              0);
          }
        }
        boost::bind<void,RBX::TeleportService,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>,RBX::TeleportService*,boost::arg<1>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>(
          &v33,
          (void (*)(RBX::TeleportService *, std::string, boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>, boost::function<void (std::string)>))RBX::TeleportService::ProcessGetPlayerPlaceInstanceResultsSuccess,
          0,
          (boost::arg<1>)this,
          *(boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *)&a3.f_.f_,
          *(boost::function<void (std::string)> *)&a3.l_.a3_.t_.functor.obj_ptr);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>,boost::_bi::list4<boost::_bi::value<RBX::TeleportService*>,boost::arg<1>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v30,
          a3,
          (boost::enable_if_c<true,int>::type)&v33);
        a3.f_.f_ = 0;
        v15 = *a4;
        if ( *a4 )
        {
          a3.f_.f_ = (boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::F)*a4;
          if ( (v15 & 1) != 0 )
          {
            a3.l_.a3_.t_.vtable = (boost::detail::function::vtable_base *)a4[3];
            *(boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *)((char *)&a3.f_ + 8) = *(boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *)(a4 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::F *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(
              a4 + 1,
              &a3.f_.f_ + 1,
              0);
          }
        }
        boost::bind<void,RBX::TeleportService,std::string,boost::function<void ()(std::string)>,RBX::TeleportService*,boost::arg<1>,boost::function<void ()(std::string)>>(
          &v34,
          (void (*)(RBX::TeleportService *, std::string, boost::function<void (std::string)>))RBX::TeleportService::ProcessGetPlayerPlaceInstanceResultsError,
          0,
          (boost::arg<1>)this,
          *(boost::function<void (std::string)> *)&a3.f_.f_);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::TeleportService,std::string,boost::function<void ()(std::string)>>,boost::_bi::list3<boost::_bi::value<RBX::TeleportService*>,boost::arg<1>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v29,
          *(boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::TeleportService,std::string,boost::function<void (std::string)> >,boost::_bi::list3<boost::_bi::value<RBX::TeleportService *>,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > *)&a3.f_.f_,
          (boost::enable_if_c<true,int>::type)&v34);
        RBX::HttpRbxApiService::getAsync(v28, v31, 1, 12, (__int64 *)&v30, (__int64 *)&v29);
        if ( v29.vtable )
        {
          if ( ((__int64)v29.vtable & 1) == 0 )
          {
            v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v29.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v16 )
              v16(&v29.functor, &v29.functor, 2);
          }
          v29.vtable = 0;
        }
        if ( v34.l_.a3_.t_.vtable )
        {
          if ( ((__int64)v34.l_.a3_.t_.vtable & 1) == 0 )
          {
            v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v34.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v17 )
              v17(&v34.l_.a3_.t_.functor, &v34.l_.a3_.t_.functor, 2);
          }
          v34.l_.a3_.t_.vtable = 0;
        }
        if ( a3.f_.f_ )
        {
          if ( ((__int64)a3.f_.f_ & 1) == 0 )
          {
            v18 = *(void (__fastcall **)(boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::F *, boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::F *, __int64))((unsigned __int64)a3.f_.f_ & 0xFFFFFFFFFFFFFFFELL);
            if ( v18 )
              v18(&a3.f_.f_ + 1, &a3.f_.f_ + 1, 2);
          }
          a3.f_.f_ = 0;
        }
        if ( v30.vtable )
        {
          if ( ((__int64)v30.vtable & 1) == 0 )
          {
            v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v30.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v19 )
              v19(&v30.functor, &v30.functor, 2);
          }
          v30.vtable = 0;
        }
        if ( v33.l_.a4_.t_.vtable )
        {
          if ( ((__int64)v33.l_.a4_.t_.vtable & 1) == 0 )
          {
            v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v33.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v20 )
              v20(&v33.l_.a4_.t_.functor, &v33.l_.a4_.t_.functor, 2);
          }
          v33.l_.a4_.t_.vtable = 0;
        }
        if ( v33.l_.a3_.t_.vtable )
        {
          if ( ((__int64)v33.l_.a3_.t_.vtable & 1) == 0 )
          {
            v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v33.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v21 )
              v21(&v33.l_.a3_.t_.functor, &v33.l_.a3_.t_.functor, 2);
          }
          v33.l_.a3_.t_.vtable = 0;
        }
        if ( a3.l_.a3_.t_.functor.obj_ptr )
        {
          if ( (a3.l_.a3_.t_.functor.data & 1) == 0 )
          {
            v22 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)a3.l_.a3_.t_.functor.obj_ptr
                                                                 & 0xFFFFFFFFFFFFFFFELL);
            if ( v22 )
              v22(a3.l_.a3_.t_.functor.bound_memfunc_ptr.gap8, a3.l_.a3_.t_.functor.bound_memfunc_ptr.gap8, 2);
          }
          a3.l_.a3_.t_.functor.obj_ptr = 0;
        }
        if ( a3.l_.a4_.t_.functor.obj_ptr )
        {
          if ( (a3.l_.a4_.t_.functor.data & 1) == 0 )
          {
            v23 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)a3.l_.a4_.t_.functor.obj_ptr
                                                                 & 0xFFFFFFFFFFFFFFFELL);
            if ( v23 )
              v23(a3.l_.a4_.t_.functor.bound_memfunc_ptr.gap8, a3.l_.a4_.t_.functor.bound_memfunc_ptr.gap8, 2);
          }
          a3.l_.a4_.t_.functor.obj_ptr = 0;
        }
        if ( (v31[0] & 1) != 0 )
        {
          v8 = v32;
          goto LABEL_8;
        }
      }
    }
  }
}


// Address: 0x1b4dd60 | Name: _ZN3RBX15TeleportService23TeleportToPlaceInstanceElNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEES7_NS_10Reflection7VariantESB_
void __fastcall RBX::TeleportService::TeleportToPlaceInstance(
        RBX::Instance *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        boost::shared_ptr<RBX::Instance> customLoadingGUIToUse)
{
  RBX::DataModel *v9; // rax
  char *v10; // rax
  _QWORD *v11; // r14
  __int64 v12; // rax
  char *v13; // rbp
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  __int64 v18; // rax
  char *v19; // rbx
  int v20; // edx
  void *v21; // rcx
  size_t v22; // r8
  const void *v23; // r9
  __int64 v24; // rax
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rbx
  __m128i *v26; // rax
  char *v27; // rbx
  _QWORD *v28; // rbx
  __int64 v29; // rax
  _QWORD *v30; // rbx
  __int64 v31; // rax
  void (__fastcall **v32)(__int64, __int64); // rax
  RBX::Instance *v33; // rbx
  unsigned __int64 v34; // r8
  boost::detail::sp_counted_base *v35; // rax
  boost::detail::sp_counted_base *v36; // rax
  volatile signed __int32 *v37; // rbx
  volatile signed __int32 *v38; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v40; // rbx
  boost::detail::sp_counted_base *v41; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v42; // rax
  volatile signed __int32 *v43; // rbx
  boost::detail::sp_counted_base *v44; // rbx
  boost::shared_ptr<RBX::Instance> customLoadingGUI; // [rsp+0h] [rbp-108h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > ptr; // [rsp+10h] [rbp-F8h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v47; // [rsp+20h] [rbp-E8h] BYREF
  __int128 k; // [rsp+30h] [rbp-D8h] BYREF
  void *v49; // [rsp+40h] [rbp-C8h]
  __int64 v50; // [rsp+48h] [rbp-C0h]
  int (**v51)(void); // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v52; // [rsp+58h] [rbp-B0h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v53; // [rsp+60h] [rbp-A8h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v54; // [rsp+70h] [rbp-98h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > characterOrPlayerInstance; // [rsp+80h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Instance> v56; // [rsp+90h] [rbp-78h] BYREF
  __int128 v57; // [rsp+A0h] [rbp-68h]
  __int128 teleportInfo; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-40h]
  RBX::Instance *context; // [rsp+D0h] [rbp-38h]

  v59 = a4;
  v50 = a3;
  v9 = RBX::DataModel::get(a1);
  if ( v9 )
    ReportTeleportMethodAnalytics(
      TeleportAnalyticsMethod::TeleportMethod_TeleportToPlaceInstance,
      *((RBX::Network::GameLaunchIntent *)v9 + 492));
  context = a1;
  v10 = (char *)operator new(0x30u);
  *v10 = 0;
  *(_OWORD *)(v10 + 8) = 0x10u;
  *((_DWORD *)v10 + 6) = 1065353216;
  *((_OWORD *)v10 + 2) = 0;
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
    &v47,
    (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v10);
  customLoadingGUI.pn.pi_ = 0;
  ptr.px = 0;
  LOBYTE(customLoadingGUI.px) = 14;
  *(boost::shared_ptr<RBX::Instance>::element_type **)((char *)&customLoadingGUI.px + 1) = (boost::shared_ptr<RBX::Instance>::element_type *)0x64496563616C70LL;
  v11 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          &v47.px->table_,
          &customLoadingGUI);
  v11[3] = RBX::Reflection::Type::getSingleton<long>();
  if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
  {
    *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
    __cxa_guard_release(&byte_29F1F80);
  }
  v12 = v11[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v12 == &xmmword_29F1F68 )
  {
    v11[5] = a2;
    if ( ((__int64)customLoadingGUI.px & 1) == 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(_QWORD *))(v12 + 16))(v11 + 5);
    v11[4] = 0;
  }
  v11[5] = a2;
  v11[4] = &xmmword_29F1F68;
  if ( ((__int64)customLoadingGUI.px & 1) != 0 )
LABEL_8:
    operator delete(ptr.px);
LABEL_9:
  customLoadingGUI.pn.pi_ = (boost::detail::sp_counted_base *)&word_6500;
  ptr.px = 0;
  LOBYTE(customLoadingGUI.px) = 18;
  *(boost::shared_ptr<RBX::Instance>::element_type **)((char *)&customLoadingGUI.px + 1) = (boost::shared_ptr<RBX::Instance>::element_type *)0x6D614E6E77617073LL;
  v13 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v47.px->table_,
                  &customLoadingGUI);
  *((_QWORD *)v13 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v18 = *((_QWORD *)v13 + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v18 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(v13 + 40), a5, v14, v15, v16, v17);
    if ( ((__int64)customLoadingGUI.px & 1) == 0 )
      goto LABEL_19;
LABEL_18:
    operator delete(ptr.px);
    goto LABEL_19;
  }
  if ( v18 )
  {
    (*(void (__fastcall **)(char *))(v18 + 16))(v13 + 40);
    *((_QWORD *)v13 + 4) = 0;
  }
  std::string::basic_string(v13 + 40, a5);
  *((_QWORD *)v13 + 4) = &xmmword_29F1EE8;
  if ( ((__int64)customLoadingGUI.px & 1) != 0 )
    goto LABEL_18;
LABEL_19:
  HIDWORD(customLoadingGUI.pn.pi_) = 0;
  ptr.px = 0;
  LOBYTE(customLoadingGUI.px) = 20;
  strcpy((char *)&customLoadingGUI.px + 1, "instanceId");
  v19 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v47.px->table_,
                  &customLoadingGUI);
  *((_QWORD *)v19 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v24 = *((_QWORD *)v19 + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v24 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(v19 + 40), v50, v20, v21, v22, v23);
    if ( ((__int64)customLoadingGUI.px & 1) == 0 )
      goto LABEL_27;
    goto LABEL_26;
  }
  if ( v24 )
  {
    (*(void (__fastcall **)(char *))(v24 + 16))(v19 + 40);
    *((_QWORD *)v19 + 4) = 0;
  }
  std::string::basic_string(v19 + 40, v50);
  *((_QWORD *)v19 + 4) = &xmmword_29F1EE8;
  if ( ((__int64)customLoadingGUI.px & 1) != 0 )
LABEL_26:
    operator delete(ptr.px);
LABEL_27:
  customLoadingGUI = 0;
  ptr.px = 0;
  px = v47.px;
  k = 0;
  v49 = 0;
  v26 = (__m128i *)operator new(0x20u);
  v49 = v26;
  k = *(_OWORD *)&userJoinData.vtable;
  *v26 = _mm_loadu_si128((const __m128i *)&xmmword_3EF4C4);
  strcpy(v26[1].m128i_i8, "cessCode");
  v27 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &px->table_,
                  &k);
  *((_QWORD *)v27 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v27 + 32),
    (std::string *)&customLoadingGUI);
  if ( (k & 1) != 0 )
    operator delete(v49);
  if ( ((__int64)customLoadingGUI.px & 1) != 0 )
    operator delete(ptr.px);
  HIWORD(customLoadingGUI.pn.pi_) = 0;
  ptr.px = 0;
  LOBYTE(customLoadingGUI.px) = 24;
  strcpy((char *)&customLoadingGUI.px + 1, "teleportType");
  v28 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          &v47.px->table_,
          &customLoadingGUI);
  v28[3] = RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton();
  if ( !(_BYTE)byte_2A831A8 && __cxa_guard_acquire(&byte_2A831A8) )
  {
    xmmword_2A83190 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::moveConstruct_func);
    qword_2A831A0 = (__int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::destruct_func;
    __cxa_guard_release(&byte_2A831A8);
  }
  v29 = v28[4];
  if ( (__int128 *)v29 == &xmmword_2A83190 )
  {
    *((_DWORD *)v28 + 10) = 1;
    if ( ((__int64)customLoadingGUI.px & 1) != 0 )
LABEL_36:
      operator delete(ptr.px);
  }
  else
  {
    if ( v29 )
    {
      (*(void (__fastcall **)(_QWORD *))(v29 + 16))(v28 + 5);
      v28[4] = 0;
    }
    *((_DWORD *)v28 + 10) = 1;
    v28[4] = &xmmword_2A83190;
    if ( ((__int64)customLoadingGUI.px & 1) != 0 )
      goto LABEL_36;
  }
  HIWORD(customLoadingGUI.pn.pi_) = 0;
  ptr.px = 0;
  LOBYTE(customLoadingGUI.px) = 24;
  strcpy((char *)&customLoadingGUI.px + 1, "teleportData");
  v30 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          &v47.px->table_,
          &customLoadingGUI);
  v30[3] = *a6;
  if ( v30 + 3 != a6 )
  {
    v31 = v30[4];
    if ( v31 )
    {
      (*(void (__fastcall **)(_QWORD *))(v31 + 16))(v30 + 5);
      v30[4] = 0;
    }
    v32 = (void (__fastcall **)(__int64, __int64))a6[1];
    if ( v32 )
    {
      (*v32)((__int64)(a6 + 2), (__int64)(v30 + 5));
      v30[4] = a6[1];
    }
  }
  if ( ((__int64)customLoadingGUI.px & 1) != 0 )
    operator delete(ptr.px);
  v33 = context;
  if ( RBX::Workspace::serverIsPresent(context) )
  {
    v56.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v59;
    v35 = *(boost::detail::sp_counted_base **)(v59 + 8);
    v56.pn.pi_ = v35;
    if ( v35 )
      _InterlockedAdd(&v35->use_count_, 1u);
    characterOrPlayerInstance = v47;
    if ( v47.pn.pi_ )
      _InterlockedAdd(&v47.pn.pi_->use_count_, 1u);
    v54.px = (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)customLoadingGUIToUse.px->_vptr$EventSource;
    v36 = (boost::detail::sp_counted_base *)customLoadingGUIToUse.px->weak_this_.px;
    v54.pn.pi_ = v36;
    if ( v36 )
      _InterlockedAdd(&v36->use_count_, 1u);
    teleportInfo = 0;
    v57 = 0;
    RBX::TeleportService::ServerTeleport(
      (RBX::TeleportService *)v33,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(&characterOrPlayerInstance, &v56),
      (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&teleportInfo, &v54),
      customLoadingGUI,
      ptr,
      v47);
    v37 = (volatile signed __int32 *)*((_QWORD *)&v57 + 1);
    if ( *((_QWORD *)&v57 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v57 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
        if ( !_InterlockedSub(v37 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
      }
    }
    v38 = (volatile signed __int32 *)*((_QWORD *)&teleportInfo + 1);
    if ( *((_QWORD *)&teleportInfo + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&teleportInfo + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
        if ( !_InterlockedSub(v38 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
      }
    }
    pi = v54.pn.pi_;
    if ( v54.pn.pi_ )
    {
      if ( !_InterlockedSub(&v54.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v40 = characterOrPlayerInstance.pn.pi_;
    if ( characterOrPlayerInstance.pn.pi_ )
    {
      if ( !_InterlockedSub(&characterOrPlayerInstance.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
        if ( !_InterlockedSub(&v40->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
      }
    }
    v41 = v56.pn.pi_;
    if ( v56.pn.pi_ )
    {
      if ( !_InterlockedSub(&v56.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
        if ( !_InterlockedSub(&v41->weak_count_, 1u) )
LABEL_82:
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
      }
    }
  }
  else
  {
    v53 = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)v47;
    if ( v47.pn.pi_ )
      _InterlockedAdd(&v47.pn.pi_->use_count_, 1u);
    v51 = customLoadingGUIToUse.px->_vptr$EventSource;
    v42 = customLoadingGUIToUse.px->weak_this_.px;
    v52 = (volatile signed __int32 *)v42;
    if ( v42 )
      _InterlockedAdd(
        (volatile signed __int32 *)&v42->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
    RBX::TeleportService::TeleportImpl(
      (RBX::TeleportService *)v33,
      (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&v51, &v53),
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v34, (unsigned __int64)customLoadingGUIToUse.px));
    v43 = v52;
    if ( v52 )
    {
      if ( !_InterlockedSub(v52 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
        if ( !_InterlockedSub(v43 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
      }
    }
    v41 = v53.pn.pi_;
    if ( v53.pn.pi_ )
    {
      if ( !_InterlockedSub(&v53.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
        if ( !_InterlockedSub(&v41->weak_count_, 1u) )
          goto LABEL_82;
      }
    }
  }
  v44 = v47.pn.pi_;
  if ( v47.pn.pi_ && !_InterlockedSub(&v47.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
    if ( !_InterlockedSub(&v44->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
  }
}


// Address: 0x1b4e830 | Name: _ZN3RBX15TeleportService21TeleportToSpawnByNameElNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEENS_10Reflection7VariantESB_
void __fastcall RBX::TeleportService::TeleportToSpawnByName(
        RBX::Instance *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6)
{
  RBX::DataModel *v10; // rax
  char *v11; // rax
  _QWORD *v12; // r15
  __int64 v13; // rax
  void *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // r14
  _QWORD *v17; // rbp
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  __int64 v22; // rax
  char *v23; // rbx
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rbx
  __m128i *v25; // rax
  char *v26; // rbx
  _QWORD *v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rbp
  __int64 v30; // r15
  _QWORD *v31; // rbx
  __int64 v32; // rax
  void (__fastcall **v33)(__int64, __int64); // rax
  RBX::Instance *v34; // rbx
  boost::detail::sp_counted_base *v35; // rax
  boost::detail::sp_counted_base *v36; // rax
  volatile signed __int32 *v37; // rbx
  volatile signed __int32 *v38; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v40; // rbx
  boost::detail::sp_counted_base *v41; // rbx
  unsigned __int64 v42; // r8
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v43; // rcx
  volatile signed __int32 *v44; // rax
  volatile signed __int32 *v45; // rbx
  boost::detail::sp_counted_base *v46; // rbx
  boost::shared_ptr<RBX::Instance> customLoadingGUI; // [rsp+0h] [rbp-118h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > ptr; // [rsp+10h] [rbp-108h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > k; // [rsp+20h] [rbp-F8h] BYREF
  void *v50; // [rsp+30h] [rbp-E8h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v51; // [rsp+40h] [rbp-D8h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v52; // [rsp+50h] [rbp-C8h] BYREF
  volatile signed __int32 *v53; // [rsp+58h] [rbp-C0h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v54; // [rsp+60h] [rbp-B8h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v55; // [rsp+70h] [rbp-A8h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > characterOrPlayerInstance; // [rsp+80h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::Instance> v57; // [rsp+90h] [rbp-88h] BYREF
  __int128 v58; // [rsp+A0h] [rbp-78h]
  __int128 teleportInfo; // [rsp+B0h] [rbp-68h] BYREF
  RBX::Instance *context; // [rsp+C8h] [rbp-50h]
  __int64 v61; // [rsp+D0h] [rbp-48h]
  __int64 v62; // [rsp+D8h] [rbp-40h]
  __int64 v63; // [rsp+E0h] [rbp-38h]

  v10 = RBX::DataModel::get(this);
  if ( v10 )
    ReportTeleportMethodAnalytics(
      TeleportAnalyticsMethod::TeleportMethod_TeleportToSpawnByName,
      *((RBX::Network::GameLaunchIntent *)v10 + 492));
  if ( a2 > 0 )
  {
    v63 = a3;
    v61 = a4;
    v62 = a6;
    context = this;
    v11 = (char *)operator new(0x30u);
    *v11 = 0;
    *(_OWORD *)(v11 + 8) = 0x10u;
    *((_DWORD *)v11 + 6) = 1065353216;
    *((_OWORD *)v11 + 2) = 0;
    boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
      &v51,
      (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v11);
    customLoadingGUI.pn.pi_ = 0;
    ptr.px = 0;
    LOBYTE(customLoadingGUI.px) = 14;
    *(boost::shared_ptr<RBX::Instance>::element_type **)((char *)&customLoadingGUI.px + 1) = (boost::shared_ptr<RBX::Instance>::element_type *)0x64496563616C70LL;
    v12 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            &v51.px->table_,
            &customLoadingGUI);
    v12[3] = RBX::Reflection::Type::getSingleton<long>();
    if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
    {
      *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
      qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
      __cxa_guard_release(&byte_29F1F80);
    }
    v13 = v12[4];
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v13 == &xmmword_29F1F68 )
    {
      v12[5] = a2;
    }
    else
    {
      if ( v13 )
      {
        (*(void (__fastcall **)(_QWORD *))(v13 + 16))(v12 + 5);
        v12[4] = 0;
      }
      v12[5] = a2;
      v12[4] = &xmmword_29F1F68;
    }
    if ( ((__int64)customLoadingGUI.px & 1) != 0 )
      operator delete(ptr.px);
    customLoadingGUI.pn.pi_ = (boost::detail::sp_counted_base *)&word_6500;
    ptr.px = 0;
    LOBYTE(customLoadingGUI.px) = 18;
    *(boost::shared_ptr<RBX::Instance>::element_type **)((char *)&customLoadingGUI.px + 1) = (boost::shared_ptr<RBX::Instance>::element_type *)0x6D614E6E77617073LL;
    v15 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            &v51.px->table_,
            &customLoadingGUI);
    v16 = v63;
    v17 = v15;
    v15[3] = RBX::Reflection::Type::getSingleton<std::string>();
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    v22 = v17[4];
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v22 == &xmmword_29F1EE8 )
    {
      std::string::operator=((soap *)(v17 + 5), v16, v18, v19, v20, v21);
      if ( ((__int64)customLoadingGUI.px & 1) == 0 )
        goto LABEL_22;
    }
    else
    {
      if ( v22 )
      {
        (*(void (__fastcall **)(_QWORD *))(v22 + 16))(v17 + 5);
        v17[4] = 0;
      }
      std::string::basic_string(v17 + 5, v16);
      v17[4] = &xmmword_29F1EE8;
      if ( ((__int64)customLoadingGUI.px & 1) == 0 )
      {
LABEL_22:
        customLoadingGUI = 0;
        ptr.px = 0;
        HIDWORD(k.pn.pi_) = 0;
        v50 = 0;
        LOBYTE(k.px) = 20;
        strcpy((char *)&k.px + 1, "instanceId");
        v23 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        &v51.px->table_,
                        &k);
        *((_QWORD *)v23 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
        rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
          (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v23 + 32),
          (std::string *)&customLoadingGUI);
        if ( ((__int64)k.px & 1) != 0 )
          operator delete(v50);
        if ( ((__int64)customLoadingGUI.px & 1) != 0 )
          operator delete(ptr.px);
        customLoadingGUI = 0;
        ptr.px = 0;
        px = v51.px;
        k = 0;
        v50 = 0;
        v25 = (__m128i *)operator new(0x20u);
        v50 = v25;
        k = *(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&userJoinData.vtable;
        *v25 = _mm_loadu_si128((const __m128i *)&xmmword_3EF4C4);
        strcpy(v25[1].m128i_i8, "cessCode");
        v26 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        &px->table_,
                        &k);
        *((_QWORD *)v26 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
        rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
          (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v26 + 32),
          (std::string *)&customLoadingGUI);
        if ( ((__int64)k.px & 1) != 0 )
          operator delete(v50);
        if ( ((__int64)customLoadingGUI.px & 1) != 0 )
          operator delete(ptr.px);
        HIWORD(customLoadingGUI.pn.pi_) = 0;
        ptr.px = 0;
        LOBYTE(customLoadingGUI.px) = 24;
        strcpy((char *)&customLoadingGUI.px + 1, "teleportType");
        v27 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                &v51.px->table_,
                &customLoadingGUI);
        v27[3] = RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton();
        if ( !(_BYTE)byte_2A831A8 && __cxa_guard_acquire(&byte_2A831A8) )
        {
          xmmword_2A83190 = (__int128)_mm_unpacklo_epi64(
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::construct_func,
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::moveConstruct_func);
          qword_2A831A0 = (__int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::destruct_func;
          __cxa_guard_release(&byte_2A831A8);
        }
        v28 = v27[4];
        if ( (__int128 *)v28 == &xmmword_2A83190 )
        {
          *((_DWORD *)v27 + 10) = 0;
        }
        else
        {
          if ( v28 )
          {
            (*(void (__fastcall **)(_QWORD *))(v28 + 16))(v27 + 5);
            v27[4] = 0;
          }
          *((_DWORD *)v27 + 10) = 0;
          v27[4] = &xmmword_2A83190;
        }
        v29 = v62;
        v30 = v61;
        if ( ((__int64)customLoadingGUI.px & 1) != 0 )
          operator delete(ptr.px);
        HIWORD(customLoadingGUI.pn.pi_) = 0;
        ptr.px = 0;
        LOBYTE(customLoadingGUI.px) = 24;
        strcpy((char *)&customLoadingGUI.px + 1, "teleportData");
        v31 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                &v51.px->table_,
                &customLoadingGUI);
        v31[3] = *a5;
        if ( v31 + 3 != a5 )
        {
          v32 = v31[4];
          if ( v32 )
          {
            (*(void (__fastcall **)(_QWORD *))(v32 + 16))(v31 + 5);
            v31[4] = 0;
          }
          v33 = (void (__fastcall **)(__int64, __int64))a5[1];
          if ( v33 )
          {
            (*v33)((__int64)(a5 + 2), (__int64)(v31 + 5));
            v31[4] = a5[1];
          }
        }
        if ( ((__int64)customLoadingGUI.px & 1) != 0 )
          operator delete(ptr.px);
        v34 = context;
        if ( RBX::Workspace::serverIsPresent(context) )
        {
          v57.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v30;
          v35 = *(boost::detail::sp_counted_base **)(v30 + 8);
          v57.pn.pi_ = v35;
          if ( v35 )
            _InterlockedAdd(&v35->use_count_, 1u);
          characterOrPlayerInstance = v51;
          if ( v51.pn.pi_ )
            _InterlockedAdd(&v51.pn.pi_->use_count_, 1u);
          v55.px = *(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)v29;
          v36 = *(boost::detail::sp_counted_base **)(v29 + 8);
          v55.pn.pi_ = v36;
          if ( v36 )
            _InterlockedAdd(&v36->use_count_, 1u);
          teleportInfo = 0;
          v58 = 0;
          RBX::TeleportService::ServerTeleport(
            (RBX::TeleportService *)v34,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(&characterOrPlayerInstance, &v57),
            (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&teleportInfo, &v55),
            customLoadingGUI,
            ptr,
            k);
          v37 = (volatile signed __int32 *)*((_QWORD *)&v58 + 1);
          if ( *((_QWORD *)&v58 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v58 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
              if ( !_InterlockedSub(v37 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
            }
          }
          v38 = (volatile signed __int32 *)*((_QWORD *)&teleportInfo + 1);
          if ( *((_QWORD *)&teleportInfo + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&teleportInfo + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
              if ( !_InterlockedSub(v38 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
            }
          }
          pi = v55.pn.pi_;
          if ( v55.pn.pi_ )
          {
            if ( !_InterlockedSub(&v55.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          v40 = characterOrPlayerInstance.pn.pi_;
          if ( characterOrPlayerInstance.pn.pi_ )
          {
            if ( !_InterlockedSub(&characterOrPlayerInstance.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
              if ( !_InterlockedSub(&v40->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
            }
          }
          v41 = v57.pn.pi_;
          if ( !v57.pn.pi_ )
            goto LABEL_84;
          if ( _InterlockedSub(&v57.pn.pi_->use_count_, 1u) )
            goto LABEL_84;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
          if ( _InterlockedSub(&v41->weak_count_, 1u) )
            goto LABEL_84;
        }
        else
        {
          FLog::ResetSynchronizedVariablesState();
          v43 = v51.px;
          v54 = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)v51;
          if ( v51.pn.pi_ )
            _InterlockedAdd(&v51.pn.pi_->use_count_, 1u);
          v52 = *(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)v29;
          v44 = *(volatile signed __int32 **)(v29 + 8);
          v53 = v44;
          if ( v44 )
            _InterlockedAdd(v44 + 2, 1u);
          RBX::TeleportService::TeleportImpl(
            (RBX::TeleportService *)v34,
            (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&v52, &v54),
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(v42, (unsigned __int64)v43));
          v45 = v53;
          if ( v53 )
          {
            if ( !_InterlockedSub(v53 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
              if ( !_InterlockedSub(v45 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
            }
          }
          v41 = v54.pn.pi_;
          if ( !v54.pn.pi_ )
            goto LABEL_84;
          if ( _InterlockedSub(&v54.pn.pi_->use_count_, 1u) )
            goto LABEL_84;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
          if ( _InterlockedSub(&v41->weak_count_, 1u) )
            goto LABEL_84;
        }
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
LABEL_84:
        v46 = v51.pn.pi_;
        if ( v51.pn.pi_ && !_InterlockedSub(&v51.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 2))(v46);
          if ( !_InterlockedSub(&v46->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
        }
        return;
      }
    }
    operator delete(ptr.px);
    goto LABEL_22;
  }
  RBX::StandardOut::printf(MESSAGE_WARNING, "Cannot teleport to invalid place id %lld. Aborting teleport.", a2);
  v14 = operator new(0x40u);
  ptr.px = (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)v14;
  customLoadingGUI = (boost::shared_ptr<RBX::Instance>)xmmword_3E8C50;
  strcpy((char *)v14 + 16, "to invalid place id. Aborting teleport.");
  *(__m128i *)v14 = _mm_loadu_si128((const __m128i *)&xmmword_3FF173);
  RBX::TeleportService::raiseTeleportInitFailedEvent(
    (RBX::TeleportService *)this,
    RBX::TeleportService::TeleportResult::GameNotFound,
    (const std::string *)&customLoadingGUI);
  if ( ((__int64)customLoadingGUI.px & 1) != 0 )
    operator delete(ptr.px);
}


// Address: 0x1b4f350 | Name: _ZN3RBX15TeleportService8TeleportElN5boost10shared_ptrINS_8InstanceEEENS_10Reflection7VariantES4_
void __fastcall RBX::TeleportService::Teleport(
        RBX::Instance *this,
        int64_t placeId,
        boost::shared_ptr<RBX::Instance> characterOrPlayerInstance,
        boost::shared_ptr<RBX::Instance> customLoadingGUI)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  boost::detail::sp_counted_base *pi; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v6; // rax
  void (__fastcall **v7)(boost::detail::sp_counted_base *, _BYTE *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *, int (**)(void)); // rax
  __int64 v8; // rax
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  int (**v11)(void); // [rsp+0h] [rbp-D8h] BYREF
  volatile signed __int32 *v12; // [rsp+8h] [rbp-D0h]
  __int128 v13; // [rsp+10h] [rbp-C8h] BYREF
  void *ptr; // [rsp+20h] [rbp-B8h]
  _QWORD v15[2]; // [rsp+30h] [rbp-A8h] BYREF
  int (**v16)(void); // [rsp+40h] [rbp-98h] BYREF
  __int64 v17; // [rsp+48h] [rbp-90h]
  _BYTE v18[96]; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int64 v19; // [rsp+B0h] [rbp-28h]

  px = customLoadingGUI.px;
  pi = characterOrPlayerInstance.pn.pi_;
  v19 = __readfsqword(0x28u);
  v13 = 0;
  ptr = 0;
  v11 = characterOrPlayerInstance.px->_vptr$EventSource;
  v6 = characterOrPlayerInstance.px->weak_this_.px;
  v12 = (volatile signed __int32 *)v6;
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)&v6->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>, 1u);
  v16 = characterOrPlayerInstance.pn.pi_->_vptr$sp_counted_base;
  v17 = 0;
  v7 = *(void (__fastcall ***)(boost::detail::sp_counted_base *, _BYTE *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *, int (**)(void)))&characterOrPlayerInstance.pn.pi_->use_count_;
  if ( v7 )
  {
    (*v7)(
      characterOrPlayerInstance.pn.pi_ + 1,
      v18,
      characterOrPlayerInstance.px,
      characterOrPlayerInstance.pn.pi_,
      customLoadingGUI.px,
      customLoadingGUI.pn.pi_,
      v11);
    v8 = *(_QWORD *)&pi->use_count_;
  }
  else
  {
    v8 = 0;
  }
  v17 = v8;
  v15[0] = px->_vptr$EventSource;
  v9 = (volatile signed __int32 *)px->weak_this_.px;
  v15[1] = v9;
  if ( v9 )
    _InterlockedAdd(v9 + 2, 1u);
  RBX::TeleportService::TeleportToSpawnByName(this, placeId, (__int64)&v13, (__int64)&v11, &v16, (__int64)v15);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( v17 )
    (*(void (__fastcall **)(_BYTE *))(v17 + 16))(v18);
  v10 = v12;
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  if ( (v13 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1b4f560 | Name: _ZN3RBX15TeleportService13ReserveServerElN5boost8functionIFvNS1_10shared_ptrIKNS_10Reflection5TupleEEEEEENS2_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
void __fastcall RBX::TeleportService::ReserveServer(
        const RBX::Instance *this,
        int64_t placeId,
        __int64 rdx0,
        __int64 *a4)
{
  RBX::Instance *parent; // rax
  const RBX::Instance *v7; // rbx
  void *v8; // rdi
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v17)(boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::F *, boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::F *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v21)(char *, char *, __int64); // rax
  void (__fastcall *v22)(char *, char *, __int64); // rax
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::TeleportService *>,boost::arg<1>,boost::_bi::value<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> >,boost::_bi::value<boost::function<void (std::string)> > > > a3; // [rsp+0h] [rbp-9C8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-970h]
  __int128 v25; // [rsp+60h] [rbp-968h] BYREF
  void *ptr; // [rsp+70h] [rbp-958h]
  __int128 v27; // [rsp+80h] [rbp-948h] BYREF
  void *v28; // [rsp+90h] [rbp-938h]
  boost::shared_ptr<RBX::Instance>::element_type *v29; // [rsp+A0h] [rbp-928h]
  _BYTE v30[16]; // [rsp+A8h] [rbp-920h] BYREF
  void *v31; // [rsp+B8h] [rbp-910h]
  boost::function<void (std::string)> v32; // [rsp+C0h] [rbp-908h] BYREF
  boost::function<void (std::string)> v33; // [rsp+E0h] [rbp-8E8h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::TeleportService *>,boost::arg<1>,boost::_bi::value<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> >,boost::_bi::value<boost::function<void (std::string)> > > > v34; // [rsp+100h] [rbp-8C8h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::TeleportService,std::string,boost::function<void (std::string)> >,boost::_bi::list3<boost::_bi::value<RBX::TeleportService *>,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > v35; // [rsp+158h] [rbp-870h] BYREF
  char s[2048]; // [rsp+190h] [rbp-838h] BYREF
  unsigned __int64 v37; // [rsp+990h] [rbp-38h]

  v37 = __readfsqword(0x28u);
  if ( !RBX::Workspace::serverIsPresent(this) )
  {
    ptr = operator new(0x40u);
    v25 = xmmword_3E4DA0;
    strcpy((char *)ptr, "TeleportService:ReserveServer can only be called by the server.");
    boost::function1<void,std::string>::operator()(a4, &v25);
    if ( (v25 & 1) == 0 )
      return;
    v8 = ptr;
LABEL_8:
    operator delete(v8);
    return;
  }
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v7 = parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v7 = this;
    }
    descriptor = v7->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v7)->px;
      if ( px )
      {
        v29 = px;
        memset(s, 0, sizeof(s));
        snprintf(s, 0x800u, "reservedservers/create?placeId=%lld", placeId);
        std::string::assign((char *)this + 136, s);
        std::string::basic_string(v30, (char *)this + 136);
        v27 = 0;
        v28 = 0;
        a3.l_.a4_.t_.functor.obj_ptr = 0;
        v12 = *(_QWORD *)rdx0;
        if ( *(_QWORD *)rdx0 )
        {
          a3.l_.a4_.t_.functor.obj_ptr = *(void **)rdx0;
          if ( (v12 & 1) != 0 )
          {
            v24 = *(_QWORD *)(rdx0 + 24);
            *(_OWORD *)(&a3.l_.a4_.t_.functor.data + 8) = *(_OWORD *)(rdx0 + 8);
          }
          else
          {
            (*(void (__fastcall **)(__int64, bool *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(
              rdx0 + 8,
              &a3.l_.a4_.t_.functor.type.const_qualified,
              0);
          }
        }
        a3.l_.a3_.t_.functor.obj_ptr = 0;
        v13 = *a4;
        if ( *a4 )
        {
          a3.l_.a3_.t_.functor.obj_ptr = (void *)*a4;
          if ( (v13 & 1) != 0 )
          {
            a3.l_.a4_.t_.vtable = (boost::detail::function::vtable_base *)a4[3];
            *(_OWORD *)(&a3.l_.a3_.t_.functor.data + 8) = *(_OWORD *)(a4 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, bool *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(
              a4 + 1,
              &a3.l_.a3_.t_.functor.type.const_qualified,
              0);
          }
        }
        boost::bind<void,RBX::TeleportService,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>,RBX::TeleportService*,boost::arg<1>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>(
          &v34,
          (void (*)(RBX::TeleportService *, std::string, boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>, boost::function<void (std::string)>))RBX::TeleportService::ProcessReserveServerResultsSuccess,
          0,
          (boost::arg<1>)this,
          *(boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *)&a3.f_.f_,
          *(boost::function<void (std::string)> *)&a3.l_.a3_.t_.functor.obj_ptr);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>,boost::_bi::list4<boost::_bi::value<RBX::TeleportService*>,boost::arg<1>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v33,
          a3,
          (boost::enable_if_c<true,int>::type)&v34);
        a3.f_.f_ = 0;
        v14 = *a4;
        if ( *a4 )
        {
          a3.f_.f_ = (boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::F)*a4;
          if ( (v14 & 1) != 0 )
          {
            a3.l_.a3_.t_.vtable = (boost::detail::function::vtable_base *)a4[3];
            *(boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *)((char *)&a3.f_ + 8) = *(boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *)(a4 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::F *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(
              a4 + 1,
              &a3.f_.f_ + 1,
              0);
          }
        }
        boost::bind<void,RBX::TeleportService,std::string,boost::function<void ()(std::string)>,RBX::TeleportService*,boost::arg<1>,boost::function<void ()(std::string)>>(
          &v35,
          (void (*)(RBX::TeleportService *, std::string, boost::function<void (std::string)>))RBX::TeleportService::ProcessReserveServerResultsError,
          0,
          (boost::arg<1>)this,
          *(boost::function<void (std::string)> *)&a3.f_.f_);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::TeleportService,std::string,boost::function<void ()(std::string)>>,boost::_bi::list3<boost::_bi::value<RBX::TeleportService*>,boost::arg<1>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v32,
          *(boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::TeleportService,std::string,boost::function<void (std::string)> >,boost::_bi::list3<boost::_bi::value<RBX::TeleportService *>,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > *)&a3.f_.f_,
          (boost::enable_if_c<true,int>::type)&v35);
        RBX::HttpRbxApiService::postAsync(
          (RBX::HttpRbxApiService *)v29,
          (std::string *)v30,
          (__int64)&v27,
          1,
          2,
          12,
          (__int64 *)&v33,
          (__int64 *)&v32);
        if ( v32.vtable )
        {
          if ( ((__int64)v32.vtable & 1) == 0 )
          {
            v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v32.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v15 )
              v15(&v32.functor, &v32.functor, 2);
          }
          v32.vtable = 0;
        }
        if ( v35.l_.a3_.t_.vtable )
        {
          if ( ((__int64)v35.l_.a3_.t_.vtable & 1) == 0 )
          {
            v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v35.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v16 )
              v16(&v35.l_.a3_.t_.functor, &v35.l_.a3_.t_.functor, 2);
          }
          v35.l_.a3_.t_.vtable = 0;
        }
        if ( a3.f_.f_ )
        {
          if ( ((__int64)a3.f_.f_ & 1) == 0 )
          {
            v17 = *(void (__fastcall **)(boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::F *, boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >::F *, __int64))((unsigned __int64)a3.f_.f_ & 0xFFFFFFFFFFFFFFFELL);
            if ( v17 )
              v17(&a3.f_.f_ + 1, &a3.f_.f_ + 1, 2);
          }
          a3.f_.f_ = 0;
        }
        if ( v33.vtable )
        {
          if ( ((__int64)v33.vtable & 1) == 0 )
          {
            v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v33.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v18 )
              v18(&v33.functor, &v33.functor, 2);
          }
          v33.vtable = 0;
        }
        if ( v34.l_.a4_.t_.vtable )
        {
          if ( ((__int64)v34.l_.a4_.t_.vtable & 1) == 0 )
          {
            v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v34.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v19 )
              v19(&v34.l_.a4_.t_.functor, &v34.l_.a4_.t_.functor, 2);
          }
          v34.l_.a4_.t_.vtable = 0;
        }
        if ( v34.l_.a3_.t_.vtable )
        {
          if ( ((__int64)v34.l_.a3_.t_.vtable & 1) == 0 )
          {
            v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v34.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v20 )
              v20(&v34.l_.a3_.t_.functor, &v34.l_.a3_.t_.functor, 2);
          }
          v34.l_.a3_.t_.vtable = 0;
        }
        if ( a3.l_.a3_.t_.functor.obj_ptr )
        {
          if ( (a3.l_.a3_.t_.functor.data & 1) == 0 )
          {
            v21 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)a3.l_.a3_.t_.functor.obj_ptr
                                                                 & 0xFFFFFFFFFFFFFFFELL);
            if ( v21 )
              v21(a3.l_.a3_.t_.functor.bound_memfunc_ptr.gap8, a3.l_.a3_.t_.functor.bound_memfunc_ptr.gap8, 2);
          }
          a3.l_.a3_.t_.functor.obj_ptr = 0;
        }
        if ( a3.l_.a4_.t_.functor.obj_ptr )
        {
          if ( (a3.l_.a4_.t_.functor.data & 1) == 0 )
          {
            v22 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)a3.l_.a4_.t_.functor.obj_ptr
                                                                 & 0xFFFFFFFFFFFFFFFELL);
            if ( v22 )
              v22(a3.l_.a4_.t_.functor.bound_memfunc_ptr.gap8, a3.l_.a4_.t_.functor.bound_memfunc_ptr.gap8, 2);
          }
          a3.l_.a4_.t_.functor.obj_ptr = 0;
        }
        if ( (v27 & 1) != 0 )
          operator delete(v28);
        if ( (v30[0] & 1) != 0 )
        {
          v8 = v31;
          goto LABEL_8;
        }
      }
    }
  }
}


// Address: 0x1b4fd30 | Name: _ZN3RBX15TeleportService23TeleportToPrivateServerElNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrIKNS1_6vectorINS9_INS_8InstanceEEENS5_ISC_EEEEEES7_NS_10Reflection7VariantESC_
unsigned __int64 __fastcall RBX::TeleportService::TeleportToPrivateServer(
        RBX::Instance *a1,
        __int64 rsi0,
        __int64 rdx0,
        __int64 rcx0,
        __int64 r8_0,
        _QWORD *a6,
        __int64 a7)
{
  RBX::DataModel *v10; // rax
  const RBX::Player **v11; // rbx
  unsigned __int8 v12; // r12
  const RBX::Player *v13; // r14
  __int64 v14; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const char *v16; // rsi
  std::ostream *v17; // rax
  std::ostream *v18; // r13
  int64_t UserID; // rax
  __m128i *v20; // rax
  RBX::TeleportService *px; // rbp
  const char *v22; // rcx
  _QWORD *v23; // r15
  __m128i *v24; // rax
  RBX::TeleportService *i; // rax
  __int64 v26; // rbx
  RBX::Reflection::ClassDescriptor *v27; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v28; // r12
  char *v29; // rax
  _QWORD *v30; // r14
  __int64 v31; // rax
  char *v32; // r14
  int v33; // edx
  void *v34; // rcx
  size_t v35; // r8
  const void *v36; // r9
  __int64 v37; // rax
  char *v38; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v39; // rbp
  __m128i *v40; // rax
  char *v41; // r14
  int v42; // edx
  void *v43; // rcx
  size_t v44; // r8
  const void *v45; // r9
  __int64 v46; // rax
  _QWORD *v47; // r14
  __int64 v48; // rax
  _QWORD *v49; // rax
  _QWORD *v50; // rbx
  _QWORD *v51; // rbp
  __int64 v52; // rax
  void (__fastcall **v53)(__int64, __int64); // rax
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *v54; // rbx
  volatile signed __int32 *v55; // rax
  boost::detail::sp_counted_base *v56; // rax
  volatile signed __int32 *v57; // rax
  void (__fastcall *v58)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v60; // rbx
  volatile signed __int32 *v61; // rbx
  volatile signed __int32 *v62; // rbx
  void (__fastcall *v63)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v64; // rbx
  volatile signed __int32 *v65; // rbx
  volatile signed __int32 *v66; // rbx
  volatile signed __int32 *v67; // rbx
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v69; // [rsp-10h] [rbp-B28h]
  _BYTE a4[76]; // [rsp+0h] [rbp-B18h] BYREF
  int k_12; // [rsp+4Ch] [rbp-ACCh]
  void *v72; // [rsp+50h] [rbp-AC8h]
  __int64 v73; // [rsp+60h] [rbp-AB8h]
  __int64 v74; // [rsp+68h] [rbp-AB0h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > a2; // [rsp+70h] [rbp-AA8h] BYREF
  volatile signed __int32 *v76; // [rsp+80h] [rbp-A98h]
  __int64 v77; // [rsp+88h] [rbp-A90h] BYREF
  volatile signed __int32 *v78; // [rsp+90h] [rbp-A88h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > a3; // [rsp+98h] [rbp-A80h] BYREF
  boost::arg<1> a5[8]; // [rsp+A8h] [rbp-A70h] BYREF
  volatile signed __int32 *v81; // [rsp+B0h] [rbp-A68h]
  __int64 v82; // [rsp+B8h] [rbp-A60h] BYREF
  volatile signed __int32 *v83; // [rsp+C0h] [rbp-A58h]
  _QWORD *v84; // [rsp+C8h] [rbp-A50h]
  _BYTE v85[16]; // [rsp+D0h] [rbp-A48h] BYREF
  void *v86; // [rsp+E0h] [rbp-A38h]
  _BYTE v87[16]; // [rsp+E8h] [rbp-A30h] BYREF
  void *v88; // [rsp+F8h] [rbp-A20h]
  boost::function<void (std::string)> v89; // [rsp+100h] [rbp-A18h] BYREF
  boost::function<void (std::string)> v90; // [rsp+120h] [rbp-9F8h] BYREF
  __int128 v91; // [rsp+140h] [rbp-9D8h] BYREF
  int *v92; // [rsp+150h] [rbp-9C8h] BYREF
  _QWORD v93[8]; // [rsp+158h] [rbp-9C0h] BYREF
  __int128 v94; // [rsp+198h] [rbp-980h]
  void *v95[2]; // [rsp+1A8h] [rbp-970h]
  int v96; // [rsp+1B8h] [rbp-960h]
  _QWORD v97[18]; // [rsp+1C0h] [rbp-958h] BYREF
  int v98; // [rsp+250h] [rbp-8C8h]
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TeleportService,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,std::string >,boost::_bi::list4<boost::_bi::value<RBX::TeleportService *>,boost::_bi::value<boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > >,boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >,boost::arg<1> > > v99; // [rsp+260h] [rbp-8B8h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::TeleportService,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::shared_ptr<RBX::Instance>,std::string >,boost::_bi::list5<boost::_bi::value<RBX::TeleportService *>,boost::_bi::value<boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > >,boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::arg<1> > > v100; // [rsp+298h] [rbp-880h] BYREF
  __int128 s; // [rsp+2E0h] [rbp-838h] BYREF
  void *ptr; // [rsp+2F0h] [rbp-828h]
  unsigned __int64 v103; // [rsp+AE0h] [rbp-38h]

  *(_QWORD *)&a4[48] = rcx0;
  v103 = __readfsqword(0x28u);
  v10 = RBX::DataModel::get(a1);
  if ( v10 )
    ReportTeleportMethodAnalytics(
      TeleportAnalyticsMethod::TeleportMethod_TeleportToPrivateServer,
      *((RBX::Network::GameLaunchIntent *)v10 + 492));
  if ( RBX::Workspace::serverIsPresent(a1) )
  {
    v74 = rsi0;
    v73 = r8_0;
    v97[0] = &off_2875320;
    v91 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v97, v93);
    v97[17] = 0;
    v98 = -1;
    *(_QWORD *)&v91 = &off_28751B0;
    v97[0] = off_2875200;
    v92 = &off_28751D8;
    std::streambuf::basic_streambuf(v93);
    *(_QWORD *)&a4[56] = rdx0;
    v84 = a6;
    a2.px = a1;
    v93[0] = &off_28753A8;
    *(_OWORD *)v95 = 0;
    v94 = 0;
    v96 = 24;
    v11 = ***(const RBX::Player *****)&a4[48];
    if ( v11 == *(const RBX::Player ***)(**(_QWORD **)&a4[48] + 8LL) )
    {
      v12 = 0;
    }
    else
    {
      v12 = 0;
      do
      {
        v13 = *v11;
        if ( *v11 )
        {
          v14 = *((_QWORD *)v13 + 3);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            v16 = "&";
            if ( !v12 )
              v16 = (const char *)&uri_string;
            v17 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v92, v16, v12);
            v18 = std::__put_character_sequence<char,std::char_traits<char>>(v17, "playerIds=", 0xAu);
            UserID = RBX::Player::getUserID(v13);
            v12 = 1;
            std::ostream::operator<<(v18, UserID);
          }
        }
        v11 += 2;
      }
      while ( v11 != *(const RBX::Player ***)(**(_QWORD **)&a4[48] + 8LL) );
    }
    memset(&s, 0, 0x800u);
    RBX::Url::urlEncode((RBX::Url *)a4);
    px = (RBX::TeleportService *)a2.px;
    if ( (a4[0] & 1) != 0 )
      v22 = *(const char **)&a4[16];
    else
      v22 = &a4[1];
    snprintf((char *)&s, 0x800u, "reservedservers/grantaccess?reservedServerAccessCode=%s", v22);
    if ( (a4[0] & 1) != 0 )
      operator delete(*(void **)&a4[16]);
    v23 = (_QWORD *)((char *)px + 136);
    std::string::assign((char *)px + 136, &s);
    if ( (v12 & 1) == 0 )
    {
      RBX::StandardOut::print(
        MESSAGE_ERROR,
        "TeleportService::TeleportToPrivateServer must be passed an array of players",
        RBX::StudioGameStateType::NumStudioGameStateTypes);
      memset(a4, 0, 24);
      v24 = (__m128i *)operator new(0x40u);
      *(_QWORD *)&a4[16] = v24;
      *(_OWORD *)a4 = xmmword_3E49F0;
      strcpy(v24[1].m128i_i8, "eServer must be passed an array of players");
      *v24 = _mm_loadu_si128((const __m128i *)&xmmword_3FA114);
      RBX::TeleportService::raiseTeleportInitFailedEvent(
        px,
        RBX::TeleportService::TeleportResult::Failure,
        (const std::string *)a4);
      if ( (a4[0] & 1) != 0 )
        operator delete(*(void **)&a4[16]);
LABEL_126:
      *(_QWORD *)&v91 = &off_28751B0;
      v97[0] = off_2875200;
      v92 = &off_28751D8;
      v93[0] = &off_28753A8;
      if ( (v94 & 1) != 0 )
        operator delete(v95[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v91, off_2875218);
      std::ios::~ios();
      return __readfsqword(0x28u);
    }
    if ( !px )
      goto LABEL_126;
    for ( i = (RBX::TeleportService *)*((_QWORD *)px + 11); i; i = (RBX::TeleportService *)*((_QWORD *)i + 11) )
      px = i;
    v26 = *((_QWORD *)px + 3);
    v27 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v26 + 726) - (unsigned int)*((unsigned __int16 *)v27 + 363) > *((unsigned __int16 *)v27
                                                                                             + 364) )
      goto LABEL_126;
    v28 = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>(px)->px;
    if ( !v28 )
      goto LABEL_126;
    v29 = (char *)operator new(0x30u);
    *v29 = 0;
    *(_OWORD *)(v29 + 8) = 0x10u;
    *((_DWORD *)v29 + 6) = 1065353216;
    *((_OWORD *)v29 + 2) = 0;
    boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
      (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&a4[32],
      (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v29);
    *(_QWORD *)&a4[8] = 0;
    *(_QWORD *)&a4[16] = 0;
    a4[0] = 14;
    strcpy(&a4[1], "placeId");
    v30 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&a4[32],
            a4);
    v30[3] = RBX::Reflection::Type::getSingleton<long>();
    if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
    {
      *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
      qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
      __cxa_guard_release(&byte_29F1F80);
    }
    v31 = v30[4];
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v31 == &xmmword_29F1F68 )
    {
      v30[5] = v74;
      if ( (a4[0] & 1) == 0 )
        goto LABEL_35;
    }
    else
    {
      if ( v31 )
      {
        (*(void (__fastcall **)(_QWORD *))(v31 + 16))(v30 + 5);
        v30[4] = 0;
      }
      v30[5] = v74;
      v30[4] = &xmmword_29F1F68;
      if ( (a4[0] & 1) == 0 )
      {
LABEL_35:
        strcpy(&a4[9], "e");
        a4[11] = 0;
        *(_DWORD *)&a4[12] = 0;
        *(_QWORD *)&a4[16] = 0;
        a4[0] = 18;
        strcpy(&a4[1], "spawnNa");
        v32 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&a4[32],
                        a4);
        *((_QWORD *)v32 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
        if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
        {
          *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
          qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
          __cxa_guard_release(&byte_29F1F00);
        }
        v37 = *((_QWORD *)v32 + 4);
        if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v37 == &xmmword_29F1EE8 )
        {
          std::string::operator=((soap *)(v32 + 40), v73, v33, v34, v35, v36);
          if ( (a4[0] & 1) == 0 )
            goto LABEL_45;
        }
        else
        {
          if ( v37 )
          {
            (*(void (__fastcall **)(char *))(v37 + 16))(v32 + 40);
            *((_QWORD *)v32 + 4) = 0;
          }
          std::string::basic_string(v32 + 40, v73);
          *((_QWORD *)v32 + 4) = &xmmword_29F1EE8;
          if ( (a4[0] & 1) == 0 )
          {
LABEL_45:
            memset(a4, 0, 24);
            k_12 = 0;
            v72 = 0;
            a4[64] = 20;
            strcpy(&a4[65], "instanceId");
            v38 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                            *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&a4[32],
                            &a4[64]);
            *((_QWORD *)v38 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
            rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
              (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v38 + 32),
              (std::string *)a4);
            if ( (a4[64] & 1) != 0 )
              operator delete(v72);
            if ( (a4[0] & 1) != 0 )
              operator delete(*(void **)&a4[16]);
            v39 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&a4[32];
            memset(a4, 0, 24);
            v40 = (__m128i *)operator new(0x20u);
            *(_QWORD *)&a4[16] = v40;
            *(_OWORD *)a4 = *(_OWORD *)&userJoinData.vtable;
            *v40 = _mm_loadu_si128((const __m128i *)&xmmword_3EF4C4);
            strcpy(v40[1].m128i_i8, "cessCode");
            v41 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                            v39,
                            a4);
            *((_QWORD *)v41 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
            if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
            {
              *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
              qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
              __cxa_guard_release(&byte_29F1F00);
            }
            v46 = *((_QWORD *)v41 + 4);
            if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v46 == &xmmword_29F1EE8 )
            {
              std::string::operator=((soap *)(v41 + 40), *(int *)&a4[56], v42, v43, v44, v45);
              if ( (a4[0] & 1) == 0 )
                goto LABEL_57;
            }
            else
            {
              if ( v46 )
              {
                (*(void (__fastcall **)(char *))(v46 + 16))(v41 + 40);
                *((_QWORD *)v41 + 4) = 0;
              }
              std::string::basic_string(v41 + 40, *(_QWORD *)&a4[56]);
              *((_QWORD *)v41 + 4) = &xmmword_29F1EE8;
              if ( (a4[0] & 1) == 0 )
              {
LABEL_57:
                *(_WORD *)&a4[14] = 0;
                *(_QWORD *)&a4[16] = 0;
                a4[0] = 24;
                strcpy(&a4[1], "teleportType");
                v47 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&a4[32],
                        a4);
                v47[3] = RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton();
                if ( !(_BYTE)byte_2A831A8 && __cxa_guard_acquire(&byte_2A831A8) )
                {
                  xmmword_2A83190 = (__int128)_mm_unpacklo_epi64(
                                                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::construct_func,
                                                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::moveConstruct_func);
                  qword_2A831A0 = (__int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::destruct_func;
                  __cxa_guard_release(&byte_2A831A8);
                }
                v48 = v47[4];
                if ( (__int128 *)v48 == &xmmword_2A83190 )
                {
                  *((_DWORD *)v47 + 10) = 2;
                  if ( (a4[0] & 1) == 0 )
                    goto LABEL_63;
                }
                else
                {
                  if ( v48 )
                  {
                    (*(void (__fastcall **)(_QWORD *))(v48 + 16))(v47 + 5);
                    v47[4] = 0;
                  }
                  *((_DWORD *)v47 + 10) = 2;
                  v47[4] = &xmmword_2A83190;
                  if ( (a4[0] & 1) == 0 )
                    goto LABEL_63;
                }
                operator delete(*(void **)&a4[16]);
LABEL_63:
                *(_WORD *)&a4[14] = 0;
                *(_QWORD *)&a4[16] = 0;
                a4[0] = 24;
                strcpy(&a4[1], "teleportData");
                v49 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&a4[32],
                        a4);
                v50 = v84;
                v51 = v49;
                v49[3] = *v84;
                if ( v49 + 3 != v50 )
                {
                  v52 = v49[4];
                  if ( v52 )
                  {
                    (*(void (__fastcall **)(_QWORD *))(v52 + 16))(v51 + 5);
                    v51[4] = 0;
                  }
                  v53 = (void (__fastcall **)(__int64, __int64))v50[1];
                  if ( v53 )
                  {
                    (*v53)((__int64)(v50 + 2), (__int64)(v51 + 5));
                    v51[4] = v50[1];
                  }
                }
                if ( (a4[0] & 1) != 0 )
                  operator delete(*(void **)&a4[16]);
                std::string::basic_string(v87, v23);
                std::stringbuf::str((__int64)v85, (__int64)v93);
                v54 = a2.px;
                v82 = **(_QWORD **)&a4[48];
                v55 = *(volatile signed __int32 **)(*(_QWORD *)&a4[48] + 8LL);
                v83 = v55;
                if ( v55 )
                  _InterlockedAdd(v55 + 2, 1u);
                *(_QWORD *)&a5[0].gap0 = *(_QWORD *)&a4[32];
                v81 = *(volatile signed __int32 **)&a4[40];
                if ( *(_QWORD *)&a4[40] )
                  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&a4[40] + 8LL), 1u);
                a3.px = *(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)a7;
                v56 = *(boost::detail::sp_counted_base **)(a7 + 8);
                a3.pn.pi_ = v56;
                if ( v56 )
                  _InterlockedAdd(&v56->use_count_, 1u);
                v69.px = (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&a3;
                boost::bind<void,RBX::TeleportService,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,std::string,RBX::TeleportService*,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::arg<1>>(
                  &v100,
                  (void (*)(RBX::TeleportService *, boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >, boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >, boost::shared_ptr<RBX::Instance>, std::string))RBX::TeleportService::ProcessGrantAccessSuccess,
                  0,
                  (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(
                                                                                             &v82,
                                                                                             (unsigned __int64)v54),
                  v69,
                  *(boost::shared_ptr<RBX::Instance> *)a4,
                  (boost::arg<1>)a5);
                boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::TeleportService,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,std::string>,boost::_bi::list5<boost::_bi::value<RBX::TeleportService*>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>,boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>,boost::_bi::value<boost::shared_ptr<RBX::Instance>>,boost::arg<1>>>>(
                  &v90,
                  *(boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::TeleportService,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,boost::shared_ptr<RBX::Instance>,std::string >,boost::_bi::list5<boost::_bi::value<RBX::TeleportService *>,boost::_bi::value<boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > >,boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::arg<1> > > *)a4,
                  (boost::enable_if_c<true,int>::type)&v100);
                v77 = **(_QWORD **)&a4[48];
                v57 = *(volatile signed __int32 **)(*(_QWORD *)&a4[48] + 8LL);
                v78 = v57;
                if ( v57 )
                  _InterlockedAdd(v57 + 2, 1u);
                a2.pn.pi_ = *(boost::detail::sp_counted_base **)&a4[32];
                v76 = *(volatile signed __int32 **)&a4[40];
                if ( *(_QWORD *)&a4[40] )
                  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&a4[40] + 8LL), 1u);
                boost::bind<void,RBX::TeleportService,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,std::string,RBX::TeleportService*,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::arg<1>>(
                  &v99,
                  (void (*)(RBX::TeleportService *, boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >, boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >, std::string))RBX::TeleportService::ProcessGrantAccessError,
                  0,
                  (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(
                                                                                             &v77,
                                                                                             (unsigned __int64)v54),
                  *(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)a4,
                  (boost::arg<1>)&a2.pn);
                boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TeleportService,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,std::string>,boost::_bi::list4<boost::_bi::value<RBX::TeleportService*>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>,boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>,boost::arg<1>>>>(
                  &v89,
                  *(boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TeleportService,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,std::string >,boost::_bi::list4<boost::_bi::value<RBX::TeleportService *>,boost::_bi::value<boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > >,boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >,boost::arg<1> > > *)a4,
                  (boost::enable_if_c<true,int>::type)&v99);
                RBX::HttpRbxApiService::postAsync(
                  (RBX::HttpRbxApiService *)v28,
                  (std::string *)v87,
                  (__int64)v85,
                  1,
                  2,
                  12,
                  (__int64 *)&v90,
                  (__int64 *)&v89);
                if ( v89.vtable )
                {
                  if ( ((__int64)v89.vtable & 1) == 0 )
                  {
                    v58 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v89.vtable & 0xFFFFFFFFFFFFFFFELL);
                    if ( v58 )
                      v58(&v89.functor, &v89.functor, 2);
                  }
                  v89.vtable = 0;
                }
                pi = v99.l_.a3_.t_.pn.pi_;
                if ( v99.l_.a3_.t_.pn.pi_ )
                {
                  if ( !_InterlockedSub(&v99.l_.a3_.t_.pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                  }
                }
                v60 = v99.l_.a2_.t_.pn.pi_;
                if ( v99.l_.a2_.t_.pn.pi_ )
                {
                  if ( !_InterlockedSub(&v99.l_.a2_.t_.pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 2))(v60);
                    if ( !_InterlockedSub(&v60->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 3))(v60);
                  }
                }
                v61 = v76;
                if ( v76 )
                {
                  if ( !_InterlockedSub(v76 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
                    if ( !_InterlockedSub(v61 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
                  }
                }
                v62 = v78;
                if ( v78 )
                {
                  if ( !_InterlockedSub(v78 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 16LL))(v62);
                    if ( !_InterlockedSub(v62 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 24LL))(v62);
                  }
                }
                if ( v90.vtable )
                {
                  if ( ((__int64)v90.vtable & 1) == 0 )
                  {
                    v63 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v90.vtable & 0xFFFFFFFFFFFFFFFELL);
                    if ( v63 )
                      v63(&v90.functor, &v90.functor, 2);
                  }
                  v90.vtable = 0;
                }
                boost::_bi::storage4<boost::_bi::value<RBX::TeleportService *>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>,boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>,boost::_bi::value<boost::shared_ptr<RBX::Instance>>>::~storage4(&v100.l_);
                v64 = a3.pn.pi_;
                if ( a3.pn.pi_ )
                {
                  if ( !_InterlockedSub(&a3.pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v64->_vptr$sp_counted_base + 2))(v64);
                    if ( !_InterlockedSub(&v64->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v64->_vptr$sp_counted_base + 3))(v64);
                  }
                }
                v65 = v81;
                if ( v81 )
                {
                  if ( !_InterlockedSub(v81 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
                    if ( !_InterlockedSub(v65 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
                  }
                }
                v66 = v83;
                if ( v83 )
                {
                  if ( !_InterlockedSub(v83 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 16LL))(v66);
                    if ( !_InterlockedSub(v66 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
                  }
                }
                if ( (v85[0] & 1) != 0 )
                  operator delete(v86);
                if ( (v87[0] & 1) != 0 )
                  operator delete(v88);
                v67 = *(volatile signed __int32 **)&a4[40];
                if ( *(_QWORD *)&a4[40] )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a4[40] + 8LL), 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 16LL))(v67);
                    if ( !_InterlockedSub(v67 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 24LL))(v67);
                  }
                }
                goto LABEL_126;
              }
            }
            operator delete(*(void **)&a4[16]);
            goto LABEL_57;
          }
        }
        operator delete(*(void **)&a4[16]);
        goto LABEL_45;
      }
    }
    operator delete(*(void **)&a4[16]);
    goto LABEL_35;
  }
  RBX::StandardOut::print(
    MESSAGE_ERROR,
    "TeleportService::TeleportToPrivateServer can only be called from the server",
    RBX::StudioGameStateType::NumStudioGameStateTypes);
  v20 = (__m128i *)operator new(0x40u);
  ptr = v20;
  s = xmmword_3E49F0;
  strcpy(v20[1].m128i_i8, "eServer can only be called from the server");
  *v20 = _mm_loadu_si128((const __m128i *)&xmmword_3FA14F);
  RBX::TeleportService::raiseTeleportInitFailedEvent(
    (RBX::TeleportService *)a1,
    RBX::TeleportService::TeleportResult::Failure,
    (const std::string *)&s);
  if ( (s & 1) != 0 )
    operator delete(ptr);
  return __readfsqword(0x28u);
}


// Address: 0x1b50fa0 | Name: _ZN3RBX15TeleportService18teleportPartyAsyncElN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEENS_10Reflection7VariantES6_NS1_8functionIFvNS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEEEEESL_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TeleportService::teleportPartyAsync(
        RBX::TeleportService *this,
        int64_t placeId,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > members,
        boost::shared_ptr<RBX::Instance> customLoadingGUI,
        RBX::Reflection::Variant teleportData)
{
  boost::detail::sp_counted_base *pi; // r13
  __int64 **v6; // r12
  RBX::TeleportService *v8; // rax
  RBX::TeleportService *v9; // rbx
  __int64 v10; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Players **v12; // rax
  void *v13; // rdi
  __m128i *v14; // rax
  __m128i *v15; // rax
  __int64 v16; // rbx
  const RBX::Player *v17; // rbp
  volatile signed __int32 *v18; // r12
  __int64 v19; // rbx
  RBX::Reflection::ClassDescriptor *v20; // rax
  __int64 v21; // rdx
  const char *v22; // rdx
  __m128i *v23; // rax
  int v24; // ebx
  void *v25; // rdi
  unsigned __int64 UserID; // rcx
  unsigned __int64 v27; // rdi
  unsigned __int64 v28; // rdx
  _QWORD *v29; // rax
  _QWORD *v30; // rbx
  int64_t v31; // rax
  __int128 v32; // kr00_16
  int64_t v33; // rax
  __m128i *v34; // rax
  _QWORD *v35; // r13
  const RBX::Reflection::Type *v36; // rax
  _QWORD *v37; // rdx
  __int64 v38; // rax
  std::vector<RBX::Reflection::Variant> **v39; // rbx
  int64_t v40; // rax
  char *v41; // r13
  int v42; // edx
  size_t v43; // r8
  const void *v44; // r9
  __int64 v45; // rax
  std::vector<long> *v46; // rbx
  const RBX::Reflection::Type *v47; // rax
  const RBX::Reflection::Type **v48; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v49; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v50; // rbp
  std::vector<RBX::Reflection::Variant> *v51; // rbx
  unsigned __int64 v52; // rbp
  const rbx::implementation::type_holder *holder; // rax
  volatile signed __int32 *p_current; // rbx
  int v55; // eax
  __m128i *v56; // rax
  _QWORD *v57; // rbp
  __int64 v58; // rdx
  __int64 v59; // rax
  __int64 v60; // rcx
  char *v61; // rbx
  boost::detail::sp_counted_base *v62; // rbx
  boost::detail::sp_counted_base *v63; // rbx
  volatile signed __int32 *v64; // rbp
  char *v65; // rax
  _QWORD *v66; // rbp
  __int64 v67; // rdx
  boost::detail::sp_counted_base *v68; // rbx
  __int64 v69; // rax
  __int64 v70; // rcx
  _QWORD *v71; // rbp
  __int64 v72; // rax
  void (__fastcall **v73)(__int64, __int64); // rax
  RBX::DataModel *v74; // r8
  boost::shared_ptr<std::vector<long> >::element_type *v75; // rcx OVERLAPPED
  boost::detail::sp_counted_base *v76; // rbp
  boost::shared_ptr<std::vector<long> > v77; // rdi
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v78; // rdx
  boost::detail::sp_counted_base *v79; // rbx
  unsigned __int64 v80; // rbp
  unsigned __int64 v81; // rbp
  unsigned __int64 v82; // rbp
  unsigned __int64 v83; // rbp
  unsigned __int64 v84; // rbp
  unsigned __int64 v85; // rbp
  unsigned __int64 v86; // rbp
  size_t v87; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v88; // rbp
  const RBX::Reflection::Type *v89; // rbx
  char *v90; // rbp
  int v91; // edx
  void *v92; // rcx
  size_t v93; // r8
  const void *v94; // r9
  __int64 v95; // rax
  volatile signed __int32 *v96; // rbp
  int (**v97)(void); // rax
  int (**v98)(void); // rax
  void (__fastcall *v99)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v100)(__m128i *, __m128i *, __int64); // rax
  boost::detail::sp_counted_base *v101; // rbx
  volatile signed __int32 *v102; // rbx
  volatile signed __int32 *v103; // rbx
  volatile signed __int32 *v104; // rbx
  boost::detail::sp_counted_base *v105; // rbx
  volatile signed __int32 *v106; // rbx
  boost::detail::sp_counted_base *v107; // rbx
  boost::detail::sp_counted_base *v108; // rbx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > rhs; // [rsp+10h] [rbp-378h] BYREF
  void *v110; // [rsp+20h] [rbp-368h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v111[2]; // [rsp+30h] [rbp-358h] BYREF
  void *v112; // [rsp+40h] [rbp-348h]
  __int64 v113; // [rsp+48h] [rbp-340h]
  std::vector<RBX::Reflection::Variant> *v114; // [rsp+50h] [rbp-338h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v115; // [rsp+58h] [rbp-330h] BYREF
  boost::shared_ptr<std::vector<long> > v116; // [rsp+68h] [rbp-320h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > teleportInfo; // [rsp+78h] [rbp-310h]
  volatile signed __int32 *v118; // [rsp+88h] [rbp-300h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v119; // [rsp+90h] [rbp-2F8h]
  __int128 v120; // [rsp+A0h] [rbp-2E8h] BYREF
  void *v121; // [rsp+B0h] [rbp-2D8h]
  __int128 v122; // [rsp+C0h] [rbp-2C8h] BYREF
  __m128i *v123; // [rsp+D0h] [rbp-2B8h]
  __int128 v124; // [rsp+E0h] [rbp-2A8h] BYREF
  void *v125; // [rsp+F0h] [rbp-298h]
  boost::detail::sp_counted_base *v126; // [rsp+F8h] [rbp-290h]
  int (**v127)(void); // [rsp+100h] [rbp-288h] BYREF
  __m128i v128; // [rsp+108h] [rbp-280h] BYREF
  const RBX::Reflection::Descriptor *preferred; // [rsp+118h] [rbp-270h]
  int (**v130)(void); // [rsp+120h] [rbp-268h] BYREF
  __m128i v131; // [rsp+128h] [rbp-260h] BYREF
  __int64 v132; // [rsp+138h] [rbp-250h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v133; // [rsp+140h] [rbp-248h] BYREF
  __int128 v134; // [rsp+150h] [rbp-238h] BYREF
  boost::shared_ptr<std::vector<long> > v135; // [rsp+160h] [rbp-228h] BYREF
  boost::shared_ptr<std::vector<long> > v136; // [rsp+170h] [rbp-218h] BYREF
  __int128 v137; // [rsp+180h] [rbp-208h] BYREF
  void *v138; // [rsp+190h] [rbp-1F8h]
  __int128 v139; // [rsp+1A0h] [rbp-1E8h] BYREF
  void *ptr; // [rsp+1B0h] [rbp-1D8h]
  boost::detail::sp_counted_base *v141; // [rsp+1C0h] [rbp-1C8h]
  RBX::Players *v142; // [rsp+1C8h] [rbp-1C0h]
  __int64 v143; // [rsp+1D0h] [rbp-1B8h]
  __int64 v144; // [rsp+1D8h] [rbp-1B0h]
  boost::shared_ptr<RBX::Instance>::element_type *px; // [rsp+1E0h] [rbp-1A8h]
  _BYTE v146[16]; // [rsp+1E8h] [rbp-1A0h] BYREF
  void *v147; // [rsp+1F8h] [rbp-190h]
  __int128 v148; // [rsp+200h] [rbp-188h] BYREF
  void *v149; // [rsp+210h] [rbp-178h]
  __int128 v150; // [rsp+218h] [rbp-170h] BYREF
  void *v151; // [rsp+228h] [rbp-160h]
  __int128 v152; // [rsp+230h] [rbp-158h] BYREF
  void *v153; // [rsp+240h] [rbp-148h]
  __int128 v154; // [rsp+248h] [rbp-140h] BYREF
  void *v155; // [rsp+258h] [rbp-130h]
  __int128 v156; // [rsp+260h] [rbp-128h] BYREF
  void *v157; // [rsp+270h] [rbp-118h]
  __int128 v158; // [rsp+278h] [rbp-110h] BYREF
  void *v159; // [rsp+288h] [rbp-100h]
  _QWORD v160[2]; // [rsp+290h] [rbp-F8h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > userIds; // [rsp+2A0h] [rbp-E8h] BYREF
  __m128i v162; // [rsp+2B0h] [rbp-D8h] BYREF
  __m128i v163; // [rsp+2C0h] [rbp-C8h] BYREF
  __m128i v164; // [rsp+2D0h] [rbp-B8h] BYREF
  RBX::Reflection::Variant k; // [rsp+2E0h] [rbp-A8h] BYREF
  unsigned __int64 v166; // [rsp+350h] [rbp-38h]

  pi = customLoadingGUI.pn.pi_;
  px = customLoadingGUI.px;
  v126 = members.pn.pi_;
  v6 = (__int64 **)members.px;
  v113 = placeId;
  v166 = __readfsqword(0x28u);
  teleportInfo.px = (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)RBX::DataModel::get((RBX::Instance *)this);
  if ( !this )
    goto LABEL_15;
  v8 = (RBX::TeleportService *)*((_QWORD *)this + 11);
  if ( v8 )
  {
    do
    {
      v9 = v8;
      v8 = (RBX::TeleportService *)*((_QWORD *)v8 + 11);
    }
    while ( v8 );
  }
  else
  {
    v9 = this;
  }
  v10 = *((_QWORD *)v9 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (v12 = (RBX::Players **)RBX::ServiceProvider::refByClass<RBX::Players>(v9), !teleportInfo.px)
    || !*v12 )
  {
LABEL_15:
    v14 = (__m128i *)operator new(0x40u);
    ptr = v14;
    v139 = xmmword_3E4DA0;
    strcpy(v14[1].m128i_i8, "TeleportPartyAsync error: Players Service null.");
    *v14 = _mm_loadu_si128((const __m128i *)&xmmword_45B46B);
    boost::function1<void,std::string>::operator()(&teleportData._type->_vptr$Descriptor, &v139);
    if ( (v139 & 1) == 0 )
      return;
    v13 = ptr;
    goto LABEL_17;
  }
  if ( *(_DWORD *)&teleportInfo.px[41].table_.current_ != 2 )
  {
    v15 = (__m128i *)operator new(0x40u);
    v138 = v15;
    v137 = xmmword_3E9280;
    strcpy(v15[1].m128i_i8, "nc can only be called from the server");
    *v15 = _mm_loadu_si128((const __m128i *)&xmmword_4837C5);
    boost::function1<void,std::string>::operator()(&teleportData._type->_vptr$Descriptor, &v137);
    if ( (v137 & 1) == 0 )
      return;
    v13 = v138;
    goto LABEL_17;
  }
  if ( v113 <= 0 )
  {
    RBX::format((RBX *)&v158, (const char *)&stru_4743F8.ancestryChangedSignal.head.px + 4);
    boost::function1<void,std::string>::operator()(&teleportData._type->_vptr$Descriptor, &v158);
    if ( (v158 & 1) == 0 )
      return;
    v13 = v159;
LABEL_17:
    operator delete(v13);
    return;
  }
  if ( !*v6 || (*v6)[1] == **v6 )
  {
    RBX::format((RBX *)&v156, "TeleportService:TeleportPartyAsync error: Must be passed an array of players");
    boost::function1<void,std::string>::operator()(&teleportData._type->_vptr$Descriptor, &v156);
    if ( (v156 & 1) == 0 )
      return;
    v13 = v157;
    goto LABEL_17;
  }
  v142 = *v12;
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  boost::make_shared<std::vector<long>>();
  std::vector<long>::reserve((std::vector<long> *)v116.px, ((*v6)[1] - **v6) >> 4);
  v16 = **v6;
  v143 = (*v6)[1];
  if ( v16 != v143 )
  {
    v164 = _mm_unpacklo_epi64(
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    v163 = _mm_unpacklo_epi64(
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    v162 = _mm_unpacklo_epi64(
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    v141 = pi;
    do
    {
      v17 = *(const RBX::Player **)v16;
      v18 = *(volatile signed __int32 **)(v16 + 8);
      if ( v18 )
        _InterlockedAdd(v18 + 2, 1u);
      v144 = v16;
      if ( !v17 )
      {
        v124 = 0;
        v125 = 0;
        v23 = (__m128i *)operator new(0x50u);
        v125 = v23;
        v124 = xmmword_3EA090;
        strcpy(v23[1].m128i_i8, "TeleportPartyAsync error: A supplied instance is null.");
        *v23 = _mm_loadu_si128((const __m128i *)&xmmword_46F591);
        boost::function1<void,std::string>::operator()(&teleportData._type->_vptr$Descriptor, &v124);
        v24 = 1;
        if ( (v124 & 1) != 0 )
        {
          v25 = v125;
          goto LABEL_102;
        }
        goto LABEL_103;
      }
      v19 = *((_QWORD *)v17 + 3);
      v20 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) > *((unsigned __int16 *)v20
                                                                                               + 364) )
      {
        v21 = *((_QWORD *)v17 + 8);
        if ( (*(_BYTE *)v21 & 1) != 0 )
          v22 = *(const char **)(v21 + 16);
        else
          v22 = (const char *)(v21 + 1);
        RBX::format(
          (RBX *)&v152,
          "TeleportService:TeleportPartyAsync error: Supplied Player is not valid. Invalid instance name is %s",
          v22);
        boost::function1<void,std::string>::operator()(&teleportData._type->_vptr$Descriptor, &v152);
        v24 = 1;
        if ( (v152 & 1) != 0 )
        {
          v25 = v153;
          goto LABEL_102;
        }
        goto LABEL_103;
      }
      UserID = RBX::Player::getUserID(v17);
      v27 = *((_QWORD *)this + 29);
      v28 = UserID % v27;
      if ( *((_QWORD *)this + 30) )
      {
        v29 = *(_QWORD **)(*((_QWORD *)this + 33) + 8 * v28);
        if ( v29 )
        {
          v30 = (_QWORD *)*v29;
          if ( *v29 )
          {
            do
            {
              if ( v30[1] == UserID )
              {
                if ( UserID == v30[2] )
                {
                  v40 = RBX::Player::getUserID(v17);
                  RBX::format(
                    (RBX *)&v150,
                    "TeleportService:TeleportPartyAsync error: The player[%lld] already in another teleporting party.",
                    v40);
                  boost::function1<void,std::string>::operator()(&teleportData._type->_vptr$Descriptor, &v150);
                  v24 = 1;
                  if ( (v150 & 1) != 0 )
                  {
                    v25 = v151;
                    goto LABEL_102;
                  }
                  goto LABEL_103;
                }
              }
              else if ( v30[1] % v27 != v28 )
              {
                break;
              }
              v30 = (_QWORD *)*v30;
            }
            while ( v30 );
          }
        }
      }
      v31 = RBX::Player::getUserID(v17);
      RBX::Players::getPlayerByID((__int64)&k, v142, v31);
      v32 = *(_OWORD *)&k._type;
      if ( k.value.holder )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)&k.value.holder->moveConstruct, 1u) )
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v32 + 1) + 16LL))(*((_QWORD *)&v32 + 1));
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v32 + 1) + 12LL), 1u) )
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v32 + 1) + 24LL))(*((_QWORD *)&v32 + 1));
        }
      }
      if ( !(_QWORD)v32 )
      {
        RBX::format((RBX *)&v148, "TeleportService:TeleportPartyAsync error: A specified Player is not a valid User.");
        boost::function1<void,std::string>::operator()(&teleportData._type->_vptr$Descriptor, &v148);
        v24 = 1;
        if ( (v148 & 1) != 0 )
        {
          v25 = v149;
          goto LABEL_102;
        }
        goto LABEL_103;
      }
      if ( *((__int64 *)v17 + 44) < 0 )
      {
        v122 = 0;
        v123 = 0;
        v34 = (__m128i *)operator new(0x50u);
        v123 = v34;
        v122 = xmmword_3E5ED0;
        strcpy(v34[1].m128i_i8, "TeleportPartyAsync error: Doesn't support a guest.");
        *v34 = _mm_loadu_si128((const __m128i *)&xmmword_45688C);
        boost::function1<void,std::string>::operator()(&teleportData._type->_vptr$Descriptor, &v122);
        v24 = 1;
        if ( (v122 & 1) != 0 )
        {
          v25 = v123;
          goto LABEL_102;
        }
        goto LABEL_103;
      }
      std::string::basic_string(&rhs, (char *)v17 + 744);
      if ( ((__int64)rhs.px & 1) != 0 )
      {
        if ( rhs.pn.pi_ )
          goto LABEL_60;
      }
      else if ( (unsigned __int64)LOBYTE(rhs.px) >> 1 )
      {
LABEL_60:
        boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
        v114 = (std::vector<RBX::Reflection::Variant> *)RBX::Player::getUserID(v17);
        *(_OWORD *)&k.value.holder = 0;
        LOBYTE(k._type) = 12;
        strcpy((char *)&k._type + 1, "userId");
        v35 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                v111[0],
                &k);
        v36 = RBX::Reflection::Type::getSingleton<long>();
        v37 = v35;
        v35[3] = v36;
        if ( !(_BYTE)byte_29F1F80 )
        {
          v55 = __cxa_guard_acquire(&byte_29F1F80);
          v37 = v35;
          if ( v55 )
          {
            *(__m128i *)&xmmword_29F1F68 = _mm_load_si128(&v164);
            qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
            __cxa_guard_release(&byte_29F1F80);
            v37 = v35;
          }
        }
        v38 = v37[4];
        if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v38 == &xmmword_29F1F68 )
        {
          v37[5] = v114;
          if ( ((__int64)k._type & 1) != 0 )
            goto LABEL_69;
        }
        else
        {
          v39 = (std::vector<RBX::Reflection::Variant> **)(v37 + 5);
          if ( v38 )
          {
            (*(void (__fastcall **)(_QWORD *))(v38 + 16))(v37 + 5);
            v37 = v35;
            v35[4] = 0;
          }
          *v39 = v114;
          v37[4] = &xmmword_29F1F68;
          if ( ((__int64)k._type & 1) != 0 )
LABEL_69:
            operator delete(*(void **)k.value.data);
        }
        memset(&k, 0, 24);
        LOBYTE(k._type) = 22;
        strcpy((char *)&k._type + 1, "gameSession");
        v41 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        v111[0],
                        &k);
        *((_QWORD *)v41 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
        if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
        {
          *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v163);
          qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
          __cxa_guard_release(&byte_29F1F00);
        }
        v45 = *((_QWORD *)v41 + 4);
        if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v45 == &xmmword_29F1EE8 )
        {
          std::string::operator=((soap *)(v41 + 40), (int)&rhs, v42, &xmmword_29F1EE8, v43, v44);
          if ( ((__int64)k._type & 1) != 0 )
            goto LABEL_77;
        }
        else
        {
          if ( v45 )
          {
            (*(void (__fastcall **)(char *))(v45 + 16))(v41 + 40);
            *((_QWORD *)v41 + 4) = 0;
          }
          std::string::basic_string(v41 + 40, &rhs);
          *((_QWORD *)v41 + 4) = &xmmword_29F1EE8;
          if ( ((__int64)k._type & 1) == 0 )
            goto LABEL_78;
LABEL_77:
          operator delete(*(void **)k.value.data);
        }
LABEL_78:
        v46 = (std::vector<long> *)v116.px;
        v47 = (const RBX::Reflection::Type *)RBX::Player::getUserID(v17);
        pi = v141;
        k._type = v47;
        v48 = (const RBX::Reflection::Type **)*((_QWORD *)v46 + 1);
        if ( (unsigned __int64)v48 >= *((_QWORD *)v46 + 2) )
        {
          std::vector<long>::__push_back_slow_path<long>(v46, (__int64 *)&k);
        }
        else
        {
          *v48 = v47;
          *((_QWORD *)v46 + 1) = v48 + 1;
        }
        v114 = (std::vector<RBX::Reflection::Variant> *)v119.px;
        v49 = v111[0];
        v50 = v111[1];
        if ( v111[1] )
          _InterlockedAdd((volatile signed __int32 *)&v111[1]->bucket_count_, 1u);
        *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
        *(_QWORD *)k.value.data = v49;
        *(_QWORD *)&k.value.data[8] = v50;
        if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
        {
          *(__m128i *)&xmmword_29F1520 = _mm_load_si128(&v162);
          qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
          __cxa_guard_release(&byte_29F1538);
        }
        k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
        v51 = v114;
        v52 = *((_QWORD *)v114 + 1);
        if ( v52 >= *((_QWORD *)v114 + 2) )
        {
          std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v114, &k);
          if ( k.value.holder )
            k.value.holder->destruct(k.value.data);
        }
        else
        {
          *(_QWORD *)v52 = k._type;
          *(_QWORD *)(v52 + 8) = 0;
          if ( k.value.holder )
          {
            k.value.holder->moveConstruct(k.value.data, (char *)(v52 + 16));
            holder = k.value.holder;
          }
          else
          {
            holder = 0;
          }
          *(_QWORD *)(v52 + 8) = holder;
          if ( k.value.holder )
          {
            k.value.holder->destruct(k.value.data);
            k.value.holder = 0;
          }
          k._type = RBX::Reflection::Type::getSingleton<void>();
          if ( k.value.holder )
          {
            k.value.holder->destruct(k.value.data);
            k.value.holder = 0;
          }
          *((_QWORD *)v51 + 1) += 112LL;
        }
        p_current = (volatile signed __int32 *)&v111[1]->current_;
        if ( v111[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)&v111[1]->bucket_count_, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_current + 16LL))(p_current);
            if ( !_InterlockedSub(p_current + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_current + 24LL))(p_current);
          }
        }
        v24 = 0;
LABEL_100:
        if ( ((__int64)rhs.px & 1) == 0 )
          goto LABEL_103;
        goto LABEL_101;
      }
      v33 = RBX::Player::getUserID(v17);
      RBX::format((RBX *)&v154, "TeleportService:TeleportPartyAsync error: The player[%lld] with wrong session.", v33);
      boost::function1<void,std::string>::operator()(&teleportData._type->_vptr$Descriptor, &v154);
      v24 = 1;
      if ( (v154 & 1) == 0 )
        goto LABEL_100;
      operator delete(v155);
      if ( ((__int64)rhs.px & 1) == 0 )
        goto LABEL_103;
LABEL_101:
      v25 = v110;
LABEL_102:
      operator delete(v25);
LABEL_103:
      if ( v18 )
      {
        if ( !_InterlockedSub(v18 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
      if ( v24 )
        goto LABEL_240;
      v16 = v144 + 16;
    }
    while ( v144 + 16 != v143 );
  }
  if ( *((_QWORD *)v119.px + 1) != *(_QWORD *)v119.px )
  {
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
    k.value.holder = 0;
    *(_QWORD *)k.value.data = 0;
    LOBYTE(k._type) = 14;
    *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x64496563616C70LL;
    v57 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)teleportInfo.pn.pi_,
            &k);
    v57[3] = RBX::Reflection::Type::getSingleton<long>();
    if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
    {
      *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
      qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
      __cxa_guard_release(&byte_29F1F80);
    }
    v59 = v57[4];
    v60 = v113;
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v59 == &xmmword_29F1F68 )
    {
      v57[5] = v113;
      if ( ((__int64)k._type & 1) != 0 )
LABEL_124:
        operator delete(*(void **)k.value.data);
    }
    else
    {
      if ( v59 )
      {
        (*(void (__fastcall **)(_QWORD *, RBX::Reflection::Variant *, __int64, __int64))(v59 + 16))(
          v57 + 5,
          &k,
          v58,
          v113);
        v57[4] = 0;
        v60 = v113;
      }
      v57[5] = v60;
      v57[4] = &xmmword_29F1F68;
      if ( ((__int64)k._type & 1) != 0 )
        goto LABEL_124;
    }
    rhs = v119;
    if ( v119.pn.pi_ )
      _InterlockedAdd(&v119.pn.pi_->use_count_, 1u);
    k.value.holder = 0;
    *(_QWORD *)k.value.data = 0;
    LOBYTE(k._type) = 14;
    *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x737265626D656DLL;
    v61 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)teleportInfo.pn.pi_,
                    &k);
    *((_QWORD *)v61 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
      (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v61 + 32),
      &rhs);
    if ( ((__int64)k._type & 1) != 0 )
      operator delete(*(void **)k.value.data);
    v62 = rhs.pn.pi_;
    if ( rhs.pn.pi_ )
    {
      if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base + 2))(v62);
        if ( !_InterlockedSub(&v62->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base + 3))(v62);
      }
    }
    rhs = 0;
    v110 = 0;
    v63 = teleportInfo.pn.pi_;
    v64 = v118;
    if ( v118 )
      _InterlockedAdd(v118 + 2, 1u);
    *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
    *(_QWORD *)k.value.data = v63;
    *(_QWORD *)&k.value.data[8] = v64;
    if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
    {
      *(__m128i *)&xmmword_29F1520 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
      qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
      __cxa_guard_release(&byte_29F1538);
    }
    k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
    RBX::WebParser::writeJSON(&k, (std::string *)&rhs, SkipNonJSON);
    if ( k.value.holder )
      k.value.holder->destruct(k.value.data);
    v65 = (char *)operator new(0x30u);
    *v65 = 0;
    *(_OWORD *)(v65 + 8) = 0x10u;
    *((_DWORD *)v65 + 6) = 1065353216;
    *((_OWORD *)v65 + 2) = 0;
    boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
      &v115,
      (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v65);
    k.value.holder = 0;
    *(_QWORD *)k.value.data = 0;
    LOBYTE(k._type) = 14;
    *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x64496563616C70LL;
    v66 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            &v115.px->table_,
            &k);
    v66[3] = RBX::Reflection::Type::getSingleton<long>();
    v68 = v126;
    if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
    {
      *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
      qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
      __cxa_guard_release(&byte_29F1F80);
    }
    v69 = v66[4];
    v70 = v113;
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v69 == &xmmword_29F1F68 )
    {
      v66[5] = v113;
      if ( ((__int64)k._type & 1) != 0 )
LABEL_143:
        operator delete(*(void **)k.value.data);
    }
    else
    {
      if ( v69 )
      {
        (*(void (__fastcall **)(_QWORD *, RBX::Reflection::Variant *, __int64, __int64))(v69 + 16))(
          v66 + 5,
          &k,
          v67,
          v113);
        v66[4] = 0;
        v70 = v113;
      }
      v66[5] = v70;
      v66[4] = &xmmword_29F1F68;
      v68 = v126;
      if ( ((__int64)k._type & 1) != 0 )
        goto LABEL_143;
    }
    HIWORD(k.value.holder) = 0;
    *(_QWORD *)k.value.data = 0;
    LOBYTE(k._type) = 24;
    strcpy((char *)&k._type + 1, "teleportData");
    v71 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            &v115.px->table_,
            &k);
    v71[3] = v68->_vptr$sp_counted_base;
    if ( v71 + 3 != (_QWORD *)v68 )
    {
      v72 = v71[4];
      if ( v72 )
      {
        (*(void (__fastcall **)(_QWORD *))(v72 + 16))(v71 + 5);
        v71[4] = 0;
      }
      v73 = *(void (__fastcall ***)(__int64, __int64))&v68->use_count_;
      if ( v73 )
      {
        (*v73)((__int64)&v68[1], (__int64)(v71 + 5));
        v71[4] = *(_QWORD *)&v68->use_count_;
      }
    }
    if ( ((__int64)k._type & 1) != 0 )
      operator delete(*(void **)k.value.data);
    boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>::insert<std::__wrap_iter<long *>>(
      (boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> > *)((char *)this + 224),
      *(std::__wrap_iter<long *> *)v116.px,
      *(std::__wrap_iter<long *> *)((char *)v116.px + 8));
    v75 = v116.px;
    v136 = v116;
    if ( v116.pn.pi_ )
      _InterlockedAdd(&v116.pn.pi_->use_count_, 1u);
    v76 = v115.pn.pi_;
    userIds = v115;
    if ( v115.pn.pi_ )
      _InterlockedAdd(&v115.pn.pi_->use_count_, 1u);
    v77.px = &v136;
    v77.pn.pi_ = (boost::detail::sp_counted_base *)&userIds;
    v78 = teleportInfo.px;
    RBX::TeleportService::initGroupTeleportInfluxDB(
      v77,
      *(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)(&v75 - 1),
      v74);
    if ( v76 )
    {
      if ( !_InterlockedSub(&v76->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v76->_vptr$sp_counted_base + 2))(v76);
        if ( !_InterlockedSub(&v76->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v76->_vptr$sp_counted_base + 3))(v76);
      }
    }
    v79 = v136.pn.pi_;
    if ( v136.pn.pi_ )
    {
      if ( !_InterlockedSub(&v136.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v79->_vptr$sp_counted_base + 2))(v79);
        if ( !_InterlockedSub(&v79->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v79->_vptr$sp_counted_base + 3))(v79);
      }
    }
    if ( !stru_2A82298.value )
      goto LABEL_182;
    *(_QWORD *)k.value.data = 25600;
    LOBYTE(k._type) = 34;
    *(__m128i *)((char *)&k._type + 1) = _mm_loadu_si128((const __m128i *)xmmword_465474);
    v80 = (SBYTE2(k._type) + 0x2853A3E041LL)
        ^ 0x9E377A20LL
        ^ (SBYTE3(k._type)
         + (((SBYTE2(k._type) + 0x2853A3E041LL) ^ 0x9E377A20LL) << 6)
         + (((SBYTE2(k._type) + 0x2853A3E041LL) ^ 0x9E377A20uLL) >> 2)
         + 2654435769u)
        ^ (SBYTE4(k._type)
         + (((SBYTE2(k._type) + 0x2853A3E041LL)
           ^ 0x9E377A20LL
           ^ (SBYTE3(k._type)
            + (((SBYTE2(k._type) + 0x2853A3E041LL) ^ 0x9E377A20LL) << 6)
            + (((SBYTE2(k._type) + 0x2853A3E041LL) ^ 0x9E377A20uLL) >> 2)
            + 2654435769u)) << 6)
         + (((SBYTE2(k._type) + 0x2853A3E041LL)
           ^ 0x9E377A20LL
           ^ (SBYTE3(k._type)
            + (((SBYTE2(k._type) + 0x2853A3E041LL) ^ 0x9E377A20LL) << 6)
            + (((SBYTE2(k._type) + 0x2853A3E041LL) ^ 0x9E377A20uLL) >> 2)
            + 2654435769u)) >> 2)
         + 2654435769u);
    v81 = v80
        ^ (SBYTE5(k._type) + (v80 << 6) + (v80 >> 2) + 2654435769u)
        ^ (SBYTE6(k._type)
         + ((v80 ^ (SBYTE5(k._type) + (v80 << 6) + (v80 >> 2) + 2654435769u)) << 6)
         + ((v80 ^ (SBYTE5(k._type) + (v80 << 6) + (v80 >> 2) + 2654435769u)) >> 2)
         + 2654435769u);
    v82 = v81
        ^ (SHIBYTE(k._type) + (v81 << 6) + (v81 >> 2) + 2654435769u)
        ^ (SLOBYTE(k.value.holder)
         + ((v81 ^ (SHIBYTE(k._type) + (v81 << 6) + (v81 >> 2) + 2654435769u)) << 6)
         + ((v81 ^ (SHIBYTE(k._type) + (v81 << 6) + (v81 >> 2) + 2654435769u)) >> 2)
         + 2654435769u);
    v83 = v82
        ^ (SBYTE1(k.value.holder) + (v82 << 6) + (v82 >> 2) + 2654435769u)
        ^ (SBYTE2(k.value.holder)
         + ((v82 ^ (SBYTE1(k.value.holder) + (v82 << 6) + (v82 >> 2) + 2654435769u)) << 6)
         + ((v82 ^ (SBYTE1(k.value.holder) + (v82 << 6) + (v82 >> 2) + 2654435769u)) >> 2)
         + 2654435769u);
    v84 = v83
        ^ (SBYTE3(k.value.holder) + (v83 << 6) + (v83 >> 2) + 2654435769u)
        ^ (SBYTE4(k.value.holder)
         + ((v83 ^ (SBYTE3(k.value.holder) + (v83 << 6) + (v83 >> 2) + 2654435769u)) << 6)
         + ((v83 ^ (SBYTE3(k.value.holder) + (v83 << 6) + (v83 >> 2) + 2654435769u)) >> 2)
         + 2654435769u);
    v85 = v84
        ^ (SBYTE5(k.value.holder) + (v84 << 6) + (v84 >> 2) + 2654435769u)
        ^ (SBYTE6(k.value.holder)
         + ((v84 ^ (SBYTE5(k.value.holder) + (v84 << 6) + (v84 >> 2) + 2654435769u)) << 6)
         + ((v84 ^ (SBYTE5(k.value.holder) + (v84 << 6) + (v84 >> 2) + 2654435769u)) >> 2)
         + 2654435769u);
    v86 = v85
        ^ (SHIBYTE(k.value.holder) + (v85 << 6) + (v85 >> 2) + 2654435769u)
        ^ (k.value.data[0]
         + ((v85 ^ (SHIBYTE(k.value.holder) + (v85 << 6) + (v85 >> 2) + 2654435769u)) << 6)
         + ((v85 ^ (SHIBYTE(k.value.holder) + (v85 << 6) + (v85 >> 2) + 2654435769u)) >> 2)
         + 2654435769u);
    v87 = 2147483649u
        * ((21
          * ((265
            * ((~(v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u))
              + ((v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u)) << 21))
             ^ ((~(v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u))
               + ((v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u)) << 21)) >> 24)))
           ^ ((265
             * ((~(v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u))
               + ((v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u)) << 21))
              ^ ((~(v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u))
                + ((v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u)) << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265
             * ((~(v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u))
               + ((v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u)) << 21))
              ^ ((~(v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u))
                + ((v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u)) << 21)) >> 24)))
            ^ ((265
              * ((~(v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u))
                + ((v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u)) << 21))
               ^ ((~(v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u))
                 + ((v86 ^ ((v86 << 6) + (v86 >> 2) + 2654435869u)) << 21)) >> 24))) >> 14))) >> 28));
    v88.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &v115.px->table_,
                  v87,
                  (const std::string *)&k,
                  (const std::equal_to<std::string > *)&v115.px->table_.funcs_[(unsigned __int8)v115.px->table_.current_]).node_;
    if ( ((__int64)k._type & 1) != 0 )
      operator delete(*(void **)k.value.data);
    if ( !v88.node_ )
      goto LABEL_182;
    v89 = (const RBX::Reflection::Type *)*((_QWORD *)&v88.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v89 )
      goto LABEL_182;
    RBX::Reflection::Variant::get<std::string>((__int64)&k, (__int64)(&v88.node_->value_base_.data_.data_.align_ + 3));
    HIDWORD(v111[1]) = 0;
    v112 = 0;
    LOBYTE(v111[0]) = 20;
    strcpy((char *)v111 + 1, "teleportId");
    v90 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)teleportInfo.pn.pi_,
                    v111);
    *((_QWORD *)v90 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    v95 = *((_QWORD *)v90 + 4);
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v95 == &xmmword_29F1EE8 )
    {
      std::string::operator=((soap *)(v90 + 40), (int)&k, v91, v92, v93, v94);
      if ( ((__int64)v111[0] & 1) == 0 )
        goto LABEL_180;
    }
    else
    {
      if ( v95 )
      {
        (*(void (__fastcall **)(char *))(v95 + 16))(v90 + 40);
        *((_QWORD *)v90 + 4) = 0;
      }
      std::string::basic_string(v90 + 40, &k);
      *((_QWORD *)v90 + 4) = &xmmword_29F1EE8;
      if ( ((__int64)v111[0] & 1) == 0 )
        goto LABEL_180;
    }
    operator delete(v112);
LABEL_180:
    if ( ((__int64)k._type & 1) != 0 )
      operator delete(*(void **)k.value.data);
LABEL_182:
    boost::make_shared<RBX::Timer<(RBX::Time::SampleMethod)0>>();
    std::string::basic_string(v146, &rhs);
    v135 = v116;
    if ( v116.pn.pi_ )
      _InterlockedAdd(&v116.pn.pi_->use_count_, 1u);
    v134 = *(_OWORD *)&k._type;
    if ( k.value.holder )
      _InterlockedAdd((volatile signed __int32 *)&k.value.holder->moveConstruct, 1u);
    v133 = v115;
    if ( v115.pn.pi_ )
      _InterlockedAdd(&v115.pn.pi_->use_count_, 1u);
    v160[0] = px->_vptr$EventSource;
    v96 = (volatile signed __int32 *)px->weak_this_.px;
    v160[1] = v96;
    if ( v96 )
      _InterlockedAdd(v96 + 2, 1u);
    v130 = 0;
    v97 = pi->_vptr$sp_counted_base;
    if ( pi->_vptr$sp_counted_base )
    {
      v130 = pi->_vptr$sp_counted_base;
      if ( ((unsigned __int8)v97 & 1) != 0 )
      {
        v132 = *(_QWORD *)&pi[1].use_count_;
        v131 = _mm_loadu_si128((const __m128i *)&pi->use_count_);
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __m128i *, _QWORD))((unsigned __int64)v97
                                                                                         & 0xFFFFFFFFFFFFFFFELL))(
          &pi->use_count_,
          &v131,
          0);
      }
    }
    v127 = 0;
    v98 = teleportData._type->_vptr$Descriptor;
    if ( teleportData._type->_vptr$Descriptor )
    {
      v127 = teleportData._type->_vptr$Descriptor;
      if ( ((unsigned __int8)v98 & 1) != 0 )
      {
        preferred = teleportData._type->attributes.preferred;
        v128 = _mm_loadu_si128((const __m128i *)&teleportData._type->name);
      }
      else
      {
        (*(void (__fastcall **)(const RBX::Name **, __m128i *, _QWORD))((unsigned __int64)v98 & 0xFFFFFFFFFFFFFFFELL))(
          &teleportData._type->name,
          &v128,
          0);
      }
    }
    RBX::TeleportService::requestGroupTeleportAPI(this, v146, &v135, &v134, &v133, v160, &v130, &v127);
    if ( v127 )
    {
      if ( ((unsigned __int8)v127 & 1) == 0 )
      {
        v99 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v127 & 0xFFFFFFFFFFFFFFFELL);
        if ( v99 )
          v99(&v128, &v128, 2);
      }
      v127 = 0;
    }
    if ( v130 )
    {
      if ( ((unsigned __int8)v130 & 1) == 0 )
      {
        v100 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v130 & 0xFFFFFFFFFFFFFFFELL);
        if ( v100 )
          v100(&v131, &v131, 2);
      }
      v130 = 0;
    }
    if ( v96 )
    {
      if ( !_InterlockedSub(v96 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v96 + 16LL))(v96);
        if ( !_InterlockedSub(v96 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v96 + 24LL))(v96);
      }
    }
    v101 = v133.pn.pi_;
    if ( v133.pn.pi_ )
    {
      if ( !_InterlockedSub(&v133.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v101->_vptr$sp_counted_base + 2))(v101);
        if ( !_InterlockedSub(&v101->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v101->_vptr$sp_counted_base + 3))(v101);
      }
    }
    v102 = (volatile signed __int32 *)*((_QWORD *)&v134 + 1);
    if ( *((_QWORD *)&v134 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v134 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v102 + 16LL))(v102);
        if ( !_InterlockedSub(v102 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v102 + 24LL))(v102);
      }
    }
    v103 = (volatile signed __int32 *)v135.pn.pi_;
    if ( v135.pn.pi_ )
    {
      if ( !_InterlockedSub(&v135.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v103 + 16LL))(v103);
        if ( !_InterlockedSub(v103 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v103 + 24LL))(v103);
      }
    }
    if ( (v146[0] & 1) != 0 )
      operator delete(v147);
    v104 = (volatile signed __int32 *)k.value.holder;
    if ( k.value.holder )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&k.value.holder->moveConstruct, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v104 + 16LL))(v104);
        if ( !_InterlockedSub(v104 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v104 + 24LL))(v104);
      }
    }
    v105 = v115.pn.pi_;
    if ( v115.pn.pi_ )
    {
      if ( !_InterlockedSub(&v115.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v105->_vptr$sp_counted_base + 2))(v105);
        if ( !_InterlockedSub(&v105->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v105->_vptr$sp_counted_base + 3))(v105);
      }
    }
    if ( ((__int64)rhs.px & 1) != 0 )
      operator delete(v110);
    v106 = v118;
    if ( v118 )
    {
      if ( !_InterlockedSub(v118 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v106 + 16LL))(v106);
        if ( !_InterlockedSub(v106 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v106 + 24LL))(v106);
      }
    }
    goto LABEL_240;
  }
  v120 = 0;
  v121 = 0;
  v56 = (__m128i *)operator new(0x60u);
  v121 = v56;
  v120 = xmmword_3E6E50;
  strcpy(v56[1].m128i_i8, "TeleportPartyAsync error: The requested Teleport Group is empty.");
  *v56 = _mm_loadu_si128((const __m128i *)&xmmword_46F5D8);
  boost::function1<void,std::string>::operator()(&teleportData._type->_vptr$Descriptor, &v120);
  if ( (v120 & 1) != 0 )
    operator delete(v121);
LABEL_240:
  v107 = v116.pn.pi_;
  if ( v116.pn.pi_ )
  {
    if ( !_InterlockedSub(&v116.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v107->_vptr$sp_counted_base + 2))(v107);
      if ( !_InterlockedSub(&v107->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v107->_vptr$sp_counted_base + 3))(v107);
    }
  }
  v108 = v119.pn.pi_;
  if ( v119.pn.pi_ && !_InterlockedSub(&v119.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v108->_vptr$sp_counted_base + 2))(v108);
    if ( !_InterlockedSub(&v108->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v108->_vptr$sp_counted_base + 3))(v108);
  }
}


// Address: 0x1b532f0 | Name: _ZN3RBX15TeleportService14SetTeleportGuiEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::TeleportService::SetTeleportGui(
        RBX::TeleportService *this,
        const boost::shared_ptr<RBX::Instance> gui)
{
  RBX::StandardOut::printf(MESSAGE_ERROR, "SetTeleportGui should not be used on the server", gui.pn.pi_);
}


// Address: 0x1b53310 | Name: _ZN3RBX15TeleportService21GetExpiredTeleportGuiEv
_OWORD *__fastcall RBX::TeleportService::GetExpiredTeleportGui(_OWORD *a1, RBX::TeleportService *this)
{
  RBX::StandardOut::printf(MESSAGE_ERROR, "GetArrivingTeleportGui should not be used on the server");
  *a1 = 0;
  return a1;
}


// Address: 0x1b53340 | Name: _ZN3RBX15TeleportService18GetTeleportSettingENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
const RBX::Reflection::Type **__fastcall RBX::TeleportService::GetTeleportSetting(const RBX::Reflection::Type **a1)
{
  RBX::StandardOut::printf(MESSAGE_ERROR, "GetTeleportSetting should not be used on the server");
  *a1 = RBX::Reflection::Type::getSingleton<void>();
  a1[1] = 0;
  return a1;
}


// Address: 0x1b53370 | Name: _ZN3RBX15TeleportService18SetTeleportSettingENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_10Reflection7VariantE
void RBX::TeleportService::SetTeleportSetting()
{
  RBX::StandardOut::printf(MESSAGE_ERROR, "SetTeleportSetting should not be used on the server");
}


// Address: 0x1b53390 | Name: _ZN3RBX15TeleportService14TeleportCancelEv
void __fastcall RBX::TeleportService::TeleportCancel(RBX::TeleportService *this)
{
  *((_BYTE *)this + 129) = 0;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 24);
}


// Address: 0x1b533b0 | Name: _ZN3RBX15TeleportService26getLocalPlayerTeleportDataEv
RBX::Reflection::Variant *__fastcall RBX::TeleportService::getLocalPlayerTeleportData(
        RBX::Reflection::Variant *__return_ptr retstr,
        RBX::TeleportService *this)
{
  const rbx::implementation::type_holder *holder; // rax

  retstr->_type = RBX::TeleportService::dataTable._type;
  retstr->value.holder = 0;
  if ( RBX::TeleportService::dataTable.value.holder )
  {
    RBX::TeleportService::dataTable.value.holder->construct(
      RBX::TeleportService::dataTable.value.data,
      retstr->value.data);
    holder = RBX::TeleportService::dataTable.value.holder;
  }
  else
  {
    holder = 0;
  }
  retstr->value.holder = holder;
  return retstr;
}


// Address: 0x1b53400 | Name: _ZN3RBX10Reflection8EnumDescINS_15TeleportService14TeleportResultEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "TeleportResult");
  *(_QWORD *)this = &off_29562D8;
  RBX::Reflection::EnumDescriptor::_addPair(this, 0, "Success");
  RBX::Reflection::EnumDescriptor::_addPair(this, 1, "Failure");
  RBX::Reflection::EnumDescriptor::_addPair(this, 2, "GameNotFound");
  RBX::Reflection::EnumDescriptor::_addPair(this, 3, "GameEnded");
  RBX::Reflection::EnumDescriptor::_addPair(this, 4, "GameFull");
  RBX::Reflection::EnumDescriptor::_addPair(this, 5, "Unauthorized");
  RBX::Reflection::EnumDescriptor::_addPair(this, 6, "Flooded");
  RBX::Reflection::EnumDescriptor::_addPair(this, 7, "IsTeleporting");
}


// Address: 0x1b534e0 | Name: _ZN3RBX10Reflection7Variant7convertINS_15TeleportService14TeleportResultEEERT_v
RBX::TeleportService::TeleportResult *__fastcall RBX::Reflection::Variant::convert<RBX::TeleportService::TeleportResult>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::TeleportService::TeleportResult>(this);
}


// Address: 0x1b534f0 | Name: _ZN3RBX15StringConverterINS_15TeleportService14TeleportResultEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::TeleportService::TeleportResult>::convertToValue(
        const std::string *text,
        RBX::TeleportService::TeleportResult *value)
{
  const char *v2; // rbx

  if ( (_BYTE)byte_2A83188 || !__cxa_guard_acquire(&byte_2A83188) )
  {
    if ( (*(_BYTE *)text & 1) == 0 )
    {
LABEL_6:
      v2 = (char *)text + 1;
      return RBX::Reflection::EnumDescriptor::_convertToValue(
               (const RBX::Reflection::EnumDescriptor *)&unk_2A830D0,
               v2,
               (int *)value);
    }
  }
  else
  {
    RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *)&unk_2A830D0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::~EnumDesc,
      &unk_2A830D0,
      &dso_handle);
    __cxa_guard_release(&byte_2A83188);
    if ( (*(_BYTE *)text & 1) == 0 )
      goto LABEL_6;
  }
  v2 = (const char *)*((_QWORD *)text + 2);
  return RBX::Reflection::EnumDescriptor::_convertToValue(
           (const RBX::Reflection::EnumDescriptor *)&unk_2A830D0,
           v2,
           (int *)value);
}


// Address: 0x1b53590 | Name: _Z29ReportTeleportMethodAnalytics23TeleportAnalyticsMethodN3RBX7Network16GameLaunchIntentE
void __fastcall ReportTeleportMethodAnalytics(
        TeleportAnalyticsMethod method,
        RBX::Network::GameLaunchIntent gameLaunchIntent)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( (int)(RBX::globalRand() % 0x2710) <= dword_2A82278 )
  {
    ptr = operator new(0x20u);
    v2 = *(_OWORD *)&stru_3E8880.vtable;
    strcpy((char *)ptr, "ReportTeleportMethodAnalytics_");
    switch ( method )
    {
      case TeleportAnalyticsMethod::TeleportMethod_TeleportToPrivateServer:
        std::string::append(&v2, "TeleportToPrivateServer_");
        break;
      case TeleportAnalyticsMethod::TeleportMethod_TeleportToPlaceInstance:
        std::string::append(&v2, "TeleportToPlaceInstance_");
        break;
      case TeleportAnalyticsMethod::TeleportMethod_TeleportToSpawnByName:
        std::string::append(&v2, "TeleportToSpawnByName_");
        break;
    }
    if ( gameLaunchIntent == RBX::Network::GameLaunchIntent::GameLaunchIntent_Server )
    {
      std::string::append(&v2, "Server");
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
    }
    else if ( gameLaunchIntent == RBX::Network::GameLaunchIntent::GameLaunchIntent_Client )
    {
      std::string::append(&v2, "Client");
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v2, 1, 0);
    }
    if ( (v2 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1b536c0 | Name: _Z35getGroupTeleportMetricsSizeCategorymRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE
__int64 __fastcall getGroupTeleportMetricsSizeCategory(__int64 a1, unsigned __int64 a2, unsigned __int8 *a3)
{
  __int128 *v3; // rbp
  int v4; // r13d
  char *v5; // rbp
  int v6; // r12d
  unsigned __int64 v9; // [rsp+8h] [rbp-50h]
  unsigned __int8 v10[16]; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]

  if ( !a2 )
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    return a1;
  }
  v3 = (__int128 *)groupTeleportMetricsSizeCategories;
  v4 = 0;
  do
  {
    v9 = *(_QWORD *)v3;
    v5 = (char *)v3 + 8;
    std::string::basic_string(v10, v5);
    if ( v9 == a2 )
    {
      v6 = 1;
      std::operator+<char>(a1, v10, a3);
      goto LABEL_5;
    }
    if ( v9 <= a2 )
    {
      ++v4;
      v6 = 0;
      if ( (v10[0] & 1) != 0 )
        goto LABEL_6;
    }
    else
    {
      if ( v4 )
      {
        v6 = 1;
        std::operator+<char>(a1, (unsigned __int8 *)&groupTeleportMetricsSizeCategories[4 * v4 - 3], a3);
LABEL_5:
        if ( (v10[0] & 1) == 0 )
          goto LABEL_7;
LABEL_6:
        operator delete(ptr);
        goto LABEL_7;
      }
      std::operator+<char>(a1, (unsigned __int8 *)&xmmword_2A82B78, a3);
      v4 = 0;
      v6 = 1;
      if ( (v10[0] & 1) != 0 )
        goto LABEL_6;
    }
LABEL_7:
    if ( v6 )
      return a1;
    v3 = (__int128 *)(v5 + 24);
  }
  while ( v3 != &xmmword_2A82D10 );
  std::operator+<char>(a1, (unsigned __int8 *)&xmmword_2A82CF8, a3);
  return a1;
}


// Address: 0x1b53840 | Name: _ZN3RBX15TeleportServiceC2Ev
void __fastcall RBX::TeleportService::TeleportService(RBX::TeleportService *this)
{
  const boost::unordered::detail::false_type *v1; // rax
  __int64 v2; // rcx
  const boost::unordered::detail::false_type *v3; // rdx
  __int64 v4; // rsi
  const boost::unordered::detail::false_type *v5; // rdx
  void *v6[11]; // [rsp+0h] [rbp-58h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_2956C48;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2956320;
  *((_BYTE *)this + 129) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_BYTE *)this + 137) = 0;
  *(_OWORD *)((char *)this + 169) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_BYTE *)this + 224) = 0;
  v1 = &stru_495510;
  v2 = 38;
  do
  {
    v3 = v1;
    v4 = v2 + ~(v2 / 2);
    if ( *(_QWORD *)&v1[8 * (v2 / 2)].gap0 >= 0xBu )
      v4 = v2 / 2;
    v1 += 8 * (v2 / 2) + 8;
    if ( *(_QWORD *)&v3[8 * (v2 / 2)].gap0 >= 0xBu )
      v1 = v3;
    v2 = v4;
  }
  while ( v4 );
  v5 = v1 - 8;
  if ( v1 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v5 = v1;
  *((_QWORD *)this + 29) = *(_QWORD *)&v5->gap0;
  *((_QWORD *)this + 30) = 0;
  *((_DWORD *)this + 62) = 1065353216;
  *((_OWORD *)this + 16) = 0;
  *((_BYTE *)this + 272) = 0;
  *(_OWORD *)((char *)this + 280) = 0x10u;
  *((_DWORD *)this + 74) = 1065353216;
  *((_OWORD *)this + 19) = 0;
  BYTE1(v6[2]) = 0;
  WORD1(v6[2]) = 0;
  HIDWORD(v6[2]) = 0;
  strcpy((char *)v6, " Teleport Servic");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)v6);
  if ( ((__int64)v6[0] & 1) != 0 )
    operator delete(v6[2]);
}


// Address: 0x1b53b30 | Name: _ZN3RBX15TeleportServiceD2Ev
void __fastcall RBX::TeleportService::~TeleportService(RBX::TeleportService *this)
{
  _QWORD *v2; // r15
  __int64 v3; // rbx
  _QWORD *v4; // rdi
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rbx

  *(_QWORD *)this = &off_2956320;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::TeleportService::PartyInfo>>>,std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo>,boost::hash<std::string>,std::equal_to<std::string>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo> > >,std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo>,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 272));
  v2 = (_QWORD *)*((_QWORD *)this + 33);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 30) )
    {
      v3 = *((_QWORD *)this + 29);
      v4 = (_QWORD *)v2[v3];
      do
      {
        v2[v3] = *v4;
        operator delete(v4);
        --*((_QWORD *)this + 30);
        v4 = (_QWORD *)v2[v3];
      }
      while ( v4 );
      v2 = (_QWORD *)*((_QWORD *)this + 33);
    }
    operator delete(v2);
    *((_OWORD *)this + 16) = 0;
  }
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 27);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 26);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 25);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 24);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 22);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v5 && !_InterlockedSub(v5 + 1, 1u) )
    operator delete((void *)v5);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1b53c70 | Name: _ZN3RBX15TeleportServiceD0Ev
void __fastcall RBX::TeleportService::~TeleportService(RBX::TeleportService *this)
{
  RBX::TeleportService::~TeleportService(this);
  operator delete(this);
}


// Address: 0x1b53cd0 | Name: _ZN3RBX15TeleportService15getPartyDataKeyEv
RBX::TeleportService *__fastcall RBX::TeleportService::getPartyDataKey(RBX::TeleportService *this)
{
  if ( !(_BYTE)byte_2A82D28 && __cxa_guard_acquire(&byte_2A82D28) )
  {
    xmmword_2A82D10 = 0;
    qword_2A82D20 = 0;
    qword_2A82D20 = (__int64)operator new(0x90u);
    xmmword_2A82D10 = xmmword_3E6EA0;
    strcpy(
      (char *)qword_2A82D20,
      "KYe5@CMC6^}1ZV5U]B#I^~lDRK$o~UoA6ig}a*NBH^tW!]cQVe}J0q$T=gQLl8FT5FyifOzXZJb9mz0v[=a3y~Diw6@FHWh`No^kFBDL{pe3X-e9^`@y4|N-Im![xC&Z");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A82D10, &dso_handle);
    __cxa_guard_release(&byte_2A82D28);
  }
  std::string::basic_string(this, &xmmword_2A82D10);
  return this;
}


// Address: 0x1b53de0 | Name: _ZN3RBX15TeleportService12GetSpawnNameEv
std::string *__cdecl RBX::TeleportService::GetSpawnName()
{
  return (std::string *)&RBX::TeleportService::_spawnName;
}


// Address: 0x1b53e10 | Name: _ZN3RBX15TeleportService21setTeleportThreadImplEN5boost8functionIFvNS1_10shared_ptrIS0_EENS3_IKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SF_EEEEEEEEPKcEEE
void __fastcall RBX::TeleportService::setTeleportThreadImpl(
        const boost::function<void (boost::shared_ptr<RBX::TeleportService>,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,const char *)>::self_type *a1)
{
  boost::function<void ()(boost::shared_ptr<RBX::TeleportService>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,char const*)>::operator=(
    &RBX::TeleportService::_teleportThreadImpl,
    a1);
}


// Address: 0x1b53e30 | Name: _ZN3RBX15TeleportService11SetCallbackEPNS_16TeleportCallbackE
void __fastcall RBX::TeleportService::SetCallback(RBX::TeleportCallback *callback)
{
  RBX::TeleportService::_callback = callback;
}


// Address: 0x1b53e40 | Name: _ZN3RBX15TeleportService20teleportThreadResultERKNS0_26PlaceLauncherRequestResultE
void __fastcall RBX::TeleportService::teleportThreadResult(
        RBX::TeleportService *this,
        const RBX::TeleportService::PlaceLauncherRequestResult *result)
{
  RBX::DataModel *v2; // rax
  volatile signed __int32 *v3; // r15
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v4; // r8
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v6; // rdi
  const std::string *v7; // [rsp+8h] [rbp-50h]
  boost::weak_ptr<RBX::DataModel> weakDM; // [rsp+10h] [rbp-48h] BYREF
  boost::weak_ptr<RBX::DataModel> scriptUrl; // [rsp+20h] [rbp-38h] BYREF
  RBX::TeleportService_TeleportState teleportState[2]; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v11; // [rsp+38h] [rbp-20h]

  if ( RBX::TeleportService::_callback )
  {
    v2 = RBX::DataModel::get((RBX::Instance *)this);
    RBX::weak_from<RBX::DataModel>(&scriptUrl, v2);
    weakDM = scriptUrl;
    if ( scriptUrl.pn.pi_ )
      _InterlockedAdd(&scriptUrl.pn.pi_->weak_count_, 1u);
    *(_QWORD *)teleportState = *((_QWORD *)result + 9);
    v3 = (volatile signed __int32 *)*((_QWORD *)result + 10);
    v11 = v3;
    if ( v3 )
      _InterlockedAdd(v3 + 2, 1u);
    v4.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)((char *)result + 24);
    v4.pn.pi_ = (boost::detail::sp_counted_base *)((char *)result + 48);
    RBX::TeleportService::fireTeleportCallback(
      this,
      (boost::weak_ptr<RBX::DataModel>)__PAIR128__(4, &weakDM),
      (RBX::TeleportService_TeleportState)teleportState,
      v4,
      result,
      v7,
      (const std::string *)weakDM.px);
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
    pi = weakDM.pn.pi_;
    if ( weakDM.pn.pi_ && !_InterlockedSub(&weakDM.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    v6 = scriptUrl.pn.pi_;
    if ( scriptUrl.pn.pi_ )
    {
      if ( !_InterlockedSub(&scriptUrl.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
}


// Address: 0x1b53fc0 | Name: _ZN3RBX15TeleportService20fireTeleportCallbackEN5boost8weak_ptrINS_9DataModelEEENS_29TeleportService_TeleportStateENS1_10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISF_EENS9_8equal_toISF_EENSD_INS9_4pairIKSF_SH_EEEEEEEERSN_ST_ST_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TeleportService::fireTeleportCallback(
        RBX::TeleportService *this,
        boost::weak_ptr<RBX::DataModel> weakDM,
        __int64 teleportState,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > teleportInfo,
        const std::string *authenticationUrl)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r15
  __int64 *v8; // r13
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *pi_low; // rsi
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *p_teleportInfoa; // rdx
  volatile signed __int32 *v12; // rbx
  const std::string *v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rdx
  signed __int32 v16; // ett
  __int64 v17; // rax
  _DWORD *v18; // rdx
  int v19; // esi
  int v20; // edi
  RBX::ObscureValue<long,0> *v21; // rdx
  _DWORD *v22; // rdx
  int v23; // esi
  int v24; // edi
  RBX::ObscureValue<long,0> *v25; // rdx
  RBX::TeleportCallback *v26; // rdi
  volatile signed __int32 *v27; // rax
  volatile signed __int32 *v28; // r14
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v29; // [rsp+0h] [rbp-48h] BYREF
  volatile signed __int32 *v30; // [rsp+8h] [rbp-40h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > teleportInfoa; // [rsp+10h] [rbp-38h] BYREF

  pi = teleportInfo.pn.pi_;
  px = teleportInfo.px;
  v8 = (__int64 *)weakDM.px;
  teleportInfoa.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)teleportState;
  v9 = *(boost::detail::sp_counted_base **)(teleportState + 8);
  teleportInfoa.pn.pi_ = v9;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  pi_low = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)LODWORD(weakDM.pn.pi_);
  p_teleportInfoa = &teleportInfoa;
  RBX::TeleportService::fireTeleportSignal(
    this,
    (RBX::TeleportService_TeleportState)pi_low,
    *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)(&teleportState - 1));
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  v12 = (volatile signed __int32 *)v8[1];
  if ( v12 )
  {
    v13 = authenticationUrl;
    v14 = *((_DWORD *)v12 + 2);
    while ( v14 )
    {
      v15 = (unsigned int)(v14 + 1);
      v16 = v14;
      v14 = _InterlockedCompareExchange(v12 + 2, v15, v14);
      if ( v16 == v14 )
      {
        v17 = *v8;
        if ( *v8 )
        {
          v18 = *(_DWORD **)(v17 + 1840);
          v19 = *v18 - (_DWORD)v18;
          v20 = v18[1] - (_DWORD)v18;
          v21 = RBX::TeleportService::previousPlaceId.storage.px;
          RBX::TeleportService::previousPlaceId.storage.px->storage.asRaw[0] = LODWORD(RBX::TeleportService::previousPlaceId.storage.px)
                                                                             + v19;
          v21->storage.asRaw[1] = (_DWORD)v21 + v20;
          v22 = *(_DWORD **)(v17 + 1872);
          v23 = *v22 - (_DWORD)v22;
          v24 = v22[1] - (_DWORD)v22;
          v25 = RBX::TeleportService::previousCreatorId.storage.px;
          RBX::TeleportService::previousCreatorId.storage.px->storage.asRaw[0] = LODWORD(RBX::TeleportService::previousCreatorId.storage.px)
                                                                               + v23;
          v25->storage.asRaw[1] = (_DWORD)v25 + v24;
          RBX::TeleportService::previousCreatorType.storage.px->storage.asRaw[0] = LODWORD(RBX::TeleportService::previousCreatorType.storage.px)
                                                                                 + *(_DWORD *)(v17 + 1880);
          RBX::TeleportService::teleported = 1;
          v26 = RBX::TeleportService::_callback;
          v29 = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)teleportState;
          v27 = *(volatile signed __int32 **)(teleportState + 8);
          v30 = v27;
          if ( v27 )
            _InterlockedAdd(v27 + 2, 1u);
          pi_low = px;
          (*(void (__fastcall **)(RBX::TeleportCallback *, boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *, boost::detail::sp_counted_base *, const std::string *, boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **))(*(_QWORD *)v26 + 16LL))(
            v26,
            px,
            pi,
            authenticationUrl,
            &v29);
          v28 = v30;
          if ( v30 )
          {
            if ( !_InterlockedSub(v30 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
              if ( !_InterlockedSub(v28 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
            }
          }
        }
        if ( !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *, __int64, const std::string *))(*(_QWORD *)v12 + 16LL))(
            v12,
            pi_low,
            v15,
            v13);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
        return;
      }
    }
  }
}


// Address: 0x1b54200 | Name: _ZN3RBX15TeleportService12TeleportImplEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEENS2_INS_8InstanceEEE
void __fastcall RBX::TeleportService::TeleportImpl(
        RBX::TeleportService *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > teleportInfo,
        boost::shared_ptr<RBX::Instance> customLoadingGUIToUse)
{
  RBX::TeleportService *v3; // r14
  __m128i *v4; // rax
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r12
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v7; // rdi
  char *v8; // rbx
  void (__fastcall **v9)(__int64, char *); // rax
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v10; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rbx
  RBX::TeleportService *v12; // rbp
  const RBX::Reflection::Type *v13; // r14
  bool v14; // zf
  char *v15; // rbx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v16; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v17; // rbx
  const RBX::Reflection::Type *v18; // rbp
  char *v19; // rbx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v20; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v21; // rbx
  boost::shared_ptr<RBX::Instance>::element_type **v22; // r15
  const RBX::Reflection::Type *v23; // rbp
  char *v24; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v25; // rbp
  volatile signed __int32 *v26; // rbx
  bool v27; // bl
  boost::shared_ptr<RBX::Instance>::element_type *v28; // rax
  boost::detail::sp_counted_base *v29; // rcx
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *v31; // rbx
  boost::shared_ptr<RBX::Instance> v32; // rdi
  boost::shared_ptr<RBX::Instance> v33; // rax
  __m128i si128; // xmm0
  boost::detail::sp_counted_base *v35; // rbx
  volatile signed __int32 *holder; // rbx
  volatile signed __int32 *v37; // rbx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v38; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v39; // rax
  unsigned __int64 v40; // r8
  const char *v41; // r9
  size_t bucket_count; // rax
  volatile signed __int32 *v43; // rbx
  boost::detail::sp_counted_base *v44; // rbx
  boost::detail::sp_counted_base *v45; // rbx
  volatile signed __int32 *v46; // rbx
  __int128 v47; // [rsp+0h] [rbp-128h] BYREF
  void *v48; // [rsp+10h] [rbp-118h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v49; // [rsp+20h] [rbp-108h]
  volatile signed __int32 *v50; // [rsp+28h] [rbp-100h]
  __m128i v51; // [rsp+30h] [rbp-F8h] BYREF
  void *v52; // [rsp+40h] [rbp-E8h]
  __int64 a0; // [rsp+48h] [rbp-E0h] BYREF
  volatile signed __int32 *v54; // [rsp+50h] [rbp-D8h]
  boost::detail::sp_counted_base *v55; // [rsp+58h] [rbp-D0h]
  boost::shared_ptr<RBX::TeleportService> v56; // [rsp+60h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::Instance>::element_type *customLoadingGUI; // [rsp+70h] [rbp-B8h] BYREF
  volatile signed __int32 *v58; // [rsp+78h] [rbp-B0h]
  RBX::Reflection::Variant k; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v60; // [rsp+F0h] [rbp-38h]

  v3 = this;
  v60 = __readfsqword(0x28u);
  if ( *((_BYTE *)this + 129) )
  {
    v4 = (__m128i *)operator new(0x30u);
    *(_QWORD *)k.value.data = v4;
    *(_OWORD *)&k._type = xmmword_3E6AA0;
    strcpy(v4[1].m128i_i8, "eport is in processing");
    *v4 = _mm_loadu_si128((const __m128i *)&xmmword_43D541);
    RBX::TeleportService::raiseTeleportInitFailedEvent(
      this,
      RBX::TeleportService::TeleportResult::IsTeleporting,
      (const std::string *)&k);
    if ( ((__int64)k._type & 1) != 0 )
      operator delete(*(void **)k.value.data);
    return;
  }
  pi = teleportInfo.pn.pi_;
  px = teleportInfo.px;
  v7 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&teleportInfo.px->table_.current_;
  HIWORD(k.value.holder) = 0;
  *(_QWORD *)k.value.data = 0;
  LOBYTE(k._type) = 24;
  strcpy((char *)&k._type + 1, "teleportData");
  v8 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                 v7,
                 &k);
  RBX::TeleportService::dataTable._type = (const RBX::Reflection::Type *)*((_QWORD *)v8 + 3);
  if ( v8 + 24 != (char *)&RBX::TeleportService::dataTable )
  {
    if ( RBX::TeleportService::dataTable.value.holder )
    {
      RBX::TeleportService::dataTable.value.holder->destruct(RBX::TeleportService::dataTable.value.data);
      RBX::TeleportService::dataTable.value.holder = 0;
    }
    v9 = (void (__fastcall **)(__int64, char *))*((_QWORD *)v8 + 4);
    if ( v9 )
    {
      (*v9)((__int64)(v8 + 40), RBX::TeleportService::dataTable.value.data);
      RBX::TeleportService::dataTable.value.holder = (const rbx::implementation::type_holder *)*((_QWORD *)v8 + 4);
    }
  }
  v55 = pi;
  if ( ((__int64)k._type & 1) != 0 )
    operator delete(*(void **)k.value.data);
  std::string::assign(&RBX::TeleportService::rawJoinData, &uri_string);
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  v10 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&teleportInfo.px->table_.current_;
  memset(&k, 0, 24);
  LOBYTE(k._type) = 8;
  strcpy((char *)&k._type + 1, "auth");
  v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v10,
                0x110332D1B32DE80AuLL,
                (const std::string *)&k,
                (const std::equal_to<std::string > *)&v10->funcs_[(unsigned __int8)v10->current_]).node_;
  if ( ((__int64)k._type & 1) != 0 )
    operator delete(*(void **)k.value.data);
  if ( !v11.node_ )
    goto LABEL_19;
  v12 = v3;
  v13 = (const RBX::Reflection::Type *)*((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 3);
  v14 = RBX::Reflection::Type::getSingleton<std::string>() == v13;
  v3 = v12;
  if ( !v14 )
    goto LABEL_19;
  RBX::Reflection::Variant::get<std::string>((__int64)&v51, (__int64)(&v11.node_->value_base_.data_.data_.align_ + 3));
  *(_QWORD *)k.value.data = v52;
  *(__m128i *)&k._type = _mm_load_si128(&v51);
  v51 = 0;
  v52 = 0;
  v47 = 0;
  v48 = 0;
  LOBYTE(v47) = 8;
  *(_DWORD *)((char *)&v47 + 1) = 1752462689;
  BYTE5(v47) = 0;
  v15 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  v49,
                  &v47);
  *((_QWORD *)v15 + 3) = RBX::Reflection::Type::getSingleton<RBX::BinaryString>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::BinaryString,(RBX::BinaryString*)0>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v15 + 32),
    (RBX::BinaryString *)&k);
  if ( (v47 & 1) == 0 )
  {
    if ( ((__int64)k._type & 1) == 0 )
      goto LABEL_17;
LABEL_97:
    operator delete(*(void **)k.value.data);
    if ( (v51.m128i_i8[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_18;
  }
  operator delete(v48);
  if ( ((__int64)k._type & 1) != 0 )
    goto LABEL_97;
LABEL_17:
  if ( (v51.m128i_i8[0] & 1) != 0 )
LABEL_18:
    operator delete(v52);
LABEL_19:
  v16 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&teleportInfo.px->table_.current_;
  k.value.holder = (const rbx::implementation::type_holder *)&word_6100;
  *(_QWORD *)k.value.data = 0;
  LOBYTE(k._type) = 18;
  *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x7461447974726170LL;
  v17.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v16,
                0xEC5854802421413ALL,
                (const std::string *)&k,
                (const std::equal_to<std::string > *)&v16->funcs_[(unsigned __int8)v16->current_]).node_;
  if ( ((__int64)k._type & 1) != 0 )
    operator delete(*(void **)k.value.data);
  if ( v17.node_ )
  {
    v18 = (const RBX::Reflection::Type *)*((_QWORD *)&v17.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() == v18 )
    {
      RBX::Reflection::Variant::get<std::string>((__int64)&k, (__int64)(&v17.node_->value_base_.data_.data_.align_ + 3));
      *((_QWORD *)&v47 + 1) = 24832;
      v48 = 0;
      LOBYTE(v47) = 18;
      *(_QWORD *)((char *)&v47 + 1) = 0x7461447974726170LL;
      v19 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      v49,
                      &v47);
      *((_QWORD *)v19 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
        (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v19 + 32),
        (std::string *)&k);
      if ( (v47 & 1) != 0 )
        operator delete(v48);
      if ( ((__int64)k._type & 1) != 0 )
        operator delete(*(void **)k.value.data);
    }
  }
  v20 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&teleportInfo.px->table_.current_;
  k.value.holder = 0;
  *(_QWORD *)k.value.data = 0;
  LOBYTE(k._type) = 16;
  *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x617461446E696F6ALL;
  v21.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v20,
                0x1074FBCCE230D848uLL,
                (const std::string *)&k,
                (const std::equal_to<std::string > *)&v20->funcs_[(unsigned __int8)v20->current_]).node_;
  v22 = (boost::shared_ptr<RBX::Instance>::element_type **)v55;
  if ( ((__int64)k._type & 1) != 0 )
    operator delete(*(void **)k.value.data);
  if ( v21.node_ )
  {
    v23 = (const RBX::Reflection::Type *)*((_QWORD *)&v21.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() == v23 )
    {
      RBX::Reflection::Variant::get<std::string>((__int64)&k, (__int64)(&v21.node_->value_base_.data_.data_.align_ + 3));
      *((_QWORD *)&v47 + 1) = 0;
      v48 = 0;
      LOBYTE(v47) = 16;
      *(_QWORD *)((char *)&v47 + 1) = 0x617461446E696F6ALL;
      v24 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      v49,
                      &v47);
      *((_QWORD *)v24 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
        (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v24 + 32),
        (std::string *)&k);
      if ( (v47 & 1) != 0 )
        operator delete(v48);
      if ( ((__int64)k._type & 1) != 0 )
        operator delete(*(void **)k.value.data);
    }
  }
  v25 = v49;
  if ( v49->size_ )
  {
    v26 = v50;
    if ( v50 )
      _InterlockedAdd(v50 + 2, 1u);
    *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
    *(_QWORD *)k.value.data = v25;
    *(_QWORD *)&k.value.data[8] = v26;
    if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
    {
      *(__m128i *)&xmmword_29F1520 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
      qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
      __cxa_guard_release(&byte_29F1538);
    }
    k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
    v27 = RBX::WebParser::writeJSON(&k, (std::string *)&RBX::TeleportService::rawJoinData, SkipNonJSON);
    if ( k.value.holder )
      k.value.holder->destruct(k.value.data);
    if ( v27 )
    {
      if ( byte_2A822C4 )
        FLog::FastLog(byte_2A822C4, "Save joinData", 0);
    }
    else if ( byte_2A822C4 )
    {
      FLog::FastLog(byte_2A822C4, "joinData writeJSON failed", 0);
    }
  }
  v28 = RBX::TeleportService::customTeleportGuiReference.px;
  if ( RBX::TeleportService::customTeleportGuiReference.px )
  {
    v29 = RBX::TeleportService::customTeleportGuiReference.pn.pi_;
    if ( RBX::TeleportService::customTeleportGuiReference.pn.pi_ )
      _InterlockedAdd(&RBX::TeleportService::customTeleportGuiReference.pn.pi_->use_count_, 1u);
    *v22 = v28;
    v30 = (volatile signed __int32 *)v22[1];
    v22[1] = (boost::shared_ptr<RBX::Instance>::element_type *)v29;
    if ( v30 )
    {
      if ( !_InterlockedSub(v30 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
        if ( !_InterlockedSub(v30 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
      }
    }
  }
  if ( *v22 )
  {
    customLoadingGUI = *v22;
    v31 = (volatile signed __int32 *)v22[1];
    v58 = v31;
    if ( v31 )
      _InterlockedAdd(v31 + 2, 1u);
    v32.px = (boost::shared_ptr<RBX::Instance>::element_type *)&k;
    v32.pn.pi_ = (boost::detail::sp_counted_base *)&customLoadingGUI;
    v33 = sanitizeCustomLoadingGui(v32);
    si128 = _mm_load_si128((const __m128i *)&k);
    *(_OWORD *)&k._type = 0;
    v35 = RBX::TeleportService::customTeleportLoadingGui.pn.pi_;
    RBX::TeleportService::customTeleportLoadingGui = (boost::shared_ptr<RBX::Instance>)si128;
    if ( v35 )
    {
      if ( !_InterlockedSub(&v35->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type **, boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base
         + 2))(
          v35,
          &customLoadingGUI,
          v33.pn.pi_);
        if ( !_InterlockedSub(&v35->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
      }
    }
    holder = (volatile signed __int32 *)k.value.holder;
    if ( k.value.holder )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&k.value.holder->moveConstruct, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type **, boost::detail::sp_counted_base *))(*(_QWORD *)holder + 16LL))(
          holder,
          &customLoadingGUI,
          v33.pn.pi_);
        if ( !_InterlockedSub(holder + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 24LL))(holder);
      }
    }
    v37 = v58;
    if ( v58 )
    {
      if ( !_InterlockedSub(v58 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type **, boost::detail::sp_counted_base *))(*(_QWORD *)v37 + 16LL))(
          v37,
          &customLoadingGUI,
          v33.pn.pi_);
        if ( !_InterlockedSub(v37 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
      }
    }
    if ( RBX::TeleportService::customTeleportLoadingGui.px )
      RBX::Instance::setParentInternal(RBX::TeleportService::customTeleportLoadingGui.px, 0, 0);
  }
  if ( !RBX::TeleportService::_callback
    || (*(unsigned __int8 (__fastcall **)(RBX::TeleportCallback *))(*(_QWORD *)RBX::TeleportService::_callback + 24LL))(RBX::TeleportService::_callback) )
  {
    *((_BYTE *)v3 + 129) = 1;
    v38 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&px->table_.current_;
    *((_QWORD *)&v47 + 1) = 25856;
    v48 = 0;
    LOBYTE(v47) = 18;
    *(_QWORD *)((char *)&v47 + 1) = 0x6D614E6E77617073LL;
    v39 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
            v38,
            &v47);
    RBX::Reflection::Variant::get<std::string>((__int64)&k, (__int64)v39 + 24);
    if ( (RBX::TeleportService::_spawnName & 1) != 0 )
    {
      *(_BYTE *)qword_2A82A38 = 0;
      *((_QWORD *)&RBX::TeleportService::_spawnName + 1) = 0;
    }
    else
    {
      LOWORD(RBX::TeleportService::_spawnName) = 0;
    }
    std::string::reserve(&RBX::TeleportService::_spawnName, 0);
    qword_2A82A38 = *(_QWORD *)k.value.data;
    RBX::TeleportService::_spawnName = (__int128)_mm_load_si128((const __m128i *)&k);
    memset(&k, 0, 24);
    if ( (v47 & 1) != 0 )
      operator delete(v48);
    RBX::shared_from<RBX::TeleportService>(v3);
    a0 = *(_QWORD *)&px->table_.current_;
    bucket_count = px->table_.bucket_count_;
    v54 = (volatile signed __int32 *)bucket_count;
    if ( bucket_count )
      _InterlockedAdd((volatile signed __int32 *)(bucket_count + 8), 1u);
    boost::function3<void,boost::shared_ptr<RBX::TeleportService>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,char const*>::operator()(
      &RBX::TeleportService::_teleportThreadImpl,
      (boost::shared_ptr<RBX::TeleportService>)__PAIR128__(&a0, &v56),
      (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v40, &uri_string),
      v41);
    v43 = v54;
    if ( v54 )
    {
      if ( !_InterlockedSub(v54 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
        if ( !_InterlockedSub(v43 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
      }
    }
    v44 = v56.pn.pi_;
    if ( v56.pn.pi_ )
    {
      if ( !_InterlockedSub(&v56.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
        if ( !_InterlockedSub(&v44->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
      }
    }
    v45 = RBX::TeleportService::customTeleportGuiReference.pn.pi_;
    RBX::TeleportService::customTeleportGuiReference = 0;
    if ( v45 )
    {
      if ( !_InterlockedSub(&v45->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
        if ( !_InterlockedSub(&v45->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
      }
    }
  }
  v46 = v50;
  if ( v50 )
  {
    if ( !_InterlockedSub(v50 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
      if ( !_InterlockedSub(v46 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
    }
  }
}


// Address: 0x1b552c0 | Name: _ZN3RBX15TeleportService28raiseTeleportInitFailedEventENS0_14TeleportResultERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::TeleportService::raiseTeleportInitFailedEvent(
        RBX::TeleportService *this,
        RBX::TeleportService::TeleportResult result,
        const std::string *message)
{
  RBX::Player *LocalPlayer; // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *obj_ptr; // rbx
  const char *v7; // rbx
  const char *v8; // rcx
  RBX::DataModel *v9; // rax
  const RBX::ServiceProvider *v10; // r15
  RBX::GuiService *v11; // rax
  __int64 v12; // rbx
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  RBX::TimerService *v16; // rbx
  _QWORD *v17; // rbp
  void (__fastcall *v18)(_QWORD *, _QWORD *, __int64); // rax
  boost::function0<void>_0 func; // [rsp+0h] [rbp-168h] BYREF
  unsigned __int64 v20; // [rsp+20h] [rbp-148h]
  _QWORD v21[3]; // [rsp+28h] [rbp-140h] BYREF
  __int128 v22; // [rsp+40h] [rbp-128h] BYREF
  _BYTE v23[16]; // [rsp+58h] [rbp-110h] BYREF
  void *v24; // [rsp+68h] [rbp-100h]
  __int64 v25; // [rsp+70h] [rbp-F8h]
  _BYTE v26[16]; // [rsp+78h] [rbp-F0h] BYREF
  void *v27; // [rsp+88h] [rbp-E0h]
  __int64 v28; // [rsp+90h] [rbp-D8h]
  _BYTE v29[16]; // [rsp+98h] [rbp-D0h] BYREF
  void *v30; // [rsp+A8h] [rbp-C0h]
  _BYTE v31[16]; // [rsp+B0h] [rbp-B8h] BYREF
  void *v32; // [rsp+C0h] [rbp-A8h]
  _BYTE v33[16]; // [rsp+C8h] [rbp-A0h] BYREF
  void *ptr; // [rsp+D8h] [rbp-90h]
  _BYTE v35[16]; // [rsp+E0h] [rbp-88h] BYREF
  void *v36; // [rsp+F0h] [rbp-78h]
  void *v37; // [rsp+F8h] [rbp-70h]
  _BYTE v38[16]; // [rsp+100h] [rbp-68h] BYREF
  void *v39; // [rsp+110h] [rbp-58h]
  void *v40; // [rsp+118h] [rbp-50h]
  _BYTE v41[16]; // [rsp+120h] [rbp-48h] BYREF
  void *v42; // [rsp+130h] [rbp-38h]
  void *v43; // [rsp+138h] [rbp-30h]

  LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)this);
  if ( LocalPlayer )
  {
    RBX::shared_from<RBX::Player>(&func, LocalPlayer);
    v22 = *(_OWORD *)&func.vtable;
    *(_OWORD *)&func.vtable = 0;
    std::string::basic_string(v33, message);
    RBX::Reflection::RemoteEventDesc<RBX::TeleportService,void ()(boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string)> RBX::TeleportService::*>::fireAndReplicateEvent(
      &event_teleportInitFailed,
      this,
      &v22,
      (unsigned int)result,
      v33);
    if ( (v33[0] & 1) != 0 )
      operator delete(ptr);
    v5 = (volatile signed __int32 *)*((_QWORD *)&v22 + 1);
    if ( *((_QWORD *)&v22 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v22 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
    obj_ptr = (volatile signed __int32 *)func.functor.obj_ptr;
    if ( func.functor.obj_ptr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)func.functor.obj_ptr + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
        if ( !_InterlockedSub(obj_ptr + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
      }
    }
    if ( (*(_BYTE *)message & 1) != 0 )
      v7 = (const char *)*((_QWORD *)message + 2);
    else
      v7 = (char *)message + 1;
    if ( !(_BYTE)byte_2A83188 && __cxa_guard_acquire(&byte_2A83188) )
    {
      RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *)qword_2A830D0);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::~EnumDesc,
        qword_2A830D0,
        &dso_handle);
      __cxa_guard_release(&byte_2A83188);
    }
    RBX::Reflection::EnumDescriptor::_convertToString((RBX::Reflection::EnumDescriptor *)&func, qword_2A830D0, result);
    if ( ((__int64)func.vtable & 1) != 0 )
      v8 = (const char *)*((_QWORD *)&func.functor.data + 1);
    else
      v8 = (char *)&func.vtable + 1;
    RBX::StandardOut::printf(MESSAGE_ERROR, "raiseTeleportInitFailedEvent: Teleport failed because %s (%s)", v7, v8);
    if ( ((__int64)func.vtable & 1) != 0 )
      operator delete(*((void **)&func.functor.data + 1));
    if ( result )
    {
      if ( result != RBX::TeleportService::TeleportResult::IsTeleporting )
      {
        std::string::assign(&RBX::TeleportService::rawJoinData, &uri_string);
        v9 = RBX::DataModel::get((RBX::Instance *)this);
        if ( v9 )
        {
          v10 = (RBX::DataModel *)((char *)v9 + 136);
          v11 = RBX::ServiceProvider::create<RBX::GuiService>((RBX::DataModel *)((char *)v9 + 136));
          if ( v11 )
          {
            v12 = (__int64)v11;
            std::operator+<char>(v31, "Teleport Failed: ", message);
            std::string::basic_string(v29, v31);
            RBX::GuiService::setErrorMessage(v12, (int)v29, result + 768, v13, v14, v15);
            if ( (v29[0] & 1) != 0 )
              operator delete(v30);
            if ( stru_2A44240.value )
              goto LABEL_44;
            std::string::basic_string(v26, v31);
            v28 = v12;
            v16 = RBX::ServiceProvider::create<RBX::TimerService>(v10);
            if ( !v16 )
            {
LABEL_42:
              if ( (v26[0] & 1) != 0 )
                operator delete(v27);
LABEL_44:
              if ( (v31[0] & 1) != 0 )
                operator delete(v32);
              return;
            }
            std::string::basic_string(v23, v26);
            v25 = v28;
            v20 = 0;
            std::string::basic_string(v35, v23);
            v37 = (void *)v25;
            std::string::basic_string(v38, v35);
            v40 = v37;
            std::string::basic_string(v41, v38);
            v43 = v40;
            std::string::basic_string(&func, v41);
            func.functor.bound_memfunc_ptr.obj_ptr = v43;
            v17 = operator new(0x20u);
            std::string::basic_string(v17, &func);
            v17[3] = func.functor.bound_memfunc_ptr.obj_ptr;
            v21[0] = v17;
            if ( ((__int64)func.vtable & 1) != 0 )
            {
              operator delete(*((void **)&func.functor.data + 1));
              if ( (v41[0] & 1) == 0 )
              {
LABEL_31:
                if ( (v38[0] & 1) == 0 )
                {
LABEL_33:
                  v20 = (unsigned __int64)&off_2956548;
                  if ( (v35[0] & 1) != 0 )
                    operator delete(v36);
                  RBX::TimerService::delay(v16, func, (float)((float)dword_2865B28 / 1000.0));
                  if ( v20 )
                  {
                    if ( (v20 & 1) == 0 )
                    {
                      v18 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v20 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v18 )
                        v18(v21, v21, 2);
                    }
                    v20 = 0;
                  }
                  if ( (v23[0] & 1) != 0 )
                    operator delete(v24);
                  goto LABEL_42;
                }
LABEL_32:
                operator delete(v39);
                goto LABEL_33;
              }
            }
            else if ( (v41[0] & 1) == 0 )
            {
              goto LABEL_31;
            }
            operator delete(v42);
            if ( (v38[0] & 1) == 0 )
              goto LABEL_33;
            goto LABEL_32;
          }
        }
      }
    }
  }
}


// Address: 0x1b55990 | Name: _ZL24sanitizeCustomLoadingGuiN5boost10shared_ptrIN3RBX8InstanceEEE
boost::shared_ptr<RBX::Instance>::element_type *__fastcall sanitizeCustomLoadingGui(
        boost::shared_ptr<RBX::Instance> customLoadingGUI)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  int (**v2)(void); // rdi
  RBX *exception; // r15

  px = customLoadingGUI.px;
  customLoadingGUI.pn.pi_ = (boost::detail::sp_counted_base *)customLoadingGUI.pn.pi_->_vptr$sp_counted_base;
  if ( customLoadingGUI.pn.pi_ )
  {
    RBX::Instance::clone((RBX::Instance *)customLoadingGUI.pn.pi_, RBX::CreatorRole::EngineCreator);
    v2 = customLoadingGUI.px->_vptr$EventSource;
    if ( !px->_vptr$EventSource )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Failed to clone custom loading gui");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    RBX::Instance::destroyDescendantsOfType<RBX::LuaSourceContainer>((RBX::Instance *)v2);
  }
  else
  {
    *(_OWORD *)&customLoadingGUI.px->_vptr$EventSource = 0;
  }
  return px;
}


// Address: 0x1b55a50 | Name: _ZN3RBX15TeleportService18fireTeleportSignalENS_29TeleportService_TeleportStateEN5boost10shared_ptrIKNS2_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS_10Reflection7VariantENS2_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SE_EEEEEEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TeleportService::fireTeleportSignal(
        RBX::Instance *this,
        RBX::TeleportService_TeleportState teleportState,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > teleportInfo)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rbx
  RBX::Player *LocalPlayer; // rax
  __int64 v5; // r8 OVERLAPPED
  size_t bucket_count; // rcx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v8; // rdx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  __int64 v11; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v12; // [rsp+8h] [rbp-30h]
  __int128 teleportInfoa; // [rsp+10h] [rbp-28h] BYREF

  px = teleportInfo.px;
  LocalPlayer = RBX::Players::findLocalPlayer(this);
  if ( LocalPlayer )
  {
    v11 = *(_QWORD *)&px->table_.current_;
    bucket_count = px->table_.bucket_count_;
    v12 = (volatile signed __int32 *)bucket_count;
    if ( bucket_count )
      _InterlockedAdd((volatile signed __int32 *)(bucket_count + 8), 1u);
    teleportInfoa = 0;
    v8.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v11;
    v8.pn.pi_ = (boost::detail::sp_counted_base *)&teleportInfoa;
    RBX::Player::onTeleportInternal(LocalPlayer, teleportState, v8, *(boost::shared_ptr<RBX::Instance> *)&v5);
    v9 = (volatile signed __int32 *)*((_QWORD *)&teleportInfoa + 1);
    if ( *((_QWORD *)&teleportInfoa + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&teleportInfoa + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    v10 = v12;
    if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
}


// Address: 0x1b55b80 | Name: _ZN3RBX15TeleportService14ServerTeleportEN5boost10shared_ptrINS_8InstanceEEENS2_INS1_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SF_EEEEEEEES4_SP_SP_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TeleportService::ServerTeleport(
        RBX::Instance *this,
        boost::shared_ptr<RBX::Instance> characterOrPlayerInstance,
        boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > teleportInfo,
        __int64 a4)
{
  RBX::Instance **px; // r12
  int (**v6)(void); // rsi
  const rbx::implementation::type_holder *holder; // r15
  volatile signed __int32 *v8; // r13
  unsigned __int128 v9; // kr00_16
  RBX::Instance *v10; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Player *PlayerFromCharacter; // rax
  RBX::Instance *v14; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v15; // rdi
  const char *p_k; // rsi
  char *v17; // rax
  RBX::TeleportService_TeleportType v18; // ebx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v19; // rdi
  char *v20; // rax
  RBX::TeleportService_TeleportType v21; // ebx
  boost::once_flag *v22; // rdi
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v23; // rdi
  char *v24; // rax
  RBX::TeleportService_TeleportType v25; // ebx
  boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *v26; // rsi
  boost::detail::sp_if_not_array<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::type v27; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v29; // rbx
  volatile signed __int32 *v30; // rbx
  RBX::DataModel *v31; // rax
  int *v32; // rbx
  int v33; // r12d
  int v34; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v35; // rdi
  _QWORD *v36; // r15
  __int64 v37; // r12
  unsigned __int64 v38; // rbp
  unsigned __int64 v39; // rbp
  __int64 v40; // rax
  boost::detail::sp_counted_base *v41; // r12
  RBX::DataModel *v42; // rax
  RBX::DataModel *v43; // r15
  int *v44; // rbx
  int v45; // r12d
  int v46; // r13d
  _QWORD *v47; // rbp
  __int64 v48; // r12
  unsigned __int64 v49; // r13
  unsigned __int64 v50; // r13
  __int64 v51; // rax
  __int64 v52; // r15
  _QWORD *v53; // rbx
  __int64 v54; // rax
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v55; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v56; // rbp
  _QWORD *v57; // rbx
  __int64 v58; // rax
  void (__fastcall **v59)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64); // rax
  boost::detail::sp_if_not_array<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::type v60; // rax
  __m128i v61; // xmm0
  volatile signed __int32 *v62; // rbx
  volatile signed __int32 *v63; // rbx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v64; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v65; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v66; // rdi
  _QWORD *v67; // rbx
  __int64 v68; // rax
  void (__fastcall **v69)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64); // rax
  int64_t UserID; // r15
  _QWORD *v71; // rbx
  __int64 v72; // rax
  int v73; // r15d
  _QWORD *v74; // rbx
  __int64 v75; // rax
  char *v76; // rbx
  boost::detail::sp_counted_base *v77; // rbx
  boost::detail::sp_counted_base *v78; // rax
  char *v79; // rbx
  boost::detail::sp_counted_base *v80; // rax
  char *v81; // rbx
  boost::detail::sp_counted_base *v82; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v83; // rbx
  volatile signed __int32 *v84; // rbp
  char *v85; // rbp
  int v86; // edx
  void *v87; // rcx
  size_t v88; // r8
  const void *v89; // r9
  __int64 v90; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v91; // rdi
  char *v92; // rbp
  int v93; // edx
  void *v94; // rcx
  size_t v95; // r8
  const void *v96; // r9
  __int64 v97; // rax
  boost::detail::sp_counted_base *v98; // r15
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v99; // rbp
  char *v100; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v101; // rdi
  char *v102; // rbx
  volatile signed __int32 *bucket_count; // rbp
  boost::shared_ptr<RBX::Instance> v104; // rdi
  __int64 v105; // r8 OVERLAPPED
  RBX::Instance *v107; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *v109; // rbp
  RBX::Reflection::ClassDescriptor *v110; // rax
  RBX::InsertService *inserted; // rsi
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v112; // r15
  volatile signed __int32 *v113; // rbp
  boost::shared_ptr<RBX::Instance> v114; // rdi
  __int64 v115; // r8 OVERLAPPED
  __m128i v117; // xmm0
  volatile signed __int32 *v118; // rbx
  volatile signed __int32 *v119; // rbx
  volatile signed __int32 *v120; // rbx
  RBX::Instance *v121; // rbx
  RBX::Instance *j; // rax
  const RBX::Reflection::ClassDescriptor *v123; // rbp
  RBX::Reflection::ClassDescriptor *v124; // rax
  RBX::InsertService *v125; // rsi
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v126; // rdx
  volatile signed __int32 *v127; // rbx
  boost::detail::sp_counted_base *v128; // rbx
  volatile signed __int32 *v129; // rbx
  boost::detail::sp_counted_base *v130; // rax
  volatile signed __int32 *v131; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v132; // rdx
  volatile signed __int32 *v133; // rbx
  boost::detail::sp_counted_base *v134; // rbx
  volatile signed __int32 *v135; // rbx
  volatile signed __int32 *v136; // [rsp+0h] [rbp-1B8h]
  boost::detail::sp_counted_base *v137; // [rsp+8h] [rbp-1B0h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > rhs; // [rsp+10h] [rbp-1A8h] BYREF
  void *v139; // [rsp+20h] [rbp-198h]
  boost::detail::sp_counted_base *v140; // [rsp+28h] [rbp-190h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *type; // [rsp+30h] [rbp-188h]
  boost::detail::sp_counted_base *v142; // [rsp+38h] [rbp-180h]
  __int128 v143; // [rsp+40h] [rbp-178h] BYREF
  void *v144; // [rsp+50h] [rbp-168h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v145; // [rsp+60h] [rbp-158h]
  __int64 v146; // [rsp+68h] [rbp-150h]
  RBX::Player *v147; // [rsp+70h] [rbp-148h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v148; // [rsp+78h] [rbp-140h]
  volatile signed __int32 *v149; // [rsp+80h] [rbp-138h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v150; // [rsp+88h] [rbp-130h]
  boost::detail::sp_counted_base *pi; // [rsp+90h] [rbp-128h]
  _BYTE v152[16]; // [rsp+98h] [rbp-120h] BYREF
  void *v153; // [rsp+A8h] [rbp-110h]
  RBX::Instance *v154; // [rsp+B0h] [rbp-108h] BYREF
  volatile signed __int32 *v155; // [rsp+B8h] [rbp-100h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v156; // [rsp+C0h] [rbp-F8h] BYREF
  __int128 teleportInfoa; // [rsp+D0h] [rbp-E8h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v158; // [rsp+E0h] [rbp-D8h] BYREF
  __int64 v159; // [rsp+F0h] [rbp-C8h] BYREF
  volatile signed __int32 *v160; // [rsp+F8h] [rbp-C0h]
  _QWORD v161[2]; // [rsp+100h] [rbp-B8h] BYREF
  RBX::Reflection::Variant k; // [rsp+110h] [rbp-A8h] BYREF
  unsigned __int64 v163; // [rsp+180h] [rbp-38h]

  v146 = a4;
  pi = teleportInfo.pn.pi_;
  px = (RBX::Instance **)characterOrPlayerInstance.px;
  v163 = __readfsqword(0x28u);
  v140 = characterOrPlayerInstance.pn.pi_;
  v6 = characterOrPlayerInstance.pn.pi_->_vptr$sp_counted_base;
  if ( characterOrPlayerInstance.pn.pi_->_vptr$sp_counted_base )
  {
    v150 = teleportInfo.px;
    if ( stru_2A822B0.value )
    {
      characterOrPlayerInstance = (boost::shared_ptr<RBX::Instance>)boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>,boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>&>((boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v6);
      holder = k.value.holder;
      v9 = *(_OWORD *)&k._type;
      v8 = (volatile signed __int32 *)(v9 >> 64);
      v145 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v9;
      goto LABEL_8;
    }
  }
  else
  {
    if ( stru_2A822B0.value )
    {
      RBX::StandardOut::printf(MESSAGE_ERROR, "Unexpected teleport error.");
      return;
    }
    v150 = teleportInfo.px;
  }
  v145 = 0;
  holder = 0;
  v8 = 0;
LABEL_8:
  v10 = *px;
  if ( *px )
  {
    descriptor = v10->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v10 = 0;
    if ( v10 )
    {
LABEL_14:
      v147 = (RBX::Player *)v10;
      v15 = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)v140->_vptr$sp_counted_base;
      HIWORD(k.value.holder) = 0;
      *(_QWORD *)k.value.data = 0;
      LOBYTE(k._type) = 24;
      strcpy((char *)&k._type + 1, "teleportType");
      p_k = (const char *)&k;
      v142 = (boost::detail::sp_counted_base *)holder;
      v17 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                      &v15->table_,
                      &k);
      v18 = RBX::Reflection::Variant::get<RBX::TeleportService_TeleportType>((const RBX::Reflection::Variant *)(v17 + 24));
      if ( ((__int64)k._type & 1) != 0 )
        operator delete(*(void **)k.value.data);
      if ( v18 )
      {
        v19 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v140->_vptr$sp_counted_base;
        HIWORD(k.value.holder) = 0;
        *(_QWORD *)k.value.data = 0;
        LOBYTE(k._type) = 24;
        strcpy((char *)&k._type + 1, "teleportType");
        p_k = (const char *)&k;
        v20 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                        v19,
                        &k);
        v21 = RBX::Reflection::Variant::get<RBX::TeleportService_TeleportType>((const RBX::Reflection::Variant *)(v20 + 24));
        if ( ((__int64)k._type & 1) != 0 )
          operator delete(*(void **)k.value.data);
        if ( v21 == RBX::TeleportService_TeleportType::TeleportType_ToInstance )
        {
          if ( !boost::thread_detail::enter_once_region(&stru_2A82D34) )
            goto LABEL_31;
          p_k = "Teleport";
          RBX::Analytics::Event::trackEvent("Game", "Teleport", "ToInstance", 0, 0);
          v22 = &stru_2A82D34;
        }
        else
        {
          v23 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v140->_vptr$sp_counted_base;
          HIWORD(k.value.holder) = 0;
          *(_QWORD *)k.value.data = 0;
          LOBYTE(k._type) = 24;
          strcpy((char *)&k._type + 1, "teleportType");
          p_k = (const char *)&k;
          v24 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                          v23,
                          &k);
          v25 = RBX::Reflection::Variant::get<RBX::TeleportService_TeleportType>((const RBX::Reflection::Variant *)(v24 + 24));
          if ( ((__int64)k._type & 1) != 0 )
            operator delete(*(void **)k.value.data);
          if ( v25 != RBX::TeleportService_TeleportType::TeleportType_ToReservedServer
            || !boost::thread_detail::enter_once_region(&stru_2A82D38) )
          {
LABEL_31:
            boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
            if ( !pi->_vptr$sp_counted_base )
            {
              v27 = boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
              si128 = _mm_load_si128((const __m128i *)&k);
              *(_OWORD *)&k._type = 0;
              v29 = *(volatile signed __int32 **)&pi->use_count_;
              *pi = (boost::detail::sp_counted_base)si128;
              if ( v29 )
              {
                if ( !_InterlockedSub(v29 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v29 + 16LL))(
                    v29,
                    p_k,
                    v27.pn.pi_);
                  if ( !_InterlockedSub(v29 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
                }
              }
              v30 = (volatile signed __int32 *)k.value.holder;
              if ( k.value.holder )
              {
                if ( !_InterlockedSub((volatile signed __int32 *)&k.value.holder->moveConstruct, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v30 + 16LL))(
                    v30,
                    p_k,
                    v27.pn.pi_);
                  if ( !_InterlockedSub(v30 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
                }
              }
            }
            v26 = *(boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > **)v146;
            if ( stru_2A822B0.value )
            {
              if ( v26 )
                boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>,boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>&>(v26);
              else
                boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
              v41 = (boost::detail::sp_counted_base *)k.value.holder;
              type = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)k._type;
              v42 = RBX::DataModel::get(this);
              v43 = v42;
              if ( v42 )
              {
                v137 = v41;
                v136 = v8;
                v44 = (int *)*((_QWORD *)v42 + 230);
                v45 = *v44;
                v46 = v44[1];
                *(_QWORD *)k.value.data = 0;
                LOBYTE(k._type) = 26;
                strcpy((char *)&k._type + 1, "SourcePlaceId");
                HIBYTE(k.value.holder) = 0;
                v47 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        type,
                        &k);
                v48 = (unsigned int)(v45 - (_DWORD)v44);
                v49 = (unsigned __int64)(unsigned int)(v46 - (_DWORD)v44) << 32;
                v47[3] = RBX::Reflection::Type::getSingleton<long>();
                if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
                {
                  *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                                   (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
                  qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
                  __cxa_guard_release(&byte_29F1F80);
                }
                v50 = v48 | v49;
                v51 = v47[4];
                if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v51 == &xmmword_29F1F68 )
                {
                  v47[5] = v50;
                }
                else
                {
                  if ( v51 )
                  {
                    (*(void (__fastcall **)(_QWORD *))(v51 + 16))(v47 + 5);
                    v47[4] = 0;
                  }
                  v47[5] = v50;
                  v47[4] = &xmmword_29F1F68;
                }
                v8 = v136;
                if ( ((__int64)k._type & 1) != 0 )
                  operator delete(*(void **)k.value.data);
                v52 = *((_QWORD *)v43 + 231);
                HIWORD(k.value.holder) = 0;
                *(_QWORD *)k.value.data = 0;
                LOBYTE(k._type) = 24;
                strcpy((char *)&k._type + 1, "SourceGameId");
                v53 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        type,
                        &k);
                v53[3] = RBX::Reflection::Type::getSingleton<long>();
                if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
                {
                  *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                                   (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
                  qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
                  __cxa_guard_release(&byte_29F1F80);
                }
                v54 = v53[4];
                if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v54 == &xmmword_29F1F68 )
                {
                  v53[5] = v52;
                }
                else
                {
                  if ( v54 )
                  {
                    (*(void (__fastcall **)(_QWORD *))(v54 + 16))(v53 + 5);
                    v53[4] = 0;
                  }
                  v53[5] = v52;
                  v53[4] = &xmmword_29F1F68;
                }
                v41 = v137;
                if ( ((__int64)k._type & 1) != 0 )
                  operator delete(*(void **)k.value.data);
              }
              v55 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v140->_vptr$sp_counted_base;
              HIWORD(k.value.holder) = 0;
              *(_QWORD *)k.value.data = 0;
              LOBYTE(k._type) = 24;
              strcpy((char *)&k._type + 1, "teleportData");
              v56.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                            v55,
                            0x2C3DDE64601E4E7AuLL,
                            (const std::string *)&k,
                            (const std::equal_to<std::string > *)&v55->funcs_[(unsigned __int8)v55->current_]).node_;
              if ( ((__int64)k._type & 1) != 0 )
                operator delete(*(void **)k.value.data);
              if ( v56.node_ )
              {
                HIWORD(k.value.holder) = 0;
                *(_QWORD *)k.value.data = 0;
                LOBYTE(k._type) = 24;
                strcpy((char *)&k._type + 1, "TeleportData");
                v57 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        type,
                        &k);
                v57[3] = *((_QWORD *)&v56.node_->value_base_.data_.data_.align_ + 3);
                if ( v57 + 3 != (_QWORD *)&v56.node_->value_base_.data_.data_.align_ + 3 )
                {
                  v58 = v57[4];
                  if ( v58 )
                  {
                    (*(void (__fastcall **)(_QWORD *))(v58 + 16))(v57 + 5);
                    v57[4] = 0;
                  }
                  v59 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64))*((_QWORD *)&v56.node_->value_base_.data_.data_.align_ + 4);
                  if ( v59 )
                  {
                    (*v59)(&v56.node_->value_base_.data_.data_.align_ + 5, (__int64)(v57 + 5));
                    v57[4] = *((_QWORD *)&v56.node_->value_base_.data_.data_.align_ + 4);
                  }
                }
                if ( ((__int64)k._type & 1) != 0 )
                  operator delete(*(void **)k.value.data);
              }
            }
            else
            {
              if ( !v26 )
              {
                v60 = boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
                v61 = _mm_load_si128((const __m128i *)&k);
                *(_OWORD *)&k._type = 0;
                v62 = *(volatile signed __int32 **)(v146 + 8);
                *(__m128i *)v146 = v61;
                if ( v62 )
                {
                  if ( !_InterlockedSub(v62 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::detail::sp_counted_base *))(*(_QWORD *)v62 + 16LL))(
                      v62,
                      0,
                      v60.pn.pi_);
                    if ( !_InterlockedSub(v62 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 24LL))(v62);
                  }
                }
                v63 = (volatile signed __int32 *)k.value.holder;
                if ( k.value.holder )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)&k.value.holder->moveConstruct, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::detail::sp_counted_base *))(*(_QWORD *)v63 + 16LL))(
                      v63,
                      0,
                      v60.pn.pi_);
                    if ( !_InterlockedSub(v63 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
                  }
                }
              }
              v31 = RBX::DataModel::get(this);
              if ( v31 )
              {
                v32 = (int *)*((_QWORD *)v31 + 230);
                v33 = *v32;
                v34 = v32[1];
                v35 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v146;
                *(_QWORD *)k.value.data = 0;
                LOBYTE(k._type) = 26;
                strcpy((char *)&k._type + 1, "SourcePlaceId");
                HIBYTE(k.value.holder) = 0;
                v36 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        v35,
                        &k);
                v37 = (unsigned int)(v33 - (_DWORD)v32);
                v38 = (unsigned __int64)(unsigned int)(v34 - (_DWORD)v32) << 32;
                v36[3] = RBX::Reflection::Type::getSingleton<long>();
                if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
                {
                  *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                                   (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
                  qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
                  __cxa_guard_release(&byte_29F1F80);
                }
                v39 = v37 | v38;
                v40 = v36[4];
                if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v40 == &xmmword_29F1F68 )
                {
                  v36[5] = v39;
                }
                else
                {
                  if ( v40 )
                  {
                    (*(void (__fastcall **)(_QWORD *))(v40 + 16))(v36 + 5);
                    v36[4] = 0;
                  }
                  v36[5] = v39;
                  v36[4] = &xmmword_29F1F68;
                }
                if ( ((__int64)k._type & 1) != 0 )
                  operator delete(*(void **)k.value.data);
              }
              v64 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v140->_vptr$sp_counted_base;
              HIWORD(k.value.holder) = 0;
              *(_QWORD *)k.value.data = 0;
              LOBYTE(k._type) = 24;
              strcpy((char *)&k._type + 1, "teleportData");
              v65.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                            v64,
                            0x2C3DDE64601E4E7AuLL,
                            (const std::string *)&k,
                            (const std::equal_to<std::string > *)&v64->funcs_[(unsigned __int8)v64->current_]).node_;
              if ( ((__int64)k._type & 1) != 0 )
                operator delete(*(void **)k.value.data);
              if ( v65.node_ )
              {
                v66 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v146;
                HIWORD(k.value.holder) = 0;
                *(_QWORD *)k.value.data = 0;
                LOBYTE(k._type) = 24;
                strcpy((char *)&k._type + 1, "TeleportData");
                v67 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        v66,
                        &k);
                v67[3] = *((_QWORD *)&v65.node_->value_base_.data_.data_.align_ + 3);
                if ( v67 + 3 != (_QWORD *)&v65.node_->value_base_.data_.data_.align_ + 3 )
                {
                  v68 = v67[4];
                  if ( v68 )
                  {
                    (*(void (__fastcall **)(_QWORD *))(v68 + 16))(v67 + 5);
                    v67[4] = 0;
                  }
                  v69 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64))*((_QWORD *)&v65.node_->value_base_.data_.data_.align_ + 4);
                  if ( v69 )
                  {
                    (*v69)(&v65.node_->value_base_.data_.data_.align_ + 5, (__int64)(v67 + 5));
                    v67[4] = *((_QWORD *)&v65.node_->value_base_.data_.data_.align_ + 4);
                  }
                }
                if ( ((__int64)k._type & 1) != 0 )
                  operator delete(*(void **)k.value.data);
              }
              type = 0;
              v41 = 0;
            }
            UserID = RBX::Player::getUserID(v147);
            *(_OWORD *)&k.value.holder = 0;
            LOBYTE(k._type) = 12;
            strcpy((char *)&k._type + 1, "userId");
            v71 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    v148,
                    &k);
            v71[3] = RBX::Reflection::Type::getSingleton<long>();
            if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
            {
              *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
              qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
              __cxa_guard_release(&byte_29F1F80);
            }
            v72 = v71[4];
            if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v72 == &xmmword_29F1F68 )
            {
              v71[5] = UserID;
              if ( ((__int64)k._type & 1) == 0 )
                goto LABEL_107;
            }
            else
            {
              if ( v72 )
              {
                (*(void (__fastcall **)(_QWORD *))(v72 + 16))(v71 + 5);
                v71[4] = 0;
              }
              v71[5] = UserID;
              v71[4] = &xmmword_29F1F68;
              if ( ((__int64)k._type & 1) == 0 )
              {
LABEL_107:
                v73 = *((_DWORD *)v147 + 353);
                HIDWORD(k.value.holder) = 0;
                *(_QWORD *)k.value.data = 0;
                LOBYTE(k._type) = 20;
                strcpy((char *)&k._type + 1, "accountAge");
                v74 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        v148,
                        &k);
                v74[3] = RBX::Reflection::Type::getSingleton<int>();
                if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
                {
                  *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                                   (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
                  qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
                  __cxa_guard_release(&byte_29F1EC8);
                }
                v75 = v74[4];
                if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v75 == &xmmword_29F1EB0 )
                {
                  *((_DWORD *)v74 + 10) = v73;
                }
                else
                {
                  if ( v75 )
                  {
                    (*(void (__fastcall **)(_QWORD *))(v75 + 16))(v74 + 5);
                    v74[4] = 0;
                  }
                  *((_DWORD *)v74 + 10) = v73;
                  v74[4] = &xmmword_29F1EB0;
                }
                if ( ((__int64)k._type & 1) != 0 )
                  operator delete(*(void **)k.value.data);
                if ( stru_2A822B0.value )
                {
                  rhs.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)type;
                  rhs.pn.pi_ = v41;
                  if ( v41 )
                    _InterlockedAdd(&v41->use_count_, 1u);
                  k.value.holder = 0;
                  *(_QWORD *)k.value.data = 0;
                  LOBYTE(k._type) = 16;
                  *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x6174614472657375LL;
                  v76 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                  v148,
                                  &k);
                  *((_QWORD *)v76 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
                  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>*)0>(
                    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v76 + 32),
                    &rhs);
                  if ( ((__int64)k._type & 1) != 0 )
                    operator delete(*(void **)k.value.data);
                  v77 = rhs.pn.pi_;
                  if ( rhs.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v77->_vptr$sp_counted_base + 2))(v77);
                      if ( !_InterlockedSub(&v77->weak_count_, 1u) )
LABEL_133:
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v77->_vptr$sp_counted_base + 3))(v77);
                    }
                  }
                }
                else
                {
                  rhs.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)v146;
                  v78 = *(boost::detail::sp_counted_base **)(v146 + 8);
                  rhs.pn.pi_ = v78;
                  if ( v78 )
                    _InterlockedAdd(&v78->use_count_, 1u);
                  k.value.holder = 0;
                  *(_QWORD *)k.value.data = 0;
                  LOBYTE(k._type) = 16;
                  *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x6174614472657375LL;
                  v79 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                  v148,
                                  &k);
                  *((_QWORD *)v79 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
                  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>*)0>(
                    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v79 + 32),
                    &rhs);
                  if ( ((__int64)k._type & 1) != 0 )
                    operator delete(*(void **)k.value.data);
                  v77 = rhs.pn.pi_;
                  if ( rhs.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v77->_vptr$sp_counted_base + 2))(v77);
                      if ( !_InterlockedSub(&v77->weak_count_, 1u) )
                        goto LABEL_133;
                    }
                  }
                }
                rhs.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi->_vptr$sp_counted_base;
                v80 = *(boost::detail::sp_counted_base **)&pi->use_count_;
                rhs.pn.pi_ = v80;
                if ( v80 )
                  _InterlockedAdd(&v80->use_count_, 1u);
                HIWORD(k.value.holder) = 0;
                *(_QWORD *)k.value.data = 0;
                LOBYTE(k._type) = 24;
                strcpy((char *)&k._type + 1, "internalData");
                v81 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                v148,
                                &k);
                *((_QWORD *)v81 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
                rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>*)0>(
                  (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v81 + 32),
                  &rhs);
                if ( ((__int64)k._type & 1) != 0 )
                  operator delete(*(void **)k.value.data);
                v82 = rhs.pn.pi_;
                if ( rhs.pn.pi_ )
                {
                  if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v82->_vptr$sp_counted_base + 2))(v82);
                    if ( !_InterlockedSub(&v82->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v82->_vptr$sp_counted_base + 3))(v82);
                  }
                }
                rhs = 0;
                v139 = 0;
                v83 = v148;
                v84 = v149;
                if ( v149 )
                  _InterlockedAdd(v149 + 2, 1u);
                *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
                *(_QWORD *)k.value.data = v83;
                *(_QWORD *)&k.value.data[8] = v84;
                if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
                {
                  *(__m128i *)&xmmword_29F1520 = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                                   (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
                  qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
                  __cxa_guard_release(&byte_29F1538);
                }
                k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
                RBX::WebParser::writeJSON(&k, (std::string *)&rhs, SkipNonJSON);
                if ( k.value.holder )
                  k.value.holder->destruct(k.value.data);
                if ( stru_2A822B0.value )
                {
                  k.value.holder = 0;
                  *(_QWORD *)k.value.data = 0;
                  LOBYTE(k._type) = 16;
                  *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x617461446E696F6ALL;
                  v85 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                  v145,
                                  &k);
                  *((_QWORD *)v85 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
                  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
                  {
                    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
                    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
                    __cxa_guard_release(&byte_29F1F00);
                  }
                  v90 = *((_QWORD *)v85 + 4);
                  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v90 == &xmmword_29F1EE8 )
                  {
                    std::string::operator=((soap *)(v85 + 40), (int)&rhs, v86, v87, v88, v89);
                    if ( ((__int64)k._type & 1) == 0 )
                    {
LABEL_162:
                      v98 = v142;
                      RBX::TeleportService::getPartyDataKey((RBX::TeleportService *)v152);
                      v99 = v150;
                      RBX::Crypto::computeHmacMd5((std::string *)&k);
                      v143 = 0;
                      v144 = 0;
                      LOBYTE(v143) = 8;
                      *(_DWORD *)((char *)&v143 + 1) = 1752462689;
                      BYTE5(v143) = 0;
                      v100 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                       v145,
                                       &v143);
                      *((_QWORD *)v100 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
                      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
                        (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v100 + 32),
                        (std::string *)&k);
                      goto LABEL_166;
                    }
                  }
                  else
                  {
                    if ( v90 )
                    {
                      (*(void (__fastcall **)(char *))(v90 + 16))(v85 + 40);
                      *((_QWORD *)v85 + 4) = 0;
                    }
                    std::string::basic_string(v85 + 40, &rhs);
                    *((_QWORD *)v85 + 4) = &xmmword_29F1EE8;
                    if ( ((__int64)k._type & 1) == 0 )
                      goto LABEL_162;
                  }
                  operator delete(*(void **)k.value.data);
                  goto LABEL_162;
                }
                v91 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v140->_vptr$sp_counted_base;
                k.value.holder = 0;
                *(_QWORD *)k.value.data = 0;
                LOBYTE(k._type) = 16;
                *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x617461446E696F6ALL;
                v92 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                v91,
                                &k);
                *((_QWORD *)v92 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
                if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
                {
                  *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                                   (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
                  qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
                  __cxa_guard_release(&byte_29F1F00);
                }
                v97 = *((_QWORD *)v92 + 4);
                if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v97 == &xmmword_29F1EE8 )
                {
                  std::string::operator=((soap *)(v92 + 40), (int)&rhs, v93, v94, v95, v96);
                  if ( ((__int64)k._type & 1) == 0 )
                  {
LABEL_165:
                    v98 = v142;
                    RBX::TeleportService::getPartyDataKey((RBX::TeleportService *)v152);
                    v99 = v150;
                    RBX::Crypto::computeHmacMd5((std::string *)&k);
                    v101 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v140->_vptr$sp_counted_base;
                    v143 = 0;
                    v144 = 0;
                    LOBYTE(v143) = 8;
                    *(_DWORD *)((char *)&v143 + 1) = 1752462689;
                    BYTE5(v143) = 0;
                    v102 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                     v101,
                                     &v143);
                    *((_QWORD *)v102 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
                    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
                      (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v102 + 32),
                      (std::string *)&k);
LABEL_166:
                    if ( (v143 & 1) != 0 )
                    {
                      operator delete(v144);
                      if ( ((__int64)k._type & 1) == 0 )
                      {
LABEL_168:
                        if ( (v152[0] & 1) == 0 )
                          goto LABEL_169;
                        goto LABEL_184;
                      }
                    }
                    else if ( ((__int64)k._type & 1) == 0 )
                    {
                      goto LABEL_168;
                    }
                    operator delete(*(void **)k.value.data);
                    if ( (v152[0] & 1) == 0 )
                    {
LABEL_169:
                      if ( stru_2A822B0.value )
                      {
LABEL_170:
                        v161[0] = *(_QWORD *)&v99->table_.current_;
                        bucket_count = (volatile signed __int32 *)v99->table_.bucket_count_;
                        v161[1] = bucket_count;
                        if ( bucket_count )
                          _InterlockedAdd(bucket_count + 2, 1u);
                        v104.px = (boost::shared_ptr<RBX::Instance>::element_type *)&k;
                        v104.pn.pi_ = (boost::detail::sp_counted_base *)v161;
                        sanitizeCustomLoadingGui(v104);
                        if ( bucket_count )
                        {
                          if ( !_InterlockedSub(bucket_count + 2, 1u) )
                          {
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 16LL))(bucket_count);
                            if ( !_InterlockedSub(bucket_count + 3, 1u) )
                              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 24LL))(bucket_count);
                          }
                        }
                        v107 = (RBX::Instance *)k._type;
                        if ( k._type )
                        {
                          if ( !this )
                            goto LABEL_181;
                          for ( i = this->parent; i; i = i->parent )
                            this = i;
                          v109 = this->descriptor;
                          v110 = Class_getDescriptorPtr(0);
                          if ( *((unsigned __int16 *)v109 + 363) - (unsigned int)*((unsigned __int16 *)v110 + 363) <= *((unsigned __int16 *)v110 + 364) )
                            inserted = RBX::ServiceProvider::create<RBX::InsertService>((const RBX::ServiceProvider *)this);
                          else
LABEL_181:
                            inserted = 0;
                          RBX::Instance::setParentInternal(v107, inserted, 0);
                        }
                        v158.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)v145;
                        v158.pn.pi_ = v98;
                        if ( v8 )
                          _InterlockedAdd(v8 + 2, 1u);
                        teleportInfoa = *(_OWORD *)&k._type;
                        if ( k.value.holder )
                          _InterlockedAdd((volatile signed __int32 *)&k.value.holder->moveConstruct, 1u);
                        v126.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v158;
                        v126.pn.pi_ = (boost::detail::sp_counted_base *)&teleportInfoa;
                        RBX::Player::onTeleportInternal(
                          v147,
                          RBX::TeleportService_TeleportState::TeleportState_RequestedFromServer,
                          v126,
                          *(boost::shared_ptr<RBX::Instance> *)&v105);
                        v127 = (volatile signed __int32 *)*((_QWORD *)&teleportInfoa + 1);
                        if ( *((_QWORD *)&teleportInfoa + 1) )
                        {
                          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&teleportInfoa + 1) + 8LL), 1u) )
                          {
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v127 + 16LL))(v127);
                            if ( !_InterlockedSub(v127 + 3, 1u) )
                              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v127 + 24LL))(v127);
                          }
                        }
                        v128 = v158.pn.pi_;
                        if ( v158.pn.pi_ )
                        {
                          if ( !_InterlockedSub(&v158.pn.pi_->use_count_, 1u) )
                          {
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v128->_vptr$sp_counted_base + 2))(v128);
                            if ( !_InterlockedSub(&v128->weak_count_, 1u) )
                              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v128->_vptr$sp_counted_base + 3))(v128);
                          }
                        }
                        if ( k._type )
                          RBX::Instance::setParentInternal((RBX::Instance *)k._type, 0, 0);
                        v129 = (volatile signed __int32 *)k.value.holder;
                        if ( k.value.holder )
                        {
                          if ( !_InterlockedSub((volatile signed __int32 *)&k.value.holder->moveConstruct, 1u) )
                          {
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v129 + 16LL))(v129);
                            if ( !_InterlockedSub(v129 + 3, 1u) )
                              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v129 + 24LL))(v129);
                          }
                        }
LABEL_241:
                        if ( ((__int64)rhs.px & 1) != 0 )
                          operator delete(v139);
                        if ( v41 )
                        {
                          if ( !_InterlockedSub(&v41->use_count_, 1u) )
                          {
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
                            if ( !_InterlockedSub(&v41->weak_count_, 1u) )
                              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
                          }
                        }
                        v135 = v149;
                        if ( v149 )
                        {
                          if ( !_InterlockedSub(v149 + 2, 1u) )
                          {
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v135 + 16LL))(v135);
                            if ( !_InterlockedSub(v135 + 3, 1u) )
                              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v135 + 24LL))(v135);
                          }
                        }
                        goto LABEL_251;
                      }
LABEL_185:
                      v159 = *(_QWORD *)&v99->table_.current_;
                      v112 = v99;
                      v113 = (volatile signed __int32 *)v99->table_.bucket_count_;
                      v160 = v113;
                      if ( v113 )
                        _InterlockedAdd(v113 + 2, 1u);
                      v114.px = (boost::shared_ptr<RBX::Instance>::element_type *)&k;
                      v114.pn.pi_ = (boost::detail::sp_counted_base *)&v159;
                      sanitizeCustomLoadingGui(v114);
                      v117 = _mm_load_si128((const __m128i *)&k);
                      *(_OWORD *)&k._type = 0;
                      v118 = (volatile signed __int32 *)v112->table_.bucket_count_;
                      *(__m128i *)&v112->table_.current_ = v117;
                      if ( v118 )
                      {
                        if ( !_InterlockedSub(v118 + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v118 + 16LL))(v118);
                          if ( !_InterlockedSub(v118 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v118 + 24LL))(v118);
                        }
                      }
                      v119 = (volatile signed __int32 *)k.value.holder;
                      if ( k.value.holder )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)&k.value.holder->moveConstruct, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v119 + 16LL))(v119);
                          if ( !_InterlockedSub(v119 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v119 + 24LL))(v119);
                        }
                      }
                      v120 = v160;
                      if ( v160 )
                      {
                        if ( !_InterlockedSub(v160 + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v120 + 16LL))(v120);
                          if ( !_InterlockedSub(v120 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v120 + 24LL))(v120);
                        }
                      }
                      v121 = *(RBX::Instance **)&v112->table_.current_;
                      if ( *(_QWORD *)&v112->table_.current_ )
                      {
                        if ( !this )
                          goto LABEL_204;
                        for ( j = this->parent; j; j = j->parent )
                          this = j;
                        v123 = this->descriptor;
                        v124 = Class_getDescriptorPtr(0);
                        if ( *((unsigned __int16 *)v123 + 363) - (unsigned int)*((unsigned __int16 *)v124 + 363) <= *((unsigned __int16 *)v124 + 364) )
                          v125 = RBX::ServiceProvider::create<RBX::InsertService>((const RBX::ServiceProvider *)this);
                        else
LABEL_204:
                          v125 = 0;
                        RBX::Instance::setParentInternal(v121, v125, 0);
                      }
                      v156.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)v140->_vptr$sp_counted_base;
                      v130 = *(boost::detail::sp_counted_base **)&v140->use_count_;
                      v156.pn.pi_ = v130;
                      if ( v130 )
                        _InterlockedAdd(&v130->use_count_, 1u);
                      v154 = *(RBX::Instance **)&v112->table_.current_;
                      v131 = (volatile signed __int32 *)v112->table_.bucket_count_;
                      v155 = v131;
                      if ( v131 )
                        _InterlockedAdd(v131 + 2, 1u);
                      v132.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v156;
                      v132.pn.pi_ = (boost::detail::sp_counted_base *)&v154;
                      RBX::Player::onTeleportInternal(
                        v147,
                        RBX::TeleportService_TeleportState::TeleportState_RequestedFromServer,
                        v132,
                        *(boost::shared_ptr<RBX::Instance> *)&v115);
                      v133 = v155;
                      if ( v155 )
                      {
                        if ( !_InterlockedSub(v155 + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v133 + 16LL))(v133);
                          if ( !_InterlockedSub(v133 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v133 + 24LL))(v133);
                        }
                      }
                      v134 = v156.pn.pi_;
                      if ( v156.pn.pi_ )
                      {
                        if ( !_InterlockedSub(&v156.pn.pi_->use_count_, 1u) )
                        {
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v134->_vptr$sp_counted_base + 2))(v134);
                          if ( !_InterlockedSub(&v134->weak_count_, 1u) )
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v134->_vptr$sp_counted_base + 3))(v134);
                        }
                      }
                      if ( *(_QWORD *)&v112->table_.current_ )
                        RBX::Instance::setParentInternal(*(RBX::Instance **)&v112->table_.current_, 0, 0);
                      goto LABEL_241;
                    }
LABEL_184:
                    operator delete(v153);
                    if ( stru_2A822B0.value )
                      goto LABEL_170;
                    goto LABEL_185;
                  }
                }
                else
                {
                  if ( v97 )
                  {
                    (*(void (__fastcall **)(char *))(v97 + 16))(v92 + 40);
                    *((_QWORD *)v92 + 4) = 0;
                  }
                  std::string::basic_string(v92 + 40, &rhs);
                  *((_QWORD *)v92 + 4) = &xmmword_29F1EE8;
                  if ( ((__int64)k._type & 1) == 0 )
                    goto LABEL_165;
                }
                operator delete(*(void **)k.value.data);
                goto LABEL_165;
              }
            }
            operator delete(*(void **)k.value.data);
            goto LABEL_107;
          }
          p_k = "Teleport";
          RBX::Analytics::Event::trackEvent("Game", "Teleport", "ToReservedServer", 0, 0);
          v22 = &stru_2A82D38;
        }
      }
      else
      {
        if ( !boost::thread_detail::enter_once_region(&stru_2A82D30) )
          goto LABEL_31;
        p_k = "Teleport";
        RBX::Analytics::Event::trackEvent("Game", "Teleport", "ToPlace", 0, 0);
        v22 = &stru_2A82D30;
      }
      boost::thread_detail::commit_once_region(v22);
      goto LABEL_31;
    }
    PlayerFromCharacter = RBX::Players::getPlayerFromCharacter(*px);
    if ( PlayerFromCharacter )
    {
      v14 = (RBX::Instance *)PlayerFromCharacter;
      RBX::StandardOut::printf(
        MESSAGE_WARNING,
        "Passing Character instance into teleport functions is deprecated. Please use Player instance instead.");
      v10 = v14;
      goto LABEL_14;
    }
    RBX::StandardOut::printf(MESSAGE_WARNING, "Invalid player to teleport.");
  }
  else
  {
    RBX::StandardOut::printf(MESSAGE_WARNING, "Invalid player to teleport.", characterOrPlayerInstance.pn.pi_);
  }
LABEL_251:
  if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
}


// Address: 0x1b57fa0 | Name: _ZN3RBX15TeleportService43ProcessGetPlayerPlaceInstanceResultsSuccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvNS8_10shared_ptrIKNS_10Reflection5TupleEEEEEENS9_IFvS7_EEE
void __fastcall RBX::TeleportService::ProcessGetPlayerPlaceInstanceResultsSuccess(
        RBX::Instance *rdi0,
        unsigned __int8 *a2,
        __int64 *a3,
        __int64 a4)
{
  RBX::Instance *v6; // r15
  std::vector<RBX::Reflection::Variant> *v7; // rbx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  size_t v10; // rdx
  const char *v11; // rbp
  bool v12; // bl
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rbp
  char v14; // r12
  char v15; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rbp
  const RBX::Reflection::Type *v17; // rbx
  boost::detail::sp_counted_base *pi; // rbp
  char v19; // bp
  RBX::DataModel *v20; // r12
  size_t v21; // rdx
  char *v22; // rsi
  bool v23; // zf
  char *v24; // rdi
  bool v25; // r14
  __int64 v26; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v27; // rdi
  void (__fastcall *v28)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v29)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v30)(__m128i *, __m128i *, __int64); // rax
  __int64 v31; // rcx
  __int64 v32; // rbp
  __int64 v33; // rax
  __int64 v34; // rbx
  int v35; // edx
  void *v36; // rcx
  size_t v37; // r8
  const void *v38; // r9
  __int64 v39; // rax
  _QWORD *v40; // rbp
  __int64 v41; // rax
  __int64 v42; // rbx
  int v43; // edx
  void *v44; // rcx
  size_t v45; // r8
  const void *v46; // r9
  __int64 v47; // rax
  __int64 v48; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v49; // rdi
  void (__fastcall *v50)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v51; // rbx
  void (__fastcall *v52)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v53; // rbx
  void (__fastcall *v54)(_QWORD *, _QWORD *, __int64); // rax
  boost::detail::sp_counted_base *v55; // rbx
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Reflection::Tuple> > > > task; // [rsp+0h] [rbp-2E8h] BYREF
  void *v57; // [rsp+30h] [rbp-2B8h]
  boost::shared_ptr<RBX::Reflection::Tuple> v58; // [rsp+40h] [rbp-2A8h] BYREF
  __int128 v59; // [rsp+50h] [rbp-298h] BYREF
  void *v60; // [rsp+60h] [rbp-288h]
  __int64 *v61; // [rsp+68h] [rbp-280h]
  __int64 v62; // [rsp+70h] [rbp-278h]
  __int64 v63; // [rsp+78h] [rbp-270h] BYREF
  __m128i v64; // [rsp+80h] [rbp-268h] BYREF
  __int64 v65; // [rsp+90h] [rbp-258h]
  _QWORD v66[4]; // [rsp+98h] [rbp-250h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+B8h] [rbp-230h] BYREF
  boost::shared_ptr<RBX::Reflection::Tuple> a1; // [rsp+C8h] [rbp-220h] BYREF
  RBX::Instance *context; // [rsp+D8h] [rbp-210h]
  _BYTE v70[16]; // [rsp+E0h] [rbp-208h] BYREF
  void *v71; // [rsp+F0h] [rbp-1F8h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+F8h] [rbp-1F0h] BYREF
  _BYTE v73[24]; // [rsp+100h] [rbp-1E8h] BYREF
  boost::function<void (RBX::DataModel *)> v74; // [rsp+118h] [rbp-1D0h] BYREF
  __int64 v75; // [rsp+138h] [rbp-1B0h] BYREF
  _BYTE v76[40]; // [rsp+140h] [rbp-1A8h] BYREF
  void *ptr; // [rsp+168h] [rbp-180h]
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Reflection::Tuple> > > > v78; // [rsp+170h] [rbp-178h] BYREF
  __int128 v79; // [rsp+1A0h] [rbp-148h] BYREF
  int *v80; // [rsp+1B0h] [rbp-138h] BYREF
  _QWORD v81[8]; // [rsp+1B8h] [rbp-130h] BYREF
  __int128 v82; // [rsp+1F8h] [rbp-F0h]
  void *v83[2]; // [rsp+208h] [rbp-E0h]
  int v84; // [rsp+218h] [rbp-D0h]
  _QWORD v85[18]; // [rsp+220h] [rbp-C8h] BYREF
  int v86; // [rsp+2B0h] [rbp-38h]

  v6 = rdi0;
  v7 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
  std::vector<RBX::Reflection::Variant>::vector(v7, 4u);
  boost::shared_ptr<RBX::Reflection::Tuple>::shared_ptr<RBX::Reflection::Tuple>(&v58, v7);
  task.l_ = 0;
  v57 = 0;
  v59 = 0;
  v60 = 0;
  v8 = *a2;
  if ( (v8 & 1) == 0 )
  {
    if ( v8 >> 1 )
      goto LABEL_3;
LABEL_32:
    std::string::assign(&v59, "Unexpected result");
    v19 = 0;
    goto LABEL_33;
  }
  if ( !*((_QWORD *)a2 + 1) )
    goto LABEL_32;
LABEL_3:
  context = rdi0;
  v80 = &off_28751D8;
  v85[0] = &off_2875320;
  v79 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v85, v81);
  v85[17] = 0;
  v86 = -1;
  *(_QWORD *)&v79 = &off_28751B0;
  v85[0] = off_2875200;
  v80 = &off_28751D8;
  std::streambuf::basic_streambuf(v81);
  v81[0] = &off_28753A8;
  *(_OWORD *)v83 = 0;
  v82 = 0;
  v84 = 24;
  v9 = *a2;
  if ( (v9 & 1) != 0 )
  {
    v10 = *((_QWORD *)a2 + 1);
    v11 = (const char *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v11 = (const char *)(a2 + 1);
    v10 = v9 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v80, v11, v10);
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>();
  std::stringbuf::str((__int64)&task, (__int64)v81);
  v12 = RBX::WebParser::parseJSONTable(
          (const std::string *)&task,
          &valueTable,
          RBX::WebParser::JSONParseCompatibility::Standard);
  if ( ((__int64)task.f_.vtable & 1) != 0 )
    operator delete(*((void **)&task.f_.functor.data + 1));
  if ( v12 )
  {
    v61 = a3;
    *(_OWORD *)&task.f_.functor.obj_ptr = 0u;
    LOBYTE(task.f_.vtable) = 14;
    *(boost::detail::function::vtable_base **)((char *)&task.f_.vtable + 1) = (boost::detail::function::vtable_base *)0x64496563616C50LL;
    v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &valueTable.px->table_,
                  0xB643206B1F6BBD8ALL,
                  (const std::string *)&task,
                  (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
    if ( ((__int64)task.f_.vtable & 1) != 0 )
      operator delete(*((void **)&task.f_.functor.data + 1));
    if ( *(_BYTE *)(*((_QWORD *)&v13.node_->value_base_.data_.data_.align_ + 3) + 53LL) )
    {
      v62 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v13.node_->value_base_.data_.data_.align_
                                                                                 + 3));
      v14 = 1;
    }
    else
    {
      v14 = 0;
    }
    *(_OWORD *)&task.f_.functor.obj_ptr = 0;
    LOBYTE(task.f_.vtable) = 12;
    strcpy((char *)&task.f_.vtable + 1, "GameId");
    v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &valueTable.px->table_,
                  0xA301CC03822D0485LL,
                  (const std::string *)&task,
                  (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
    if ( ((__int64)task.f_.vtable & 1) != 0 )
      operator delete(*((void **)&task.f_.functor.data + 1));
    v17 = (const RBX::Reflection::Type *)*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() == v17 )
    {
      RBX::Reflection::Variant::get<std::string>(
        (__int64)&task,
        (__int64)(&v16.node_->value_base_.data_.data_.align_ + 3));
      a3 = v61;
      if ( ((__int64)task.l_.a1_.t_.px & 1) != 0 )
      {
        *(_BYTE *)v57 = 0;
        task.l_.a1_.t_.pn.pi_ = 0;
      }
      else
      {
        LOWORD(task.l_.a1_.t_.px) = 0;
      }
      std::string::reserve(&task.l_, 0);
      v15 = (v16.node_ != 0) & v14;
      v57 = (void *)*((_QWORD *)&task.f_.functor.data + 1);
      task.l_ = (boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Reflection::Tuple> > >)_mm_loadu_si128((const __m128i *)&task);
    }
    else
    {
      v15 = 0;
      a3 = v61;
    }
  }
  else
  {
    v15 = 0;
  }
  pi = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ )
  {
    if ( !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  *(_QWORD *)&v79 = &off_28751B0;
  v85[0] = off_2875200;
  v80 = &off_28751D8;
  v81[0] = &off_28753A8;
  if ( (v82 & 1) != 0 )
    operator delete(v83[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v79, off_2875218);
  std::ios::~ios();
  v19 = 1;
  v6 = context;
  if ( !v15 )
    goto LABEL_32;
LABEL_33:
  v20 = RBX::DataModel::get(v6);
  if ( v19 )
  {
    v21 = (unsigned __int64)LOBYTE(task.l_.a1_.t_.px) >> 1;
    if ( ((__int64)task.l_.a1_.t_.px & 1) != 0 )
      v21 = (size_t)task.l_.a1_.t_.pn.pi_;
    if ( (xmmword_2A1BF70 & 1) != 0 )
    {
      if ( v21 != *((_QWORD *)&xmmword_2A1BF70 + 1) )
        goto LABEL_76;
    }
    else if ( v21 != (unsigned __int64)(unsigned __int8)xmmword_2A1BF70 >> 1 )
    {
      goto LABEL_76;
    }
    if ( (xmmword_2A1BF70 & 1) != 0 )
    {
      v22 = (char *)qword_2A1BF80;
      v23 = ((__int64)task.l_.a1_.t_.px & 1) == 0;
      if ( ((__int64)task.l_.a1_.t_.px & 1) == 0 )
        goto LABEL_40;
    }
    else
    {
      v22 = (char *)&xmmword_2A1BF70 + 1;
      v23 = ((__int64)task.l_.a1_.t_.px & 1) == 0;
      if ( ((__int64)task.l_.a1_.t_.px & 1) == 0 )
      {
LABEL_40:
        v24 = (char *)&task.l_.a1_.t_.px + 1;
        if ( !v23 )
          goto LABEL_41;
LABEL_71:
        v25 = 1;
        if ( !v21 )
          goto LABEL_77;
        v31 = 0;
        while ( *((_BYTE *)&task.l_.a1_.t_.px + v31 + 1) == v22[v31] )
        {
          if ( (unsigned __int64)LOBYTE(task.l_.a1_.t_.px) >> 1 == ++v31 )
            goto LABEL_77;
        }
LABEL_76:
        v25 = 0;
LABEL_77:
        v32 = *(_QWORD *)v58.px;
        *(_QWORD *)v32 = RBX::Reflection::Type::getSingleton<bool>();
        if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
        {
          *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
          qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
          __cxa_guard_release(&byte_29F1F20);
        }
        v33 = *(_QWORD *)(v32 + 8);
        if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v33 == &xmmword_29F1F08 )
        {
          *(_BYTE *)(v32 + 16) = v25;
        }
        else
        {
          if ( v33 )
          {
            (*(void (__fastcall **)(__int64))(v33 + 16))(v32 + 16);
            *(_QWORD *)(v32 + 8) = 0;
          }
          *(_BYTE *)(v32 + 16) = v25;
          *(_QWORD *)(v32 + 8) = &xmmword_29F1F08;
        }
        v34 = *(_QWORD *)v58.px;
        *(_QWORD *)(v34 + 112) = RBX::Reflection::Type::getSingleton<std::string>();
        if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
        {
          *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
          qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
          __cxa_guard_release(&byte_29F1F00);
        }
        v39 = *(_QWORD *)(v34 + 120);
        if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v39 == &xmmword_29F1EE8 )
        {
          std::string::operator=((soap *)(v34 + 128), (int)&v59, v35, v36, v37, v38);
        }
        else
        {
          if ( v39 )
          {
            (*(void (__fastcall **)(__int64))(v39 + 16))(v34 + 128);
            *(_QWORD *)(v34 + 120) = 0;
          }
          std::string::basic_string(v34 + 128, &v59);
          *(_QWORD *)(v34 + 120) = &xmmword_29F1EE8;
        }
        v40 = *(_QWORD **)v58.px;
        v40[28] = RBX::Reflection::Type::getSingleton<long>();
        if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
        {
          *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
          qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
          __cxa_guard_release(&byte_29F1F80);
        }
        v41 = v40[29];
        if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v41 == &xmmword_29F1F68 )
        {
          v40[30] = v62;
        }
        else
        {
          if ( v41 )
          {
            (*(void (__fastcall **)(_QWORD *))(v41 + 16))(v40 + 30);
            v40[29] = 0;
          }
          v40[30] = v62;
          v40[29] = &xmmword_29F1F68;
        }
        v42 = *(_QWORD *)v58.px;
        *(_QWORD *)(v42 + 336) = RBX::Reflection::Type::getSingleton<std::string>();
        if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
        {
          *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
          qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
          __cxa_guard_release(&byte_29F1F00);
        }
        v47 = *(_QWORD *)(v42 + 344);
        if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v47 == &xmmword_29F1EE8 )
        {
          std::string::operator=((soap *)(v42 + 352), (int)&task.l_, v43, v44, v45, v46);
        }
        else
        {
          if ( v47 )
          {
            (*(void (__fastcall **)(__int64))(v47 + 16))(v42 + 352);
            *(_QWORD *)(v42 + 344) = 0;
          }
          std::string::basic_string(v42 + 352, &task.l_);
          *(_QWORD *)(v42 + 344) = &xmmword_29F1EE8;
        }
        v66[0] = 0;
        v48 = *a3;
        if ( *a3 )
        {
          v66[0] = *a3;
          if ( (v48 & 1) != 0 )
          {
            v66[3] = a3[3];
            *(__m128i *)&v66[1] = _mm_loadu_si128((const __m128i *)(a3 + 1));
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v48 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v66[1], 0);
          }
        }
        a1 = v58;
        if ( v58.pn.pi_ )
          _InterlockedAdd(&v58.pn.pi_->use_count_, 1u);
        boost::bind<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::shared_ptr<RBX::Reflection::Tuple>>(
          &v78,
          task.f_,
          (boost::shared_ptr<RBX::Reflection::Tuple>)__PAIR128__(&a1, v66));
        boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Reflection::Tuple>>>>>(
          &v74,
          task,
          (boost::enable_if_c<true,int>::type)&v78);
        v49.pn.pi_ = (boost::detail::sp_counted_base *)&v74;
        v49.px = v20;
        RBX::DataModel::submitTask(v49, 1u);
        if ( v74.vtable )
        {
          if ( ((__int64)v74.vtable & 1) == 0 )
          {
            v50 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v74.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v50 )
              v50(&v74.functor, &v74.functor, 2);
          }
          v74.vtable = 0;
        }
        v51 = v78.l_.a1_.t_.pn.pi_;
        if ( v78.l_.a1_.t_.pn.pi_ )
        {
          if ( !_InterlockedSub(&v78.l_.a1_.t_.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 2))(v51);
            if ( !_InterlockedSub(&v51->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
          }
        }
        if ( v78.f_.vtable )
        {
          if ( ((__int64)v78.f_.vtable & 1) == 0 )
          {
            v52 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v78.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v52 )
              v52(&v78.f_.functor, &v78.f_.functor, 2);
          }
          v78.f_.vtable = 0;
        }
        v53 = a1.pn.pi_;
        if ( a1.pn.pi_ )
        {
          if ( !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 2))(v53);
            if ( !_InterlockedSub(&v53->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 3))(v53);
          }
        }
        if ( v66[0] )
        {
          if ( (v66[0] & 1) == 0 )
          {
            v54 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v66[0] & 0xFFFFFFFFFFFFFFFELL);
            if ( v54 )
              v54(&v66[1], &v66[1], 2);
          }
          v66[0] = 0;
        }
        goto LABEL_130;
      }
    }
    v24 = (char *)v57;
    if ( !v23 )
    {
LABEL_41:
      if ( v21 )
        v25 = memcmp(v24, v22, v21) == 0;
      else
        v25 = 1;
      goto LABEL_77;
    }
    goto LABEL_71;
  }
  v63 = 0;
  v26 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
  {
    v63 = *(_QWORD *)a4;
    if ( (v26 & 1) != 0 )
    {
      v65 = *(_QWORD *)(a4 + 24);
      v64 = _mm_loadu_si128((const __m128i *)(a4 + 8));
    }
    else
    {
      (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v26 & 0xFFFFFFFFFFFFFFFELL))(a4 + 8, &v64, 0);
    }
  }
  std::string::basic_string(v70, &v59);
  boost::bind<boost::function<void ()(std::string)>,std::string>((__int64)&v75, &v63, (__int64)v70);
  boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(std::string)>,boost::_bi::list1<boost::_bi::value<std::string>>>>(
    taskType,
    (__int64)&v75);
  v27.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
  v27.px = v20;
  RBX::DataModel::submitTask(v27, 1u);
  if ( *(_QWORD *)taskType )
  {
    if ( (taskType[0] & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(v73, v73, 2);
    }
    *(_QWORD *)taskType = 0;
  }
  if ( (v76[24] & 1) != 0 )
    operator delete(ptr);
  if ( v75 )
  {
    if ( (v75 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v75 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(v76, v76, 2);
    }
    v75 = 0;
  }
  if ( (v70[0] & 1) != 0 )
    operator delete(v71);
  if ( !v63 )
  {
LABEL_130:
    if ( (v59 & 1) == 0 )
      goto LABEL_132;
    goto LABEL_131;
  }
  if ( (v63 & 1) == 0 )
  {
    v30 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v63 & 0xFFFFFFFFFFFFFFFELL);
    if ( v30 )
      v30(&v64, &v64, 2);
  }
  v63 = 0;
  if ( (v59 & 1) != 0 )
LABEL_131:
    operator delete(v60);
LABEL_132:
  if ( ((__int64)task.l_.a1_.t_.px & 1) != 0 )
    operator delete(v57);
  v55 = v58.pn.pi_;
  if ( v58.pn.pi_ && !_InterlockedSub(&v58.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 2))(v55);
    if ( !_InterlockedSub(&v55->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 3))(v55);
  }
}


// Address: 0x1b59160 | Name: _ZN3RBX15TeleportService41ProcessGetPlayerPlaceInstanceResultsErrorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvS7_EEE
boost::detail::function::vtable_base *__fastcall RBX::TeleportService::ProcessGetPlayerPlaceInstanceResultsError(
        RBX::Instance *a1,
        __int64 a2,
        __int64 a3)
{
  RBX::DataModel *v4; // r14
  boost::detail::function::vtable_base *v5; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v6; // rdi
  void (__fastcall *v7)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v8)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::function::vtable_base *result; // rax
  RBX::DataModel::Task task; // [rsp+0h] [rbp-A8h] BYREF
  _BYTE v11[16]; // [rsp+20h] [rbp-88h] BYREF
  void *v12; // [rsp+30h] [rbp-78h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v14[24]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v15; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v16[40]; // [rsp+60h] [rbp-48h] BYREF
  void *ptr; // [rsp+88h] [rbp-20h]

  v4 = RBX::DataModel::get(a1);
  task.vtable = 0;
  v5 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    task.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v5 & 1) != 0 )
      task.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v5
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &task.functor,
        0);
  }
  std::string::basic_string(v11, a2);
  boost::bind<boost::function<void ()(std::string)>,std::string>((__int64)&v15, (__int64 *)&task, (__int64)v11);
  boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(std::string)>,boost::_bi::list1<boost::_bi::value<std::string>>>>(
    taskType,
    (__int64)&v15);
  v6.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
  v6.px = v4;
  RBX::DataModel::submitTask(v6, 1u);
  if ( *(_QWORD *)taskType )
  {
    if ( (taskType[0] & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(v14, v14, 2);
    }
    *(_QWORD *)taskType = 0;
  }
  if ( (v16[24] & 1) != 0 )
    operator delete(ptr);
  if ( v15 )
  {
    if ( (v15 & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v15 & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(v16, v16, 2);
    }
    v15 = 0;
  }
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
  result = task.vtable;
  if ( task.vtable && ((__int64)task.vtable & 1) == 0 )
  {
    result = *(boost::detail::function::vtable_base **)((unsigned __int64)task.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( result )
      return (boost::detail::function::vtable_base *)((__int64 (__fastcall *)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))result)(
                                                       &task.functor,
                                                       &task.functor,
                                                       2);
  }
  return result;
}


// Address: 0x1b593e0 | Name: _ZN3RBX15TeleportService25ProcessGrantAccessSuccessEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEENS2_INS1_9unordered13unordered_mapINS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEENS_10Reflection7VariantENS1_4hashISI_EENS3_8equal_toISI_EENS7_INS3_4pairIKSI_SK_EEEEEEEES6_SI_
RBX::Player ***__fastcall RBX::TeleportService::ProcessGrantAccessSuccess(
        RBX::TeleportService *a1,
        RBX::Player ****a2,
        __int64 *a3,
        __int64 a4)
{
  RBX::Player ***result; // rax
  RBX::Player **i; // r12
  RBX::Player *v7; // rbp
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v10; // rax
  boost::detail::sp_counted_base *v11; // rax
  volatile signed __int32 *v12; // r13
  volatile signed __int32 *v13; // rbp
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v15; // rbp
  boost::detail::sp_counted_base *v16; // rbp
  boost::detail::sp_counted_base *v17; // rbp
  boost::shared_ptr<RBX::Instance> customLoadingGUI; // [rsp+0h] [rbp-A8h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > internalJoinData; // [rsp+10h] [rbp-98h] BYREF
  __int64 characterOrPlayerInstance; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v21; // [rsp+28h] [rbp-80h]
  __int128 v22; // [rsp+30h] [rbp-78h] BYREF
  __int128 teleportInfo; // [rsp+40h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Instance> v24; // [rsp+50h] [rbp-58h] BYREF
  RBX::TeleportService *v25; // [rsp+68h] [rbp-40h]
  __int64 v26; // [rsp+70h] [rbp-38h]

  v26 = a4;
  v25 = a1;
  result = *a2;
  for ( i = **a2; i != (*a2)[1]; result = *a2 )
  {
    v7 = *i;
    if ( *i )
    {
      v8 = *((_QWORD *)v7 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::shared_from<RBX::Player>(&customLoadingGUI, v7);
        v24 = customLoadingGUI;
        customLoadingGUI = 0;
        characterOrPlayerInstance = *a3;
        v10 = (volatile signed __int32 *)a3[1];
        v21 = v10;
        if ( v10 )
          _InterlockedAdd(v10 + 2, 1u);
        internalJoinData.px = *(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)v26;
        v11 = *(boost::detail::sp_counted_base **)(v26 + 8);
        internalJoinData.pn.pi_ = v11;
        if ( v11 )
          _InterlockedAdd(&v11->use_count_, 1u);
        teleportInfo = 0;
        v22 = 0;
        RBX::TeleportService::ServerTeleport(
          (RBX::Instance *)v25,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(&characterOrPlayerInstance, &v24),
          (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&teleportInfo, &internalJoinData),
          (__int64)&v22);
        v12 = (volatile signed __int32 *)*((_QWORD *)&v22 + 1);
        if ( *((_QWORD *)&v22 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v22 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
        }
        v13 = (volatile signed __int32 *)*((_QWORD *)&teleportInfo + 1);
        if ( *((_QWORD *)&teleportInfo + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&teleportInfo + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
        }
        pi = internalJoinData.pn.pi_;
        if ( internalJoinData.pn.pi_ )
        {
          if ( !_InterlockedSub(&internalJoinData.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v15 = v21;
        if ( v21 )
        {
          if ( !_InterlockedSub(v21 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          }
        }
        v16 = v24.pn.pi_;
        if ( v24.pn.pi_ )
        {
          if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
            if ( !_InterlockedSub(&v16->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
          }
        }
        v17 = customLoadingGUI.pn.pi_;
        if ( customLoadingGUI.pn.pi_ && !_InterlockedSub(&customLoadingGUI.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
          if ( !_InterlockedSub(&v17->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
        }
      }
    }
    i += 2;
  }
  return result;
}


// Address: 0x1b59790 | Name: _ZN3RBX15TeleportService23ProcessGrantAccessErrorEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEENS2_INS1_9unordered13unordered_mapINS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEENS_10Reflection7VariantENS1_4hashISI_EENS3_8equal_toISI_EENS7_INS3_4pairIKSI_SK_EEEEEEEESI_
// local variable allocation has failed, the output may be wrong!
RBX::Player ***__fastcall RBX::TeleportService::ProcessGrantAccessError(
        __int64 a1,
        RBX::Player ****a2,
        __int64 *a3,
        __int64 a4)
{
  const char *v5; // rcx
  RBX::Player ***result; // rax
  RBX::Player **i; // rbp
  RBX::Player *v8; // rbx
  __int64 v9; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v11; // r8 OVERLAPPED
  volatile signed __int32 *v13; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v14; // rdx
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  __int64 v17; // [rsp+0h] [rbp-58h] BYREF
  volatile signed __int32 *v18; // [rsp+8h] [rbp-50h]
  __int128 teleportInfo; // [rsp+10h] [rbp-48h] BYREF

  if ( (*(_BYTE *)a4 & 1) != 0 )
    v5 = *(const char **)(a4 + 16);
  else
    v5 = (const char *)(a4 + 1);
  RBX::StandardOut::printf(MESSAGE_ERROR, "Teleport to ReservedServer failed : %s", v5);
  result = *a2;
  for ( i = **a2; i != (*a2)[1]; result = *a2 )
  {
    v8 = *i;
    if ( *i )
    {
      v9 = *((_QWORD *)v8 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v17 = *a3;
        v13 = (volatile signed __int32 *)a3[1];
        v18 = v13;
        if ( v13 )
          _InterlockedAdd(v13 + 2, 1u);
        teleportInfo = 0;
        v14.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v17;
        v14.pn.pi_ = (boost::detail::sp_counted_base *)&teleportInfo;
        RBX::Player::onTeleportInternal(
          v8,
          RBX::TeleportService_TeleportState::TeleportState_Failed,
          v14,
          *(boost::shared_ptr<RBX::Instance> *)&v11);
        v15 = (volatile signed __int32 *)*((_QWORD *)&teleportInfo + 1);
        if ( *((_QWORD *)&teleportInfo + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&teleportInfo + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          }
        }
        v16 = v18;
        if ( v18 && !_InterlockedSub(v18 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
    }
    i += 2;
  }
  return result;
}


// Address: 0x1b59950 | Name: _ZN3RBX15TeleportService25initGroupTeleportInfluxDBEN5boost10shared_ptrINSt3__16vectorIlNS3_9allocatorIlEEEEEENS2_INS1_9unordered13unordered_mapINS3_12basic_stringIcNS3_11char_traitsIcEENS5_IcEEEENS_10Reflection7VariantENS1_4hashISF_EENS3_8equal_toISF_EENS5_INS3_4pairIKSF_SH_EEEEEEEEPNS_9DataModelE
void __fastcall RBX::TeleportService::initGroupTeleportInfluxDB(
        boost::shared_ptr<std::vector<long> > userIds,
        boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > teleportInfo,
        RBX::DataModel *dm)
{
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rbp
  _QWORD *v4; // rbp
  _QWORD *i; // r14
  _BYTE *v6; // rsi
  unsigned __int64 v7; // rdx
  char v8; // bl
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **v9; // r14
  unsigned __int64 v10; // rcx
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v11; // r15
  __int64 v12; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v13; // rdi
  _QWORD *v14; // r12
  __int64 v15; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v16; // rdi
  char *v17; // r12
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  __int64 v22; // rax
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v23; // rdi
  char *v24; // rax
  __int64 v25; // rax
  __m128i v26; // [rsp+0h] [rbp-F8h] BYREF
  void *v27; // [rsp+10h] [rbp-E8h]
  char v28; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v29[23]; // [rsp+21h] [rbp-D7h] BYREF
  unsigned __int8 k; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE k_1[69]; // [rsp+41h] [rbp-B7h] BYREF
  __int128 v32; // [rsp+90h] [rbp-68h] BYREF
  void *v33; // [rsp+A0h] [rbp-58h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v34; // [rsp+B0h] [rbp-48h]
  boost::detail::sp_counted_base *pi; // [rsp+B8h] [rbp-40h]
  RBX::Random v36; // [rsp+C0h] [rbp-38h] BYREF

  if ( !teleportInfo.px )
    return;
  px = teleportInfo.px;
  RBX::Random::Random(&v36);
  if ( RBX::Random::nextInteger(&v36, 0, 10000) > dword_2A8228C )
    return;
  v34 = px;
  pi = userIds.pn.pi_;
  v32 = 0;
  v33 = 0;
  v4 = **(_QWORD ***)userIds.px;
  for ( i = *(_QWORD **)(*(_QWORD *)userIds.px + 8LL); i != v4; ++v4 )
  {
    RBX::format((RBX *)&k, "%lld, ", *v4);
    if ( (k & 1) != 0 )
    {
      v6 = *(_BYTE **)&k_1[15];
      v7 = *(_QWORD *)&k_1[7];
    }
    else
    {
      v7 = (unsigned __int64)k >> 1;
      v6 = k_1;
    }
    std::string::append(&v32, v6, v7);
    if ( (k & 1) != 0 )
      operator delete(*(void **)&k_1[15]);
  }
  v26 = 0;
  v27 = 0;
  RBX::Guid::generateStandardGUID((std::string *)&v26);
  v8 = v26.m128i_i8[0] & 1;
  v9 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)pi;
  if ( (v26.m128i_i8[0] & 1) != 0 )
    v10 = v26.m128i_u64[1];
  else
    v10 = (unsigned __int64)v26.m128i_u8[0] >> 1;
  v11 = v34;
  if ( v10 >= 3 )
  {
    std::string::basic_string(&k, &v26, 1, v10 - 2, &v26);
    if ( (v26.m128i_i8[0] & 1) != 0 )
    {
      *(_BYTE *)v27 = 0;
      v26.m128i_i64[1] = 0;
    }
    else
    {
      v26.m128i_i16[0] = 0;
    }
    std::string::reserve(&v26, 0);
    v27 = *(void **)&k_1[15];
    v26 = _mm_loadu_si128((const __m128i *)&k);
    v12 = *(_QWORD *)&v11[38].table_.mlf_;
    v13 = *v9;
    *(_DWORD *)&k_1[11] = 0;
    *(_QWORD *)&k_1[15] = 0;
    k = 20;
    strcpy(k_1, "UniverseId");
    v14 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            v13,
            &k);
    v14[3] = RBX::Reflection::Type::getSingleton<long>();
    if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
    {
      *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
      qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
      __cxa_guard_release(&byte_29F1F80);
    }
    v15 = v14[4];
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v15 == &xmmword_29F1F68 )
    {
      v14[5] = v12;
      if ( (k & 1) == 0 )
        goto LABEL_23;
    }
    else
    {
      if ( v15 )
      {
        (*(void (__fastcall **)(_QWORD *))(v15 + 16))(v14 + 5);
        v14[4] = 0;
      }
      v14[5] = v12;
      v14[4] = &xmmword_29F1F68;
      if ( (k & 1) == 0 )
      {
LABEL_23:
        v16 = *v9;
        *(_QWORD *)&k_1[15] = 25600;
        k = 34;
        *(__m128i *)k_1 = _mm_loadu_si128((const __m128i *)xmmword_465474);
        v17 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        v16,
                        &k);
        *((_QWORD *)v17 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
        if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
        {
          *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
          qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
          __cxa_guard_release(&byte_29F1F00);
        }
        v22 = *((_QWORD *)v17 + 4);
        if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v22 == &xmmword_29F1EE8 )
        {
          std::string::operator=((soap *)(v17 + 40), (int)&v26, v18, v19, v20, v21);
          if ( (k & 1) == 0 )
          {
LABEL_33:
            RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&k, -1);
            RBX::Analytics::InfluxDb::Points::addPoint(
              (RBX::Analytics::InfluxDb::Points *)&k,
              "Step",
              "InitGroupTeleport");
            RBX::Analytics::InfluxDb::Points::addPoint(
              (RBX::Analytics::InfluxDb::Points *)&k,
              "Guid",
              (const std::string *)&v26);
            RBX::Analytics::InfluxDb::Points::addPoint(
              (RBX::Analytics::InfluxDb::Points *)&k,
              "UniverseId",
              *(_QWORD *)&v11[38].table_.mlf_);
            v23 = *v9;
            *(_QWORD *)&v29[7] = 0;
            *(_QWORD *)&v29[15] = 0;
            v28 = 14;
            strcpy(v29, "placeId");
            v24 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                            v23,
                            &v28);
            v25 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(v24 + 24));
            RBX::Analytics::InfluxDb::Points::addPoint(
              (RBX::Analytics::InfluxDb::Points *)&k,
              "DestinationPlaceId",
              v25);
            if ( (v28 & 1) != 0 )
              operator delete(*(void **)&v29[15]);
            RBX::Analytics::InfluxDb::Points::addPoint(
              (RBX::Analytics::InfluxDb::Points *)&k,
              "UserId",
              (const std::string *)&v32);
            *(_QWORD *)&v29[15] = 0;
            v28 = 32;
            *(__m128i *)v29 = _mm_loadu_si128(&xmmword_479892);
            RBX::Analytics::InfluxDb::Points::report(
              (RBX::Analytics::InfluxDb::Points *)&k,
              (const std::string *)&v28,
              10000,
              0);
            if ( (v28 & 1) != 0 )
              operator delete(*(void **)&v29[15]);
            RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&k);
            v8 = v26.m128i_i8[0] & 1;
            goto LABEL_38;
          }
        }
        else
        {
          if ( v22 )
          {
            (*(void (__fastcall **)(char *))(v22 + 16))(v17 + 40);
            *((_QWORD *)v17 + 4) = 0;
          }
          std::string::basic_string(v17 + 40, &v26);
          *((_QWORD *)v17 + 4) = &xmmword_29F1EE8;
          if ( (k & 1) == 0 )
            goto LABEL_33;
        }
        operator delete(*(void **)&k_1[15]);
        goto LABEL_33;
      }
    }
    operator delete(*(void **)&k_1[15]);
    goto LABEL_23;
  }
LABEL_38:
  if ( v8 )
    operator delete(v27);
  if ( (v32 & 1) != 0 )
    operator delete(v33);
}


// Address: 0x1b59f40 | Name: _ZN3RBX15TeleportService23requestGroupTeleportAPIENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS1_6vectorIlNS5_IlEEEEEENS9_INS_5TimerILNS_4Time12SampleMethodE0EEEEENS9_INS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SM_EEEEEEEENS9_INS_8InstanceEEENS8_8functionIFvS7_EEES11_
void __fastcall RBX::TeleportService::requestGroupTeleportAPI(
        RBX::Instance *a1,
        const std::string *a2,
        __int64 *a3,
        RBX::Time **a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8)
{
  RBX::DataModel *v11; // rax
  RBX::DataModel *v12; // r14
  int v13; // r9d
  __int64 v14; // rax
  RBX::Time *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  char *v19; // rdi
  __int64 v20; // rax
  volatile signed __int32 *v21; // rbp
  RBX::Time *v22; // rbx
  void *v23; // rbx
  void (__fastcall *v24)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v25; // rdi
  _QWORD *v26; // r14
  __int64 v27; // rbx
  void **v28; // rbp
  boost::function<void (std::string *,std::exception *)> handler; // [rsp+0h] [rbp-6A8h] BYREF
  __int64 v30; // [rsp+20h] [rbp-688h] BYREF
  volatile signed __int32 *v31; // [rsp+28h] [rbp-680h]
  __int128 v32; // [rsp+30h] [rbp-678h] BYREF
  void *v33; // [rsp+40h] [rbp-668h]
  char v34; // [rsp+48h] [rbp-660h]
  __int128 v35; // [rsp+50h] [rbp-658h] BYREF
  void *v36; // [rsp+60h] [rbp-648h]
  int v37; // [rsp+68h] [rbp-640h]
  __int128 v38; // [rsp+70h] [rbp-638h] BYREF
  char *v39; // [rsp+80h] [rbp-628h]
  bool externalRequest[8]; // [rsp+90h] [rbp-618h] BYREF
  _QWORD v41[3]; // [rsp+98h] [rbp-610h] BYREF
  __int64 *v42; // [rsp+B0h] [rbp-5F8h]
  _QWORD v43[2]; // [rsp+B8h] [rbp-5F0h] BYREF
  char v44[16]; // [rsp+C8h] [rbp-5E0h] BYREF
  __int64 v45; // [rsp+E0h] [rbp-5C8h]
  __int64 v46; // [rsp+E8h] [rbp-5C0h]
  RBX::Time *v47; // [rsp+F0h] [rbp-5B8h]
  RBX::Time *v48; // [rsp+F8h] [rbp-5B0h]
  __int64 v49; // [rsp+100h] [rbp-5A8h]
  __int64 v50; // [rsp+108h] [rbp-5A0h]
  __int64 v51; // [rsp+110h] [rbp-598h]
  __int64 v52; // [rsp+118h] [rbp-590h]
  __int64 v53; // [rsp+120h] [rbp-588h]
  __int128 v54; // [rsp+128h] [rbp-580h] BYREF
  __int64 v55; // [rsp+138h] [rbp-570h]
  __int64 v56; // [rsp+140h] [rbp-568h]
  __int128 v57; // [rsp+148h] [rbp-560h] BYREF
  __int64 v58; // [rsp+158h] [rbp-550h]
  _QWORD v59[2]; // [rsp+160h] [rbp-548h] BYREF
  char v60[16]; // [rsp+170h] [rbp-538h] BYREF
  void *v61; // [rsp+180h] [rbp-528h]
  char v62; // [rsp+188h] [rbp-520h]
  void *v63; // [rsp+198h] [rbp-510h]
  char v64; // [rsp+1A0h] [rbp-508h]
  void *v65; // [rsp+1B0h] [rbp-4F8h]
  char v66; // [rsp+1B8h] [rbp-4F0h]
  void *v67; // [rsp+1C8h] [rbp-4E0h]
  char v68; // [rsp+1D0h] [rbp-4D8h]
  void *v69; // [rsp+1E0h] [rbp-4C8h]
  _BYTE v70[40]; // [rsp+1E8h] [rbp-4C0h] BYREF
  void *v71; // [rsp+210h] [rbp-498h]
  __int64 v72; // [rsp+228h] [rbp-480h]
  __int64 v73; // [rsp+230h] [rbp-478h]
  __int128 v74; // [rsp+240h] [rbp-468h]
  char v75; // [rsp+250h] [rbp-458h]
  void *v76; // [rsp+260h] [rbp-448h]
  __int128 v77; // [rsp+270h] [rbp-438h] BYREF
  void *ptr; // [rsp+280h] [rbp-428h]
  char v79; // [rsp+320h] [rbp-388h] BYREF
  char v80[13]; // [rsp+321h] [rbp-387h] BYREF
  __int16 v81; // [rsp+32Eh] [rbp-37Ah]
  void *v82; // [rsp+330h] [rbp-378h]
  __int128 v83; // [rsp+3D0h] [rbp-2D8h] BYREF
  void *v84; // [rsp+3E0h] [rbp-2C8h]
  __int128 v85; // [rsp+480h] [rbp-228h] BYREF
  void *v86; // [rsp+490h] [rbp-218h]
  _BYTE v87[16]; // [rsp+528h] [rbp-180h] BYREF
  void *v88; // [rsp+538h] [rbp-170h]
  _BYTE v89[216]; // [rsp+5D0h] [rbp-D8h] BYREF

  v42 = a6;
  v11 = RBX::DataModel::get(a1);
  if ( !v11 || !*a4 )
  {
    v39 = (char *)operator new(0x60u);
    v38 = xmmword_3EB170;
    strcpy(v39, "TeleportService:TeleportPartyAsync error: Unknown error when requesting the endpoint.");
    boost::function1<void,std::string>::operator()(a8, &v38);
    if ( (v38 & 1) == 0 )
      return;
    v19 = v39;
    goto LABEL_81;
  }
  v12 = v11;
  v77 = 0;
  ptr = 0;
  strcpy((char *)&v77, "\nhttps");
  getRobloxGameJoinHost();
  v81 = 0;
  v82 = 0;
  v79 = 24;
  strcpy(v80, "/v1/teleport");
  v85 = 0;
  v86 = 0;
  v83 = 0;
  v84 = 0;
  RBX::Url::fromComponents((RBX::Url *)v60);
  if ( (v83 & 1) != 0 )
  {
    operator delete(v84);
    if ( (v85 & 1) == 0 )
    {
LABEL_5:
      if ( (v79 & 1) == 0 )
        goto LABEL_6;
      goto LABEL_28;
    }
  }
  else if ( (v85 & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(v86);
  if ( (v79 & 1) == 0 )
  {
LABEL_6:
    if ( (v87[0] & 1) == 0 )
      goto LABEL_7;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v82);
  if ( (v87[0] & 1) == 0 )
  {
LABEL_7:
    if ( (v77 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
LABEL_29:
  operator delete(v88);
  if ( (v77 & 1) != 0 )
LABEL_8:
    operator delete(ptr);
LABEL_9:
  RBX::Url::asString((RBX::Url *)&v77);
  RBX::Http::Http((RBX::Http *)v70, (const std::string *)&v77, RBX::HttpRequestType::Http_RequestTeleportService);
  if ( (v77 & 1) != 0 )
    operator delete(ptr);
  RBX::weak_from<RBX::DataModel>(&v30, v12);
  v43[0] = v30;
  v43[1] = v31;
  if ( v31 )
    _InterlockedAdd(v31 + 3, 1u);
  std::string::basic_string(v44, a2);
  v45 = *a3;
  v14 = a3[1];
  v46 = v14;
  if ( v14 )
    _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 1u);
  v47 = *a4;
  v15 = a4[1];
  v48 = v15;
  if ( v15 )
    _InterlockedAdd((volatile signed __int32 *)&v15[1], 1u);
  v49 = *a5;
  v16 = a5[1];
  v50 = v16;
  if ( v16 )
    _InterlockedAdd((volatile signed __int32 *)(v16 + 8), 1u);
  v51 = *v42;
  v17 = v42[1];
  v52 = v17;
  if ( v17 )
    _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u);
  v53 = 0;
  v18 = *a7;
  if ( *a7 )
  {
    v53 = *a7;
    if ( (v18 & 1) != 0 )
    {
      v55 = a7[3];
      v54 = *(_OWORD *)(a7 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(a7 + 1, &v54, 0);
    }
  }
  v56 = 0;
  v20 = *a8;
  if ( *a8 )
  {
    v56 = *a8;
    if ( (v20 & 1) != 0 )
    {
      v58 = a8[3];
      v57 = *(_OWORD *)(a8 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v20 & 0xFFFFFFFFFFFFFFFELL))(a8 + 1, &v57, 0);
    }
  }
  LOBYTE(handler.vtable) = 30;
  *(_OWORD *)&handler.functor.obj_ptr = 0x6970416E696F4A65uLL;
  *(boost::detail::function::vtable_base **)((char *)&handler.vtable + 1) = (boost::detail::function::vtable_base *)0x656D61476C6C6143LL;
  v59[0] = *a5;
  v21 = (volatile signed __int32 *)a5[1];
  v59[1] = v21;
  if ( v21 )
    _InterlockedAdd(v21 + 2, 1u);
  RBX::TeleportService::logGroupTeleportInfluxDB(
    (unsigned int)&handler,
    (unsigned int)v59,
    (unsigned int)&v35,
    (unsigned int)&v32,
    0,
    v13,
    handler.vtable,
    handler.functor.obj_ptr,
    *((_DWORD *)&handler.functor.data + 2),
    *(&handler.functor.data + 16),
    v30,
    (void *)v31,
    0,
    0,
    0,
    v34,
    0,
    0,
    0,
    v37,
    v38);
  if ( (v32 & 1) == 0 )
  {
    if ( (v35 & 1) == 0 )
      goto LABEL_40;
LABEL_45:
    operator delete(v36);
    if ( !v21 )
      goto LABEL_46;
    goto LABEL_41;
  }
  operator delete(v33);
  if ( (v35 & 1) != 0 )
    goto LABEL_45;
LABEL_40:
  if ( !v21 )
    goto LABEL_46;
LABEL_41:
  if ( !_InterlockedSub(v21 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
    if ( !_InterlockedSub(v21 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
  }
LABEL_46:
  if ( ((__int64)handler.vtable & 1) != 0 )
    operator delete(*((void **)&handler.functor.data + 1));
  v22 = *a4;
  v22->sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::$_0(
    v89,
    v43);
  RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::$_0(
    &v83,
    v89);
  *(_QWORD *)externalRequest = 0;
  RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::$_0(
    &v85,
    &v83);
  RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::$_0(
    &v79,
    &v85);
  RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::$_0(
    v87,
    &v79);
  RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::$_0(
    &v77,
    v87);
  v23 = operator new(0xA8u);
  RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::$_0(
    v23,
    &v77);
  v41[0] = v23;
  RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::~$_0(&v77);
  RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::~$_0(v87);
  RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::~$_0(&v79);
  *(_QWORD *)externalRequest = off_29564E8;
  RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::~$_0(&v85);
  RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::~$_0(&v83);
  RBX::Http::post((RBX::Http *)v70, a2, (const std::string *)&xmmword_2A1BEA8, 0, (__int64)externalRequest, 0);
  if ( *(_QWORD *)externalRequest )
  {
    if ( !externalRequest[0] )
    {
      v24 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(v41, v41, 2);
    }
    *(_QWORD *)externalRequest = 0;
  }
  RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::~$_0(v89);
  RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::~$_0(v43);
  v25 = v31;
  if ( v31 && !_InterlockedSub(v31 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
  if ( (v75 & 1) != 0 )
    operator delete(v76);
  v26 = (_QWORD *)*((_QWORD *)&v74 + 1);
  if ( *((_QWORD *)&v74 + 1) )
  {
    if ( v73 )
    {
      v27 = v72;
      v28 = *(void ***)(*((_QWORD *)&v74 + 1) + 8 * v72);
      do
      {
        v26[v27] = *v28;
        if ( ((_BYTE)v28[5] & 1) != 0 )
          operator delete(v28[7]);
        if ( ((_BYTE)v28[2] & 1) != 0 )
          operator delete(v28[4]);
        operator delete(v28);
        --v73;
        v28 = (void **)v26[v27];
      }
      while ( v28 );
      v26 = (_QWORD *)*((_QWORD *)&v74 + 1);
    }
    operator delete(v26);
    v74 = 0;
  }
  if ( (v70[24] & 1) != 0 )
  {
    operator delete(v71);
    if ( (v68 & 1) == 0 )
    {
LABEL_70:
      if ( (v66 & 1) == 0 )
        goto LABEL_71;
      goto LABEL_77;
    }
  }
  else if ( (v68 & 1) == 0 )
  {
    goto LABEL_70;
  }
  operator delete(v69);
  if ( (v66 & 1) == 0 )
  {
LABEL_71:
    if ( (v64 & 1) == 0 )
      goto LABEL_72;
    goto LABEL_78;
  }
LABEL_77:
  operator delete(v67);
  if ( (v64 & 1) == 0 )
  {
LABEL_72:
    if ( (v62 & 1) == 0 )
      goto LABEL_73;
LABEL_79:
    operator delete(v63);
    if ( (v60[0] & 1) == 0 )
      return;
    goto LABEL_80;
  }
LABEL_78:
  operator delete(v65);
  if ( (v62 & 1) != 0 )
    goto LABEL_79;
LABEL_73:
  if ( (v60[0] & 1) != 0 )
  {
LABEL_80:
    v19 = (char *)v61;
LABEL_81:
    operator delete(v19);
  }
}


// Address: 0x1b5ad00 | Name: _ZN3RBX15TeleportService24logGroupTeleportInfluxDBENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SD_EEEEEEEES7_S7_l
void __fastcall RBX::TeleportService::logGroupTeleportInfluxDB(
        __int64 a1,
        const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **a2,
        __int64 a3,
        __int64 a4)
{
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v5; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v8; // rbx
  void *v9[4]; // [rsp+0h] [rbp-A8h] BYREF
  _BYTE v10[16]; // [rsp+20h] [rbp-88h] BYREF
  void *v11; // [rsp+30h] [rbp-78h]
  _BYTE v12[16]; // [rsp+38h] [rbp-70h] BYREF
  void *v13; // [rsp+48h] [rbp-60h]
  _BYTE v14[16]; // [rsp+50h] [rbp-58h] BYREF
  void *v15; // [rsp+60h] [rbp-48h]
  _BYTE v16[16]; // [rsp+68h] [rbp-40h] BYREF
  void *v17; // [rsp+78h] [rbp-30h]

  v5 = *a2;
  if ( *a2 )
  {
    BYTE1(v9[2]) = 100;
    WORD1(v9[2]) = 0;
    HIDWORD(v9[2]) = 0;
    strcpy((char *)v9, "\"groupTeleportGu");
    v8.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                 v5,
                 0x85260FAF18000383LL,
                 (const std::string *)v9,
                 (const std::equal_to<std::string > *)&v5->funcs_[(unsigned __int8)v5->current_]).node_;
    if ( ((__int64)v9[0] & 1) != 0 )
      operator delete(v9[2]);
    if ( v8.node_ )
    {
      std::string::basic_string(v16, a1);
      RBX::Reflection::Variant::get<std::string>((__int64)v14, (__int64)(&v8.node_->value_base_.data_.data_.align_ + 3));
      std::string::basic_string(v12, a3);
      std::string::basic_string(v10, a4);
      ((void (__usercall *)(std::string *@<rdi>, std::string *@<rsi>, std::string *@<rdx>, std::string *@<rcx>, _DWORD, char, _DWORD, void *))RBX::TeleportService::logGroupTeleportInfluxDB)(
        (std::string *)v16,
        (std::string *)v14,
        (std::string *)v12,
        (std::string *)v10,
        v9[0],
        (char)v9[1],
        v9[2],
        v9[3]);
      if ( (v10[0] & 1) != 0 )
      {
        operator delete(v11);
        if ( (v12[0] & 1) == 0 )
        {
LABEL_7:
          if ( (v14[0] & 1) == 0 )
            goto LABEL_8;
          goto LABEL_13;
        }
      }
      else if ( (v12[0] & 1) == 0 )
      {
        goto LABEL_7;
      }
      operator delete(v13);
      if ( (v14[0] & 1) == 0 )
      {
LABEL_8:
        if ( (v16[0] & 1) == 0 )
          return;
        goto LABEL_9;
      }
LABEL_13:
      operator delete(v15);
      if ( (v16[0] & 1) == 0 )
        return;
LABEL_9:
      operator delete(v17);
    }
  }
}


// Address: 0x1b5b120 | Name: _ZZN3RBX15TeleportService23requestGroupTeleportAPIENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS1_6vectorIlNS5_IlEEEEEENS9_INS_5TimerILNS_4Time12SampleMethodE0EEEEENS9_INS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SM_EEEEEEEENS9_INS_8InstanceEEENS8_8functionIFvS7_EEES11_EN3$_0C2ERKS12_
__int64 __fastcall RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::$_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 12), 1u);
  std::string::basic_string(a1 + 16, a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v3 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 48) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 64) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  v5 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 80) = v5;
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  v6 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 96) = v6;
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)(v6 + 8), 1u);
  *(_QWORD *)(a1 + 104) = 0;
  v7 = *(_QWORD *)(a2 + 104);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 104) = v7;
    if ( (v7 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
      *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a2 + 112, a1 + 112, 0);
    }
  }
  *(_QWORD *)(a1 + 136) = 0;
  result = *(_QWORD *)(a2 + 136);
  if ( result )
  {
    *(_QWORD *)(a1 + 136) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 160);
      *(_QWORD *)(a1 + 160) = result;
      *(_OWORD *)(a1 + 144) = *(_OWORD *)(a2 + 144);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(
               a2 + 144,
               a1 + 144,
               0);
    }
  }
  return result;
}


// Address: 0x1b5b3c0 | Name: _ZZN3RBX15TeleportService23requestGroupTeleportAPIENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS1_6vectorIlNS5_IlEEEEEENS9_INS_5TimerILNS_4Time12SampleMethodE0EEEEENS9_INS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SM_EEEEEEEENS9_INS_8InstanceEEENS8_8functionIFvS7_EEES11_EN3$_0D2Ev
void __fastcall RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::~$_0(
        __int64 a1)
{
  __int64 v1; // rax
  void (__fastcall *v2)(__int64, __int64, __int64); // rax
  __int64 v3; // rax
  void (__fastcall *v4)(__int64, __int64, __int64); // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rdi

  v1 = *(_QWORD *)(a1 + 136);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(__int64, __int64, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2(a1 + 144, a1 + 144, 2);
    }
    *(_QWORD *)(a1 + 136) = 0;
  }
  v3 = *(_QWORD *)(a1 + 104);
  if ( v3 )
  {
    if ( (v3 & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(__int64, __int64, __int64))(v3 & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(a1 + 112, a1 + 112, 2);
    }
    *(_QWORD *)(a1 + 104) = 0;
  }
  v5 = *(volatile signed __int32 **)(a1 + 96);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = *(volatile signed __int32 **)(a1 + 80);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = *(volatile signed __int32 **)(a1 + 64);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = *(volatile signed __int32 **)(a1 + 48);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 )
    operator delete(*(void **)(a1 + 32));
  v9 = *(volatile signed __int32 **)(a1 + 8);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
}


// Address: 0x1b5b540 | Name: _ZN3RBX15TeleportService32processTeleportPartyAsyncSuccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS1_6vectorIlNS5_IlEEEEEENS9_INS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SH_EEEEEEEENS9_INS_8InstanceEEENS8_8functionIFvS7_EEESW_
void __fastcall RBX::TeleportService::processTeleportPartyAsyncSuccess(
        RBX::Instance *context,
        std::string *rawWebResponse,
        __int64 ***a3,
        const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __m128i *v11; // rax
  __m128i *v12; // rax
  RBX::DataModel *v13; // rax
  __int64 **v14; // rax
  __int64 *v15; // rbp
  __int64 *v16; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > *v17; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v18; // rbp
  const RBX::Reflection::Type *v19; // rbx
  __m128i *v20; // rax
  void *v21; // rdi
  __m128i *v22; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v24; // rbp
  __int64 v25; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v26; // rbp
  const RBX::Reflection::Type *v27; // rbx
  const RBX::Reflection::Type *v28; // rbx
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v29; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v30; // r12
  __m128i *v31; // rax
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // rbx
  const RBX::Reflection::Type *v34; // rbx
  boost::detail::sp_counted_base *v35; // rax
  char *v36; // rbp
  _QWORD *v37; // r15
  __int64 v38; // rax
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v39; // rdi
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rcx
  unsigned __int64 v53; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v54; // rbx
  __int64 v55; // r15
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **v56; // r12
  const RBX::Reflection::Type *v57; // rbp
  char *v58; // rbx
  int v59; // edx
  void *v60; // rcx
  size_t v61; // r8
  const void *v62; // r9
  __int64 v63; // rax
  unsigned __int64 v64; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v65; // rdi
  char *v66; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v67; // rbx
  __m128i *v68; // rax
  char *v69; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v70; // rdi
  char *v71; // rbx
  int v72; // edx
  void *v73; // rcx
  size_t v74; // r8
  const void *v75; // r9
  __int64 v76; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v77; // rdi
  _QWORD *v78; // rbx
  __int64 v79; // rax
  volatile signed __int32 *v80; // rax
  boost::detail::sp_counted_base *v81; // rax
  volatile signed __int32 *v82; // rbp
  volatile signed __int32 *v83; // rbx
  boost::detail::sp_counted_base *v84; // rbx
  volatile signed __int32 *v85; // rbx
  boost::detail::sp_counted_base *v86; // rbx
  boost::detail::sp_counted_base *v87; // rbx
  RBX *exception; // rbp
  __m256i customLoadingGUI; // [rsp+0h] [rbp-218h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > k[2]; // [rsp+20h] [rbp-1F8h] BYREF
  __m128i v91; // [rsp+40h] [rbp-1D8h] BYREF
  void *ptr; // [rsp+50h] [rbp-1C8h]
  __int128 v93; // [rsp+60h] [rbp-1B8h] BYREF
  void *v94; // [rsp+70h] [rbp-1A8h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > rhs; // [rsp+80h] [rbp-198h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v96; // [rsp+90h] [rbp-188h]
  volatile signed __int32 *v97; // [rsp+98h] [rbp-180h]
  __int128 v98; // [rsp+A0h] [rbp-178h] BYREF
  void *v99; // [rsp+B0h] [rbp-168h]
  __int128 v100; // [rsp+C0h] [rbp-158h] BYREF
  void *v101; // [rsp+D0h] [rbp-148h]
  __int128 v102; // [rsp+E0h] [rbp-138h] BYREF
  void *v103; // [rsp+F0h] [rbp-128h]
  __int128 v104; // [rsp+100h] [rbp-118h] BYREF
  void *v105; // [rsp+110h] [rbp-108h]
  __int64 v106; // [rsp+120h] [rbp-F8h]
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **v107; // [rsp+128h] [rbp-F0h]
  RBX::TeleportService *v108; // [rsp+130h] [rbp-E8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v109; // [rsp+138h] [rbp-E0h]
  volatile signed __int32 *v110; // [rsp+140h] [rbp-D8h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+148h] [rbp-D0h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *teleportInfo; // [rsp+158h] [rbp-C0h] BYREF
  volatile signed __int32 *v113; // [rsp+160h] [rbp-B8h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v114; // [rsp+168h] [rbp-B0h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *playerIds; // [rsp+178h] [rbp-A0h] BYREF
  volatile signed __int32 *v116; // [rsp+180h] [rbp-98h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v117; // [rsp+188h] [rbp-90h] BYREF
  __int64 v118; // [rsp+198h] [rbp-80h]
  _QWORD *v119; // [rsp+1A0h] [rbp-78h]
  __int128 v120; // [rsp+1A8h] [rbp-70h] BYREF
  void *v121; // [rsp+1B8h] [rbp-60h]
  __int128 v122; // [rsp+1C0h] [rbp-58h] BYREF
  void *v123; // [rsp+1D0h] [rbp-48h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v124; // [rsp+1D8h] [rbp-40h]
  volatile signed __int32 *v125; // [rsp+1E0h] [rbp-38h]

  v11 = (__m128i *)operator new(0x20u);
  ptr = v11;
  v91 = (__m128i)xmmword_3E9C50;
  strcpy(&v11->m128i_i8[13], "InitiatedSuccess");
  *v11 = _mm_loadu_si128((const __m128i *)&xmmword_3F48D3);
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v91, 1, 0);
  if ( (v91.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  v91 = 0;
  ptr = 0;
  v104 = 0;
  v105 = 0;
  v12 = (__m128i *)operator new(0x60u);
  v105 = v12;
  v104 = xmmword_3E54A0;
  strcpy(v12[1].m128i_i8, "TeleportPartyAsync error: Unknown error when processing success response.");
  *v12 = _mm_loadu_si128((const __m128i *)&xmmword_465486);
  v13 = RBX::DataModel::get(context);
  v119 = a6;
  if ( !v13 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "DataModel null when processing group teleporting success response");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v14 = *a3;
  if ( *a3 )
  {
    v107 = a4;
    v118 = a5;
    v108 = (RBX::TeleportService *)context;
    v15 = *v14;
    v16 = v14[1];
    if ( *v14 != v16 )
    {
      v17 = (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > *)((char *)v108 + 224);
      do
      {
        customLoadingGUI.m256i_i64[0] = *v15;
        boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::erase_key(
          v17,
          customLoadingGUI.m256i_i64);
        ++v15;
      }
      while ( v16 != v15 );
    }
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>();
    if ( !RBX::WebParser::parseJSONTable(rawWebResponse, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard) )
    {
      v102 = 0;
      v103 = 0;
      v22 = (__m128i *)operator new(0x50u);
      v103 = v22;
      v102 = xmmword_3EA090;
      strcpy(v22[1].m128i_i8, "TeleportPartyAsync error: Could not parse JSON result.");
      *v22 = _mm_loadu_si128((const __m128i *)&xmmword_46F631);
      boost::function1<void,std::string>::operator()(a7, &v102);
      if ( (v102 & 1) != 0 )
      {
        v21 = v103;
        goto LABEL_20;
      }
LABEL_21:
      pi = valueTable.pn.pi_;
      if ( valueTable.pn.pi_ )
      {
        if ( !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
LABEL_25:
      if ( (v104 & 1) == 0 )
        goto LABEL_27;
      goto LABEL_26;
    }
    *(_OWORD *)&customLoadingGUI.m256i_u64[1] = 0;
    customLoadingGUI.m256i_i8[0] = 12;
    strcpy(&customLoadingGUI.m256i_i8[1], "gameId");
    v18.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &valueTable.px->table_,
                  0xD54713B4347698B7LL,
                  (const std::string *)&customLoadingGUI,
                  (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
    if ( (customLoadingGUI.m256i_i8[0] & 1) != 0 )
      operator delete((void *)customLoadingGUI.m256i_i64[2]);
    if ( !v18.node_
      || (v19 = (const RBX::Reflection::Type *)*((_QWORD *)&v18.node_->value_base_.data_.data_.align_ + 3),
          RBX::Reflection::Type::getSingleton<std::string>() != v19) )
    {
LABEL_13:
      v100 = 0;
      v101 = 0;
      v20 = (__m128i *)operator new(0x40u);
      v101 = v20;
      v100 = xmmword_3E4980;
      strcpy(v20[1].m128i_i8, "TeleportPartyAsync error: No gameId returned.");
      *v20 = _mm_loadu_si128((const __m128i *)&xmmword_3EF4EA);
      boost::function1<void,std::string>::operator()(a7, &v100);
      if ( (v100 & 1) != 0 )
      {
        v21 = v101;
LABEL_20:
        operator delete(v21);
        goto LABEL_21;
      }
      goto LABEL_21;
    }
    v24 = &v18.node_->value_base_.data_.data_.align_ + 3;
    RBX::Reflection::Variant::get<std::string>((__int64)&customLoadingGUI, (__int64)v24);
    if ( (customLoadingGUI.m256i_i8[0] & 1) != 0 )
    {
      v25 = customLoadingGUI.m256i_i64[1];
      operator delete((void *)customLoadingGUI.m256i_i64[2]);
      if ( !v25 )
        goto LABEL_13;
    }
    else if ( !((unsigned __int64)customLoadingGUI.m256i_u8[0] >> 1) )
    {
      goto LABEL_13;
    }
    RBX::Reflection::Variant::get<std::string>((__int64)&customLoadingGUI, (__int64)v24);
    if ( (v91.m128i_i8[0] & 1) != 0 )
    {
      *(_BYTE *)ptr = 0;
      v91.m128i_i64[1] = 0;
    }
    else
    {
      v91.m128i_i16[0] = 0;
    }
    std::string::reserve(&v91, 0);
    ptr = (void *)customLoadingGUI.m256i_i64[2];
    v91 = _mm_loadu_si128((const __m128i *)&customLoadingGUI);
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
    *(_OWORD *)&customLoadingGUI.m256i_u64[1] = 0u;
    customLoadingGUI.m256i_i8[0] = 14;
    *(__int64 *)((char *)customLoadingGUI.m256i_i64 + 1) = 0x737265626D656DLL;
    v26.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &valueTable.px->table_,
                  0x1A6B34DFDBF2BCE4uLL,
                  (const std::string *)&customLoadingGUI,
                  (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
    if ( (customLoadingGUI.m256i_i8[0] & 1) != 0 )
      operator delete((void *)customLoadingGUI.m256i_i64[2]);
    if ( !v26.node_ )
      goto LABEL_45;
    v27 = (const RBX::Reflection::Type *)*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v27 )
      goto LABEL_45;
    v28 = (const RBX::Reflection::Type *)*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v28 )
      RBX::throw_runtime_error("Variant cast failed");
    v29 = (boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 4);
    v30 = &v26.node_->value_base_.data_.data_.align_ + 5;
    if ( v29 )
      v29 = &v26.node_->value_base_.data_.data_.align_ + 5;
    if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) == **(_QWORD **)v29 )
    {
LABEL_45:
      v98 = 0;
      v99 = 0;
      v31 = (__m128i *)operator new(0x50u);
      v99 = v31;
      v98 = xmmword_3E7290;
      strcpy(v31[1].m128i_i8, "TeleportPartyAsync error: No members returned from backend.");
      *v31 = _mm_loadu_si128((const __m128i *)&xmmword_437CEE);
      boost::function1<void,std::string>::operator()(a7, &v98);
      if ( (v98 & 1) != 0 )
        operator delete(v99);
LABEL_47:
      v32 = v97;
      if ( v97 )
      {
        if ( !_InterlockedSub(v97 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
          if ( !_InterlockedSub(v32 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
        }
      }
      v33 = v110;
      if ( v110 )
      {
        if ( !_InterlockedSub(v110 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
          if ( !_InterlockedSub(v33 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
        }
      }
      goto LABEL_21;
    }
    v34 = (const RBX::Reflection::Type *)*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v34 )
      RBX::throw_runtime_error("Variant cast failed");
    if ( !*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 4) )
      v30 = 0;
    rhs.px = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *)*v30;
    v35 = (boost::detail::sp_counted_base *)v30[1];
    rhs.pn.pi_ = v35;
    if ( v35 )
      _InterlockedAdd(&v35->use_count_, 1u);
    *(_OWORD *)&customLoadingGUI.m256i_u64[1] = 0u;
    customLoadingGUI.m256i_i8[0] = 14;
    *(__int64 *)((char *)customLoadingGUI.m256i_i64 + 1) = 0x737265626D654DLL;
    v36 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    v109,
                    &customLoadingGUI);
    *((_QWORD *)v36 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
      (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v36 + 32),
      &rhs);
    if ( (customLoadingGUI.m256i_i8[0] & 1) != 0 )
      operator delete((void *)customLoadingGUI.m256i_i64[2]);
    v106 = RBX::Time::epochTimeMs();
    *(_OWORD *)&customLoadingGUI.m256i_u64[1] = 0x6500u;
    customLoadingGUI.m256i_i8[0] = 18;
    *(__int64 *)((char *)customLoadingGUI.m256i_i64 + 1) = 0x6D69547472617473LL;
    v37 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            v96,
            &customLoadingGUI);
    v37[3] = RBX::Reflection::Type::getSingleton<long>();
    if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
    {
      *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
      qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
      __cxa_guard_release(&byte_29F1F80);
    }
    v38 = v37[4];
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v38 == &xmmword_29F1F68 )
    {
      v37[5] = v106;
    }
    else
    {
      if ( v38 )
      {
        (*(void (__fastcall **)(_QWORD *))(v38 + 16))(v37 + 5);
        v37[4] = 0;
      }
      v37[5] = v106;
      v37[4] = &xmmword_29F1F68;
    }
    if ( (customLoadingGUI.m256i_i8[0] & 1) != 0 )
      operator delete((void *)customLoadingGUI.m256i_i64[2]);
    v39 = *v107;
    customLoadingGUI.m256i_i64[2] = 25600;
    customLoadingGUI.m256i_i8[0] = 34;
    *(__m128i *)&customLoadingGUI.m256i_i8[1] = _mm_loadu_si128((const __m128i *)xmmword_465474);
    v40 = (customLoadingGUI.m256i_i8[2] + 0x2853A3E041LL)
        ^ 0x9E377A20LL
        ^ (customLoadingGUI.m256i_i8[3]
         + (((customLoadingGUI.m256i_i8[2] + 0x2853A3E041LL) ^ 0x9E377A20uLL) >> 2)
         + (((customLoadingGUI.m256i_i8[2] + 0x2853A3E041LL) ^ 0x9E377A20LL) << 6)
         + 2654435769LL)
        ^ (customLoadingGUI.m256i_i8[4]
         + (((customLoadingGUI.m256i_i8[2] + 0x2853A3E041LL)
           ^ 0x9E377A20LL
           ^ (customLoadingGUI.m256i_i8[3]
            + (((customLoadingGUI.m256i_i8[2] + 0x2853A3E041LL) ^ 0x9E377A20uLL) >> 2)
            + (((customLoadingGUI.m256i_i8[2] + 0x2853A3E041LL) ^ 0x9E377A20LL) << 6)
            + 2654435769LL)) >> 2)
         + (((customLoadingGUI.m256i_i8[2] + 0x2853A3E041LL)
           ^ 0x9E377A20LL
           ^ (customLoadingGUI.m256i_i8[3]
            + (((customLoadingGUI.m256i_i8[2] + 0x2853A3E041LL) ^ 0x9E377A20uLL) >> 2)
            + (((customLoadingGUI.m256i_i8[2] + 0x2853A3E041LL) ^ 0x9E377A20LL) << 6)
            + 2654435769LL)) << 6)
         + 2654435769u);
    v41 = v40 ^ (customLoadingGUI.m256i_i8[5] + (v40 >> 2) + (v40 << 6) + 2654435769u);
    v42 = v41 ^ (customLoadingGUI.m256i_i8[6] + (v41 >> 2) + (v41 << 6) + 2654435769u);
    v43 = v42 ^ (customLoadingGUI.m256i_i8[7] + (v42 >> 2) + (v42 << 6) + 2654435769u);
    v44 = v43 ^ (customLoadingGUI.m256i_i8[8] + (v43 >> 2) + (v43 << 6) + 2654435769u);
    v45 = v44 ^ (customLoadingGUI.m256i_i8[9] + (v44 >> 2) + (v44 << 6) + 2654435769u);
    v46 = v45 ^ (customLoadingGUI.m256i_i8[10] + (v45 >> 2) + (v45 << 6) + 2654435769u);
    v47 = v46 ^ (customLoadingGUI.m256i_i8[11] + (v46 >> 2) + (v46 << 6) + 2654435769u);
    v48 = v47 ^ (customLoadingGUI.m256i_i8[12] + (v47 >> 2) + (v47 << 6) + 2654435769u);
    v49 = v48 ^ (customLoadingGUI.m256i_i8[13] + (v48 >> 2) + (v48 << 6) + 2654435769u);
    v50 = v49 ^ (customLoadingGUI.m256i_i8[14] + (v49 >> 2) + (v49 << 6) + 2654435769u);
    v51 = v50 ^ (customLoadingGUI.m256i_i8[15] + (v50 >> 2) + (v50 << 6) + 2654435769u);
    v52 = v51 ^ (customLoadingGUI.m256i_i8[16] + (v51 >> 2) + (v51 << 6) + 2654435769u);
    v53 = 21
        * ((265
          * ((~(v52 ^ ((v52 >> 2) + (v52 << 6) + 2654435769u + 100))
            + ((v52 ^ ((v52 >> 2) + (v52 << 6) + 2654435769u + 100)) << 21))
           ^ ((~(v52 ^ ((v52 >> 2) + (v52 << 6) + 2654435769u + 100))
             + ((v52 ^ ((v52 >> 2) + (v52 << 6) + 2654435769u + 100)) << 21)) >> 24)))
         ^ ((265
           * ((~(v52 ^ ((v52 >> 2) + (v52 << 6) + 2654435769u + 100))
             + ((v52 ^ ((v52 >> 2) + (v52 << 6) + 2654435769u + 100)) << 21))
            ^ ((~(v52 ^ ((v52 >> 2) + (v52 << 6) + 2654435769u + 100))
              + ((v52 ^ ((v52 >> 2) + (v52 << 6) + 2654435769u + 100)) << 21)) >> 24))) >> 14));
    v54.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v39,
                  2147483649u * (v53 ^ (v53 >> 28)),
                  (const std::string *)&customLoadingGUI,
                  (const std::equal_to<std::string > *)&v39->funcs_[(unsigned __int8)v39->current_]).node_;
    v55 = v118;
    if ( (customLoadingGUI.m256i_i8[0] & 1) != 0 )
      operator delete((void *)customLoadingGUI.m256i_i64[2]);
    v56 = v107;
    if ( !v54.node_
      || (v57 = (const RBX::Reflection::Type *)*((_QWORD *)&v54.node_->value_base_.data_.data_.align_ + 3),
          RBX::Reflection::Type::getSingleton<std::string>() != v57) )
    {
LABEL_84:
      v64 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)rhs.px + 1) - *(_QWORD *)rhs.px) >> 4);
      k[1].px = 0;
      LOBYTE(k[0].px) = 32;
      *(__m128i *)((char *)k + 1) = _mm_loadu_si128((const __m128i *)&xmmword_3FA197);
      getGroupTeleportMetricsSizeCategory((__int64)&customLoadingGUI, v64, (unsigned __int8 *)k);
      if ( ((__int64)k[0].px & 1) != 0 )
        operator delete(k[1].px);
      if ( (customLoadingGUI.m256i_i8[0] & 1) != 0 )
      {
        if ( !customLoadingGUI.m256i_i64[1] )
        {
LABEL_91:
          memset(k, 0, 24);
          v65 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)*v56;
          *((_QWORD *)&v93 + 1) = 25856;
          v94 = 0;
          LOBYTE(v93) = 18;
          *(_QWORD *)((char *)&v93 + 1) = 0x6D614E6E77617073LL;
          v66 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          v65,
                          &v93);
          *((_QWORD *)v66 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
          rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
            (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v66 + 32),
            (std::string *)k);
          if ( (v93 & 1) != 0 )
            operator delete(v94);
          if ( ((__int64)k[0].px & 1) != 0 )
            operator delete(k[1].px);
          memset(k, 0, 24);
          v67 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)*v56;
          v93 = 0;
          v94 = 0;
          v68 = (__m128i *)operator new(0x20u);
          v94 = v68;
          v93 = *(_OWORD *)&userJoinData.vtable;
          *v68 = _mm_loadu_si128((const __m128i *)&xmmword_3EF4C4);
          strcpy(v68[1].m128i_i8, "cessCode");
          v69 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          v67,
                          &v93);
          *((_QWORD *)v69 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
          rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
            (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v69 + 32),
            (std::string *)k);
          if ( (v93 & 1) != 0 )
            operator delete(v94);
          if ( ((__int64)k[0].px & 1) != 0 )
            operator delete(k[1].px);
          v70 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)*v56;
          HIDWORD(k[0].pn.pi_) = 0;
          k[1].px = 0;
          LOBYTE(k[0].px) = 20;
          strcpy((char *)&k[0].px + 1, "instanceId");
          v71 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          v70,
                          k);
          *((_QWORD *)v71 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
          if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
          {
            *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
            qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
            __cxa_guard_release(&byte_29F1F00);
          }
          v76 = *((_QWORD *)v71 + 4);
          if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v76 == &xmmword_29F1EE8 )
          {
            std::string::operator=((soap *)(v71 + 40), (int)&v91, v72, v73, v74, v75);
            if ( ((__int64)k[0].px & 1) == 0 )
              goto LABEL_107;
          }
          else
          {
            if ( v76 )
            {
              (*(void (__fastcall **)(char *))(v76 + 16))(v71 + 40);
              *((_QWORD *)v71 + 4) = 0;
            }
            std::string::basic_string(v71 + 40, &v91);
            *((_QWORD *)v71 + 4) = &xmmword_29F1EE8;
            if ( ((__int64)k[0].px & 1) == 0 )
            {
LABEL_107:
              v77 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)*v56;
              HIWORD(k[0].pn.pi_) = 0;
              k[1].px = 0;
              LOBYTE(k[0].px) = 24;
              strcpy((char *)&k[0].px + 1, "teleportType");
              v78 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      v77,
                      k);
              v78[3] = RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton();
              if ( !(_BYTE)byte_2A831A8 && __cxa_guard_acquire(&byte_2A831A8) )
              {
                xmmword_2A83190 = (__int128)_mm_unpacklo_epi64(
                                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::construct_func,
                                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::moveConstruct_func);
                qword_2A831A0 = (__int64)rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::destruct_func;
                __cxa_guard_release(&byte_2A831A8);
              }
              v79 = v78[4];
              if ( (__int128 *)v79 == &xmmword_2A83190 )
              {
                *((_DWORD *)v78 + 10) = 1;
                if ( ((__int64)k[0].px & 1) == 0 )
                  goto LABEL_113;
              }
              else
              {
                if ( v79 )
                {
                  (*(void (__fastcall **)(_QWORD *))(v79 + 16))(v78 + 5);
                  v78[4] = 0;
                }
                *((_DWORD *)v78 + 10) = 1;
                v78[4] = &xmmword_2A83190;
                if ( ((__int64)k[0].px & 1) == 0 )
                  goto LABEL_113;
              }
              operator delete(k[1].px);
LABEL_113:
              std::string::basic_string(&v120, &v91);
              boost::function1<void,std::string>::operator()(v119, &v120);
              if ( (v120 & 1) != 0 )
                operator delete(v121);
              k[1].px = (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)0x6465747200LL;
              LOBYTE(k[0].px) = 40;
              *(__m128i *)((char *)k + 1) = _mm_loadu_si128((const __m128i *)&xmmword_4190DB);
              RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)k, 1, 0);
              if ( ((__int64)k[0].px & 1) != 0 )
                operator delete(k[1].px);
              v117 = rhs;
              if ( rhs.pn.pi_ )
                _InterlockedAdd(&rhs.pn.pi_->use_count_, 1u);
              playerIds = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)*v56;
              v80 = (volatile signed __int32 *)v56[1];
              v116 = v80;
              if ( v80 )
                _InterlockedAdd(v80 + 2, 1u);
              v114.px = *(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)v55;
              v81 = *(boost::detail::sp_counted_base **)(v55 + 8);
              v114.pn.pi_ = v81;
              if ( v81 )
                _InterlockedAdd(&v81->use_count_, 1u);
              teleportInfo = v96;
              v113 = v97;
              if ( v97 )
                _InterlockedAdd(v97 + 2, 1u);
              v82 = v110;
              v124 = v109;
              v125 = v110;
              if ( v110 )
                _InterlockedAdd(v110 + 2, 1u);
              RBX::TeleportService::teleportPartyUsers(
                v108,
                (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(&playerIds, &v117),
                (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&teleportInfo, &v114),
                *(boost::shared_ptr<RBX::Instance> *)customLoadingGUI.m256i_i8,
                *(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&customLoadingGUI.m256i_u64[2],
                k[0]);
              if ( v82 )
              {
                if ( !_InterlockedSub(v82 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 16LL))(v82);
                  if ( !_InterlockedSub(v82 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 24LL))(v82);
                }
              }
              v83 = v113;
              if ( v113 )
              {
                if ( !_InterlockedSub(v113 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 16LL))(v83);
                  if ( !_InterlockedSub(v83 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 24LL))(v83);
                }
              }
              v84 = v114.pn.pi_;
              if ( v114.pn.pi_ )
              {
                if ( !_InterlockedSub(&v114.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v84->_vptr$sp_counted_base + 2))(v84);
                  if ( !_InterlockedSub(&v84->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v84->_vptr$sp_counted_base + 3))(v84);
                }
              }
              v85 = v116;
              if ( v116 )
              {
                if ( !_InterlockedSub(v116 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 16LL))(v85);
                  if ( !_InterlockedSub(v85 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 24LL))(v85);
                }
              }
              v86 = v117.pn.pi_;
              if ( v117.pn.pi_ )
              {
                if ( !_InterlockedSub(&v117.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v86->_vptr$sp_counted_base + 2))(v86);
                  if ( !_InterlockedSub(&v86->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v86->_vptr$sp_counted_base + 3))(v86);
                }
              }
              if ( (customLoadingGUI.m256i_i8[0] & 1) != 0 )
                operator delete((void *)customLoadingGUI.m256i_i64[2]);
              v87 = rhs.pn.pi_;
              if ( rhs.pn.pi_ )
              {
                if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v87->_vptr$sp_counted_base + 2))(v87);
                  if ( !_InterlockedSub(&v87->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v87->_vptr$sp_counted_base + 3))(v87);
                }
              }
              goto LABEL_47;
            }
          }
          operator delete(k[1].px);
          goto LABEL_107;
        }
      }
      else if ( !((unsigned __int64)customLoadingGUI.m256i_u8[0] >> 1) )
      {
        goto LABEL_91;
      }
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&customLoadingGUI, 1, 0);
      goto LABEL_91;
    }
    RBX::Reflection::Variant::get<std::string>(
      (__int64)&customLoadingGUI,
      (__int64)(&v54.node_->value_base_.data_.data_.align_ + 3));
    memset(k, 0, 24);
    LOBYTE(k[0].px) = 8;
    strcpy((char *)&k[0].px + 1, "guid");
    v58 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    v96,
                    k);
    *((_QWORD *)v58 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    v63 = *((_QWORD *)v58 + 4);
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v63 == &xmmword_29F1EE8 )
    {
      std::string::operator=((soap *)(v58 + 40), (int)&customLoadingGUI, v59, v60, v61, v62);
      if ( ((__int64)k[0].px & 1) == 0 )
        goto LABEL_82;
    }
    else
    {
      if ( v63 )
      {
        (*(void (__fastcall **)(char *))(v63 + 16))(v58 + 40);
        *((_QWORD *)v58 + 4) = 0;
      }
      std::string::basic_string(v58 + 40, &customLoadingGUI);
      *((_QWORD *)v58 + 4) = &xmmword_29F1EE8;
      if ( ((__int64)k[0].px & 1) == 0 )
        goto LABEL_82;
    }
    operator delete(k[1].px);
LABEL_82:
    if ( (customLoadingGUI.m256i_i8[0] & 1) != 0 )
      operator delete((void *)customLoadingGUI.m256i_i64[2]);
    goto LABEL_84;
  }
  std::string::basic_string(&v122, &v104);
  boost::function1<void,std::string>::operator()(a7, &v122);
  if ( (v122 & 1) == 0 )
    goto LABEL_25;
  operator delete(v123);
  if ( (v104 & 1) != 0 )
LABEL_26:
    operator delete(v105);
LABEL_27:
  if ( (v91.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1b5ce70 | Name: _ZN3RBX15TeleportService18teleportPartyUsersEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEENS2_INS1_9unordered13unordered_mapINS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEES6_NS1_4hashISI_EENS3_8equal_toISI_EENS7_INS3_4pairIKSI_S6_EEEEEEEENS2_INS_8InstanceEEESS_SS_
void __fastcall RBX::TeleportService::teleportPartyUsers(
        RBX::Instance *this,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > playerIds,
        boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > teleportInfo,
        _QWORD *a4)
{
  boost::detail::sp_counted_base *v5; // r12
  RBX::Instance *parent; // rax
  RBX::Instance *v7; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 *v10; // rax
  __int64 v11; // r14
  __int64 v12; // r14
  const RBX::Reflection::Type *type; // rax
  void (__fastcall **v14)(__int64, char *); // rcx
  const rbx::implementation::type_holder *v15; // rcx
  int64_t v16; // rax
  volatile signed __int32 *v17; // rax
  boost::detail::sp_counted_base *bucket_count; // rax
  volatile signed __int32 *v19; // rax
  volatile signed __int32 *v20; // rax
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbx
  boost::detail::sp_counted_base *v23; // rbx
  volatile signed __int32 *v24; // rbx
  boost::detail::sp_counted_base *v25; // rbx
  _QWORD *v26; // r12
  __int64 v27; // r15
  __int64 v28; // rax
  boost::detail::sp_counted_base *v29; // rbx
  boost::detail::sp_counted_base *v30; // rbx
  __int64 v31; // rax
  boost::detail::sp_counted_base *pi; // [rsp+8h] [rbp-190h]
  boost::shared_ptr<RBX::Instance> v33; // [rsp+10h] [rbp-188h] BYREF
  __int128 v34; // [rsp+20h] [rbp-178h] BYREF
  void *v35; // [rsp+30h] [rbp-168h]
  __int64 v36; // [rsp+38h] [rbp-160h]
  __int64 v37; // [rsp+40h] [rbp-158h] BYREF
  volatile signed __int32 *v38; // [rsp+48h] [rbp-150h]
  int (**teleportInfoa)(void); // [rsp+50h] [rbp-148h] BYREF
  volatile signed __int32 *v40; // [rsp+58h] [rbp-140h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v41; // [rsp+60h] [rbp-138h] BYREF
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *characterOrPlayerInstance; // [rsp+70h] [rbp-128h] BYREF
  volatile signed __int32 *v43; // [rsp+78h] [rbp-120h]
  boost::shared_ptr<RBX::Instance> v44; // [rsp+80h] [rbp-118h] BYREF
  __int128 v45; // [rsp+90h] [rbp-108h] BYREF
  void *ptr; // [rsp+A0h] [rbp-F8h]
  __int128 v47; // [rsp+B0h] [rbp-E8h] BYREF
  void *v48; // [rsp+C0h] [rbp-D8h]
  boost::detail::sp_counted_base *v49; // [rsp+C8h] [rbp-D0h]
  RBX::Players *v50; // [rsp+D0h] [rbp-C8h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // [rsp+D8h] [rbp-C0h]
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v52[2]; // [rsp+E0h] [rbp-B8h] BYREF
  RBX::Reflection::Variant v53; // [rsp+F0h] [rbp-A8h] BYREF
  unsigned __int64 v54; // [rsp+160h] [rbp-38h]

  px = teleportInfo.px;
  pi = playerIds.pn.pi_;
  v54 = __readfsqword(0x28u);
  if ( !this )
    goto LABEL_74;
  v5 = teleportInfo.pn.pi_;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v7 = parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v7 = this;
  }
  descriptor = v7->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  playerIds.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)DescriptorPtr + 363);
  teleportInfo.px = (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)((unsigned int)*((unsigned __int16 *)descriptor + 363) - LODWORD(playerIds.pn.pi_));
  if ( LODWORD(teleportInfo.px) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_74;
  v50 = (RBX::Players *)RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v7)->px;
  if ( v50
    && (v10 = *(__int64 **)playerIds.px) != 0
    && (v11 = *v10, v36 = v10[1], v36 != v11)
    && pi->_vptr$sp_counted_base )
  {
    if ( v11 != v36 )
    {
      v12 = v11 + 16;
      v49 = v5;
      while ( 1 )
      {
        type = *(const RBX::Reflection::Type **)(v12 - 16);
        v53._type = type;
        v53.value.holder = 0;
        v14 = *(void (__fastcall ***)(__int64, char *))(v12 - 8);
        if ( v14 )
        {
          (*v14)(v12, v53.value.data);
          v15 = *(const rbx::implementation::type_holder **)(v12 - 8);
          type = v53._type;
        }
        else
        {
          v15 = 0;
        }
        v53.value.holder = v15;
        if ( type->isNumber )
          break;
        RBX::StandardOut::printf(MESSAGE_ERROR, "TeleportService:TeleportPartyAsync error: A playerId isn't a number.");
LABEL_70:
        if ( v53.value.holder )
          v53.value.holder->destruct(v53.value.data);
        v31 = v12 - 16;
        v12 += 112;
        if ( v31 + 112 == v36 )
          return;
      }
      v16 = RBX::Reflection::Variant::get<long>(&v53);
      RBX::Players::getPlayerByID((__int64)&v33, v50, v16);
      if ( !v33.px )
      {
        v28 = RBX::Reflection::Variant::get<long>(&v53);
        RBX::StandardOut::printf(
          MESSAGE_ERROR,
          "TeleportPartyAsync can't find the player[%lld], the player may left the game.",
          v28);
        v29 = v33.pn.pi_;
        if ( v33.pn.pi_ )
        {
          if ( !_InterlockedSub(&v33.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
            if ( !_InterlockedSub(&v29->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
          }
        }
        goto LABEL_70;
      }
      v44 = v33;
      if ( v33.pn.pi_ )
        _InterlockedAdd(&v33.pn.pi_->use_count_, 1u);
      characterOrPlayerInstance = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)pi->_vptr$sp_counted_base;
      v17 = *(volatile signed __int32 **)&pi->use_count_;
      v43 = v17;
      if ( v17 )
        _InterlockedAdd(v17 + 2, 1u);
      v41.px = *(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&px->table_.current_;
      bucket_count = (boost::detail::sp_counted_base *)px->table_.bucket_count_;
      v41.pn.pi_ = bucket_count;
      if ( bucket_count )
        _InterlockedAdd(&bucket_count->use_count_, 1u);
      teleportInfoa = v5->_vptr$sp_counted_base;
      v19 = *(volatile signed __int32 **)&v5->use_count_;
      v40 = v19;
      if ( v19 )
        _InterlockedAdd(v19 + 2, 1u);
      v37 = *a4;
      v20 = (volatile signed __int32 *)a4[1];
      v38 = v20;
      if ( v20 )
        _InterlockedAdd(v20 + 2, 1u);
      RBX::TeleportService::ServerTeleport(
        this,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(&characterOrPlayerInstance, &v44),
        (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&teleportInfoa, &v41),
        (__int64)&v37);
      v21 = v38;
      if ( v38 )
      {
        if ( !_InterlockedSub(v38 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
          if ( !_InterlockedSub(v21 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
        }
      }
      v22 = v40;
      if ( v40 )
      {
        if ( !_InterlockedSub(v40 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
          if ( !_InterlockedSub(v22 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        }
      }
      v23 = v41.pn.pi_;
      if ( v41.pn.pi_ )
      {
        if ( !_InterlockedSub(&v41.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
          if ( !_InterlockedSub(&v23->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
        }
      }
      v24 = v43;
      if ( v43 )
      {
        if ( !_InterlockedSub(v43 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
          if ( !_InterlockedSub(v24 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
        }
      }
      v25 = v44.pn.pi_;
      if ( v44.pn.pi_ )
      {
        if ( !_InterlockedSub(&v44.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
          if ( !_InterlockedSub(&v25->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
        }
      }
      v34 = 0;
      v35 = 0;
      v26 = a4;
      v35 = operator new(0x20u);
      v34 = *(_OWORD *)&userJoinData.vtable;
      strcpy((char *)v35, "InitGroupTeleportForUser");
      v52[0] = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)pi->_vptr$sp_counted_base;
      v27 = *(_QWORD *)&pi->use_count_;
      v52[1] = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v27;
      if ( v27 )
        _InterlockedAdd((volatile signed __int32 *)(v27 + 8), 1u);
      v47 = 0;
      v48 = 0;
      v45 = 0;
      ptr = 0;
      RBX::Player::getUserID((const RBX::Player *)v33.px);
      RBX::TeleportService::logGroupTeleportInfluxDB((__int64)&v34, v52, (__int64)&v47, (__int64)&v45);
      if ( (v45 & 1) != 0 )
      {
        operator delete(ptr);
        if ( (v47 & 1) == 0 )
        {
LABEL_52:
          if ( v27 )
          {
LABEL_53:
            if ( !_InterlockedSub((volatile signed __int32 *)(v27 + 8), 1u) )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
              if ( !_InterlockedSub((volatile signed __int32 *)(v27 + 12), 1u) )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27);
            }
          }
LABEL_63:
          if ( (v34 & 1) != 0 )
            operator delete(v35);
          v30 = v33.pn.pi_;
          a4 = v26;
          if ( v33.pn.pi_ )
          {
            if ( !_InterlockedSub(&v33.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 2))(v30);
              if ( !_InterlockedSub(&v30->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
            }
          }
          v5 = v49;
          goto LABEL_70;
        }
      }
      else if ( (v47 & 1) == 0 )
      {
        goto LABEL_52;
      }
      operator delete(v48);
      if ( v27 )
        goto LABEL_53;
      goto LABEL_63;
    }
  }
  else
  {
LABEL_74:
    RBX::StandardOut::printf(
      MESSAGE_ERROR,
      "TeleportService:TeleportPartyAsync error: Unknown error when teleport players.",
      playerIds.pn.pi_,
      teleportInfo.px,
      teleportInfo.pn.pi_);
  }
}


// Address: 0x1b5d690 | Name: _ZN3RBX15TeleportService31processTeleportPartyAsyncFailedENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS1_6vectorIlNS5_IlEEEEEENS8_8functionIFvS7_EEE
unsigned __int64 __fastcall RBX::TeleportService::processTeleportPartyAsyncFailed(
        __int64 a1,
        const std::string *a2,
        const RBX::Reflection::Type ****a3,
        _QWORD *a4)
{
  const RBX::Reflection::Type ***v6; // rax
  const RBX::Reflection::Type **v7; // rbx
  const RBX::Reflection::Type **v8; // rbp
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rbx
  const RBX::Reflection::Type *v14; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v17; // rbx
  __int64 v18; // rbx
  const RBX::Reflection::Type *type; // rbp
  void (__fastcall **v20)(__int64, char *); // rax
  const rbx::implementation::type_holder *v21; // rax
  int v22; // r14d
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v23; // r13
  const RBX::Reflection::Type *v24; // rbp
  volatile signed __int32 *v25; // rbp
  __int64 v26; // rax
  volatile signed __int32 *v27; // rbx
  __int128 v28; // [rsp+0h] [rbp-148h] BYREF
  void *v29; // [rsp+10h] [rbp-138h]
  __int128 v30; // [rsp+20h] [rbp-128h] BYREF
  void *v31; // [rsp+30h] [rbp-118h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+40h] [rbp-108h] BYREF
  _QWORD *v33; // [rsp+50h] [rbp-F8h]
  __int64 v34; // [rsp+58h] [rbp-F0h]
  __int64 v35; // [rsp+60h] [rbp-E8h]
  __int128 v36; // [rsp+68h] [rbp-E0h] BYREF
  void *v37; // [rsp+78h] [rbp-D0h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v38; // [rsp+80h] [rbp-C8h] BYREF
  volatile signed __int32 *v39; // [rsp+88h] [rbp-C0h]
  __int64 *v40; // [rsp+90h] [rbp-B8h] BYREF
  volatile signed __int32 *v41; // [rsp+98h] [rbp-B0h]
  RBX::Reflection::Variant k; // [rsp+A0h] [rbp-A8h] BYREF
  unsigned __int64 v43; // [rsp+110h] [rbp-38h]

  v43 = __readfsqword(0x28u);
  *(_QWORD *)k.value.data = operator new(0x20u);
  *(_OWORD *)&k._type = *(_OWORD *)&stru_3EB180.vtable;
  strcpy(*(char **)k.value.data, "GroupTeleportInitiatedFailed");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&k, 1, 0);
  if ( ((__int64)k._type & 1) != 0 )
    operator delete(*(void **)k.value.data);
  v6 = *a3;
  if ( *a3 )
  {
    v7 = *v6;
    v8 = v6[1];
    if ( *v6 != v8 )
    {
      do
      {
        k._type = *v7;
        boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::erase_key(
          (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > *)(a1 + 224),
          (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::key_type *)&k);
        ++v7;
      }
      while ( v8 != v7 );
    }
  }
  v28 = 0;
  v29 = 0;
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>();
  if ( RBX::WebParser::parseJSONTable(a2, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    *(_OWORD *)&k.value.holder = 0;
    LOBYTE(k._type) = 12;
    strcpy((char *)&k._type + 1, "errors");
    v34 = 2147483649LL;
    v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &valueTable.px->table_,
                  0x43DA92540635AAB4uLL,
                  (const std::string *)&k,
                  (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
    if ( ((__int64)k._type & 1) != 0 )
      operator delete(*(void **)k.value.data);
    if ( v13.node_ )
    {
      v14 = (const RBX::Reflection::Type *)*((_QWORD *)&v13.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == v14 )
      {
        RBX::Reflection::Variant::get<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
          (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)&v40,
          (const RBX::Reflection::Variant *)(&v13.node_->value_base_.data_.data_.align_ + 3));
        if ( v40 )
        {
          v17 = *v40;
          v35 = v40[1];
          if ( v17 != v35 )
          {
            v18 = v17 + 16;
            v33 = a4;
            do
            {
              type = *(const RBX::Reflection::Type **)(v18 - 16);
              k._type = type;
              k.value.holder = 0;
              v20 = *(void (__fastcall ***)(__int64, char *))(v18 - 8);
              if ( v20 )
              {
                (*v20)(v18, k.value.data);
                v21 = *(const rbx::implementation::type_holder **)(v18 - 8);
                type = k._type;
              }
              else
              {
                v21 = 0;
              }
              k.value.holder = v21;
              v22 = 5;
              if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == type )
              {
                RBX::Reflection::Variant::get<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
                  (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&v38,
                  &k);
                if ( v38 )
                {
                  v30 = 0;
                  v31 = 0;
                  LOBYTE(v30) = 14;
                  *(_QWORD *)((char *)&v30 + 1) = 0x6567617373656DLL;
                  v23.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                                v38,
                                0x30A8A82326E4671ALL * v34,
                                (const std::string *)&v30,
                                (const std::equal_to<std::string > *)&v38->funcs_[(unsigned __int8)v38->current_]).node_;
                  if ( (v30 & 1) != 0 )
                    operator delete(v31);
                  v22 = 0;
                  if ( v23.node_ )
                  {
                    v24 = (const RBX::Reflection::Type *)*((_QWORD *)&v23.node_->value_base_.data_.data_.align_ + 3);
                    if ( RBX::Reflection::Type::getSingleton<std::string>() == v24 )
                    {
                      RBX::Reflection::Variant::get<std::string>(
                        (__int64)&v30,
                        (__int64)(&v23.node_->value_base_.data_.data_.align_ + 3));
                      if ( (v28 & 1) != 0 )
                      {
                        *(_BYTE *)v29 = 0;
                        *((_QWORD *)&v28 + 1) = 0;
                      }
                      else
                      {
                        LOWORD(v28) = 0;
                      }
                      std::string::reserve(&v28, 0);
                      v29 = v31;
                      v28 = v30;
                      v22 = 4;
                    }
                  }
                }
                else
                {
                  v22 = 5;
                }
                v25 = v39;
                if ( v39 )
                {
                  if ( !_InterlockedSub(v39 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
                    if ( !_InterlockedSub(v25 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
                  }
                }
                a4 = v33;
              }
              if ( k.value.holder )
                k.value.holder->destruct(k.value.data);
              if ( v22 != 5 && v22 )
                break;
              v26 = v18 - 16;
              v18 += 112;
            }
            while ( v26 + 112 != v35 );
          }
        }
        v27 = v41;
        if ( v41 )
        {
          if ( !_InterlockedSub(v41 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
            if ( !_InterlockedSub(v27 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
          }
        }
      }
    }
  }
  if ( (v28 & 1) != 0 )
  {
    if ( *((_QWORD *)&v28 + 1) )
      goto LABEL_16;
  }
  else if ( (unsigned __int64)(unsigned __int8)v28 >> 1 )
  {
    goto LABEL_16;
  }
  std::string::operator=((soap *)&v28, (int)a2, v9, v10, v11, v12);
LABEL_16:
  std::string::basic_string(&v36, &v28);
  boost::function1<void,std::string>::operator()(a4, &v36);
  if ( (v36 & 1) != 0 )
    operator delete(v37);
  pi = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ )
  {
    if ( !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( (v28 & 1) != 0 )
    operator delete(v29);
  return __readfsqword(0x28u);
}


// Address: 0x1b5de40 | Name: _ZN3RBX15TeleportService26convertPartyDataToJoinDataERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **__fastcall RBX::TeleportService::convertPartyDataToJoinData(
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **a1,
        RBX::TeleportService *this,
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *partyData)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v6; // r12
  _QWORD *v7; // rbx
  __int64 v8; // rax
  void (__fastcall **v9)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64); // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v10; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // r12
  _QWORD *v12; // rbx
  __int64 v13; // rax
  void (__fastcall **v14)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64); // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v15; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **v17; // rbp
  _QWORD *v18; // rbx
  __int64 v19; // rax
  void (__fastcall **v20)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64); // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v21; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v22; // r15
  _QWORD *v23; // rbx
  __int64 v24; // rax
  void (__fastcall **v25)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64); // rax
  char *v26; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  char *v28; // rbx
  boost::detail::sp_counted_base *v29; // rbx
  volatile signed __int32 *v30; // rax
  boost::detail::sp_counted_base *v31; // rbx
  boost::detail::sp_counted_base *v32; // rbx
  volatile signed __int32 *v33; // rbx
  __int128 v35; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > rhs; // [rsp+20h] [rbp-78h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v38; // [rsp+30h] [rbp-68h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v39; // [rsp+40h] [rbp-58h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v40; // [rsp+50h] [rbp-48h]
  volatile signed __int32 *v41; // [rsp+58h] [rbp-40h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **v42; // [rsp+60h] [rbp-38h]

  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  px = partyData->px;
  *((_QWORD *)&v35 + 1) = 0;
  ptr = 0;
  LOBYTE(v35) = 14;
  *(_QWORD *)((char *)&v35 + 1) = 0x737265626D656DLL;
  v6.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               &px->table_,
               0x1A6B34DFDBF2BCE4uLL,
               (const std::string *)&v35,
               (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
  if ( (v35 & 1) != 0 )
    operator delete(ptr);
  if ( v6.node_ )
  {
    *((_QWORD *)&v35 + 1) = 0;
    ptr = 0;
    LOBYTE(v35) = 14;
    *(_QWORD *)((char *)&v35 + 1) = 0x737265626D654DLL;
    v7 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           &v39.px->table_,
           &v35);
    v7[3] = *((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 3);
    if ( v7 + 3 != (_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 3 )
    {
      v8 = v7[4];
      if ( v8 )
      {
        (*(void (__fastcall **)(_QWORD *))(v8 + 16))(v7 + 5);
        v7[4] = 0;
      }
      v9 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64))*((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 4);
      if ( v9 )
      {
        (*v9)(&v6.node_->value_base_.data_.data_.align_ + 5, (__int64)(v7 + 5));
        v7[4] = *((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 4);
      }
    }
    if ( (v35 & 1) != 0 )
      operator delete(ptr);
  }
  v42 = a1;
  v10 = partyData->px;
  ptr = 0;
  LOBYTE(v35) = 26;
  *(_QWORD *)((char *)&v35 + 1) = 0x6C50656372756F73LL;
  *(_QWORD *)((char *)&v35 + 6) = 0x64496563616C5065LL;
  HIWORD(v35) = 0;
  v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &v10->table_,
                0xFABB799BAE46DD56LL,
                (const std::string *)&v35,
                (const std::equal_to<std::string > *)&v10->table_.funcs_[(unsigned __int8)v10->table_.current_]).node_;
  if ( (v35 & 1) != 0 )
    operator delete(ptr);
  if ( v11.node_ )
  {
    ptr = 0;
    LOBYTE(v35) = 26;
    *(_QWORD *)((char *)&v35 + 6) = 0x64496563616C5065LL;
    *(_QWORD *)((char *)&v35 + 1) = 0x6C50656372756F53LL;
    HIWORD(v35) = 0;
    v12 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            &v39.px->table_,
            &v35);
    v12[3] = *((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 3);
    if ( v12 + 3 != (_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 3 )
    {
      v13 = v12[4];
      if ( v13 )
      {
        (*(void (__fastcall **)(_QWORD *))(v13 + 16))(v12 + 5);
        v12[4] = 0;
      }
      v14 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64))*((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 4);
      if ( v14 )
      {
        (*v14)(&v11.node_->value_base_.data_.data_.align_ + 5, (__int64)(v12 + 5));
        v12[4] = *((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 4);
      }
    }
    if ( (v35 & 1) != 0 )
      operator delete(ptr);
  }
  v15 = partyData->px;
  *((_QWORD *)&v35 + 1) = 25856;
  ptr = 0;
  LOBYTE(v35) = 18;
  *(_QWORD *)((char *)&v35 + 1) = 0x6D69547472617473LL;
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &v15->table_,
                0x4F2DF87378563uLL,
                (const std::string *)&v35,
                (const std::equal_to<std::string > *)&v15->table_.funcs_[(unsigned __int8)v15->table_.current_]).node_;
  v17 = v42;
  if ( (v35 & 1) != 0 )
    operator delete(ptr);
  if ( v16.node_ )
  {
    *((_QWORD *)&v35 + 1) = 25856;
    ptr = 0;
    LOBYTE(v35) = 18;
    *(_QWORD *)((char *)&v35 + 1) = 0x6D69547472617473LL;
    v18 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            &v38.px->table_,
            &v35);
    v18[3] = *((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3);
    if ( v18 + 3 != (_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3 )
    {
      v19 = v18[4];
      if ( v19 )
      {
        (*(void (__fastcall **)(_QWORD *))(v19 + 16))(v18 + 5);
        v18[4] = 0;
      }
      v20 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64))*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 4);
      if ( v20 )
      {
        (*v20)(&v16.node_->value_base_.data_.data_.align_ + 5, (__int64)(v18 + 5));
        v18[4] = *((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 4);
      }
    }
    if ( (v35 & 1) != 0 )
      operator delete(ptr);
  }
  v21 = partyData->px;
  v35 = 0;
  ptr = 0;
  LOBYTE(v35) = 8;
  *(_DWORD *)((char *)&v35 + 1) = 1684632903;
  BYTE5(v35) = 0;
  v22.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &v21->table_,
                0xB2281745F14AA240LL,
                (const std::string *)&v35,
                (const std::equal_to<std::string > *)&v21->table_.funcs_[(unsigned __int8)v21->table_.current_]).node_;
  if ( (v35 & 1) != 0 )
    operator delete(ptr);
  if ( v22.node_ )
  {
    v35 = 0;
    ptr = 0;
    LOBYTE(v35) = 8;
    *(_DWORD *)((char *)&v35 + 1) = 1684632935;
    BYTE5(v35) = 0;
    v23 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            &v38.px->table_,
            &v35);
    v23[3] = *((_QWORD *)&v22.node_->value_base_.data_.data_.align_ + 3);
    if ( v23 + 3 != (_QWORD *)&v22.node_->value_base_.data_.data_.align_ + 3 )
    {
      v24 = v23[4];
      if ( v24 )
      {
        (*(void (__fastcall **)(_QWORD *))(v24 + 16))(v23 + 5);
        v23[4] = 0;
      }
      v25 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64))*((_QWORD *)&v22.node_->value_base_.data_.data_.align_ + 4);
      if ( v25 )
      {
        (*v25)(&v22.node_->value_base_.data_.data_.align_ + 5, (__int64)(v23 + 5));
        v23[4] = *((_QWORD *)&v22.node_->value_base_.data_.data_.align_ + 4);
      }
    }
    if ( (v35 & 1) != 0 )
      operator delete(ptr);
  }
  rhs = v39;
  if ( v39.pn.pi_ )
    _InterlockedAdd(&v39.pn.pi_->use_count_, 1u);
  *((_QWORD *)&v35 + 1) = 0;
  ptr = 0;
  LOBYTE(v35) = 16;
  *(_QWORD *)((char *)&v35 + 1) = 0x6174614472657375LL;
  v26 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  v40,
                  &v35);
  *((_QWORD *)v26 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>*)0>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v26 + 32),
    &rhs);
  if ( (v35 & 1) != 0 )
    operator delete(ptr);
  pi = rhs.pn.pi_;
  if ( rhs.pn.pi_ )
  {
    if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  rhs = v38;
  if ( v38.pn.pi_ )
    _InterlockedAdd(&v38.pn.pi_->use_count_, 1u);
  HIWORD(v35) = 0;
  ptr = 0;
  LOBYTE(v35) = 24;
  *(_QWORD *)((char *)&v35 + 1) = 0x6C616E7265746E69LL;
  *(_DWORD *)((char *)&v35 + 9) = 1635017028;
  BYTE13(v35) = 0;
  v28 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  v40,
                  &v35);
  *((_QWORD *)v28 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>*)0>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v28 + 32),
    &rhs);
  if ( (v35 & 1) != 0 )
    operator delete(ptr);
  v29 = rhs.pn.pi_;
  if ( rhs.pn.pi_ )
  {
    if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
      if ( !_InterlockedSub(&v29->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
    }
  }
  *v17 = v40;
  v30 = v41;
  v17[1] = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v41;
  if ( v30 )
    _InterlockedAdd(v30 + 2, 1u);
  v31 = v38.pn.pi_;
  if ( v38.pn.pi_ )
  {
    if ( !_InterlockedSub(&v38.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
      if ( !_InterlockedSub(&v31->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
    }
  }
  v32 = v39.pn.pi_;
  if ( v39.pn.pi_ )
  {
    if ( !_InterlockedSub(&v39.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
      if ( !_InterlockedSub(&v32->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
    }
  }
  v33 = v41;
  if ( v41 )
  {
    if ( !_InterlockedSub(v41 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  return v17;
}


// Address: 0x1b5ea70 | Name: _ZN3RBX15TeleportService10onUserJoinERKN5boost10shared_ptrINS_6PlayerEEERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
void __fastcall RBX::TeleportService::onUserJoin(
        RBX::TeleportService *this,
        const boost::shared_ptr<RBX::Player> *player,
        const std::string *teleportDataJson)
{
  unsigned __int64 v6; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v7; // rbx
  const RBX::Reflection::Type *v8; // rbp
  boost::detail::sp_counted_base *v9; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v10; // rbx
  const RBX::Reflection::Type *v11; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rbx
  const RBX::Reflection::Type *v13; // rbp
  int v14; // eax
  size_t v15; // rdx
  char v16; // bl
  unsigned __int64 v17; // rsi
  bool v18; // bp
  _BYTE *v19; // rsi
  bool v20; // zf
  char *v21; // rdi
  __int64 v22; // rcx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v23; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v25; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v26; // rbx
  __int64 v27; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v28; // rbx
  int v29; // eax
  int v30; // ecx
  boost::detail::sp_counted_base *v31; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v32; // rbx
  const RBX::Reflection::Type *v33; // rbp
  const RBX::Reflection::Type *v34; // rbp
  __int64 v35; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v36; // rbx
  boost::detail::sp_counted_base *v37; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v38; // rbx
  const RBX::Reflection::Type *v39; // rbp
  boost::detail::sp_counted_base *v40; // rbx
  const RBX::Reflection::Type *v41; // rbp
  __int64 v42; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v43; // rbx
  boost::detail::sp_counted_base *v44; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v45; // rbx
  boost::detail::sp_counted_base *v46; // rbx
  _BYTE s2[24]; // [rsp+0h] [rbp-D8h] BYREF
  __int128 s1; // [rsp+20h] [rbp-B8h] BYREF
  void *ptr; // [rsp+30h] [rbp-A8h]
  __int64 v50; // [rsp+38h] [rbp-A0h]
  __int128 v51; // [rsp+40h] [rbp-98h] BYREF
  void *v52; // [rsp+50h] [rbp-88h]
  int v53; // [rsp+5Ch] [rbp-7Ch]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > partyData; // [rsp+60h] [rbp-78h] BYREF
  void *v55; // [rsp+70h] [rbp-68h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > internalData; // [rsp+78h] [rbp-60h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > userData; // [rsp+88h] [rbp-50h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+98h] [rbp-40h] BYREF

  if ( !player->px )
    return;
  v6 = *(unsigned __int8 *)teleportDataJson;
  if ( (v6 & 1) != 0 )
  {
    if ( !*((_QWORD *)teleportDataJson + 1) )
      return;
  }
  else if ( !(v6 >> 1) )
  {
    return;
  }
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>();
  if ( !RBX::WebParser::parseJSONTable(teleportDataJson, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    if ( byte_2A822C4 )
      FLog::FastLog(byte_2A822C4, "onUserJoin parse teleportData failed", 0);
    goto LABEL_15;
  }
  s1 = 0;
  ptr = 0;
  LOBYTE(s1) = 8;
  *(_DWORD *)((char *)&s1 + 1) = 1752462689;
  BYTE5(s1) = 0;
  v50 = 2147483649LL;
  v7.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               &valueTable.px->table_,
               0x110332D1B32DE80AuLL,
               (const std::string *)&s1,
               (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
  if ( (s1 & 1) != 0 )
    operator delete(ptr);
  if ( v7.node_ )
  {
    v8 = (const RBX::Reflection::Type *)*((_QWORD *)&v7.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() == v8 )
    {
      RBX::Reflection::Variant::get<std::string>((__int64)&s1, (__int64)(&v7.node_->value_base_.data_.data_.align_ + 3));
      v51 = 0;
      v52 = 0;
      s2[9] = 0;
      *(_WORD *)&s2[10] = 0;
      *(_DWORD *)&s2[12] = 0;
      *(_QWORD *)&s2[16] = 0;
      s2[0] = 16;
      strcpy(&s2[1], "joinDat");
      v10.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    &valueTable.px->table_,
                    0x9F5C8FA8E230D848LL * v50,
                    (const std::string *)s2,
                    (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
      if ( (s2[0] & 1) != 0 )
        operator delete(*(void **)&s2[16]);
      if ( v10.node_
        && (v11 = (const RBX::Reflection::Type *)*((_QWORD *)&v10.node_->value_base_.data_.data_.align_ + 3),
            RBX::Reflection::Type::getSingleton<std::string>() == v11) )
      {
        RBX::Reflection::Variant::get<std::string>(
          (__int64)s2,
          (__int64)(&v10.node_->value_base_.data_.data_.align_ + 3));
        if ( (v51 & 1) != 0 )
        {
          *(_BYTE *)v52 = 0;
          *((_QWORD *)&v51 + 1) = 0;
        }
        else
        {
          LOWORD(v51) = 0;
        }
        std::string::reserve(&v51, 0);
        v52 = *(void **)&s2[16];
        v51 = *(_OWORD *)s2;
        v53 = 0;
      }
      else
      {
        strcpy(&s2[9], "a");
        s2[11] = 0;
        *(_DWORD *)&s2[12] = 0;
        *(_QWORD *)&s2[16] = 0;
        s2[0] = 18;
        strcpy(&s2[1], "partyDa");
        v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      &valueTable.px->table_,
                      0x5A47B3E32421413ALL * v50,
                      (const std::string *)s2,
                      (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
        if ( (s2[0] & 1) != 0 )
          operator delete(*(void **)&s2[16]);
        if ( !v12.node_
          || (v13 = (const RBX::Reflection::Type *)*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 3),
              RBX::Reflection::Type::getSingleton<std::string>() != v13) )
        {
          if ( byte_2A822C4 )
            FLog::FastLog(byte_2A822C4, "onUserJoin no joinData", 0);
LABEL_99:
          if ( (v51 & 1) != 0 )
            operator delete(v52);
          if ( (s1 & 1) != 0 )
            operator delete(ptr);
          goto LABEL_15;
        }
        RBX::Reflection::Variant::get<std::string>(
          (__int64)s2,
          (__int64)(&v12.node_->value_base_.data_.data_.align_ + 3));
        if ( (v51 & 1) != 0 )
        {
          *(_BYTE *)v52 = 0;
          *((_QWORD *)&v51 + 1) = 0;
        }
        else
        {
          LOWORD(v51) = 0;
        }
        std::string::reserve(&v51, 0);
        v14 = *(_DWORD *)&s2[16];
        v52 = *(void **)&s2[16];
        v51 = *(_OWORD *)s2;
        LOBYTE(v14) = 1;
        v53 = v14;
      }
      RBX::TeleportService::getPartyDataKey((RBX::TeleportService *)&partyData);
      RBX::Crypto::computeHmacMd5((std::string *)s2);
      v15 = (unsigned __int64)(unsigned __int8)s1 >> 1;
      if ( (s1 & 1) != 0 )
        v15 = *((_QWORD *)&s1 + 1);
      v16 = s2[0];
      if ( (s2[0] & 1) != 0 )
        v17 = *(_QWORD *)&s2[8];
      else
        v17 = (unsigned __int64)s2[0] >> 1;
      v18 = 1;
      if ( v15 != v17 )
      {
LABEL_82:
        if ( (s2[0] & 1) == 0 )
        {
LABEL_83:
          if ( ((__int64)partyData.px & 1) == 0 )
          {
LABEL_84:
            if ( v18 )
            {
LABEL_85:
              if ( byte_2A822C4 )
                FLog::FastLog(byte_2A822C4, "onUserJoin failed in verifying joinData", 0);
              goto LABEL_99;
            }
LABEL_58:
            boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>();
            if ( RBX::WebParser::parseJSONTable(
                   (const std::string *)&v51,
                   &partyData,
                   RBX::WebParser::JSONParseCompatibility::Standard) )
            {
              if ( (_BYTE)v53 )
              {
                RBX::TeleportService::convertPartyDataToJoinData(
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)s2,
                  (RBX::TeleportService *)&partyData,
                  &partyData);
                v23 = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)s2;
                *(_OWORD *)s2 = 0;
                pi = partyData.pn.pi_;
                partyData = v23;
                if ( pi )
                {
                  if ( !_InterlockedSub(&pi->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                  }
                }
                v25 = *(volatile signed __int32 **)&s2[8];
                if ( *(_QWORD *)&s2[8] )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&s2[8] + 8LL), 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
                    if ( !_InterlockedSub(v25 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
                  }
                }
              }
              *(_OWORD *)&s2[8] = 0;
              s2[0] = 12;
              strcpy(&s2[1], "userId");
              v26.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                            &partyData.px->table_,
                            0x2064EE8B373B86D3LL * v50,
                            (const std::string *)s2,
                            (const std::equal_to<std::string > *)&partyData.px->table_.funcs_[(unsigned __int8)partyData.px->table_.current_]).node_;
              if ( (s2[0] & 1) != 0 )
                operator delete(*(void **)&s2[16]);
              if ( v26.node_ && *(_BYTE *)(*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3) + 53LL) )
              {
                v27 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v26.node_->value_base_.data_.data_.align_
                                                                                           + 3));
                if ( RBX::Player::getUserID((const RBX::Player *)player->px) == v27 )
                {
                  *(_DWORD *)&s2[12] = 0;
                  *(_QWORD *)&s2[16] = 0;
                  s2[0] = 20;
                  strcpy(&s2[1], "accountAge");
                  v28.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                                &partyData.px->table_,
                                0x8FA4469D712C404ELL * v50,
                                (const std::string *)s2,
                                (const std::equal_to<std::string > *)&partyData.px->table_.funcs_[(unsigned __int8)partyData.px->table_.current_]).node_;
                  if ( (s2[0] & 1) != 0 )
                    operator delete(*(void **)&s2[16]);
                  if ( v28.node_ && *(_BYTE *)(*((_QWORD *)&v28.node_->value_base_.data_.data_.align_ + 3) + 53LL) )
                  {
                    v29 = RBX::Reflection::Variant::get<int>((const RBX::Reflection::Variant *)(&v28.node_->value_base_.data_.data_.align_
                                                                                              + 3));
                    v30 = *((_DWORD *)player->px + 353);
                    if ( v29 == v30 || v29 == v30 - 1 )
                    {
                      s2[9] = 0;
                      *(_WORD *)&s2[10] = 0;
                      *(_DWORD *)&s2[12] = 0;
                      *(_QWORD *)&s2[16] = 0;
                      s2[0] = 16;
                      strcpy(&s2[1], "userDat");
                      v32.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                                    &partyData.px->table_,
                                    0x16B4C5D547E1E43LL * v50,
                                    (const std::string *)s2,
                                    (const std::equal_to<std::string > *)&partyData.px->table_.funcs_[(unsigned __int8)partyData.px->table_.current_]).node_;
                      if ( (s2[0] & 1) != 0 )
                        operator delete(*(void **)&s2[16]);
                      if ( v32.node_
                        && (v33 = (const RBX::Reflection::Type *)*((_QWORD *)&v32.node_->value_base_.data_.data_.align_
                                                                 + 3),
                            RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v33) )
                      {
                        v34 = (const RBX::Reflection::Type *)*((_QWORD *)&v32.node_->value_base_.data_.data_.align_ + 3);
                        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v34 )
                          RBX::throw_runtime_error("Variant cast failed");
                        v35 = *((_QWORD *)&v32.node_->value_base_.data_.data_.align_ + 4);
                        v36 = &v32.node_->value_base_.data_.data_.align_ + 5;
                        if ( !v35 )
                          v36 = 0;
                        userData.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)*v36;
                        v37 = (boost::detail::sp_counted_base *)v36[1];
                        userData.pn.pi_ = v37;
                        if ( v37 )
                          _InterlockedAdd(&v37->use_count_, 1u);
                        *(_WORD *)&s2[14] = 0;
                        *(_QWORD *)&s2[16] = 0;
                        s2[0] = 24;
                        strcpy(&s2[1], "internalData");
                        v38.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                                      &partyData.px->table_,
                                      0xF2F2E08A44FDF75ALL * v50,
                                      (const std::string *)s2,
                                      (const std::equal_to<std::string > *)&partyData.px->table_.funcs_[(unsigned __int8)partyData.px->table_.current_]).node_;
                        if ( (s2[0] & 1) != 0 )
                          operator delete(*(void **)&s2[16]);
                        if ( v38.node_
                          && (v39 = (const RBX::Reflection::Type *)*((_QWORD *)&v38.node_->value_base_.data_.data_.align_
                                                                   + 3),
                              RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v39) )
                        {
                          v41 = (const RBX::Reflection::Type *)*((_QWORD *)&v38.node_->value_base_.data_.data_.align_ + 3);
                          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v41 )
                            RBX::throw_runtime_error("Variant cast failed");
                          v42 = *((_QWORD *)&v38.node_->value_base_.data_.data_.align_ + 4);
                          v43 = &v38.node_->value_base_.data_.data_.align_ + 5;
                          if ( !v42 )
                            v43 = 0;
                          internalData.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)*v43;
                          v44 = (boost::detail::sp_counted_base *)v43[1];
                          internalData.pn.pi_ = v44;
                          if ( v44 )
                            _InterlockedAdd(&v44->use_count_, 1u);
                          RBX::Player::setJoinData((RBX::Player *)player->px, &internalData, &userData);
                          strcpy(&s2[9], "e");
                          s2[11] = 0;
                          *(_DWORD *)&s2[12] = 0;
                          *(_QWORD *)&s2[16] = 0;
                          s2[0] = 18;
                          strcpy(&s2[1], "startTi");
                          v45.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                                        &internalData.px->table_,
                                        0xFC69302E07378563LL * v50,
                                        (const std::string *)s2,
                                        (const std::equal_to<std::string > *)&internalData.px->table_.funcs_[(unsigned __int8)internalData.px->table_.current_]).node_;
                          if ( (s2[0] & 1) != 0 )
                            operator delete(*(void **)&s2[16]);
                          if ( v45.node_ )
                            RBX::TeleportService::handlePartyAnalytics(
                              this,
                              player,
                              (const std::string *)&s1,
                              &internalData,
                              &userData);
                          v46 = internalData.pn.pi_;
                          if ( internalData.pn.pi_ )
                          {
                            if ( !_InterlockedSub(&internalData.pn.pi_->use_count_, 1u) )
                            {
                              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 2))(v46);
                              if ( !_InterlockedSub(&v46->weak_count_, 1u) )
                                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
                            }
                          }
                        }
                        else if ( byte_2A822C4 )
                        {
                          FLog::FastLog(byte_2A822C4, "onUserJoin no internalData", 0);
                        }
                        v40 = userData.pn.pi_;
                        if ( userData.pn.pi_ )
                        {
                          if ( !_InterlockedSub(&userData.pn.pi_->use_count_, 1u) )
                          {
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
                            if ( !_InterlockedSub(&v40->weak_count_, 1u) )
                              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
                          }
                        }
                      }
                      else if ( byte_2A822C4 )
                      {
                        FLog::FastLog(byte_2A822C4, "onUserJoin no userData", 0);
                      }
                    }
                    else if ( byte_2A822C4 )
                    {
                      FLog::FastLog(byte_2A822C4, "onUserJoin invalid accountAge", 0);
                    }
                  }
                  else if ( byte_2A822C4 )
                  {
                    FLog::FastLog(byte_2A822C4, "onUserJoin no accountAge", 0);
                  }
                }
                else if ( byte_2A822C4 )
                {
                  FLog::FastLog(byte_2A822C4, "onUserJoin invalid userId", 0);
                }
              }
              else if ( byte_2A822C4 )
              {
                FLog::FastLog(byte_2A822C4, "onUserJoin no userId", 0);
              }
            }
            else if ( byte_2A822C4 )
            {
              FLog::FastLog(byte_2A822C4, "onUserJoin parse joinData error", 0);
            }
            v31 = partyData.pn.pi_;
            if ( partyData.pn.pi_ )
            {
              if ( !_InterlockedSub(&partyData.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
                if ( !_InterlockedSub(&v31->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
              }
            }
            goto LABEL_99;
          }
LABEL_57:
          operator delete(v55);
          if ( v18 )
            goto LABEL_85;
          goto LABEL_58;
        }
LABEL_56:
        operator delete(*(void **)&s2[16]);
        if ( ((__int64)partyData.px & 1) == 0 )
          goto LABEL_84;
        goto LABEL_57;
      }
      if ( (s2[0] & 1) != 0 )
      {
        v19 = *(_BYTE **)&s2[16];
        v20 = (s1 & 1) == 0;
        if ( (s1 & 1) != 0 )
          goto LABEL_46;
      }
      else
      {
        v19 = &s2[1];
        v20 = (s1 & 1) == 0;
        if ( (s1 & 1) != 0 )
        {
LABEL_46:
          v21 = (char *)ptr;
          if ( v20 )
            goto LABEL_47;
          goto LABEL_54;
        }
      }
      v21 = (char *)&s1 + 1;
      if ( v20 )
      {
LABEL_47:
        if ( v15 )
        {
          v22 = 0;
          while ( *((_BYTE *)&s1 + v22 + 1) == v19[v22] )
          {
            if ( (unsigned __int64)(unsigned __int8)s1 >> 1 == ++v22 )
              goto LABEL_81;
          }
          goto LABEL_82;
        }
LABEL_81:
        v18 = 0;
        goto LABEL_82;
      }
LABEL_54:
      if ( v15 )
      {
        v18 = memcmp(v21, v19, v15) != 0;
        if ( (v16 & 1) == 0 )
          goto LABEL_83;
        goto LABEL_56;
      }
      goto LABEL_81;
    }
  }
  if ( byte_2A822C4 )
    FLog::FastLog(byte_2A822C4, "onUserJoin corrupted auth token", 0);
LABEL_15:
  v9 = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ && !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
    if ( !_InterlockedSub(&v9->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
  }
}


// Address: 0x1b5ff60 | Name: _ZN3RBX15TeleportService20handlePartyAnalyticsERKN5boost10shared_ptrINS_6PlayerEEERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEERKNS2_IKNS1_9unordered13unordered_mapISD_NS_10Reflection7VariantENS1_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairISE_SJ_EEEEEEEESV_
void __fastcall RBX::TeleportService::handlePartyAnalytics(
        RBX::TeleportService *this,
        const boost::shared_ptr<RBX::Player> *player,
        const std::string *id,
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *internalData,
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *userData)
{
  double v5; // xmm1_8
  const RBX::Player **v8; // rbx
  RBX::TeleportService *v9; // rbp
  unsigned __int64 v10; // rcx
  char *v11; // rax
  unsigned __int64 v12; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo> > >,std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo>,boost::hash<std::string>,std::equal_to<std::string > > > *v13; // r15
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo> > >,std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rax
  unsigned __int64 v22; // rsi
  RBX::DataModel *v23; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v25; // rbx
  __int64 v26; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v27; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v28; // rbp
  const RBX::Reflection::Type *v29; // rbx
  int v30; // eax
  void *v31; // rbx
  __int64 v32; // r14
  __int64 v33; // r12
  _QWORD *v34; // rax
  _QWORD *v35; // r13
  __int64 v36; // rcx
  RBX::TeleportService *v37; // r15
  volatile signed __int32 *v38; // rbp
  __int64 v39; // rax
  int v40; // eax
  const RBX::Reflection::Type *v41; // rbx
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v42; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v43; // rbx
  const RBX::Reflection::Type *v44; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo> > >,std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo>,boost::hash<std::string>,std::equal_to<std::string > > > *v45; // r15
  __int64 v46; // rax
  _QWORD *v47; // rdx
  volatile signed __int32 *v48; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **v49; // r12
  volatile signed __int32 *v50; // rbx
  __int64 v51; // rbp
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v52; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v53; // rbx
  int v54; // ebx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v55; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v56; // rbx
  RBX::TeleportService *v57; // rbp
  const RBX::Reflection::Type *v58; // rbp
  bool v59; // zf
  __int64 v60; // rax
  __int64 v61; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo> > >,std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo>,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v62; // rax
  __int64 v63; // rdx
  volatile signed __int32 *v64; // rcx
  volatile signed __int32 *v65; // rbx
  const char *v66; // rdx
  RBX::TimerService *v67; // rbx
  _QWORD *v68; // rbp
  __int64 v69; // rax
  __int64 v70; // rdi
  __int64 v71; // rdi
  __int64 v72; // rdi
  __int64 v73; // rdi
  __int64 (__fastcall ***v74)(); // rsi
  void (__fastcall *v75)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v76; // rdi
  __int64 v77; // rdi
  __int64 v78; // rdi
  volatile signed __int32 *v79; // rbx
  volatile signed __int32 *v80; // rbx
  boost::function0<void>_0 func; // [rsp+0h] [rbp-378h] BYREF
  __int64 v82; // [rsp+20h] [rbp-358h]
  void *node; // [rsp+28h] [rbp-350h]
  void *v84[3]; // [rsp+30h] [rbp-348h] BYREF
  void *v85; // [rsp+48h] [rbp-330h]
  __int64 v86; // [rsp+50h] [rbp-328h]
  __int64 v87; // [rsp+58h] [rbp-320h]
  volatile signed __int32 *v88; // [rsp+60h] [rbp-318h]
  __int64 v89; // [rsp+68h] [rbp-310h]
  void *v90[4]; // [rsp+70h] [rbp-308h] BYREF
  void *v91[4]; // [rsp+90h] [rbp-2E8h] BYREF
  void *v92[4]; // [rsp+B0h] [rbp-2C8h] BYREF
  void *v93[4]; // [rsp+D0h] [rbp-2A8h] BYREF
  __int128 v94; // [rsp+F0h] [rbp-288h] BYREF
  void *v95; // [rsp+100h] [rbp-278h]
  __int128 v96; // [rsp+110h] [rbp-268h] BYREF
  void *v97; // [rsp+120h] [rbp-258h]
  RBX::TeleportService *r; // [rsp+128h] [rbp-250h]
  _QWORD *v99; // [rsp+130h] [rbp-248h] BYREF
  volatile signed __int32 *v100; // [rsp+138h] [rbp-240h]
  unsigned __int64 v101; // [rsp+140h] [rbp-238h] BYREF
  _QWORD v102[4]; // [rsp+148h] [rbp-230h] BYREF
  __int64 v103; // [rsp+168h] [rbp-210h]
  _BYTE v104[16]; // [rsp+170h] [rbp-208h] BYREF
  void *v105; // [rsp+180h] [rbp-1F8h]
  void *v106; // [rsp+188h] [rbp-1F0h]
  __int64 v107; // [rsp+190h] [rbp-1E8h]
  _BYTE v108[16]; // [rsp+198h] [rbp-1E0h] BYREF
  void *v109; // [rsp+1A8h] [rbp-1D0h]
  void *v110; // [rsp+1B0h] [rbp-1C8h]
  __int64 v111; // [rsp+1B8h] [rbp-1C0h]
  _BYTE v112[16]; // [rsp+1C0h] [rbp-1B8h] BYREF
  void *v113; // [rsp+1D0h] [rbp-1A8h]
  void *v114; // [rsp+1D8h] [rbp-1A0h]
  __int64 v115; // [rsp+1E0h] [rbp-198h]
  _BYTE v116[16]; // [rsp+1E8h] [rbp-190h] BYREF
  void *v117; // [rsp+1F8h] [rbp-180h]
  void *v118; // [rsp+200h] [rbp-178h]
  __int64 v119; // [rsp+208h] [rbp-170h]
  __int128 v120; // [rsp+210h] [rbp-168h] BYREF
  void *v121; // [rsp+220h] [rbp-158h]
  __int128 v122; // [rsp+230h] [rbp-148h] BYREF
  void *v123; // [rsp+240h] [rbp-138h]
  __int128 v124; // [rsp+250h] [rbp-128h] BYREF
  void *v125; // [rsp+260h] [rbp-118h]
  __int128 v126; // [rsp+270h] [rbp-108h] BYREF
  void *v127; // [rsp+280h] [rbp-F8h]
  __int128 v128; // [rsp+290h] [rbp-E8h] BYREF
  void *v129; // [rsp+2A0h] [rbp-D8h]
  __int128 v130; // [rsp+2B0h] [rbp-C8h] BYREF
  void *v131; // [rsp+2C0h] [rbp-B8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo> > >,std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo>,boost::hash<std::string>,std::equal_to<std::string > > > *v132; // [rsp+2C8h] [rbp-B0h]
  RBX::DataModel *v133; // [rsp+2D0h] [rbp-A8h]
  const RBX::Player **v134; // [rsp+2D8h] [rbp-A0h]
  const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *v135; // [rsp+2E0h] [rbp-98h]
  _BYTE v136[16]; // [rsp+2E8h] [rbp-90h] BYREF
  void *v137; // [rsp+2F8h] [rbp-80h]
  _BYTE v138[16]; // [rsp+300h] [rbp-78h] BYREF
  void *v139; // [rsp+310h] [rbp-68h]
  _BYTE v140[16]; // [rsp+318h] [rbp-60h] BYREF
  void *v141; // [rsp+328h] [rbp-50h]
  _BYTE v142[16]; // [rsp+330h] [rbp-48h] BYREF
  void *v143; // [rsp+340h] [rbp-38h]

  v135 = internalData;
  v8 = (const RBX::Player **)player;
  v9 = this;
  v10 = *(unsigned __int8 *)id;
  if ( (v10 & 1) != 0 )
  {
    v11 = (char *)*((_QWORD *)id + 2);
    v12 = *((_QWORD *)id + 1);
  }
  else
  {
    v11 = (char *)id + 1;
    v12 = v10 >> 1;
  }
  v13 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo> > >,std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo>,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 272);
  if ( v12 )
  {
    v14 = v12 & 1;
    if ( v12 == 1 )
    {
      v15 = 0;
      if ( !v14 )
        goto LABEL_13;
      goto LABEL_12;
    }
    v17 = v14 - v12;
    v15 = 0;
    do
    {
      v18 = v15 ^ (*v11 + (v15 >> 2) + (v15 << 6) + 2654435769u);
      v15 = v18 ^ (v11[1] + (v18 >> 2) + (v18 << 6) + 2654435769u);
      v11 += 2;
      v17 += 2LL;
    }
    while ( v17 );
    v9 = this;
    v8 = (const RBX::Player **)player;
    if ( v14 )
LABEL_12:
      v15 ^= (v15 << 6) + 2654435769u + (v15 >> 2) + *v11;
  }
  else
  {
    v15 = 0;
  }
LABEL_13:
  node = (void *)2147483649LL;
  v19.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::TeleportService::PartyInfo>>>,std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v13,
                2147483649u
              * ((21
                * ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24)))
                 ^ ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24)))
                  ^ ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24))) >> 14))) >> 28)),
                id,
                (const std::equal_to<std::string > *)v9 + *((unsigned __int8 *)v9 + 272) + 273).node_;
  if ( !v19.node_ || (v20 = *((_QWORD *)&v19.node_->value_base_.data_.data_.align_ + 3)) == 0 )
  {
    v23 = RBX::DataModel::get((RBX::Instance *)v9);
    if ( !v23 )
    {
      if ( byte_2A822C4 )
        FLog::FastLog(byte_2A822C4, "handlePartyAnalytics dataModel null.", 0);
      return;
    }
    v133 = v23;
    v134 = v8;
    px = userData->px;
    *((_QWORD *)&func.functor.data + 1) = 0;
    LOBYTE(func.vtable) = 26;
    strcpy((char *)&func.vtable + 1, "SourcePlaceId");
    *(&func.functor.data + 7) = 0;
    v25.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &px->table_,
                  0x93F702B750FD1B02LL * (_QWORD)node,
                  (const std::string *)&func,
                  (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
    if ( ((__int64)func.vtable & 1) != 0 )
      operator delete(*((void **)&func.functor.data + 1));
    if ( !v25.node_ || !*(_BYTE *)(*((_QWORD *)&v25.node_->value_base_.data_.data_.align_ + 3) + 53LL) )
    {
      RBX::StandardOut::printf(MESSAGE_ERROR, "Wrong SourcePlaceId in userData.");
      return;
    }
    r = v9;
    v26 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v25.node_->value_base_.data_.data_.align_
                                                                               + 3));
    v27 = userData->px;
    *(_OWORD *)&func.functor.obj_ptr = 0u;
    LOBYTE(func.vtable) = 14;
    *(boost::detail::function::vtable_base **)((char *)&func.vtable + 1) = (boost::detail::function::vtable_base *)0x737265626D654DLL;
    v28.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &v27->table_,
                  0xE126D5376551BF8FLL * (_QWORD)node,
                  (const std::string *)&func,
                  (const std::equal_to<std::string > *)&v27->table_.funcs_[(unsigned __int8)v27->table_.current_]).node_;
    v89 = v26;
    if ( ((__int64)func.vtable & 1) != 0 )
      operator delete(*((void **)&func.functor.data + 1));
    if ( !v28.node_ )
      goto LABEL_35;
    v29 = (const RBX::Reflection::Type *)*((_QWORD *)&v28.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v29 )
      goto LABEL_35;
    v41 = (const RBX::Reflection::Type *)*((_QWORD *)&v28.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v41 )
      goto LABEL_204;
    v42 = (boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)*((_QWORD *)&v28.node_->value_base_.data_.data_.align_ + 4);
    v43 = &v28.node_->value_base_.data_.data_.align_ + 5;
    if ( v42 )
      v42 = &v28.node_->value_base_.data_.data_.align_ + 5;
    if ( !*(_QWORD *)v42 )
      goto LABEL_35;
    v132 = v13;
    v44 = (const RBX::Reflection::Type *)*((_QWORD *)&v28.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v44 )
LABEL_204:
      RBX::throw_runtime_error("Variant cast failed");
    if ( !*((_QWORD *)&v28.node_->value_base_.data_.data_.align_ + 4) )
      v43 = 0;
    v45 = v132;
    if ( *(_QWORD *)(*(_QWORD *)v43 + 8LL) == **(_QWORD **)v43 )
    {
LABEL_35:
      RBX::StandardOut::printf(MESSAGE_ERROR, "Wrong Members in userData.");
      return;
    }
    RBX::Reflection::Variant::get<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
      (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)&v99,
      (const RBX::Reflection::Variant *)(&v28.node_->value_base_.data_.data_.align_ + 3));
    boost::make_shared<RBX::TeleportService::PartyInfo>();
    v46 = v87;
    *(_QWORD *)v87 = v89;
    v47 = v99;
    v48 = v100;
    v49 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v135;
    if ( v100 )
      _InterlockedAdd(v100 + 2, 1u);
    *(_QWORD *)(v46 + 8) = v47;
    v50 = *(volatile signed __int32 **)(v46 + 16);
    *(_QWORD *)(v46 + 16) = v48;
    if ( v50 )
    {
      if ( !_InterlockedSub(v50 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 16LL))(v50);
        if ( !_InterlockedSub(v50 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
      }
    }
    *(_DWORD *)(v87 + 24) = 1;
    v51 = RBX::Time::epochTimeMs();
    LODWORD(v89) = dword_2865B38;
    v52 = *v49;
    *(_OWORD *)&func.functor.obj_ptr = 0x6500u;
    LOBYTE(func.vtable) = 18;
    *(boost::detail::function::vtable_base **)((char *)&func.vtable + 1) = (boost::detail::function::vtable_base *)0x6D69547472617473LL;
    v53.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v52,
                  0xFC69302E07378563LL * (_QWORD)node,
                  (const std::string *)&func,
                  (const std::equal_to<std::string > *)&v52->funcs_[(unsigned __int8)v52->current_]).node_;
    if ( ((__int64)func.vtable & 1) != 0 )
      operator delete(*((void **)&func.functor.data + 1));
    if ( !v53.node_ )
    {
      if ( byte_2A822C4 )
        FLog::FastLog(byte_2A822C4, "handlePartyAnalytics startTime error", 0);
      goto LABEL_196;
    }
    v54 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v53.node_->value_base_.data_.data_.align_
                                                                               + 3));
    memset(&func, 0, 24);
    *((_QWORD *)&func.functor.data + 1) = operator new(0x20u);
    *(_OWORD *)&func.vtable = xmmword_3E71E0;
    strcpy(*((char **)&func.functor.data + 1), "GroupTeleportFirstPlayerArrived");
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&func, (double)((int)v51 - v54) / 1000.0, v5, 0);
    if ( ((__int64)func.vtable & 1) != 0 )
      operator delete(*((void **)&func.functor.data + 1));
    *(_QWORD *)(v87 + 32) = v51;
    v55 = *v49;
    memset(&func, 0, 24);
    LOBYTE(func.vtable) = 8;
    strcpy((char *)&func.vtable + 1, "guid");
    v56.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v55,
                  0xB2B57706DA76FD9ELL * (_QWORD)node,
                  (const std::string *)&func,
                  (const std::equal_to<std::string > *)&v55->funcs_[(unsigned __int8)v55->current_]).node_;
    v57 = r;
    if ( ((__int64)func.vtable & 1) != 0 )
      operator delete(*((void **)&func.functor.data + 1));
    if ( v56.node_ )
    {
      v58 = (const RBX::Reflection::Type *)*((_QWORD *)&v56.node_->value_base_.data_.data_.align_ + 3);
      v59 = RBX::Reflection::Type::getSingleton<std::string>() == v58;
      v57 = r;
      if ( v59 )
      {
        RBX::Reflection::Variant::get<std::string>(
          (__int64)&func,
          (__int64)(&v56.node_->value_base_.data_.data_.align_ + 3));
        v60 = v87;
        v61 = v87 + 40;
        if ( (*(_BYTE *)(v87 + 40) & 1) != 0 )
        {
          **(_BYTE **)(v87 + 56) = 0;
          *(_QWORD *)(v60 + 48) = 0;
        }
        else
        {
          *(_WORD *)v61 = 0;
        }
        std::string::reserve(v61, 0);
        *(_QWORD *)(v61 + 16) = *((_QWORD *)&func.functor.data + 1);
        *(_OWORD *)v61 = *(_OWORD *)&func.vtable;
      }
    }
    strcpy((char *)&v91[2] + 1, "nted");
    HIWORD(v91[2]) = 0;
    strcpy((char *)v91, "(GroupTeleportJo");
    std::string::basic_string(v138, v87 + 40);
    v124 = 0;
    v125 = 0;
    v122 = 0;
    v123 = 0;
    RBX::Player::getUserID(*v134);
    RBX::TeleportService::logGroupTeleportInfluxDB(
      (std::string *)v91,
      (std::string *)v138,
      (std::string *)&v124,
      (std::string *)&v122,
      func.vtable,
      func.functor.data,
      *((_DWORD *)&func.functor.data + 2),
      func.functor.bound_memfunc_ptr.obj_ptr,
      v82);
    if ( (v122 & 1) != 0 )
    {
      operator delete(v123);
      if ( (v124 & 1) == 0 )
      {
LABEL_112:
        if ( (v138[0] & 1) == 0 )
          goto LABEL_113;
        goto LABEL_126;
      }
    }
    else if ( (v124 & 1) == 0 )
    {
      goto LABEL_112;
    }
    operator delete(v125);
    if ( (v138[0] & 1) == 0 )
    {
LABEL_113:
      if ( ((__int64)v91[0] & 1) == 0 )
        goto LABEL_115;
      goto LABEL_114;
    }
LABEL_126:
    operator delete(v139);
    if ( ((__int64)v91[0] & 1) == 0 )
    {
LABEL_115:
      v62 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::TeleportService::PartyInfo>>>,std::string,boost::shared_ptr<RBX::TeleportService::PartyInfo>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
              v45,
              id);
      v63 = v87;
      v64 = v88;
      if ( v88 )
        _InterlockedAdd(v88 + 2, 1u);
      *((_QWORD *)v62 + 3) = v63;
      v65 = (volatile signed __int32 *)*((_QWORD *)v62 + 4);
      *((_QWORD *)v62 + 4) = v64;
      if ( v65 )
      {
        if ( !_InterlockedSub(v65 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
          if ( !_InterlockedSub(v65 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
        }
      }
      if ( byte_2A822C4 )
      {
        if ( (*(_BYTE *)(v87 + 40) & 1) != 0 )
          v66 = *(const char **)(v87 + 56);
        else
          v66 = (const char *)(v87 + 41);
        FLog::FastLogS(byte_2A822C4, "handlePartyAnalytics added party:%s", v66);
      }
      if ( v99[1] - *v99 != 112 )
      {
        RBX::weak_from<RBX::TeleportService>(v57);
        std::string::basic_string(v108, id);
        v110 = (void *)v102[3];
        v111 = v103;
        if ( v103 )
          _InterlockedAdd((volatile signed __int32 *)(v103 + 12), 1u);
        v67 = RBX::ServiceProvider::create<RBX::TimerService>((RBX::DataModel *)((char *)v133 + 136));
        std::string::basic_string(v104, v108);
        v106 = v110;
        v107 = v111;
        if ( v111 )
          _InterlockedAdd((volatile signed __int32 *)(v111 + 12), 1u);
        v101 = 0;
        std::string::basic_string(v112, v104);
        v114 = v106;
        v115 = v107;
        if ( v107 )
          _InterlockedAdd((volatile signed __int32 *)(v107 + 12), 1u);
        std::string::basic_string(v116, v112);
        v118 = v114;
        v119 = v115;
        if ( v115 )
          _InterlockedAdd((volatile signed __int32 *)(v115 + 12), 1u);
        std::string::basic_string(v84, v116);
        v85 = v118;
        v86 = v119;
        if ( v119 )
          _InterlockedAdd((volatile signed __int32 *)(v119 + 12), 1u);
        std::string::basic_string(&func, v84);
        func.functor.bound_memfunc_ptr.obj_ptr = v85;
        v82 = v86;
        if ( v86 )
          _InterlockedAdd((volatile signed __int32 *)(v86 + 12), 1u);
        v68 = operator new(0x28u);
        std::string::basic_string(v68, &func);
        v68[3] = func.functor.bound_memfunc_ptr.obj_ptr;
        v69 = v82;
        v68[4] = v82;
        if ( v69 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v69 + 12), 1u);
          v70 = v82;
          v102[0] = v68;
          if ( v82 && !_InterlockedSub((volatile signed __int32 *)(v82 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 24LL))(v70);
        }
        else
        {
          v102[0] = v68;
        }
        if ( ((__int64)func.vtable & 1) != 0 )
          operator delete(*((void **)&func.functor.data + 1));
        v71 = v86;
        if ( v86 && !_InterlockedSub((volatile signed __int32 *)(v86 + 12), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 24LL))(v71);
        if ( ((__int64)v84[0] & 1) != 0 )
          operator delete(v84[2]);
        v72 = v119;
        if ( v119 && !_InterlockedSub((volatile signed __int32 *)(v119 + 12), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 24LL))(v72);
        if ( (v116[0] & 1) != 0 )
          operator delete(v117);
        v101 = (unsigned __int64)&off_2956528;
        v73 = v115;
        if ( v115 && !_InterlockedSub((volatile signed __int32 *)(v115 + 12), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 24LL))(v73);
        if ( (v112[0] & 1) != 0 )
          operator delete(v113);
        v74 = (__int64 (__fastcall ***)())&v101;
        RBX::TimerService::delay(v67, func, (float)((float)(int)v89 / 1000.0));
        if ( v101 )
        {
          if ( (v101 & 1) == 0 )
          {
            v75 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v101 & 0xFFFFFFFFFFFFFFFELL);
            if ( v75 )
            {
              v74 = (__int64 (__fastcall ***)())v102;
              v75(v102, v102, 2);
            }
          }
          v101 = 0;
        }
        v76 = v107;
        if ( v107 && !_InterlockedSub((volatile signed __int32 *)(v107 + 12), 1u) )
          (*(void (__fastcall **)(__int64, __int64 (__fastcall ***)()))(*(_QWORD *)v76 + 24LL))(v76, v74);
        if ( (v104[0] & 1) != 0 )
          operator delete(v105);
        v77 = v111;
        if ( v111 && !_InterlockedSub((volatile signed __int32 *)(v111 + 12), 1u) )
          (*(void (__fastcall **)(__int64, __int64 (__fastcall ***)()))(*(_QWORD *)v77 + 24LL))(v77, v74);
        if ( (v108[0] & 1) != 0 )
          operator delete(v109);
        v78 = v103;
        if ( v103 && !_InterlockedSub((volatile signed __int32 *)(v103 + 12), 1u) )
          (*(void (__fastcall **)(__int64, __int64 (__fastcall ***)()))(*(_QWORD *)v78 + 24LL))(v78, v74);
        goto LABEL_196;
      }
      strcpy(&func.functor.bound_memfunc_ptr.gap8[1], "cess");
      *((_WORD *)&func.functor.data + 7) = 0;
      strcpy((char *)&func, "(GroupTeleportSu");
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&func, 1, 0);
      if ( ((__int64)func.vtable & 1) != 0 )
        operator delete(*((void **)&func.functor.data + 1));
      memset(&func, 0, 24);
      *((_QWORD *)&func.functor.data + 1) = operator new(0x30u);
      *(_OWORD *)&func.vtable = xmmword_3E8C90;
      strcpy(*((char **)&func.functor.data + 1), "GroupTeleportGroupSizeAtLeastOneSuccess");
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&func, 1, 0);
      if ( ((__int64)func.vtable & 1) != 0 )
        operator delete(*((void **)&func.functor.data + 1));
      HIBYTE(v90[2]) = 0;
      strcpy((char *)v90, "*GroupTeleportComleted");
      std::string::basic_string(v136, v87 + 40);
      *((_QWORD *)&v94 + 1) = 0;
      v95 = 0;
      LOBYTE(v94) = 14;
      strcpy((char *)&v94 + 1, "Success");
      v120 = 0;
      v121 = 0;
      RBX::TeleportService::logGroupTeleportInfluxDB(
        (std::string *)v90,
        (std::string *)v136,
        (std::string *)&v94,
        (std::string *)&v120,
        func.vtable,
        func.functor.data,
        *((_DWORD *)&func.functor.data + 2),
        func.functor.bound_memfunc_ptr.obj_ptr,
        v82);
      if ( (v120 & 1) != 0 )
      {
        operator delete(v121);
        if ( (v94 & 1) == 0 )
        {
LABEL_137:
          if ( (v136[0] & 1) == 0 )
            goto LABEL_138;
          goto LABEL_158;
        }
      }
      else if ( (v94 & 1) == 0 )
      {
        goto LABEL_137;
      }
      operator delete(v95);
      if ( (v136[0] & 1) == 0 )
      {
LABEL_138:
        if ( ((__int64)v90[0] & 1) == 0 )
        {
LABEL_196:
          v79 = v88;
          if ( v88 )
          {
            if ( !_InterlockedSub(v88 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 16LL))(v79);
              if ( !_InterlockedSub(v79 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
            }
          }
          v80 = v100;
          if ( v100 )
          {
            if ( !_InterlockedSub(v100 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v80 + 16LL))(v80);
              if ( !_InterlockedSub(v80 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v80 + 24LL))(v80);
            }
          }
          return;
        }
LABEL_159:
        operator delete(v90[2]);
        goto LABEL_196;
      }
LABEL_158:
      operator delete(v137);
      if ( ((__int64)v90[0] & 1) == 0 )
        goto LABEL_196;
      goto LABEL_159;
    }
LABEL_114:
    operator delete(v91[2]);
    goto LABEL_115;
  }
  node = v19.node_;
  ++*(_DWORD *)(v20 + 24);
  strcpy((char *)&v93[2] + 1, "nted");
  HIWORD(v93[2]) = 0;
  strcpy((char *)v93, "(GroupTeleportJo");
  std::string::basic_string(v142, v20 + 40);
  v130 = 0;
  v131 = 0;
  v128 = 0;
  v129 = 0;
  RBX::Player::getUserID(*v8);
  RBX::TeleportService::logGroupTeleportInfluxDB(
    (std::string *)v93,
    (std::string *)v142,
    (std::string *)&v130,
    (std::string *)&v128,
    func.vtable,
    func.functor.data,
    *((_DWORD *)&func.functor.data + 2),
    func.functor.bound_memfunc_ptr.obj_ptr,
    v82);
  if ( (v128 & 1) != 0 )
  {
    operator delete(v129);
    if ( (v130 & 1) == 0 )
    {
LABEL_17:
      if ( (v142[0] & 1) == 0 )
        goto LABEL_18;
      goto LABEL_41;
    }
  }
  else if ( (v130 & 1) == 0 )
  {
    goto LABEL_17;
  }
  operator delete(v131);
  if ( (v142[0] & 1) == 0 )
  {
LABEL_18:
    if ( ((__int64)v93[0] & 1) == 0 )
      goto LABEL_20;
    goto LABEL_19;
  }
LABEL_41:
  operator delete(v143);
  if ( ((__int64)v93[0] & 1) != 0 )
LABEL_19:
    operator delete(v93[2]);
LABEL_20:
  v21 = *((_QWORD *)node + 5);
  v22 = *(int *)(v21 + 24);
  if ( 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(*(_QWORD *)(v21 + 8) + 8LL) - **(_QWORD **)(v21 + 8)) >> 4) != v22 )
    goto LABEL_74;
  memset(v84, 0, sizeof(v84));
  getGroupTeleportMetricsSizeCategory((__int64)&func, v22, (unsigned __int8 *)v84);
  if ( ((__int64)v84[0] & 1) != 0 )
    operator delete(v84[2]);
  if ( ((__int64)func.vtable & 1) != 0 )
  {
    if ( !func.functor.obj_ptr )
      goto LABEL_48;
  }
  else if ( !((unsigned __int64)LOBYTE(func.vtable) >> 1) )
  {
    goto LABEL_48;
  }
  std::operator+<char>((__int64)v84, (unsigned __int8 *)&func, "Duration");
  v30 = RBX::Time::epochTimeMs();
  RBX::Analytics::EphemeralCounter::reportStats(
    (const std::string *)v84,
    (double)(v30 - *(_DWORD *)(*((_QWORD *)node + 5) + 32LL)) / 1000.0,
    v5,
    0);
  if ( ((__int64)v84[0] & 1) != 0 )
    operator delete(v84[2]);
  std::operator+<char>((__int64)v84, (unsigned __int8 *)&func, "Success");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v84, 1, 0);
  if ( ((__int64)v84[0] & 1) != 0 )
    operator delete(v84[2]);
LABEL_48:
  strcpy((char *)&v84[2] + 1, "cess");
  HIWORD(v84[2]) = 0;
  strcpy((char *)v84, "(GroupTeleportSu");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v84, 1, 0);
  if ( ((__int64)v84[0] & 1) != 0 )
    operator delete(v84[2]);
  HIBYTE(v92[2]) = 0;
  strcpy((char *)v92, "*GroupTeleportComleted");
  std::string::basic_string(v140, *((_QWORD *)node + 5) + 40LL);
  *((_QWORD *)&v96 + 1) = 0;
  v97 = 0;
  LOBYTE(v96) = 14;
  strcpy((char *)&v96 + 1, "Success");
  v126 = 0;
  v127 = 0;
  RBX::TeleportService::logGroupTeleportInfluxDB(
    (std::string *)v92,
    (std::string *)v140,
    (std::string *)&v96,
    (std::string *)&v126,
    func.vtable,
    func.functor.data,
    *((_DWORD *)&func.functor.data + 2),
    func.functor.bound_memfunc_ptr.obj_ptr,
    v82);
  if ( (v126 & 1) != 0 )
  {
    operator delete(v127);
    if ( (v96 & 1) == 0 )
    {
LABEL_52:
      if ( (v140[0] & 1) == 0 )
        goto LABEL_53;
      goto LABEL_79;
    }
  }
  else if ( (v96 & 1) == 0 )
  {
    goto LABEL_52;
  }
  operator delete(v97);
  if ( (v140[0] & 1) == 0 )
  {
LABEL_53:
    if ( ((__int64)v92[0] & 1) == 0 )
      goto LABEL_55;
    goto LABEL_54;
  }
LABEL_79:
  operator delete(v141);
  if ( ((__int64)v92[0] & 1) != 0 )
LABEL_54:
    operator delete(v92[2]);
LABEL_55:
  v31 = node;
  v32 = *(_QWORD *)node;
  v33 = *((_QWORD *)node + 1) & (*((_QWORD *)v9 + 35) - 1LL);
  v34 = *(_QWORD **)(*((_QWORD *)v9 + 39) + 8 * v33);
  do
  {
    v35 = v34;
    v34 = (_QWORD *)*v34;
  }
  while ( v34 != node );
  do
  {
    v37 = v9;
    *v35 = *(_QWORD *)v31;
    v38 = (volatile signed __int32 *)*((_QWORD *)v31 + 6);
    if ( v38 )
    {
      if ( !_InterlockedSub(v38 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
        if ( !_InterlockedSub(v38 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
      }
    }
    if ( (*((_BYTE *)v31 + 16) & 1) != 0 )
      operator delete(*((void **)v31 + 4));
    operator delete(v31);
    v9 = v37;
    --*((_QWORD *)v37 + 36);
    if ( *v35 )
    {
      v39 = *(_QWORD *)(*v35 + 8LL) & (*((_QWORD *)v37 + 35) - 1LL);
      if ( v39 == v33 )
      {
        v39 = v33;
        goto LABEL_71;
      }
      v36 = *((_QWORD *)v37 + 39);
      *(_QWORD *)(v36 + 8 * v39) = v35;
      if ( *(_QWORD **)(v36 + 8 * v33) != v35 )
        goto LABEL_71;
    }
    else
    {
      v36 = *((_QWORD *)v37 + 39);
      v39 = v33;
      if ( *(_QWORD **)(v36 + 8 * v33) != v35 )
        goto LABEL_71;
    }
    *(_QWORD *)(v36 + 8 * v33) = 0;
LABEL_71:
    v31 = (void *)*v35;
    v33 = v39;
  }
  while ( *v35 != v32 );
  if ( ((__int64)func.vtable & 1) != 0 )
    operator delete(*((void **)&func.functor.data + 1));
LABEL_74:
  *((_QWORD *)&func.functor.data + 1) = operator new(0x20u);
  *(_OWORD *)&func.vtable = xmmword_3E71E0;
  strcpy(*((char **)&func.functor.data + 1), "GroupTeleportIndividualDuration");
  v40 = RBX::Time::epochTimeMs();
  RBX::Analytics::EphemeralCounter::reportStats(
    (const std::string *)&func,
    (double)(v40 - *(_DWORD *)(*((_QWORD *)node + 5) + 32LL)) / 1000.0,
    v5,
    0);
  if ( ((__int64)func.vtable & 1) != 0 )
    operator delete(*((void **)&func.functor.data + 1));
}


// Address: 0x1b61d70 | Name: _ZN3RBX15TeleportService24logGroupTeleportInfluxDBENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_S7_l
void __fastcall RBX::TeleportService::logGroupTeleportInfluxDB(
        std::string *value,
        std::string *a2,
        std::string *a3,
        std::string *a4,
        __int64 a5)
{
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  const char *v11; // rbx
  const char *v12; // r12
  const char *v13; // r15
  const char *v14; // r14
  void *v15[3]; // [rsp+10h] [rbp-98h] BYREF
  _BYTE v16[128]; // [rsp+28h] [rbp-80h] BYREF

  v8 = *(unsigned __int8 *)a2;
  if ( (v8 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
      return;
LABEL_5:
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v16, -1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v16, "Guid", a2);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v16, "Step", value);
    v9 = *(unsigned __int8 *)a3;
    if ( (v9 & 1) != 0 )
    {
      if ( !*((_QWORD *)a3 + 1) )
        goto LABEL_10;
    }
    else if ( !(v9 >> 1) )
    {
LABEL_10:
      v10 = *(unsigned __int8 *)a4;
      if ( (v10 & 1) != 0 )
      {
        if ( !*((_QWORD *)a4 + 1) )
        {
LABEL_15:
          if ( a5 )
          {
            RBX::format((RBX *)v15, "%lld", a5);
            RBX::Analytics::InfluxDb::Points::addPoint(
              (RBX::Analytics::InfluxDb::Points *)v16,
              "UserId",
              (const std::string *)v15);
            if ( ((__int64)v15[0] & 1) != 0 )
              operator delete(v15[2]);
          }
          BYTE1(v15[2]) = 0;
          WORD1(v15[2]) = 0;
          HIDWORD(v15[2]) = 0;
          strcpy((char *)v15, " GroupTeleportLo");
          RBX::Analytics::InfluxDb::Points::report(
            (RBX::Analytics::InfluxDb::Points *)v16,
            (const std::string *)v15,
            10000,
            0);
          if ( ((__int64)v15[0] & 1) != 0 )
            operator delete(v15[2]);
          if ( !byte_2A822C4 )
            goto LABEL_31;
          if ( (*(_BYTE *)a2 & 1) != 0 )
          {
            v11 = (const char *)*((_QWORD *)a2 + 2);
            if ( (*(_BYTE *)value & 1) != 0 )
            {
LABEL_23:
              v12 = (const char *)*((_QWORD *)value + 2);
              if ( (*(_BYTE *)a3 & 1) != 0 )
                goto LABEL_24;
              goto LABEL_28;
            }
          }
          else
          {
            v11 = (char *)a2 + 1;
            if ( (*(_BYTE *)value & 1) != 0 )
              goto LABEL_23;
          }
          v12 = (char *)value + 1;
          if ( (*(_BYTE *)a3 & 1) != 0 )
          {
LABEL_24:
            v13 = (const char *)*((_QWORD *)a3 + 2);
            if ( (*(_BYTE *)a4 & 1) != 0 )
            {
LABEL_25:
              v14 = (const char *)*((_QWORD *)a4 + 2);
LABEL_30:
              FLog::FastLogFormatted(
                byte_2A822C4,
                "GTInfluxDB guid:%s step:%s status:%s response:%s userId:%lld",
                v11,
                v12,
                v13,
                v14,
                a5);
LABEL_31:
              RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v16);
              return;
            }
LABEL_29:
            v14 = (char *)a4 + 1;
            goto LABEL_30;
          }
LABEL_28:
          v13 = (char *)a3 + 1;
          if ( (*(_BYTE *)a4 & 1) != 0 )
            goto LABEL_25;
          goto LABEL_29;
        }
      }
      else if ( !(v10 >> 1) )
      {
        goto LABEL_15;
      }
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v16, "Response", a4);
      goto LABEL_15;
    }
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v16, "Status", a3);
    goto LABEL_10;
  }
  if ( v8 >> 1 )
    goto LABEL_5;
}


// Address: 0x1b61fa0 | Name: _ZN3RBX15TeleportService34ProcessReserveServerResultsSuccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvNS8_10shared_ptrIKNS_10Reflection5TupleEEEEEENS9_IFvS7_EEE
unsigned __int64 __fastcall RBX::TeleportService::ProcessReserveServerResultsSuccess(
        RBX::Instance *context,
        unsigned __int8 *a2,
        __int64 *a3,
        __int64 a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdx
  size_t v7; // rdx
  const char *v8; // rbx
  bool v9; // bl
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rbx
  __m128i *v11; // rax
  unsigned __int64 v12; // rsi
  __int64 i; // rcx
  unsigned __int64 v14; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v15; // rbx
  const RBX::Reflection::Type *v16; // r12
  unsigned __int64 pi; // rax
  boost::detail::sp_counted_base *v18; // rbx
  RBX::DataModel *v19; // r12
  __int64 v20; // rax
  RBX::Reflection::Tuple *v21; // rax
  boost::detail::function::vtable_base *vtable; // rbp
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rbx
  __int64 v24; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v25; // rdi
  void (__fastcall *v26)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v27)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v28)(__m128i *, __m128i *, __int64); // rax
  __m128i v29; // xmm0
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rdx
  __int64 v48; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v49; // rbx
  const RBX::Reflection::Type *v50; // rbp
  boost::detail::function::vtable_base *v51; // rbp
  void (*v52)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rbx
  __int64 v53; // rax
  __int64 v54; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v55; // rdi
  void (__fastcall *v56)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v57; // rbx
  void (__fastcall *v58)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v59; // rbx
  void (__fastcall *v60)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v61; // rbx
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Reflection::Tuple> > > > v63; // [rsp+0h] [rbp-2F8h] BYREF
  void *v64; // [rsp+30h] [rbp-2C8h]
  __m128i v65; // [rsp+40h] [rbp-2B8h] BYREF
  void *v66; // [rsp+50h] [rbp-2A8h]
  __m128i v67; // [rsp+60h] [rbp-298h] BYREF
  void *v68; // [rsp+70h] [rbp-288h]
  __int64 v69; // [rsp+78h] [rbp-280h] BYREF
  __m128i v70; // [rsp+80h] [rbp-278h] BYREF
  __int64 v71; // [rsp+90h] [rbp-268h]
  _QWORD v72[4]; // [rsp+98h] [rbp-260h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+B8h] [rbp-240h] BYREF
  boost::detail::function::vtable_base *a1; // [rsp+C8h] [rbp-230h] BYREF
  volatile signed __int32 *obj_ptr; // [rsp+D0h] [rbp-228h]
  __int64 *v76; // [rsp+D8h] [rbp-220h]
  _BYTE v77[16]; // [rsp+E0h] [rbp-218h] BYREF
  void *v78; // [rsp+F0h] [rbp-208h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+F8h] [rbp-200h] BYREF
  _BYTE v80[24]; // [rsp+100h] [rbp-1F8h] BYREF
  boost::function<void (RBX::DataModel *)> v81; // [rsp+118h] [rbp-1E0h] BYREF
  __int64 v82; // [rsp+138h] [rbp-1C0h] BYREF
  _BYTE v83[40]; // [rsp+140h] [rbp-1B8h] BYREF
  void *v84; // [rsp+168h] [rbp-190h]
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Reflection::Tuple> > > > v85; // [rsp+170h] [rbp-188h] BYREF
  _BYTE __x[120]; // [rsp+1A0h] [rbp-158h] BYREF
  int v87; // [rsp+218h] [rbp-E0h]
  _QWORD v88[18]; // [rsp+220h] [rbp-D8h] BYREF
  int v89; // [rsp+2B0h] [rbp-48h]
  unsigned __int64 v90; // [rsp+2C0h] [rbp-38h]

  v76 = a3;
  v90 = __readfsqword(0x28u);
  v67 = 0;
  v68 = 0;
  v65 = 0;
  v66 = 0;
  v63.l_ = 0;
  v64 = 0;
  v5 = *a2;
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
      goto LABEL_3;
LABEL_6:
    std::string::assign(&v63.l_, "ReserveServer error: Response is empty");
    goto LABEL_36;
  }
  if ( !(v5 >> 1) )
    goto LABEL_6;
LABEL_3:
  v88[0] = &off_2875320;
  *(_OWORD *)__x = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v88, &__x[24]);
  v88[17] = 0;
  v89 = -1;
  *(_QWORD *)__x = &off_28751B0;
  v88[0] = off_2875200;
  *(_QWORD *)&__x[16] = &off_28751D8;
  std::streambuf::basic_streambuf(&__x[24]);
  *(_QWORD *)&__x[24] = &off_28753A8;
  memset(&__x[88], 0, 32);
  v87 = 24;
  v6 = *a2;
  if ( (v6 & 1) != 0 )
  {
    v7 = *((_QWORD *)a2 + 1);
    v8 = (const char *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v8 = (const char *)(a2 + 1);
    v7 = v6 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&__x[16], v8, v7);
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>();
  std::stringbuf::str((__int64)&v63, (__int64)&__x[24]);
  v9 = RBX::WebParser::parseJSONTable(
         (const std::string *)&v63,
         &valueTable,
         RBX::WebParser::JSONParseCompatibility::Standard);
  if ( ((__int64)v63.f_.vtable & 1) != 0 )
    operator delete(*((void **)&v63.f_.functor.data + 1));
  if ( v9 )
  {
    px = valueTable.px;
    memset(&v63, 0, 24);
    v11 = (__m128i *)operator new(0x20u);
    *((_QWORD *)&v63.f_.functor.data + 1) = v11;
    *(_OWORD *)&v63.f_.vtable = *(_OWORD *)&userJoinData.vtable;
    *v11 = _mm_loadu_si128((const __m128i *)&xmmword_413EEE);
    strcpy(v11[1].m128i_i8, "cessCode");
    v12 = 2654435851LL;
    for ( i = 2; ; i += 2 )
    {
      v14 = v12 ^ (v11->m128i_i8[i - 1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
      if ( i == 24 )
        break;
      v12 = v14 ^ (v11->m128i_i8[i] + (v14 >> 2) + (v14 << 6) + 2654435769u);
    }
    v15.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &px->table_,
                  2147483649u
                * ((21
                  * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                   ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14)))
                 ^ ((21
                   * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                    ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14))) >> 28)),
                  (const std::string *)&v63,
                  (const std::equal_to<std::string > *)&px->table_.funcs_[(unsigned __int8)px->table_.current_]).node_;
    if ( ((__int64)v63.f_.vtable & 1) != 0 )
      operator delete(*((void **)&v63.f_.functor.data + 1));
    if ( v15.node_ )
    {
      v16 = (const RBX::Reflection::Type *)*((_QWORD *)&v15.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<std::string>() == v16 )
      {
        RBX::Reflection::Variant::get<std::string>(
          (__int64)&v63,
          (__int64)(&v15.node_->value_base_.data_.data_.align_ + 3));
        if ( (v67.m128i_i8[0] & 1) != 0 )
        {
          *(_BYTE *)v68 = 0;
          v67.m128i_i64[1] = 0;
        }
        else
        {
          v67.m128i_i16[0] = 0;
        }
        std::string::reserve(&v67, 0);
        v68 = (void *)*((_QWORD *)&v63.f_.functor.data + 1);
        v67 = _mm_loadu_si128((const __m128i *)&v63);
      }
      else
      {
        std::string::assign(&v63.l_, "ReserveServer error: ReservedServerAccessCode is not of type string");
      }
    }
    else
    {
      std::string::assign(&v63.l_, "ReserveServer error: No ReservedServerAccessCode returned");
    }
    if ( ((__int64)v63.l_.a1_.t_.px & 1) != 0 )
      pi = (unsigned __int64)v63.l_.a1_.t_.pn.pi_;
    else
      pi = (unsigned __int64)LOBYTE(v63.l_.a1_.t_.px) >> 1;
    if ( !pi )
    {
      LOBYTE(v63.f_.vtable) = 44;
      v29 = _mm_loadu_si128((const __m128i *)&xmmword_44CA06);
      *(__m128i *)((char *)&v63.f_.vtable + 1) = v29;
      strcpy(&v63.f_.functor.data + 7, "GameCode");
      v30 = (v29.m128i_i8[1] + 0x2853A3DAFBLL)
          ^ 0x9E377A0BLL
          ^ (v29.m128i_i8[2]
           + (((v29.m128i_i8[1] + 0x2853A3DAFBLL) ^ 0x9E377A0BuLL) >> 2)
           + (((v29.m128i_i8[1] + 0x2853A3DAFBLL) ^ 0x9E377A0BLL) << 6)
           + 2654435769LL)
          ^ (v29.m128i_i8[3]
           + (((v29.m128i_i8[1] + 0x2853A3DAFBLL)
             ^ 0x9E377A0BLL
             ^ (v29.m128i_i8[2]
              + (((v29.m128i_i8[1] + 0x2853A3DAFBLL) ^ 0x9E377A0BuLL) >> 2)
              + (((v29.m128i_i8[1] + 0x2853A3DAFBLL) ^ 0x9E377A0BLL) << 6)
              + 2654435769LL)) >> 2)
           + (((v29.m128i_i8[1] + 0x2853A3DAFBLL)
             ^ 0x9E377A0BLL
             ^ (v29.m128i_i8[2]
              + (((v29.m128i_i8[1] + 0x2853A3DAFBLL) ^ 0x9E377A0BuLL) >> 2)
              + (((v29.m128i_i8[1] + 0x2853A3DAFBLL) ^ 0x9E377A0BLL) << 6)
              + 2654435769LL)) << 6)
           + 2654435769u);
      v31 = v30 ^ (v29.m128i_i8[4] + (v30 >> 2) + (v30 << 6) + 2654435769u);
      v32 = v31 ^ (v29.m128i_i8[5] + (v31 >> 2) + (v31 << 6) + 2654435769u);
      v33 = v32 ^ (v29.m128i_i8[6] + (v32 >> 2) + (v32 << 6) + 2654435769u);
      v34 = v33 ^ (v29.m128i_i8[7] + (v33 >> 2) + (v33 << 6) + 2654435769u);
      v35 = v34 ^ (v29.m128i_i8[8] + (v34 >> 2) + (v34 << 6) + 2654435769u);
      v36 = v35 ^ (v29.m128i_i8[9] + (v35 >> 2) + (v35 << 6) + 2654435769u);
      v37 = v36 ^ (v29.m128i_i8[10] + (v36 >> 2) + (v36 << 6) + 2654435769u);
      v38 = v37 ^ (v29.m128i_i8[11] + (v37 >> 2) + (v37 << 6) + 2654435769u);
      v39 = v38 ^ (v29.m128i_i8[12] + (v38 >> 2) + (v38 << 6) + 2654435769u);
      v40 = v39 ^ (v29.m128i_i8[13] + (v39 >> 2) + (v39 << 6) + 2654435769u);
      v41 = v40 ^ ((v40 >> 2) + (v40 << 6) + 2654435769u + 71);
      v42 = v41 ^ ((v41 >> 2) + (v41 << 6) + 2654435769u + 97);
      v43 = v42 ^ ((v42 >> 2) + (v42 << 6) + 2654435769u + 109);
      v44 = v43 ^ ((v43 >> 2) + (v43 << 6) + 2654435769u + 101);
      v45 = v44 ^ ((v44 >> 2) + (v44 << 6) + 2654435769u + 67);
      v46 = v45 ^ ((v45 >> 2) + (v45 << 6) + 2654435769u + 111);
      v47 = v46 ^ ((v46 >> 2) + (v46 << 6) + 2654435769u + 100);
      v48 = v47 ^ ((v47 >> 2) + (v47 << 6) + 2654435769u + 101);
      v49.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    &valueTable.px->table_,
                    2147483649u
                  * ((21
                    * ((265 * ((~v48 + (v48 << 21)) ^ ((unsigned __int64)(~v48 + (v48 << 21)) >> 24)))
                     ^ ((265 * ((~v48 + (v48 << 21)) ^ ((unsigned __int64)(~v48 + (v48 << 21)) >> 24))) >> 14)))
                   ^ ((21
                     * ((265 * ((~v48 + (v48 << 21)) ^ ((unsigned __int64)(~v48 + (v48 << 21)) >> 24)))
                      ^ ((265 * ((~v48 + (v48 << 21)) ^ ((unsigned __int64)(~v48 + (v48 << 21)) >> 24))) >> 14))) >> 28)),
                    (const std::string *)&v63,
                    (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
      if ( ((__int64)v63.f_.vtable & 1) != 0 )
        operator delete(*((void **)&v63.f_.functor.data + 1));
      if ( v49.node_ )
      {
        v50 = (const RBX::Reflection::Type *)*((_QWORD *)&v49.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<std::string>() == v50 )
        {
          RBX::Reflection::Variant::get<std::string>(
            (__int64)&v63,
            (__int64)(&v49.node_->value_base_.data_.data_.align_ + 3));
          if ( (v65.m128i_i8[0] & 1) != 0 )
          {
            *(_BYTE *)v66 = 0;
            v65.m128i_i64[1] = 0;
          }
          else
          {
            v65.m128i_i16[0] = 0;
          }
          std::string::reserve(&v65, 0);
          v66 = (void *)*((_QWORD *)&v63.f_.functor.data + 1);
          v65 = _mm_loadu_si128((const __m128i *)&v63);
        }
        else
        {
          std::string::assign(&v63.l_, "ReserveServer error: ReservedServerGameCode is not of type string");
        }
      }
      else
      {
        std::string::assign(&v63.l_, "ReserveServer error: No ReservedServerGameCode returned");
      }
    }
  }
  else
  {
    std::string::assign(&v63.l_, "ReserveServer error: Could not parse JSON result");
  }
  v18 = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ )
  {
    if ( !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  *(_QWORD *)__x = &off_28751B0;
  v88[0] = off_2875200;
  *(_QWORD *)&__x[16] = &off_28751D8;
  *(_QWORD *)&__x[24] = &off_28753A8;
  if ( (__x[88] & 1) != 0 )
    operator delete(*(void **)&__x[104]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(__x, off_2875218);
  std::ios::~ios();
LABEL_36:
  v19 = RBX::DataModel::get(context);
  if ( ((__int64)v63.l_.a1_.t_.px & 1) != 0 )
  {
    if ( v63.l_.a1_.t_.pn.pi_ )
      goto LABEL_38;
LABEL_42:
    v21 = (RBX::Reflection::Tuple *)operator new(0x18u);
    *(_OWORD *)v21 = 0;
    *((_QWORD *)v21 + 2) = 0;
    boost::shared_ptr<RBX::Reflection::Tuple>::shared_ptr<RBX::Reflection::Tuple>(
      (boost::shared_ptr<RBX::Reflection::Tuple> *)&v63,
      v21);
    vtable = v63.f_.vtable;
    *(_OWORD *)__x = (unsigned __int64)RBX::Reflection::Type::getSingleton<std::string>();
    std::string::basic_string(&__x[16], &v67);
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    *(_QWORD *)&__x[8] = &xmmword_29F1EE8;
    manager = vtable[1].manager;
    if ( (char *)manager >= (char *)vtable[2].manager )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
        (std::vector<RBX::Reflection::Variant> *)vtable,
        (RBX::Reflection::Variant *)__x);
      if ( *(_QWORD *)&__x[8] )
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&__x[8] + 16LL))(&__x[16]);
    }
    else
    {
      *(_QWORD *)manager = *(_QWORD *)__x;
      *((_QWORD *)manager + 1) = 0;
      if ( *(_QWORD *)&__x[8] )
      {
        (*(void (__fastcall **)(_BYTE *, _QWORD *))(*(_QWORD *)&__x[8] + 8LL))(&__x[16], (_QWORD *)manager + 2);
        v24 = *(_QWORD *)&__x[8];
      }
      else
      {
        v24 = 0;
      }
      *((_QWORD *)manager + 1) = v24;
      if ( *(_QWORD *)&__x[8] )
      {
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&__x[8] + 16LL))(&__x[16]);
        *(_QWORD *)&__x[8] = 0;
      }
      *(_QWORD *)__x = RBX::Reflection::Type::getSingleton<void>();
      if ( *(_QWORD *)&__x[8] )
      {
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&__x[8] + 16LL))(&__x[16]);
        *(_QWORD *)&__x[8] = 0;
      }
      vtable[1].manager = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))((char *)vtable[1].manager + 112);
    }
    v51 = v63.f_.vtable;
    *(_OWORD *)__x = (unsigned __int64)RBX::Reflection::Type::getSingleton<std::string>();
    std::string::basic_string(&__x[16], &v65);
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    *(_QWORD *)&__x[8] = &xmmword_29F1EE8;
    v52 = v51[1].manager;
    if ( (char *)v52 >= (char *)v51[2].manager )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
        (std::vector<RBX::Reflection::Variant> *)v51,
        (RBX::Reflection::Variant *)__x);
      if ( *(_QWORD *)&__x[8] )
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&__x[8] + 16LL))(&__x[16]);
    }
    else
    {
      *(_QWORD *)v52 = *(_QWORD *)__x;
      *((_QWORD *)v52 + 1) = 0;
      if ( *(_QWORD *)&__x[8] )
      {
        (*(void (__fastcall **)(_BYTE *, _QWORD *))(*(_QWORD *)&__x[8] + 8LL))(&__x[16], (_QWORD *)v52 + 2);
        v53 = *(_QWORD *)&__x[8];
      }
      else
      {
        v53 = 0;
      }
      *((_QWORD *)v52 + 1) = v53;
      if ( *(_QWORD *)&__x[8] )
      {
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&__x[8] + 16LL))(&__x[16]);
        *(_QWORD *)&__x[8] = 0;
      }
      *(_QWORD *)__x = RBX::Reflection::Type::getSingleton<void>();
      if ( *(_QWORD *)&__x[8] )
      {
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&__x[8] + 16LL))(&__x[16]);
        *(_QWORD *)&__x[8] = 0;
      }
      v51[1].manager = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))((char *)v51[1].manager + 112);
    }
    v72[0] = 0;
    v54 = *v76;
    if ( *v76 )
    {
      v72[0] = *v76;
      if ( (v54 & 1) != 0 )
      {
        v72[3] = v76[3];
        *(__m128i *)&v72[1] = _mm_loadu_si128((const __m128i *)(v76 + 1));
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v54 & 0xFFFFFFFFFFFFFFFELL))(v76 + 1, &v72[1], 0);
      }
    }
    a1 = v63.f_.vtable;
    obj_ptr = (volatile signed __int32 *)v63.f_.functor.obj_ptr;
    if ( v63.f_.functor.obj_ptr )
      _InterlockedAdd((volatile signed __int32 *)v63.f_.functor.obj_ptr + 2, 1u);
    boost::bind<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::shared_ptr<RBX::Reflection::Tuple>>(
      &v85,
      v63.f_,
      (boost::shared_ptr<RBX::Reflection::Tuple>)__PAIR128__(&a1, v72));
    boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Reflection::Tuple>>>>>(
      &v81,
      v63,
      (boost::enable_if_c<true,int>::type)&v85);
    v55.pn.pi_ = (boost::detail::sp_counted_base *)&v81;
    v55.px = v19;
    RBX::DataModel::submitTask(v55, 1u);
    if ( v81.vtable )
    {
      if ( ((__int64)v81.vtable & 1) == 0 )
      {
        v56 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v81.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v56 )
          v56(&v81.functor, &v81.functor, 2);
      }
      v81.vtable = 0;
    }
    v57 = v85.l_.a1_.t_.pn.pi_;
    if ( v85.l_.a1_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v85.l_.a1_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 2))(v57);
        if ( !_InterlockedSub(&v57->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 3))(v57);
      }
    }
    if ( v85.f_.vtable )
    {
      if ( ((__int64)v85.f_.vtable & 1) == 0 )
      {
        v58 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v85.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v58 )
          v58(&v85.f_.functor, &v85.f_.functor, 2);
      }
      v85.f_.vtable = 0;
    }
    v59 = obj_ptr;
    if ( obj_ptr )
    {
      if ( !_InterlockedSub(obj_ptr + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 16LL))(v59);
        if ( !_InterlockedSub(v59 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
      }
    }
    if ( v72[0] )
    {
      if ( (v72[0] & 1) == 0 )
      {
        v60 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v72[0] & 0xFFFFFFFFFFFFFFFELL);
        if ( v60 )
          v60(&v72[1], &v72[1], 2);
      }
      v72[0] = 0;
    }
    v61 = (volatile signed __int32 *)v63.f_.functor.obj_ptr;
    if ( v63.f_.functor.obj_ptr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v63.f_.functor.obj_ptr + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
        if ( !_InterlockedSub(v61 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
      }
    }
LABEL_127:
    if ( ((__int64)v63.l_.a1_.t_.px & 1) != 0 )
      goto LABEL_66;
    goto LABEL_128;
  }
  if ( !((unsigned __int64)LOBYTE(v63.l_.a1_.t_.px) >> 1) )
    goto LABEL_42;
LABEL_38:
  v69 = 0;
  v20 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
  {
    v69 = *(_QWORD *)a4;
    if ( (v20 & 1) != 0 )
    {
      v71 = *(_QWORD *)(a4 + 24);
      v70 = _mm_loadu_si128((const __m128i *)(a4 + 8));
    }
    else
    {
      (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v20 & 0xFFFFFFFFFFFFFFFELL))(a4 + 8, &v70, 0);
    }
  }
  std::string::basic_string(v77, &v63.l_);
  boost::bind<boost::function<void ()(std::string)>,std::string>((__int64)&v82, &v69, (__int64)v77);
  boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(std::string)>,boost::_bi::list1<boost::_bi::value<std::string>>>>(
    taskType,
    (__int64)&v82);
  v25.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
  v25.px = v19;
  RBX::DataModel::submitTask(v25, 1u);
  if ( *(_QWORD *)taskType )
  {
    if ( (taskType[0] & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(v80, v80, 2);
    }
    *(_QWORD *)taskType = 0;
  }
  if ( (v83[24] & 1) != 0 )
    operator delete(v84);
  if ( v82 )
  {
    if ( (v82 & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v82 & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(v83, v83, 2);
    }
    v82 = 0;
  }
  if ( (v77[0] & 1) != 0 )
    operator delete(v78);
  if ( !v69 )
    goto LABEL_127;
  if ( (v69 & 1) == 0 )
  {
    v28 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
    if ( v28 )
      v28(&v70, &v70, 2);
  }
  v69 = 0;
  if ( ((__int64)v63.l_.a1_.t_.px & 1) != 0 )
  {
LABEL_66:
    operator delete(v64);
    if ( (v65.m128i_i8[0] & 1) != 0 )
      goto LABEL_67;
    goto LABEL_129;
  }
LABEL_128:
  if ( (v65.m128i_i8[0] & 1) != 0 )
  {
LABEL_67:
    operator delete(v66);
    if ( (v67.m128i_i8[0] & 1) == 0 )
      return __readfsqword(0x28u);
    goto LABEL_130;
  }
LABEL_129:
  if ( (v67.m128i_i8[0] & 1) != 0 )
LABEL_130:
    operator delete(v68);
  return __readfsqword(0x28u);
}


// Address: 0x1b63440 | Name: _ZN3RBX15TeleportService32ProcessReserveServerResultsErrorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvS7_EEE
boost::detail::function::vtable_base *__fastcall RBX::TeleportService::ProcessReserveServerResultsError(
        RBX::Instance *a1,
        __int64 a2,
        __int64 a3)
{
  RBX::DataModel *v4; // r14
  boost::detail::function::vtable_base *v5; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v6; // rdi
  void (__fastcall *v7)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v8)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::function::vtable_base *result; // rax
  RBX::DataModel::Task task; // [rsp+0h] [rbp-A8h] BYREF
  _BYTE v11[16]; // [rsp+20h] [rbp-88h] BYREF
  void *v12; // [rsp+30h] [rbp-78h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v14[24]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v15; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v16[40]; // [rsp+60h] [rbp-48h] BYREF
  void *ptr; // [rsp+88h] [rbp-20h]

  v4 = RBX::DataModel::get(a1);
  task.vtable = 0;
  v5 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    task.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v5 & 1) != 0 )
      task.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v5
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &task.functor,
        0);
  }
  std::string::basic_string(v11, a2);
  boost::bind<boost::function<void ()(std::string)>,std::string>((__int64)&v15, (__int64 *)&task, (__int64)v11);
  boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(std::string)>,boost::_bi::list1<boost::_bi::value<std::string>>>>(
    taskType,
    (__int64)&v15);
  v6.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
  v6.px = v4;
  RBX::DataModel::submitTask(v6, 1u);
  if ( *(_QWORD *)taskType )
  {
    if ( (taskType[0] & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(v14, v14, 2);
    }
    *(_QWORD *)taskType = 0;
  }
  if ( (v16[24] & 1) != 0 )
    operator delete(ptr);
  if ( v15 )
  {
    if ( (v15 & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v15 & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(v16, v16, 2);
    }
    v15 = 0;
  }
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
  result = task.vtable;
  if ( task.vtable && ((__int64)task.vtable & 1) == 0 )
  {
    result = *(boost::detail::function::vtable_base **)((unsigned __int64)task.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( result )
      return (boost::detail::function::vtable_base *)((__int64 (__fastcall *)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))result)(
                                                       &task.functor,
                                                       &task.functor,
                                                       2);
  }
  return result;
}


// Address: 0x1b636c0 | Name: _ZN3RBX15TeleportService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::TeleportService::onServiceProvider(
        RBX::TeleportService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::DataModel *v4; // rax
  RBX::ObscureValue<long,0> *px; // rax
  RBX::ObscureValue<long,0> *v6; // rax
  boost::detail::sp_counted_base *pi; // r12
  boost::shared_ptr<RBX::Instance> v8; // xmm0
  boost::detail::sp_counted_base *v9; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > v10; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v11; // [rsp+70h] [rbp-28h]

  v11 = __readfsqword(0x28u);
  if ( oldProvider )
  {
    if ( !*((_BYTE *)this + 129) )
    {
      v4 = RBX::DataModel::get((RBX::Instance *)oldProvider);
      if ( v4 )
      {
        if ( *((_DWORD *)v4 + 492) == 1 )
        {
          px = RBX::TeleportService::previousPlaceId.storage.px;
          RBX::TeleportService::previousPlaceId.storage.px->storage.asRaw[0] = (uint32_t)RBX::TeleportService::previousPlaceId.storage.px;
          px->storage.asRaw[1] = (unsigned int)px;
          v6 = RBX::TeleportService::previousCreatorId.storage.px;
          RBX::TeleportService::previousCreatorId.storage.px->storage.asRaw[0] = (uint32_t)RBX::TeleportService::previousCreatorId.storage.px;
          v6->storage.asRaw[1] = (unsigned int)v6;
          RBX::TeleportService::previousCreatorType.storage.px->storage.asRaw[0] = (uint32_t)RBX::TeleportService::previousCreatorType.storage.px;
          RBX::TeleportService::teleported = 0;
          pi = RBX::TeleportService::customTeleportLoadingGui.pn.pi_;
          v8 = 0;
          RBX::TeleportService::customTeleportLoadingGui = 0;
          if ( pi )
          {
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              v8 = 0;
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 3))(
                  pi,
                  0.0);
                v8 = 0;
              }
            }
          }
          v9 = RBX::TeleportService::customTeleportGuiReference.pn.pi_;
          RBX::TeleportService::customTeleportGuiReference = v8;
          if ( v9 )
          {
            if ( !_InterlockedSub(&v9->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
              if ( !_InterlockedSub(&v9->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
            }
          }
          *(_QWORD *)&v10.current_ = RBX::Reflection::Type::getSingleton<void>();
          v10.bucket_count_ = 0;
          RBX::TeleportService::dataTable._type = *(const RBX::Reflection::Type **)&v10.current_;
          if ( RBX::TeleportService::dataTable.value.holder )
          {
            RBX::TeleportService::dataTable.value.holder->destruct(RBX::TeleportService::dataTable.value.data);
            RBX::TeleportService::dataTable.value.holder = 0;
          }
          *(_QWORD *)&v10.current_ = RBX::Reflection::Type::getSingleton<void>();
          v10.current_ = 0;
          *(_OWORD *)&v10.bucket_count_ = 0x10u;
          v10.mlf_ = 1.0;
          *(_OWORD *)&v10.max_load_ = 0;
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::delete_buckets(&RBX::TeleportService::settingsTable.table_);
          RBX::TeleportService::settingsTable.table_.mlf_ = v10.mlf_;
          *(_OWORD *)&RBX::TeleportService::settingsTable.table_.max_load_ = *(_OWORD *)&v10.max_load_;
          *(_OWORD *)&RBX::TeleportService::settingsTable.table_.bucket_count_ = *(_OWORD *)&v10.bucket_count_;
          v10.size_ = 0;
          *(_OWORD *)&v10.max_load_ = 0;
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::delete_buckets(&v10);
          std::string::assign(&RBX::TeleportService::rawJoinData, &uri_string);
          std::string::assign(&RBX::TeleportService::groupTeleportGuid, &uri_string);
        }
      }
    }
  }
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
}


// Address: 0x1b63970 | Name: _ZN3RBX15TeleportService14getRawJoinDataEv
const std::string *__cdecl RBX::TeleportService::getRawJoinData()
{
  return (const std::string *)&RBX::TeleportService::rawJoinData;
}


// Address: 0x1b63980 | Name: _ZN3RBX15TeleportService30logClientGroupTeleportInfluxDBENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_
void __fastcall RBX::TeleportService::logClientGroupTeleportInfluxDB(
        std::string *value,
        std::string *a2,
        std::string *a3)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  void *v6[3]; // [rsp+0h] [rbp-88h] BYREF
  _BYTE v7[112]; // [rsp+18h] [rbp-70h] BYREF

  if ( (RBX::TeleportService::groupTeleportGuid & 1) != 0 )
  {
    if ( !*((_QWORD *)&RBX::TeleportService::groupTeleportGuid + 1) )
      return;
  }
  else if ( !((unsigned __int64)(unsigned __int8)RBX::TeleportService::groupTeleportGuid >> 1) )
  {
    return;
  }
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v7, -1);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v7, "Step", value);
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)v7,
    "Guid",
    (const std::string *)&RBX::TeleportService::groupTeleportGuid);
  v4 = *(unsigned __int8 *)a2;
  if ( (v4 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
      goto LABEL_10;
    goto LABEL_9;
  }
  if ( v4 >> 1 )
LABEL_9:
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v7, "Status", a2);
LABEL_10:
  v5 = *(unsigned __int8 *)a3;
  if ( (v5 & 1) == 0 )
  {
    if ( !(v5 >> 1) )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( *((_QWORD *)a3 + 1) )
LABEL_14:
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v7, "Response", a3);
LABEL_15:
  BYTE1(v6[2]) = 0;
  WORD1(v6[2]) = 0;
  HIDWORD(v6[2]) = 0;
  strcpy((char *)v6, " GroupTeleportLo");
  RBX::Analytics::InfluxDb::Points::report((RBX::Analytics::InfluxDb::Points *)v7, (const std::string *)v6, 10000, 0);
  if ( ((__int64)v6[0] & 1) != 0 )
    operator delete(v6[2]);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v7);
}


// Address: 0x1b63ae0 | Name: _ZN3RBX15TeleportService31initClientGroupTeleportInfluxDBEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
void __fastcall RBX::TeleportService::initClientGroupTeleportInfluxDB(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > teleportInfo)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r14
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v2; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v3; // rbx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v4; // rdi
  char *v5; // rax
  __int64 v6; // rax
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v7; // rdi
  char *v8; // rax
  __int64 v9; // rax
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v10; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v11; // rax
  _QWORD v12[4]; // [rsp+0h] [rbp-98h] BYREF
  _OWORD v13[5]; // [rsp+20h] [rbp-78h] BYREF
  char k; // [rsp+70h] [rbp-28h] BYREF
  char k_1[11]; // [rsp+71h] [rbp-27h] BYREF
  int k_12; // [rsp+7Ch] [rbp-1Ch]
  void *v17; // [rsp+80h] [rbp-18h]

  px = teleportInfo.px;
  v2 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&teleportInfo.px->table_.current_;
  BYTE1(v13[1]) = 100;
  WORD1(v13[1]) = 0;
  DWORD1(v13[1]) = 0;
  strcpy((char *)v13, "\"groupTeleportGu");
  v3.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               v2,
               0x85260FAF18000383LL,
               (const std::string *)v13,
               (const std::equal_to<std::string > *)&v2->funcs_[(unsigned __int8)v2->current_]).node_;
  if ( (v13[0] & 1) != 0 )
    operator delete(*(void **)&v13[1]);
  if ( v3.node_ )
  {
    RBX::Reflection::Variant::get<std::string>((__int64)v13, (__int64)(&v3.node_->value_base_.data_.data_.align_ + 3));
    if ( (RBX::TeleportService::groupTeleportGuid & 1) != 0 )
    {
      *(_BYTE *)qword_2A82B68 = 0;
      *((_QWORD *)&RBX::TeleportService::groupTeleportGuid + 1) = 0;
    }
    else
    {
      LOWORD(RBX::TeleportService::groupTeleportGuid) = 0;
    }
    std::string::reserve(&RBX::TeleportService::groupTeleportGuid, 0);
    qword_2A82B68 = *(_QWORD *)&v13[1];
    RBX::TeleportService::groupTeleportGuid = v13[0];
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v13, -1);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v13,
      "Step",
      "ClientInitGroupTeleport");
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v13,
      "Guid",
      (const std::string *)&RBX::TeleportService::groupTeleportGuid);
    v4 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&px->table_.current_;
    HIDWORD(v12[1]) = 0;
    v12[2] = 0;
    LOBYTE(v12[0]) = 20;
    strcpy((char *)v12 + 1, "UniverseId");
    v5 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                   v4,
                   v12);
    v6 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(v5 + 24));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v13, "UniverseId", v6);
    if ( (v12[0] & 1) != 0 )
      operator delete((void *)v12[2]);
    v7 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&px->table_.current_;
    v12[1] = 0;
    v12[2] = 0;
    LOBYTE(v12[0]) = 14;
    strcpy((char *)v12 + 1, "placeId");
    v8 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                   v7,
                   v12);
    v9 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(v8 + 24));
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v13, "PlaceId", v9);
    if ( (v12[0] & 1) != 0 )
      operator delete((void *)v12[2]);
    v10 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&px->table_.current_;
    k_12 = 0;
    v17 = 0;
    k = 20;
    strcpy(k_1, "instanceId");
    v11 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
            v10,
            &k);
    RBX::Reflection::Variant::get<std::string>((__int64)v12, (__int64)v11 + 24);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v13,
      (const char *)&stru_4743F8.pluginInstalledFromWebSignal.head.px + 3,
      (const std::string *)v12);
    if ( (v12[0] & 1) != 0 )
      operator delete((void *)v12[2]);
    if ( (k & 1) != 0 )
      operator delete(v17);
    BYTE1(v12[2]) = 0;
    WORD1(v12[2]) = 0;
    HIDWORD(v12[2]) = 0;
    strcpy((char *)v12, " GroupTeleportLo");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v13,
      (const std::string *)v12,
      10000,
      0);
    if ( (v12[0] & 1) != 0 )
      operator delete((void *)v12[2]);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v13);
  }
}


// Address: 0x1b64060 | Name: _ZN3RBX15TeleportService18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::TeleportService::processRemoteEvent(
        RBX::TeleportService *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  const RBX::Reflection::Type *v6; // r13

  if ( descriptor != (const RBX::Reflection::EventDescriptor *)&event_teleportInitFailed
    || *((_QWORD *)args + 1) - *(_QWORD *)args == 336
    && (v6 = **(const RBX::Reflection::Type ***)args,
        RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() == v6)
    && RBX::RemoteEvent::isRemotePlayer(*(const RBX::Reflection::Variant **)args, source) )
  {
    RBX::Reflection::EventSource::processRemoteEvent((RBX::Reflection::EventSource *)this, descriptor, args, source);
  }
}


// Address: 0x1b640e0 | Name: _ZN3RBX10Reflection8EnumDescINS_29TeleportService_TeleportStateEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "TeleportState");
  *(_QWORD *)this = &off_2956578;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2956450, 5);
}


// Address: 0x1b64130 | Name: _ZN3RBX10Reflection7Variant7convertINS_29TeleportService_TeleportStateEEERT_v
RBX::TeleportService_TeleportState *__fastcall RBX::Reflection::Variant::convert<RBX::TeleportService_TeleportState>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::TeleportService_TeleportState>(this);
}


// Address: 0x1b64140 | Name: _ZN3RBX10Reflection8EnumDescINS_28TeleportService_TeleportTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "TeleportType");
  *(_QWORD *)this = &off_29565B8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_29564A0, 3);
}


// Address: 0x1b64190 | Name: _ZN3RBX10Reflection7Variant7convertINS_28TeleportService_TeleportTypeEEERT_v
RBX::TeleportService_TeleportType *__fastcall RBX::Reflection::Variant::convert<RBX::TeleportService_TeleportType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::TeleportService_TeleportType>(this);
}


// Address: 0x1b641a0 | Name: _ZN3RBX15StringConverterINS_29TeleportService_TeleportStateEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::TeleportService_TeleportState>::convertToValue(
        const std::string *text,
        RBX::TeleportService_TeleportState *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1b641e0 | Name: _ZN3RBX15StringConverterINS_28TeleportService_TeleportTypeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::TeleportService_TeleportType>::convertToValue(
        const std::string *text,
        RBX::TeleportService_TeleportType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1b64220 | Name: _Z22Class_getDescriptorPtrPN3RBX15TeleportServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::TeleportService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A82D40;
  if ( !qword_2A82D40 )
  {
    if ( !(_BYTE)byte_2A83080 )
    {
      if ( __cxa_guard_acquire(&byte_2A83080) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A82D48,
          v2,
          "TeleportService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::TeleportService,false>::~ClassRegistrar,
          &unk_2A82D48,
          &dso_handle);
        __cxa_guard_release(&byte_2A83080);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A82D48;
    qword_2A82D40 = (RBX::Reflection::ClassDescriptor *)&unk_2A82D48;
  }
  return result;
}


// Address: 0x1b64310 | Name: _Z16Class_getNamePtrPN3RBX15TeleportServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::TeleportService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A83088;
  if ( !qword_2A83088 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A83088 = result;
  }
  return result;
}


// Address: 0x1b64340 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_29TeleportService_TeleportStateEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TeleportService_TeleportState>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::singleton();
}


// Address: 0x1b64350 | Name: j__ZN3RBX10Reflection8EnumDescINS_29TeleportService_TeleportStateEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_29TeleportService_TeleportStateEE9singletonEv();
}


// Address: 0x1b64360 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_28TeleportService_TeleportTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TeleportService_TeleportType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton();
}


// Address: 0x1b64370 | Name: j__ZN3RBX10Reflection8EnumDescINS_28TeleportService_TeleportTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_28TeleportService_TeleportTypeEE9singletonEv();
}


// Address: 0x1b64380 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_15TeleportService14TeleportResultEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TeleportService::TeleportResult>()
{
  if ( !(_BYTE)byte_2A83188 && __cxa_guard_acquire(&byte_2A83188) )
  {
    RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *)qword_2A830D0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::~EnumDesc,
      qword_2A830D0,
      &dso_handle);
    __cxa_guard_release(&byte_2A83188);
  }
  return (const RBX::Reflection::Type *)qword_2A830D0;
}


// Address: 0x1b643f0 | Name: _Z45_EnumRegistrar_TeleportService_TeleportResultv
void __cdecl _EnumRegistrar_TeleportService_TeleportResult()
{
  if ( !(_BYTE)byte_2A83188 )
  {
    if ( __cxa_guard_acquire(&byte_2A83188) )
    {
      RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *)qword_2A830D0);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::~EnumDesc,
        qword_2A830D0,
        &dso_handle);
      __cxa_guard_release(&byte_2A83188);
    }
  }
}


// Address: 0x1b64880 | Name: _ZZN3RBX15TeleportService23requestGroupTeleportAPIENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS1_6vectorIlNS5_IlEEEEEENS9_INS_5TimerILNS_4Time12SampleMethodE0EEEEENS9_INS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SM_EEEEEEEENS9_INS_8InstanceEEENS8_8functionIFvS7_EEES11_ENK3$_0clEPS7_PSt9exception
void __fastcall RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::operator()(
        __int64 *a1,
        __int64 a2,
        const void *rdx0)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  __int64 v9; // r15
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // rax
  volatile signed __int32 *v13; // rax
  __int64 v14; // rax
  _DWORD *v15; // rax
  int v16; // r12d
  double *v17; // rbp
  double v18; // xmm1_8
  volatile signed __int32 *v19; // rax
  volatile signed __int32 *v20; // rax
  volatile signed __int32 *v21; // rax
  volatile signed __int32 *v22; // rax
  __int64 v23; // rax
  boost::shared_ptr<std::vector<long> >::element_type *v24; // r12
  volatile signed __int32 *v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v28; // rdi
  void (__fastcall *v29)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v30)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v31)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v34; // rbp
  volatile signed __int32 *v35; // rbp
  volatile signed __int32 *v36; // rbp
  __int64 v37; // rbp
  void *v38; // rdi
  char *v39; // r12
  volatile signed __int32 *v40; // rax
  __int64 v41; // rax
  boost::shared_ptr<std::vector<long> > v42; // r8
  boost::shared_ptr<RBX::TaskScheduler::Job> v43; // rdi
  void (__fastcall *v44)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v45)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // r15
  void (__fastcall *v47)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v48; // r15
  __int64 v49; // r15
  const char *v50; // r14
  size_t v51; // rax
  size_t v52; // r13
  _BYTE *v53; // r12
  size_t v54; // rbp
  volatile signed __int32 *v55; // rax
  volatile signed __int32 *v56; // rax
  volatile signed __int32 *v57; // rax
  volatile signed __int32 *v58; // rax
  __int64 v59; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v60; // rdi
  void (__fastcall *v61)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v62)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v63; // rbp
  void (__fastcall *v64)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v65; // rbp
  __int64 v66; // rbp
  __int64 v67; // rax
  __int64 v68; // rax
  void *v69; // rbp
  void (__fastcall *v70)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v71)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v72; // rbp
  volatile signed __int32 *v73; // rbp
  volatile signed __int32 *v74; // rbp
  volatile signed __int32 *v75; // rbp
  void (__fastcall *v76)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v77)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v78; // rbp
  volatile signed __int32 *v79; // rbp
  volatile signed __int32 *v80; // rbp
  volatile signed __int32 *v81; // rbp
  void (__fastcall *v82)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v83)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v84; // rbp
  volatile signed __int32 *v85; // rbp
  volatile signed __int32 *v86; // rbp
  volatile signed __int32 *v87; // rbp
  void (__fastcall *v88)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v89)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v90; // rbp
  volatile signed __int32 *v91; // rbp
  volatile signed __int32 *v92; // rbp
  volatile signed __int32 *v93; // rbp
  void (__fastcall *v94)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v95)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v96; // rbp
  volatile signed __int32 *v97; // rbp
  volatile signed __int32 *v98; // rbp
  volatile signed __int32 *v99; // rbp
  boost::shared_ptr<RBX::TaskScheduler::Job> v100; // rdi
  void (__fastcall *v101)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v102)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v103)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v104; // rbp
  volatile signed __int32 *v105; // rbp
  volatile signed __int32 *v106; // rbp
  volatile signed __int32 *v107; // rbp
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **v108; // rbp
  __int64 *v109; // r14
  void *v110; // rdi
  boost::shared_ptr<RBX::TaskScheduler::Job> v111; // rdi
  void (__fastcall *v112)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v113)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v114)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v115)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v116)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v117; // rbp
  volatile signed __int32 *v118; // rbp
  volatile signed __int32 *v119; // rbp
  volatile signed __int32 *v120; // rbp
  __int64 v121; // rbp
  void *v122; // rax
  _BYTE v123[104]; // [rsp-10h] [rbp-A08h] BYREF
  _QWORD v124[4]; // [rsp+60h] [rbp-998h] BYREF
  __int128 v125; // [rsp+80h] [rbp-978h] BYREF
  void *v126; // [rsp+90h] [rbp-968h]
  _QWORD v127[4]; // [rsp+A0h] [rbp-958h] BYREF
  __int128 v128; // [rsp+C0h] [rbp-938h] BYREF
  void *v129; // [rsp+D0h] [rbp-928h]
  __int128 v130; // [rsp+E0h] [rbp-918h] BYREF
  void *v131; // [rsp+F0h] [rbp-908h]
  __int128 v132; // [rsp+100h] [rbp-8F8h] BYREF
  void *v133; // [rsp+110h] [rbp-8E8h]
  boost::function<void (std::string)> a4; // [rsp+118h] [rbp-8E0h] BYREF
  __int64 v135; // [rsp+138h] [rbp-8C0h] BYREF
  __int128 v136; // [rsp+140h] [rbp-8B8h] BYREF
  __int64 v137; // [rsp+150h] [rbp-8A8h]
  __int64 v138; // [rsp+158h] [rbp-8A0h] BYREF
  __int128 v139; // [rsp+160h] [rbp-898h] BYREF
  __int64 v140; // [rsp+170h] [rbp-888h]
  __int64 v141; // [rsp+178h] [rbp-880h] BYREF
  __int128 v142; // [rsp+180h] [rbp-878h] BYREF
  __int64 v143; // [rsp+190h] [rbp-868h]
  __int64 v144; // [rsp+198h] [rbp-860h] BYREF
  __int128 v145; // [rsp+1A0h] [rbp-858h] BYREF
  __int64 v146; // [rsp+1B0h] [rbp-848h]
  __int64 v147; // [rsp+1B8h] [rbp-840h] BYREF
  __int128 v148; // [rsp+1C0h] [rbp-838h] BYREF
  __int64 v149; // [rsp+1D0h] [rbp-828h]
  _QWORD v150[2]; // [rsp+1D8h] [rbp-820h] BYREF
  char v151[16]; // [rsp+1E8h] [rbp-810h] BYREF
  void *v152; // [rsp+1F8h] [rbp-800h]
  __int64 v153; // [rsp+200h] [rbp-7F8h]
  volatile signed __int32 *v154; // [rsp+208h] [rbp-7F0h]
  __int64 v155; // [rsp+210h] [rbp-7E8h]
  volatile signed __int32 *v156; // [rsp+218h] [rbp-7E0h]
  __int64 v157; // [rsp+220h] [rbp-7D8h]
  volatile signed __int32 *v158; // [rsp+228h] [rbp-7D0h]
  __int64 v159; // [rsp+230h] [rbp-7C8h]
  volatile signed __int32 *v160; // [rsp+238h] [rbp-7C0h]
  __int64 v161; // [rsp+240h] [rbp-7B8h]
  __int128 v162; // [rsp+248h] [rbp-7B0h] BYREF
  __int64 v163; // [rsp+258h] [rbp-7A0h]
  __int64 v164; // [rsp+260h] [rbp-798h]
  __int128 v165; // [rsp+268h] [rbp-790h] BYREF
  __int64 v166; // [rsp+278h] [rbp-780h]
  __int64 a3; // [rsp+280h] [rbp-778h] BYREF
  volatile signed __int32 *v168; // [rsp+288h] [rbp-770h]
  __int64 v169; // [rsp+290h] [rbp-768h]
  volatile signed __int32 *v170; // [rsp+298h] [rbp-760h]
  __int64 v171; // [rsp+2A0h] [rbp-758h] BYREF
  volatile signed __int32 *v172; // [rsp+2A8h] [rbp-750h]
  __int64 v173; // [rsp+2B0h] [rbp-748h] BYREF
  volatile signed __int32 *v174; // [rsp+2B8h] [rbp-740h]
  __int64 v175; // [rsp+2C0h] [rbp-738h] BYREF
  volatile signed __int32 *v176; // [rsp+2C8h] [rbp-730h]
  __int64 v177; // [rsp+2D0h] [rbp-728h] BYREF
  volatile signed __int32 *v178; // [rsp+2D8h] [rbp-720h]
  __int64 v179; // [rsp+2E0h] [rbp-718h] BYREF
  volatile signed __int32 *v180; // [rsp+2E8h] [rbp-710h]
  __int64 v181; // [rsp+2F0h] [rbp-708h] BYREF
  volatile signed __int32 *v182; // [rsp+2F8h] [rbp-700h]
  __int64 v183; // [rsp+300h] [rbp-6F8h] BYREF
  volatile signed __int32 *v184; // [rsp+308h] [rbp-6F0h]
  __int128 v185; // [rsp+310h] [rbp-6E8h] BYREF
  void *v186; // [rsp+320h] [rbp-6D8h]
  RBX::DataModelJob::TaskType v187[2]; // [rsp+328h] [rbp-6D0h] BYREF
  _QWORD v188[3]; // [rsp+330h] [rbp-6C8h] BYREF
  boost::function<void (RBX::DataModel *)> v189; // [rsp+348h] [rbp-6B0h] BYREF
  _BYTE v190[16]; // [rsp+368h] [rbp-690h] BYREF
  void *v191; // [rsp+378h] [rbp-680h]
  char v192[16]; // [rsp+380h] [rbp-678h] BYREF
  void *v193; // [rsp+390h] [rbp-668h]
  RBX::DataModelJob::TaskType v194[2]; // [rsp+398h] [rbp-660h] BYREF
  _BYTE v195[24]; // [rsp+3A0h] [rbp-658h] BYREF
  _BYTE v196[16]; // [rsp+3B8h] [rbp-640h] BYREF
  void *v197; // [rsp+3C8h] [rbp-630h]
  RBX::DataModelJob::TaskType v198[2]; // [rsp+3D0h] [rbp-628h] BYREF
  _BYTE v199[24]; // [rsp+3D8h] [rbp-620h] BYREF
  _BYTE v200[16]; // [rsp+3F0h] [rbp-608h] BYREF
  void *v201; // [rsp+400h] [rbp-5F8h]
  _BYTE v202[16]; // [rsp+408h] [rbp-5F0h] BYREF
  void *ptr; // [rsp+418h] [rbp-5E0h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+420h] [rbp-5D8h] BYREF
  _BYTE v205[24]; // [rsp+428h] [rbp-5D0h] BYREF
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v206[2]; // [rsp+440h] [rbp-5B8h] BYREF
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v207[2]; // [rsp+450h] [rbp-5A8h] BYREF
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v208[2]; // [rsp+460h] [rbp-598h] BYREF
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v209[2]; // [rsp+470h] [rbp-588h] BYREF
  _BYTE v210[32]; // [rsp+480h] [rbp-578h] BYREF
  void *v211; // [rsp+4A0h] [rbp-558h]
  volatile signed __int32 *v212; // [rsp+4B0h] [rbp-548h]
  volatile signed __int32 *v213; // [rsp+4C0h] [rbp-538h]
  volatile signed __int32 *v214; // [rsp+4D0h] [rbp-528h]
  volatile signed __int32 *v215; // [rsp+4E0h] [rbp-518h]
  __int64 v216; // [rsp+4E8h] [rbp-510h]
  _BYTE v217[24]; // [rsp+4F0h] [rbp-508h] BYREF
  __int64 v218; // [rsp+508h] [rbp-4F0h]
  _BYTE v219[24]; // [rsp+510h] [rbp-4E8h] BYREF
  _BYTE v220[32]; // [rsp+528h] [rbp-4D0h] BYREF
  void *v221; // [rsp+548h] [rbp-4B0h]
  volatile signed __int32 *v222; // [rsp+558h] [rbp-4A0h]
  volatile signed __int32 *v223; // [rsp+568h] [rbp-490h]
  volatile signed __int32 *v224; // [rsp+578h] [rbp-480h]
  volatile signed __int32 *v225; // [rsp+588h] [rbp-470h]
  __int64 v226; // [rsp+590h] [rbp-468h]
  _BYTE v227[24]; // [rsp+598h] [rbp-460h] BYREF
  __int64 v228; // [rsp+5B0h] [rbp-448h]
  _BYTE v229[24]; // [rsp+5B8h] [rbp-440h] BYREF
  _BYTE v230[32]; // [rsp+5D0h] [rbp-428h] BYREF
  void *v231; // [rsp+5F0h] [rbp-408h]
  volatile signed __int32 *v232; // [rsp+600h] [rbp-3F8h]
  volatile signed __int32 *v233; // [rsp+610h] [rbp-3E8h]
  volatile signed __int32 *v234; // [rsp+620h] [rbp-3D8h]
  volatile signed __int32 *v235; // [rsp+630h] [rbp-3C8h]
  __int64 v236; // [rsp+638h] [rbp-3C0h]
  _BYTE v237[24]; // [rsp+640h] [rbp-3B8h] BYREF
  __int64 v238; // [rsp+658h] [rbp-3A0h]
  _BYTE v239[24]; // [rsp+660h] [rbp-398h] BYREF
  _BYTE v240[32]; // [rsp+678h] [rbp-380h] BYREF
  void *v241; // [rsp+698h] [rbp-360h]
  volatile signed __int32 *v242; // [rsp+6A8h] [rbp-350h]
  volatile signed __int32 *v243; // [rsp+6B8h] [rbp-340h]
  volatile signed __int32 *v244; // [rsp+6C8h] [rbp-330h]
  volatile signed __int32 *v245; // [rsp+6D8h] [rbp-320h]
  __int64 v246; // [rsp+6E0h] [rbp-318h]
  _BYTE v247[24]; // [rsp+6E8h] [rbp-310h] BYREF
  __int64 v248; // [rsp+700h] [rbp-2F8h]
  _BYTE v249[24]; // [rsp+708h] [rbp-2F0h] BYREF
  _BYTE v250[32]; // [rsp+720h] [rbp-2D8h] BYREF
  void *v251; // [rsp+740h] [rbp-2B8h]
  volatile signed __int32 *v252; // [rsp+750h] [rbp-2A8h]
  volatile signed __int32 *v253; // [rsp+760h] [rbp-298h]
  volatile signed __int32 *v254; // [rsp+770h] [rbp-288h]
  volatile signed __int32 *v255; // [rsp+780h] [rbp-278h]
  __int64 v256; // [rsp+788h] [rbp-270h]
  _BYTE v257[24]; // [rsp+790h] [rbp-268h] BYREF
  __int64 v258; // [rsp+7A8h] [rbp-250h]
  _BYTE v259[24]; // [rsp+7B0h] [rbp-248h] BYREF
  _BYTE v260[40]; // [rsp+7C8h] [rbp-230h] BYREF
  void *v261; // [rsp+7F0h] [rbp-208h]
  volatile signed __int32 *v262; // [rsp+800h] [rbp-1F8h]
  __int64 v263; // [rsp+808h] [rbp-1F0h]
  _BYTE v264[24]; // [rsp+810h] [rbp-1E8h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::shared_ptr<std::vector<long> >,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::TeleportService *>,boost::_bi::value<const char *>,boost::_bi::value<boost::shared_ptr<std::vector<long> > >,boost::_bi::value<boost::function<void (std::string)> > > > v265; // [rsp+828h] [rbp-1D0h] BYREF
  _BYTE v266[16]; // [rsp+878h] [rbp-180h] BYREF
  char v267[80]; // [rsp+888h] [rbp-170h] BYREF
  __int64 v268; // [rsp+8D8h] [rbp-120h]
  _BYTE v269[24]; // [rsp+8E0h] [rbp-118h] BYREF
  __int64 v270; // [rsp+8F8h] [rbp-100h]
  _BYTE v271[24]; // [rsp+900h] [rbp-F8h] BYREF
  _BYTE v272[16]; // [rsp+918h] [rbp-E0h] BYREF
  char v273[96]; // [rsp+928h] [rbp-D0h] BYREF
  __int64 v274; // [rsp+988h] [rbp-70h]
  _BYTE v275[24]; // [rsp+990h] [rbp-68h] BYREF
  __int64 v276; // [rsp+9A8h] [rbp-50h]
  _BYTE v277[72]; // [rsp+9B0h] [rbp-48h] BYREF

  v3 = (volatile signed __int32 *)a1[1];
  if ( v3 )
  {
    v7 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v7 )
        goto LABEL_17;
      v8 = v7;
      v7 = _InterlockedCompareExchange(v3 + 2, v7 + 1, v7);
    }
    while ( v8 != v7 );
    v9 = *a1;
    if ( !*a1 )
      goto LABEL_18;
    px = RBX::ServiceProvider::refByClass<RBX::TeleportService>((const RBX::ServiceProvider *)(v9 + 136))->px;
    if ( px )
    {
      if ( a2 )
      {
        std::string::basic_string(v202, a2);
        v183 = a1[5];
        v11 = (volatile signed __int32 *)a1[6];
        v184 = v11;
        if ( v11 )
          _InterlockedAdd(v11 + 2, 1u);
        v181 = a1[9];
        v12 = (volatile signed __int32 *)a1[10];
        v182 = v12;
        if ( v12 )
          _InterlockedAdd(v12 + 2, 1u);
        v179 = a1[11];
        v13 = (volatile signed __int32 *)a1[12];
        v180 = v13;
        if ( v13 )
          _InterlockedAdd(v13 + 2, 1u);
        v147 = 0;
        v14 = a1[13];
        if ( v14 )
        {
          v147 = a1[13];
          if ( (v14 & 1) != 0 )
          {
            v149 = a1[16];
            v148 = *((_OWORD *)a1 + 7);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a1 + 14, &v148, 0);
          }
        }
        v144 = 0;
        v27 = a1[17];
        if ( v27 )
        {
          v144 = a1[17];
          if ( (v27 & 1) != 0 )
          {
            v146 = a1[20];
            v145 = *((_OWORD *)a1 + 9);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v27 & 0xFFFFFFFFFFFFFFFELL))(a1 + 18, &v145, 0);
          }
        }
        boost::bind<void,RBX::TeleportService,std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,RBX::TeleportService*,std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
          (unsigned int)v266,
          (unsigned int)RBX::TeleportService::processTeleportPartyAsyncSuccess,
          0,
          (_DWORD)px,
          (unsigned int)v202,
          (unsigned int)&v183,
          (__int64)&v181,
          (__int64)&v179,
          (__int64)&v147,
          (__int64)&v144);
        boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,boost::_mfi::mf6<void,RBX::TeleportService,std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>,boost::_bi::list7<boost::_bi::value<RBX::TeleportService*>,boost::_bi::value<std::string>,boost::_bi::value<boost::shared_ptr<std::vector<long>>>,boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>,boost::_bi::value<boost::shared_ptr<RBX::Instance>>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          taskType,
          v266,
          0);
        v28.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
        v28.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)v9;
        RBX::DataModel::submitTask(v28, 1u);
        if ( *(_QWORD *)taskType )
        {
          if ( (taskType[0] & 1) == 0 )
          {
            v29 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
            if ( v29 )
              v29(v205, v205, 2);
          }
          *(_QWORD *)taskType = 0;
        }
        if ( v270 )
        {
          if ( (v270 & 1) == 0 )
          {
            v30 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v270 & 0xFFFFFFFFFFFFFFFELL);
            if ( v30 )
              v30(v271, v271, 2);
          }
          v270 = 0;
        }
        if ( v268 )
        {
          if ( (v268 & 1) == 0 )
          {
            v31 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v268 & 0xFFFFFFFFFFFFFFFELL);
            if ( v31 )
              v31(v269, v269, 2);
          }
          v268 = 0;
        }
        boost::_bi::storage5<boost::_bi::value<RBX::TeleportService *>,boost::_bi::value<std::string>,boost::_bi::value<boost::shared_ptr<std::vector<long>>>,boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>,boost::_bi::value<boost::shared_ptr<RBX::Instance>>>::~storage5((boost::_bi::storage5<boost::_bi::value<RBX::TeleportService *>,boost::_bi::value<std::string >,boost::_bi::value<boost::shared_ptr<std::vector<long> > >,boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >,boost::_bi::value<boost::shared_ptr<RBX::Instance> > > *)v267);
        if ( v144 )
        {
          if ( (v144 & 1) == 0 )
          {
            v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v144 & 0xFFFFFFFFFFFFFFFELL);
            if ( v32 )
              v32(&v145, &v145, 2);
          }
          v144 = 0;
        }
        if ( v147 )
        {
          if ( (v147 & 1) == 0 )
          {
            v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v147 & 0xFFFFFFFFFFFFFFFELL);
            if ( v33 )
              v33(&v148, &v148, 2);
          }
          v147 = 0;
        }
        v34 = v180;
        if ( v180 )
        {
          if ( !_InterlockedSub(v180 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
            if ( !_InterlockedSub(v34 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
          }
        }
        v35 = v182;
        if ( v182 )
        {
          if ( !_InterlockedSub(v182 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
            if ( !_InterlockedSub(v35 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
          }
        }
        v36 = v184;
        if ( v184 )
        {
          if ( !_InterlockedSub(v184 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
            if ( !_InterlockedSub(v36 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
          }
        }
        if ( (v202[0] & 1) != 0 )
          operator delete(ptr);
        strcpy((char *)&v127[2] + 1, "nse");
        BYTE5(v127[2]) = 0;
        HIWORD(v127[2]) = 0;
        strcpy((char *)v127, "&GameJoinApiResp");
        v209[0] = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)a1[9];
        v37 = a1[10];
        v209[1] = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v37;
        if ( v37 )
          _InterlockedAdd((volatile signed __int32 *)(v37 + 8), 1u);
        v125 = 0;
        v126 = 0;
        strcpy((char *)&v125, "\nReady");
        std::string::basic_string(v200, a2);
        RBX::TeleportService::logGroupTeleportInfluxDB((__int64)v127, v209, (__int64)&v125, (__int64)v200);
        if ( (v200[0] & 1) != 0 )
        {
          operator delete(v201);
          if ( (v125 & 1) == 0 )
          {
LABEL_97:
            if ( v37 )
            {
LABEL_98:
              if ( !_InterlockedSub((volatile signed __int32 *)(v37 + 8), 1u) )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
                if ( !_InterlockedSub((volatile signed __int32 *)(v37 + 12), 1u) )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 24LL))(v37);
              }
            }
LABEL_103:
            if ( (v127[0] & 1) == 0 )
              goto LABEL_20;
            v38 = (void *)v127[2];
LABEL_448:
            operator delete(v38);
            goto LABEL_21;
          }
        }
        else if ( (v125 & 1) == 0 )
        {
          goto LABEL_97;
        }
        operator delete(v126);
        if ( v37 )
          goto LABEL_98;
        goto LABEL_103;
      }
      if ( rdx0 )
      {
        v15 = __dynamic_cast(
                rdx0,
                (const struct __class_type_info *)&`typeinfo for'std::exception,
                (const struct __class_type_info *)&`typeinfo for'RBX::http_status_error,
                0);
        if ( v15 )
        {
          if ( v15[10] == 202 )
          {
            if ( byte_2A822C4 )
              FLog::FastLog(byte_2A822C4, "v1/teleport polling.", 0);
            v16 = dword_2865B48;
            v17 = (double *)a1[7];
            v18 = ((double)v16 - (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *v17) * 1000.0) / 1000.0;
            if ( v18 <= 0.0 )
            {
              std::string::basic_string(v196, a1 + 2);
              v177 = a1[5];
              v55 = (volatile signed __int32 *)a1[6];
              v178 = v55;
              if ( v55 )
                _InterlockedAdd(v55 + 2, 1u);
              v175 = a1[7];
              v56 = (volatile signed __int32 *)a1[8];
              v176 = v56;
              if ( v56 )
                _InterlockedAdd(v56 + 2, 1u);
              v173 = a1[9];
              v57 = (volatile signed __int32 *)a1[10];
              v174 = v57;
              if ( v57 )
                _InterlockedAdd(v57 + 2, 1u);
              v171 = a1[11];
              v58 = (volatile signed __int32 *)a1[12];
              v172 = v58;
              if ( v58 )
                _InterlockedAdd(v58 + 2, 1u);
              v141 = 0;
              v59 = a1[13];
              if ( v59 )
              {
                v141 = a1[13];
                if ( (v59 & 1) != 0 )
                {
                  v143 = a1[16];
                  v142 = *((_OWORD *)a1 + 7);
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v59 & 0xFFFFFFFFFFFFFFFELL))(
                    a1 + 14,
                    &v142,
                    0);
                }
              }
              v138 = 0;
              v68 = a1[17];
              if ( v68 )
              {
                v138 = a1[17];
                if ( (v68 & 1) != 0 )
                {
                  v140 = a1[20];
                  v139 = *((_OWORD *)a1 + 9);
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v68 & 0xFFFFFFFFFFFFFFFELL))(
                    a1 + 18,
                    &v139,
                    0);
                }
              }
              boost::bind<void,RBX::TeleportService,std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,RBX::TeleportService*,std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
                (unsigned int)v272,
                (unsigned int)RBX::TeleportService::requestGroupTeleportAPI,
                0,
                (_DWORD)px,
                (unsigned int)v196,
                (unsigned int)&v177,
                (__int64)&v175,
                (__int64)&v173,
                (__int64)&v171,
                (__int64)&v141,
                (__int64)&v138);
              boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,boost::_mfi::mf7<void,RBX::TeleportService,std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>,boost::_bi::list8<boost::_bi::value<RBX::TeleportService*>,boost::_bi::value<std::string>,boost::_bi::value<boost::shared_ptr<std::vector<long>>>,boost::_bi::value<boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>>,boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>,boost::_bi::value<boost::shared_ptr<RBX::Instance>>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
                v198,
                v272,
                0);
              v111.pn.pi_ = (boost::detail::sp_counted_base *)v198;
              v111.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)v9;
              RBX::DataModel::submitTask(v111, 1u);
              if ( *(_QWORD *)v198 )
              {
                if ( (v198[0] & 1) == 0 )
                {
                  v112 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v198 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v112 )
                    v112(v199, v199, 2);
                }
                *(_QWORD *)v198 = 0;
              }
              if ( v276 )
              {
                if ( (v276 & 1) == 0 )
                {
                  v113 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v276 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v113 )
                    v113(v277, v277, 2);
                }
                v276 = 0;
              }
              if ( v274 )
              {
                if ( (v274 & 1) == 0 )
                {
                  v114 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v274 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v114 )
                    v114(v275, v275, 2);
                }
                v274 = 0;
              }
              boost::_bi::storage6<boost::_bi::value<RBX::TeleportService *>,boost::_bi::value<std::string>,boost::_bi::value<boost::shared_ptr<std::vector<long>>>,boost::_bi::value<boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>>,boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>,boost::_bi::value<boost::shared_ptr<RBX::Instance>>>::~storage6((boost::_bi::storage6<boost::_bi::value<RBX::TeleportService *>,boost::_bi::value<std::string >,boost::_bi::value<boost::shared_ptr<std::vector<long> > >,boost::_bi::value<boost::shared_ptr<RBX::Timer<RBX::Time::Fast> > >,boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >,boost::_bi::value<boost::shared_ptr<RBX::Instance> > > *)v273);
              if ( v138 )
              {
                if ( (v138 & 1) == 0 )
                {
                  v115 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v138 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v115 )
                    v115(&v139, &v139, 2);
                }
                v138 = 0;
              }
              if ( v141 )
              {
                if ( (v141 & 1) == 0 )
                {
                  v116 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v141 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v116 )
                    v116(&v142, &v142, 2);
                }
                v141 = 0;
              }
              v117 = v172;
              if ( v172 )
              {
                if ( !_InterlockedSub(v172 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v117 + 16LL))(v117);
                  if ( !_InterlockedSub(v117 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v117 + 24LL))(v117);
                }
              }
              v118 = v174;
              if ( v174 )
              {
                if ( !_InterlockedSub(v174 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v118 + 16LL))(v118);
                  if ( !_InterlockedSub(v118 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v118 + 24LL))(v118);
                }
              }
              v119 = v176;
              if ( v176 )
              {
                if ( !_InterlockedSub(v176 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v119 + 16LL))(v119);
                  if ( !_InterlockedSub(v119 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v119 + 24LL))(v119);
                }
              }
              v120 = v178;
              if ( v178 )
              {
                if ( !_InterlockedSub(v178 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v120 + 16LL))(v120);
                  if ( !_InterlockedSub(v120 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v120 + 24LL))(v120);
                }
              }
              v108 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)(a1 + 9);
              v109 = a1 + 10;
              if ( (v196[0] & 1) != 0 )
              {
                v110 = v197;
                goto LABEL_434;
              }
            }
            else
            {
              *(double *)v150 = v18;
              v150[1] = px;
              std::string::basic_string(v151, a1 + 2);
              v153 = a1[5];
              v19 = (volatile signed __int32 *)a1[6];
              v154 = v19;
              if ( v19 )
                _InterlockedAdd(v19 + 2, 1u);
              v155 = a1[7];
              v20 = (volatile signed __int32 *)a1[8];
              v156 = v20;
              if ( v20 )
                _InterlockedAdd(v20 + 2, 1u);
              v157 = a1[9];
              v21 = (volatile signed __int32 *)a1[10];
              v158 = v21;
              if ( v21 )
                _InterlockedAdd(v21 + 2, 1u);
              v159 = a1[11];
              v22 = (volatile signed __int32 *)a1[12];
              v160 = v22;
              if ( v22 )
                _InterlockedAdd(v22 + 2, 1u);
              v161 = 0;
              v23 = a1[13];
              if ( v23 )
              {
                v161 = a1[13];
                if ( (v23 & 1) != 0 )
                {
                  v163 = a1[16];
                  v162 = *((_OWORD *)a1 + 7);
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v23 & 0xFFFFFFFFFFFFFFFELL))(
                    a1 + 14,
                    &v162,
                    0);
                }
              }
              v164 = 0;
              v67 = a1[17];
              if ( v67 )
              {
                v164 = a1[17];
                if ( (v67 & 1) != 0 )
                {
                  v166 = a1[20];
                  v165 = *((_OWORD *)a1 + 9);
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v67 & 0xFFFFFFFFFFFFFFFELL))(
                    a1 + 18,
                    &v165,
                    0);
                }
              }
              RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::operator() const(std::string*,std::exception *)::{lambda(RBX::DataModel *)#1}::DataModel(
                v210,
                v150);
              *(_QWORD *)v187 = 0;
              RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::operator() const(std::string*,std::exception *)::{lambda(RBX::DataModel *)#1}::DataModel(
                v220,
                v210);
              RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::operator() const(std::string*,std::exception *)::{lambda(RBX::DataModel *)#1}::DataModel(
                v230,
                v220);
              RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::operator() const(std::string*,std::exception *)::{lambda(RBX::DataModel *)#1}::DataModel(
                v240,
                v230);
              RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::operator() const(std::string*,std::exception *)::{lambda(RBX::DataModel *)#1}::DataModel(
                v250,
                v240);
              v69 = operator new(0xA8u);
              RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::operator() const(std::string*,std::exception *)::{lambda(RBX::DataModel *)#1}::DataModel(
                v69,
                v250);
              v188[0] = v69;
              if ( v258 )
              {
                if ( (v258 & 1) == 0 )
                {
                  v70 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v258 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v70 )
                    v70(v259, v259, 2);
                }
                v258 = 0;
              }
              if ( v256 )
              {
                if ( (v256 & 1) == 0 )
                {
                  v71 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v256 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v71 )
                    v71(v257, v257, 2);
                }
                v256 = 0;
              }
              v72 = v255;
              if ( v255 )
              {
                if ( !_InterlockedSub(v255 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 16LL))(v72);
                  if ( !_InterlockedSub(v72 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 24LL))(v72);
                }
              }
              v73 = v254;
              if ( v254 )
              {
                if ( !_InterlockedSub(v254 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 16LL))(v73);
                  if ( !_InterlockedSub(v73 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 24LL))(v73);
                }
              }
              v74 = v253;
              if ( v253 )
              {
                if ( !_InterlockedSub(v253 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 16LL))(v74);
                  if ( !_InterlockedSub(v74 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 24LL))(v74);
                }
              }
              v75 = v252;
              if ( v252 )
              {
                if ( !_InterlockedSub(v252 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 16LL))(v75);
                  if ( !_InterlockedSub(v75 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
                }
              }
              if ( (v250[16] & 1) != 0 )
                operator delete(v251);
              if ( v248 )
              {
                if ( (v248 & 1) == 0 )
                {
                  v76 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v248 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v76 )
                    v76(v249, v249, 2);
                }
                v248 = 0;
              }
              if ( v246 )
              {
                if ( (v246 & 1) == 0 )
                {
                  v77 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v246 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v77 )
                    v77(v247, v247, 2);
                }
                v246 = 0;
              }
              v78 = v245;
              if ( v245 )
              {
                if ( !_InterlockedSub(v245 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 16LL))(v78);
                  if ( !_InterlockedSub(v78 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
                }
              }
              v79 = v244;
              if ( v244 )
              {
                if ( !_InterlockedSub(v244 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 16LL))(v79);
                  if ( !_InterlockedSub(v79 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
                }
              }
              v80 = v243;
              if ( v243 )
              {
                if ( !_InterlockedSub(v243 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v80 + 16LL))(v80);
                  if ( !_InterlockedSub(v80 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v80 + 24LL))(v80);
                }
              }
              v81 = v242;
              if ( v242 )
              {
                if ( !_InterlockedSub(v242 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 16LL))(v81);
                  if ( !_InterlockedSub(v81 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 24LL))(v81);
                }
              }
              if ( (v240[16] & 1) != 0 )
                operator delete(v241);
              if ( v238 )
              {
                if ( (v238 & 1) == 0 )
                {
                  v82 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v238 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v82 )
                    v82(v239, v239, 2);
                }
                v238 = 0;
              }
              if ( v236 )
              {
                if ( (v236 & 1) == 0 )
                {
                  v83 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v236 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v83 )
                    v83(v237, v237, 2);
                }
                v236 = 0;
              }
              v84 = v235;
              if ( v235 )
              {
                if ( !_InterlockedSub(v235 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v84 + 16LL))(v84);
                  if ( !_InterlockedSub(v84 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v84 + 24LL))(v84);
                }
              }
              v85 = v234;
              if ( v234 )
              {
                if ( !_InterlockedSub(v234 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 16LL))(v85);
                  if ( !_InterlockedSub(v85 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 24LL))(v85);
                }
              }
              v86 = v233;
              if ( v233 )
              {
                if ( !_InterlockedSub(v233 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 16LL))(v86);
                  if ( !_InterlockedSub(v86 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 24LL))(v86);
                }
              }
              v87 = v232;
              if ( v232 )
              {
                if ( !_InterlockedSub(v232 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v87 + 16LL))(v87);
                  if ( !_InterlockedSub(v87 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v87 + 24LL))(v87);
                }
              }
              if ( (v230[16] & 1) != 0 )
                operator delete(v231);
              *(_QWORD *)v187 = off_2956508;
              if ( v228 )
              {
                if ( (v228 & 1) == 0 )
                {
                  v88 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v228 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v88 )
                    v88(v229, v229, 2);
                }
                v228 = 0;
              }
              if ( v226 )
              {
                if ( (v226 & 1) == 0 )
                {
                  v89 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v226 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v89 )
                    v89(v227, v227, 2);
                }
                v226 = 0;
              }
              v90 = v225;
              if ( v225 )
              {
                if ( !_InterlockedSub(v225 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v90 + 16LL))(v90);
                  if ( !_InterlockedSub(v90 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v90 + 24LL))(v90);
                }
              }
              v91 = v224;
              if ( v224 )
              {
                if ( !_InterlockedSub(v224 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 16LL))(v91);
                  if ( !_InterlockedSub(v91 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 24LL))(v91);
                }
              }
              v92 = v223;
              if ( v223 )
              {
                if ( !_InterlockedSub(v223 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v92 + 16LL))(v92);
                  if ( !_InterlockedSub(v92 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v92 + 24LL))(v92);
                }
              }
              v93 = v222;
              if ( v222 )
              {
                if ( !_InterlockedSub(v222 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v93 + 16LL))(v93);
                  if ( !_InterlockedSub(v93 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v93 + 24LL))(v93);
                }
              }
              if ( (v220[16] & 1) != 0 )
                operator delete(v221);
              if ( v218 )
              {
                if ( (v218 & 1) == 0 )
                {
                  v94 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v218 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v94 )
                    v94(v219, v219, 2);
                }
                v218 = 0;
              }
              if ( v216 )
              {
                if ( (v216 & 1) == 0 )
                {
                  v95 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v216 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v95 )
                    v95(v217, v217, 2);
                }
                v216 = 0;
              }
              v96 = v215;
              if ( v215 )
              {
                if ( !_InterlockedSub(v215 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v96 + 16LL))(v96);
                  if ( !_InterlockedSub(v96 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v96 + 24LL))(v96);
                }
              }
              v97 = v214;
              if ( v214 )
              {
                if ( !_InterlockedSub(v214 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v97 + 16LL))(v97);
                  if ( !_InterlockedSub(v97 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v97 + 24LL))(v97);
                }
              }
              v98 = v213;
              if ( v213 )
              {
                if ( !_InterlockedSub(v213 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v98 + 16LL))(v98);
                  if ( !_InterlockedSub(v98 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v98 + 24LL))(v98);
                }
              }
              v99 = v212;
              if ( v212 )
              {
                if ( !_InterlockedSub(v212 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v99 + 16LL))(v99);
                  if ( !_InterlockedSub(v99 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v99 + 24LL))(v99);
                }
              }
              if ( (v210[16] & 1) != 0 )
                operator delete(v211);
              v100.pn.pi_ = (boost::detail::sp_counted_base *)v187;
              v100.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)v9;
              RBX::DataModel::submitTask(v100, 1u);
              if ( *(_QWORD *)v187 )
              {
                if ( (v187[0] & 1) == 0 )
                {
                  v101 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)v187 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v101 )
                    v101(v188, v188, 2);
                }
                *(_QWORD *)v187 = 0;
              }
              if ( v164 )
              {
                if ( (v164 & 1) == 0 )
                {
                  v102 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v164 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v102 )
                    v102(&v165, &v165, 2);
                }
                v164 = 0;
              }
              if ( v161 )
              {
                if ( (v161 & 1) == 0 )
                {
                  v103 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v161 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v103 )
                    v103(&v162, &v162, 2);
                }
                v161 = 0;
              }
              v104 = v160;
              if ( v160 )
              {
                if ( !_InterlockedSub(v160 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v104 + 16LL))(v104);
                  if ( !_InterlockedSub(v104 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v104 + 24LL))(v104);
                }
              }
              v105 = v158;
              if ( v158 )
              {
                if ( !_InterlockedSub(v158 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v105 + 16LL))(v105);
                  if ( !_InterlockedSub(v105 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v105 + 24LL))(v105);
                }
              }
              v106 = v156;
              if ( v156 )
              {
                if ( !_InterlockedSub(v156 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v106 + 16LL))(v106);
                  if ( !_InterlockedSub(v106 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v106 + 24LL))(v106);
                }
              }
              v107 = v154;
              if ( v154 )
              {
                if ( !_InterlockedSub(v154 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v107 + 16LL))(v107);
                  if ( !_InterlockedSub(v107 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v107 + 24LL))(v107);
                }
              }
              v108 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)(a1 + 9);
              v109 = a1 + 10;
              if ( (v151[0] & 1) != 0 )
              {
                v110 = v152;
LABEL_434:
                operator delete(v110);
              }
            }
            strcpy((char *)&v124[2] + 1, "nse");
            BYTE5(v124[2]) = 0;
            HIWORD(v124[2]) = 0;
            strcpy((char *)v124, "&GameJoinApiResp");
            v208[0] = *v108;
            v121 = *v109;
            v208[1] = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v121;
            if ( v121 )
              _InterlockedAdd((volatile signed __int32 *)(v121 + 8), 1u);
            *((_QWORD *)&v132 + 1) = 0;
            v133 = 0;
            LOBYTE(v132) = 14;
            strcpy((char *)&v132 + 1, "Pending");
            v185 = 0;
            v186 = 0;
            RBX::TeleportService::logGroupTeleportInfluxDB((__int64)v124, v208, (__int64)&v132, (__int64)&v185);
            if ( (v185 & 1) != 0 )
            {
              operator delete(v186);
              if ( (v132 & 1) == 0 )
              {
LABEL_439:
                if ( !v121 )
                  goto LABEL_446;
                goto LABEL_443;
              }
            }
            else if ( (v132 & 1) == 0 )
            {
              goto LABEL_439;
            }
            operator delete(v133);
            if ( !v121 )
            {
LABEL_446:
              if ( (v124[0] & 1) == 0 )
                goto LABEL_20;
              v38 = (void *)v124[2];
              goto LABEL_448;
            }
LABEL_443:
            if ( !_InterlockedSub((volatile signed __int32 *)(v121 + 8), 1u) )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v121 + 16LL))(v121);
              if ( !_InterlockedSub((volatile signed __int32 *)(v121 + 12), 1u) )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v121 + 24LL))(v121);
            }
            goto LABEL_446;
          }
          v39 = (char *)(v15 + 4);
          std::string::basic_string(v192, v15 + 4);
          v169 = a1[5];
          v40 = (volatile signed __int32 *)a1[6];
          v170 = v40;
          if ( v40 )
            _InterlockedAdd(v40 + 2, 1u);
          v135 = 0;
          v41 = a1[17];
          if ( v41 )
          {
            v135 = a1[17];
            if ( (v41 & 1) != 0 )
            {
              v137 = a1[20];
              v136 = *((_OWORD *)a1 + 9);
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v41 & 0xFFFFFFFFFFFFFFFELL))(a1 + 18, &v136, 0);
            }
          }
          boost::bind<void,RBX::TeleportService,std::string,boost::shared_ptr<std::vector<long>>,boost::function<void ()(std::string)>,RBX::TeleportService*,std::string,boost::shared_ptr<std::vector<long>>,boost::function<void ()(std::string)>>(
            (boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::shared_ptr<std::vector<long> >,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::TeleportService *>,boost::_bi::value<std::string >,boost::_bi::value<boost::shared_ptr<std::vector<long> > >,boost::_bi::value<boost::function<void (std::string)> > > > *)v260,
            (unsigned int)RBX::TeleportService::processTeleportPartyAsyncFailed,
            0,
            (__int64)&v135);
          boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::shared_ptr<std::vector<long>>,boost::function<void ()(std::string)>>,boost::_bi::list4<boost::_bi::value<RBX::TeleportService*>,boost::_bi::value<std::string>,boost::_bi::value<boost::shared_ptr<std::vector<long>>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
            v194,
            v260,
            0);
          v60.pn.pi_ = (boost::detail::sp_counted_base *)v194;
          v60.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)v9;
          RBX::DataModel::submitTask(v60, 1u);
          if ( *(_QWORD *)v194 )
          {
            if ( (v194[0] & 1) == 0 )
            {
              v61 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v194 & 0xFFFFFFFFFFFFFFFELL);
              if ( v61 )
                v61(v195, v195, 2);
            }
            *(_QWORD *)v194 = 0;
          }
          if ( v263 )
          {
            if ( (v263 & 1) == 0 )
            {
              v62 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v263 & 0xFFFFFFFFFFFFFFFELL);
              if ( v62 )
                v62(v264, v264, 2);
            }
            v263 = 0;
          }
          v63 = v262;
          if ( v262 )
          {
            if ( !_InterlockedSub(v262 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 16LL))(v63);
              if ( !_InterlockedSub(v63 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
            }
          }
          if ( (v260[24] & 1) != 0 )
            operator delete(v261);
          if ( v135 )
          {
            if ( (v135 & 1) == 0 )
            {
              v64 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v135 & 0xFFFFFFFFFFFFFFFELL);
              if ( v64 )
                v64(&v136, &v136, 2);
            }
            v135 = 0;
          }
          v65 = v170;
          if ( v170 )
          {
            if ( !_InterlockedSub(v170 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
              if ( !_InterlockedSub(v65 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
            }
          }
          if ( (v192[0] & 1) != 0 )
            operator delete(v193);
          strcpy(&v123[97], "nse");
          v123[101] = 0;
          *(_WORD *)&v123[102] = 0;
          strcpy(&v123[80], "&GameJoinApiResp");
          v207[0] = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)a1[9];
          v66 = a1[10];
          v207[1] = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v66;
          if ( v66 )
            _InterlockedAdd((volatile signed __int32 *)(v66 + 8), 1u);
          *((_QWORD *)&v130 + 1) = 0;
          v131 = 0;
          LOBYTE(v130) = 14;
          strcpy((char *)&v130 + 1, "Failure");
          std::string::basic_string(v190, v39);
          RBX::TeleportService::logGroupTeleportInfluxDB((__int64)&v123[80], v207, (__int64)&v130, (__int64)v190);
          if ( (v190[0] & 1) != 0 )
          {
            operator delete(v191);
            if ( (v130 & 1) == 0 )
            {
LABEL_199:
              if ( !v66 )
                goto LABEL_206;
              goto LABEL_203;
            }
          }
          else if ( (v130 & 1) == 0 )
          {
            goto LABEL_199;
          }
          operator delete(v131);
          if ( !v66 )
          {
LABEL_206:
            if ( (v123[80] & 1) == 0 )
              goto LABEL_20;
            v38 = *(void **)&v123[96];
            goto LABEL_448;
          }
LABEL_203:
          if ( !_InterlockedSub((volatile signed __int32 *)(v66 + 8), 1u) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
            if ( !_InterlockedSub((volatile signed __int32 *)(v66 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 24LL))(v66);
          }
          goto LABEL_206;
        }
      }
      v24 = (boost::shared_ptr<std::vector<long> >::element_type *)(*(__int64 (__fastcall **)(const void *))(*(_QWORD *)rdx0 + 16LL))(rdx0);
      a3 = a1[5];
      v25 = (volatile signed __int32 *)a1[6];
      v168 = v25;
      if ( v25 )
        _InterlockedAdd(v25 + 2, 1u);
      a4.vtable = 0;
      v26 = a1[17];
      if ( v26 )
      {
        a4.vtable = (boost::detail::function::vtable_base *)a1[17];
        if ( (v26 & 1) != 0 )
          a4.functor = *(boost::detail::function::function_buffer *)((_BYTE *)a1 + 6);
        else
          (*(void (__fastcall **)(__int64 *, boost::detail::function::function_buffer *, _QWORD))(v26
                                                                                                & 0xFFFFFFFFFFFFFFFELL))(
            a1 + 18,
            &a4.functor,
            0);
      }
      v42.pn.pi_ = (boost::detail::sp_counted_base *)&a3;
      v42.px = v24;
      *(_QWORD *)v123 = &a4;
      boost::bind<void,RBX::TeleportService,std::string,boost::shared_ptr<std::vector<long>>,boost::function<void ()(std::string)>,RBX::TeleportService*,char const*,boost::shared_ptr<std::vector<long>>,boost::function<void ()(std::string)>>(
        &v265,
        (void (*)(RBX::TeleportService *, std::string, boost::shared_ptr<std::vector<long> >, boost::function<void (std::string)>))RBX::TeleportService::processTeleportPartyAsyncFailed,
        0,
        (const char *)px,
        v42,
        *(boost::function<void (std::string)> *)v123);
      boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::shared_ptr<std::vector<long>>,boost::function<void ()(std::string)>>,boost::_bi::list4<boost::_bi::value<RBX::TeleportService*>,boost::_bi::value<char const*>,boost::_bi::value<boost::shared_ptr<std::vector<long>>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
        &v189,
        *(boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::TeleportService,std::string,boost::shared_ptr<std::vector<long> >,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::TeleportService *>,boost::_bi::value<const char *>,boost::_bi::value<boost::shared_ptr<std::vector<long> > >,boost::_bi::value<boost::function<void (std::string)> > > > *)&v123[16],
        (boost::enable_if_c<true,int>::type)&v265);
      v43.pn.pi_ = (boost::detail::sp_counted_base *)&v189;
      v43.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)v9;
      RBX::DataModel::submitTask(v43, 1u);
      if ( v189.vtable )
      {
        if ( ((__int64)v189.vtable & 1) == 0 )
        {
          v44 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v189.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v44 )
            v44(&v189.functor, &v189.functor, 2);
        }
        v189.vtable = 0;
      }
      if ( v265.l_.a4_.t_.vtable )
      {
        if ( ((__int64)v265.l_.a4_.t_.vtable & 1) == 0 )
        {
          v45 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v265.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v45 )
            v45(&v265.l_.a4_.t_.functor, &v265.l_.a4_.t_.functor, 2);
        }
        v265.l_.a4_.t_.vtable = 0;
      }
      pi = v265.l_.a3_.t_.pn.pi_;
      if ( v265.l_.a3_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v265.l_.a3_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      if ( a4.vtable )
      {
        if ( ((__int64)a4.vtable & 1) == 0 )
        {
          v47 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)a4.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v47 )
            v47(&a4.functor, &a4.functor, 2);
        }
        a4.vtable = 0;
      }
      v48 = v168;
      if ( v168 )
      {
        if ( !_InterlockedSub(v168 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
          if ( !_InterlockedSub(v48 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
        }
      }
      strcpy(&v123[65], "nse");
      v123[69] = 0;
      *(_WORD *)&v123[70] = 0;
      strcpy(&v123[48], "&GameJoinApiResp");
      v206[0] = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)a1[9];
      v49 = a1[10];
      v206[1] = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v49;
      if ( v49 )
        _InterlockedAdd((volatile signed __int32 *)(v49 + 8), 1u);
      *((_QWORD *)&v128 + 1) = 0;
      v129 = 0;
      LOBYTE(v128) = 14;
      strcpy((char *)&v128 + 1, "Failure");
      if ( (*(__int64 (__fastcall **)(const void *))(*(_QWORD *)rdx0 + 16LL))(rdx0) )
        v50 = (const char *)(*(__int64 (__fastcall **)(const void *))(*(_QWORD *)rdx0 + 16LL))(rdx0);
      else
        v50 = (const char *)&uri_string;
      memset(&v123[16], 0, 24);
      v51 = strlen(v50);
      if ( v51 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&v123[16]);
        sub_D9C950(v122);
      }
      v52 = v51;
      if ( v51 >= 0x17 )
      {
        v54 = (v51 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v53 = operator new(v54);
        *(_QWORD *)&v123[32] = v53;
        *(_QWORD *)&v123[16] = v54 | 1;
        *(_QWORD *)&v123[24] = v52;
      }
      else
      {
        v123[16] = 2 * v51;
        v53 = &v123[17];
        if ( !v51 )
        {
LABEL_145:
          v53[v52] = 0;
          RBX::TeleportService::logGroupTeleportInfluxDB((__int64)&v123[48], v206, (__int64)&v128, (__int64)&v123[16]);
          if ( (v123[16] & 1) != 0 )
          {
            operator delete(*(void **)&v123[32]);
            if ( (v128 & 1) == 0 )
            {
LABEL_147:
              if ( !v49 )
                goto LABEL_154;
              goto LABEL_151;
            }
          }
          else if ( (v128 & 1) == 0 )
          {
            goto LABEL_147;
          }
          operator delete(v129);
          if ( !v49 )
          {
LABEL_154:
            if ( (v123[48] & 1) == 0 )
              goto LABEL_20;
            v38 = *(void **)&v123[64];
            goto LABEL_448;
          }
LABEL_151:
          if ( !_InterlockedSub((volatile signed __int32 *)(v49 + 8), 1u) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
            if ( !_InterlockedSub((volatile signed __int32 *)(v49 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 24LL))(v49);
          }
          goto LABEL_154;
        }
      }
      memcpy(v53, v50, v52);
      goto LABEL_145;
    }
    if ( byte_2A822C4 )
      FLog::FastLog(byte_2A822C4, "httpHelper teleportService null.", 0);
  }
  else
  {
LABEL_17:
    v3 = 0;
LABEL_18:
    if ( byte_2A822C4 )
      FLog::FastLog(byte_2A822C4, "httpHelper dataModel null.", 0);
  }
LABEL_20:
  if ( v3 )
  {
LABEL_21:
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
}


// Address: 0x1b67c60 | Name: _ZZZN3RBX15TeleportService23requestGroupTeleportAPIENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS1_6vectorIlNS5_IlEEEEEENS9_INS_5TimerILNS_4Time12SampleMethodE0EEEEENS9_INS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SM_EEEEEEEENS9_INS_8InstanceEEENS8_8functionIFvS7_EEES11_ENK3$_0clEPS7_PSt9exceptionENUlPNS_9DataModelEE_C2ERKS18_
__int64 __fastcall RBX::TeleportService::requestGroupTeleportAPI(std::string,boost::shared_ptr<std::vector<long>>,boost::shared_ptr<RBX::Timer<(RBX::Time::SampleMethod)0>>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>)::$_0::operator() const(std::string*,std::exception *)::{lambda(RBX::DataModel *)#1}::DataModel(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 result; // rax

  *(_OWORD *)a1 = *(_OWORD *)a2;
  std::string::basic_string(a1 + 16, a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v2 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 48) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v3 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 64) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  v4 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 80) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  v5 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 96) = v5;
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  *(_QWORD *)(a1 + 104) = 0;
  v6 = *(_QWORD *)(a2 + 104);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 104) = v6;
    if ( (v6 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
      *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v6 & 0xFFFFFFFFFFFFFFFELL))(a2 + 112, a1 + 112, 0);
    }
  }
  *(_QWORD *)(a1 + 136) = 0;
  result = *(_QWORD *)(a2 + 136);
  if ( result )
  {
    *(_QWORD *)(a1 + 136) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 160);
      *(_QWORD *)(a1 + 160) = result;
      *(_OWORD *)(a1 + 144) = *(_OWORD *)(a2 + 144);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(
               a2 + 144,
               a1 + 144,
               0);
    }
  }
  return result;
}


// Address: 0x1b6a8f0 | Name: __cxx_global_array_dtor_2
void __fastcall _cxx_global_array_dtor_2(void *a1)
{
  if ( (xmmword_2A82CF8 & 1) != 0 )
  {
    operator delete(qword_2A82D08);
    if ( (xmmword_2A82CD8 & 1) == 0 )
    {
LABEL_3:
      if ( (xmmword_2A82CB8 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_17;
    }
  }
  else if ( (xmmword_2A82CD8 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(qword_2A82CE8);
  if ( (xmmword_2A82CB8 & 1) == 0 )
  {
LABEL_4:
    if ( (xmmword_2A82C98 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(qword_2A82CC8);
  if ( (xmmword_2A82C98 & 1) == 0 )
  {
LABEL_5:
    if ( (xmmword_2A82C78 & 1) == 0 )
      goto LABEL_6;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(qword_2A82CA8);
  if ( (xmmword_2A82C78 & 1) == 0 )
  {
LABEL_6:
    if ( (xmmword_2A82C58 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(qword_2A82C88);
  if ( (xmmword_2A82C58 & 1) == 0 )
  {
LABEL_7:
    if ( (xmmword_2A82C38 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(qword_2A82C68);
  if ( (xmmword_2A82C38 & 1) == 0 )
  {
LABEL_8:
    if ( (xmmword_2A82C18 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(qword_2A82C48);
  if ( (xmmword_2A82C18 & 1) == 0 )
  {
LABEL_9:
    if ( (xmmword_2A82BF8 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(qword_2A82C28);
  if ( (xmmword_2A82BF8 & 1) == 0 )
  {
LABEL_10:
    if ( (xmmword_2A82BD8 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(qword_2A82C08);
  if ( (xmmword_2A82BD8 & 1) == 0 )
  {
LABEL_11:
    if ( (xmmword_2A82BB8 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(qword_2A82BE8);
  if ( (xmmword_2A82BB8 & 1) == 0 )
  {
LABEL_12:
    if ( (xmmword_2A82B98 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(qword_2A82BC8);
  if ( (xmmword_2A82B98 & 1) == 0 )
  {
LABEL_13:
    if ( (xmmword_2A82B78 & 1) == 0 )
      return;
LABEL_27:
    operator delete(qword_2A82B88);
    return;
  }
LABEL_26:
  operator delete(qword_2A82BA8);
  if ( (xmmword_2A82B78 & 1) != 0 )
    goto LABEL_27;
}


// Address: 0x1b6aae0 | Name: _GLOBAL__sub_I_TeleportService.cpp
void __cdecl GLOBAL__sub_I_TeleportService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v1; // rcx
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  RBX::Reflection::ClassDescriptor *v6; // rax
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::ObscureValue<long,0> *v13; // rax
  RBX::ObscureValue<long,0> *v14; // rax
  RBX::ObscureValue<int,0> *v15; // rax
  _BYTE arg4Name[160]; // [rsp+0h] [rbp-1C8h] BYREF
  RBX::Security::Permissions security[2]; // [rsp+A0h] [rbp-128h]
  _BYTE v18[56]; // [rsp+A8h] [rbp-120h] BYREF
  __int128 v19; // [rsp+E0h] [rbp-E8h]
  _BYTE v20[24]; // [rsp+F0h] [rbp-D8h]
  __int128 v21; // [rsp+108h] [rbp-C0h]
  RBX::Security::Permissions v22[2]; // [rsp+120h] [rbp-A8h]
  RBX::Security::Permissions v23[2]; // [rsp+128h] [rbp-A0h]
  _BYTE v24[96]; // [rsp+130h] [rbp-98h] BYREF
  unsigned __int64 v25; // [rsp+190h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v26; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v27; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v28; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v29; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v30; // 0:r8.1,8:r9.8

  v25 = __readfsqword(0x28u);
  qword_2A82260 = (__int64)boost::system::generic_category();
  qword_2A82268 = (__int64)boost::system::generic_category();
  qword_2A82270 = (__int64)boost::system::system_category();
  dword_2A8227C = FLog::RegisterInt(
                    "TeleportMethodAnalyticsHundredthPct",
                    &dword_2A82278,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A82280 = FLog::RegisterInt(
                    "ShowTeleportFailedMessageTimeInMillisecond",
                    &dword_2865B28,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A82284 = FLog::RegisterInt(
                    "TeleportPartyExpirationMillisecond",
                    &dword_2865B38,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A82288 = FLog::RegisterInt("TeleportPollinInterval", &dword_2865B48, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A82290 = FLog::RegisterInt(
                    "LogGroupTeleportInfluxPerTenThousand",
                    &dword_2A8228C,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A82298.value = 0;
  stru_2A82298.name = "GroupTeleportAddTeleportIdParameter";
  dword_2A822A8 = FLog::RegisterFlag(
                    "GroupTeleportAddTeleportIdParameter",
                    &stru_2A82298,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A822B0.value = 0;
  stru_2A822B0.name = "GroupTeleportJoinDataOverWrite";
  dword_2A822C0 = FLog::RegisterFlag("GroupTeleportJoinDataOverWrite", &stru_2A822B0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A822C8 = FLog::RegisterLogGroup("Teleport", &byte_2A822C4, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::TeleportService *)"Teleport");
  v26.isDeprecated = 0;
  v26.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)func_GetPlayerPlaceInstanceAsync,
    DescriptorPtr,
    "GetPlayerPlaceInstanceAsync",
    RBX::Security::Permissions::None,
    v26);
  func_GetPlayerPlaceInstanceAsync[0] = &off_2956678;
  qword_2A82330 = (__int64)RBX::TeleportService::GetPlayerPlaceInstanceAsync;
  xmmword_2A82338 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::TeleportService,boost::shared_ptr<RBX::Reflection::Tuple const> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::TeleportService,boost::shared_ptr<const RBX::Reflection::Tuple> (long),1> *)func_GetPlayerPlaceInstanceAsync,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::TeleportService,boost::shared_ptr<RBX::Reflection::Tuple const> ()(long),1>::~BoundYieldFuncDesc,
    func_GetPlayerPlaceInstanceAsync,
    &dso_handle);
  memset(&arg4Name[64], 0, 24);
  *(_QWORD *)v22 = RBX::Reflection::Type::getSingleton<void>();
  *(_QWORD *)v23 = 0;
  *(_OWORD *)&arg4Name[112] = 0;
  std::string::basic_string(&arg4Name[128], &arg4Name[64]);
  *(_QWORD *)&arg4Name[152] = *(_QWORD *)v22;
  *(_QWORD *)security = 0;
  if ( *(_QWORD *)v23 )
  {
    (**(void (__fastcall ***)(_BYTE *, _BYTE *))v23)(v24, v18);
    v1 = *(_QWORD *)v23;
  }
  else
  {
    v1 = 0;
  }
  *(_QWORD *)security = v1;
  v21 = 0;
  arg4Name[96] = 0;
  *(_QWORD *)&arg4Name[104] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void ()(long,std::string,boost::shared_ptr<RBX::Instance>,std::string,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),6>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void (long,std::string,boost::shared_ptr<RBX::Instance>,std::string,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),6> *)&func_TeleportToPlaceInstance,
    (__int64)RBX::TeleportService::TeleportToPlaceInstance,
    0,
    "TeleportToPlaceInstance",
    "placeId",
    "instanceId",
    (char *)&stru_446962.character.px + 7,
    "spawnName",
    "teleportData",
    (char *)&stru_423069,
    &arg4Name[112],
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg4Name[96]);
  std::__tuple_impl<std::__tuple_indices<0ul,1ul,2ul,3ul>,boost::shared_ptr<RBX::Instance>,std::string,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>>::~__tuple_impl((std::__tuple_impl<std::__tuple_indices<0,1,2,3>,boost::shared_ptr<RBX::Instance>,std::string,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance> > *)&arg4Name[112]);
  if ( *(_QWORD *)v23 )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v23 + 16LL))(v24);
  if ( (arg4Name[64] & 1) != 0 )
    operator delete(*(void **)&arg4Name[80]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void ()(long,std::string,boost::shared_ptr<RBX::Instance>,std::string,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),6>::~BoundFuncDesc,
    &func_TeleportToPlaceInstance,
    &dso_handle);
  *(_QWORD *)v22 = RBX::Reflection::Type::getSingleton<void>();
  *(_QWORD *)v23 = 0;
  *(_OWORD *)&arg4Name[112] = 0;
  *(_QWORD *)&arg4Name[128] = *(_QWORD *)v22;
  *(_QWORD *)&arg4Name[136] = 0;
  *(_OWORD *)v20 = 0;
  arg4Name[64] = 0;
  *(_QWORD *)&arg4Name[72] = 0;
  *(_OWORD *)&arg4Name[40] = *(unsigned __int64 *)&arg4Name[64];
  *(_QWORD *)&arg4Name[24] = &arg4Name[112];
  *(_QWORD *)&arg4Name[16] = &stru_423069;
  *(_DWORD *)&arg4Name[32] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void ()(long,std::string,boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),5>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void (long,std::string,boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),5> *)&func_TeleportToSpawnByName,
    (RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void (long,std::string,boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),5>::FunctionPtr)RBX::TeleportService::TeleportToSpawnByName,
    0,
    "TeleportToSpawnByName",
    "placeId",
    "spawnName",
    (const char *)&stru_446962.character.px + 7,
    "teleportData",
    *(std::tuple<boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance> > *)&arg4Name[16]);
  v2 = *(volatile signed __int32 **)&v20[8];
  if ( *(_QWORD *)&v20[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v20[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  if ( *(_QWORD *)&arg4Name[136] )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&arg4Name[136] + 16LL))(&arg4Name[144]);
  v3 = *(volatile signed __int32 **)&arg4Name[120];
  if ( *(_QWORD *)&arg4Name[120] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&arg4Name[120] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  if ( *(_QWORD *)v23 )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v23 + 16LL))(v24);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void ()(long,std::string,boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),5>::~BoundFuncDesc,
    &func_TeleportToSpawnByName,
    &dso_handle);
  *(_QWORD *)v22 = RBX::Reflection::Type::getSingleton<void>();
  *(_QWORD *)v23 = 0;
  *(_OWORD *)&arg4Name[112] = 0;
  *(_QWORD *)&arg4Name[128] = *(_QWORD *)v22;
  *(_QWORD *)&arg4Name[136] = 0;
  *(_OWORD *)v20 = 0;
  arg4Name[64] = 0;
  *(_QWORD *)&arg4Name[72] = 0;
  *(_OWORD *)&arg4Name[32] = *(unsigned __int64 *)&arg4Name[64];
  *(_QWORD *)&arg4Name[16] = &arg4Name[112];
  *(_QWORD *)&arg4Name[8] = &stru_423069;
  *(_DWORD *)&arg4Name[24] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void ()(long,boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void (long,boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),4> *)&func_Teleport,
    (RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void (long,boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),4>::FunctionPtr)RBX::TeleportService::Teleport,
    0,
    "Teleport",
    "placeId",
    (const char *)&stru_446962.character.px + 7,
    "teleportData",
    *(std::tuple<boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance> > *)&arg4Name[8]);
  v4 = *(volatile signed __int32 **)&v20[8];
  if ( *(_QWORD *)&v20[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v20[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  if ( *(_QWORD *)&arg4Name[136] )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&arg4Name[136] + 16LL))(&arg4Name[144]);
  v5 = *(volatile signed __int32 **)&arg4Name[120];
  if ( *(_QWORD *)&arg4Name[120] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&arg4Name[120] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  if ( *(_QWORD *)v23 )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v23 + 16LL))(v24);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void ()(long,boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),4>::~BoundFuncDesc,
    &func_Teleport,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::TeleportService *)RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void ()(long,boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),4>::~BoundFuncDesc);
  v27.isDeprecated = 0;
  v27.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)func_ReserveServer,
    v6,
    "ReserveServer",
    RBX::Security::Permissions::None,
    v27);
  func_ReserveServer[0] = &off_2956678;
  qword_2A82588 = (__int64)RBX::TeleportService::ReserveServer;
  xmmword_2A82590 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::TeleportService,boost::shared_ptr<RBX::Reflection::Tuple const> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::TeleportService,boost::shared_ptr<const RBX::Reflection::Tuple> (long),1> *)func_ReserveServer,
    "placeId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::TeleportService,boost::shared_ptr<RBX::Reflection::Tuple const> ()(long),1>::~BoundYieldFuncDesc,
    func_ReserveServer,
    &dso_handle);
  memset(&arg4Name[64], 0, 24);
  *(_QWORD *)v22 = RBX::Reflection::Type::getSingleton<void>();
  *(_QWORD *)v23 = 0;
  std::string::basic_string(&arg4Name[112], &arg4Name[64]);
  *(_QWORD *)&arg4Name[136] = *(_QWORD *)v22;
  *(_QWORD *)&arg4Name[144] = 0;
  if ( *(_QWORD *)v23 )
  {
    (**(void (__fastcall ***)(_BYTE *, _BYTE *))v23)(v24, &arg4Name[152]);
    v7 = *(_QWORD *)v23;
  }
  else
  {
    v7 = 0;
  }
  *(_QWORD *)&arg4Name[144] = v7;
  *(_OWORD *)&v20[8] = 0;
  arg4Name[96] = 0;
  *(_QWORD *)&arg4Name[104] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void ()(long,std::string,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,std::string,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),6>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void (long,std::string,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,std::string,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),6> *)&func_TeleportToPrivateServer,
    (__int64)RBX::TeleportService::TeleportToPrivateServer,
    0,
    "TeleportToPrivateServer",
    "placeId",
    (const char *)&xmmword_3EF4C4,
    "players",
    "spawnName",
    "teleportData",
    (char *)&stru_423069,
    &arg4Name[112],
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg4Name[96]);
  v8 = *(volatile signed __int32 **)&v20[16];
  if ( *(_QWORD *)&v20[16] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v20[16] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( *(_QWORD *)&arg4Name[144] )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&arg4Name[144] + 16LL))(&arg4Name[152]);
  if ( (arg4Name[112] & 1) != 0 )
    operator delete(*(void **)&arg4Name[128]);
  if ( *(_QWORD *)v23 )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v23 + 16LL))(v24);
  if ( (arg4Name[64] & 1) != 0 )
    operator delete(*(void **)&arg4Name[80]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void ()(long,std::string,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,std::string,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),6>::~BoundFuncDesc,
    &func_TeleportToPrivateServer,
    &dso_handle);
  *(_QWORD *)v22 = RBX::Reflection::Type::getSingleton<void>();
  *(_QWORD *)v23 = 0;
  *(_QWORD *)&arg4Name[112] = *(_QWORD *)v22;
  *(_QWORD *)&arg4Name[120] = 0;
  *(_QWORD *)v22 = RBX::Reflection::Type::getSingleton<void>();
  if ( *(_QWORD *)v23 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v23 + 16LL))(v24);
    *(_QWORD *)v23 = 0;
  }
  v19 = 0;
  arg4Name[64] = 0;
  *(_QWORD *)&arg4Name[72] = 0;
  *(_OWORD *)&arg4Name[32] = *(unsigned __int64 *)&arg4Name[64];
  *(_QWORD *)&arg4Name[16] = &arg4Name[112];
  *(_QWORD *)&arg4Name[8] = &stru_423069;
  *(_DWORD *)&arg4Name[24] = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::TeleportService,std::string ()(long,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),4>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::TeleportService,std::string (long,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),4> *)&func_teleportPartyAsync,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::TeleportService,std::string (long,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),4>::YieldFunctionPtr)RBX::TeleportService::teleportPartyAsync,
    0,
    "TeleportPartyAsync",
    "placeId",
    "players",
    "teleportData",
    *(std::tuple<RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance> > *)&arg4Name[8]);
  v9 = (volatile signed __int32 *)*((_QWORD *)&v19 + 1);
  if ( *((_QWORD *)&v19 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v19 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( *(_QWORD *)&arg4Name[120] )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&arg4Name[120] + 16LL))(&arg4Name[128]);
  if ( *(_QWORD *)v23 )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v23 + 16LL))(v24);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::TeleportService,std::string ()(long,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,RBX::Reflection::Variant,boost::shared_ptr<RBX::Instance>),4>::~BoundYieldFuncDesc,
    &func_teleportPartyAsync,
    &dso_handle);
  arg4Name[112] = 0;
  *(_QWORD *)&arg4Name[120] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void (boost::shared_ptr<RBX::Instance>),1> *)&func_SetTeleportGui,
    (RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::TeleportService::SetTeleportGui,
    0,
    "SetTeleportGui",
    (RBX::Security::Permissions)"gui",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg4Name[112]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &func_SetTeleportGui,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::TeleportService *)RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_GetExpiredTeleportGui,
    v10,
    "GetArrivingTeleportGui",
    RBX::Security::Permissions::None,
    v28);
  func_GetExpiredTeleportGui[0] = &off_2956968;
  xmmword_2A827C0 = (unsigned __int64)RBX::TeleportService::GetExpiredTeleportGui;
  qword_2A82798 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_GetExpiredTeleportGui,
    &dso_handle);
  arg4Name[112] = 0;
  *(_QWORD *)&arg4Name[120] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TeleportService,RBX::Reflection::Variant ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TeleportService,RBX::Reflection::Variant (std::string),1> *)&func_GetTeleportSetting,
    (RBX::Reflection::BoundFuncDesc<RBX::TeleportService,RBX::Reflection::Variant (std::string),1>::FunctionPtr)RBX::TeleportService::GetTeleportSetting,
    0,
    "GetTeleportSetting",
    (RBX::Security::Permissions)"setting",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg4Name[112]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TeleportService,RBX::Reflection::Variant ()(std::string),1>::~BoundFuncDesc,
    &func_GetTeleportSetting,
    &dso_handle);
  arg4Name[112] = 0;
  *(_QWORD *)&arg4Name[120] = 0;
  *(_QWORD *)&arg4Name[8] = *(_QWORD *)&arg4Name[112];
  *(_DWORD *)arg4Name = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void ()(std::string,RBX::Reflection::Variant),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void (std::string,RBX::Reflection::Variant),2> *)&func_SetTeleportSetting,
    (RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void (std::string,RBX::Reflection::Variant),2>::FunctionPtr)RBX::TeleportService::SetTeleportSetting,
    0,
    "SetTeleportSetting",
    "setting",
    "value",
    *(RBX::Reflection::Descriptor::Attributes *)arg4Name,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void ()(std::string,RBX::Reflection::Variant),2>::~BoundFuncDesc,
    &func_SetTeleportSetting,
    &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::TeleportService *)RBX::Reflection::BoundFuncDesc<RBX::TeleportService,void ()(std::string,RBX::Reflection::Variant),2>::~BoundFuncDesc);
  v29.isDeprecated = 0;
  v29.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_TeleportCancel,
    v11,
    "TeleportCancel",
    RBX::Security::Permissions::RobloxScript,
    v29);
  func_TeleportCancel[0] = &off_29569B8;
  xmmword_2A82940 = (unsigned __int64)RBX::TeleportService::TeleportCancel;
  qword_2A82918 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_TeleportCancel,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::TeleportService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_GetLocalTeleportData,
    v12,
    "GetLocalPlayerTeleportData",
    RBX::Security::Permissions::None,
    v30);
  func_GetLocalTeleportData[0] = &off_2956A08;
  xmmword_2A829B8 = (unsigned __int64)RBX::TeleportService::getLocalPlayerTeleportData;
  qword_2A82990 = (__int64)RBX::Reflection::Type::getSingleton<RBX::Reflection::Variant>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_GetLocalTeleportData,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    (RBX::Reflection::PropertyDescriptor::Attributes *)&arg4Name[112],
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  *(_QWORD *)&arg4Name[16] = *(_QWORD *)&arg4Name[128];
  *(_OWORD *)arg4Name = *(_OWORD *)&arg4Name[112];
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::TeleportService>(
    &prop_CustomizedTeleportUI,
    "CustomizedTeleportUI",
    &stru_458781.gap0,
    (bool *)&inputbuff.encodingTable[9],
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)arg4Name);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_CustomizedTeleportUI,
    &dso_handle);
  arg4Name[112] = 0;
  *(_QWORD *)&arg4Name[120] = 0;
  *(_DWORD *)&arg4Name[128] = 1;
  RBX::Reflection::EventDesc<RBX::TeleportService,void ()(boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string)> RBX::TeleportService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::TeleportService,void (boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string)> RBX::TeleportService::*> *)event_teleportInitFailed,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,RBX::TeleportService::TeleportResult,std::string)> *)&inputbuff.encodingTable[10].bitLength,
    "TeleportInitFailed",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "teleportResult",
    "errorMessage",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg4Name[112]);
  event_teleportInitFailed[0] = (__int64)&off_2956AB8;
  dword_2865BE0 = 0;
  dword_2865BE4 = *(_DWORD *)&arg4Name[128];
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    event_teleportInitFailed,
    &dso_handle);
  arg4Name[112] = 0;
  *(_QWORD *)&arg4Name[120] = 0;
  RBX::Reflection::EventDesc<RBX::TeleportService,void ()(boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant)> RBX::TeleportService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::TeleportService,void (boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant),rbx::signal<void (boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant)> RBX::TeleportService::*> *)&event_playerArrivedFromTeleport,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>,RBX::Reflection::Variant)> *)&inputbuff.encodingTable[10],
    "LocalPlayerArrivedFromTeleport",
    "loadingGui",
    "dataTable",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&arg4Name[112]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_playerArrivedFromTeleport,
    &dso_handle);
  RBX::TeleportService::_spawnName = 0;
  qword_2A82A38 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &RBX::TeleportService::_spawnName, &dso_handle);
  RBX::TeleportService::_teleportThreadImpl.vtable = 0;
  __cxa_atexit(
    (void (*)(void *))boost::function3<void,boost::shared_ptr<RBX::TeleportService>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,char const*>::~function3,
    &RBX::TeleportService::_teleportThreadImpl,
    &dso_handle);
  v13 = (RBX::ObscureValue<long,0> *)operator new(8u);
  v13->storage.asRaw[0] = (unsigned int)v13;
  v13->storage.asRaw[1] = (unsigned int)v13;
  RBX::TeleportService::previousPlaceId.storage.px = v13;
  __cxa_atexit(
    (void (*)(void *))RBX::HeapValue<long,0>::~HeapValue,
    &RBX::TeleportService::previousPlaceId,
    &dso_handle);
  v14 = (RBX::ObscureValue<long,0> *)operator new(8u);
  v14->storage.asRaw[0] = (unsigned int)v14;
  v14->storage.asRaw[1] = (unsigned int)v14;
  RBX::TeleportService::previousCreatorId.storage.px = v14;
  __cxa_atexit(
    (void (*)(void *))RBX::HeapValue<long,0>::~HeapValue,
    &RBX::TeleportService::previousCreatorId,
    &dso_handle);
  v15 = (RBX::ObscureValue<int,0> *)operator new(4u);
  v15->storage.asRaw[0] = (unsigned int)v15;
  RBX::TeleportService::previousCreatorType.storage.px = v15;
  __cxa_atexit(
    (void (*)(void *))RBX::HeapValue<int,0>::~HeapValue,
    &RBX::TeleportService::previousCreatorType,
    &dso_handle);
  RBX::TeleportService::customTeleportLoadingGui = 0;
  __cxa_atexit(
    (void (*)(void *))boost::shared_ptr<RBX::Instance>::~shared_ptr,
    &RBX::TeleportService::customTeleportLoadingGui,
    &dso_handle);
  RBX::TeleportService::customTeleportGuiReference = 0;
  __cxa_atexit(
    (void (*)(void *))boost::shared_ptr<RBX::Instance>::~shared_ptr,
    &RBX::TeleportService::customTeleportGuiReference,
    &dso_handle);
  RBX::TeleportService::dataTable._type = RBX::Reflection::Type::getSingleton<void>();
  RBX::TeleportService::dataTable.value.holder = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::Variant::~Variant, &RBX::TeleportService::dataTable, &dso_handle);
  RBX::TeleportService::settingsTable.table_.current_ = 0;
  *(_OWORD *)&RBX::TeleportService::settingsTable.table_.bucket_count_ = 0x10u;
  RBX::TeleportService::settingsTable.table_.mlf_ = 1.0;
  *(_OWORD *)&RBX::TeleportService::settingsTable.table_.max_load_ = 0;
  __cxa_atexit(
    (void (*)(void *))boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>::~unordered_map,
    &RBX::TeleportService::settingsTable,
    &dso_handle);
  RBX::TeleportService::rawJoinData = 0;
  qword_2A82B50 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &RBX::TeleportService::rawJoinData, &dso_handle);
  RBX::TeleportService::groupTeleportGuid = 0;
  qword_2A82B68 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &RBX::TeleportService::groupTeleportGuid, &dso_handle);
  groupTeleportMetricsSizeCategories[0] = 1;
  xmmword_2A82B78 = 0;
  qword_2A82B88 = 0;
  qword_2A82B88 = operator new(0x30u);
  xmmword_2A82B78 = *(_OWORD *)&stru_3E79C0.vtable;
  strcpy((char *)qword_2A82B88, "GroupTeleportGroupSizeAtLeastOne");
  qword_2A82B90 = 2;
  xmmword_2A82B98 = 0;
  qword_2A82BA8 = 0;
  qword_2A82BA8 = operator new(0x30u);
  xmmword_2A82B98 = *(_OWORD *)&stru_3E79C0.vtable;
  strcpy((char *)qword_2A82BA8, "GroupTeleportGroupSizeAtLeastTwo");
  qword_2A82BB0 = 4;
  xmmword_2A82BB8 = 0;
  qword_2A82BC8 = 0;
  qword_2A82BC8 = operator new(0x30u);
  xmmword_2A82BB8 = xmmword_3E8C20;
  strcpy((char *)qword_2A82BC8, "GroupTeleportGroupSizeAtLeastFour");
  qword_2A82BD0 = 8;
  xmmword_2A82BD8 = 0;
  qword_2A82BE8 = 0;
  qword_2A82BE8 = operator new(0x30u);
  xmmword_2A82BD8 = xmmword_3EB1A0;
  strcpy((char *)qword_2A82BE8, "GroupTeleportGroupSizeAtLeastEight");
  qword_2A82BF0 = 12;
  xmmword_2A82BF8 = 0;
  qword_2A82C08 = 0;
  qword_2A82C08 = operator new(0x30u);
  xmmword_2A82BF8 = xmmword_3E71C0;
  strcpy((char *)qword_2A82C08, "GroupTeleportGroupSizeAtLeastTwelve");
  qword_2A82C10 = 16;
  xmmword_2A82C18 = 0;
  qword_2A82C28 = 0;
  qword_2A82C28 = operator new(0x30u);
  xmmword_2A82C18 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A82C28, "GroupTeleportGroupSizeAtLeastSixteen");
  qword_2A82C30 = 20;
  xmmword_2A82C38 = 0;
  qword_2A82C48 = 0;
  qword_2A82C48 = operator new(0x30u);
  xmmword_2A82C38 = xmmword_3E71C0;
  strcpy((char *)qword_2A82C48, "GroupTeleportGroupSizeAtLeastTwenty");
  qword_2A82C50 = 30;
  xmmword_2A82C58 = 0;
  qword_2A82C68 = 0;
  qword_2A82C68 = operator new(0x30u);
  xmmword_2A82C58 = xmmword_3E71C0;
  strcpy((char *)qword_2A82C68, "GroupTeleportGroupSizeAtLeastThirty");
  qword_2A82C70 = 40;
  xmmword_2A82C78 = 0;
  qword_2A82C88 = 0;
  qword_2A82C88 = operator new(0x30u);
  xmmword_2A82C78 = xmmword_3EB1A0;
  strcpy((char *)qword_2A82C88, "GroupTeleportGroupSizeAtLeastForty");
  qword_2A82C90 = 50;
  xmmword_2A82C98 = 0;
  qword_2A82CA8 = 0;
  qword_2A82CA8 = operator new(0x30u);
  xmmword_2A82C98 = xmmword_3EB1A0;
  strcpy((char *)qword_2A82CA8, "GroupTeleportGroupSizeAtLeastFifty");
  qword_2A82CB0 = 60;
  xmmword_2A82CB8 = 0;
  qword_2A82CC8 = 0;
  qword_2A82CC8 = operator new(0x30u);
  xmmword_2A82CB8 = xmmword_3EB1A0;
  strcpy((char *)qword_2A82CC8, "GroupTeleportGroupSizeAtLeastSixty");
  qword_2A82CD0 = 80;
  xmmword_2A82CD8 = 0;
  qword_2A82CE8 = 0;
  qword_2A82CE8 = operator new(0x30u);
  xmmword_2A82CD8 = xmmword_3E71C0;
  strcpy((char *)qword_2A82CE8, "GroupTeleportGroupSizeAtLeastEighty");
  qword_2A82CF0 = 100;
  xmmword_2A82CF8 = 0;
  qword_2A82D08 = 0;
  qword_2A82D08 = operator new(0x30u);
  xmmword_2A82CF8 = xmmword_3E8C90;
  strcpy((char *)qword_2A82D08, "GroupTeleportGroupSizeAtLeastOneHundred");
  __cxa_atexit(_cxx_global_array_dtor_2, 0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A83094 = 0;
  RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::singleton();
  dword_2A83098 = 0;
  RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportState>::singleton();
  dword_2A8309C = 0;
  RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton();
  dword_2A830A0 = 0;
  RBX::Reflection::EnumDesc<RBX::TeleportService_TeleportType>::singleton();
  dword_2A830A4 = 0;
  if ( !(_BYTE)byte_2A83188 && __cxa_guard_acquire(&byte_2A83188) )
  {
    RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *)qword_2A830D0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::~EnumDesc,
      qword_2A830D0,
      &dso_handle);
    __cxa_guard_release(&byte_2A83188);
  }
  dword_2A830A8 = 0;
  if ( !(_BYTE)byte_2A83188 )
  {
    if ( __cxa_guard_acquire(&byte_2A83188) )
    {
      RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult> *)qword_2A830D0);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::TeleportService::TeleportResult>::~EnumDesc,
        qword_2A830D0,
        &dso_handle);
      __cxa_guard_release(&byte_2A83188);
    }
  }
}


