// Address: 0x186e760 | Name: _ZN3RBX10LogService13getLogHistoryEv
_OWORD *__fastcall RBX::LogService::getLogHistory(_OWORD *a1, RBX::LogService *this)
{
  signed __int64 v2; // r13
  int v3; // edx
  size_t v4; // r8
  const void *v5; // r9
  boost::circular_buffer<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage> >::pointer m_first; // rax
  signed __int64 v7; // rdx
  int v8; // r14d
  _QWORD *v9; // rbp
  __int64 v10; // rax
  boost::circular_buffer<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage> >::pointer v11; // r14
  signed __int64 v12; // rbx
  char *v13; // rbp
  signed __int64 v14; // rbx
  __int64 v15; // r14
  __int64 v16; // rax
  boost::circular_buffer<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage> >::pointer v17; // r14
  signed __int64 v18; // rbx
  _QWORD *v19; // rbp
  signed __int64 v20; // rbx
  _DWORD *v21; // r14
  __int64 v22; // rax
  unsigned __int64 v23; // r14
  const rbx::implementation::type_holder *holder; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v26; // [rsp+0h] [rbp-118h]
  volatile signed __int32 *v27; // [rsp+8h] [rbp-110h]
  std::vector<RBX::Reflection::Variant> *v28[2]; // [rsp+10h] [rbp-108h]
  __m128i v29; // [rsp+30h] [rbp-E8h] BYREF
  __m128i v30; // [rsp+40h] [rbp-D8h] BYREF
  __m128i v31; // [rsp+50h] [rbp-C8h] BYREF
  __m128i v32; // [rsp+60h] [rbp-B8h] BYREF
  RBX::Reflection::Variant k; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v34; // [rsp+E0h] [rbp-38h]

  v34 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  if ( this->logHistory.m_size )
  {
    v2 = 0;
    v32 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    v31 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    v30 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MessageType>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MessageType>::moveConstruct_func);
    v29 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    do
    {
      boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
      m_first = this->logHistory.m_first;
      v7 = v2;
      if ( (this->logHistory.m_end - m_first) >> 6 <= v2 )
        v7 = v2 - ((this->logHistory.m_end - this->logHistory.m_buff) >> 6);
      v8 = *((_DWORD *)m_first + 16 * v7 + 14);
      memset(&k, 0, 24);
      LOBYTE(k._type) = 18;
      strcpy((char *)&k._type + 1, "timestamp");
      v9 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
             v26,
             &k);
      v9[3] = RBX::Reflection::Type::getSingleton<int>();
      if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
      {
        *(__m128i *)&xmmword_29F1EB0 = _mm_load_si128(&v32);
        qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
        __cxa_guard_release(&byte_29F1EC8);
      }
      v10 = v9[4];
      if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v10 == &xmmword_29F1EB0 )
      {
        *((_DWORD *)v9 + 10) = v8;
        if ( ((__int64)k._type & 1) != 0 )
          goto LABEL_18;
      }
      else
      {
        if ( v10 )
        {
          (*(void (__fastcall **)(_QWORD *))(v10 + 16))(v9 + 5);
          v9[4] = 0;
        }
        *((_DWORD *)v9 + 10) = v8;
        v9[4] = &xmmword_29F1EB0;
        if ( ((__int64)k._type & 1) != 0 )
LABEL_18:
          operator delete(*(void **)k.value.data);
      }
      v11 = this->logHistory.m_first;
      v12 = v2;
      if ( (this->logHistory.m_end - v11) >> 6 <= v2 )
        v12 = v2 - ((this->logHistory.m_end - this->logHistory.m_buff) >> 6);
      memset(&k, 0, 24);
      LOBYTE(k._type) = 14;
      *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x6567617373656DLL;
      v13 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      v26,
                      &k);
      v14 = v12 << 6;
      *((_QWORD *)v13 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
      if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
      {
        *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v31);
        qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
        __cxa_guard_release(&byte_29F1F00);
      }
      v15 = (__int64)v11 + v14 + 8;
      v16 = *((_QWORD *)v13 + 4);
      if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v16 == &xmmword_29F1EE8 )
      {
        std::string::operator=((soap *)(v13 + 40), v15, v3, &xmmword_29F1EE8, v4, v5);
        if ( ((__int64)k._type & 1) == 0 )
          goto LABEL_31;
LABEL_30:
        operator delete(*(void **)k.value.data);
        goto LABEL_31;
      }
      if ( v16 )
      {
        (*(void (__fastcall **)(char *))(v16 + 16))(v13 + 40);
        *((_QWORD *)v13 + 4) = 0;
      }
      std::string::basic_string(v13 + 40, v15);
      *((_QWORD *)v13 + 4) = &xmmword_29F1EE8;
      if ( ((__int64)k._type & 1) != 0 )
        goto LABEL_30;
LABEL_31:
      v17 = this->logHistory.m_first;
      v18 = v2;
      if ( (this->logHistory.m_end - v17) >> 6 <= v2 )
        v18 = v2 - ((this->logHistory.m_end - this->logHistory.m_buff) >> 6);
      memset(&k, 0, 24);
      LOBYTE(k._type) = 22;
      strcpy((char *)&k._type + 1, "messageType");
      v19 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
              v26,
              &k);
      v20 = v18 << 6;
      v19[3] = RBX::Reflection::Type::getSingleton<RBX::MessageType>();
      if ( !(_BYTE)byte_2A1BC28 && __cxa_guard_acquire(&byte_2A1BC28) )
      {
        xmmword_2A1BC10 = (__int128)_mm_load_si128(&v30);
        qword_2A1BC20 = (__int64)rbx::implementation::typed_holder<RBX::MessageType>::destruct_func;
        __cxa_guard_release(&byte_2A1BC28);
      }
      v21 = (_DWORD *)((char *)v17 + v20);
      v22 = v19[4];
      if ( (__int128 *)v22 == &xmmword_2A1BC10 )
      {
        *((_DWORD *)v19 + 10) = *v21;
        if ( ((__int64)k._type & 1) == 0 )
          goto LABEL_39;
      }
      else
      {
        if ( v22 )
        {
          (*(void (__fastcall **)(_QWORD *))(v22 + 16))(v19 + 5);
          v19[4] = 0;
        }
        *((_DWORD *)v19 + 10) = *v21;
        v19[4] = &xmmword_2A1BC10;
        if ( ((__int64)k._type & 1) == 0 )
          goto LABEL_39;
      }
      operator delete(*(void **)k.value.data);
LABEL_39:
      if ( v27 )
        _InterlockedAdd(v27 + 2, 1u);
      *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
      *(_QWORD *)k.value.data = v26;
      *(_QWORD *)&k.value.data[8] = v27;
      if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
      {
        *(__m128i *)&xmmword_29F1520 = _mm_load_si128(&v29);
        qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
        __cxa_guard_release(&byte_29F1538);
      }
      k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
      v23 = *((_QWORD *)v28[0] + 1);
      if ( v23 >= *((_QWORD *)v28[0] + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v28[0], &k);
        if ( k.value.holder )
          k.value.holder->destruct(k.value.data);
      }
      else
      {
        *(_QWORD *)v23 = k._type;
        *(_QWORD *)(v23 + 8) = 0;
        if ( k.value.holder )
        {
          k.value.holder->moveConstruct(k.value.data, (char *)(v23 + 16));
          holder = k.value.holder;
        }
        else
        {
          holder = 0;
        }
        *(_QWORD *)(v23 + 8) = holder;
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
        *((_QWORD *)v28[0] + 1) += 112LL;
      }
      if ( v27 )
      {
        if ( !_InterlockedSub(v27 + 2, 1u) )
        {
          (*(void (__fastcall **)())(*(_QWORD *)v27 + 16LL))();
          if ( !_InterlockedSub(v27 + 3, 1u) )
            (*(void (__fastcall **)())(*(_QWORD *)v27 + 24LL))();
        }
      }
      ++v2;
    }
    while ( v2 < this->logHistory.m_size );
  }
  *a1 = *(_OWORD *)v28;
  return a1;
}


// Address: 0x186ef10 | Name: _ZN3RBX10LogService19requestServerOutputEv
void __fastcall RBX::LogService::requestServerOutput(RBX::LogService *this)
{
  RBX::Instance *LocalPlayer; // rax
  boost::shared_ptr<RBX::Instance> v2; // rdx
  const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions *v3; // r8
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v5; // [rsp+8h] [rbp-30h] BYREF
  int v6; // [rsp+10h] [rbp-28h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+18h] [rbp-20h] BYREF

  if ( RBX::Network::Client::clientIsPresent(this, 1) )
  {
    LocalPlayer = (RBX::Instance *)RBX::Players::findLocalPlayer(this);
    if ( LocalPlayer )
    {
      RBX::shared_from<RBX::Instance>(&args.px, LocalPlayer);
      v5 = 0;
      v6 = 0;
      v2.pn.pi_ = (boost::detail::sp_counted_base *)&v5;
      v2.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
      RBX::Reflection::RemoteEventDesc<RBX::LogService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::LogService::*>::replicateEvent(
        (const RBX::Reflection::RemoteEventDesc<RBX::LogService,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::LogService::*> *)qword_28611B8,
        this,
        v2,
        v3);
      pi = args.pn.pi_;
      if ( args.pn.pi_ )
      {
        if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
}


// Address: 0x186eff0 | Name: _ZN3RBX10LogService25requestHttpResultApprovedEv
void __fastcall RBX::LogService::requestHttpResultApproved(RBX::LogService *this)
{
  RBX::Instance *LocalPlayer; // rax
  boost::shared_ptr<RBX::Instance> v2; // rdx
  const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions *v3; // r8
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v5; // [rsp+8h] [rbp-30h] BYREF
  int v6; // [rsp+10h] [rbp-28h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+18h] [rbp-20h] BYREF

  if ( RBX::Network::Client::clientIsPresent(this, 1) )
  {
    LocalPlayer = (RBX::Instance *)RBX::Players::findLocalPlayer(this);
    if ( LocalPlayer )
    {
      RBX::shared_from<RBX::Instance>(&args.px, LocalPlayer);
      v5 = 0;
      v6 = 0;
      v2.pn.pi_ = (boost::detail::sp_counted_base *)&v5;
      v2.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
      RBX::Reflection::RemoteEventDesc<RBX::LogService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::LogService::*>::replicateEvent(
        (const RBX::Reflection::RemoteEventDesc<RBX::LogService,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::LogService::*> *)qword_28613E0,
        this,
        v2,
        v3);
      pi = args.pn.pi_;
      if ( args.pn.pi_ )
      {
        if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
  else if ( !RBX::Network::Server::serverIsPresent(this, 1) )
  {
    rbx::signal<void ()(bool)>::operator()(&this->httpResultApprovedSignal, 0);
  }
}


// Address: 0x186f0f0 | Name: _ZN3RBX10LogService13executeScriptENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LogService::executeScript(RBX::Instance *context, __int64 a2)
{
  RBX::Player *LocalPlayer; // rax
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  __int128 v5; // [rsp+0h] [rbp-58h] BYREF
  __int128 v6; // [rsp+10h] [rbp-48h] BYREF
  _BYTE v7[16]; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+40h] [rbp-18h]

  if ( RBX::Network::Client::clientIsPresent(context, 1) )
  {
    LocalPlayer = RBX::Players::findLocalPlayer(context);
    if ( LocalPlayer )
    {
      RBX::shared_from<RBX::Player>(&v5, LocalPlayer);
      v6 = v5;
      v5 = 0;
      std::string::basic_string(v7, a2);
      v9 = 0;
      v10 = 0;
      RBX::Reflection::RemoteEventDesc<RBX::LogService,void ()(boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)> RBX::LogService::*>::replicateEvent(
        &qword_2861228,
        context,
        &v6,
        v7,
        &v9);
      if ( (v7[0] & 1) != 0 )
        operator delete(ptr);
      v3 = (volatile signed __int32 *)*((_QWORD *)&v6 + 1);
      if ( *((_QWORD *)&v6 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v6 + 1) + 8LL), 1u) )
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
    }
  }
}


// Address: 0x186f280 | Name: _ZN3RBX10LogService20getHttpResultHistoryEv
_OWORD *__fastcall RBX::LogService::getHttpResultHistory(_OWORD *a1, RBX::LogService *this)
{
  boost::circular_buffer<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::size_type v2; // r12
  boost::circular_buffer<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::pointer m_first; // rax
  boost::circular_buffer<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::size_type v4; // rdx
  __int64 v5; // rdx
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // rbp
  unsigned __int64 v8; // r14
  const rbx::implementation::type_holder *holder; // rax
  std::vector<RBX::Reflection::Variant> *v11[2]; // [rsp+0h] [rbp-E8h]
  volatile signed __int32 *v12; // [rsp+28h] [rbp-C0h]
  __m128i v13; // [rsp+30h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int64 v15; // [rsp+B0h] [rbp-38h]

  v15 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  if ( this->httpResultHistory.m_size )
  {
    v2 = 0;
    v13 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    do
    {
      boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
      m_first = this->httpResultHistory.m_first;
      v4 = v2;
      if ( this->httpResultHistory.m_end - m_first <= (__int64)v2 )
        v4 = v2 - (this->httpResultHistory.m_end - this->httpResultHistory.m_buff);
      v5 = v4;
      px = m_first[v5].px;
      pi = m_first[v5].pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
      __x.value.holder = 0;
      *(_QWORD *)__x.value.data = px;
      *(_QWORD *)&__x.value.data[8] = pi;
      if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
      {
        *(__m128i *)&xmmword_29F1520 = _mm_load_si128(&v13);
        qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
        __cxa_guard_release(&byte_29F1538);
      }
      __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
      v8 = *((_QWORD *)v11[0] + 1);
      if ( v8 >= *((_QWORD *)v11[0] + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v11[0], &__x);
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
      {
        *(_QWORD *)v8 = __x._type;
        *(_QWORD *)(v8 + 8) = 0;
        if ( __x.value.holder )
        {
          __x.value.holder->moveConstruct(__x.value.data, (char *)(v8 + 16));
          holder = __x.value.holder;
        }
        else
        {
          holder = 0;
        }
        *(_QWORD *)(v8 + 8) = holder;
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
        *((_QWORD *)v11[0] + 1) += 112LL;
      }
      if ( v12 )
      {
        if ( !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)())(*(_QWORD *)v12 + 16LL))();
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)())(*(_QWORD *)v12 + 24LL))();
        }
      }
      ++v2;
    }
    while ( v2 < this->httpResultHistory.m_size );
  }
  *a1 = *(_OWORD *)v11;
  return a1;
}


// Address: 0x186f5e0 | Name: _ZN3RBX10LogService23requestServerHttpResultEv
void __fastcall RBX::LogService::requestServerHttpResult(RBX::LogService *this)
{
  RBX::Instance *LocalPlayer; // rax
  boost::shared_ptr<RBX::Instance> v2; // rdx
  const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions *v3; // r8
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v5; // [rsp+8h] [rbp-30h] BYREF
  int v6; // [rsp+10h] [rbp-28h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+18h] [rbp-20h] BYREF

  if ( RBX::Network::Client::clientIsPresent(this, 1) )
  {
    LocalPlayer = (RBX::Instance *)RBX::Players::findLocalPlayer(this);
    if ( LocalPlayer )
    {
      RBX::shared_from<RBX::Instance>(&args.px, LocalPlayer);
      v5 = 0;
      v6 = 0;
      v2.pn.pi_ = (boost::detail::sp_counted_base *)&v5;
      v2.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
      RBX::Reflection::RemoteEventDesc<RBX::LogService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::LogService::*>::replicateEvent(
        (const RBX::Reflection::RemoteEventDesc<RBX::LogService,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::LogService::*> *)qword_2861370,
        this,
        v2,
        v3);
      pi = args.pn.pi_;
      if ( args.pn.pi_ )
      {
        if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
}


// Address: 0x186f6c0 | Name: _ZN3RBX10LogServiceC2Ev
void __fastcall RBX::LogService::LogService(RBX::LogService *this)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  rbx::signals::slot_base *p; // rdi
  rbx::signal<void (const RBX::HttpResult &)> *v5; // rax
  rbx::signals::slot_base *v6; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-70h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::LogService,const RBX::StandardOutMessage &>,boost::_bi::list2<boost::_bi::value<RBX::LogService *>,boost::arg<1> > > function; // [rsp+20h] [rbp-58h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28FDE78;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28FD560;
  this->httpResultApprovedSignal = 0;
  this->requestHttpResultApprovedSignal = 0;
  this->serverHttpResultSignal = 0;
  this->requestServerHttpResultSignal = 0;
  this->requestScriptExecutionSignal = 0;
  this->serverOutputMessageSignal = 0;
  this->requestServerOutputSignal = 0;
  *(_OWORD *)&this->outputMessageSignal.head.px = 0;
  this->currentlyFiringEvent = 0;
  *(_OWORD *)&this->messageOutConnection.con.weak_slot.p_ = 0;
  v2 = dword_2861098;
  *(_OWORD *)&this->logHistory.m_first = 0;
  *(_OWORD *)&this->logHistory.m_buff = 0;
  this->logHistory.m_size = 0;
  this->logHistory.m_capacity_ctrl.m_capacity = v2;
  this->playerReceivingServerLogs = 0;
  *(_OWORD *)&this->logHistory.m_capacity_ctrl.m_min_capacity = 0;
  this->playersReceivingServerLogs.__end_.__prev_ = &this->playersReceivingServerLogs.__end_;
  this->playersReceivingServerLogs.__end_.__next_ = &this->playersReceivingServerLogs.__end_;
  this->playersReceivingServerLogs.__size_alloc_.__value_ = 0;
  v3 = dword_28610C8;
  *(_OWORD *)&this->httpResultHistory.m_first = 0;
  *(_OWORD *)&this->httpResultHistory.m_buff = 0;
  this->httpResultHistory.m_size = 0;
  this->httpResultHistory.m_capacity_ctrl.m_capacity = v3;
  this->httpResultHistory.m_capacity_ctrl.m_min_capacity = 0;
  this->playersReceivingServerHttpResult.__end_.__prev_ = &this->playersReceivingServerHttpResult.__end_;
  this->playersReceivingServerHttpResult.__end_.__next_ = &this->playersReceivingServerHttpResult.__end_;
  *(_OWORD *)&this->httpResultApprovedUsers.__table_.__p1_.__value_.__next_ = 0;
  this->httpResultApprovedUsers.__table_.__bucket_list_ = 0;
  *(_OWORD *)&this->listenForRequestHttpResultApprovedConnection.con.weak_slot.p_ = 0;
  *(_OWORD *)&this->playersReceivingServerHttpResult.__size_alloc_.__value_ = 0;
  this->httpResultApprovedUsers.__table_.__p3_.__value_ = 1.0;
  this->isHttpResultApproved = 0;
  *((_DWORD *)&function.f_.f_ + 3) = 0;
  function.l_.a1_.t_ = 0;
  LOBYTE(function.f_.f_) = 20;
  strcpy((char *)&function.f_.f_ + 1, "LogService");
  (*((void (__fastcall **)(RBX::LogService *, boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::LogService,const RBX::StandardOutMessage &>,boost::_bi::list2<boost::_bi::value<RBX::LogService *>,boost::arg<1> > > *))this->_vptr$EventSource
   + 14))(
    this,
    &function);
  if ( ((__int64)function.f_.f_ & 1) != 0 )
    operator delete(function.l_.a1_.t_);
  function.f_ = (boost::_mfi::mf1<void,RBX::LogService,const RBX::StandardOutMessage &>)(unsigned __int64)RBX::LogService::onMessageOut;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(RBX::StandardOutMessage const&)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::LogService,RBX::StandardOutMessage const&>,boost::_bi::list2<boost::_bi::value<RBX::LogService*>,boost::arg<1>>>>(
    &stru_2A1BB40,
    &function);
  if ( rbx::signals::connection::operator!=(&this->messageOutConnection.con, &other) )
  {
    rbx::signals::connection::disconnect(&this->messageOutConnection.con);
    rbx::signals::connection::operator=(&this->messageOutConnection.con, &other);
  }
  p = other.weak_slot.p_;
  if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
    operator delete(p);
  v5 = RBX::Http::httpResultSignal();
  function.f_ = (boost::_mfi::mf1<void,RBX::LogService,const RBX::StandardOutMessage &>)(unsigned __int64)RBX::LogService::onHttpResult;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(RBX::HttpResult const&)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::LogService,RBX::HttpResult const&>,boost::_bi::list2<boost::_bi::value<RBX::LogService*>,boost::arg<1>>>>(
    v5,
    (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::LogService,const RBX::HttpResult &>,boost::_bi::list2<boost::_bi::value<RBX::LogService *>,boost::arg<1> > > *)&function);
  if ( rbx::signals::connection::operator!=(&this->httpResultConnection.con, &other) )
  {
    rbx::signals::connection::disconnect(&this->httpResultConnection.con);
    rbx::signals::connection::operator=(&this->httpResultConnection.con, &other);
  }
  v6 = other.weak_slot.p_;
  if ( other.weak_slot.p_ )
  {
    if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(v6);
  }
}


// Address: 0x186fe30 | Name: _ZN3RBX10LogService12onMessageOutERKNS_18StandardOutMessageE
void __fastcall RBX::LogService::onMessageOut(RBX::LogService *this, const RBX::StandardOutMessage *message)
{
  unsigned int v2; // r15d
  RBX::DataModel *v3; // r14
  boost::shared_ptr<RBX::TaskScheduler::Job> v4; // rdi
  void (__fastcall *v5)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // [rsp+0h] [rbp-E8h] BYREF
  __int64 v9; // [rsp+8h] [rbp-E0h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+10h] [rbp-D8h] BYREF
  _BYTE v11[24]; // [rsp+18h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v13[16]; // [rsp+38h] [rbp-B0h] BYREF
  void *v14; // [rsp+48h] [rbp-A0h]
  _BYTE v15[16]; // [rsp+50h] [rbp-98h] BYREF
  void *v16; // [rsp+60h] [rbp-88h]
  __int64 v17; // [rsp+68h] [rbp-80h]
  _BYTE v18[32]; // [rsp+70h] [rbp-78h] BYREF
  void *v19; // [rsp+90h] [rbp-58h]
  char v20; // [rsp+98h] [rbp-50h]
  void *ptr; // [rsp+A8h] [rbp-40h]
  __int64 v22; // [rsp+C0h] [rbp-28h]

  v2 = RBX::Memory::setCurrentCategory(dword_2A56918);
  if ( !this->currentlyFiringEvent && *(_DWORD *)message != 4 )
  {
    v3 = RBX::DataModel::get(this);
    if ( v3 )
    {
      v12 = *(_QWORD *)message;
      std::string::basic_string(v13, (char *)message + 8);
      std::string::basic_string(v15, (char *)message + 32);
      v17 = *((_QWORD *)message + 7);
      RBX::weak_from<RBX::LogService>(this);
      boost::bind<void,RBX::StandardOutMessage,boost::weak_ptr<RBX::LogService>,RBX::StandardOutMessage,boost::weak_ptr<RBX::LogService>>(
        v18,
        RBX::LogService::doFireEvent,
        &v12,
        &v8);
      boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(RBX::StandardOutMessage,boost::weak_ptr<RBX::LogService>),boost::_bi::list2<boost::_bi::value<RBX::StandardOutMessage>,boost::_bi::value<boost::weak_ptr<RBX::LogService>>>>>(
        taskType,
        v18,
        0);
      v4.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
      v4.px = v3;
      RBX::DataModel::submitTask(v4, 1u);
      if ( *(_QWORD *)taskType )
      {
        if ( (taskType[0] & 1) == 0 )
        {
          v5 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
          if ( v5 )
            v5(v11, v11, 2);
        }
        *(_QWORD *)taskType = 0;
      }
      v6 = v22;
      if ( v22 && !_InterlockedSub((volatile signed __int32 *)(v22 + 12), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
      if ( (v20 & 1) != 0 )
        operator delete(ptr);
      if ( (v18[16] & 1) != 0 )
        operator delete(v19);
      v7 = v9;
      if ( v9 && !_InterlockedSub((volatile signed __int32 *)(v9 + 12), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
      if ( (v15[0] & 1) != 0 )
        operator delete(v16);
      if ( (v13[0] & 1) != 0 )
        operator delete(v14);
    }
  }
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x18700e0 | Name: _ZN3RBX10LogService12onHttpResultERKNS_10HttpResultE
void __fastcall RBX::LogService::onHttpResult(RBX::LogService *this, const RBX::Http::HttpResult *httpResult)
{
  unsigned int v2; // r15d
  RBX::DataModel *v3; // r14
  boost::shared_ptr<RBX::TaskScheduler::Job> v4; // rdi
  void (__fastcall *v5)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // [rsp+0h] [rbp-F8h] BYREF
  __int64 v9; // [rsp+8h] [rbp-F0h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+10h] [rbp-E8h] BYREF
  _BYTE v11[24]; // [rsp+18h] [rbp-E0h] BYREF
  __int128 v12; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-B8h]
  _BYTE v14[16]; // [rsp+48h] [rbp-B0h] BYREF
  void *v15; // [rsp+58h] [rbp-A0h]
  _BYTE v16[16]; // [rsp+60h] [rbp-98h] BYREF
  void *v17; // [rsp+70h] [rbp-88h]
  _BYTE v18[48]; // [rsp+78h] [rbp-80h] BYREF
  void *v19; // [rsp+A8h] [rbp-50h]
  char v20; // [rsp+B0h] [rbp-48h]
  void *ptr; // [rsp+C0h] [rbp-38h]
  __int64 v22; // [rsp+D0h] [rbp-28h]

  v2 = RBX::Memory::setCurrentCategory(dword_2A56918);
  v3 = RBX::DataModel::get(this);
  if ( v3 )
  {
    v13 = *((_QWORD *)httpResult + 2);
    v12 = *(_OWORD *)httpResult;
    std::string::basic_string(v14, (char *)httpResult + 24);
    std::string::basic_string(v16, (char *)httpResult + 48);
    RBX::weak_from<RBX::LogService>(this);
    boost::bind<void,RBX::HttpResult,boost::weak_ptr<RBX::LogService>,RBX::HttpResult,boost::weak_ptr<RBX::LogService>>(
      v18,
      RBX::LogService::doFireHttpResult,
      &v12,
      &v8);
    boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(RBX::HttpResult,boost::weak_ptr<RBX::LogService>),boost::_bi::list2<boost::_bi::value<RBX::HttpResult>,boost::_bi::value<boost::weak_ptr<RBX::LogService>>>>>(
      taskType,
      v18,
      0);
    v4.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
    v4.px = v3;
    RBX::DataModel::submitTask(v4, 1u);
    if ( *(_QWORD *)taskType )
    {
      if ( (taskType[0] & 1) == 0 )
      {
        v5 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
        if ( v5 )
          v5(v11, v11, 2);
      }
      *(_QWORD *)taskType = 0;
    }
    v6 = v22;
    if ( v22 && !_InterlockedSub((volatile signed __int32 *)(v22 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    if ( (v20 & 1) != 0 )
      operator delete(ptr);
    if ( (v18[32] & 1) != 0 )
      operator delete(v19);
    v7 = v9;
    if ( v9 && !_InterlockedSub((volatile signed __int32 *)(v9 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    if ( (v16[0] & 1) != 0 )
      operator delete(v17);
    if ( (v14[0] & 1) != 0 )
      operator delete(v15);
  }
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x1870380 | Name: _ZN3RBX10LogService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::LogService::onServiceProvider(
        RBX::LogService *this,
        RBX::ServiceProvider *oldSp,
        RBX::ServiceProvider *newSp)
{
  boost::weak_ptr<RBX::LogService> v4; // rdx
  boost::arg<1> v5; // r8
  rbx::signals::slot_base *p; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v8; // rdi
  void *v9; // rdi
  boost::weak_ptr<RBX::LogService> v10; // rdx
  boost::arg<1> v11; // r8
  rbx::signals::slot_base *v12; // rdi
  boost::detail::sp_counted_base *v13; // rdi
  boost::detail::sp_counted_base *v14; // rdi
  boost::weak_ptr<RBX::LogService> v15; // rdx
  boost::arg<1> v16; // r8
  rbx::signals::slot_base *v17; // rdi
  boost::detail::sp_counted_base *v18; // rdi
  boost::detail::sp_counted_base *v19; // rdi
  boost::weak_ptr<RBX::LogService> v20; // rdx
  boost::arg<1> v21; // r8
  rbx::signals::scoped_connection *p_listenForServerHttpResultConnection; // r14
  rbx::signals::slot_base *v23; // rdi
  boost::detail::sp_counted_base *v24; // rdi
  boost::detail::sp_counted_base *v25; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-80h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LogService>,boost::shared_ptr<RBX::Instance>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LogService> >,boost::arg<1> > > function; // [rsp+10h] [rbp-78h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  boost::weak_ptr<RBX::LogService> v29; // [rsp+38h] [rbp-50h] BYREF
  boost::weak_ptr<RBX::LogService> v30; // [rsp+48h] [rbp-40h] BYREF
  boost::weak_ptr<RBX::LogService> v31; // [rsp+58h] [rbp-30h] BYREF
  boost::weak_ptr<RBX::LogService> a1; // [rsp+68h] [rbp-20h] BYREF

  if ( newSp )
  {
    RBX::weak_from<RBX::LogService>(this);
    v4.px = (boost::weak_ptr<RBX::LogService>::element_type *)&a1;
    boost::bind<void,boost::weak_ptr<RBX::LogService>,boost::shared_ptr<RBX::Instance>,boost::weak_ptr<RBX::LogService>,boost::arg<1>>(
      &function,
      RBX::LogService::maybeConnectPlayerToServerLogs,
      v4,
      v5);
    rbx::signal<void ()(void)>::operator()(&this->requestServerOutputSignal.connectionSignal);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LogService>,boost::shared_ptr<RBX::Instance>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LogService>>,boost::arg<1>>>>(
      &this->requestServerOutputSignal,
      &function);
    if ( rbx::signals::connection::operator!=(&this->listenForServerLogRequestConnection.con, &other) )
    {
      rbx::signals::connection::disconnect(&this->listenForServerLogRequestConnection.con);
      rbx::signals::connection::operator=(&this->listenForServerLogRequestConnection.con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    pi = function.l_.a1_.t_.pn.pi_;
    if ( function.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&function.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    v8 = a1.pn.pi_;
    if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    *(_OWORD *)&function.f_ = (unsigned __int64)RBX::LogService::maybeExecuteServerScript;
    function.l_.a1_.t_.pn.pi_ = (boost::detail::sp_counted_base *)this;
    rbx::signal<void ()(void)>::operator()(&this->requestScriptExecutionSignal.connectionSignal);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::LogService,boost::shared_ptr<RBX::Instance>,std::string>,boost::_bi::list3<boost::_bi::value<RBX::LogService*>,boost::arg<1>,boost::arg<2>>>>(
      &this->requestScriptExecutionSignal,
      (const boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::LogService,boost::shared_ptr<RBX::Instance>,std::string >,boost::_bi::list3<boost::_bi::value<RBX::LogService *>,boost::arg<1>,boost::arg<2> > > *)&function);
    v9 = ptr;
    if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
      operator delete(v9);
    RBX::weak_from<RBX::LogService>(this);
    v10.px = (boost::weak_ptr<RBX::LogService>::element_type *)&v31;
    boost::bind<void,boost::weak_ptr<RBX::LogService>,boost::shared_ptr<RBX::Instance>,boost::weak_ptr<RBX::LogService>,boost::arg<1>>(
      &function,
      RBX::LogService::mayApproveHttpResult,
      v10,
      v11);
    rbx::signal<void ()(void)>::operator()(&this->requestHttpResultApprovedSignal.connectionSignal);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LogService>,boost::shared_ptr<RBX::Instance>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LogService>>,boost::arg<1>>>>(
      &this->requestHttpResultApprovedSignal,
      &function);
    if ( rbx::signals::connection::operator!=(&this->listenForRequestHttpResultApprovedConnection.con, &other) )
    {
      rbx::signals::connection::disconnect(&this->listenForRequestHttpResultApprovedConnection.con);
      rbx::signals::connection::operator=(&this->listenForRequestHttpResultApprovedConnection.con, &other);
    }
    v12 = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(v12);
    v13 = function.l_.a1_.t_.pn.pi_;
    if ( function.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&function.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    v14 = v31.pn.pi_;
    if ( v31.pn.pi_ && !_InterlockedSub(&v31.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    RBX::weak_from<RBX::LogService>(this);
    v15.px = (boost::weak_ptr<RBX::LogService>::element_type *)&v30;
    boost::bind<void,boost::weak_ptr<RBX::LogService>,bool,boost::weak_ptr<RBX::LogService>,boost::arg<1>>(
      (boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LogService>,bool),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LogService> >,boost::arg<1> > > *)&function,
      RBX::LogService::onHttpResultApproved,
      v15,
      v16);
    rbx::signal<void ()(void)>::operator()(&this->httpResultApprovedSignal.connectionSignal);
    rbx::signal<void ()(bool)>::connect<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LogService>,bool),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LogService>>,boost::arg<1>>>>(
      &this->httpResultApprovedSignal,
      (const boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LogService>,bool),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LogService> >,boost::arg<1> > > *)&function);
    if ( rbx::signals::connection::operator!=(&this->listenForOnHttpResultApproved.con, &other) )
    {
      rbx::signals::connection::disconnect(&this->listenForOnHttpResultApproved.con);
      rbx::signals::connection::operator=(&this->listenForOnHttpResultApproved.con, &other);
    }
    v17 = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(v17);
    v18 = function.l_.a1_.t_.pn.pi_;
    if ( function.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&function.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    v19 = v30.pn.pi_;
    if ( v30.pn.pi_ && !_InterlockedSub(&v30.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    RBX::weak_from<RBX::LogService>(this);
    v20.px = (boost::weak_ptr<RBX::LogService>::element_type *)&v29;
    boost::bind<void,boost::weak_ptr<RBX::LogService>,boost::shared_ptr<RBX::Instance>,boost::weak_ptr<RBX::LogService>,boost::arg<1>>(
      &function,
      RBX::LogService::mayConnectPlayerToServerHttpResult,
      v20,
      v21);
    rbx::signal<void ()(void)>::operator()(&this->requestServerHttpResultSignal.connectionSignal);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LogService>,boost::shared_ptr<RBX::Instance>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LogService>>,boost::arg<1>>>>(
      &this->requestServerHttpResultSignal,
      &function);
    p_listenForServerHttpResultConnection = &this->listenForServerHttpResultConnection;
    if ( rbx::signals::connection::operator!=(&p_listenForServerHttpResultConnection->con, &other) )
    {
      rbx::signals::connection::disconnect(&p_listenForServerHttpResultConnection->con);
      rbx::signals::connection::operator=(&p_listenForServerHttpResultConnection->con, &other);
    }
    v23 = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(v23);
    v24 = function.l_.a1_.t_.pn.pi_;
    if ( function.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&function.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
    v25 = v29.pn.pi_;
    if ( v29.pn.pi_ )
    {
      if ( !_InterlockedSub(&v29.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
    }
  }
}


// Address: 0x18708c0 | Name: _ZN3RBX10LogService30maybeConnectPlayerToServerLogsEN5boost8weak_ptrIS0_EENS1_10shared_ptrINS_8InstanceEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::LogService::maybeConnectPlayerToServerLogs(
        boost::weak_ptr<RBX::LogService> weakLogService,
        boost::shared_ptr<RBX::Instance> instance)
{
  volatile signed __int32 *px; // rbx
  boost::detail::sp_counted_base *pi; // r14
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  int (**v6)(void); // r15
  __int64 v7; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v9; // r8 OVERLAPPED
  boost::weak_ptr<RBX::LogService>::element_type *v11; // rax
  boost::detail::sp_counted_base *v12; // r14
  boost::detail::sp_counted_base *v13; // rcx
  boost::weak_ptr<RBX::LogService> v14; // rdx
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v16; // rdi
  boost::detail::sp_counted_base *v17; // rdi
  boost::detail::sp_counted_base *v18; // rdi
  boost::detail::sp_counted_base *v19; // rdi
  boost::detail::sp_counted_base *v20; // r15
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LogService>,boost::weak_ptr<RBX::Player>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LogService> >,boost::_bi::value<boost::weak_ptr<RBX::Player> > > > v21; // [rsp+0h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::Player> v22; // [rsp+28h] [rbp-80h] BYREF
  boost::function<void ()>_0 p; // [rsp+38h] [rbp-70h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LogService>,boost::weak_ptr<RBX::Player>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LogService> >,boost::_bi::value<boost::weak_ptr<RBX::Player> > > > v24; // [rsp+58h] [rbp-50h] BYREF

  px = (volatile signed __int32 *)weakLogService.px->weak_this_.px;
  if ( px )
  {
    pi = weakLogService.pn.pi_;
    v4 = *((_DWORD *)px + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(px + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = weakLogService.px->_vptr$EventSource;
        if ( weakLogService.px->_vptr$EventSource )
        {
          weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
          if ( RBX::Network::Server::serverIsPresent((const RBX::Instance *)weakLogService.px->_vptr$EventSource, 1) )
          {
            if ( pi->_vptr$sp_counted_base )
            {
              v7 = *((_QWORD *)pi->_vptr$sp_counted_base + 3);
              DescriptorPtr = Class_getDescriptorPtr(0);
              instance.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((unsigned __int16 *)DescriptorPtr + 363);
              if ( (unsigned int)*(unsigned __int16 *)(v7 + 726) - LODWORD(instance.px) <= *((unsigned __int16 *)DescriptorPtr
                                                                                           + 364) )
              {
                v11 = (boost::weak_ptr<RBX::LogService>::element_type *)pi->_vptr$sp_counted_base;
                v12 = *(boost::detail::sp_counted_base **)&pi->use_count_;
                if ( v12 )
                  _InterlockedAdd(&v12->use_count_, 1u);
                if ( v11 )
                {
                  v22.px = v11;
                  v22.pn.pi_ = v12;
                  if ( v12 )
                    _InterlockedAdd(&v12->use_count_, 1u);
                  v21.l_.a2_.t_.px = weakLogService.px->_vptr$EventSource;
                  v13 = (boost::detail::sp_counted_base *)weakLogService.px->weak_this_.px;
                  v21.l_.a2_.t_.pn.pi_ = v13;
                  if ( v13 )
                    _InterlockedAdd(&v13->weak_count_, 1u);
                  v21.l_.a1_.t_.px = v11;
                  v21.l_.a1_.t_.pn.pi_ = v12;
                  if ( v12 )
                    _InterlockedAdd(&v12->weak_count_, 1u);
                  v14.px = (boost::weak_ptr<RBX::LogService>::element_type *)&v21.l_.a2_;
                  v14.pn.pi_ = (boost::detail::sp_counted_base *)&v21.l_;
                  boost::bind<void,boost::weak_ptr<RBX::LogService>,boost::weak_ptr<RBX::Player>,boost::weak_ptr<RBX::LogService>,boost::weak_ptr<RBX::Player>>(
                    &v24,
                    RBX::LogService::connectPlayerToServerLogs,
                    v14,
                    *(boost::weak_ptr<RBX::Player> *)&v9);
                  boost::function<void ()(void)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LogService>,boost::weak_ptr<RBX::Player>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LogService>>,boost::_bi::value<boost::weak_ptr<RBX::Player>>>>>(
                    &p,
                    v21,
                    (boost::enable_if_c<true,int>::type)&v24);
                  weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)&v22;
                  RBX::LogService::runCallbackIfPlayerHasConsoleAccess(
                    (RBX::LogService *)v6,
                    (boost::shared_ptr<RBX::Player>)__PAIR128__(&p, &v22),
                    *(boost::function<void ()>_0 *)&v21.f_,
                    0);
                  if ( p.vtable )
                  {
                    if ( ((__int64)p.vtable & 1) == 0 )
                    {
                      v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)p.vtable & 0xFFFFFFFFFFFFFFFELL);
                      if ( v15 )
                      {
                        weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)&p.functor;
                        v15(&p.functor, &p.functor, 2);
                      }
                    }
                    p.vtable = 0;
                  }
                  v16 = v24.l_.a2_.t_.pn.pi_;
                  if ( v24.l_.a2_.t_.pn.pi_ && !_InterlockedSub(&v24.l_.a2_.t_.pn.pi_->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
                  v17 = v24.l_.a1_.t_.pn.pi_;
                  if ( v24.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v24.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
                  v18 = v21.l_.a1_.t_.pn.pi_;
                  if ( v21.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v21.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
                  v19 = v21.l_.a2_.t_.pn.pi_;
                  if ( v21.l_.a2_.t_.pn.pi_ && !_InterlockedSub(&v21.l_.a2_.t_.pn.pi_->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
                  v20 = v22.pn.pi_;
                  if ( v22.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
                      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
                    }
                  }
                }
                if ( v12 )
                {
                  if ( !_InterlockedSub(&v12->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
                    if ( !_InterlockedSub(&v12->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
                  }
                }
              }
            }
          }
        }
        if ( !_InterlockedSub(px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type *))(*(_QWORD *)px + 16LL))(
            px,
            weakLogService.pn.pi_,
            instance.px);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
        return;
      }
    }
  }
}


// Address: 0x1870cb0 | Name: _ZN3RBX10LogService24maybeExecuteServerScriptEN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::LogService::maybeExecuteServerScript(
        RBX::LogService *this,
        boost::detail::function::vtable_base **a2,
        __int64 a3)
{
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::function::vtable_base *v6; // rax
  volatile signed __int32 *v7; // r15
  void (__fastcall *v8)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v9; // rdi
  __int64 v10; // rdi
  volatile signed __int32 *obj_ptr; // rbx
  boost::function<void ()>_0 callback; // [rsp+0h] [rbp-A8h] BYREF
  void *v13; // [rsp+20h] [rbp-88h]
  char v14[8]; // [rsp+28h] [rbp-80h] BYREF
  __int64 v15; // [rsp+30h] [rbp-78h]
  __int64 p; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v17[24]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v18[16]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v19; // [rsp+68h] [rbp-40h]
  char v20; // [rsp+70h] [rbp-38h]
  void *ptr; // [rsp+80h] [rbp-28h]

  if ( RBX::Network::Server::serverIsPresent(this, 1) )
  {
    if ( *a2 )
    {
      manager = (*a2)[3].manager;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)manager + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v6 = *a2;
        v7 = (volatile signed __int32 *)a2[1];
        if ( v7 )
          _InterlockedAdd(v7 + 2, 1u);
        if ( v6 )
        {
          callback.vtable = v6;
          callback.functor.obj_ptr = (void *)v7;
          if ( v7 )
            _InterlockedAdd(v7 + 2, 1u);
          RBX::weak_from<RBX::LogService>(this);
          std::string::basic_string(&callback.functor.data + 8, a3);
          boost::bind<void,boost::weak_ptr<RBX::LogService>,std::string,boost::weak_ptr<RBX::LogService>,std::string>(
            v18,
            &RBX::LogService::executeServerScript,
            v14,
            &callback.functor.data + 8);
          boost::function<void ()(void)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LogService>,std::string),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LogService>>,boost::_bi::value<std::string>>>>(
            &p,
            v18,
            0);
          RBX::LogService::runCallbackIfPlayerHasConsoleAccess(
            this,
            (boost::shared_ptr<RBX::Player>)__PAIR128__(&p, &callback),
            callback,
            0);
          if ( p )
          {
            if ( (p & 1) == 0 )
            {
              v8 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(p & 0xFFFFFFFFFFFFFFFELL);
              if ( v8 )
                v8(v17, v17, 2);
            }
            p = 0;
          }
          if ( (v20 & 1) != 0 )
            operator delete(ptr);
          v9 = v19;
          if ( v19 && !_InterlockedSub((volatile signed __int32 *)(v19 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
          if ( callback.functor.type.const_qualified )
            operator delete(v13);
          v10 = v15;
          if ( v15 && !_InterlockedSub((volatile signed __int32 *)(v15 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
          obj_ptr = (volatile signed __int32 *)callback.functor.obj_ptr;
          if ( callback.functor.obj_ptr )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)callback.functor.obj_ptr + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
              if ( !_InterlockedSub(obj_ptr + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
            }
          }
        }
        if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
          if ( !_InterlockedSub(v7 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        }
      }
    }
  }
}


// Address: 0x1870fd0 | Name: _ZN3RBX10LogService20mayApproveHttpResultEN5boost8weak_ptrIS0_EENS1_10shared_ptrINS_8InstanceEEE
void __fastcall RBX::LogService::mayApproveHttpResult(
        boost::weak_ptr<RBX::LogService> weakLogService,
        boost::shared_ptr<RBX::Instance> instance)
{
  volatile signed __int32 *px; // rbx
  boost::detail::sp_counted_base *pi; // r14
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::LogService *v6; // r15
  __int64 v7; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Player *v9; // r12
  volatile signed __int32 *v10; // r14
  unsigned __int64 UserID; // rax
  unsigned __int64 value; // rdi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rsi
  std::__hash_node_base<std::__hash_node<long,void *> *> *v16; // rax
  _QWORD *p_next; // r13
  unsigned __int64 v18; // rax
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+8h] [rbp-40h] BYREF
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions options; // [rsp+10h] [rbp-38h] BYREF

  px = (volatile signed __int32 *)weakLogService.px->weak_this_.px;
  if ( !px )
    return;
  pi = weakLogService.pn.pi_;
  v4 = *((_DWORD *)px + 2);
  do
  {
    if ( !v4 )
      return;
    v5 = v4;
    v4 = _InterlockedCompareExchange(px + 2, v4 + 1, v4);
  }
  while ( v5 != v4 );
  v6 = (RBX::LogService *)weakLogService.px->_vptr$EventSource;
  if ( weakLogService.px->_vptr$EventSource )
  {
    weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
    if ( RBX::Network::Server::serverIsPresent((const RBX::Instance *)weakLogService.px->_vptr$EventSource, 1) )
    {
      if ( pi->_vptr$sp_counted_base )
      {
        v7 = *((_QWORD *)pi->_vptr$sp_counted_base + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        instance.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((unsigned __int16 *)DescriptorPtr + 363);
        if ( (unsigned int)*(unsigned __int16 *)(v7 + 726) - LODWORD(instance.px) <= *((unsigned __int16 *)DescriptorPtr
                                                                                     + 364) )
        {
          v9 = (const RBX::Player *)pi->_vptr$sp_counted_base;
          v10 = *(volatile signed __int32 **)&pi->use_count_;
          if ( v10 )
            _InterlockedAdd(v10 + 2, 1u);
          if ( !v9 )
          {
LABEL_35:
            if ( v10 )
            {
              if ( !_InterlockedSub(v10 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                if ( !_InterlockedSub(v10 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
              }
            }
            goto LABEL_39;
          }
          RBX::LogService::parseHttpResultApprovedUsers(v6, (const std::string *)&userIds);
          UserID = RBX::Player::getUserID(v9);
          value = v6->httpResultApprovedUsers.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
          if ( !value
            || ((v13 = UserID, v14 = value - 1, (value & (value - 1)) == 0)
              ? (v15 = UserID & v14)
              : UserID >= value
              ? (v15 = UserID % value)
              : (v15 = UserID),
                (v16 = v6->httpResultApprovedUsers.__table_.__bucket_list_.__ptr_.__value_[v15]) == 0
             || (p_next = &v16->__next_->__next_) == 0) )
          {
LABEL_31:
            p_next = 0;
LABEL_32:
            _InterlockedAdd(px + 2, 1u);
            RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress(v9);
            options.target = &RemoteAddressAsRbxAddress;
            options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
            weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)v6;
            RBX::Reflection::RemoteEventDesc<RBX::LogService,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::LogService::*>::replicateEvent(
              (const RBX::Reflection::RemoteEventDesc<RBX::LogService,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::LogService::*> *)qword_2861450,
              v6,
              p_next != 0,
              &options);
            if ( !_InterlockedSub(px + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
              if ( !_InterlockedSub(px + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
            }
            goto LABEL_35;
          }
          while ( 1 )
          {
            v18 = p_next[1];
            if ( v13 == v18 )
            {
              if ( p_next[2] == v13 )
                goto LABEL_32;
              goto LABEL_21;
            }
            if ( (value & v14) != 0 )
            {
              if ( v18 >= value )
              {
                if ( v18 % value != v15 )
                  goto LABEL_31;
                goto LABEL_21;
              }
            }
            else
            {
              v18 &= v14;
            }
            if ( v18 != v15 )
              goto LABEL_31;
LABEL_21:
            p_next = (_QWORD *)*p_next;
            if ( !p_next )
              goto LABEL_31;
          }
        }
      }
    }
  }
LABEL_39:
  if ( !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type *))(*(_QWORD *)px + 16LL))(
      px,
      weakLogService.pn.pi_,
      instance.px);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
}


// Address: 0x1871290 | Name: _ZN3RBX10LogService20onHttpResultApprovedEN5boost8weak_ptrIS0_EEb
void __fastcall RBX::LogService::onHttpResultApproved(
        boost::weak_ptr<RBX::LogService> weakLogService,
        __int64 isApproved)
{
  volatile signed __int32 *px; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett

  px = (volatile signed __int32 *)weakLogService.px->weak_this_.px;
  if ( px )
  {
    v3 = *((_DWORD *)px + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(px + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        if ( weakLogService.px->_vptr$EventSource )
          *((_BYTE *)weakLogService.px->_vptr$EventSource + 552) = weakLogService.pn.pi_;
        if ( !_InterlockedSub(px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, __int64))(*(_QWORD *)px + 16LL))(
            px,
            weakLogService.pn.pi_,
            isApproved);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
        return;
      }
    }
  }
}


// Address: 0x18712f0 | Name: _ZN3RBX10LogService34mayConnectPlayerToServerHttpResultEN5boost8weak_ptrIS0_EENS1_10shared_ptrINS_8InstanceEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::LogService::mayConnectPlayerToServerHttpResult(
        boost::weak_ptr<RBX::LogService> weakLogService,
        boost::shared_ptr<RBX::Instance> instance)
{
  volatile signed __int32 *px; // rbx
  boost::detail::sp_counted_base *pi; // r14
  boost::weak_ptr<RBX::LogService>::element_type *v4; // r12
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  RBX::LogService *v7; // r15
  __int64 v8; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Player *v10; // r13
  boost::detail::sp_counted_base *v11; // r14
  unsigned __int64 UserID; // rax
  unsigned __int64 v13; // rdx OVERLAPPED
  unsigned __int64 v14; // r8 OVERLAPPED
  unsigned __int64 v15; // r9 OVERLAPPED
  unsigned __int64 value; // rdi
  unsigned __int64 v17; // rcx OVERLAPPED
  std::__hash_node_base<std::__hash_node<long,void *> *> *v18; // rax
  _QWORD *p_next; // rsi
  unsigned __int64 v20; // rax
  boost::detail::sp_counted_base *v21; // rax
  boost::weak_ptr<RBX::LogService> v22; // rdx
  void (__fastcall *v23)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v24; // rdi
  boost::detail::sp_counted_base *v25; // rdi
  boost::detail::sp_counted_base *v26; // rdi
  boost::detail::sp_counted_base *v27; // rdi
  boost::detail::sp_counted_base *v28; // r15
  boost::detail::sp_counted_base *v29; // rax
  boost::detail::sp_counted_base *v30; // rdi
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LogService>,boost::weak_ptr<RBX::Player>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LogService> >,boost::_bi::value<boost::weak_ptr<RBX::Player> > > > v31; // [rsp+0h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::Player> v32; // [rsp+28h] [rbp-A0h] BYREF
  boost::weak_ptr<RBX::LogService> v33; // [rsp+38h] [rbp-90h] BYREF
  boost::function<void ()>_0 p; // [rsp+48h] [rbp-80h] BYREF
  _QWORD weakLogServicea[2]; // [rsp+68h] [rbp-60h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LogService>,boost::weak_ptr<RBX::Player>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LogService> >,boost::_bi::value<boost::weak_ptr<RBX::Player> > > > v36; // [rsp+78h] [rbp-50h] BYREF

  px = (volatile signed __int32 *)weakLogService.px->weak_this_.px;
  if ( px )
  {
    pi = weakLogService.pn.pi_;
    v4 = weakLogService.px;
    v5 = *((_DWORD *)px + 2);
    do
    {
      if ( !v5 )
        return;
      v6 = v5;
      v5 = _InterlockedCompareExchange(px + 2, v5 + 1, v5);
    }
    while ( v6 != v5 );
    v7 = (RBX::LogService *)weakLogService.px->_vptr$EventSource;
    if ( weakLogService.px->_vptr$EventSource )
    {
      weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
      if ( RBX::Network::Server::serverIsPresent((const RBX::Instance *)weakLogService.px->_vptr$EventSource, 1) )
      {
        weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)&userIds;
        RBX::LogService::parseHttpResultApprovedUsers(v7, (const std::string *)&userIds);
        if ( pi->_vptr$sp_counted_base )
        {
          v8 = *((_QWORD *)pi->_vptr$sp_counted_base + 3);
          DescriptorPtr = Class_getDescriptorPtr(0);
          instance.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((unsigned __int16 *)DescriptorPtr + 363);
          if ( (unsigned int)*(unsigned __int16 *)(v8 + 726) - LODWORD(instance.px) <= *((unsigned __int16 *)DescriptorPtr
                                                                                       + 364) )
          {
            v10 = (const RBX::Player *)pi->_vptr$sp_counted_base;
            v11 = *(boost::detail::sp_counted_base **)&pi->use_count_;
            if ( v11 )
              _InterlockedAdd(&v11->use_count_, 1u);
            if ( v10 )
            {
              UserID = RBX::Player::getUserID(v10);
              value = v7->httpResultApprovedUsers.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
              if ( !value
                || ((v17 = UserID, v14 = value - 1, (value & (value - 1)) == 0)
                  ? (v15 = UserID & v14)
                  : UserID >= value
                  ? (v13 = UserID % value, v15 = UserID % value)
                  : (v15 = UserID),
                    (v18 = v7->httpResultApprovedUsers.__table_.__bucket_list_.__ptr_.__value_[v15]) == 0
                 || (p_next = &v18->__next_->__next_) == 0) )
              {
LABEL_31:
                v32.px = v10;
                v32.pn.pi_ = v11;
                if ( v11 )
                  _InterlockedAdd(&v11->use_count_, 1u);
                v31.l_.a2_.t_.px = v4->_vptr$EventSource;
                v21 = (boost::detail::sp_counted_base *)v4->weak_this_.px;
                v31.l_.a2_.t_.pn.pi_ = v21;
                if ( v21 )
                  _InterlockedAdd(&v21->weak_count_, 1u);
                v31.l_.a1_.t_.px = (boost::weak_ptr<RBX::LogService>::element_type *)v10;
                v31.l_.a1_.t_.pn.pi_ = v11;
                if ( v11 )
                  _InterlockedAdd(&v11->weak_count_, 1u);
                v22.px = (boost::weak_ptr<RBX::LogService>::element_type *)&v31.l_.a2_;
                v22.pn.pi_ = (boost::detail::sp_counted_base *)&v31.l_;
                boost::bind<void,boost::weak_ptr<RBX::LogService>,boost::weak_ptr<RBX::Player>,boost::weak_ptr<RBX::LogService>,boost::weak_ptr<RBX::Player>>(
                  &v36,
                  RBX::LogService::connectPlayerToServerHttpResult,
                  v22,
                  *(boost::weak_ptr<RBX::Player> *)&v14);
                boost::function<void ()(void)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LogService>,boost::weak_ptr<RBX::Player>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::LogService>>,boost::_bi::value<boost::weak_ptr<RBX::Player>>>>>(
                  &p,
                  v31,
                  (boost::enable_if_c<true,int>::type)&v36);
                weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)&v32;
                RBX::LogService::runCallbackIfPlayerHasConsoleAccess(
                  v7,
                  (boost::shared_ptr<RBX::Player>)__PAIR128__(&p, &v32),
                  *(boost::function<void ()>_0 *)&v31.f_,
                  0);
                if ( p.vtable )
                {
                  if ( ((__int64)p.vtable & 1) == 0 )
                  {
                    v23 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)p.vtable & 0xFFFFFFFFFFFFFFFELL);
                    if ( v23 )
                    {
                      weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)&p.functor;
                      v23(&p.functor, &p.functor, 2);
                    }
                  }
                  p.vtable = 0;
                }
                v24 = v36.l_.a2_.t_.pn.pi_;
                if ( v36.l_.a2_.t_.pn.pi_ && !_InterlockedSub(&v36.l_.a2_.t_.pn.pi_->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
                v25 = v36.l_.a1_.t_.pn.pi_;
                if ( v36.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v36.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
                v26 = v31.l_.a1_.t_.pn.pi_;
                if ( v31.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v31.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
                v27 = v31.l_.a2_.t_.pn.pi_;
                if ( v31.l_.a2_.t_.pn.pi_ && !_InterlockedSub(&v31.l_.a2_.t_.pn.pi_->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
                v28 = v32.pn.pi_;
                if ( v32.pn.pi_ )
                {
                  if ( !_InterlockedSub(&v32.pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
                    if ( !_InterlockedSub(&v28->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
                  }
                }
                goto LABEL_58;
              }
              while ( 1 )
              {
                v20 = p_next[1];
                if ( v20 == v17 )
                {
                  if ( p_next[2] == v17 )
                  {
                    v33.px = (boost::weak_ptr<RBX::LogService>::element_type *)v4->_vptr$EventSource;
                    v29 = (boost::detail::sp_counted_base *)v4->weak_this_.px;
                    v33.pn.pi_ = v29;
                    if ( v29 )
                      _InterlockedAdd(&v29->weak_count_, 1u);
                    weakLogServicea[0] = v10;
                    weakLogServicea[1] = v11;
                    if ( v11 )
                      _InterlockedAdd(&v11->weak_count_, 1u);
                    weakLogService.px = (boost::weak_ptr<RBX::LogService>::element_type *)&v33;
                    weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)weakLogServicea;
                    RBX::LogService::connectPlayerToServerHttpResult(
                      weakLogService,
                      *(boost::weak_ptr<RBX::Player> *)&v13);
                    if ( v11 && !_InterlockedSub(&v11->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
                    v30 = v33.pn.pi_;
                    if ( v33.pn.pi_ && !_InterlockedSub(&v33.pn.pi_->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
                    break;
                  }
                }
                else
                {
                  if ( (value & v14) != 0 )
                  {
                    if ( v20 >= value )
                    {
                      v13 = v20 % value;
                      if ( v20 % value != v15 )
                        goto LABEL_31;
                      goto LABEL_21;
                    }
                  }
                  else
                  {
                    v20 &= v14;
                  }
                  if ( v20 != v15 )
                    goto LABEL_31;
                }
LABEL_21:
                p_next = (_QWORD *)*p_next;
                if ( !p_next )
                  goto LABEL_31;
              }
            }
LABEL_58:
            if ( v11 )
            {
              if ( !_InterlockedSub(&v11->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
                if ( !_InterlockedSub(&v11->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
              }
            }
          }
        }
      }
    }
    if ( !_InterlockedSub(px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type *))(*(_QWORD *)px + 16LL))(
        px,
        weakLogService.pn.pi_,
        instance.px);
      if ( !_InterlockedSub(px + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
    }
  }
}


// Address: 0x1871870 | Name: _ZN3RBX10LogService18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::LogService::processRemoteEvent(
        RBX::LogService *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  const RBX::Reflection::Type **v7; // rbx
  const RBX::Reflection::Type *v8; // r12
  const RBX::Reflection::Type *v9; // rax
  const RBX::Reflection::Type **v10; // rbx
  RBX::Instance *v11; // rdi
  volatile signed __int32 *v12; // r12

  if ( descriptor == (const RBX::Reflection::EventDescriptor *)qword_28613E0
    || descriptor == (const RBX::Reflection::EventDescriptor *)qword_2861370
    || descriptor == (const RBX::Reflection::EventDescriptor *)&qword_2861228
    || descriptor == (const RBX::Reflection::EventDescriptor *)qword_28611B8 )
  {
    v7 = *(const RBX::Reflection::Type ***)args;
    v8 = **(const RBX::Reflection::Type ***)args;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v8 )
      RBX::throw_runtime_error("Variant cast failed");
    v9 = v7[1];
    v10 = v7 + 2;
    if ( !v9 )
      v10 = 0;
    v11 = (RBX::Instance *)*v10;
    v12 = (volatile signed __int32 *)v10[1];
    if ( v12 )
      _InterlockedAdd(v12 + 2, 1u);
    if ( RBX::isPlayerValid(v11, source) )
      RBX::Reflection::EventSource::processRemoteEvent(this, descriptor, args, source);
    if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  else
  {
    RBX::Reflection::EventSource::processRemoteEvent(this, descriptor, args, source);
  }
}


// Address: 0x18719c0 | Name: _ZN3RBX10LogService11doFireEventENS_18StandardOutMessageEN5boost8weak_ptrIS0_EE
void __fastcall RBX::LogService::doFireEvent(unsigned int *a1, __int64 *a2)
{
  volatile signed __int32 *v2; // r13
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // r14
  int v6; // ebx
  _BYTE *v7; // rbp
  const char *v8; // rdx
  const char *v9; // r12
  size_t v10; // rax
  size_t v11; // rbp
  char *v12; // rbx
  size_t v13; // r15
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rsi
  boost::circular_buffer<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage> >::capacity_type v18; // rsi
  std::__list_node_base<boost::weak_ptr<RBX::Player>,void *> *v19; // r12
  std::__list_iterator<boost::weak_ptr<RBX::Player>,void *> v20; // rbp
  __int64 v21; // rax
  std::__list_node_base<boost::weak_ptr<RBX::Player>,void *>::__link_pointer prev; // rdx
  std::__list_iterator<boost::weak_ptr<RBX::Player>,void *>::__link_pointer v23; // rbx
  volatile signed __int32 *next; // rdi
  std::__list_node_base<boost::weak_ptr<RBX::Player>,void *> *i; // rbx
  volatile signed __int32 *v26; // rbp
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  const RBX::Player *v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // r8
  double v32; // xmm0_8
  struct _Unwind_Exception *v33; // rax
  struct _Unwind_Exception *v34; // rbx
  char v35; // [rsp+7h] [rbp-D1h]
  boost::circular_buffer_space_optimized<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage> >::capacity_type dest; // [rsp+10h] [rbp-C8h] BYREF
  void *v38; // [rsp+20h] [rbp-B8h]
  __int64 p_RemoteAddressAsRbxAddress; // [rsp+30h] [rbp-A8h] BYREF
  void *ptr[2]; // [rsp+38h] [rbp-A0h]
  unsigned int *v41; // [rsp+48h] [rbp-90h]
  boost::circular_buffer_space_optimized<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage> >::capacity_type capacity_ctrl; // [rsp+50h] [rbp-88h] BYREF
  void *v43; // [rsp+60h] [rbp-78h]
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+A0h] [rbp-38h] BYREF

  v2 = (volatile signed __int32 *)a2[1];
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    do
    {
      if ( !v3 )
        return;
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
    }
    while ( v4 != v3 );
    v5 = *a2;
    if ( !*a2 )
    {
LABEL_57:
      if ( !_InterlockedSub(v2 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
        if ( !_InterlockedSub(v2 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
      }
      return;
    }
    v35 = *(_BYTE *)(v5 + 264);
    *(_BYTE *)(v5 + 264) = 1;
    v41 = a1 + 2;
    v6 = RBX::LogService::filterSensitiveKeys((std::string *)(a1 + 2));
    v7 = a1 + 2;
    if ( (v6 & dword_2A56928) != 0 )
    {
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&capacity_ctrl, -1);
      if ( (*v7 & 1) != 0 )
        v8 = (const char *)*((_QWORD *)a1 + 3);
      else
        v8 = (char *)a1 + 9;
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&capacity_ctrl, "msg", v8);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&capacity_ctrl, "mask", v6);
      *(_OWORD *)ptr = 0;
      p_RemoteAddressAsRbxAddress = 0x676F4C6461420CLL;
      RBX::Analytics::InfluxDb::Points::report(
        (RBX::Analytics::InfluxDb::Points *)&capacity_ctrl,
        (const std::string *)&p_RemoteAddressAsRbxAddress,
        dword_2A56920,
        0);
      if ( (p_RemoteAddressAsRbxAddress & 1) != 0 )
        operator delete(ptr[1]);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&capacity_ctrl);
    }
    if ( (*v7 & 1) != 0 )
      v9 = (const char *)*((_QWORD *)a1 + 3);
    else
      v9 = (char *)a1 + 9;
    dest = 0;
    v38 = 0;
    v10 = strlen(v9);
    if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      v32 = std::__basic_string_common<true>::__throw_length_error(&dest);
      v34 = v33;
      *(_BYTE *)(v5 + 264) = v35;
      if ( !_InterlockedSub(v2 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v2 + 16LL))(v2, v32);
        if ( !_InterlockedSub(v2 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
      }
      _Unwind_Resume(v34);
    }
    v11 = v10;
    if ( v10 >= 0x17 )
    {
      v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v12 = (char *)operator new(v13);
      v38 = v12;
      dest.m_capacity = v13 | 1;
      dest.m_min_capacity = v11;
    }
    else
    {
      LOBYTE(dest.m_capacity) = 2 * v10;
      v12 = (char *)&dest.m_capacity + 1;
      if ( !v10 )
        goto LABEL_22;
    }
    memcpy(v12, v9, v11);
LABEL_22:
    v12[v11] = 0;
    v14 = *a1;
    capacity_ctrl = dest;
    v43 = v38;
    dest = 0;
    v38 = 0;
    rbx::signal<void ()(std::string,RBX::MessageType)>::operator()(v5 + qword_2861140, &capacity_ctrl, v14);
    if ( (capacity_ctrl.m_capacity & 1) != 0 )
      operator delete(v43);
    if ( (dest.m_capacity & 1) != 0 )
      operator delete(v38);
    if ( *(_QWORD *)(v5 + 336) != dword_2861098 )
    {
      capacity_ctrl.m_capacity = dword_2861098;
      capacity_ctrl.m_min_capacity = 0;
      boost::circular_buffer_space_optimized<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage>>::rset_capacity(
        (boost::circular_buffer_space_optimized<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage> > *)(v5 + 288),
        &capacity_ctrl);
    }
    v15 = *(_QWORD *)(v5 + 320) + 1LL;
    v16 = (__int64)(*(_QWORD *)(v5 + 296) - *(_QWORD *)(v5 + 288)) >> 6;
    if ( v15 > v16 )
    {
      if ( *(_QWORD *)(v5 + 296) == *(_QWORD *)(v5 + 288) )
        v16 = 1;
      do
      {
        v17 = v16;
        v16 *= 2LL;
      }
      while ( v15 > v17 );
      v18 = v17 << (v15 + v17 / 5 >= v17);
      if ( v18 > *(_QWORD *)(v5 + 336) )
        v18 = *(_QWORD *)(v5 + 336);
      boost::circular_buffer<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage>>::set_capacity(
        (boost::circular_buffer<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage> > *)(v5 + 288),
        v18);
    }
    boost::circular_buffer<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage>>::push_back_impl<RBX::StandardOutMessage const&>(
      (boost::circular_buffer<RBX::StandardOutMessage,std::allocator<RBX::StandardOutMessage> > *)(v5 + 288),
      (const RBX::StandardOutMessage *)a1);
    v19 = (std::__list_node_base<boost::weak_ptr<RBX::Player>,void *> *)(v5 + 376);
    v20.__ptr_ = std::remove_if<std::__list_iterator<boost::weak_ptr<RBX::Player>,void *>,bool (*)(boost::weak_ptr<RBX::Player>)>(
                   *(std::__list_iterator<boost::weak_ptr<RBX::Player>,void *> *)(v5 + 384),
                   (std::__list_iterator<boost::weak_ptr<RBX::Player>,void *>)(v5 + 376),
                   RBX::playerNoLongerActive).__ptr_;
    if ( v20.__ptr_ != (std::__list_iterator<boost::weak_ptr<RBX::Player>,void *>::__link_pointer)(v5 + 376) )
    {
      v21 = *(_QWORD *)(v5 + 376);
      prev = v20.__ptr_->__prev_;
      prev->__next_ = *(std::__list_node_base<boost::weak_ptr<RBX::Player>,void *>::__link_pointer *)(v21 + 8);
      **(_QWORD **)(v21 + 8) = prev;
      do
      {
        v23 = v20.__ptr_;
        v20.__ptr_ = v20.__ptr_->__next_;
        --*(_QWORD *)(v5 + 392);
        next = (volatile signed __int32 *)v23[1].__next_;
        if ( next && !_InterlockedSub(next + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)next + 24LL))(next);
        operator delete(v23);
      }
      while ( v20.__ptr_ != v19 );
    }
    for ( i = *(std::__list_node_base<boost::weak_ptr<RBX::Player>,void *> **)(v5 + 384); v19 != i; i = i->__next_ )
    {
      v26 = (volatile signed __int32 *)i[1].__next_;
      if ( v26 )
      {
        v27 = *((_DWORD *)v26 + 2);
        while ( v27 )
        {
          v28 = v27;
          v27 = _InterlockedCompareExchange(v26 + 2, v27 + 1, v27);
          if ( v28 == v27 )
          {
            v29 = (const RBX::Player *)i[1].__prev_;
            if ( v29 )
            {
              _InterlockedAdd(v2 + 2, 1u);
              RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress(v29);
              std::string::basic_string(&capacity_ctrl, v41);
              v30 = *a1;
              v31 = a1[14];
              p_RemoteAddressAsRbxAddress = (__int64)&RemoteAddressAsRbxAddress;
              LODWORD(ptr[0]) = 0;
              RBX::Reflection::RemoteEventDesc<RBX::LogService,void ()(std::string,RBX::MessageType,int),rbx::remote_signal<void ()(std::string,RBX::MessageType,int)>,rbx::remote_signal<void ()(std::string,RBX::MessageType,int)> RBX::LogService::*>::replicateEvent(
                &qword_2861148,
                v5,
                &capacity_ctrl,
                v30,
                v31,
                &p_RemoteAddressAsRbxAddress);
              if ( (capacity_ctrl.m_capacity & 1) != 0 )
                operator delete(v43);
              if ( !_InterlockedSub(v2 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
                if ( !_InterlockedSub(v2 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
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
      }
    }
    *(_BYTE *)(v5 + 264) = v35;
    goto LABEL_57;
  }
}


// Address: 0x1871fc0 | Name: _ZN3RBX10LogService16doFireHttpResultENS_10HttpResultEN5boost8weak_ptrIS0_EE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::LogService::doFireHttpResult(char *p_httpResult, boost::weak_ptr<RBX::LogService> logService)
{
  volatile signed __int32 *px; // r12
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  int (**v5)(void); // r14
  bool v6; // zf
  _BYTE *v7; // rax
  char *v8; // rbx
  _QWORD *v9; // rbx
  __int64 v10; // rax
  char *v11; // rbx
  _QWORD *v12; // rbx
  __int64 v13; // rax
  char *v14; // rbx
  int v15; // edx
  size_t v16; // r8
  const void *v17; // r9
  __int64 v18; // rax
  char *v19; // rbx
  int v20; // edx
  size_t v21; // r8
  const void *v22; // r9
  char *v23; // r15
  __int64 v24; // rax
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v25; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *m_capacity; // rax
  boost::detail::sp_counted_base *m_min_capacity; // rcx
  boost::detail::sp_counted_base *v29; // rbx
  int v30; // ebp
  volatile signed __int32 *v31; // rbx
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v32; // rcx OVERLAPPED
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *p_args; // rdx
  boost::detail::sp_counted_base *v34; // rbx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rsi
  boost::circular_buffer<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::capacity_type v38; // rsi
  std::__list_node_base<boost::weak_ptr<RBX::Player>,void *> *v39; // r15
  std::__list_iterator<boost::weak_ptr<RBX::Player>,void *> v40; // rbx
  std::__list_iterator<boost::weak_ptr<RBX::Player>,void *> v41; // r8
  int (*v42)(void); // rax
  std::__list_node_base<boost::weak_ptr<RBX::Player>,void *>::__link_pointer prev; // rdx
  std::__list_iterator<boost::weak_ptr<RBX::Player>,void *>::__link_pointer ptr; // rbp
  volatile signed __int32 *next; // rdi
  std::__list_node_base<boost::weak_ptr<RBX::Player>,void *> *i; // rbp
  volatile signed __int32 *v47; // rbx
  signed __int32 v48; // eax
  signed __int32 v49; // ett
  std::__list_node_base<boost::weak_ptr<RBX::Player>,void *>::__link_pointer v50; // rax
  boost::detail::sp_counted_base *v51; // rcx
  boost::detail::sp_counted_base *v52; // r13
  boost::detail::sp_counted_base *v53; // rbx
  boost::circular_buffer_space_optimized<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::capacity_type v54[2]; // [rsp+0h] [rbp-B8h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > item; // [rsp+20h] [rbp-98h] BYREF
  char k; // [rsp+30h] [rbp-88h] BYREF
  _BYTE k_1[23]; // [rsp+31h] [rbp-87h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v58; // [rsp+48h] [rbp-70h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > args; // [rsp+58h] [rbp-60h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > resultTable; // [rsp+68h] [rbp-50h] BYREF
  _QWORD httpResult[8]; // [rsp+78h] [rbp-40h] BYREF

  px = (volatile signed __int32 *)logService.px->weak_this_.px;
  if ( px )
  {
    v3 = *((_DWORD *)px + 2);
    do
    {
      if ( !v3 )
        return;
      v4 = v3;
      v3 = _InterlockedCompareExchange(px + 2, v3 + 1, v3);
    }
    while ( v4 != v3 );
    v5 = logService.px->_vptr$EventSource;
    if ( !logService.px->_vptr$EventSource )
    {
LABEL_113:
      if ( !_InterlockedSub(px + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::weak_ptr<RBX::LogService>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)px + 16LL))(
          px,
          logService.px,
          logService.pn.pi_);
        if ( !_InterlockedSub(px + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
      }
      return;
    }
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
    v6 = *p_httpResult == 0;
    memset(v54, 0, 24);
    if ( v6 )
    {
      LOBYTE(v54[0].m_capacity) = 6;
      qmemcpy((char *)&v54[0].m_capacity + 1, "GET", 3);
      v7 = (char *)&v54[0].m_capacity + 4;
    }
    else
    {
      LOBYTE(v54[0].m_capacity) = 8;
      *(_DWORD *)((char *)&v54[0].m_capacity + 1) = 1414745936;
      v7 = (char *)&v54[0].m_capacity + 5;
    }
    *v7 = 0;
    *(_OWORD *)&k_1[7] = 0;
    k = 12;
    strcpy(k_1, "Method");
    v8 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   &item.px->table_,
                   &k);
    *((_QWORD *)v8 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
      (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v8 + 32),
      (std::string *)v54);
    if ( (k & 1) != 0 )
      operator delete(*(void **)&k_1[15]);
    if ( (v54[0].m_capacity & 1) != 0 )
      operator delete((void *)v54[1].m_capacity);
    *(_OWORD *)&v54[0].m_min_capacity = 0;
    LOBYTE(v54[0].m_capacity) = 12;
    strcpy((char *)&v54[0].m_capacity + 1, "Status");
    v9 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           &item.px->table_,
           v54);
    v9[3] = RBX::Reflection::Type::getSingleton<int>();
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    v10 = v9[4];
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v10 == &xmmword_29F1EB0 )
    {
      *((_DWORD *)v9 + 10) = *((_DWORD *)p_httpResult + 1);
      if ( (v54[0].m_capacity & 1) != 0 )
LABEL_18:
        operator delete((void *)v54[1].m_capacity);
    }
    else
    {
      if ( v10 )
      {
        (*(void (__fastcall **)(_QWORD *))(v10 + 16))(v9 + 5);
        v9[4] = 0;
      }
      *((_DWORD *)v9 + 10) = *((_DWORD *)p_httpResult + 1);
      v9[4] = &xmmword_29F1EB0;
      if ( (v54[0].m_capacity & 1) != 0 )
        goto LABEL_18;
    }
    RBX::httpRequestTypeToString((RBX *)v54, *((RBX::HttpRequestType *)p_httpResult + 2));
    *(_DWORD *)&k_1[11] = 0;
    *(_QWORD *)&k_1[15] = 0;
    k = 22;
    *(_QWORD *)k_1 = 0x5474736575716552LL;
    *(_DWORD *)&k_1[8] = (_DWORD)&unk_657079;
    v11 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &item.px->table_,
                    &k);
    *((_QWORD *)v11 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
      (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v11 + 32),
      (std::string *)v54);
    if ( (k & 1) != 0 )
      operator delete(*(void **)&k_1[15]);
    if ( (v54[0].m_capacity & 1) != 0 )
      operator delete((void *)v54[1].m_capacity);
    memset(v54, 0, 24);
    LOBYTE(v54[0].m_capacity) = 8;
    strcpy((char *)&v54[0].m_capacity + 1, "Time");
    v12 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            &item.px->table_,
            v54);
    v12[3] = RBX::Reflection::Type::getSingleton<double>();
    if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
    {
      *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
      qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
      __cxa_guard_release(&byte_29FB720);
    }
    v13 = v12[4];
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v13 == &xmmword_29FB708 )
    {
      v12[5] = *((_QWORD *)p_httpResult + 2);
      if ( (v54[0].m_capacity & 1) == 0 )
        goto LABEL_29;
    }
    else
    {
      if ( v13 )
      {
        (*(void (__fastcall **)(_QWORD *))(v13 + 16))(v12 + 5);
        v12[4] = 0;
      }
      v12[5] = *((_QWORD *)p_httpResult + 2);
      v12[4] = &xmmword_29FB708;
      if ( (v54[0].m_capacity & 1) == 0 )
      {
LABEL_29:
        memset(v54, 0, 24);
        LOBYTE(v54[0].m_capacity) = 6;
        strcpy((char *)&v54[0].m_capacity + 1, "URL");
        v14 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        &item.px->table_,
                        v54);
        *((_QWORD *)v14 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
        if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
        {
          *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
          qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
          __cxa_guard_release(&byte_29F1F00);
        }
        v18 = *((_QWORD *)v14 + 4);
        if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v18 == &xmmword_29F1EE8 )
        {
          std::string::operator=((soap *)(v14 + 40), (_DWORD)p_httpResult + 24, v15, &xmmword_29F1EE8, v16, v17);
          if ( (v54[0].m_capacity & 1) == 0 )
            goto LABEL_41;
        }
        else
        {
          if ( v18 )
          {
            (*(void (__fastcall **)(char *))(v18 + 16))(v14 + 40);
            *((_QWORD *)v14 + 4) = 0;
          }
          std::string::basic_string(v14 + 40, p_httpResult + 24);
          *((_QWORD *)v14 + 4) = &xmmword_29F1EE8;
          if ( (v54[0].m_capacity & 1) == 0 )
          {
LABEL_41:
            BYTE1(v54[0].m_min_capacity) = 0;
            WORD1(v54[0].m_min_capacity) = 0;
            HIDWORD(v54[0].m_min_capacity) = 0;
            v54[1].m_capacity = 0;
            LOBYTE(v54[0].m_capacity) = 16;
            strcpy((char *)&v54[0].m_capacity + 1, "Respons");
            v19 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                            &item.px->table_,
                            v54);
            *((_QWORD *)v19 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
            if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
            {
              *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
              qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
              __cxa_guard_release(&byte_29F1F00);
            }
            v23 = p_httpResult + 48;
            v24 = *((_QWORD *)v19 + 4);
            if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v24 == &xmmword_29F1EE8 )
            {
              std::string::operator=((soap *)(v19 + 40), (int)v23, v20, &xmmword_29F1EE8, v21, v22);
              if ( (v54[0].m_capacity & 1) == 0 )
              {
LABEL_49:
                if ( v5[56] != (int (*)(void))dword_2861098 )
                {
                  v54[0] = (boost::circular_buffer_space_optimized<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::capacity_type)(unsigned __int64)dword_28610C8;
                  boost::circular_buffer_space_optimized<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>>::rset_capacity(
                    (boost::circular_buffer_space_optimized<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > > *)(v5 + 50),
                    v54);
                }
                if ( RBX::Network::Server::serverIsPresent((const RBX::Instance *)v5, 1) )
                  goto LABEL_127;
                resultTable = item;
                if ( item.pn.pi_ )
                  _InterlockedAdd(&item.pn.pi_->use_count_, 1u);
                v25.pn.pi_ = (boost::detail::sp_counted_base *)&resultTable;
                v25.px = (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)-1LL;
                logService.px = (boost::weak_ptr<RBX::LogService>::element_type *)v5;
                logService = (boost::weak_ptr<RBX::LogService>)RBX::LogService::filterHttpResult(
                                                                 (RBX::LogService *)v54,
                                                                 (int64_t)v5,
                                                                 v25);
                pi = resultTable.pn.pi_;
                if ( resultTable.pn.pi_ )
                {
                  if ( !_InterlockedSub(&resultTable.pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *, int (**)(void), boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
                     + 2))(
                      pi,
                      v5,
                      logService.pn.pi_);
                    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                  }
                }
                m_capacity = (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)v54[0].m_capacity;
                if ( v54[0].m_capacity )
                {
                  m_min_capacity = (boost::detail::sp_counted_base *)v54[0].m_min_capacity;
                  if ( v54[0].m_min_capacity )
                    _InterlockedAdd((volatile signed __int32 *)(v54[0].m_min_capacity + 8), 1u);
                  item.px = m_capacity;
                  v29 = item.pn.pi_;
                  item.pn.pi_ = m_min_capacity;
                  v30 = 0;
                  if ( v29 )
                  {
                    if ( !_InterlockedSub(&v29->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *, int (**)(void), boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base
                       + 2))(
                        v29,
                        v5,
                        logService.pn.pi_);
                      if ( !_InterlockedSub(&v29->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
                    }
                  }
                }
                else
                {
                  v30 = 1;
                }
                v31 = (volatile signed __int32 *)v54[0].m_min_capacity;
                if ( v54[0].m_min_capacity )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)(v54[0].m_min_capacity + 8), 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *, int (**)(void), boost::detail::sp_counted_base *))(*(_QWORD *)v31 + 16LL))(
                      v31,
                      v5,
                      logService.pn.pi_);
                    if ( !_InterlockedSub(v31 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
                  }
                }
                if ( !v30 )
                {
LABEL_127:
                  v32 = item.px;
                  args = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)item;
                  if ( item.pn.pi_ )
                    _InterlockedAdd(&item.pn.pi_->use_count_, 1u);
                  p_args = &args;
                  RBX::Reflection::EventDesc<RBX::LogService,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),rbx::signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,rbx::signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)> RBX::LogService::*>::fireEvent(
                    (const RBX::Reflection::EventDesc<RBX::LogService,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> RBX::LogService::*> *)&unk_2861298,
                    (RBX::LogService *)v5,
                    *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)(&v32 - 1));
                  v34 = args.pn.pi_;
                  if ( args.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
                      if ( !_InterlockedSub(&v34->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
                    }
                  }
                  v35 = (unsigned __int64)v5[54] + 1;
                  v36 = ((char *)v5[51] - (char *)v5[50]) >> 4;
                  if ( v35 > v36 )
                  {
                    if ( v5[51] == v5[50] )
                      v36 = 1;
                    do
                    {
                      v37 = v36;
                      v36 *= 2LL;
                    }
                    while ( v35 > v37 );
                    v38 = v37 << (v35 + v37 / 5 >= v37);
                    if ( v38 > (unsigned __int64)v5[56] )
                      v38 = (boost::circular_buffer<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::capacity_type)v5[56];
                    boost::circular_buffer<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>>::set_capacity(
                      (boost::circular_buffer<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > > *)(v5 + 50),
                      v38);
                  }
                  boost::circular_buffer<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>>::push_back_impl<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>> const&>(
                    (boost::circular_buffer<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >,std::allocator<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > > *)(v5 + 50),
                    &item);
                  v39 = (std::__list_node_base<boost::weak_ptr<RBX::Player>,void *> *)(v5 + 58);
                  logService.px = (boost::weak_ptr<RBX::LogService>::element_type *)(v5 + 58);
                  v40.__ptr_ = std::remove_if<std::__list_iterator<boost::weak_ptr<RBX::Player>,void *>,bool (*)(boost::weak_ptr<RBX::Player>)>(
                                 (std::__list_iterator<boost::weak_ptr<RBX::Player>,void *>)v5[59],
                                 (std::__list_iterator<boost::weak_ptr<RBX::Player>,void *>)(v5 + 58),
                                 RBX::playerNoLongerActive).__ptr_;
                  if ( (int (**)(void))v40.__ptr_ != v5 + 58 )
                  {
                    v42 = v5[58];
                    prev = v40.__ptr_->__prev_;
                    prev->__next_ = (std::__list_node_base<boost::weak_ptr<RBX::Player>,void *>::__link_pointer)*((_QWORD *)v42 + 1);
                    **((_QWORD **)v42 + 1) = prev;
                    do
                    {
                      ptr = v40.__ptr_;
                      v40.__ptr_ = v40.__ptr_->__next_;
                      v5[60] = (int (*)(void))((char *)v5[60] - 1);
                      next = (volatile signed __int32 *)ptr[1].__next_;
                      if ( next && !_InterlockedSub(next + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)next + 24LL))(next);
                      operator delete(ptr);
                    }
                    while ( v40.__ptr_ != v39 );
                  }
                  for ( i = (std::__list_node_base<boost::weak_ptr<RBX::Player>,void *> *)v5[59]; v39 != i; i = i->__next_ )
                  {
                    v47 = (volatile signed __int32 *)i[1].__next_;
                    if ( v47 )
                    {
                      v48 = *((_DWORD *)v47 + 2);
                      while ( v48 )
                      {
                        v49 = v48;
                        v48 = _InterlockedCompareExchange(v47 + 2, v48 + 1, v48);
                        if ( v49 == v48 )
                        {
                          v50 = i[1].__prev_;
                          if ( v50 )
                          {
                            v51 = item.pn.pi_;
                            v58 = item;
                            if ( item.pn.pi_ )
                              _InterlockedAdd(&item.pn.pi_->use_count_, 1u);
                            httpResult[0] = v50;
                            httpResult[1] = v47;
                            _InterlockedAdd(v47 + 2, 1u);
                            logService.px = (boost::weak_ptr<RBX::LogService>::element_type *)&v58;
                            RBX::LogService::raiseServerEventFromHttpResult(
                              (RBX::LogService *)v5,
                              (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(httpResult, &v58),
                              (boost::shared_ptr<RBX::Player>)__PAIR128__(
                                                                (unsigned __int64)v41.__ptr_,
                                                                (unsigned __int64)v51));
                            if ( !_InterlockedSub(v47 + 2, 1u) )
                            {
                              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
                              if ( !_InterlockedSub(v47 + 3, 1u) )
                                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
                            }
                            v52 = v58.pn.pi_;
                            if ( v58.pn.pi_ )
                            {
                              if ( !_InterlockedSub(&v58.pn.pi_->use_count_, 1u) )
                              {
                                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base + 2))(v52);
                                if ( !_InterlockedSub(&v52->weak_count_, 1u) )
                                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base
                                   + 3))(v52);
                              }
                            }
                          }
                          if ( !_InterlockedSub(v47 + 2, 1u) )
                          {
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
                            if ( !_InterlockedSub(v47 + 3, 1u) )
                              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
                          }
                          break;
                        }
                      }
                    }
                  }
                }
                v53 = item.pn.pi_;
                if ( item.pn.pi_ )
                {
                  if ( !_InterlockedSub(&item.pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::weak_ptr<RBX::LogService>::element_type *, boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base
                     + 2))(
                      v53,
                      logService.px,
                      logService.pn.pi_);
                    if ( !_InterlockedSub(&v53->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 3))(v53);
                  }
                }
                goto LABEL_113;
              }
            }
            else
            {
              if ( v24 )
              {
                (*(void (__fastcall **)(char *))(v24 + 16))(v19 + 40);
                *((_QWORD *)v19 + 4) = 0;
              }
              std::string::basic_string(v19 + 40, v23);
              *((_QWORD *)v19 + 4) = &xmmword_29F1EE8;
              if ( (v54[0].m_capacity & 1) == 0 )
                goto LABEL_49;
            }
            operator delete((void *)v54[1].m_capacity);
            goto LABEL_49;
          }
        }
        operator delete((void *)v54[1].m_capacity);
        goto LABEL_41;
      }
    }
    operator delete((void *)v54[1].m_capacity);
    goto LABEL_29;
  }
}


// Address: 0x1872ba0 | Name: _ZN3RBX10LogService19filterSensitiveKeysERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
int __fastcall RBX::LogService::filterSensitiveKeys(std::string *text)
{
  unsigned __int8 v1; // dl
  unsigned __int64 v2; // rax
  char v3; // bl
  unsigned __int64 v4; // rsi
  bool v5; // r14
  unsigned int v6; // ebp
  unsigned __int64 v7; // r13
  unsigned __int8 v8; // r15
  const unsigned __int16 **v9; // rax
  const unsigned __int16 **v10; // r15
  _BYTE *v11; // r12
  __int64 v12; // rbx
  unsigned __int64 v13; // r12
  _BYTE *v14; // rax
  __int64 v15; // r14
  char *v17; // r15
  __int64 v18; // rdx
  const void *v19; // rbp
  size_t v20; // rdx
  unsigned __int64 v21; // r13
  char *v22; // rax
  char *v23; // rbp
  char *v24; // r14
  __int64 v25; // rdx
  char *v26; // rdi
  size_t v27; // rdx
  char *v28; // rax
  unsigned __int64 v29; // rdi
  __int64 v30; // rdx
  size_t v31; // rdx
  char *v32; // rax
  unsigned __int8 v33; // r8
  _BYTE *i; // r9
  unsigned __int64 v35; // rax
  char *v36; // r12
  __int64 v37; // rbx
  __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // r15
  unsigned __int8 *v42; // r13
  signed __int64 v43; // r15
  char *v44; // rax
  char *v45; // rbp
  signed __int64 v46; // rdx
  void *v47; // rbp
  size_t v48; // rdx
  char *v49; // rax
  char v50; // bl
  unsigned __int64 v51; // rbp
  unsigned __int64 v52; // rbp
  unsigned __int64 v53; // rbp
  unsigned __int64 v54; // rcx
  __int64 v55; // rsi
  unsigned __int64 v56; // r12
  unsigned __int64 v57; // rax
  __int64 v58; // rsi
  unsigned __int64 v59; // r15
  __int64 v60; // rdx
  char *v61; // rax
  unsigned __int64 v62; // rax
  unsigned __int8 v63; // [rsp+8h] [rbp-D0h]
  unsigned __int8 v64; // [rsp+8h] [rbp-D0h]
  bool v65; // [rsp+10h] [rbp-C8h]
  unsigned __int64 v66; // [rsp+10h] [rbp-C8h]
  _BYTE *v67; // [rsp+18h] [rbp-C0h]
  _BYTE *v68; // [rsp+18h] [rbp-C0h]
  _BYTE *v69; // [rsp+20h] [rbp-B8h]
  unsigned __int8 v70; // [rsp+28h] [rbp-B0h] BYREF
  _BYTE s[7]; // [rsp+29h] [rbp-AFh] BYREF
  unsigned __int64 v72; // [rsp+30h] [rbp-A8h]
  void *ptr; // [rsp+38h] [rbp-A0h]
  int c; // [rsp+44h] [rbp-94h]
  unsigned __int64 v75; // [rsp+48h] [rbp-90h]
  signed __int64 v76; // [rsp+50h] [rbp-88h]
  std::string *v77; // [rsp+58h] [rbp-80h]
  char *v78; // [rsp+60h] [rbp-78h]
  void *v79; // [rsp+68h] [rbp-70h]
  __int64 v80; // [rsp+70h] [rbp-68h]
  __int64 v81; // [rsp+78h] [rbp-60h]
  _OWORD v82[5]; // [rsp+80h] [rbp-58h] BYREF

  v77 = text;
  std::string::basic_string(&v70, text);
  v1 = v70;
  v2 = (unsigned __int64)v70 >> 1;
  v3 = v70 & 1;
  v4 = v72;
  if ( (v70 & 1) != 0 )
    v2 = v72;
  v5 = (v70 & 1) == 0;
  if ( v2 )
  {
    v6 = 1;
    v7 = 0;
    v8 = v70;
    v9 = __ctype_b_loc();
    v1 = v8;
    v10 = v9;
    do
    {
      v11 = s;
      if ( !v5 )
        v11 = ptr;
      v12 = (unsigned __int8)v11[v7];
      if ( ((*v10)[v12] & 0x100) != 0 )
      {
        if ( (unsigned int)(v12 + 128) <= 0x17F )
          LODWORD(v12) = (*__ctype_tolower_loc())[v12];
        v11[v7] = v12;
        v1 = v70;
        v4 = v72;
      }
      v7 = v6;
      v3 = v1 & 1;
      v5 = (v1 & 1) == 0;
      v13 = v1 >> 1;
      if ( (v1 & 1) != 0 )
        v13 = v4;
      ++v6;
    }
    while ( v13 > v7 );
  }
  else
  {
    v13 = 0;
  }
  v14 = ptr;
  v67 = ptr;
  if ( !v3 )
    v14 = s;
  if ( (__int64)v13 >= 4 )
  {
    v65 = v3 == 0;
    v63 = v1;
    v17 = &v14[v13];
    v18 = v13;
    v69 = v14;
    v19 = v14;
    LODWORD(v15) = 0;
    do
    {
      v20 = v18 - 3;
      if ( !v20 )
        break;
      v21 = v4;
      v22 = (char *)memchr(v19, 104, v20);
      if ( !v22 )
        break;
      v23 = v22;
      if ( *(_DWORD *)v22 == 1886680168 )
      {
        if ( v22 == v17 )
          break;
        v24 = (char *)(v22 - v69);
        if ( v22 - v69 == -1 || v13 < (unsigned __int64)v24 )
          goto LABEL_19;
        v25 = v17 - v22;
        if ( v17 - v22 < 6 )
        {
LABEL_42:
          v30 = v17 - v23;
          if ( v17 - v23 >= 6 )
          {
            while ( 1 )
            {
              v31 = v30 - 5;
              if ( !v31 )
                break;
              v32 = (char *)memchr(v23, 114, v31);
              if ( !v32 )
                break;
              if ( !(*(_DWORD *)v32 ^ 0x63786272 | *((unsigned __int16 *)v32 + 2) ^ 0x6E64) )
              {
                if ( v32 == v17 )
                  goto LABEL_19;
                v29 = v32 - v69;
                if ( v32 - v69 == -1 )
                  goto LABEL_19;
                goto LABEL_50;
              }
              v23 = v32 + 1;
              v30 = v17 - (v32 + 1);
              if ( v30 < 6 )
                goto LABEL_19;
            }
          }
          goto LABEL_19;
        }
        v26 = v22;
        while ( 1 )
        {
          v27 = v25 - 5;
          if ( !v27 )
            goto LABEL_41;
          v28 = (char *)memchr(v26, 114, v27);
          if ( !v28 )
            goto LABEL_41;
          if ( !(*(_DWORD *)v28 ^ 0x6C626F72 | *((unsigned __int16 *)v28 + 2) ^ 0x786F) )
            break;
          v26 = v28 + 1;
          v25 = v17 - (v28 + 1);
          if ( v25 < 6 )
            goto LABEL_41;
        }
        if ( v28 == v17 || (v29 = v28 - v69, v28 - v69 == -1) )
        {
LABEL_41:
          if ( v13 < (unsigned __int64)v24 )
            goto LABEL_19;
          goto LABEL_42;
        }
LABEL_50:
        memset(v82, 0, 32);
        LODWORD(v15) = 0;
        if ( v29 >= v13 )
          break;
        v78 = (char *)v77 + 1;
        v15 = 0;
        v75 = 0;
        v33 = v63;
        for ( i = v67; ; i = ptr )
        {
          v35 = v33 >> 1;
          if ( v65 )
            i = s;
          else
            v35 = v21;
          v66 = v35;
          v36 = &i[v35];
          v79 = &i[v29];
          v76 = v35 - v29;
          v37 = 0;
          v38 = 0;
          v39 = -1;
          v64 = v33;
          v68 = i;
          v81 = v15;
          do
          {
            v40 = *((_QWORD *)v82 + v37);
            if ( v40 < v29 && v40 != -1 )
            {
              v69 = (_BYTE *)v39;
              v41 = *((unsigned __int8 *)&kStartWords + 24 * v37);
              if ( (v41 & 1) != 0 )
              {
                v42 = (unsigned __int8 *)*((_QWORD *)&kStartWords + 3 * v37 + 2);
                v43 = *((_QWORD *)&kStartWords + 3 * v37 + 1);
              }
              else
              {
                v43 = v41 >> 1;
                v42 = (unsigned __int8 *)&kStartWords + 24 * v37 + 1;
              }
              v40 = -1;
              if ( v66 >= v29 )
              {
                v40 = v29;
                if ( v43 )
                {
                  v80 = v38;
                  v44 = v36;
                  v45 = v36;
                  if ( v76 >= v43 )
                  {
                    c = *v42;
                    v46 = v76;
                    v47 = v79;
                    while ( 1 )
                    {
                      v48 = v46 - v43 + 1;
                      if ( !v48 )
                      {
LABEL_70:
                        v44 = v36;
                        v45 = v36;
                        v33 = v64;
                        i = v68;
                        goto LABEL_74;
                      }
                      v49 = (char *)memchr(v47, c, v48);
                      if ( !v49 )
                      {
                        v44 = v36;
                        v45 = v36;
                        goto LABEL_73;
                      }
                      v45 = v49;
                      if ( !memcmp(v49, v42, v43) )
                        break;
                      v47 = v45 + 1;
                      v46 = v36 - (_BYTE *)v47;
                      if ( v36 - (_BYTE *)v47 < v43 )
                        goto LABEL_70;
                    }
                    v44 = v45;
LABEL_73:
                    v33 = v64;
                    i = v68;
                  }
LABEL_74:
                  v40 = v44 - i;
                  if ( v45 == v36 )
                    v40 = -1;
                  v38 = v80;
                }
              }
              *((_QWORD *)v82 + v37) = v40;
              v15 = v81;
              v39 = (unsigned __int64)v69;
            }
            if ( v39 == -1 || v40 < v39 && v40 != -1 )
            {
              v39 = v40;
              v38 = v37;
            }
            ++v37;
          }
          while ( v37 != 4 );
          if ( v39 == -1 )
            break;
          v50 = v38;
          v51 = *((unsigned __int8 *)&kStartWords + 24 * v38);
          if ( (v51 & 1) != 0 )
            v52 = *((_QWORD *)&kStartWords + 3 * v38 + 1);
          else
            v52 = v51 >> 1;
          v53 = v39 + v52;
          v54 = v53;
          v55 = 0x400004100000000LL;
          v56 = v75;
          if ( v53 < v66 )
          {
            v54 = v53;
            do
            {
              v57 = (unsigned __int8)i[v54];
              if ( v57 <= 0x3A && _bittest64(&v55, v57) )
                break;
              ++v54;
            }
            while ( v54 < v66 );
          }
          if ( (*(_BYTE *)v77 & 1) != 0 )
          {
            v61 = (char *)*((_QWORD *)v77 + 2);
            v58 = (__int64)&v61[v53 - v75];
            v59 = v54;
            v60 = (__int64)&v61[v54 - v75];
          }
          else
          {
            v58 = (__int64)v77 + v53 - v75 + 1;
            v59 = v54;
            v60 = (__int64)v77 + v54 - v75 + 1;
            v61 = v78;
          }
          std::string::erase(v77, v58 - (_QWORD)v61, v60 - v58);
          LODWORD(v15) = v15 | (1 << v50);
          v33 = v70;
          v62 = (unsigned __int64)v70 >> 1;
          v3 = v70 & 1;
          v65 = (v70 & 1) == 0;
          v21 = v72;
          if ( (v70 & 1) != 0 )
            v62 = v72;
          if ( v59 >= v62 )
            goto LABEL_20;
          v29 = v59;
          v75 = v59 + v56 - v53;
        }
        if ( (v33 & 1) != 0 )
          goto LABEL_21;
        return v15;
      }
      v19 = v22 + 1;
      v18 = v17 - (v22 + 1);
    }
    while ( v18 >= 4 );
  }
  else
  {
LABEL_19:
    LODWORD(v15) = 0;
  }
LABEL_20:
  if ( v3 )
LABEL_21:
    operator delete(ptr);
  return v15;
}


// Address: 0x1873180 | Name: _ZN3RBX10LogService15filterFilePathsERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LogService::filterFilePaths(std::string *text)
{
  unsigned __int64 v2; // rax
  char *v3; // r14
  char *v4; // r8
  unsigned __int64 v5; // rax
  char *v6; // rsi
  unsigned __int64 v7; // rdx
  char *v8; // rax
  char *v9; // rdi
  __int64 i; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  __int128 v13; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( !(_BYTE)byte_2A56CD0 && __cxa_guard_acquire(&byte_2A56CD0) )
  {
    xmmword_2A56CB8 = 0;
    qword_2A56CC8 = 0;
    xmmword_2A56CB8 = 4;
    strcpy((char *)&xmmword_2A56CB8 + 1, "/\\");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A56CB8, &dso_handle);
    __cxa_guard_release(&byte_2A56CD0);
  }
  v2 = *(unsigned __int8 *)text;
  v3 = (char *)text + 1;
  if ( (v2 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)text + 2);
    v5 = *((_QWORD *)text + 1);
  }
  else
  {
    v5 = v2 >> 1;
    v4 = (char *)text + 1;
  }
  if ( (xmmword_2A56CB8 & 1) != 0 )
  {
    v6 = (char *)qword_2A56CC8;
    v7 = *(&xmmword_2A56CB8 + 1);
    if ( !v5 )
      return;
  }
  else
  {
    v7 = (unsigned __int64)xmmword_2A56CB8 >> 1;
    v6 = (char *)&xmmword_2A56CB8 + 1;
    if ( !v5 )
      return;
  }
  if ( v7 )
  {
    v8 = &v4[v5];
    v9 = v4;
    while ( 2 )
    {
      for ( i = 0; i != v7; ++i )
      {
        if ( *v9 == v6[i] )
        {
          if ( v9 != v8 && v9 - v4 != -1 )
          {
            if ( !(_BYTE)byte_2A56D18 && __cxa_guard_acquire(&byte_2A56D18) )
            {
              std::locale::locale(&stru_2A56CD8.__traits_.__loc_);
              stru_2A56CD8.__traits_.__ct_ = (const std::ctype<char> *)std::locale::use_facet(
                                                                         &stru_2A56CD8.__traits_.__loc_,
                                                                         &std::ctype<char>::id);
              stru_2A56CD8.__traits_.__col_ = (const std::collate<char> *)std::locale::use_facet(
                                                                            &stru_2A56CD8.__traits_.__loc_,
                                                                            &std::collate<char>::id);
              stru_2A56CD8.__start_ = 0;
              *(_OWORD *)&stru_2A56CD8.__flags_ = 0;
              stru_2A56CD8.__end_ = 0;
              std::basic_regex<char,std::regex_traits<char>>::__parse<char const*>(
                &stru_2A56CD8,
                "(^| |,|'|\\\")(/\\w|\\w\\:|\\\\\\\\\\w)(\\w*(\\\\|/|..(/|\\\\)|.(/|\\\\)|-))+",
                "");
              __cxa_atexit(
                (void (*)(void *))std::basic_regex<char,std::regex_traits<char>>::~basic_regex,
                &stru_2A56CD8,
                &dso_handle);
              __cxa_guard_release(&byte_2A56D18);
            }
            v13 = 0;
            ptr = 0;
            v11 = *(unsigned __int8 *)text;
            if ( (v11 & 1) != 0 )
            {
              v3 = (char *)*((_QWORD *)text + 2);
              v12 = *((_QWORD *)text + 1);
            }
            else
            {
              v12 = v11 >> 1;
            }
            std::regex_replace<std::back_insert_iterator<std::string>,std::__wrap_iter<char const*>,std::regex_traits<char>,char>(
              (std::back_insert_iterator<std::string >)&v13,
              (std::__wrap_iter<const char *>)v3,
              (std::__wrap_iter<const char *>)&v3[v12],
              &stru_2A56CD8,
              "$1",
              std::__1::regex_constants::match_flag_type::match_default);
            if ( (*(_BYTE *)text & 1) != 0 )
            {
              **((_BYTE **)text + 2) = 0;
              *((_QWORD *)text + 1) = 0;
            }
            else
            {
              *(_WORD *)text = 0;
            }
            std::string::reserve(text, 0);
            *((_QWORD *)text + 2) = ptr;
            *(_OWORD *)text = v13;
          }
          return;
        }
      }
      if ( ++v9 != v8 )
        continue;
      break;
    }
  }
}


// Address: 0x1873480 | Name: _ZN3RBXL20playerNoLongerActiveEN5boost8weak_ptrINS_6PlayerEEE
__int64 __fastcall RBX::playerNoLongerActive(boost::weak_ptr<RBX::Player> p)
{
  unsigned int v1; // ebp
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett

  v2 = (volatile signed __int32 *)*((_QWORD *)p.px + 1);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        if ( *(_QWORD *)p.px && *(_QWORD *)(*(_QWORD *)p.px + 88LL) )
        {
          v1 = 0;
          goto LABEL_8;
        }
        goto LABEL_12;
      }
    }
  }
  v2 = 0;
LABEL_12:
  LOBYTE(v1) = 1;
  if ( v2 )
  {
LABEL_8:
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v2 + 16LL))(
        v2,
        p.pn.pi_);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  return v1;
}


// Address: 0x1873500 | Name: _ZN3RBX23httpRequestTypeToStringENS_15HttpRequestTypeE
RBX *__fastcall RBX::httpRequestTypeToString(RBX *this, RBX::HttpRequestType a2)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *(_BYTE *)this = 14;
  *(_QWORD *)((char *)this + 1) = 0x6E776F6E6B6E55LL;
  switch ( a2 )
  {
    case RBX::HttpRequestType::Http_RequestDefault:
      std::string::assign(this, "Default");
      break;
    case RBX::HttpRequestType::Http_RequestDataStore:
      std::string::assign(this, "DataStore");
      break;
    case RBX::HttpRequestType::Http_RequestMarketplaceService:
      std::string::assign(this, "MarketplaceService");
      break;
    case RBX::HttpRequestType::Http_RequestHttpService:
      std::string::assign(this, "HttpService");
      break;
    case RBX::HttpRequestType::Http_RequestContentProvider:
      std::string::assign(this, "ContentProvider");
      break;
    case RBX::HttpRequestType::Http_RequestGamePassService:
      std::string::assign(this, "GamePassService");
      break;
    case RBX::HttpRequestType::Http_RequestInsertService:
      std::string::assign(this, "InsertService");
      break;
    case RBX::HttpRequestType::Http_RequestPlayers:
      std::string::assign(this, "Players");
      break;
    case RBX::HttpRequestType::Http_RequestAssetService:
      std::string::assign(this, "AssetService");
      break;
    case RBX::HttpRequestType::Http_RequestAdService:
      std::string::assign(this, "AdService");
      break;
    case RBX::HttpRequestType::Http_RequestGroupService:
      std::string::assign(this, "GroupService");
      break;
    case RBX::HttpRequestType::Http_RequestPointsService:
      std::string::assign(this, "PointsService");
      break;
    case RBX::HttpRequestType::Http_RequestTeleportService:
      std::string::assign(this, "TeleportService");
      break;
    case RBX::HttpRequestType::Http_RequestBadgeService:
      std::string::assign(this, "BadgeService");
      break;
    case RBX::HttpRequestType::Http_RequestSoundService:
      std::string::assign(this, "SoundService");
      break;
    case RBX::HttpRequestType::Http_RequestChat:
      std::string::assign(this, "Chat");
      break;
    case RBX::HttpRequestType::Http_RequestAvatar:
      std::string::assign(this, "Avatar");
      break;
    case RBX::HttpRequestType::Http_RequestScriptContext:
      std::string::assign(this, "ScriptContext");
      break;
    case RBX::HttpRequestType::Http_RequestFriendService:
      std::string::assign(this, "FriendService");
      break;
    case RBX::HttpRequestType::Http_RequestPresence:
      std::string::assign(this, "Presence");
      break;
    case RBX::HttpRequestType::Http_RequestGames:
      std::string::assign(this, "Games");
      break;
    case RBX::HttpRequestType::Http_RequestChatV2:
      std::string::assign(this, "ChatV2");
      break;
    case RBX::HttpRequestType::Http_RequestAnalytics:
      std::string::assign(this, "Analytics");
      break;
    case RBX::HttpRequestType::Http_RequestSocialService:
      std::string::assign(this, "SocialService");
      break;
    case RBX::HttpRequestType::Http_RequestLocalization:
      std::string::assign(this, "Localization");
      break;
    case RBX::HttpRequestType::Http_RequestAnalyticsService:
      std::string::assign(this, "AnalyticsService");
      break;
    case RBX::HttpRequestType::Http_RequestWebSocket:
      std::string::assign(this, "WebSocket");
      break;
    default:
      return this;
  }
  return this;
}


// Address: 0x1873770 | Name: _ZN3RBX10LogService16filterHttpResultElN5boost10shared_ptrINS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
RBX::LogService *__fastcall RBX::LogService::filterHttpResult(
        RBX::LogService *this,
        int64_t userId,
        boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > resultTable)
{
  const __m128i *pi; // r15
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbp
  unsigned __int64 px; // rsi
  __int64 ***v9; // rax
  __int64 **i; // rbx
  unsigned __int64 v11; // rax
  int (**v12)(void); // rdi
  char *v13; // rbp
  const RBX::Reflection::Type *v14; // rbx
  unsigned __int8 *v15; // rbp
  size_t v16; // rdx
  char v17; // bl
  char *v18; // rsi
  __int64 v19; // rax
  __m128i si128; // xmm0
  size_t v21; // rdx
  unsigned __int64 v22; // rsi
  bool v23; // r12
  __int64 v24; // rcx
  char *v25; // rsi
  __int64 v26; // rcx
  __m128i v27; // xmm0
  __int64 **j; // r15
  unsigned __int64 v29; // rax
  char v30; // cl
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rsi
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // rsi
  char *v35; // rbp
  _QWORD *v36; // rbp
  __int64 v37; // rax
  void (__fastcall **v38)(__int64, __int64); // rax
  _QWORD *v39; // rbx
  __int64 v40; // rax
  __int128 s2; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v44[2]; // [rsp+20h] [rbp-48h] BYREF

  pi = (const __m128i *)resultTable.pn.pi_;
  v6 = *(_QWORD *)(userId + 520);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( (v6 & (v6 - 1)) != 0 )
    {
      px = (unsigned __int64)resultTable.px;
      if ( (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)v6 <= resultTable.px )
        px = (unsigned __int64)resultTable.px % v6;
    }
    else
    {
      px = (unsigned __int64)resultTable.px & v7;
    }
    v9 = *(__int64 ****)(*(_QWORD *)(userId + 512) + 8 * px);
    if ( v9 )
    {
      for ( i = *v9; i; i = (__int64 **)*i )
      {
        v11 = (unsigned __int64)i[1];
        if ( (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)v11 == resultTable.px )
        {
          if ( i[2] == (__int64 *)resultTable.px )
            goto LABEL_72;
        }
        else if ( (v6 & v7) != 0 )
        {
          if ( v11 >= v6 )
            v11 %= v6;
          if ( v11 != px )
            break;
        }
        else if ( (v7 & v11) != px )
        {
          break;
        }
      }
    }
  }
  v12 = resultTable.pn.pi_->_vptr$sp_counted_base;
  HIDWORD(s2) = 0;
  ptr = 0;
  LOBYTE(s2) = 22;
  *(_QWORD *)((char *)&s2 + 1) = 0x5474736575716552LL;
  *(_DWORD *)((char *)&s2 + 9) = (_DWORD)&unk_657079;
  v13 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v12,
                  &s2);
  v14 = (const RBX::Reflection::Type *)*((_QWORD *)v13 + 3);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v14 )
  {
    v15 = 0;
    if ( (s2 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_20;
  }
  v19 = *((_QWORD *)v13 + 4);
  v15 = (unsigned __int8 *)(v13 + 40);
  if ( !v19 )
    v15 = 0;
  if ( (s2 & 1) != 0 )
LABEL_20:
    operator delete(ptr);
LABEL_21:
  if ( !v15 )
  {
    si128 = 0;
LABEL_109:
    *(__m128i *)&this->_vptr$EventSource = si128;
    return this;
  }
  if ( RBX::Network::Server::serverIsPresent((const RBX::Instance *)userId, 1) )
  {
    *((_QWORD *)&s2 + 1) = 0;
    ptr = 0;
    LOBYTE(s2) = 14;
    *(_QWORD *)((char *)&s2 + 1) = 0x6E776F6E6B6E55LL;
    std::string::assign(&s2, "HttpService");
    v16 = (unsigned __int64)*v15 >> 1;
    if ( (*v15 & 1) != 0 )
      v16 = *((_QWORD *)v15 + 1);
    v17 = s2;
    if ( (s2 & 1) != 0 )
    {
      if ( v16 == *((_QWORD *)&s2 + 1) )
      {
LABEL_27:
        if ( (s2 & 1) != 0 )
          v18 = (char *)ptr;
        else
          v18 = (char *)&s2 + 1;
        if ( (*v15 & 1) == 0 )
        {
          v23 = 1;
          if ( v16 )
          {
            v24 = 0;
            while ( v15[v24 + 1] == v18[v24] )
            {
              if ( (unsigned __int64)*v15 >> 1 == ++v24 )
                goto LABEL_69;
            }
            v23 = 0;
          }
          goto LABEL_69;
        }
        if ( v16 )
        {
          v23 = memcmp(*((const void **)v15 + 2), v18, v16) == 0;
          if ( (v17 & 1) == 0 )
            goto LABEL_71;
LABEL_70:
          operator delete(ptr);
          goto LABEL_71;
        }
        v23 = 1;
        if ( (s2 & 1) != 0 )
          goto LABEL_70;
LABEL_71:
        if ( v23 )
          goto LABEL_72;
        boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
        if ( *(_QWORD *)(pi->m128i_i64[0] + 16) )
        {
          for ( j = *(__int64 ***)(*(_QWORD *)(pi->m128i_i64[0] + 40) + 8LL * *(_QWORD *)(pi->m128i_i64[0] + 8));
                j;
                j = (__int64 **)*j )
          {
            v29 = (unsigned __int64)*((unsigned __int8 *)j + 16) >> 1;
            v30 = (_BYTE)j[2] & 1;
            v31 = (unsigned __int64)j[3];
            v32 = v31;
            if ( !v30 )
              v32 = (unsigned __int64)*((unsigned __int8 *)j + 16) >> 1;
            if ( v32 == 6 )
            {
              if ( !(unsigned int)std::string::compare(j + 2, 0, -1, "Method", 6) )
                goto LABEL_96;
              v31 = (unsigned __int64)j[3];
              v30 = (_BYTE)j[2] & 1;
              v29 = (unsigned __int64)*((unsigned __int8 *)j + 16) >> 1;
            }
            v33 = v31;
            if ( !v30 )
              v33 = v29;
            if ( v33 == 11 )
            {
              if ( !(unsigned int)std::string::compare(j + 2, 0, -1, "RequestType", 11) )
                goto LABEL_96;
              v31 = (unsigned __int64)j[3];
              v30 = (_BYTE)j[2] & 1;
              v29 = (unsigned __int64)*((unsigned __int8 *)j + 16) >> 1;
            }
            v34 = v31;
            if ( !v30 )
              v34 = v29;
            if ( v34 == 6 )
            {
              if ( !(unsigned int)std::string::compare(j + 2, 0, -1, "Status", 6) )
                goto LABEL_96;
              v31 = (unsigned __int64)j[3];
              v30 = (_BYTE)j[2] & 1;
              v29 = (unsigned __int64)*((unsigned __int8 *)j + 16) >> 1;
            }
            if ( v30 )
              v29 = v31;
            if ( v29 == 4 && !(unsigned int)std::string::compare(j + 2, 0, -1, "Time", 4) )
            {
LABEL_96:
              v36 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      v44[0],
                      j + 2);
              v36[3] = j[5];
              if ( v36 + 3 != j + 5 )
              {
                v37 = v36[4];
                if ( v37 )
                {
                  (*(void (__fastcall **)(_QWORD *))(v37 + 16))(v36 + 5);
                  v36[4] = 0;
                }
                v38 = (void (__fastcall **)(__int64, __int64))j[6];
                if ( v38 )
                {
                  (*v38)((__int64)(j + 7), (__int64)(v36 + 5));
                  v36[4] = j[6];
                }
              }
              continue;
            }
            s2 = 0;
            ptr = 0;
            v35 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                            v44[0],
                            j + 2);
            *((_QWORD *)v35 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
            rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
              (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v35 + 32),
              (std::string *)&s2);
            if ( (s2 & 1) != 0 )
              operator delete(ptr);
          }
        }
        s2 = 0;
        ptr = 0;
        strcpy((char *)&s2, "\nHiden");
        v39 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                v44[0],
                &s2);
        v39[3] = RBX::Reflection::Type::getSingleton<bool>();
        if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
        {
          *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
          qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
          __cxa_guard_release(&byte_29F1F20);
        }
        v40 = v39[4];
        if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v40 == &xmmword_29F1F08 )
        {
          *((_BYTE *)v39 + 40) = 1;
          if ( (s2 & 1) == 0 )
            goto LABEL_108;
        }
        else
        {
          if ( v40 )
          {
            (*(void (__fastcall **)(_QWORD *))(v40 + 16))(v39 + 5);
            v39[4] = 0;
          }
          *((_BYTE *)v39 + 40) = 1;
          v39[4] = &xmmword_29F1F08;
          if ( (s2 & 1) == 0 )
            goto LABEL_108;
        }
        operator delete(ptr);
LABEL_108:
        si128 = _mm_load_si128((const __m128i *)v44);
        goto LABEL_109;
      }
    }
    else if ( v16 == (unsigned __int64)(unsigned __int8)s2 >> 1 )
    {
      goto LABEL_27;
    }
LABEL_40:
    v23 = 0;
    if ( (v17 & 1) == 0 )
      goto LABEL_71;
    goto LABEL_70;
  }
  if ( !*(_BYTE *)(userId + 552) )
  {
    *((_QWORD *)&s2 + 1) = 0;
    ptr = 0;
    LOBYTE(s2) = 14;
    *(_QWORD *)((char *)&s2 + 1) = 0x6E776F6E6B6E55LL;
    std::string::assign(&s2, "Default");
    v21 = (unsigned __int64)*v15 >> 1;
    if ( (*v15 & 1) != 0 )
      v21 = *((_QWORD *)v15 + 1);
    v17 = s2;
    if ( (s2 & 1) != 0 )
      v22 = *((_QWORD *)&s2 + 1);
    else
      v22 = (unsigned __int64)(unsigned __int8)s2 >> 1;
    v23 = 1;
    if ( v21 != v22 )
      goto LABEL_69;
    if ( (s2 & 1) != 0 )
      v25 = (char *)ptr;
    else
      v25 = (char *)&s2 + 1;
    if ( (*v15 & 1) != 0 )
    {
      if ( v21 )
      {
        v23 = memcmp(*((const void **)v15 + 2), v25, v21) != 0;
        if ( (v17 & 1) != 0 )
          goto LABEL_70;
        goto LABEL_71;
      }
    }
    else if ( v21 )
    {
      v26 = 0;
      while ( v15[v26 + 1] == v25[v26] )
      {
        if ( (unsigned __int64)*v15 >> 1 == ++v26 )
          goto LABEL_40;
      }
LABEL_69:
      if ( (v17 & 1) == 0 )
        goto LABEL_71;
      goto LABEL_70;
    }
    goto LABEL_40;
  }
LABEL_72:
  v27 = _mm_loadu_si128(pi);
  pi->m128i_i64[1] = 0;
  *(__m128i *)&this->_vptr$EventSource = v27;
  pi->m128i_i64[0] = 0;
  return this;
}


// Address: 0x1873e90 | Name: _ZN3RBX10LogService30raiseServerEventFromHttpResultEN5boost10shared_ptrINS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEENS2_INS_6PlayerEEE
void __fastcall RBX::LogService::raiseServerEventFromHttpResult(
        RBX::LogService *this,
        boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > httpResult,
        boost::shared_ptr<RBX::Player> player)
{
  const RBX::Player **pi; // r12
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *UserID; // rax
  size_t bucket_count; // rcx
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v6; // rdx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v7; // kr00_16
  volatile signed __int32 *v8; // rbx
  const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions *v9; // r8
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v10; // rdx
  boost::detail::sp_counted_base *v11; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v12; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > args; // [rsp+18h] [rbp-50h] BYREF
  __int64 resultTable; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v15; // [rsp+30h] [rbp-38h]
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+38h] [rbp-30h] BYREF

  pi = (const RBX::Player **)httpResult.pn.pi_;
  UserID = (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)RBX::Player::getUserID((const RBX::Player *)httpResult.pn.pi_->_vptr$sp_counted_base);
  resultTable = *(_QWORD *)&httpResult.px->table_.current_;
  bucket_count = httpResult.px->table_.bucket_count_;
  v15 = (volatile signed __int32 *)bucket_count;
  if ( bucket_count )
    _InterlockedAdd((volatile signed __int32 *)(bucket_count + 8), 1u);
  v6.pn.pi_ = (boost::detail::sp_counted_base *)&resultTable;
  v6.px = UserID;
  RBX::LogService::filterHttpResult((RBX::LogService *)&v12, (int64_t)this, v6);
  v7 = v12;
  v12 = 0;
  v8 = v15;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress(*pi);
  args = v7;
  if ( v7.pn.pi_ )
    _InterlockedAdd(&v7.pn.pi_->use_count_, 1u);
  v12.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&RemoteAddressAsRbxAddress;
  LODWORD(v12.pn.pi_) = 0;
  v10.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&args;
  v10.pn.pi_ = (boost::detail::sp_counted_base *)&v12;
  RBX::Reflection::RemoteEventDesc<RBX::LogService,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),rbx::remote_signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,rbx::remote_signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)> RBX::LogService::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::LogService,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),rbx::remote_signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,rbx::remote_signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> RBX::LogService::*> *)qword_2861300,
    this,
    v10,
    v9);
  v11 = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  if ( v7.pn.pi_ && !_InterlockedSub(&v7.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7.pn.pi_->_vptr$sp_counted_base + 2))(v7.pn.pi_);
    if ( !_InterlockedSub(&v7.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7.pn.pi_->_vptr$sp_counted_base + 3))(v7.pn.pi_);
  }
}


// Address: 0x1874080 | Name: _ZN3RBX10LogService35runCallbackIfPlayerHasConsoleAccessEN5boost10shared_ptrINS_6PlayerEEENS1_8functionIFvvEEEb
void __fastcall RBX::LogService::runCallbackIfPlayerHasConsoleAccess(
        RBX::LogService *this,
        boost::shared_ptr<RBX::Player> p,
        bool cache)
{
  boost::detail::sp_counted_base *pi; // r12
  RBX::DataModel *v5; // rax
  RBX::DataModel *v6; // rbx
  int64_t UserID; // rax
  boost::detail::function::vtable_base *v8; // rax
  boost::weak_ptr<RBX::LogService> v9; // rdx
  boost::arg<1> v10; // r8
  boost::arg<2> v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v16; // rdi
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v18; // rdi
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  _QWORD *v20; // r14
  __int64 v21; // rbx
  void **v22; // rbp
  boost::_bi::bind_t<void,void (*)(boost::function<void ()>,boost::weak_ptr<RBX::LogService>,std::string *,std::exception *),boost::_bi::list4<boost::_bi::value<boost::function<void ()> >,boost::_bi::value<boost::weak_ptr<RBX::LogService> >,boost::arg<1>,boost::arg<2> > > v23; // [rsp+0h] [rbp-158h] BYREF
  boost::function<void (std::string *,std::exception *)>_0 v24; // [rsp+38h] [rbp-120h] BYREF
  _BYTE v25[16]; // [rsp+58h] [rbp-100h] BYREF
  void *ptr; // [rsp+68h] [rbp-F0h]
  boost::_bi::bind_t<void,void (*)(boost::function<void ()>,boost::weak_ptr<RBX::LogService>,std::string *,std::exception *),boost::_bi::list4<boost::_bi::value<boost::function<void ()> >,boost::_bi::value<boost::weak_ptr<RBX::LogService> >,boost::arg<1>,boost::arg<2> > > v27; // [rsp+70h] [rbp-E8h] BYREF
  _DWORD v28[6]; // [rsp+A8h] [rbp-B0h] BYREF
  char v29; // [rsp+C0h] [rbp-98h]
  void *v30; // [rsp+D0h] [rbp-88h]
  __int64 v31; // [rsp+E8h] [rbp-70h]
  __int64 v32; // [rsp+F0h] [rbp-68h]
  __int128 v33; // [rsp+100h] [rbp-58h]
  char v34; // [rsp+110h] [rbp-48h]
  void *v35; // [rsp+120h] [rbp-38h]

  if ( *(_QWORD *)p.px )
  {
    pi = p.pn.pi_;
    v5 = RBX::DataModel::get(this);
    if ( v5 )
    {
      v6 = v5;
      UserID = RBX::Player::getUserID(*(const RBX::Player **)p.px);
      ApiUsersUrlConstruction::constructCanManageUrl(
        (ApiUsersUrlConstruction *)v25,
        UserID,
        ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v6 + 230) + 4LL) - (unsigned int)*((_QWORD *)v6 + 230)) << 32)
      | (**((_DWORD **)v6 + 230) - (unsigned int)*((_QWORD *)v6 + 230)));
      RBX::Http::Http((RBX::Http *)v28, (const std::string *)v25, RBX::HttpRequestType::Http_RequestDefault);
      if ( (v25[0] & 1) != 0 )
        operator delete(ptr);
      if ( cache )
        v28[0] = 2;
      v23.l_.a1_.t_.vtable = 0;
      v8 = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
      if ( pi->_vptr$sp_counted_base )
      {
        v23.l_.a1_.t_.vtable = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
        if ( ((unsigned __int8)v8 & 1) != 0 )
          v23.l_.a1_.t_.functor = *(boost::detail::function::function_buffer *)&pi->use_count_;
        else
          (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFFELL))(
            &pi->use_count_,
            &v23.l_.a1_.t_.functor,
            0);
      }
      RBX::weak_from<RBX::LogService>(this);
      v9.px = (boost::weak_ptr<RBX::LogService>::element_type *)&v23.l_;
      v9.pn.pi_ = (boost::detail::sp_counted_base *)&v23.l_.a2_;
      boost::bind<void,boost::function<void ()(void)>,boost::weak_ptr<RBX::LogService>,std::string *,std::exception *,boost::function<void ()(void)>,boost::weak_ptr<RBX::LogService>,boost::arg<1>,boost::arg<2>>(
        &v27,
        RBX::LogService::handleCanManageResponse,
        *(boost::function<void ()>_0 *)&v23.f_,
        v9,
        v10,
        v11);
      boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(boost::function<void ()(void)>,boost::weak_ptr<RBX::LogService>,std::string *,std::exception *),boost::_bi::list4<boost::_bi::value<boost::function<void ()(void)>>,boost::_bi::value<boost::weak_ptr<RBX::LogService>>,boost::arg<1>,boost::arg<2>>>>(
        &v24,
        v23,
        (boost::enable_if_c<true,int>::type)&v27);
      RBX::Http::get((RBX::Http *)v28, (__int64 *)&v24, 0, v12, v13, v14);
      if ( v24.vtable )
      {
        if ( ((__int64)v24.vtable & 1) == 0 )
        {
          v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v24.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v15 )
            v15(&v24.functor, &v24.functor, 2);
        }
        v24.vtable = 0;
      }
      v16 = v27.l_.a2_.t_.pn.pi_;
      if ( v27.l_.a2_.t_.pn.pi_ && !_InterlockedSub(&v27.l_.a2_.t_.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      if ( v27.l_.a1_.t_.vtable )
      {
        if ( ((__int64)v27.l_.a1_.t_.vtable & 1) == 0 )
        {
          v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v27.l_.a1_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v17 )
            v17(&v27.l_.a1_.t_.functor, &v27.l_.a1_.t_.functor, 2);
        }
        v27.l_.a1_.t_.vtable = 0;
      }
      v18 = v23.l_.a2_.t_.pn.pi_;
      if ( v23.l_.a2_.t_.pn.pi_ && !_InterlockedSub(&v23.l_.a2_.t_.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
      if ( v23.l_.a1_.t_.vtable )
      {
        if ( ((__int64)v23.l_.a1_.t_.vtable & 1) == 0 )
        {
          v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v23.l_.a1_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v19 )
            v19(&v23.l_.a1_.t_.functor, &v23.l_.a1_.t_.functor, 2);
        }
        v23.l_.a1_.t_.vtable = 0;
      }
      if ( (v34 & 1) != 0 )
        operator delete(v35);
      v20 = (_QWORD *)*((_QWORD *)&v33 + 1);
      if ( *((_QWORD *)&v33 + 1) )
      {
        if ( v32 )
        {
          v21 = v31;
          v22 = *(void ***)(*((_QWORD *)&v33 + 1) + 8 * v31);
          do
          {
            v20[v21] = *v22;
            if ( ((_BYTE)v22[5] & 1) != 0 )
              operator delete(v22[7]);
            if ( ((_BYTE)v22[2] & 1) != 0 )
              operator delete(v22[4]);
            operator delete(v22);
            --v32;
            v22 = (void **)v20[v21];
          }
          while ( v22 );
          v20 = (_QWORD *)*((_QWORD *)&v33 + 1);
        }
        operator delete(v20);
        v33 = 0;
      }
      if ( (v29 & 1) != 0 )
        operator delete(v30);
    }
  }
}


// Address: 0x1874560 | Name: _ZN3RBX10LogService23handleCanManageResponseEN5boost8functionIFvvEEENS1_8weak_ptrIS0_EEPNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEPSt9exception
void __fastcall RBX::LogService::handleCanManageResponse(
        boost::weak_ptr<RBX::LogService> weakLogService,
        std::string *responseString,
        boost::detail::sp_counted_base *exception)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  int (**v6)(void); // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v7; // r12
  const RBX::Reflection::Type *v8; // r13
  boost::detail::sp_counted_base *pi; // r14
  const RBX::Reflection::Type *v10; // r13
  RBX::DataModel *v11; // r15
  int (**v12)(void); // rax
  void (__fastcall *v13)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v15)(boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, __int64); // rax
  boost::function<void ()>_0 a2; // [rsp+0h] [rbp-D8h] BYREF
  boost::arg<1> a1[8]; // [rsp+20h] [rbp-B8h] BYREF
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> v18; // [rsp+28h] [rbp-B0h] BYREF
  const RBX::Reflection::ClassDescriptor *descriptor; // [rsp+38h] [rbp-A0h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > result; // [rsp+40h] [rbp-98h] BYREF
  __int128 v21; // [rsp+50h] [rbp-88h] BYREF
  void *ptr; // [rsp+60h] [rbp-78h]
  boost::function<void (RBX::DataModel *)>_0 v23; // [rsp+68h] [rbp-70h] BYREF
  boost::_bi::bind_t<void,void (*)(RBX::DataModel *,boost::function<void ()>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::function<void ()> > > > v24; // [rsp+88h] [rbp-50h] BYREF

  v3 = *(volatile signed __int32 **)&weakLogService.pn.pi_->use_count_;
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        return;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = weakLogService.pn.pi_->_vptr$sp_counted_base;
    if ( !weakLogService.pn.pi_->_vptr$sp_counted_base )
    {
LABEL_17:
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
          v3,
          weakLogService.pn.pi_,
          responseString,
          exception);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
      return;
    }
    result = 0;
    v21 = 0;
    ptr = 0;
    weakLogService.pn.pi_ = exception;
    if ( !RBX::LuaWebService::parseWebJSONResponseHelper(
            responseString,
            (std::exception *)exception,
            &result,
            (std::string *)&v21) )
      goto LABEL_11;
    *(_OWORD *)&a2.functor.obj_ptr = 0x6500u;
    LOBYTE(a2.vtable) = 18;
    *(boost::detail::function::vtable_base **)((char *)&a2.vtable + 1) = (boost::detail::function::vtable_base *)0x67616E614D6E6143LL;
    weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)0x8B4AD5AF0D5C3B2ELL;
    v7.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                 &result.px->table_,
                 0x8B4AD5AF0D5C3B2ELL,
                 (const std::string *)&a2,
                 (const std::equal_to<std::string > *)&result.px->table_.funcs_[(unsigned __int8)result.px->table_.current_]).node_;
    if ( ((__int64)a2.vtable & 1) != 0 )
      operator delete(*((void **)&a2.functor.data + 1));
    if ( !v7.node_ )
      goto LABEL_11;
    v8 = (const RBX::Reflection::Type *)*((_QWORD *)&v7.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<bool>() != v8 )
      goto LABEL_11;
    v10 = (const RBX::Reflection::Type *)*((_QWORD *)&v7.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<bool>() != v10 )
      RBX::throw_runtime_error("Variant cast failed");
    if ( !v7.node_->value_base_.data_.data_.buf[40] )
      goto LABEL_11;
    v11 = RBX::DataModel::get((RBX::Instance *)v6);
    if ( !v11 )
      goto LABEL_11;
    *(_QWORD *)&a1[0].gap0 = 0;
    v12 = weakLogService.px->_vptr$EventSource;
    if ( weakLogService.px->_vptr$EventSource )
    {
      *(_QWORD *)&a1[0].gap0 = weakLogService.px->_vptr$EventSource;
      if ( ((unsigned __int8)v12 & 1) != 0 )
      {
        descriptor = weakLogService.px->descriptor;
        v18 = weakLogService.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>;
      }
      else
      {
        (*(void (__fastcall **)(boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, _QWORD))((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFFELL))(
          &weakLogService.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
          &v18,
          0);
      }
    }
    boost::bind<void,RBX::DataModel *,boost::function<void ()(void)>,boost::arg<1>,boost::function<void ()(void)>>(
      &v24,
      RBX::wrap,
      (__int64)a1);
    boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(RBX::DataModel *,boost::function<void ()(void)>),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::function<void ()(void)>>>>>(
      &v23,
      (__int64)&v24);
    weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)&v23;
    weakLogService.px = (boost::weak_ptr<RBX::LogService>::element_type *)v11;
    RBX::DataModel::submitTask((boost::shared_ptr<RBX::TaskScheduler::Job>)weakLogService, 1u);
    if ( v23.vtable )
    {
      if ( ((__int64)v23.vtable & 1) == 0 )
      {
        v13 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v23.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v13 )
        {
          weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)&v23.functor;
          v13(&v23.functor, &v23.functor, 2);
        }
      }
      v23.vtable = 0;
    }
    if ( v24.l_.a2_.t_.vtable )
    {
      if ( ((__int64)v24.l_.a2_.t_.vtable & 1) == 0 )
      {
        v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v24.l_.a2_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v14 )
        {
          weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)&v24.l_.a2_.t_.functor;
          v14(&v24.l_.a2_.t_.functor, &v24.l_.a2_.t_.functor, 2);
        }
      }
      v24.l_.a2_.t_.vtable = 0;
    }
    if ( *(_QWORD *)&a1[0].gap0 )
    {
      if ( (a1[0].gap0 & 1) == 0 )
      {
        v15 = *(void (__fastcall **)(boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, __int64))(*(_QWORD *)&a1[0].gap0 & 0xFFFFFFFFFFFFFFFELL);
        if ( v15 )
        {
          weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)&v18;
          v15(&v18, &v18, 2);
        }
      }
      *(_QWORD *)&a1[0].gap0 = 0;
      if ( (v21 & 1) == 0 )
        goto LABEL_13;
    }
    else
    {
LABEL_11:
      if ( (v21 & 1) == 0 )
      {
LABEL_13:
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
        goto LABEL_17;
      }
    }
    operator delete(ptr);
    goto LABEL_13;
  }
}


// Address: 0x1874b10 | Name: _ZN3RBXL4wrapEPNS_9DataModelEN5boost8functionIFvvEEE
void __fastcall RBX::wrap(RBX::DataModel *dm, _QWORD *a2, boost::function<void ()>_0 callback)
{
  _QWORD v3[3]; // [rsp+0h] [rbp-18h] BYREF

  if ( !*a2 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v3, "call to empty boost::function");
    v3[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v3);
  }
  (*(void (__fastcall **)(_QWORD *))((*a2 & 0xFFFFFFFFFFFFFFFELL) + 8))(a2 + 1);
}


// Address: 0x1874b70 | Name: _ZN3RBX10LogService25connectPlayerToServerLogsEN5boost8weak_ptrIS0_EENS2_INS_6PlayerEEE
void __fastcall RBX::LogService::connectPlayerToServerLogs(
        boost::weak_ptr<RBX::LogService> weakLogService,
        boost::weak_ptr<RBX::Player> weakPlayer)
{
  int v2; // r13d
  volatile signed __int32 *px; // r14
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  int (**v6)(void); // rbp
  volatile signed __int32 *v7; // rbx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  int (**v10)(void); // r15
  int (**v11)(void); // r12
  int (**v12)(void); // rdi
  volatile signed __int32 *v13; // rbp
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  const RBX::Player *v16; // rdi
  int v17; // ebx
  char v18; // r15
  bool v19; // zf
  RBX::DataModel *v20; // rax
  const char *v21; // rdx
  int64_t v22; // rax
  const char *v23; // rdx
  volatile signed __int32 *v24; // rdi
  int (*v25)(void); // rax
  int (*v26)(void); // rcx
  __int64 v27; // r12
  int (*v28)(void); // rax
  boost::detail::sp_counted_base *v29; // r13
  int (*v30)(void); // rbp
  __int64 v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r8
  char v35; // [rsp+0h] [rbp-88h] BYREF
  char label[15]; // [rsp+1h] [rbp-87h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  volatile signed __int32 *v38; // [rsp+18h] [rbp-70h]
  int (**v39)(void); // [rsp+20h] [rbp-68h]
  int (**v40)(void); // [rsp+28h] [rbp-60h]
  int (**v41)(void); // [rsp+30h] [rbp-58h]
  int64_t UserID; // [rsp+38h] [rbp-50h]
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+40h] [rbp-48h] BYREF
  RBX::SystemAddress *p_RemoteAddressAsRbxAddress; // [rsp+48h] [rbp-40h] BYREF
  int v45; // [rsp+50h] [rbp-38h]

  px = (volatile signed __int32 *)weakLogService.px->weak_this_.px;
  if ( px )
  {
    v4 = *((_DWORD *)px + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(px + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = weakLogService.px->_vptr$EventSource;
        if ( weakLogService.px->_vptr$EventSource )
        {
          v7 = *(volatile signed __int32 **)&weakLogService.pn.pi_->use_count_;
          if ( v7 )
          {
            v8 = *((_DWORD *)v7 + 2);
            while ( v8 )
            {
              v9 = v8;
              v8 = _InterlockedCompareExchange(v7 + 2, v8 + 1, v8);
              if ( v9 == v8 )
              {
                v10 = weakLogService.pn.pi_->_vptr$sp_counted_base;
                if ( weakLogService.pn.pi_->_vptr$sp_counted_base )
                {
                  v11 = (int (**)(void))v6[48];
                  v12 = weakLogService.pn.pi_->_vptr$sp_counted_base;
                  v38 = v7;
                  UserID = RBX::Player::getUserID((const RBX::Player *)v12);
                  v39 = v6 + 47;
                  if ( v6 + 47 == v11 )
                    goto LABEL_27;
                  v40 = v10;
                  v41 = v6;
                  LOBYTE(v2) = 1;
                  do
                  {
                    v13 = (volatile signed __int32 *)v11[3];
                    if ( v13 )
                    {
                      v14 = *((_DWORD *)v13 + 2);
                      while ( v14 )
                      {
                        v15 = v14;
                        v14 = _InterlockedCompareExchange(v13 + 2, v14 + 1, v14);
                        if ( v15 == v14 )
                        {
                          v16 = (const RBX::Player *)v11[2];
                          if ( !v16 )
                            goto LABEL_23;
                          v17 = 0;
                          v18 = 0;
                          if ( RBX::Player::getUserID(v16) != UserID )
                            goto LABEL_23;
                          goto LABEL_19;
                        }
                      }
                    }
                    v13 = 0;
LABEL_23:
                    v18 = 1;
                    v17 = v2;
                    if ( v13 )
                    {
LABEL_19:
                      if ( !_InterlockedSub(v13 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
                        if ( !_InterlockedSub(v13 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
                      }
                    }
                    if ( !v18 )
                      break;
                    v11 = (int (**)(void))v11[1];
                    v2 = v17;
                  }
                  while ( v39 != v11 );
                  v19 = (v17 & 1) == 0;
                  v7 = v38;
                  v6 = v41;
                  v10 = v40;
                  if ( !v19 )
                  {
LABEL_27:
                    v20 = RBX::DataModel::get((RBX::Instance *)v6);
                    RBX::format(
                      (RBX *)&v35,
                      "%lld",
                      ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v20 + 230) + 4LL)
                                        - (unsigned int)*((_QWORD *)v20 + 230)) << 32)
                    | (**((_DWORD **)v20 + 230) - (unsigned int)*((_QWORD *)v20 + 230)));
                    if ( (v35 & 1) != 0 )
                      v21 = (const char *)ptr;
                    else
                      v21 = label;
                    RBX::Analytics::Event::trackEvent("Game", "SendingServerLogHistory", v21, 0, 0);
                    if ( (v35 & 1) != 0 )
                      operator delete(ptr);
                    v22 = RBX::Player::getUserID((const RBX::Player *)v10);
                    RBX::format((RBX *)&v35, "%lld", v22);
                    if ( (v35 & 1) != 0 )
                      v23 = (const char *)ptr;
                    else
                      v23 = label;
                    weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)"CreatorReadingServerLogs";
                    RBX::Analytics::Event::trackEvent("Game", "CreatorReadingServerLogs", v23, 0, 0);
                    if ( (v35 & 1) != 0 )
                      operator delete(ptr);
                    v6[45] = (int (*)(void))v10;
                    if ( v7 != (volatile signed __int32 *)v6[46] )
                    {
                      _InterlockedAdd(v7 + 3, 1u);
                      v24 = (volatile signed __int32 *)v6[46];
                      if ( v24 && !_InterlockedSub(v24 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
                      v6[46] = (int (*)(void))v7;
                    }
                    _InterlockedAdd(v7 + 3, 1u);
                    v25 = (int (*)(void))operator new(0x20u);
                    *((_QWORD *)v25 + 2) = v10;
                    *((_QWORD *)v25 + 3) = v7;
                    *((_QWORD *)v25 + 1) = v39;
                    v26 = v6[47];
                    *(_QWORD *)v25 = v26;
                    *((_QWORD *)v26 + 1) = v25;
                    v6[47] = v25;
                    v6[49] = (int (*)(void))((char *)v6[49] + 1);
                    RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)v10);
                    if ( v6[40] )
                    {
                      v27 = 0;
                      do
                      {
                        _InterlockedAdd(px + 2, 1u);
                        v28 = v6[37];
                        v29 = (boost::detail::sp_counted_base *)v6;
                        v30 = v6[38];
                        v31 = v27;
                        if ( ((char *)v28 - (char *)v30) >> 6 <= v27 )
                          v31 = v27 - (((char *)v28 - (char *)v29[18]._vptr$sp_counted_base) >> 6);
                        v32 = v31 << 6;
                        std::string::basic_string(&v35, (char *)v30 + v32 + 8);
                        v33 = *(unsigned int *)((char *)v30 + v32);
                        v34 = *(unsigned int *)((char *)v30 + v32 + 56);
                        p_RemoteAddressAsRbxAddress = &RemoteAddressAsRbxAddress;
                        v45 = 0;
                        v6 = (int (**)(void))v29;
                        weakLogService.pn.pi_ = v29;
                        RBX::Reflection::RemoteEventDesc<RBX::LogService,void ()(std::string,RBX::MessageType,int),rbx::remote_signal<void ()(std::string,RBX::MessageType,int)>,rbx::remote_signal<void ()(std::string,RBX::MessageType,int)> RBX::LogService::*>::replicateEvent(
                          &qword_2861148,
                          v29,
                          &v35,
                          v33,
                          v34,
                          &p_RemoteAddressAsRbxAddress);
                        if ( (v35 & 1) != 0 )
                          operator delete(ptr);
                        if ( !_InterlockedSub(px + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
                          if ( !_InterlockedSub(px + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
                        }
                        ++v27;
                      }
                      while ( (int (**)(void))v27 < v29[20]._vptr$sp_counted_base );
                    }
                    v7 = v38;
                  }
                }
                if ( !_InterlockedSub(v7 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::weak_ptr<RBX::Player>::element_type *))(*(_QWORD *)v7 + 16LL))(
                    v7,
                    weakLogService.pn.pi_,
                    weakPlayer.px);
                  if ( !_InterlockedSub(v7 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
                }
                break;
              }
            }
          }
        }
        if ( !_InterlockedSub(px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::weak_ptr<RBX::Player>::element_type *))(*(_QWORD *)px + 16LL))(
            px,
            weakLogService.pn.pi_,
            weakPlayer.px);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
        return;
      }
    }
  }
}


// Address: 0x18750c0 | Name: _ZN3RBX10LogService19executeServerScriptEN5boost8weak_ptrIS0_EENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::LogService::executeServerScript(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v2; // r12
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  const RBX::ServiceProvider *v5; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v7; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ScriptContext *v9; // r15
  const char *v10; // rdx
  _BYTE v11[16]; // [rsp+8h] [rbp-70h] BYREF
  void *v12; // [rsp+18h] [rbp-60h]
  char v13; // [rsp+20h] [rbp-58h]
  void *ptr; // [rsp+30h] [rbp-48h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v15; // [rsp+38h] [rbp-40h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v16; // [rsp+40h] [rbp-38h] BYREF
  RBX::Security::Identity identity; // [rsp+48h] [rbp-30h] BYREF

  if ( !stru_2A56930.value )
  {
    v2 = *(volatile signed __int32 **)(a1 + 8);
    if ( v2 )
    {
      v3 = *((_DWORD *)v2 + 2);
      while ( v3 )
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
        if ( v4 == v3 )
        {
          v5 = *(const RBX::ServiceProvider **)a1;
          if ( *(_QWORD *)a1 )
          {
            for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v5 + 11);
                  i;
                  i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
            {
              v5 = i;
            }
            v7 = *((_QWORD *)v5 + 3);
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( v5 )
            {
              if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              {
                v9 = RBX::ServiceProvider::create<RBX::ScriptContext>(v5);
                if ( v9 )
                {
                  if ( (*(_BYTE *)a2 & 1) != 0 )
                    v10 = *(const char **)(a2 + 16);
                  else
                    v10 = (const char *)(a2 + 1);
                  RBX::StandardOut::printf(MESSAGE_OUTPUT, "> %s", v10);
                  RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::GameScript_, 0);
                  RBX::ProtectedString::fromTrustedSource((RBX::ProtectedString *)v11, (std::string *)a2);
                  RBX::ScriptContext::executeInNewThread(v9, &identity, (const RBX::ProtectedString *)v11, "console");
                  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v16);
                  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v15);
                  if ( (v13 & 1) != 0 )
                    operator delete(ptr);
                  if ( (v11[0] & 1) != 0 )
                    operator delete(v12);
                }
              }
            }
          }
          if ( !_InterlockedSub(v2 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
            if ( !_InterlockedSub(v2 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x1875340 | Name: _ZN3RBX10LogService28parseHttpResultApprovedUsersERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LogService::parseHttpResultApprovedUsers(RBX::LogService *this, const std::string *userIds)
{
  unsigned __int64 v2; // r13
  RBX::LogService *v3; // rbx
  std::unordered_set<long> *p_httpResultApprovedUsers; // r12
  std::__hash_node_base<std::__hash_node<long,void *> *>::__next_pointer next; // rdi
  std::__hash_node_base<std::__hash_node<long,void *> *> *v6; // rbx
  unsigned __int64 value; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  _QWORD *v12; // rax
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rcx
  std::__hash_node_base<std::__hash_node<long,void *> *> *v16; // rsi
  unsigned __int64 v17; // rax
  std::__hash_node_base<std::__hash_node<long,void *> *> *v18; // r15
  __int64 v19; // rax
  float v20; // xmm0_4
  float v21; // xmm2_4
  float v22; // xmm1_4
  _BOOL8 v23; // rbx
  unsigned __int64 v24; // rbx
  float v25; // xmm0_4
  std::__hash_table<long,std::hash<long>,std::equal_to<long>,std::allocator<long> >::size_type v26; // rsi
  __int64 v27; // rax
  std::__hash_node_base<std::__hash_node<long,void *> *> **v28; // rcx
  std::__hash_node_base<std::__hash_node<long,void *> *> *v29; // rax
  std::__compressed_pair<std::__hash_node_base<std::__hash_node<long,void *> *>> *v30; // rdx
  unsigned __int64 v31; // rax
  std::__compressed_pair_elem<std::__bucket_list_deallocator<std::allocator<std::__hash_node_base<std::__hash_node<long,void *> *> *> >,1,false> *v33; // [rsp+8h] [rbp-160h]
  __int64 v34; // [rsp+10h] [rbp-158h] BYREF
  std::__compressed_pair<std::__hash_node_base<std::__hash_node<long,void *> *>> *p_p1; // [rsp+18h] [rbp-150h]
  __int128 v36; // [rsp+20h] [rbp-148h] BYREF
  int *v37; // [rsp+30h] [rbp-138h]
  _QWORD v38[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v39; // [rsp+78h] [rbp-F0h]
  void *ptr[2]; // [rsp+88h] [rbp-E0h]
  int v41; // [rsp+98h] [rbp-D0h]
  _QWORD v42[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v43; // [rsp+130h] [rbp-38h]

  v42[0] = &off_2875320;
  v36 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v42, v38);
  v42[17] = 0;
  v43 = -1;
  *(_QWORD *)&v36 = &off_28751B0;
  v42[0] = off_2875200;
  v37 = &off_28751D8;
  std::streambuf::basic_streambuf(v38);
  v38[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v39 = 0;
  v41 = 24;
  std::stringbuf::str((std::stringbuf *)v38, userIds);
  v3 = this;
  p_httpResultApprovedUsers = &this->httpResultApprovedUsers;
  if ( this->httpResultApprovedUsers.__table_.__p2_.__value_ )
  {
    next = this->httpResultApprovedUsers.__table_.__p1_.__value_.__next_;
    if ( next )
    {
      do
      {
        v6 = next->__next_;
        operator delete(next);
        next = v6;
      }
      while ( v6 );
    }
    v3 = this;
    this->httpResultApprovedUsers.__table_.__p1_.__value_.__next_ = 0;
    value = this->httpResultApprovedUsers.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
    if ( !value )
      goto LABEL_14;
    v8 = this->httpResultApprovedUsers.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ & 3;
    if ( value - 1 >= 3 )
    {
      v10 = value - v8;
      v9 = 0;
      do
      {
        p_httpResultApprovedUsers->__table_.__bucket_list_.__ptr_.__value_[v9] = 0;
        p_httpResultApprovedUsers->__table_.__bucket_list_.__ptr_.__value_[v9 + 1] = 0;
        p_httpResultApprovedUsers->__table_.__bucket_list_.__ptr_.__value_[v9 + 2] = 0;
        p_httpResultApprovedUsers->__table_.__bucket_list_.__ptr_.__value_[v9 + 3] = 0;
        v9 += 4;
      }
      while ( v10 != v9 );
      if ( !v8 )
        goto LABEL_14;
    }
    else
    {
      v9 = 0;
      if ( (value & 3) == 0 )
      {
LABEL_14:
        v33 = &this->httpResultApprovedUsers.__table_.__bucket_list_.__ptr_.std::__compressed_pair_elem<std::__bucket_list_deallocator<std::allocator<std::__hash_node_base<std::__hash_node<long,void *> *> *> >,1,false>;
        this->httpResultApprovedUsers.__table_.__p2_.__value_ = 0;
        goto LABEL_15;
      }
    }
    v11 = -(__int64)v8;
    do
    {
      p_httpResultApprovedUsers->__table_.__bucket_list_.__ptr_.__value_[v9++] = 0;
      ++v11;
    }
    while ( v11 );
    goto LABEL_14;
  }
  v33 = &this->httpResultApprovedUsers.__table_.__bucket_list_.__ptr_.std::__compressed_pair_elem<std::__bucket_list_deallocator<std::allocator<std::__hash_node_base<std::__hash_node<long,void *> *> *> >,1,false>;
LABEL_15:
  v34 = 0;
  p_p1 = &v3->httpResultApprovedUsers.__table_.__p1_;
LABEL_17:
  while ( 1 )
  {
    v12 = (_QWORD *)std::istream::operator>>(&v36, &v34);
    if ( (*((_BYTE *)v12 + *(_QWORD *)(*v12 - 24LL) + 32) & 5) != 0 )
      break;
    v13 = v34;
    if ( v34 > 0 )
    {
      v14 = v33->__value_.__data_.__value_;
      if ( v33->__value_.__data_.__value_ )
      {
        v15 = v14 - 1;
        if ( (v14 & (v14 - 1)) != 0 )
        {
          v2 = v34;
          if ( v34 >= v14 )
            v2 = v34 % v14;
        }
        else
        {
          v2 = v34 & v15;
        }
        v16 = p_httpResultApprovedUsers->__table_.__bucket_list_.__ptr_.__value_[v2];
        if ( v16 )
        {
          while ( 1 )
          {
            v16 = v16->__next_;
            if ( !v16 )
              break;
            v17 = (unsigned __int64)v16[1].__next_;
            if ( v17 != v34 )
            {
              if ( (v14 & v15) == 0 )
              {
                v17 &= v15;
LABEL_32:
                if ( v17 != v2 )
                  break;
                goto LABEL_33;
              }
              if ( v17 < v14 )
                goto LABEL_32;
              if ( v17 % v14 != v2 )
                break;
            }
LABEL_33:
            if ( v16[2].__next_ == (std::__hash_node_base<std::__hash_node<long,void *> *>::__next_pointer)v34 )
              goto LABEL_17;
          }
        }
      }
      v18 = (std::__hash_node_base<std::__hash_node<long,void *> *> *)operator new(0x18u);
      v18[2].__next_ = (std::__hash_node_base<std::__hash_node<long,void *> *>::__next_pointer)v13;
      v18[1].__next_ = (std::__hash_node_base<std::__hash_node<long,void *> *>::__next_pointer)v13;
      v18->__next_ = 0;
      v19 = v3->httpResultApprovedUsers.__table_.__p2_.__value_ + 1;
      if ( v19 < 0 )
        v20 = (float)(int)(((unsigned __int64)v19 >> 1) | v19 & 1)
            + (float)(int)(((unsigned __int64)v19 >> 1) | v19 & 1);
      else
        v20 = (float)(int)v19;
      if ( (v14 & 0x8000000000000000LL) != 0LL )
      {
        v21 = (float)(int)((v14 >> 1) | v14 & 1) + (float)(int)((v14 >> 1) | v14 & 1);
        v22 = v3->httpResultApprovedUsers.__table_.__p3_.__value_;
      }
      else
      {
        v21 = (float)(int)v14;
        v22 = v3->httpResultApprovedUsers.__table_.__p3_.__value_;
        if ( !v14 )
          goto LABEL_44;
      }
      if ( v20 <= (float)(v21 * v22) )
      {
        v13 = v2;
        goto LABEL_55;
      }
LABEL_44:
      v23 = v14 < 3 || (v14 & (v14 - 1)) != 0;
      v24 = (2 * v14) | v23;
      v25 = ceilf(v20 / v22);
      v26 = (unsigned int)(int)v25;
      if ( v25 >= 9.223372e18 )
        v26 = (unsigned int)(int)(float)(v25 - 9.223372e18) ^ 0x8000000000000000LL;
      if ( v24 >= v26 )
        v26 = v24;
      std::__hash_table<long,std::hash<long>,std::equal_to<long>,std::allocator<long>>::rehash(
        &p_httpResultApprovedUsers->__table_,
        v26);
      v14 = v33->__value_.__data_.__value_;
      v27 = v33->__value_.__data_.__value_ - 1;
      v3 = this;
      if ( (v33->__value_.__data_.__value_ & v27) != 0 )
      {
        if ( v13 >= v14 )
          v13 %= v14;
      }
      else
      {
        v13 &= v27;
      }
LABEL_55:
      v28 = p_httpResultApprovedUsers->__table_.__bucket_list_.__ptr_.__value_;
      v29 = p_httpResultApprovedUsers->__table_.__bucket_list_.__ptr_.__value_[v13];
      if ( v29 )
      {
        v18->__next_ = v29->__next_;
      }
      else
      {
        v30 = p_p1;
        v18->__next_ = (std::__hash_node_base<std::__hash_node<long,void *> *>::__next_pointer)p_p1->__value_;
        v30->__value_.__next_ = v18;
        v28[v13] = &v30->__value_;
        if ( !v18->__next_ )
          goto LABEL_16;
        v31 = (unsigned __int64)v18->__next_[1].__next_;
        if ( (v14 & (v14 - 1)) != 0 )
        {
          if ( v31 >= v14 )
            v31 %= v14;
        }
        else
        {
          v31 &= v14 - 1;
        }
        v29 = (std::__hash_node_base<std::__hash_node<long,void *> *> *)&p_httpResultApprovedUsers->__table_.__bucket_list_.__ptr_.__value_[v31];
      }
      v29->__next_ = v18;
LABEL_16:
      ++v3->httpResultApprovedUsers.__table_.__p2_.__value_;
    }
  }
  *(_QWORD *)&v36 = &off_28751B0;
  v42[0] = off_2875200;
  v37 = &off_28751D8;
  v38[0] = &off_28753A8;
  if ( (v39 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v36, off_2875218);
  std::ios::~ios();
}


// Address: 0x1875900 | Name: _ZN3RBX10LogService31connectPlayerToServerHttpResultEN5boost8weak_ptrIS0_EENS2_INS_6PlayerEEE
void __fastcall RBX::LogService::connectPlayerToServerHttpResult(
        boost::weak_ptr<RBX::LogService> weakLogService,
        boost::weak_ptr<RBX::Player> weakPlayer)
{
  volatile signed __int32 *px; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  int (**v5)(void); // r15
  volatile signed __int32 *v6; // r14
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  int (**v9)(void); // r12
  int (*v10)(void); // rax
  unsigned __int64 v11; // r8
  __int64 v12; // r13
  int (*v13)(void); // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v16; // rcx
  boost::detail::sp_counted_base *v17; // rax
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v19; // [rsp+8h] [rbp-50h] BYREF
  _QWORD httpResult[8]; // [rsp+18h] [rbp-40h] BYREF

  px = (volatile signed __int32 *)weakLogService.px->weak_this_.px;
  if ( px )
  {
    v3 = *((_DWORD *)px + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(px + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = weakLogService.px->_vptr$EventSource;
        if ( weakLogService.px->_vptr$EventSource )
        {
          v6 = *(volatile signed __int32 **)&weakLogService.pn.pi_->use_count_;
          if ( v6 )
          {
            v7 = *((_DWORD *)v6 + 2);
            while ( v7 )
            {
              v8 = v7;
              v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
              if ( v8 == v7 )
              {
                v9 = weakLogService.pn.pi_->_vptr$sp_counted_base;
                if ( weakLogService.pn.pi_->_vptr$sp_counted_base )
                {
                  _InterlockedAdd(v6 + 3, 1u);
                  v10 = (int (*)(void))operator new(0x20u);
                  *((_QWORD *)v10 + 2) = v9;
                  *((_QWORD *)v10 + 3) = v6;
                  *((_QWORD *)v10 + 1) = v5 + 58;
                  weakPlayer.pn.pi_ = (boost::detail::sp_counted_base *)v5[58];
                  *(_QWORD *)v10 = weakPlayer.pn.pi_;
                  *(_QWORD *)&weakPlayer.pn.pi_->use_count_ = v10;
                  v5[58] = v10;
                  v5[60] = (int (*)(void))((char *)v5[60] + 1);
                  if ( v5[54] )
                  {
                    v12 = 0;
                    do
                    {
                      v13 = v5[52];
                      v14 = v12;
                      if ( ((char *)v5[51] - (char *)v13) >> 4 <= v12 )
                        v14 = v12 - (((char *)v5[51] - (char *)v5[50]) >> 4);
                      v15 = 16 * v14;
                      v16 = *(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)((char *)v13 + v15);
                      v19.px = v16;
                      v17 = *(boost::detail::sp_counted_base **)((char *)v13 + v15 + 8);
                      v19.pn.pi_ = v17;
                      if ( v17 )
                        _InterlockedAdd(&v17->use_count_, 1u);
                      httpResult[0] = v9;
                      httpResult[1] = v6;
                      _InterlockedAdd(v6 + 2, 1u);
                      weakLogService.pn.pi_ = (boost::detail::sp_counted_base *)&v19;
                      RBX::LogService::raiseServerEventFromHttpResult(
                        (RBX::LogService *)v5,
                        (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(httpResult, &v19),
                        (boost::shared_ptr<RBX::Player>)__PAIR128__(v11, (unsigned __int64)v16));
                      if ( !_InterlockedSub(v6 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
                        if ( !_InterlockedSub(v6 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
                      }
                      pi = v19.pn.pi_;
                      if ( v19.pn.pi_ )
                      {
                        if ( !_InterlockedSub(&v19.pn.pi_->use_count_, 1u) )
                        {
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                        }
                      }
                      ++v12;
                    }
                    while ( v12 < (unsigned __int64)v5[54] );
                  }
                }
                if ( !_InterlockedSub(v6 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::weak_ptr<RBX::Player>::element_type *))(*(_QWORD *)v6 + 16LL))(
                    v6,
                    weakLogService.pn.pi_,
                    weakPlayer.px);
                  if ( !_InterlockedSub(v6 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
                }
                break;
              }
            }
          }
        }
        if ( !_InterlockedSub(px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::weak_ptr<RBX::Player>::element_type *))(*(_QWORD *)px + 16LL))(
            px,
            weakLogService.pn.pi_,
            weakPlayer.px);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
        return;
      }
    }
  }
}


// Address: 0x1875bf0 | Name: _ZN3RBX10Reflection8EnumDescINS_11MessageTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MessageType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MessageType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "MessageType");
  *(_QWORD *)this = &off_28AEFC8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28FD690, 4);
}


// Address: 0x1875c40 | Name: _ZN3RBX10Reflection7Variant7convertINS_11MessageTypeEEERT_v
enum : __int32 {MESSAGE_OUTPUT = 0x0,MESSAGE_INFO = 0x1,MESSAGE_WARNING = 0x2,MESSAGE_ERROR = 0x3,MESSAGE_SENSITIVE = 0x4,MESSAGE_TYPE_MAX = 0x5,} *__fastcall RBX::Reflection::Variant::convert<RBX::MessageType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::MessageType>(this);
}


// Address: 0x1875c50 | Name: _ZN3RBX15StringConverterINS_11MessageTypeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::MessageType>::convertToValue(
        const std::string *text,
        RBX::MessageType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::MessageType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1875c90 | Name: _Z22Class_getDescriptorPtrPN3RBX10LogServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::LogService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A56D20;
  if ( !qword_2A56D20 )
  {
    if ( !(_BYTE)byte_2A57068 )
    {
      if ( __cxa_guard_acquire(&byte_2A57068) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 3;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A56D28,
          v2,
          "LogService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A57060._vptr$ICreator = (int (**)(void))&off_28FD788;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A56D30, &stru_2A57060);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::LogService,true>::~ClassRegistrar,
          &unk_2A56D28,
          &dso_handle);
        __cxa_guard_release(&byte_2A57068);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A56D28;
    qword_2A56D20 = (RBX::Reflection::ClassDescriptor *)&unk_2A56D28;
  }
  return result;
}


// Address: 0x1875df0 | Name: _Z16Class_getNamePtrPN3RBX10LogServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::LogService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A57070;
  if ( !qword_2A57070 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A57070 = (RBX::LogService *)result;
  }
  return result;
}


// Address: 0x1875e20 | Name: __cxx_global_array_dtor_1
void __fastcall _cxx_global_array_dtor_1(void *a1)
{
  if ( (xmmword_2A569C8 & 1) != 0 )
  {
    operator delete(qword_2A569D8);
    if ( (xmmword_2A569B0 & 1) == 0 )
    {
LABEL_3:
      if ( (xmmword_2A56998 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_8;
    }
  }
  else if ( (xmmword_2A569B0 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(qword_2A569C0);
  if ( (xmmword_2A56998 & 1) == 0 )
  {
LABEL_4:
    if ( (kStartWords & 1) == 0 )
      return;
LABEL_9:
    operator delete(qword_2A56990);
    return;
  }
LABEL_8:
  operator delete(qword_2A569A8);
  if ( (kStartWords & 1) != 0 )
    goto LABEL_9;
}


// Address: 0x1875ea0 | Name: _GLOBAL__sub_I_LogService.cpp
void __cdecl GLOBAL__sub_I_LogService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  unsigned __int64 v5; // [rsp+20h] [rbp-48h]
  RBX::Reflection::Descriptor::Attributes v6; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v7; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v8; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v9; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8

  qword_2A56900 = (__int64)boost::system::generic_category();
  qword_2A56908 = (__int64)boost::system::generic_category();
  qword_2A56910 = (__int64)boost::system::system_category();
  dword_2A56918 = RBX::Memory::registerCategory("internal/LogService", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  dword_2A5691C = FLog::RegisterInt("MaxLogHistory", &dword_2861098, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A56924 = FLog::RegisterInt(
                    "BadLogInfluxHundredthsPercentage",
                    &dword_2A56920,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A5692C = FLog::RegisterInt("BadLogMask", &dword_2A56928, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A56930.value = 0;
  stru_2A56930.name = "DebugDisableLogServiceExecuteScript";
  dword_2A56940 = FLog::RegisterFlag(
                    "DebugDisableLogServiceExecuteScript",
                    &stru_2A56930,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A56948.value = 0;
  stru_2A56948.name = "LSRemoveFilePathUsingRegEx";
  dword_2A56958 = FLog::RegisterFlag("LSRemoveFilePathUsingRegEx", &stru_2A56948, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A5695C = FLog::RegisterInt("HttpAnalyticsMaxHistory", &dword_28610C8, FastVarType::FASTVARTYPE_DYNAMIC);
  userIds = 0;
  qword_2A56970 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &userIds, &dso_handle);
  dword_2A56978 = FLog::RegisterString(
                    "HttpResultsApprovedUserIDs",
                    (std::string *)&userIds,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  kStartWords = 0;
  qword_2A56990 = 0;
  LOBYTE(kStartWords) = 14;
  *(_QWORD *)((char *)&kStartWords + 1) = 0x3D79656B697061LL;
  xmmword_2A56998 = 0;
  qword_2A569A8 = 0;
  LOBYTE(xmmword_2A56998) = 20;
  *(_QWORD *)((char *)&xmmword_2A56998 + 1) = 0x656B737365636361LL;
  *(_WORD *)((char *)&xmmword_2A56998 + 9) = 15737;
  BYTE11(xmmword_2A56998) = 0;
  xmmword_2A569B0 = 0;
  qword_2A569C0 = 0;
  LOBYTE(xmmword_2A569B0) = 22;
  *(_QWORD *)((char *)&xmmword_2A569B0 + 1) = 0x632E6E6463786272LL;
  *(_DWORD *)((char *)&xmmword_2A569B0 + 9) = 3108207;
  xmmword_2A569C8 = 0;
  qword_2A569D8 = 0;
  LOBYTE(xmmword_2A569C8) = 14;
  *(_QWORD *)((char *)&xmmword_2A569C8 + 1) = 0x3D74656B636974LL;
  __cxa_atexit(_cxx_global_array_dtor_1, 0, &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::LogService *)_cxx_global_array_dtor_1);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A569E0,
    DescriptorPtr,
    "GetLogHistory",
    RBX::Security::Permissions::None,
    v6);
  qword_2A569E0[0] = &off_28FD7B8;
  xmmword_2A56A48 = (unsigned __int64)RBX::LogService::getLogHistory;
  qword_2A56A20 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A569E0, &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::LogService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v7.isDeprecated = 0;
  v7.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A56A58,
    v1,
    "RequestServerOutput",
    RBX::Security::Permissions::RobloxScript,
    v7);
  qword_2A56A58[0] = &off_28FD808;
  xmmword_2A56AC0 = (unsigned __int64)RBX::LogService::requestServerOutput;
  qword_2A56A98 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A56A58, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::LogService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A56AD0,
    v2,
    "RequestHttpResultApproved",
    RBX::Security::Permissions::RobloxScript,
    v8);
  qword_2A56AD0[0] = &off_28FD808;
  xmmword_2A56B38 = (unsigned __int64)RBX::LogService::requestHttpResultApproved;
  qword_2A56B10 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A56AD0, &dso_handle);
  LOBYTE(v5) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LogService,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LogService,void (std::string),1> *)&unk_2A56B48,
    (RBX::Reflection::BoundFuncDesc<RBX::LogService,void (std::string),1>::FunctionPtr)RBX::LogService::executeScript,
    0,
    "ExecuteScript",
    (RBX::Security::Permissions)"source",
    (RBX::Reflection::Descriptor::Attributes)v5);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LogService,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A56B48,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::LogService *)RBX::Reflection::BoundFuncDesc<RBX::LogService,void ()(std::string),1>::~BoundFuncDesc);
  v9.isDeprecated = 0;
  v9.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A56BC8,
    v3,
    "GetHttpResultHistory",
    RBX::Security::Permissions::RobloxScript,
    v9);
  qword_2A56BC8[0] = &off_28FD7B8;
  xmmword_2A56C30 = (unsigned __int64)RBX::LogService::getHttpResultHistory;
  qword_2A56C08 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A56BC8, &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::LogService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A56C40,
    v4,
    "RequestServerHttpResult",
    RBX::Security::Permissions::RobloxScript,
    v10);
  qword_2A56C40 = &off_28FD808;
  xmmword_2A56CA8 = (unsigned __int64)RBX::LogService::requestServerHttpResult;
  qword_2A56C80 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A56C40, &dso_handle);
  LOBYTE(v5) = 0;
  RBX::Reflection::EventDesc<RBX::LogService,void ()(std::string,RBX::MessageType),rbx::signal<void ()(std::string,RBX::MessageType)>,rbx::signal<void ()(std::string,RBX::MessageType)> RBX::LogService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LogService,void (std::string,RBX::MessageType),rbx::signal<void (std::string,RBX::MessageType)>,rbx::signal<void (std::string,RBX::MessageType)> RBX::LogService::*> *)&unk_28610E0,
    (rbx::signal<void (std::string,RBX::MessageType)> *)&inputbuff.encodingTable[6],
    "MessageOut",
    "message",
    "messageType",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)v5);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28610E0, &dso_handle);
  LOBYTE(v5) = 0;
  RBX::Reflection::EventDesc<RBX::LogService,void ()(std::string,RBX::MessageType,int),rbx::remote_signal<void ()(std::string,RBX::MessageType,int)>,rbx::remote_signal<void ()(std::string,RBX::MessageType,int)> RBX::LogService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LogService,void (std::string,RBX::MessageType,int),rbx::remote_signal<void (std::string,RBX::MessageType,int)>,rbx::remote_signal<void (std::string,RBX::MessageType,int)> RBX::LogService::*> *)qword_2861148,
    (rbx::remote_signal<void (std::string,RBX::MessageType,int)> *)&inputbuff.encodingTable[8],
    "ServerMessageOut",
    "message",
    "messageType",
    (RBX::map_parameter_pack<const char *,int>)&stru_43440D,
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)v5);
  qword_2861148[0] = (__int64)&off_28FD8E8;
  dword_28611B0 = 0;
  dword_28611B4 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861148, &dso_handle);
  LOBYTE(v5) = 0;
  RBX::Reflection::EventDesc<RBX::LogService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::LogService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LogService,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::LogService::*> *)qword_28611B8,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[7],
    "RequestServerOutputSignal",
    "requestingPlayer",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)v5);
  qword_28611B8[0] = (__int64)&off_28FD9E8;
  dword_2861220 = 0;
  dword_2861224 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_28611B8, &dso_handle);
  LOBYTE(v5) = 0;
  RBX::Reflection::EventDesc<RBX::LogService,void ()(boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)> RBX::LogService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LogService,void (boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string)> RBX::LogService::*> *)qword_2861228,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string)> *)&inputbuff.encodingTable[9],
    "RequestScriptExecutionSignal",
    "requestingPlayer",
    "source",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)v5);
  qword_2861228[0] = (__int64)&off_28FDAE8;
  dword_2861290 = 0;
  dword_2861294 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861228, &dso_handle);
  LOBYTE(v5) = 0;
  RBX::Reflection::EventDesc<RBX::LogService,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),rbx::signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,rbx::signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)> RBX::LogService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LogService,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> RBX::LogService::*> *)&unk_2861298,
    (rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> *)&inputbuff.encodingTable[6].bitLength,
    "HttpResultOut",
    "httpResult",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)v5);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2861298, &dso_handle);
  LOBYTE(v5) = 0;
  RBX::Reflection::EventDesc<RBX::LogService,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),rbx::remote_signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,rbx::remote_signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)> RBX::LogService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LogService,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),rbx::remote_signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,rbx::remote_signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> RBX::LogService::*> *)qword_2861300,
    (rbx::remote_signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> *)&inputbuff.encodingTable[11],
    "ServerHttpResultOut",
    "httpResult",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)v5);
  qword_2861300[0] = (__int64)&off_28FDC78;
  dword_2861368 = 0;
  dword_286136C = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861300, &dso_handle);
  LOBYTE(v5) = 0;
  RBX::Reflection::EventDesc<RBX::LogService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::LogService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LogService,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::LogService::*> *)qword_2861370,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[10],
    "RequestServerHttpResultSignal",
    "requestingPlayer",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)v5);
  qword_2861370[0] = (__int64)&off_28FD9E8;
  dword_28613D8 = 0;
  dword_28613DC = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861370, &dso_handle);
  LOBYTE(v5) = 0;
  RBX::Reflection::EventDesc<RBX::LogService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::LogService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LogService,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::LogService::*> *)qword_28613E0,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[12],
    "RequestHttpResultApprovedSignal",
    "requestingPlayer",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)v5);
  qword_28613E0[0] = (__int64)&off_28FD9E8;
  dword_2861448 = 0;
  dword_286144C = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_28613E0, &dso_handle);
  LOBYTE(v5) = 0;
  RBX::Reflection::EventDesc<RBX::LogService,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::LogService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LogService,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::LogService::*> *)qword_2861450,
    (rbx::remote_signal<void (bool)> *)&inputbuff.encodingTable[13],
    "OnHttpResultApproved",
    "isApproved",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)v5);
  qword_2861450[0] = (__int64)&off_28FDD78;
  dword_28614B8 = 0;
  dword_28614BC = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861450, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


