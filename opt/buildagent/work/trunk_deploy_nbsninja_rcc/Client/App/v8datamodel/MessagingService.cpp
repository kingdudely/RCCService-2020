// Address: 0x1ca5ad0 | Name: _ZN3RBX16MessagingService12publishAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_10Reflection7VariantEN5boost8functionIFvvEEENSB_IFvS7_EEE
unsigned __int64 __fastcall RBX::MessagingService::publishAsync(
        RBX::MessagingService *this,
        std::string *topic,
        _QWORD *a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 v8; // rax
  char v9; // bl
  void (__fastcall *v10)(__int128 *, __int128 *, __int64); // rax
  int v11; // ebx
  char *v12; // rbp
  double v13; // xmm0_8
  double v14; // xmm0_8
  __int64 v15; // rax
  double *v16; // rbx
  __int64 v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // rax
  void (__fastcall **v20)(__int64, __int64); // rax
  bool v21; // bl
  unsigned __int64 v22; // rax
  const char *v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // rdx
  void *v26; // rdi
  RBX::DataModel *v27; // rax
  RBX::SignalRConnection *px; // r15
  __int64 v29; // rax
  _BYTE *v30; // rdx
  __int64 v31; // rax
  boost::detail::function::vtable_base *v32; // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  __int64 v35; // rax
  char *v36; // rbx
  boost::detail::function::function_buffer *p_functor; // rsi
  void (__fastcall *v38)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v39)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v40; // rdi
  __int64 v41; // rdi
  __int64 v42; // rdi
  const rbx::implementation::type_holder *holder; // rdi
  volatile signed __int32 *v44; // rbx
  _BYTE errorFunction[64]; // [rsp+0h] [rbp-2B8h] BYREF
  void *v47; // [rsp+40h] [rbp-278h]
  char v48; // [rsp+48h] [rbp-270h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v49; // [rsp+50h] [rbp-268h]
  volatile signed __int32 *v50; // [rsp+58h] [rbp-260h]
  __int128 v51; // [rsp+60h] [rbp-258h]
  __int128 v52; // [rsp+70h] [rbp-248h]
  __int128 v53; // [rsp+80h] [rbp-238h] BYREF
  void *v54; // [rsp+90h] [rbp-228h]
  __m128i v55; // [rsp+98h] [rbp-220h] BYREF
  void *v56; // [rsp+A8h] [rbp-210h]
  boost::function0<void>_0 f; // [rsp+B0h] [rbp-208h] BYREF
  boost::function1<void,std::string >_0 v58; // [rsp+D0h] [rbp-1E8h] BYREF
  boost::detail::function::vtable_base *v59; // [rsp+F8h] [rbp-1C0h]
  __int128 v60; // [rsp+100h] [rbp-1B8h] BYREF
  __int64 v61; // [rsp+110h] [rbp-1A8h]
  __int64 v62; // [rsp+118h] [rbp-1A0h]
  __int128 v63; // [rsp+120h] [rbp-198h] BYREF
  __int64 v64; // [rsp+130h] [rbp-188h]
  __int64 v65; // [rsp+138h] [rbp-180h]
  __int128 v66; // [rsp+140h] [rbp-178h] BYREF
  __int64 v67; // [rsp+150h] [rbp-168h]
  __int128 v68; // [rsp+158h] [rbp-160h] BYREF
  __int128 v69; // [rsp+168h] [rbp-150h] BYREF
  void *v70; // [rsp+178h] [rbp-140h]
  __int128 v71; // [rsp+180h] [rbp-138h] BYREF
  void *v72; // [rsp+190h] [rbp-128h]
  __int128 v73; // [rsp+198h] [rbp-120h] BYREF
  void *v74; // [rsp+1A8h] [rbp-110h]
  char v75[16]; // [rsp+1B0h] [rbp-108h] BYREF
  void *ptr; // [rsp+1C0h] [rbp-F8h]
  __int128 v77; // [rsp+1C8h] [rbp-F0h] BYREF
  void *v78; // [rsp+1D8h] [rbp-E0h]
  _BYTE v79[32]; // [rsp+1E0h] [rbp-D8h] BYREF
  _BYTE *v80; // [rsp+200h] [rbp-B8h]
  RBX::Reflection::Variant value; // [rsp+210h] [rbp-A8h] BYREF
  unsigned __int64 v82; // [rsp+280h] [rbp-38h]

  v82 = __readfsqword(0x28u);
  std::string::basic_string(v75, topic);
  v65 = 0;
  v8 = *a5;
  if ( *a5 )
  {
    v65 = *a5;
    if ( (v8 & 1) != 0 )
    {
      v67 = a5[3];
      v66 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v66, 0);
    }
  }
  v9 = RBX::MessagingService::checkAccess(
         this,
         *(_DWORD *)errorFunction,
         *(__int64 *)&errorFunction[8],
         *(_DWORD *)&errorFunction[16],
         errorFunction[24],
         *(_DWORD *)&errorFunction[32],
         *(void **)&errorFunction[40],
         errorFunction[48],
         *(_DWORD *)&errorFunction[56],
         (__int64)v47,
         v48,
         (_DWORD)v49,
         (__int64)v50,
         v51,
         DWORD2(v51),
         v52);
  if ( v65 )
  {
    if ( (v65 & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v65 & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v66, &v66, 2);
    }
    v65 = 0;
  }
  if ( (v75[0] & 1) != 0 )
    operator delete(ptr);
  if ( v9 )
  {
    if ( this->blockPublish )
    {
      std::string::basic_string(&v77, &DFMPublishBlocked);
      boost::function1<void,std::string>::operator()(a5, &v77);
      if ( (v77 & 1) != 0 )
        operator delete(v78);
      return __readfsqword(0x28u);
    }
    *(_QWORD *)&errorFunction[8] = a4;
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
    if ( stru_2A9F648.value )
    {
      v11 = RBX::Time::epochTimeMs();
      v12 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      v49,
                      &SentField);
      v13 = (double)v11;
      *((_QWORD *)v12 + 3) = RBX::Reflection::Type::getSingleton<double>();
      if ( !(_BYTE)byte_29FB720 )
      {
        *(double *)errorFunction = (double)v11;
        v13 = (double)v11;
        if ( __cxa_guard_acquire(&byte_29FB720) )
        {
          *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
          qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
          __cxa_guard_release(&byte_29FB720);
          v13 = *(double *)errorFunction;
        }
      }
      v14 = v13 * 0.001;
      v15 = *((_QWORD *)v12 + 4);
      if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v15 == &xmmword_29FB708 )
      {
        *((double *)v12 + 5) = v14;
        goto LABEL_29;
      }
      if ( v15 )
      {
        *(double *)errorFunction = v14;
        v16 = (double *)(v12 + 40);
        (*(void (__fastcall **)(char *))(v15 + 16))(v12 + 40);
        *((_QWORD *)v12 + 4) = 0;
        v14 = *(double *)errorFunction;
      }
      else
      {
        v16 = (double *)(v12 + 40);
      }
    }
    else
    {
      *(_QWORD *)errorFunction = G3D::System::time();
      v12 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      v49,
                      &SentField);
      *((_QWORD *)v12 + 3) = RBX::Reflection::Type::getSingleton<double>();
      if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
      {
        *(__m128i *)&xmmword_29FB708 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
        qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
        __cxa_guard_release(&byte_29FB720);
      }
      v17 = *((_QWORD *)v12 + 4);
      if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v17 == &xmmword_29FB708 )
      {
        *((_QWORD *)v12 + 5) = *(_QWORD *)errorFunction;
LABEL_29:
        v18 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                v49,
                &DataField);
        v18[3] = *a3;
        if ( v18 + 3 != a3 )
        {
          v19 = v18[4];
          if ( v19 )
          {
            (*(void (__fastcall **)(_QWORD *))(v19 + 16))(v18 + 5);
            v18[4] = 0;
          }
          v20 = (void (__fastcall **)(__int64, __int64))a3[1];
          if ( v20 )
          {
            (*v20)((__int64)(a3 + 2), (__int64)(v18 + 5));
            v18[4] = a3[1];
          }
        }
        memset(&errorFunction[16], 0, 24);
        value._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
        value.value.holder = 0;
        *(_QWORD *)value.value.data = v49;
        *(_QWORD *)&value.value.data[8] = v50;
        if ( v50 )
          _InterlockedAdd(v50 + 2, 1u);
        if ( !(_BYTE)byte_2A0A8B0 && __cxa_guard_acquire(&byte_2A0A8B0) )
        {
          xmmword_2A0A898 = (__int128)_mm_unpacklo_epi64(
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::construct_func,
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::moveConstruct_func);
          qword_2A0A8A8 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::destruct_func;
          __cxa_guard_release(&byte_2A0A8B0);
        }
        value.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0A898;
        v21 = RBX::WebParser::writeJSON(&value, (std::string *)&errorFunction[16], FailOnNonJSON);
        if ( value.value.holder )
          value.value.holder->destruct(value.value.data);
        if ( v21 )
        {
          if ( (errorFunction[16] & 1) != 0 )
            v22 = *(_QWORD *)&errorFunction[24];
          else
            v22 = (unsigned __int64)errorFunction[16] >> 1;
          if ( v22 <= (unsigned int)dword_2867E80 )
          {
            if ( RBX::SignalRConnection::isDisconnected((RBX::SignalRConnection *)this->signalrConnection.px) )
            {
              RBX::weak_from<RBX::MessagingService>(this);
              v27 = RBX::DataModel::get(this);
              RBX::weak_from<RBX::DataModel>(&v68, v27);
              px = (RBX::SignalRConnection *)this->signalrConnection.px;
              v51 = v68;
              if ( *((_QWORD *)&v68 + 1) )
                _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v68 + 1) + 12LL), 1u);
              v52 = *(_OWORD *)&value._type;
              if ( value.value.holder )
                _InterlockedAdd((volatile signed __int32 *)&value.value.holder->moveConstruct + 1, 1u);
              std::string::basic_string(&v53, topic);
              std::string::basic_string(&v55, &errorFunction[16]);
              f.vtable = 0;
              v29 = **(_QWORD **)&errorFunction[8];
              if ( **(_QWORD **)&errorFunction[8] )
              {
                f.vtable = **(boost::detail::function::vtable_base ***)&errorFunction[8];
                if ( (v29 & 1) != 0 )
                  f.functor = *(boost::detail::function::function_buffer *)(*(_QWORD *)&errorFunction[8] + 8LL);
                else
                  (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))(v29 & 0xFFFFFFFFFFFFFFFELL))(
                    *(_QWORD *)&errorFunction[8] + 8LL,
                    &f.functor,
                    0);
              }
              v58.vtable = 0;
              v35 = *a5;
              if ( *a5 )
              {
                v58.vtable = (boost::detail::function::vtable_base *)*a5;
                if ( (v35 & 1) != 0 )
                  v58.functor = *(boost::detail::function::function_buffer *)(a5 + 1);
                else
                  (*(void (__fastcall **)(__int64 *, boost::detail::function::function_buffer *, _QWORD))(v35 & 0xFFFFFFFFFFFFFFFELL))(
                    a5 + 1,
                    &v58.functor,
                    0);
              }
              v80 = 0;
              v36 = (char *)operator new(0x98u);
              *(_QWORD *)v36 = &off_2986468;
              *(_OWORD *)(v36 + 8) = v51;
              v51 = 0;
              *(_OWORD *)(v36 + 24) = v52;
              v52 = 0;
              *((_QWORD *)v36 + 7) = v54;
              *(_OWORD *)(v36 + 40) = v53;
              v53 = 0;
              v54 = 0;
              *((_QWORD *)v36 + 10) = v56;
              *((__m128i *)v36 + 4) = _mm_loadu_si128(&v55);
              v55 = 0;
              v56 = 0;
              *((_QWORD *)v36 + 11) = 0;
              boost::function0<void>::move_assign((boost::function0<void>_0 *)(v36 + 88), &f);
              *((_QWORD *)v36 + 15) = 0;
              boost::function1<void,std::string>::move_assign(
                (boost::function1<void,std::string >_0 *)(v36 + 120),
                &v58);
              v80 = v36;
              p_functor = (boost::detail::function::function_buffer *)v79;
              RBX::SignalRConnection::startAsync(px, *(const std::function<void (bool)> *)errorFunction);
              if ( v79 == v80 )
              {
                (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v80 + 32LL))(v80, v79);
              }
              else if ( v80 )
              {
                (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v80 + 40LL))(v80, v79);
              }
              if ( v58.vtable )
              {
                if ( ((__int64)v58.vtable & 1) == 0 )
                {
                  v38 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v58.vtable & 0xFFFFFFFFFFFFFFFELL);
                  if ( v38 )
                  {
                    p_functor = &v58.functor;
                    v38(&v58.functor, &v58.functor, 2);
                  }
                }
                v58.vtable = 0;
              }
              if ( f.vtable )
              {
                if ( ((__int64)f.vtable & 1) == 0 )
                {
                  v39 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
                  if ( v39 )
                  {
                    p_functor = &f.functor;
                    v39(&f.functor, &f.functor, 2);
                  }
                }
                f.vtable = 0;
              }
              if ( (v55.m128i_i8[0] & 1) != 0 )
                operator delete(v56);
              if ( (v53 & 1) != 0 )
                operator delete(v54);
              v40 = *((_QWORD *)&v52 + 1);
              if ( *((_QWORD *)&v52 + 1)
                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v52 + 1) + 12LL), 1u) )
              {
                (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *))(*(_QWORD *)v40 + 24LL))(
                  v40,
                  p_functor);
              }
              v41 = *((_QWORD *)&v51 + 1);
              if ( *((_QWORD *)&v51 + 1)
                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v51 + 1) + 12LL), 1u) )
              {
                (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *))(*(_QWORD *)v41 + 24LL))(
                  v41,
                  p_functor);
              }
              v42 = *((_QWORD *)&v68 + 1);
              if ( *((_QWORD *)&v68 + 1)
                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v68 + 1) + 12LL), 1u) )
              {
                (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *))(*(_QWORD *)v42 + 24LL))(
                  v42,
                  p_functor);
              }
              holder = value.value.holder;
              if ( value.value.holder
                && !_InterlockedSub((volatile signed __int32 *)&value.value.holder->moveConstruct + 1, 1u) )
              {
                (*((void (__fastcall **)(const rbx::implementation::type_holder *, boost::detail::function::function_buffer *))holder->construct
                 + 3))(
                  holder,
                  p_functor);
              }
            }
            else
            {
              v62 = 0;
              v31 = **(_QWORD **)&errorFunction[8];
              if ( **(_QWORD **)&errorFunction[8] )
              {
                v62 = **(_QWORD **)&errorFunction[8];
                if ( (v31 & 1) != 0 )
                {
                  v64 = *(_QWORD *)(*(_QWORD *)&errorFunction[8] + 24LL);
                  v63 = *(_OWORD *)(*(_QWORD *)&errorFunction[8] + 8LL);
                }
                else
                {
                  (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v31 & 0xFFFFFFFFFFFFFFFELL))(
                    *(_QWORD *)&errorFunction[8] + 8LL,
                    &v63,
                    0);
                }
              }
              v59 = 0;
              v32 = (boost::detail::function::vtable_base *)*a5;
              if ( *a5 )
              {
                v59 = (boost::detail::function::vtable_base *)*a5;
                if ( ((unsigned __int8)v32 & 1) != 0 )
                {
                  v61 = a5[3];
                  v60 = *(_OWORD *)(a5 + 1);
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFFELL))(
                    a5 + 1,
                    &v60,
                    0);
                }
              }
              RBX::MessagingService::publish(
                this,
                topic,
                (const std::string *)&errorFunction[16],
                *(boost::function<void ()>_0 *)errorFunction,
                *(boost::function<void (std::string)>_0 *)&errorFunction[32]);
              if ( v59 )
              {
                if ( ((unsigned __int8)v59 & 1) == 0 )
                {
                  v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v59
                                                                               & 0xFFFFFFFFFFFFFFFELL);
                  if ( v33 )
                    v33(&v60, &v60, 2);
                }
                v59 = 0;
              }
              if ( v62 )
              {
                if ( (v62 & 1) == 0 )
                {
                  v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v62 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v34 )
                    v34(&v63, &v63, 2);
                }
                v62 = 0;
                if ( (errorFunction[16] & 1) == 0 )
                  goto LABEL_126;
                goto LABEL_125;
              }
            }
          }
          else
          {
            std::string::basic_string(&v69, &DFMMessageTooLong);
            boost::function1<void,std::string>::operator()(a5, &v69);
            if ( (v69 & 1) != 0 )
            {
              v26 = v70;
              goto LABEL_71;
            }
          }
LABEL_124:
          if ( (errorFunction[16] & 1) == 0 )
          {
LABEL_126:
            v44 = v50;
            if ( v50 )
            {
              if ( !_InterlockedSub(v50 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
                if ( !_InterlockedSub(v44 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
              }
            }
            return __readfsqword(0x28u);
          }
LABEL_125:
          operator delete(*(void **)&errorFunction[32]);
          goto LABEL_126;
        }
        if ( (DFMFailedNonJson & 1) != 0 )
        {
          v23 = (const char *)qword_2A9F860;
          if ( !stru_2A319B8.value )
          {
LABEL_44:
            v24 = *(_QWORD *)(*a3 + 40LL);
            if ( (*(_BYTE *)v24 & 1) != 0 )
              v25 = *(_QWORD *)(v24 + 16);
            else
              v25 = v24 + 1;
            RBX::format((RBX *)&v71, v23, v25);
            boost::function1<void,std::string>::operator()(a5, &v71);
            if ( (v71 & 1) == 0 )
              goto LABEL_124;
            v26 = v72;
            goto LABEL_71;
          }
        }
        else
        {
          v23 = (char *)&DFMFailedNonJson + 1;
          if ( !stru_2A319B8.value )
            goto LABEL_44;
        }
        if ( (errorFunction[16] & 1) != 0 )
          v30 = *(_BYTE **)&errorFunction[32];
        else
          v30 = &errorFunction[17];
        RBX::format((RBX *)&v73, v23, v30);
        boost::function1<void,std::string>::operator()(a5, &v73);
        if ( (v73 & 1) == 0 )
          goto LABEL_124;
        v26 = v74;
LABEL_71:
        operator delete(v26);
        if ( (errorFunction[16] & 1) == 0 )
          goto LABEL_126;
        goto LABEL_125;
      }
      v16 = (double *)(v12 + 40);
      if ( v17 )
      {
        (*(void (__fastcall **)(char *))(v17 + 16))(v12 + 40);
        *((_QWORD *)v12 + 4) = 0;
      }
      v14 = *(double *)errorFunction;
    }
    *v16 = v14;
    *((_QWORD *)v12 + 4) = &xmmword_29FB708;
    goto LABEL_29;
  }
  return __readfsqword(0x28u);
}


// Address: 0x1ca6c90 | Name: _ZN3RBX16MessagingService14subscribeAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefEN5boost8functionIFvN3rbx7signals10connectionEEEENSB_IFvS7_EEE
unsigned __int64 __fastcall RBX::MessagingService::subscribeAsync(
        RBX::MessagingService *this,
        std::string *topic,
        RBX::Lua::WeakFunctionRef *other,
        __int64 a4,
        __int64 a5)
{
  unsigned __int64 v8; // rax
  char v9; // bl
  void (__fastcall *v10)(char *, char *, __int64); // rax
  RBX::DataModel *v11; // rax
  RBX::SignalRConnection *px; // rbp
  boost::detail::function::vtable_base *v13; // rax
  boost::detail::function::vtable_base *v14; // rax
  unsigned __int64 v15; // rax
  void (__fastcall *v16)(rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *, rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *, __int64); // rax
  void (__fastcall *v17)(RBX::Lua::WeakThreadRef::Node **, RBX::Lua::WeakThreadRef::Node **, __int64); // rax
  unsigned __int64 v18; // rax
  RBX::SignalRConnection *v19; // r15
  char *v20; // rbp
  boost::detail::function::function_buffer *p_functor; // rsi
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v23)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v24; // rdi
  __int64 v25; // rdi
  __int64 v26; // rdi
  __int64 v27; // rdi
  RBX::Lua::WeakFunctionRef callback; // [rsp+0h] [rbp-1E8h] BYREF
  boost::function<void (rbx::signals::connection)> resumeFunction; // [rsp+38h] [rbp-1B0h] BYREF
  _BYTE errorFunction[40]; // [rsp+58h] [rbp-190h] BYREF
  __int128 v32; // [rsp+80h] [rbp-168h]
  __int128 v33; // [rsp+90h] [rbp-158h]
  __int128 v34; // [rsp+A0h] [rbp-148h] BYREF
  void *v35; // [rsp+B0h] [rbp-138h]
  RBX::Lua::WeakFunctionRef othera; // [rsp+B8h] [rbp-130h] BYREF
  boost::function1<void,rbx::signals::connection> f; // [rsp+F0h] [rbp-F8h] BYREF
  boost::function1<void,std::string >_0 v38; // [rsp+110h] [rbp-D8h] BYREF
  char v39[16]; // [rsp+130h] [rbp-B8h] BYREF
  void *ptr; // [rsp+140h] [rbp-A8h]
  RBX::Lua::WeakFunctionRef v41; // [rsp+148h] [rbp-A0h] BYREF
  _BYTE v42[32]; // [rsp+180h] [rbp-68h] BYREF
  _BYTE *v43; // [rsp+1A0h] [rbp-48h]
  unsigned __int64 v44; // [rsp+1B0h] [rbp-38h]

  v44 = __readfsqword(0x28u);
  std::string::basic_string(v39, topic);
  resumeFunction.functor.obj_ptr = 0;
  v8 = *(_QWORD *)a5;
  if ( *(_QWORD *)a5 )
  {
    resumeFunction.functor.obj_ptr = *(void **)a5;
    if ( (v8 & 1) != 0 )
    {
      *(_QWORD *)errorFunction = *(_QWORD *)(a5 + 24);
      *(_OWORD *)(&resumeFunction.functor.data + 8) = *(_OWORD *)(a5 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, bool *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 8,
        &resumeFunction.functor.type.const_qualified,
        0);
    }
  }
  v9 = RBX::MessagingService::checkAccess(
         this,
         callback._vptr$WeakThreadRef,
         *(__int64 *)&callback.refs.v,
         callback.previous,
         (char)callback.next,
         callback.liveThreadRef.px,
         callback.node,
         callback.functionId,
         resumeFunction.vtable,
         (__int64)resumeFunction.functor.obj_ptr,
         resumeFunction.functor.type.const_qualified,
         *((_DWORD *)&resumeFunction.functor.data + 4),
         *(__int64 *)errorFunction,
         errorFunction[8],
         *(_DWORD *)&errorFunction[16],
         *(__int64 *)&errorFunction[24]);
  if ( resumeFunction.functor.obj_ptr )
  {
    if ( (resumeFunction.functor.data & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)resumeFunction.functor.obj_ptr
                                                           & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(resumeFunction.functor.bound_memfunc_ptr.gap8, resumeFunction.functor.bound_memfunc_ptr.gap8, 2);
    }
    resumeFunction.functor.obj_ptr = 0;
  }
  if ( (v39[0] & 1) != 0 )
    operator delete(ptr);
  if ( v9 )
  {
    if ( RBX::SignalRConnection::isDisconnected((RBX::SignalRConnection *)this->signalrConnection.px) )
    {
      RBX::weak_from<RBX::MessagingService>(this);
      v11 = RBX::DataModel::get(this);
      RBX::weak_from<RBX::DataModel>(&errorFunction[8], v11);
      px = (RBX::SignalRConnection *)this->signalrConnection.px;
      v32 = *(_OWORD *)&errorFunction[8];
      if ( *(_QWORD *)&errorFunction[16] )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&errorFunction[16] + 12LL), 1u);
      v33 = *(_OWORD *)&errorFunction[24];
      if ( *(_QWORD *)&errorFunction[32] )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&errorFunction[32] + 12LL), 1u);
      std::string::basic_string(&v34, topic);
      RBX::Lua::WeakFunctionRef::WeakFunctionRef(&othera, other);
      f.vtable = 0;
      v13 = *(boost::detail::function::vtable_base **)a4;
      if ( *(_QWORD *)a4 )
      {
        f.vtable = *(boost::detail::function::vtable_base **)a4;
        if ( ((unsigned __int8)v13 & 1) != 0 )
          f.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
        else
          (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v13
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
            a4 + 8,
            &f.functor,
            0);
      }
      v38.vtable = 0;
      v18 = *(_QWORD *)a5;
      if ( *(_QWORD *)a5 )
      {
        v38.vtable = *(boost::detail::function::vtable_base **)a5;
        if ( (v18 & 1) != 0 )
          v38.functor = *(boost::detail::function::function_buffer *)(a5 + 8);
        else
          (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))(v18
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
            a5 + 8,
            &v38.functor,
            0);
      }
      v19 = px;
      v43 = 0;
      v20 = (char *)operator new(0xB8u);
      *(_QWORD *)v20 = &off_2986508;
      *(_OWORD *)(v20 + 8) = v32;
      v32 = 0;
      *(_OWORD *)(v20 + 24) = v33;
      v33 = 0;
      *((_QWORD *)v20 + 7) = v35;
      *(_OWORD *)(v20 + 40) = v34;
      v34 = 0;
      v35 = 0;
      RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)(v20 + 64), &othera);
      *((_QWORD *)v20 + 15) = 0;
      boost::function1<void,rbx::signals::connection>::move_assign(
        (boost::function1<void,rbx::signals::connection> *)(v20 + 120),
        &f);
      *((_QWORD *)v20 + 19) = 0;
      boost::function1<void,std::string>::move_assign((boost::function1<void,std::string >_0 *)(v20 + 152), &v38);
      v43 = v20;
      p_functor = (boost::detail::function::function_buffer *)v42;
      RBX::SignalRConnection::startAsync(v19, (const std::function<void (bool)>)callback.RBX::Lua::WeakThreadRef);
      if ( v42 == v43 )
      {
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v43 + 32LL))(v43, v42);
      }
      else if ( v43 )
      {
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v43 + 40LL))(v43, v42);
      }
      if ( v38.vtable )
      {
        if ( ((__int64)v38.vtable & 1) == 0 )
        {
          v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v38.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v22 )
          {
            p_functor = &v38.functor;
            v22(&v38.functor, &v38.functor, 2);
          }
        }
        v38.vtable = 0;
      }
      if ( f.vtable )
      {
        if ( ((__int64)f.vtable & 1) == 0 )
        {
          v23 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v23 )
          {
            p_functor = &f.functor;
            v23(&f.functor, &f.functor, 2);
          }
        }
        f.vtable = 0;
      }
      RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&othera);
      if ( (v34 & 1) != 0 )
        operator delete(v35);
      v24 = *((_QWORD *)&v33 + 1);
      if ( *((_QWORD *)&v33 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v33 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *))(*(_QWORD *)v24 + 24LL))(
          v24,
          p_functor);
      v25 = *((_QWORD *)&v32 + 1);
      if ( *((_QWORD *)&v32 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v32 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *))(*(_QWORD *)v25 + 24LL))(
          v25,
          p_functor);
      v26 = *(_QWORD *)&errorFunction[16];
      if ( *(_QWORD *)&errorFunction[16]
        && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&errorFunction[16] + 12LL), 1u) )
      {
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *))(*(_QWORD *)v26 + 24LL))(
          v26,
          p_functor);
      }
      v27 = *(_QWORD *)&errorFunction[32];
      if ( *(_QWORD *)&errorFunction[32]
        && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&errorFunction[32] + 12LL), 1u) )
      {
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *))(*(_QWORD *)v27 + 24LL))(
          v27,
          p_functor);
      }
    }
    else
    {
      RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v41, other);
      callback.liveThreadRef.px = 0;
      v14 = *(boost::detail::function::vtable_base **)a4;
      if ( *(_QWORD *)a4 )
      {
        callback.liveThreadRef.px = *(RBX::Lua::detail::LiveThreadRef **)a4;
        if ( ((unsigned __int8)v14 & 1) != 0 )
        {
          resumeFunction.vtable = *(boost::detail::function::vtable_base **)(a4 + 24);
          *(_OWORD *)&callback.node = *(_OWORD *)(a4 + 8);
        }
        else
        {
          (*(void (__fastcall **)(__int64, RBX::Lua::WeakThreadRef::Node **, _QWORD))((unsigned __int64)v14
                                                                                    & 0xFFFFFFFFFFFFFFFELL))(
            a4 + 8,
            &callback.node,
            0);
        }
      }
      callback._vptr$WeakThreadRef = 0;
      v15 = *(_QWORD *)a5;
      if ( *(_QWORD *)a5 )
      {
        callback._vptr$WeakThreadRef = *(int (***)(void))a5;
        if ( (v15 & 1) != 0 )
        {
          callback.next = *(RBX::Lua::WeakThreadRef **)(a5 + 24);
          *(_OWORD *)&callback.refs.v = *(_OWORD *)(a5 + 8);
        }
        else
        {
          (*(void (__fastcall **)(__int64, rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(
            a5 + 8,
            &callback.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>,
            0);
        }
      }
      RBX::MessagingService::subscribe(
        this,
        topic,
        callback,
        resumeFunction,
        *(boost::function<void (std::string)>_0 *)errorFunction);
      if ( callback._vptr$WeakThreadRef )
      {
        if ( ((__int64)callback._vptr$WeakThreadRef & 1) == 0 )
        {
          v16 = *(void (__fastcall **)(rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *, rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *, __int64))((unsigned __int64)callback._vptr$WeakThreadRef & 0xFFFFFFFFFFFFFFFELL);
          if ( v16 )
            v16(
              &callback.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>,
              &callback.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>,
              2);
        }
        callback._vptr$WeakThreadRef = 0;
      }
      if ( callback.liveThreadRef.px )
      {
        if ( ((__int64)callback.liveThreadRef.px & 1) == 0 )
        {
          v17 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef::Node **, RBX::Lua::WeakThreadRef::Node **, __int64))((unsigned __int64)callback.liveThreadRef.px & 0xFFFFFFFFFFFFFFFELL);
          if ( v17 )
            v17(&callback.node, &callback.node, 2);
        }
        callback.liveThreadRef.px = 0;
      }
      RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v41);
    }
  }
  return __readfsqword(0x28u);
}


// Address: 0x1ca7650 | Name: _ZN3RBX16MessagingService9EventSlotC2ENS_3Lua15WeakFunctionRefE
void __fastcall RBX::MessagingService::EventSlot::EventSlot(
        RBX::MessagingService::EventSlot *this,
        const RBX::Lua::WeakFunctionRef *a2)
{
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&this->callback, a2);
  *(_OWORD *)&this->conn.weak_slot.p_ = 0;
}


// Address: 0x1ca7670 | Name: _ZN3RBX16MessagingService9EventSlotD2Ev
void __fastcall RBX::MessagingService::EventSlot::~EventSlot(RBX::MessagingService::EventSlot *this)
{
  boost::function<void ()>_0 *p_disconnectHander; // r14
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v4)(boost::function0<void>::dummy *); // rcx
  void (__fastcall *v5)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  rbx::signals::slot_base *p; // rdi
  _QWORD v7[5]; // [rsp+0h] [rbp-28h] BYREF

  p_disconnectHander = &this->disconnectHander;
  vtable = this->disconnectHander.vtable;
  v4 = boost::function0<void>::dummy::nonnull;
  if ( !vtable )
    v4 = 0;
  if ( v4 )
  {
    if ( !vtable )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v7, "call to empty boost::function");
      v7[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v7);
    }
    (*(void (__fastcall **)(boost::detail::function::function_buffer *))(((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL)
                                                                       + 8))(&this->disconnectHander.functor);
    vtable = p_disconnectHander->vtable;
  }
  if ( vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v5 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v5 )
        v5(&this->disconnectHander.functor, &this->disconnectHander.functor, 2);
    }
    p_disconnectHander->vtable = 0;
  }
  p = this->conn.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&this->callback);
}


// Address: 0x1ca7760 | Name: _ZN3RBX16MessagingService25onRbxCallbackDisconnectedENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > > > >::const_iterator __fastcall RBX::MessagingService::onRbxCallbackDisconnected(
        RBX::MessagingService *this,
        std::string *__k)
{
  RBX::MessagingService::TopicsSignals *p_topicsSignals; // r15
  std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > > > >::const_iterator result; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,void *> *>::__next_pointer next; // rcx
  volatile signed __int32 *v5; // r14

  p_topicsSignals = &this->topicsSignals;
  result.__node_ = std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>>>::find<std::string>(
                     &this->topicsSignals.__table_,
                     __k).__node_;
  if ( result.__node_ )
  {
    result.__node_ = (std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,void *> *>::__next_pointer)std::unordered_map<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>::operator[](p_topicsSignals, __k);
    next = result.__node_->__next_;
    v5 = (volatile signed __int32 *)result.__node_[1].__next_;
    if ( v5 )
      _InterlockedAdd(v5 + 2, 1u);
    if ( !next || !next->__next_ )
    {
      RBX::MessagingService::unSubscribe(this, __k);
      result.__node_ = std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>>>::find<std::string>(
                         &p_topicsSignals->__table_,
                         __k).__node_;
      if ( result.__node_ )
        result.__node_ = std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>>>::erase(
                           &p_topicsSignals->__table_,
                           result).__node_;
    }
    if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
    {
      result.__node_ = (std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,void *> *>::__next_pointer)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        return (std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > > > >::const_iterator)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  return result;
}


// Address: 0x1ca7850 | Name: _ZN3RBX16MessagingService11unSubscribeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::MessagingService::unSubscribe(RBX::MessagingService *this, const std::string *topic)
{
  RBX::SignalRConnection *px; // r14
  char *v3; // rbx
  std::function<void (bool,const std::string &,const std::string &)> v4; // [rsp+0h] [rbp-A8h] BYREF
  void *v5; // [rsp+30h] [rbp-78h]
  RBX::json::Writer v6; // [rsp+38h] [rbp-70h] BYREF
  char v7; // [rsp+50h] [rbp-58h] BYREF
  char *v8; // [rsp+70h] [rbp-38h]
  unsigned __int64 v9; // [rsp+88h] [rbp-20h]

  v9 = __readfsqword(0x28u);
  if ( !this->signalrConnection.px )
    return;
  RBX::json::Writer::Writer(&v6);
  RBX::json::Writer::startArray(&v6);
  RBX::json::Writer::string(&v6, topic);
  RBX::json::Writer::endArray(&v6);
  px = (RBX::SignalRConnection *)this->signalrConnection.px;
  RBX::json::Writer::str((RBX::json::Writer *)&v4.__f_);
  std::string::basic_string(&v4.__buf_.__lx[8], topic);
  v8 = 0;
  v3 = (char *)operator new(0x20u);
  *(_QWORD *)v3 = &off_2986908;
  std::string::basic_string(v3 + 8, &v4.__buf_.__lx[8]);
  v8 = v3;
  RBX::SignalRConnection::invokeRpcAsync(
    px,
    (const std::string *)&UnsubscribeMethodName,
    (const std::string *)&v4.__f_,
    v4);
  if ( &v7 == v8 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 32LL))(v8);
    if ( (v4.__buf_.__lx[8] & 1) == 0 )
      goto LABEL_7;
  }
  else
  {
    if ( v8 )
      (*(void (**)(void))(*(_QWORD *)v8 + 40LL))();
    if ( (v4.__buf_.__lx[8] & 1) == 0 )
      goto LABEL_7;
  }
  operator delete(*(void **)&v4.__buf_.__lx[24]);
LABEL_7:
  if ( ((__int64)v4.__f_ & 1) != 0 )
    operator delete(v5);
  RBX::json::Writer::~Writer(&v6);
}


// Address: 0x1ca7a40 | Name: _ZN3RBX16MessagingService36constructMessageRouterServiceHeadersEv
std::unordered_map<std::string,std::string> *__fastcall RBX::MessagingService::constructMessageRouterServiceHeaders(
        std::unordered_map<std::string,std::string> *__return_ptr retstr,
        RBX::MessagingService *this)
{
  soap *v2; // rax
  int v3; // edx
  void *v4; // rcx
  size_t v5; // r8
  const void *v6; // r9
  soap *v7; // rax
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  soap *v12; // rax
  int v13; // edx
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  soap *v17; // rax
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  RBX::DataModel *v22; // rax
  RBX::DataModel *v23; // rbx
  std::unordered_map<std::string,std::string>::mapped_type *v24; // rax
  unsigned __int64 v25; // rax
  std::unordered_map<std::string,std::string>::mapped_type *v26; // rax
  std::unordered_map<std::string,std::string>::mapped_type *v27; // rbx
  _QWORD v29[3]; // [rsp+0h] [rbp-68h] BYREF
  char v30; // [rsp+18h] [rbp-50h] BYREF
  char v31[7]; // [rsp+19h] [rbp-4Fh] BYREF
  void *v32[2]; // [rsp+20h] [rbp-48h]
  __int128 v33; // [rsp+30h] [rbp-38h] BYREF
  void *v34; // [rsp+40h] [rbp-28h]

  *(_OWORD *)&retstr->__table_.__p1_.__value_.__next_ = 0;
  retstr->__table_.__bucket_list_ = 0;
  retstr->__table_.__p3_.__value_ = 1.0;
  BYTE1(v29[2]) = 0;
  WORD1(v29[2]) = 0;
  HIDWORD(v29[2]) = 0;
  LOBYTE(v29[0]) = 30;
  strcpy((char *)v29 + 1, "Roblox-Place-Id");
  v2 = (soap *)std::unordered_map<std::string,std::string>::operator[](
                 retstr,
                 (std::unordered_map<std::string,std::string>::key_type *)v29);
  std::string::operator=(v2, (int)&xmmword_2A1BF88, v3, v4, v5, v6);
  if ( (v29[0] & 1) != 0 )
    operator delete((void *)v29[2]);
  v29[2] = 0;
  LOBYTE(v29[0]) = 28;
  strcpy((char *)v29 + 1, "Roblox-Game-Id");
  v7 = (soap *)std::unordered_map<std::string,std::string>::operator[](
                 retstr,
                 (std::unordered_map<std::string,std::string>::key_type *)v29);
  std::string::operator=(v7, (int)&xmmword_2A1BF70, v8, v9, v10, v11);
  if ( (v29[0] & 1) != 0 )
    operator delete((void *)v29[2]);
  strcpy((char *)&v29[2] + 1, "ture");
  HIWORD(v29[2]) = 0;
  strcpy((char *)v29, "(Roblox-Job-Sign");
  v12 = (soap *)std::unordered_map<std::string,std::string>::operator[](
                  retstr,
                  (std::unordered_map<std::string,std::string>::key_type *)v29);
  std::string::operator=(v12, (int)&xmmword_2A1BFB8, v13, v14, v15, v16);
  if ( (v29[0] & 1) != 0 )
    operator delete((void *)v29[2]);
  BYTE1(v29[1]) = 121;
  WORD1(v29[1]) = 0;
  HIDWORD(v29[1]) = 0;
  v29[2] = 0;
  LOBYTE(v29[0]) = 18;
  strcpy((char *)v29 + 1, "accessK");
  v17 = (soap *)std::unordered_map<std::string,std::string>::operator[](
                  retstr,
                  (std::unordered_map<std::string,std::string>::key_type *)v29);
  std::string::operator=(v17, (int)&xmmword_2A1BF40, v18, v19, v20, v21);
  if ( (v29[0] & 1) != 0 )
    operator delete((void *)v29[2]);
  v22 = RBX::DataModel::get(this);
  v23 = v22;
  if ( v22 )
  {
    if ( RBX::Players::isCloudTest((const RBX::Instance *)((char *)v22 + 136)) || RBX::DataModel::isInStudio(v23) )
    {
      strcpy((char *)&v29[2] + 1, "Type");
      HIWORD(v29[2]) = 0;
      strcpy((char *)v29, "(X-Roblox-Channe");
      v24 = std::unordered_map<std::string,std::string>::operator[](
              retstr,
              (std::unordered_map<std::string,std::string>::key_type *)v29);
      std::string::assign(v24, "Test");
      if ( (v29[0] & 1) != 0 )
        operator delete((void *)v29[2]);
    }
    if ( RBX::DataModel::isInStudio(v23) )
    {
      RBX::Http::getCurrentRobloxSecurityCookieValue((RBX::Http *)v29);
      if ( (v29[0] & 1) != 0 )
        v25 = v29[1];
      else
        v25 = (unsigned __int64)LOBYTE(v29[0]) >> 1;
      if ( byte_2870CC0 && !v25 )
        FLog::FastLog(byte_2870CC0, "SignalR won't work if the cookie is empty or invalid", 0);
      std::operator+<char>(&v33, ".ROBLOSECURITY=", v29);
      *(_OWORD *)v32 = 0;
      v30 = 12;
      strcpy(v31, "Cookie");
      v26 = std::unordered_map<std::string,std::string>::operator[](
              retstr,
              (std::unordered_map<std::string,std::string>::key_type *)&v30);
      v27 = v26;
      if ( (*(_BYTE *)v26 & 1) != 0 )
      {
        **((_BYTE **)v26 + 2) = 0;
        *((_QWORD *)v26 + 1) = 0;
      }
      else
      {
        *(_WORD *)v26 = 0;
      }
      std::string::reserve(v26, 0);
      *((_QWORD *)v27 + 2) = v34;
      *(_OWORD *)v27 = v33;
      v33 = 0;
      v34 = 0;
      if ( (v30 & 1) != 0 )
      {
        operator delete(v32[1]);
        if ( (v33 & 1) != 0 )
          operator delete(v34);
      }
      if ( (v29[0] & 1) != 0 )
        operator delete((void *)v29[2]);
    }
  }
  return retstr;
}


// Address: 0x1ca7e30 | Name: _ZN3RBX16MessagingService17fireTopicCallbackEN5boost10shared_ptrINS0_9EventSlotEEENS_10Reflection7VariantE
void __fastcall RBX::MessagingService::fireTopicCallback(boost::shared_ptr<RBX::MessagingService::EventSlot> slot)
{
  RBX::Lua::detail::LiveThreadRef *v1; // rbx
  lua_State *L; // r15
  boost::detail::sp_if_not_array<RBX::Reflection::Tuple>::type v3; // rax
  std::vector<RBX::Reflection::Variant> *v4; // r15
  int (***v5)(void); // rbx
  int (**v6)(void); // rcx
  int (***v7)(void); // rax
  void *v8; // rax
  boost::shared_ptr<const RBX::Reflection::Tuple> v9; // rdi
  volatile signed __int32 *v10; // rdi
  void (__fastcall *v11)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v12)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // [rsp+8h] [rbp-C0h] BYREF
  std::vector<RBX::Reflection::Variant> *v16; // [rsp+10h] [rbp-B8h]
  volatile signed __int32 *v17; // [rsp+18h] [rbp-B0h]
  std::vector<RBX::Reflection::Variant> *args; // [rsp+20h] [rbp-A8h] BYREF
  volatile signed __int32 *v19; // [rsp+28h] [rbp-A0h]
  unsigned __int64 v20; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v21[24]; // [rsp+38h] [rbp-90h] BYREF
  boost::intrusive_ptr<RBX::Lua::WeakThreadRef> cachedCallbackThread; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v23[24]; // [rsp+58h] [rbp-70h] BYREF
  RBX::Lua::WeakFunctionRef v24; // [rsp+70h] [rbp-58h] BYREF

  if ( !slot.px->callback._vptr$WeakThreadRef )
    return;
  v1 = (RBX::Lua::detail::LiveThreadRef *)*((_QWORD *)slot.px->callback._vptr$WeakThreadRef + 4);
  _InterlockedAdd(&dword_29D54F0, 1u);
  if ( !v1 )
  {
    _InterlockedSub(&dword_29D54F0, 1u);
LABEL_10:
    rbx::signals::connection::disconnect((const rbx::signals::connection *)slot.px->callback._vptr$WeakThreadRef + 7);
    return;
  }
  _InterlockedAdd(&v1->refs.v, 1u);
  L = v1->L;
  if ( !_InterlockedSub(&v1->refs.v, 1u) )
  {
    RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v1);
    operator delete(v1);
  }
  _InterlockedSub(&dword_29D54F0, 1u);
  if ( !L )
    goto LABEL_10;
  v3 = boost::make_shared<RBX::Reflection::Tuple>();
  v4 = v16;
  v5 = (int (***)(void))*((_QWORD *)v16 + 1);
  if ( v5 == *((int (****)(void))v16 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant const&>(
      v16,
      (const RBX::Reflection::Variant *)slot.pn.pi_);
  }
  else
  {
    *v5 = slot.pn.pi_->_vptr$sp_counted_base;
    v5[1] = 0;
    v3.px = *(boost::shared_ptr<RBX::Reflection::Tuple>::element_type **)&slot.pn.pi_->use_count_;
    if ( v3.px )
    {
      (*(void (__fastcall **)(boost::detail::sp_counted_base *, int (***)(void), boost::detail::sp_counted_base *))v3.px)(
        slot.pn.pi_ + 1,
        v5 + 2,
        v3.pn.pi_);
      v6 = *(int (***)(void))&slot.pn.pi_->use_count_;
      v7 = (int (***)(void))*((_QWORD *)v4 + 1);
    }
    else
    {
      v6 = 0;
      v7 = v5;
    }
    v5[1] = v6;
    *((_QWORD *)v4 + 1) = v7 + 14;
  }
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(
    &v24,
    (const RBX::Lua::WeakFunctionRef *)slot.px->callback._vptr$WeakThreadRef);
  args = v16;
  v19 = v17;
  if ( v17 )
    _InterlockedAdd(v17 + 2, 1u);
  cachedCallbackThread.px = (RBX::Lua::WeakThreadRef *)((char *)off_2986418 + 1);
  v20 = (unsigned __int64)off_2986438 + 1;
  v8 = operator new(0x30u);
  *((_DWORD *)v8 + 2) = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  *(_QWORD *)v8 = &off_28A1B10;
  *((_OWORD *)v8 + 2) = 0;
  *((_OWORD *)v8 + 1) = 0;
  v15 = (volatile signed __int32 *)v8;
  _InterlockedAdd((volatile signed __int32 *)v8 + 2, 1u);
  v9.px = &v24;
  v9.pn.pi_ = (boost::detail::sp_counted_base *)&args;
  RBX::ScriptContext::callAsyncCallback(
    v9,
    (boost::intrusive_ptr<RBX::Lua::WeakThreadRef>)&cachedCallbackThread,
    (__int64)&v20,
    &v15);
  v10 = v15;
  if ( v15 && !_InterlockedSub(v15 + 2, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v20 )
  {
    if ( (v20 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v20 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(v21, v21, 2);
    }
    v20 = 0;
  }
  if ( cachedCallbackThread.px )
  {
    if ( ((__int64)cachedCallbackThread.px & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)cachedCallbackThread.px
                                                             & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(v23, v23, 2);
    }
    cachedCallbackThread.px = 0;
  }
  v13 = v19;
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v24);
  v14 = v17;
  if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
    if ( !_InterlockedSub(v14 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
  }
}


// Address: 0x1ca8240 | Name: _ZN3RBX16MessagingService19lockDataModelHelperEN5boost8weak_ptrINS_9DataModelEEENS1_8functionIFvPS3_EEE
void __fastcall RBX::MessagingService::lockDataModelHelper(boost::weak_ptr<RBX::DataModel> weakDM)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *v4; // r14
  boost::shared_ptr<RBX::TaskScheduler::Job> v5; // rdi
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function1<void,RBX::DataModel *>_0 v7; // [rsp+8h] [rbp-30h] BYREF

  v1 = (volatile signed __int32 *)*((_QWORD *)weakDM.px + 1);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)weakDM.px;
        if ( !*(_QWORD *)weakDM.px )
          goto LABEL_15;
        v7.vtable = 0;
        boost::function1<void,RBX::DataModel *>::move_assign(
          &v7,
          (boost::function1<void,RBX::DataModel *>_0 *)weakDM.pn.pi_);
        v5.pn.pi_ = (boost::detail::sp_counted_base *)&v7;
        v5.px = v4;
        RBX::DataModel::submitTask(v5, 1u);
        if ( v7.vtable )
        {
          if ( ((__int64)v7.vtable & 1) == 0 )
          {
            v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v7.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v6 )
              v6(&v7.functor, &v7.functor, 2);
          }
          v7.vtable = 0;
          goto LABEL_11;
        }
        goto LABEL_17;
      }
    }
  }
  v1 = 0;
LABEL_15:
  if ( byte_2A9F610 )
    FLog::FastLog(byte_2A9F610, "MessagingService::lockDataModelHelper weakDataMode.lock() null.", 0);
LABEL_17:
  if ( v1 )
  {
LABEL_11:
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
}


// Address: 0x1ca83c0 | Name: _ZN3RBX16MessagingService17parseSignalRErrorERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_Pi
__int64 __fastcall RBX::MessagingService::parseSignalRError(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  unsigned __int64 v8; // rax
  bool v9; // al
  const char *v10; // rsi
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int8 *v13; // r15
  __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int8 *v16; // rsi
  unsigned __int64 v17; // rdx
  char *v18; // rsi
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  void *v21; // rdi
  __int64 v22; // rax
  RBX::json::Value *v23; // rax
  const char *v24; // rsi
  char *v25; // rsi
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  RBX::json::Value v29; // [rsp+0h] [rbp-A8h] BYREF
  void *value; // [rsp+10h] [rbp-98h]
  __int128 v31; // [rsp+20h] [rbp-88h] BYREF
  void *ptr; // [rsp+30h] [rbp-78h]
  RBX::json::Document v33; // [rsp+38h] [rbp-70h] BYREF
  unsigned __int8 v34; // [rsp+50h] [rbp-58h] BYREF
  char v35; // [rsp+51h] [rbp-57h] BYREF
  unsigned __int64 v36; // [rsp+58h] [rbp-50h]
  void *v37; // [rsp+60h] [rbp-48h]
  _BYTE v38[16]; // [rsp+68h] [rbp-40h] BYREF
  void *v39; // [rsp+78h] [rbp-30h]

  v8 = *a3;
  if ( (v8 & 1) != 0 )
  {
    if ( !*((_QWORD *)a3 + 1) )
      goto LABEL_3;
LABEL_6:
    RBX::json::parse(&v33, (const std::string *)a3);
    v9 = RBX::json::Value::valid(&v33);
    if ( !a4 || !v9 || (v29 = RBX::json::Value::operator[](&v33, "RetryAfter"), !RBX::json::Value::isNumber(&v29)) )
    {
      RBX::json::Document::~Document(&v33);
      if ( stru_2A9F630.value )
        goto LABEL_4;
      goto LABEL_13;
    }
    v29 = RBX::json::Value::operator[](&v33, "RetryAfter");
    *a4 = RBX::json::Value::getInteger<int>(&v29, 0);
    if ( stru_2A9F630.value )
    {
      std::operator+<char>((__int64)&v29, a2, " ");
      if ( (DFMRetryAfter & 1) != 0 )
        v10 = (const char *)qword_2A9F880;
      else
        v10 = (char *)&DFMRetryAfter + 1;
      RBX::format((RBX *)&v31, v10, *a4);
      if ( (v31 & 1) != 0 )
      {
        v18 = (char *)ptr;
        v19 = *((_QWORD *)&v31 + 1);
      }
      else
      {
        v19 = (unsigned __int64)(unsigned __int8)v31 >> 1;
        v18 = (char *)&v31 + 1;
      }
      v20 = std::string::append(&v29, v18, v19);
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(v20 + 16);
      *(_OWORD *)a1 = *(_OWORD *)v20;
      *(_OWORD *)v20 = 0;
      *(_QWORD *)(v20 + 16) = 0;
      if ( (v31 & 1) != 0 )
        operator delete(ptr);
      if ( ((__int64)v29.value & 1) == 0 )
        goto LABEL_45;
      v21 = value;
      goto LABEL_44;
    }
    std::operator+<char>((__int64)v38, a3, " ");
    v15 = *a2;
    if ( (v15 & 1) != 0 )
    {
      v16 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
      v17 = *((_QWORD *)a2 + 1);
    }
    else
    {
      v16 = a2 + 1;
      v17 = v15 >> 1;
    }
    v22 = std::string::append(v38, v16, v17);
    ptr = *(void **)(v22 + 16);
    v31 = *(_OWORD *)v22;
    *(_OWORD *)v22 = 0;
    *(_QWORD *)(v22 + 16) = 0;
    v23 = (RBX::json::Value *)std::string::append(&v31, " ");
    value = v23[1].value;
    v29 = *v23;
    *v23 = 0;
    v23[1].value = 0;
    if ( (DFMRetryAfter & 1) != 0 )
      v24 = (const char *)qword_2A9F880;
    else
      v24 = (char *)&DFMRetryAfter + 1;
    RBX::format((RBX *)&v34, v24, *a4);
    if ( (v34 & 1) != 0 )
    {
      v25 = (char *)v37;
      v26 = v36;
    }
    else
    {
      v26 = (unsigned __int64)v34 >> 1;
      v25 = &v35;
    }
    v27 = std::string::append(&v29, v25, v26);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(v27 + 16);
    *(_OWORD *)a1 = *(_OWORD *)v27;
    *(_OWORD *)v27 = 0;
    *(_QWORD *)(v27 + 16) = 0;
    if ( (v34 & 1) != 0 )
    {
      operator delete(v37);
      if ( ((__int64)v29.value & 1) == 0 )
      {
LABEL_37:
        if ( (v31 & 1) == 0 )
          goto LABEL_38;
        goto LABEL_42;
      }
    }
    else if ( ((__int64)v29.value & 1) == 0 )
    {
      goto LABEL_37;
    }
    operator delete(value);
    if ( (v31 & 1) == 0 )
    {
LABEL_38:
      if ( (v38[0] & 1) == 0 )
        goto LABEL_45;
LABEL_43:
      v21 = v39;
LABEL_44:
      operator delete(v21);
      goto LABEL_45;
    }
LABEL_42:
    operator delete(ptr);
    if ( (v38[0] & 1) == 0 )
    {
LABEL_45:
      RBX::json::Document::~Document(&v33);
      return a1;
    }
    goto LABEL_43;
  }
  if ( v8 >> 1 )
    goto LABEL_6;
LABEL_3:
  if ( stru_2A9F630.value )
  {
LABEL_4:
    std::string::basic_string(a1, a2);
    return a1;
  }
LABEL_13:
  std::operator+<char>((__int64)&v33, a3, " ");
  v11 = *a2;
  if ( (v11 & 1) != 0 )
  {
    v12 = *((_QWORD *)a2 + 1);
    v13 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v13 = a2 + 1;
    v12 = v11 >> 1;
  }
  v14 = std::string::append(&v33, v13, v12);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v14 + 16);
  *(_OWORD *)a1 = *(_OWORD *)v14;
  *(_OWORD *)v14 = 0;
  *(_QWORD *)(v14 + 16) = 0;
  if ( ((__int64)v33.value & 1) != 0 )
    operator delete(v33.document);
  return a1;
}


// Address: 0x1ca88a0 | Name: _ZN3RBX16MessagingServiceC2Ev
void __fastcall RBX::MessagingService::MessagingService(RBX::MessagingService *this)
{
  void *v1[9]; // [rsp+0h] [rbp-48h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_2986AF8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_29862D0;
  this->analysisCounter.table_.current_ = 0;
  *(_OWORD *)&this->analysisCounter.table_.bucket_count_ = 0x10u;
  this->analysisCounter.table_.mlf_ = 1.0;
  *(_OWORD *)&this->topicsSignals.__table_.__p1_.__value_.__next_ = 0;
  this->topicsSignals.__table_.__bucket_list_ = 0;
  this->signalrConnection = 0;
  *(_OWORD *)&this->analysisCounter.table_.max_load_ = 0;
  this->topicsSignals.__table_.__p3_.__value_ = 1.0;
  *(_OWORD *)&this->subscribingCallbacks.__table_.__p1_.__value_.__next_ = 0;
  this->subscribingCallbacks.__table_.__bucket_list_ = 0;
  this->subscribingCallbacks.__table_.__p3_.__value_ = 1.0;
  this->blockPublish = 0;
  this->AnalysisJob = 0;
  BYTE1(v1[2]) = 0;
  WORD1(v1[2]) = 0;
  HIDWORD(v1[2]) = 0;
  strcpy((char *)v1, " MessagingServic");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1ca8b90 | Name: _ZN3RBX16MessagingServiceD2Ev
void __fastcall RBX::MessagingService::~MessagingService(RBX::MessagingService *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::list<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>> >,void *> *> **value; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,void *> *> *v5; // r12
  volatile signed __int32 *v6; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,void *> *> **v7; // rdi
  boost::detail::sp_counted_base *v8; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rbx

  this->_vptr$EventSource = (int (**)(void))off_29862D0;
  RBX::MessagingService::clearConnection(this);
  pi = this->AnalysisJob.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  std::__hash_table<std::__hash_value_type<std::string,std::list<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::list<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::list<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::list<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>>>>>::__deallocate_node(
    &this->subscribingCallbacks.__table_,
    this->subscribingCallbacks.__table_.__p1_.__value_.__next_);
  value = this->subscribingCallbacks.__table_.__bucket_list_.__ptr_.__value_;
  this->subscribingCallbacks.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
  next = this->topicsSignals.__table_.__p1_.__value_.__next_;
  if ( next )
  {
    do
    {
      v5 = next->__next_;
      v6 = (volatile signed __int32 *)next[6].__next_;
      if ( v6 )
      {
        if ( !_InterlockedSub(v6 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
      }
      if ( ((__int64)next[2].__next_ & 1) != 0 )
        operator delete(next[4].__next_);
      operator delete(next);
      next = v5;
    }
    while ( v5 );
  }
  v7 = this->topicsSignals.__table_.__bucket_list_.__ptr_.__value_;
  this->topicsSignals.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( v7 )
    operator delete(v7);
  v8 = this->signalrConnection.pn.pi_;
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  buckets = this->analysisCounter.table_.buckets_;
  if ( buckets )
  {
    if ( this->analysisCounter.table_.size_ )
    {
      bucket_count = this->analysisCounter.table_.bucket_count_;
      v11 = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v11->next_;
        if ( ((__int64)v11[2].next_ & 1) != 0 )
          operator delete(v11[4].next_);
        operator delete(v11);
        --this->analysisCounter.table_.size_;
        v11 = buckets[bucket_count].next_;
      }
      while ( v11 );
      buckets = this->analysisCounter.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->analysisCounter.table_.max_load_ = 0;
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x1ca8db0 | Name: _ZN3RBX16MessagingService15clearConnectionEv
void __fastcall RBX::MessagingService::clearConnection(RBX::MessagingService *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,void *> *>::__next_pointer i; // rbx
  _QWORD *v3; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,void *> *>::__next_pointer next; // rcx
  rbx::signals::signal_base **v5; // rbx
  rbx::signals::signal_base *v6; // rdi
  volatile signed __int32 *v7; // r15
  rbx::signals::signal_base **v8; // r12
  volatile signed __int32 *v9; // r15
  rbx::signals::signal_base **v10; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,void *> *>::__next_pointer j; // rbx
  rbx::signals::signal_base *v12; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF
  void *v15; // [rsp+10h] [rbp-28h]

  if ( stru_2A9F618.value )
  {
    *(_OWORD *)ptr = 0;
    v15 = 0;
    std::vector<boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>::reserve(
      (std::vector<boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> >> *)ptr,
      this->topicsSignals.__table_.__p2_.__value_);
    for ( i = this->topicsSignals.__table_.__p1_.__value_.__next_; i; i = i->__next_ )
    {
      v3 = ptr[1];
      if ( ptr[1] == v15 )
      {
        std::vector<boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>::__push_back_slow_path<boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>> const&>(
          (std::vector<boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> >> *)ptr,
          (const boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > *)&i[5]);
      }
      else
      {
        *(_QWORD *)ptr[1] = i[5].__next_;
        next = i[6].__next_;
        v3[1] = next;
        if ( next )
        {
          _InterlockedAdd((volatile signed __int32 *)&next[1], 1u);
          v3 = ptr[1];
        }
        ptr[1] = v3 + 2;
      }
    }
    v5 = (rbx::signals::signal_base **)ptr[0];
    if ( ptr[0] == ptr[1] )
    {
      v8 = (rbx::signals::signal_base **)ptr[0];
      if ( !ptr[0] )
        goto LABEL_36;
      goto LABEL_20;
    }
    do
    {
      v6 = *v5;
      v7 = (volatile signed __int32 *)v5[1];
      if ( v7 )
        _InterlockedAdd(v7 + 2, 1u);
      if ( v6 )
        rbx::signals::signal_base::disconnectAll(v6);
      if ( v7 )
      {
        if ( !_InterlockedSub(v7 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
          if ( !_InterlockedSub(v7 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        }
      }
      v5 += 2;
    }
    while ( v5 != ptr[1] );
    v8 = (rbx::signals::signal_base **)ptr[0];
    if ( ptr[0] )
    {
LABEL_20:
      if ( v5 == v8 )
      {
        v10 = v8;
      }
      else
      {
        do
        {
          v9 = (volatile signed __int32 *)*(v5 - 1);
          if ( v9 )
          {
            if ( !_InterlockedSub(v9 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
              if ( !_InterlockedSub(v9 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
            }
          }
          v5 -= 2;
        }
        while ( v8 != v5 );
        v10 = (rbx::signals::signal_base **)ptr[0];
      }
      ptr[1] = v8;
      operator delete(v10);
    }
  }
  else
  {
    for ( j = this->topicsSignals.__table_.__p1_.__value_.__next_; j; j = j->__next_ )
    {
      v12 = (rbx::signals::signal_base *)j[5].__next_;
      if ( v12 )
        rbx::signals::signal_base::disconnectAll(v12);
      RBX::MessagingService::unSubscribe(this, (const std::string *)&j[2]);
    }
  }
LABEL_36:
  pi = this->signalrConnection.pn.pi_;
  this->signalrConnection = 0;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1ca9090 | Name: _ZN3RBX16MessagingServiceD0Ev
void __fastcall RBX::MessagingService::~MessagingService(RBX::MessagingService *this)
{
  RBX::MessagingService::~MessagingService(this);
  operator delete(this);
}


// Address: 0x1ca90b0 | Name: _ZN3RBX16MessagingService11checkAccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvS7_EEE
__int64 __fastcall RBX::MessagingService::checkAccess(RBX::MessagingService *this, unsigned __int8 *a2, _QWORD *a3)
{
  unsigned int v4; // ebp
  RBX::DataModel *v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  char *v8; // rdi
  const char *v9; // rsi
  __int128 v11; // [rsp+0h] [rbp-98h] BYREF
  char *v12; // [rsp+10h] [rbp-88h]
  __int128 v13; // [rsp+20h] [rbp-78h] BYREF
  char *v14; // [rsp+30h] [rbp-68h]
  __int128 v15; // [rsp+38h] [rbp-60h] BYREF
  char *v16; // [rsp+48h] [rbp-50h]
  __int128 v17; // [rsp+50h] [rbp-48h] BYREF
  void *ptr; // [rsp+60h] [rbp-38h]
  __int128 v19; // [rsp+68h] [rbp-30h] BYREF
  char *v20; // [rsp+78h] [rbp-20h]

  if ( !stru_2A9F5D8.value )
  {
    v14 = (char *)operator new(0x40u);
    v13 = xmmword_3E5880;
    strcpy(v14, "MessagingService error: This API is not enabled yet.");
    boost::function1<void,std::string>::operator()(a3, &v13);
    if ( (v13 & 1) == 0 )
      return 0;
    v8 = v14;
LABEL_26:
    operator delete(v8);
    return 0;
  }
  v4 = (unsigned int)a2;
  v5 = RBX::DataModel::get(this);
  if ( !v5 )
    return 0;
  if ( *((_DWORD *)v5 + 492) != 2 )
  {
    v12 = (char *)operator new(0x40u);
    v11 = xmmword_3E5880;
    strcpy(v12, "MessagingService can only be executed by game server");
    boost::function1<void,std::string>::operator()(a3, &v11);
    if ( (v11 & 1) == 0 )
      return 0;
    v8 = v12;
    goto LABEL_26;
  }
  v6 = *a2;
  if ( (v6 & 1) == 0 )
  {
    if ( v6 >> 1 )
      goto LABEL_6;
    goto LABEL_13;
  }
  if ( !*((_QWORD *)a2 + 1) )
  {
LABEL_13:
    std::string::basic_string(&v19, &DFMTopicNameEmptyNew);
    boost::function1<void,std::string>::operator()(a3, &v19);
    if ( (v19 & 1) == 0 )
      return 0;
    v8 = v20;
    goto LABEL_26;
  }
LABEL_6:
  if ( (v6 & 1) != 0 )
    v7 = *((_QWORD *)a2 + 1);
  else
    v7 = (unsigned __int8)v6 >> 1;
  if ( v7 > dword_2867E90 )
  {
    if ( (DFMTopicNameTooLongNew & 1) != 0 )
      v9 = (const char *)qword_2A9F780;
    else
      v9 = (char *)&DFMTopicNameTooLongNew + 1;
    RBX::format((RBX *)&v17, v9);
    boost::function1<void,std::string>::operator()(a3, &v17);
    if ( (v17 & 1) == 0 )
      return 0;
    v8 = (char *)ptr;
    goto LABEL_26;
  }
  LOBYTE(v4) = 1;
  if ( !this->signalrConnection.px && !RBX::MessagingService::initializeConnection(this) )
  {
    std::string::basic_string(&v15, &DFMFailedToConnect);
    boost::function1<void,std::string>::operator()(a3, &v15);
    if ( (v15 & 1) != 0 )
    {
      v8 = v16;
      goto LABEL_26;
    }
    return 0;
  }
  return v4;
}


// Address: 0x1ca9330 | Name: _ZN3RBX16MessagingService20initializeConnectionEv
bool __fastcall RBX::MessagingService::initializeConnection(RBX::MessagingService *this)
{
  const char *v1; // rsi
  boost::detail::sp_if_not_array<RBX::SignalRConnection>::type v3; // rax
  boost::shared_ptr<RBX::SignalRConnection> v4; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  __int64 *v6; // rbx
  RBX::SignalRConnection *px; // r14
  int (**v8)(void); // r12
  int (**v9)(void); // rbp
  int (**v10)(void); // r13
  std::function<void (const std::string &)>::__base *f; // rbx
  std::function<void ()>::__base *v12; // rax
  bool v13; // r14
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v15; // rbp
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **value; // rdi
  RBX::SignalRConnection *v17; // r14
  __int64 v18; // r15
  __int64 v19; // rbp
  __int64 v20; // r12
  std::function<void (const std::string &)>::__base *v21; // rbx
  char *v22; // rax
  bool v23; // bl
  __int64 v24; // rdi
  std::function<void (const std::string &)>::__base *v25; // rdi
  std::function<void (const std::string &)> v27; // [rsp+0h] [rbp-118h] BYREF
  void *ptr; // [rsp+38h] [rbp-E0h]
  _BYTE v29[16]; // [rsp+40h] [rbp-D8h] BYREF
  void *v30; // [rsp+50h] [rbp-C8h]
  std::unordered_map<std::string,std::string> headers; // [rsp+58h] [rbp-C0h] BYREF
  char v32; // [rsp+80h] [rbp-98h] BYREF
  char *v33; // [rsp+A0h] [rbp-78h]
  std::function<void ()> reconnectHandler; // [rsp+B0h] [rbp-68h] BYREF
  unsigned __int64 v35; // [rsp+E0h] [rbp-38h]

  v35 = __readfsqword(0x28u);
  if ( byte_2A9F610 )
  {
    v1 = "MessagingService::initializeConnection";
    FLog::FastLog(byte_2A9F610, "MessagingService::initializeConnection", 0);
  }
  v3 = boost::make_shared<RBX::SignalRConnection>();
  v4 = *(boost::shared_ptr<RBX::SignalRConnection> *)reconnectHandler.__buf_.__lx;
  *(_OWORD *)reconnectHandler.__buf_.__lx = 0;
  pi = this->signalrConnection.pn.pi_;
  this->signalrConnection = v4;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const char *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v1,
        v3.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( *(_QWORD *)&reconnectHandler.__buf_.__lx[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&reconnectHandler.__buf_.__lx[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, const char *, boost::detail::sp_counted_base *))(**(_QWORD **)&reconnectHandler.__buf_.__lx[8]
                                                                                     + 16LL))(
        *(_QWORD *)&reconnectHandler.__buf_.__lx[8],
        v1,
        v3.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&reconnectHandler.__buf_.__lx[8] + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&reconnectHandler.__buf_.__lx[8] + 24LL))(*(_QWORD *)&reconnectHandler.__buf_.__lx[8]);
    }
  }
  v6 = (__int64 *)RBX::DataModel::get(this);
  RBX::weak_from<RBX::MessagingService>(this);
  RBX::weak_from<RBX::DataModel>(&v27.__buf_.__lx[8], (RBX::DataModel *)v6);
  px = (RBX::SignalRConnection *)this->signalrConnection.px;
  SignalRUrlConstruction::constructMessageRouterServiceUrl((SignalRUrlConstruction *)v29);
  SignalRUrlConstruction::constructMessageRouterServiceQueryString((SignalRUrlConstruction *)&(&v27.__f_)[1], v6[231]);
  RBX::MessagingService::constructMessageRouterServiceHeaders(&headers, this);
  v8 = *(int (***)(void))&v27.__buf_.__lx[8];
  v9 = *(int (***)(void))&v27.__buf_.__lx[16];
  if ( *(_QWORD *)&v27.__buf_.__lx[16] )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v27.__buf_.__lx[16] + 12LL), 1u);
  v10 = *(int (***)(void))&v27.__buf_.__lx[24];
  f = v27.__f_;
  if ( v27.__f_ )
    _InterlockedAdd((volatile signed __int32 *)&v27.__f_[1]._vptr$__base + 1, 1u);
  reconnectHandler.__f_ = 0;
  v12 = (std::function<void ()>::__base *)operator new(0x28u);
  v12->_vptr$__base = (int (**)(void))&off_29865A8;
  v12[1]._vptr$__base = v8;
  v12[2]._vptr$__base = v9;
  v12[3]._vptr$__base = v10;
  v12[4]._vptr$__base = (int (**)(void))f;
  reconnectHandler.__f_ = v12;
  v13 = RBX::SignalRConnection::initialize(
          px,
          (const std::string *)v29,
          (const std::string *)&(&v27.__f_)[1],
          &headers,
          &reconnectHandler);
  if ( &reconnectHandler == (std::function<void ()> *)reconnectHandler.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))reconnectHandler.__f_->_vptr$__base + 4))(reconnectHandler.__f_);
  }
  else if ( reconnectHandler.__f_ )
  {
    (*((void (**)(void))reconnectHandler.__f_->_vptr$__base + 5))();
  }
  next = headers.__table_.__p1_.__value_.__next_;
  if ( headers.__table_.__p1_.__value_.__next_ )
  {
    do
    {
      v15 = next->__next_;
      if ( ((__int64)next[5].__next_ & 1) != 0 )
        operator delete(next[7].__next_);
      if ( ((__int64)next[2].__next_ & 1) != 0 )
        operator delete(next[4].__next_);
      operator delete(next);
      next = v15;
    }
    while ( v15 );
  }
  value = headers.__table_.__bucket_list_.__ptr_.__value_;
  headers.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
  if ( ((__int64)(&v27.__f_)[1] & 1) == 0 )
  {
    if ( (v29[0] & 1) == 0 )
      goto LABEL_29;
LABEL_38:
    operator delete(v30);
    if ( v13 )
      goto LABEL_30;
LABEL_39:
    v23 = 0;
    goto LABEL_41;
  }
  operator delete(ptr);
  if ( (v29[0] & 1) != 0 )
    goto LABEL_38;
LABEL_29:
  if ( !v13 )
    goto LABEL_39;
LABEL_30:
  v17 = (RBX::SignalRConnection *)this->signalrConnection.px;
  v18 = *(_QWORD *)&v27.__buf_.__lx[8];
  v19 = *(_QWORD *)&v27.__buf_.__lx[16];
  if ( *(_QWORD *)&v27.__buf_.__lx[16] )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v27.__buf_.__lx[16] + 12LL), 1u);
  v20 = *(_QWORD *)&v27.__buf_.__lx[24];
  v21 = v27.__f_;
  if ( v27.__f_ )
    _InterlockedAdd((volatile signed __int32 *)&v27.__f_[1]._vptr$__base + 1, 1u);
  v33 = 0;
  v22 = (char *)operator new(0x28u);
  *(_QWORD *)v22 = &off_2986648;
  *((_QWORD *)v22 + 1) = v18;
  *((_QWORD *)v22 + 2) = v19;
  *((_QWORD *)v22 + 3) = v20;
  *((_QWORD *)v22 + 4) = v21;
  v33 = v22;
  v23 = RBX::SignalRConnection::listenHubEvent(
          v17,
          (const std::string *)&HubName,
          (const std::string *)&ReciveMessageEventName,
          v27);
  if ( &v32 == v33 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v33 + 32LL))(v33);
  }
  else if ( v33 )
  {
    (*(void (**)(void))(*(_QWORD *)v33 + 40LL))();
  }
LABEL_41:
  v24 = *(_QWORD *)&v27.__buf_.__lx[16];
  if ( *(_QWORD *)&v27.__buf_.__lx[16]
    && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v27.__buf_.__lx[16] + 12LL), 1u) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
  }
  v25 = v27.__f_;
  if ( v27.__f_ && !_InterlockedSub((volatile signed __int32 *)&v27.__f_[1]._vptr$__base + 1, 1u) )
    (*((void (__fastcall **)(std::function<void (const std::string &)>::__base *))v25->_vptr$__base + 3))(v25);
  return v23;
}


// Address: 0x1ca9890 | Name: _ZN3RBX16MessagingService7publishERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_N5boost8functionIFvvEEENSB_IFvS7_EEE
void __fastcall RBX::MessagingService::publish(
        RBX::MessagingService *this,
        const std::string *topic,
        const std::string *message,
        __int64 *a4,
        __int64 a5)
{
  RBX::DataModel *v8; // rbx
  int NumPlayers; // eax
  RBX::SignalRConnection *px; // r14
  __int64 v11; // rax
  std::function<void (bool,const std::string &,const std::string &)>::__base *v12; // rax
  char *v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rdi
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(unsigned __int8 *, unsigned __int8 *, __int64); // rax
  __int64 v18; // rdi
  __int64 v19; // rdi
  std::function<void (bool,const std::string &,const std::string &)> v20; // [rsp+0h] [rbp-138h] BYREF
  __int128 v21; // [rsp+30h] [rbp-108h] BYREF
  __int64 v22; // [rsp+40h] [rbp-F8h]
  _BYTE v23[16]; // [rsp+48h] [rbp-F0h] BYREF
  void *ptr; // [rsp+58h] [rbp-E0h]
  __int128 v25; // [rsp+60h] [rbp-D8h]
  __int128 v26; // [rsp+70h] [rbp-C8h]
  RBX::json::Writer v27; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v28; // [rsp+98h] [rbp-A0h]
  __int128 v29; // [rsp+A8h] [rbp-90h] BYREF
  RBX::json::Writer v30; // [rsp+B8h] [rbp-80h] BYREF
  char v31; // [rsp+D0h] [rbp-68h] BYREF
  char *v32; // [rsp+F0h] [rbp-48h]
  unsigned __int64 v33; // [rsp+100h] [rbp-38h]

  v33 = __readfsqword(0x28u);
  v8 = RBX::DataModel::get(this);
  RBX::weak_from<RBX::DataModel>(&v29, v8);
  RBX::weak_from<RBX::MessagingService>(this);
  RBX::json::Writer::Writer(&v27);
  RBX::json::Writer::startArray(&v27);
  RBX::json::Writer::string(&v27, topic);
  RBX::json::Writer::string(&v27, message);
  NumPlayers = RBX::DataModel::getNumPlayers(v8);
  RBX::json::Writer::int64_t(&v27, NumPlayers);
  RBX::json::Writer::endArray(&v27);
  px = (RBX::SignalRConnection *)this->signalrConnection.px;
  RBX::json::Writer::str(&v30);
  *(_QWORD *)&v20.__buf_.__lx[8] = 0;
  v11 = *a4;
  if ( *a4 )
  {
    *(_QWORD *)&v20.__buf_.__lx[8] = *a4;
    if ( (v11 & 1) != 0 )
    {
      v20.__f_ = (std::function<void (bool,const std::string &,const std::string &)>::__base *)a4[3];
      *(_OWORD *)&v20.__buf_.__lx[16] = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, unsigned __int8 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 1,
        &v20.__buf_.__lx[16],
        0);
    }
  }
  (&v20.__f_)[1] = 0;
  v12 = *(std::function<void (bool,const std::string &,const std::string &)>::__base **)a5;
  if ( *(_QWORD *)a5 )
  {
    (&v20.__f_)[1] = *(std::function<void (bool,const std::string &,const std::string &)>::__base **)a5;
    if ( ((unsigned __int8)v12 & 1) != 0 )
    {
      v22 = *(_QWORD *)(a5 + 24);
      v21 = *(_OWORD *)(a5 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 8,
        &v21,
        0);
    }
  }
  std::string::basic_string(v23, topic);
  v25 = v28;
  if ( *((_QWORD *)&v28 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 12LL), 1u);
  v26 = v29;
  if ( *((_QWORD *)&v29 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v29 + 1) + 12LL), 1u);
  v32 = 0;
  v13 = (char *)operator new(0x80u);
  *(_QWORD *)v13 = &off_2986768;
  *((_QWORD *)v13 + 1) = 0;
  boost::function0<void>::move_assign(
    (boost::function0<void>_0 *)(v13 + 8),
    (boost::function0<void>_0 *)&v20.__buf_.__lx[8]);
  *((_QWORD *)v13 + 5) = 0;
  boost::function1<void,std::string>::move_assign(
    (boost::function1<void,std::string >_0 *)(v13 + 40),
    (boost::function1<void,std::string >_0 *)&(&v20.__f_)[1]);
  std::string::basic_string(v13 + 72, v23);
  *((_OWORD *)v13 + 6) = v25;
  v25 = 0;
  *((_OWORD *)v13 + 7) = v26;
  v26 = 0;
  v32 = v13;
  RBX::SignalRConnection::invokeRpcAsync(px, (const std::string *)&PublishMethodName, (const std::string *)&v30, v20);
  if ( &v31 == v32 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v32 + 32LL))(v32);
  }
  else if ( v32 )
  {
    (*(void (**)(void))(*(_QWORD *)v32 + 40LL))();
  }
  v14 = *((_QWORD *)&v26 + 1);
  if ( *((_QWORD *)&v26 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v26 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
  v15 = *((_QWORD *)&v25 + 1);
  if ( *((_QWORD *)&v25 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
  if ( (v23[0] & 1) != 0 )
    operator delete(ptr);
  if ( (&v20.__f_)[1] )
  {
    if ( ((__int64)(&v20.__f_)[1] & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)(&v20.__f_)[1]
                                                                   & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v21, &v21, 2);
    }
    (&v20.__f_)[1] = 0;
  }
  if ( *(_QWORD *)&v20.__buf_.__lx[8] )
  {
    if ( (v20.__buf_.__lx[8] & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(unsigned __int8 *, unsigned __int8 *, __int64))(*(_QWORD *)&v20.__buf_.__lx[8]
                                                                                 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v20.__buf_.__lx[16], &v20.__buf_.__lx[16], 2);
    }
    *(_QWORD *)&v20.__buf_.__lx[8] = 0;
  }
  if ( ((__int64)v30.buffer & 1) != 0 )
    operator delete(*(void **)&v30.depth);
  RBX::json::Writer::~Writer(&v27);
  v18 = *((_QWORD *)&v28 + 1);
  if ( *((_QWORD *)&v28 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
  v19 = *((_QWORD *)&v29 + 1);
  if ( *((_QWORD *)&v29 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v29 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
  }
}


// Address: 0x1ca9f10 | Name: _ZN3RBX16MessagingService9subscribeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefEN5boost8functionIFvN3rbx7signals10connectionEEEENSD_IFvS7_EEE
void __fastcall RBX::MessagingService::subscribe(
        RBX::MessagingService *this,
        const std::string *topic,
        RBX::Lua::WeakFunctionRef *a3,
        boost::function<void (rbx::signals::connection)>::self_type *a4,
        const boost::function<void (std::string)>::self_type *a5)
{
  std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > > > >::iterator v8; // rax
  std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,void *> *>::__next_pointer node; // rbp
  rbx::signals::signal_base *next; // rbp
  rbx::signals::connection *v11; // r15
  volatile signed __int32 *v12; // rbx
  unsigned int v13; // r12d
  void *v14; // r14
  const std::string *v15; // rbp
  boost::function0<void>_0 *v16; // r15
  _QWORD *v17; // rbp
  RBX::json::RbxWriter *writer; // rax
  RBX::json::RbxWriter *v19; // rdi
  RBX::json::RbxWriter *v20; // rdi
  std::function<void (bool,const std::string &,const std::string &)>::__base *v21; // rdi
  __int64 v22; // rdi
  __int64 v23; // rdi
  boost::function1<void,rbx::signals::connection> *v24; // rbx
  void (__fastcall *v25)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v26; // rdi
  __int64 v27; // rdi
  void *v28; // rdi
  __int64 v29; // rdi
  void *v30; // rdi
  volatile signed __int32 *v31; // rbx
  std::unordered_map<std::string,std::list<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>>>::mapped_type *v32; // rbx
  std::__list_node_base<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>,void *> *v33; // rax
  std::function<void (bool,const std::string &,const std::string &)>::__base *v34; // rcx
  std::__list_node_base<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>,void *>::__link_pointer prev; // rcx
  std::unordered_map<std::string,std::list<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>>>::mapped_type *v36; // rbx
  std::__list_node_base<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>,void *> *v37; // rax
  std::function<void (bool,const std::string &,const std::string &)>::__base *v38; // rcx
  std::__list_node_base<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>,void *>::__link_pointer v39; // rcx
  RBX::DataModel *v40; // rbx
  int NumPlayers; // eax
  RBX::SignalRConnection *px; // rbp
  boost::detail::function::vtable_base *vtable; // rax
  boost::detail::function::vtable_base *v44; // rax
  char *v45; // rbx
  void (__fastcall *v46)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v47)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v48; // rdi
  __int64 v49; // rdi
  __int64 v50; // rdi
  __int64 v51; // rdi
  std::function<void (bool,const std::string &,const std::string &)> v52; // [rsp+0h] [rbp-268h] BYREF
  void *v53; // [rsp+38h] [rbp-230h]
  RBX::json::Writer v54; // [rsp+40h] [rbp-228h] BYREF
  void *ptr; // [rsp+60h] [rbp-208h]
  RBX::json::Writer v56; // [rsp+68h] [rbp-200h] BYREF
  void *v57; // [rsp+88h] [rbp-1E0h]
  rbx::signals::connection *v58; // [rsp+90h] [rbp-1D8h]
  volatile signed __int32 *v59; // [rsp+98h] [rbp-1D0h]
  __int128 v60; // [rsp+A0h] [rbp-1C8h] BYREF
  _BYTE v61[16]; // [rsp+B0h] [rbp-1B8h] BYREF
  void *v62; // [rsp+C0h] [rbp-1A8h]
  __int128 v63; // [rsp+C8h] [rbp-1A0h]
  _BYTE v64[16]; // [rsp+D8h] [rbp-190h] BYREF
  void *v65; // [rsp+E8h] [rbp-180h]
  __int128 v66; // [rsp+F0h] [rbp-178h]
  _BYTE v67[16]; // [rsp+100h] [rbp-168h] BYREF
  void *v68; // [rsp+110h] [rbp-158h]
  __int128 v69; // [rsp+118h] [rbp-150h]
  boost::function1<void,rbx::signals::connection> f; // [rsp+128h] [rbp-140h] BYREF
  boost::function1<void,std::string >_0 v71; // [rsp+148h] [rbp-120h] BYREF
  __int128 v72; // [rsp+170h] [rbp-F8h]
  __int128 v73; // [rsp+180h] [rbp-E8h]
  _BYTE v74[16]; // [rsp+190h] [rbp-D8h] BYREF
  void *v75; // [rsp+1A0h] [rbp-C8h]
  __int128 v76; // [rsp+1A8h] [rbp-C0h]
  _BYTE v77[16]; // [rsp+1B8h] [rbp-B0h] BYREF
  void *v78; // [rsp+1C8h] [rbp-A0h]
  boost::function0<void>_0 v79; // [rsp+1D0h] [rbp-98h] BYREF
  boost::function1<void,rbx::signals::connection> *v80; // [rsp+1F0h] [rbp-78h]
  const std::string *v81; // [rsp+1F8h] [rbp-70h]
  char v82; // [rsp+200h] [rbp-68h] BYREF
  char *v83; // [rsp+220h] [rbp-48h]
  unsigned __int64 v84; // [rsp+230h] [rbp-38h]

  v84 = __readfsqword(0x28u);
  v8.__node_ = std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>>>::find<std::string>(
                 &this->topicsSignals.__table_,
                 topic).__node_;
  if ( v8.__node_ && (node = v8.__node_, v8.__node_[5].__next_) )
  {
    v81 = topic;
    v80 = a4;
    boost::make_shared<RBX::MessagingService::EventSlot,RBX::Lua::WeakFunctionRef &>(a3);
    next = (rbx::signals::signal_base *)node[5].__next_;
    v11 = v58;
    v12 = v59;
    if ( v59 )
      _InterlockedAdd(v59 + 2, 1u);
    v13 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v14 = operator new(0x38u);
    *(_QWORD *)v14 = 0x100000000LL;
    *((_QWORD *)v14 + 1) = rbx::signals::slot_with_functor<RBX::MessagingService::subscribe(std::string const&,RBX::Lua::WeakFunctionRef,boost::function<void ()(rbx::signals::connection)>,boost::function<void ()(std::string)>)::$_8,RBX::Reflection::Variant>::do_call;
    *((_QWORD *)v14 + 2) = rbx::signals::slot_with_functor<RBX::MessagingService::subscribe(std::string const&,RBX::Lua::WeakFunctionRef,boost::function<void ()(rbx::signals::connection)>,boost::function<void ()(std::string)>)::$_8,RBX::Reflection::Variant>::do_dtor;
    *((_QWORD *)v14 + 3) = 0;
    *((_QWORD *)v14 + 4) = next;
    *((_QWORD *)v14 + 5) = v11;
    *((_QWORD *)v14 + 6) = v12;
    if ( v12 )
      _InterlockedAdd(v12 + 2, 1u);
    rbx::signals::signal_base::insert(next, (rbx::signals::slot_base *)v14);
    *(_QWORD *)&v52.__buf_.__lx[16] = v14;
    _InterlockedAdd((volatile signed __int32 *)v14 + 1, 1u);
    RBX::Memory::setCurrentCategory(v13);
    v15 = v81;
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    rbx::signals::connection::operator=(v58 + 7, (const rbx::signals::connection *)&v52.__buf_.__lx[16]);
    RBX::weak_from<RBX::MessagingService>(this);
    v73 = v72;
    if ( *((_QWORD *)&v72 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v72 + 1) + 12LL), 1u);
    std::string::basic_string(v74, v15);
    v16 = (boost::function0<void>_0 *)v58;
    v76 = v73;
    if ( *((_QWORD *)&v73 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v73 + 1) + 12LL), 1u);
    std::string::basic_string(v77, v74);
    v60 = v76;
    if ( *((_QWORD *)&v76 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v76 + 1) + 12LL), 1u);
    std::string::basic_string(v61, v77);
    v79.vtable = 0;
    v63 = v60;
    if ( *((_QWORD *)&v60 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v60 + 1) + 12LL), 1u);
    std::string::basic_string(v64, v61);
    *(_OWORD *)&v52.__buf_.__lx[24] = v63;
    if ( *((_QWORD *)&v63 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v63 + 1) + 12LL), 1u);
    std::string::basic_string(&(&v52.__f_)[1], v64);
    *(_OWORD *)&v56.buffer = *(_OWORD *)&v52.__buf_.__lx[24];
    if ( v52.__f_ )
      _InterlockedAdd((volatile signed __int32 *)&v52.__f_[1]._vptr$__base + 1, 1u);
    std::string::basic_string(&v56.depth, &(&v52.__f_)[1]);
    v54.buffer = v56.buffer;
    v54.writer = v56.writer;
    if ( v56.writer )
      _InterlockedAdd((volatile signed __int32 *)&v56.writer->level_stack_.allocator_ + 1, 1u);
    std::string::basic_string(&v54.depth, &v56.depth);
    v17 = operator new(0x28u);
    *v17 = v54.buffer;
    writer = v54.writer;
    v17[1] = v54.writer;
    if ( writer )
      _InterlockedAdd((volatile signed __int32 *)&writer->level_stack_.allocator_ + 1, 1u);
    std::string::basic_string(v17 + 2, &v54.depth);
    v79.functor.obj_ptr = v17;
    if ( (v54.depth & 1) != 0 )
      operator delete(ptr);
    v19 = v54.writer;
    if ( v54.writer && !_InterlockedSub((volatile signed __int32 *)&v54.writer->level_stack_.allocator_ + 1, 1u) )
      ((void (__fastcall *)(RBX::json::RbxWriter *))v19->os_->stack_.stackTop_)(v19);
    if ( (v56.depth & 1) != 0 )
      operator delete(v57);
    v20 = v56.writer;
    if ( v56.writer && !_InterlockedSub((volatile signed __int32 *)&v56.writer->level_stack_.allocator_ + 1, 1u) )
      ((void (__fastcall *)(RBX::json::RbxWriter *))v20->os_->stack_.stackTop_)(v20);
    if ( ((__int64)(&v52.__f_)[1] & 1) != 0 )
      operator delete(v53);
    v21 = v52.__f_;
    if ( v52.__f_ && !_InterlockedSub((volatile signed __int32 *)&v52.__f_[1]._vptr$__base + 1, 1u) )
      (*((void (__fastcall **)(std::function<void (bool,const std::string &,const std::string &)>::__base *))v21->_vptr$__base
       + 3))(v21);
    v79.vtable = (boost::detail::function::vtable_base *)off_2986818;
    if ( (v64[0] & 1) != 0 )
      operator delete(v65);
    v22 = *((_QWORD *)&v63 + 1);
    if ( *((_QWORD *)&v63 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v63 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
    if ( (v61[0] & 1) != 0 )
      operator delete(v62);
    v23 = *((_QWORD *)&v60 + 1);
    if ( *((_QWORD *)&v60 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v60 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
    boost::function0<void>::swap(&v79, v16 + 2);
    v24 = v80;
    if ( v79.vtable )
    {
      if ( ((__int64)v79.vtable & 1) == 0 )
      {
        v25 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v79.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v25 )
          v25(&v79.functor, &v79.functor, 2);
      }
      v79.vtable = 0;
    }
    if ( (v77[0] & 1) != 0 )
      operator delete(v78);
    v26 = *((_QWORD *)&v76 + 1);
    if ( *((_QWORD *)&v76 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v76 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26);
    if ( (v74[0] & 1) != 0 )
      operator delete(v75);
    v27 = *((_QWORD *)&v73 + 1);
    if ( *((_QWORD *)&v73 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v73 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27);
    *(_QWORD *)&v52.__buf_.__lx[8] = 0;
    if ( *(_QWORD *)&v52.__buf_.__lx[16] && **(_DWORD **)&v52.__buf_.__lx[16] )
    {
      *(_QWORD *)&v52.__buf_.__lx[8] = *(_QWORD *)&v52.__buf_.__lx[16];
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v52.__buf_.__lx[16] + 4LL), 1u);
    }
    boost::function1<void,rbx::signals::connection>::operator()(v24, (rbx::signals::connection)&v52.__buf_.__lx[8]);
    v28 = *(void **)&v52.__buf_.__lx[8];
    if ( *(_QWORD *)&v52.__buf_.__lx[8]
      && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v52.__buf_.__lx[8] + 4LL), 1u) )
    {
      operator delete(v28);
    }
    v29 = *((_QWORD *)&v72 + 1);
    if ( *((_QWORD *)&v72 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v72 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 24LL))(v29);
    v30 = *(void **)&v52.__buf_.__lx[16];
    if ( *(_QWORD *)&v52.__buf_.__lx[16]
      && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v52.__buf_.__lx[16] + 4LL), 1u) )
    {
      operator delete(v30);
    }
    v31 = v59;
    if ( v59 && !_InterlockedSub(v59 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  else
  {
    boost::make_shared<RBX::MessagingService::LuaCallbacks>();
    RBX::Lua::WeakFunctionRef::operator=(*(RBX::Lua::WeakFunctionRef **)&v52.__buf_.__lx[24], a3);
    boost::function<void ()(std::string)>::operator=(
      (boost::function<void (std::string)>_0 *)(*(_QWORD *)&v52.__buf_.__lx[24] + 88LL),
      a5);
    boost::function<void ()(rbx::signals::connection)>::operator=(
      (boost::function<void (rbx::signals::connection)> *)(*(_QWORD *)&v52.__buf_.__lx[24] + 56LL),
      a4);
    if ( std::__hash_table<std::__hash_value_type<std::string,std::list<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::list<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::list<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::list<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>>>>>::find<std::string>(
           &this->subscribingCallbacks.__table_,
           topic).__node_ )
    {
      v32 = std::unordered_map<std::string,std::list<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>>>::operator[](
              &this->subscribingCallbacks,
              topic);
      v33 = (std::__list_node_base<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>,void *> *)operator new(0x20u);
      v33->__prev_ = 0;
      v33[1].__prev_ = *(std::__list_node_base<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>,void *>::__link_pointer *)&v52.__buf_.__lx[24];
      v34 = v52.__f_;
      v33[1].__next_ = (std::__list_node_base<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>,void *>::__link_pointer)v52.__f_;
      if ( v34 )
        _InterlockedAdd((volatile signed __int32 *)&v34[1], 1u);
      v33->__next_ = &v32->__end_;
      prev = v32->__end_.__prev_;
      v33->__prev_ = v32->__end_.__prev_;
      prev->__next_ = v33;
      v32->__end_.__prev_ = v33;
      ++v32->__size_alloc_.__value_;
    }
    else
    {
      v36 = std::unordered_map<std::string,std::list<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>>>::operator[](
              &this->subscribingCallbacks,
              topic);
      v37 = (std::__list_node_base<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>,void *> *)operator new(0x20u);
      v37->__prev_ = 0;
      v37[1].__prev_ = *(std::__list_node_base<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>,void *>::__link_pointer *)&v52.__buf_.__lx[24];
      v38 = v52.__f_;
      v37[1].__next_ = (std::__list_node_base<boost::shared_ptr<RBX::MessagingService::LuaCallbacks>,void *>::__link_pointer)v52.__f_;
      if ( v38 )
        _InterlockedAdd((volatile signed __int32 *)&v38[1], 1u);
      v37->__next_ = &v36->__end_;
      v39 = v36->__end_.__prev_;
      v37->__prev_ = v36->__end_.__prev_;
      v39->__next_ = v37;
      v36->__end_.__prev_ = v37;
      ++v36->__size_alloc_.__value_;
      v40 = RBX::DataModel::get(this);
      RBX::weak_from<RBX::MessagingService>(this);
      RBX::weak_from<RBX::DataModel>(&v60, v40);
      RBX::json::Writer::Writer(&v54);
      RBX::json::Writer::startArray(&v54);
      RBX::json::Writer::string(&v54, topic);
      NumPlayers = RBX::DataModel::getNumPlayers(v40);
      RBX::json::Writer::int64_t(&v54, NumPlayers);
      RBX::json::Writer::endArray(&v54);
      px = (RBX::SignalRConnection *)this->signalrConnection.px;
      RBX::json::Writer::str(&v56);
      v66 = v60;
      if ( *((_QWORD *)&v60 + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v60 + 1) + 12LL), 1u);
      std::string::basic_string(v67, topic);
      v69 = v63;
      if ( *((_QWORD *)&v63 + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v63 + 1) + 12LL), 1u);
      f.vtable = 0;
      vtable = a4->vtable;
      if ( a4->vtable )
      {
        f.vtable = a4->vtable;
        if ( ((unsigned __int8)vtable & 1) != 0 )
          f.functor = a4->functor;
        else
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
            &a4->functor,
            &f.functor,
            0);
      }
      v71.vtable = 0;
      v44 = a5->vtable;
      if ( a5->vtable )
      {
        v71.vtable = a5->vtable;
        if ( ((unsigned __int8)v44 & 1) != 0 )
          v71.functor = a5->functor;
        else
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v44 & 0xFFFFFFFFFFFFFFFELL))(
            &a5->functor,
            &v71.functor,
            0);
      }
      v83 = 0;
      v45 = (char *)operator new(0x80u);
      *(_QWORD *)v45 = &off_2986848;
      *(_OWORD *)(v45 + 8) = v66;
      v66 = 0;
      std::string::basic_string(v45 + 24, v67);
      *((_OWORD *)v45 + 3) = v69;
      v69 = 0;
      *((_QWORD *)v45 + 8) = 0;
      boost::function1<void,rbx::signals::connection>::move_assign(
        (boost::function1<void,rbx::signals::connection> *)v45 + 2,
        &f);
      *((_QWORD *)v45 + 12) = 0;
      boost::function1<void,std::string>::move_assign((boost::function1<void,std::string >_0 *)v45 + 3, &v71);
      v83 = v45;
      RBX::SignalRConnection::invokeRpcAsync(
        px,
        (const std::string *)&SubscribeMethodName,
        (const std::string *)&v56,
        v52);
      if ( &v82 == v83 )
      {
        (*(void (__fastcall **)(char *))(*(_QWORD *)v83 + 32LL))(v83);
      }
      else if ( v83 )
      {
        (*(void (**)(void))(*(_QWORD *)v83 + 40LL))();
      }
      if ( v71.vtable )
      {
        if ( ((__int64)v71.vtable & 1) == 0 )
        {
          v46 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v71.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v46 )
            v46(&v71.functor, &v71.functor, 2);
        }
        v71.vtable = 0;
      }
      if ( f.vtable )
      {
        if ( ((__int64)f.vtable & 1) == 0 )
        {
          v47 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v47 )
            v47(&f.functor, &f.functor, 2);
        }
        f.vtable = 0;
      }
      v48 = *((_QWORD *)&v69 + 1);
      if ( *((_QWORD *)&v69 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v69 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 24LL))(v48);
      if ( (v67[0] & 1) != 0 )
        operator delete(v68);
      v49 = *((_QWORD *)&v66 + 1);
      if ( *((_QWORD *)&v66 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v66 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 24LL))(v49);
      if ( ((__int64)v56.buffer & 1) != 0 )
        operator delete(*(void **)&v56.depth);
      RBX::json::Writer::~Writer(&v54);
      v50 = *((_QWORD *)&v60 + 1);
      if ( *((_QWORD *)&v60 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v60 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 24LL))(v50);
      v51 = *((_QWORD *)&v63 + 1);
      if ( *((_QWORD *)&v63 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v63 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 24LL))(v51);
    }
    if ( v52.__f_ )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&v52.__f_[1], 1u) )
      {
        (*((void (__fastcall **)(std::function<void (bool,const std::string &,const std::string &)>::__base *))v52.__f_->_vptr$__base
         + 2))(v52.__f_);
        if ( !_InterlockedSub((volatile signed __int32 *)&v52.__f_[1]._vptr$__base + 1, 1u) )
          (*((void (__fastcall **)(std::function<void (bool,const std::string &,const std::string &)>::__base *))v52.__f_->_vptr$__base
           + 3))(v52.__f_);
      }
    }
  }
}


// Address: 0x1cab150 | Name: _ZN3RBX16MessagingService17onServiceProviderEPNS_15ServiceProviderES2_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::MessagingService::onServiceProvider(
        RBX::MessagingService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::ServiceProvider *v4; // rsi
  RBX::ServiceProvider *v5; // r15
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v8; // rdi
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v11; // rdi
  boost::detail::sp_if_not_array<RBX::MessagingServiceAnalysisJob>::type v12; // rax
  boost::shared_ptr<RBX::MessagingServiceAnalysisJob> v13; // xmm0
  boost::detail::sp_counted_base *v14; // rbx
  volatile signed __int32 *v15; // rbx
  boost::detail::sp_counted_base *v16; // rax
  volatile signed __int32 *v17; // rbx
  boost::shared_ptr<RBX::MessagingServiceAnalysisJob>::element_type *px; // [rsp+0h] [rbp-58h] BYREF
  volatile signed __int32 *v19; // [rsp+8h] [rbp-50h]
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+10h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::MessagingServiceAnalysisJob> v21; // [rsp+20h] [rbp-38h]
  RBX::MessagingService *args[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = v4;
  if ( v4 )
  {
    RBX::MessagingService::clearConnection(this);
    job.px = this->AnalysisJob.px;
    pi = this->AnalysisJob.pn.pi_;
    job.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v8.px = &job;
    RBX::TaskScheduler::removeBlocking(v8);
    v9 = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
        if ( !_InterlockedSub(&v9->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
      }
    }
    v10 = this->AnalysisJob.pn.pi_;
    this->AnalysisJob = 0;
    if ( v10 )
    {
      if ( !_InterlockedSub(&v10->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
        if ( !_InterlockedSub(&v10->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
      }
    }
  }
  if ( newProvider )
  {
    args[0] = this;
    v11.pn.pi_ = (boost::detail::sp_counted_base *)args;
    v12 = boost::make_shared<RBX::MessagingServiceAnalysisJob,RBX::MessagingService *>(args);
    v13 = v21;
    v21 = 0;
    v14 = this->AnalysisJob.pn.pi_;
    this->AnalysisJob = v13;
    if ( v14 )
    {
      if ( !_InterlockedSub(&v14->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::MessagingService **, boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base
         + 2))(
          v14,
          args,
          v12.pn.pi_);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
    v15 = (volatile signed __int32 *)v21.pn.pi_;
    if ( v21.pn.pi_ )
    {
      if ( !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::MessagingService **, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
          v15,
          args,
          v12.pn.pi_);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    px = this->AnalysisJob.px;
    v16 = this->AnalysisJob.pn.pi_;
    v19 = (volatile signed __int32 *)v16;
    if ( v16 )
      _InterlockedAdd(&v16->use_count_, 1u);
    v11.px = &px;
    RBX::TaskScheduler::add(v11);
    v17 = v19;
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
  }
  RBX::Instance::onServiceProvider(this, v5, newProvider);
}


// Address: 0x1cab3a0 | Name: _ZN3RBX16MessagingService13handleMessageERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::MessagingService::handleMessage(
        RBX::MessagingService *this,
        const std::string *topic,
        const std::string *message)
{
  const char *v4; // rdx
  const char *v5; // rcx
  std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > > > >::iterator v6; // rax
  std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,void *> *>::__next_pointer node; // rbx
  rbx::signal<void (RBX::Reflection::Variant)> *next; // r13
  const rbx::implementation::type_holder *holder; // rax
  const char *v10; // rbx
  std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > > > >::iterator v11; // rax
  const RBX::Reflection::Type *type; // [rsp+8h] [rbp-110h] BYREF
  const rbx::implementation::type_holder *v13; // [rsp+10h] [rbp-108h]
  _BYTE v14[96]; // [rsp+18h] [rbp-100h] BYREF
  RBX::Reflection::Variant result; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int64 v16; // [rsp+E8h] [rbp-30h]

  v16 = __readfsqword(0x28u);
  if ( byte_2A9F610 )
  {
    if ( (*(_BYTE *)topic & 1) != 0 )
    {
      v4 = (const char *)*((_QWORD *)topic + 2);
      if ( (*(_BYTE *)message & 1) == 0 )
      {
LABEL_4:
        v5 = (char *)message + 1;
LABEL_7:
        FLog::FastLogFormatted(byte_2A9F610, "MessagingService::handleMessage topic:%s message:%s", v4, v5);
        goto LABEL_8;
      }
    }
    else
    {
      v4 = (char *)topic + 1;
      if ( (*(_BYTE *)message & 1) == 0 )
        goto LABEL_4;
    }
    v5 = (const char *)*((_QWORD *)message + 2);
    goto LABEL_7;
  }
LABEL_8:
  result._type = RBX::Reflection::Type::getSingleton<void>();
  result.value.holder = 0;
  if ( RBX::WebParser::parseJSONObject(message, &result, RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    v6.__node_ = std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>>>::find<std::string>(
                   &this->topicsSignals.__table_,
                   topic).__node_;
    node = v6.__node_;
    if ( v6.__node_ && (next = (rbx::signal<void (RBX::Reflection::Variant)> *)v6.__node_[5].__next_) != 0 )
    {
      type = result._type;
      v13 = 0;
      if ( result.value.holder )
      {
        result.value.holder->construct(result.value.data, v14);
        holder = result.value.holder;
      }
      else
      {
        holder = 0;
      }
      v13 = holder;
      rbx::signal<void ()(RBX::Reflection::Variant)>::operator()(next, (__int64 *)&type);
      if ( v13 )
        v13->destruct(v14);
      if ( !stru_2A9F618.value && !node[5].__next_->__next_ )
      {
        RBX::MessagingService::unSubscribe(this, topic);
        v11.__node_ = std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>>>::find<std::string>(
                        &this->topicsSignals.__table_,
                        topic).__node_;
        if ( v11.__node_ )
          std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>>>::erase(
            &this->topicsSignals.__table_,
            (std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > > > >::const_iterator)v11.__node_);
      }
    }
    else if ( byte_2A9F610 )
    {
      FLog::FastLog(byte_2A9F610, "MessagingService::handleMessage topic signal not found.", 0);
    }
  }
  else if ( byte_2A9F610 )
  {
    if ( (*(_BYTE *)message & 1) != 0 )
      v10 = (const char *)*((_QWORD *)message + 2);
    else
      v10 = (char *)message + 1;
    FLog::FastLogS(byte_2A9F610, "MessagingService::handleMessage parseJSONObject failed. message[%s].", v10);
  }
  if ( result.value.holder )
    result.value.holder->destruct(result.value.data);
}


// Address: 0x1cab630 | Name: _ZN3RBX16MessagingService13onReconnectedEv
void __fastcall RBX::MessagingService::onReconnected(RBX::MessagingService *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,void *> *>::__next_pointer next; // r14
  int NumPlayers; // eax
  RBX::SignalRConnection *v3; // r13
  char *v4; // rbp
  std::function<void (bool,const std::string &,const std::string &)> v5; // [rsp+0h] [rbp-C8h] BYREF
  RBX::json::Writer v6; // [rsp+30h] [rbp-98h] BYREF
  RBX::json::Writer v7; // [rsp+48h] [rbp-80h] BYREF
  char v8; // [rsp+60h] [rbp-68h] BYREF
  char *v9; // [rsp+80h] [rbp-48h]
  unsigned __int64 v10; // [rsp+90h] [rbp-38h]

  v10 = __readfsqword(0x28u);
  *(_QWORD *)&v5.__buf_.__lx[16] = RBX::DataModel::get(this);
  *(_QWORD *)&v5.__buf_.__lx[8] = this;
  next = this->topicsSignals.__table_.__p1_.__value_.__next_;
  if ( next )
  {
    while ( !next[5].__next_ )
    {
LABEL_14:
      next = next->__next_;
      if ( !next )
        return;
    }
    RBX::json::Writer::Writer(&v7);
    RBX::json::Writer::startArray(&v7);
    RBX::json::Writer::string(&v7, (const std::string *)&next[2]);
    NumPlayers = RBX::DataModel::getNumPlayers(*(const RBX::DataModel **)&v5.__buf_.__lx[16]);
    RBX::json::Writer::int64_t(&v7, NumPlayers);
    RBX::json::Writer::endArray(&v7);
    v3 = *(RBX::SignalRConnection **)(*(_QWORD *)&v5.__buf_.__lx[8] + 184LL);
    RBX::json::Writer::str(&v6);
    std::string::basic_string(&v5.__buf_.__lx[24], &next[2]);
    v9 = 0;
    v4 = (char *)operator new(0x20u);
    *(_QWORD *)v4 = &off_29866E8;
    std::string::basic_string(v4 + 8, &v5.__buf_.__lx[24]);
    v9 = v4;
    RBX::SignalRConnection::invokeRpcAsync(v3, (const std::string *)&SubscribeMethodName, (const std::string *)&v6, v5);
    if ( &v8 == v9 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 32LL))(v9);
      if ( (v5.__buf_.__lx[24] & 1) == 0 )
        goto LABEL_11;
    }
    else
    {
      if ( v9 )
        (*(void (**)(void))(*(_QWORD *)v9 + 40LL))();
      if ( (v5.__buf_.__lx[24] & 1) == 0 )
        goto LABEL_11;
    }
    operator delete((&v5.__f_)[1]);
LABEL_11:
    if ( ((__int64)v6.buffer & 1) != 0 )
      operator delete(*(void **)&v6.depth);
    RBX::json::Writer::~Writer(&v7);
    goto LABEL_14;
  }
}


// Address: 0x1cab890 | Name: _ZN3RBX16MessagingService14reportAnalysisEv
void __fastcall RBX::MessagingService::reportAnalysis(RBX::MessagingService *this)
{
  size_t bucket_count; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  size_t v4; // rdx
  RBX::SignalRConnection *px; // rdi

  if ( stru_2A9F5F0.value )
  {
    if ( this->analysisCounter.table_.size_ )
    {
      RBX::Analytics::EphemeralCounter::bulkReportCounters(&this->analysisCounter, 0);
      if ( this->analysisCounter.table_.size_ )
      {
        bucket_count = this->analysisCounter.table_.bucket_count_;
        buckets = this->analysisCounter.table_.buckets_;
        next = buckets[bucket_count].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
          if ( ((__int64)next[2].next_ & 1) != 0 )
            operator delete(next[4].next_);
          operator delete(next);
          --this->analysisCounter.table_.size_;
          next = buckets[bucket_count].next_;
        }
        while ( next );
        v4 = this->analysisCounter.table_.bucket_count_;
        if ( v4 )
          memset(this->analysisCounter.table_.buckets_, 0, 8 * v4);
      }
    }
    px = (RBX::SignalRConnection *)this->signalrConnection.px;
    if ( px )
      RBX::SignalRConnection::reportAnalysis(px);
  }
}


// Address: 0x1cab960 | Name: _Z22Class_getDescriptorPtrPN3RBX16MessagingServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::MessagingService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A9F9A8;
  if ( !qword_2A9F9A8 )
  {
    if ( !(_BYTE)byte_2A9FCF0 )
    {
      if ( __cxa_guard_acquire(&byte_2A9FCF0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A9F9B0,
          v2,
          "MessagingService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A9FCE8._vptr$ICreator = (int (**)(void))&off_2986A68;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A9F9B8, &stru_2A9FCE8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::MessagingService,true>::~ClassRegistrar,
          &unk_2A9F9B0,
          &dso_handle);
        __cxa_guard_release(&byte_2A9FCF0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9F9B0;
    qword_2A9F9A8 = (RBX::Reflection::ClassDescriptor *)&unk_2A9F9B0;
  }
  return result;
}


// Address: 0x1cabac0 | Name: _Z16Class_getNamePtrPN3RBX16MessagingServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::MessagingService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A9FCF8;
  if ( !qword_2A9FCF8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9FCF8 = (RBX::MessagingService *)result;
  }
  return result;
}


// Address: 0x1cad080 | Name: _ZZZN3RBX16MessagingService12publishAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_10Reflection7VariantEN5boost8functionIFvvEEENSB_IFvS7_EEEENK3$_2clEbENUlPNS_9DataModelEE_C2ERKSJ_
__int64 __fastcall RBX::MessagingService::publishAsync(std::string,RBX::Reflection::Variant,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_2::operator() const(bool)::{lambda(RBX::DataModel *)#1}::DataModel(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 12), 1u);
  std::string::basic_string(a1 + 16, a2 + 16);
  std::string::basic_string(a1 + 40, a2 + 40);
  *(_QWORD *)(a1 + 64) = 0;
  v3 = *(_QWORD *)(a2 + 64);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 64) = v3;
    if ( (v3 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
      *(_OWORD *)(a1 + 72) = *(_OWORD *)(a2 + 72);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(a2 + 72, a1 + 72, 0);
    }
  }
  *(_QWORD *)(a1 + 96) = 0;
  result = *(_QWORD *)(a2 + 96);
  if ( result )
  {
    *(_QWORD *)(a1 + 96) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 120);
      *(_QWORD *)(a1 + 120) = result;
      *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(
               a2 + 104,
               a1 + 104,
               0);
    }
  }
  return result;
}


// Address: 0x1cae830 | Name: _ZZZN3RBX16MessagingService14subscribeAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefEN5boost8functionIFvN3rbx7signals10connectionEEEENSB_IFvS7_EEEENK3$_3clEbENUlPNS_9DataModelEE_C2ERKSM_
__int64 __fastcall RBX::MessagingService::subscribeAsync(std::string,RBX::Lua::WeakFunctionRef,boost::function<void ()(rbx::signals::connection)>,boost::function<void ()(std::string)>)::$_3::operator() const(bool)::{lambda(RBX::DataModel *)#1}::DataModel(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 12), 1u);
  std::string::basic_string(a1 + 16, a2 + 16);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(
    (RBX::Lua::WeakFunctionRef *)(a1 + 40),
    (const RBX::Lua::WeakFunctionRef *)(a2 + 40));
  *(_QWORD *)(a1 + 96) = 0;
  v3 = *(_QWORD *)(a2 + 96);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 96) = v3;
    if ( (v3 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
      *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(a2 + 104, a1 + 104, 0);
    }
  }
  *(_QWORD *)(a1 + 128) = 0;
  result = *(_QWORD *)(a2 + 128);
  if ( result )
  {
    *(_QWORD *)(a1 + 128) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 152);
      *(_QWORD *)(a1 + 152) = result;
      *(_OWORD *)(a1 + 136) = *(_OWORD *)(a2 + 136);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(
               a2 + 136,
               a1 + 136,
               0);
    }
  }
  return result;
}


// Address: 0x1cb4070 | Name: _ZZZN3RBX16MessagingService9subscribeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefEN5boost8functionIFvN3rbx7signals10connectionEEEENSD_IFvS7_EEEENK4$_10clEbS7_S7_ENUlPNS_9DataModelEE_C2ERKSO_
__int64 __fastcall RBX::MessagingService::subscribe(std::string const&,RBX::Lua::WeakFunctionRef,boost::function<void ()(rbx::signals::connection)>,boost::function<void ()(std::string)>)::$_10::operator() const(bool,std::string,std::string)::{lambda(RBX::DataModel *)#1}::DataModel(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 12), 1u);
  *(_BYTE *)(a1 + 16) = *(_BYTE *)(a2 + 16);
  std::string::basic_string(a1 + 24, a2 + 24);
  std::string::basic_string(a1 + 48, a2 + 48);
  *(_QWORD *)(a1 + 72) = 0;
  v3 = *(_QWORD *)(a2 + 72);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 72) = v3;
    if ( (v3 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
      *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(a2 + 80, a1 + 80, 0);
    }
  }
  *(_QWORD *)(a1 + 104) = 0;
  result = *(_QWORD *)(a2 + 104);
  if ( result )
  {
    *(_QWORD *)(a1 + 104) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 128);
      *(_QWORD *)(a1 + 128) = result;
      *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(
               a2 + 112,
               a1 + 112,
               0);
    }
  }
  return result;
}


// Address: 0x1cb9a40 | Name: _ZN3RBX27MessagingServiceAnalysisJobC2EPNS_16MessagingServiceE
void __fastcall RBX::MessagingServiceAnalysisJob::MessagingServiceAnalysisJob(
        RBX::MessagingServiceAnalysisJob *this,
        RBX::MessagingService *owner)
{
  RBX::DataModel *v2; // rax
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v3; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v4; // r8
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rbx
  RBX::JobPriority priority[4]; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-28h] BYREF

  v2 = RBX::DataModel::get(owner);
  RBX::shared_from<RBX::DataModel>(priority, v2);
  v3 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)priority + 128LL);
  if ( !*(_QWORD *)priority )
    v3 = 0;
  arbiter.px = v3;
  arbiter.pn.pi_ = *(boost::detail::sp_counted_base **)&priority[2];
  *(_OWORD *)priority = 0;
  v4.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v4.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 3);
  RBX::DataModelJob::DataModelJob(this, "MessagingServiceAnalysisJob", Write, 0, v4);
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v6 = *(volatile signed __int32 **)&priority[2];
  if ( *(_QWORD *)&priority[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&priority[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  *(_QWORD *)this = off_2986C98;
  RBX::weak_from<RBX::MessagingService>(
    (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)this + 58,
    owner);
  *((double *)this + 60) = 1.0 / (double)dword_2867EA0;
}


// Address: 0x1cb9c90 | Name: _ZN3RBX27MessagingServiceAnalysisJobD2Ev
void __fastcall RBX::MessagingServiceAnalysisJob::~MessagingServiceAnalysisJob(RBX::MessagingServiceAnalysisJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_2986C98;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0x1cb9cd0 | Name: _ZN3RBX27MessagingServiceAnalysisJobD0Ev
void __fastcall RBX::MessagingServiceAnalysisJob::~MessagingServiceAnalysisJob(RBX::MessagingServiceAnalysisJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_2986C98;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x1cb9d10 | Name: _ZN3RBX27MessagingServiceAnalysisJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::MessagingServiceAnalysisJob::stepDataModelJob(
        RBX::MessagingServiceAnalysisJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  float v2; // xmm4_4
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::MessagingService *v6; // rdi

  if ( RBX::DataModelJob::updateStepsRequiredForCyclicExecutive(
         this,
         stats->timespanSinceLastStep.sec,
         *((double *)this + 60),
         (__m128)0x3F800000u,
         1.0,
         v2) >= 1.0 )
  {
    *((double *)this + 60) = 1.0 / (double)dword_2867EA0;
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 59);
    if ( v3 )
    {
      v4 = *((_DWORD *)v3 + 2);
      while ( v4 )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
        if ( v5 == v4 )
        {
          v6 = (RBX::MessagingService *)*((_QWORD *)this + 58);
          if ( v6 )
            RBX::MessagingService::reportAnalysis(v6);
          if ( !_InterlockedSub(v3 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
            if ( !_InterlockedSub(v3 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
          }
          return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
        }
      }
    }
  }
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0x1cbacf0 | Name: _GLOBAL__sub_I_MessagingService.cpp
void __cdecl GLOBAL__sub_I_MessagingService_cpp()
{
  std::tuple<RBX::Reflection::Variant> defaults; // [rsp+0h] [rbp-138h] BYREF
  std::tuple<RBX::Reflection::Variant> v1; // [rsp+A8h] [rbp-90h] BYREF
  unsigned __int64 v2; // [rsp+118h] [rbp-20h]

  v2 = __readfsqword(0x28u);
  qword_2A9F5C0 = (__int64)boost::system::generic_category();
  qword_2A9F5C8 = (__int64)boost::system::generic_category();
  qword_2A9F5D0 = (__int64)boost::system::system_category();
  stru_2A9F5D8.value = 0;
  stru_2A9F5D8.name = "EnableMessagingService";
  dword_2A9F5E8 = FLog::RegisterFlag("EnableMessagingService", &stru_2A9F5D8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A9F5F0.value = 0;
  stru_2A9F5F0.name = "EnableMessagingServiceAnalysis";
  dword_2A9F600 = FLog::RegisterFlag("EnableMessagingServiceAnalysis", &stru_2A9F5F0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A9F604 = FLog::RegisterInt("MRSMessageSize", &dword_2867E80, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A9F608 = FLog::RegisterInt("MRSTopicNameLength", &dword_2867E90, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A9F60C = FLog::RegisterInt(
                    "MessagingServiceAnalysisPeriodSeconds",
                    &dword_2867EA0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A9F614 = FLog::RegisterLogGroup("MessagingService", &byte_2A9F610, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A9F618.value = 0;
  stru_2A9F618.name = "MessagingServiceFixUnsubscribeTwiceOnClose";
  dword_2A9F628 = FLog::RegisterFlag(
                    "MessagingServiceFixUnsubscribeTwiceOnClose",
                    &stru_2A9F618,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A9F630.value = 0;
  stru_2A9F630.name = "MessagingServiceFixErrorMessage";
  dword_2A9F640 = FLog::RegisterFlag("MessagingServiceFixErrorMessage", &stru_2A9F630, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A9F648.value = 0;
  stru_2A9F648.name = "MessagingServiceSentUtcTime2";
  dword_2A9F658 = FLog::RegisterFlag("MessagingServiceSentUtcTime2", &stru_2A9F648, FastVarType::FASTVARTYPE_DYNAMIC);
  BYTE1(qword_2A9F670) = 0;
  WORD1(qword_2A9F670) = 0;
  HIDWORD(qword_2A9F670) = 0;
  strcpy((char *)&HubName, " MessageRouterHu");
  __cxa_atexit((void (*)(void *))&std::string::~string, &HubName, &dso_handle);
  ReciveMessageEventName = 0;
  qword_2A9F688 = 0;
  LOBYTE(ReciveMessageEventName) = 14;
  *(_QWORD *)((char *)&ReciveMessageEventName + 1) = 0x6567617373654DLL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &ReciveMessageEventName, &dso_handle);
  PublishMethodName = 0;
  qword_2A9F6A0 = 0;
  LOBYTE(PublishMethodName) = 14;
  *(_QWORD *)((char *)&PublishMethodName + 1) = 0x6873696C627550LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &PublishMethodName, &dso_handle);
  SubscribeMethodName = 0;
  qword_2A9F6B8 = 0;
  LOBYTE(SubscribeMethodName) = 18;
  *(_QWORD *)((char *)&SubscribeMethodName + 1) = 0x6269726373627553LL;
  *(_WORD *)((char *)&SubscribeMethodName + 9) = 101;
  __cxa_atexit((void (*)(void *))&std::string::~string, &SubscribeMethodName, &dso_handle);
  UnsubscribeMethodName = 0;
  qword_2A9F6D0 = 0;
  LOBYTE(UnsubscribeMethodName) = 22;
  *(_QWORD *)((char *)&UnsubscribeMethodName + 1) = 0x7263736275736E55LL;
  *(_DWORD *)((char *)&UnsubscribeMethodName + 9) = (_DWORD)&unk_656269;
  __cxa_atexit((void (*)(void *))&std::string::~string, &UnsubscribeMethodName, &dso_handle);
  SentField = 0;
  qword_2A9F6E8 = 0;
  LOBYTE(SentField) = 8;
  *(_DWORD *)((char *)&SentField + 1) = 1953391955;
  BYTE5(SentField) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &SentField, &dso_handle);
  DataField = 0;
  qword_2A9F700 = 0;
  LOBYTE(DataField) = 8;
  *(_DWORD *)((char *)&DataField + 1) = 1635017028;
  BYTE5(DataField) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &DataField, &dso_handle);
  DFMTopicNameEmpty = 0;
  qword_2A9F720 = 0;
  qword_2A9F720 = (__int64)operator new(0x20u);
  DFMTopicNameEmpty = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)qword_2A9F720, "The topic name is empty.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &DFMTopicNameEmpty, &dso_handle);
  DFMTopicNameEmptyNew = 0;
  qword_2A9F740 = 0;
  qword_2A9F740 = (__int64)operator new(0x20u);
  DFMTopicNameEmptyNew = *(_OWORD *)&stru_3EB180.vtable;
  strcpy((char *)qword_2A9F740, "Topic names cannot be empty.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &DFMTopicNameEmptyNew, &dso_handle);
  DFMTopicNameTooLong = 0;
  qword_2A9F760 = 0;
  qword_2A9F760 = (__int64)operator new(0x20u);
  DFMTopicNameTooLong = xmmword_3E5420;
  strcpy((char *)qword_2A9F760, "The topic name is too long.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &DFMTopicNameTooLong, &dso_handle);
  DFMTopicNameTooLongNew = 0;
  qword_2A9F780 = 0;
  qword_2A9F780 = (__int64)operator new(0x30u);
  DFMTopicNameTooLongNew = xmmword_3E4D30;
  strcpy((char *)qword_2A9F780, "Topic names cannot be more than %d characters.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &DFMTopicNameTooLongNew, &dso_handle);
  DFMMessageTooLong = 0;
  qword_2A9F7A0 = 0;
  qword_2A9F7A0 = (__int64)operator new(0x30u);
  DFMMessageTooLong = xmmword_3E8C90;
  strcpy((char *)qword_2A9F7A0, "The message you publishing is too long.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &DFMMessageTooLong, &dso_handle);
  DFMMessageToJsonFailed = 0;
  qword_2A9F7C0 = 0;
  qword_2A9F7C0 = (__int64)operator new(0x30u);
  DFMMessageToJsonFailed = xmmword_3EB1A0;
  strcpy((char *)qword_2A9F7C0, "Can't convert the message to json.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &DFMMessageToJsonFailed, &dso_handle);
  DFMFailedToPublic = 0;
  qword_2A9F7E0 = 0;
  qword_2A9F7E0 = (__int64)operator new(0x20u);
  DFMFailedToPublic = *(_OWORD *)&errorFunction.vtable;
  strcpy((char *)qword_2A9F7E0, "Failed to publish message.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &DFMFailedToPublic, &dso_handle);
  DFMFailedToSubscribe = 0;
  qword_2A9F800 = 0;
  qword_2A9F800 = (__int64)operator new(0x20u);
  DFMFailedToSubscribe = *(_OWORD *)&stru_3E8880.vtable;
  strcpy((char *)qword_2A9F800, "Failed to subscribe the topic.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &DFMFailedToSubscribe, &dso_handle);
  DFMFailedToConnect = 0;
  qword_2A9F820 = 0;
  qword_2A9F820 = (__int64)operator new(0x30u);
  DFMFailedToConnect = xmmword_3E53F0;
  strcpy((char *)qword_2A9F820, "Failed to connect to Message Router Service.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &DFMFailedToConnect, &dso_handle);
  DFMDisconnected = 0;
  qword_2A9F840 = 0;
  qword_2A9F840 = (__int64)operator new(0x30u);
  DFMDisconnected = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A9F840, "Message Router Service disconnected.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &DFMDisconnected, &dso_handle);
  DFMFailedNonJson = 0;
  qword_2A9F860 = 0;
  qword_2A9F860 = (__int64)operator new(0x40u);
  DFMFailedNonJson = xmmword_3E49F0;
  strcpy((char *)qword_2A9F860, "Cannot publish %s, can only accept valid UTF-8 characters.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &DFMFailedNonJson, &dso_handle);
  DFMRetryAfter = 0;
  qword_2A9F880 = 0;
  qword_2A9F880 = (__int64)operator new(0x20u);
  DFMRetryAfter = *(_OWORD *)&stru_3E8880.vtable;
  strcpy((char *)qword_2A9F880, "Please retry after %d seconds.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &DFMRetryAfter, &dso_handle);
  DFMPublishBlocked = 0;
  qword_2A9F8A0 = 0;
  qword_2A9F8A0 = (__int64)operator new(0x30u);
  DFMPublishBlocked = xmmword_3E6A90;
  strcpy((char *)qword_2A9F8A0, "Too many publish, please retry later.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &DFMPublishBlocked, &dso_handle);
  *(_QWORD *)&defaults.__base_.__value_.value.data[48] = 0;
  v1.__base_.__value_._type = RBX::Reflection::Type::getSingleton<void>();
  v1.__base_.__value_.value.holder = 0;
  *(_QWORD *)&defaults.__base_.__value_.value.data[40] = RBX::Reflection::Type::getSingleton<void>();
  defaults.__base_.__value_.value.data[24] = 0;
  *(_QWORD *)&defaults.__base_.__value_.value.data[32] = 0;
  *(_OWORD *)defaults.__base_.__value_.value.data = *(unsigned __int64 *)&defaults.__base_.__value_.value.data[24];
  defaults.__base_.__value_._type = (const RBX::Reflection::Type *)&v1;
  LODWORD(defaults.__base_.__value_.value.holder) = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::MessagingService,void ()(std::string,RBX::Reflection::Variant),2>::BoundYieldFuncDesc(
    (RBX::MessagingService *)&unk_2A9F8A8,
    (RBX::OnDemandInstance *)RBX::MessagingService::publishAsync,
    0,
    "PublishAsync",
    "topic",
    "message",
    defaults);
  if ( v1.__base_.__value_.value.holder )
    v1.__base_.__value_.value.holder->destruct(v1.__base_.__value_.value.data);
  if ( *(_QWORD *)&defaults.__base_.__value_.value.data[48] )
    (*(void (__fastcall **)(char *))(*(_QWORD *)&defaults.__base_.__value_.value.data[48] + 16LL))(&defaults.__base_.__value_.value.data[56]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::MessagingService,void ()(std::string,RBX::Reflection::Variant),2>::~BoundYieldFuncDesc,
    &unk_2A9F8A8,
    &dso_handle);
  LOBYTE(v1.__base_.__value_._type) = 0;
  v1.__base_.__value_.value.holder = 0;
  defaults.__base_.__value_.value.holder = (const rbx::implementation::type_holder *)v1.__base_.__value_._type;
  LODWORD(defaults.__base_.__value_._type) = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::MessagingService,rbx::signals::connection ()(std::string,RBX::Lua::WeakFunctionRef),2>::BoundYieldFuncDesc(
    (RBX::MessagingService *)&unk_2A9F928,
    (RBX::OnDemandInstance *)RBX::MessagingService::subscribeAsync,
    0,
    "SubscribeAsync",
    "topic",
    "callback",
    *(RBX::Reflection::Descriptor::Attributes *)&defaults.__base_.__value_._type,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::MessagingService,rbx::signals::connection ()(std::string,RBX::Lua::WeakFunctionRef),2>::~BoundYieldFuncDesc,
    &unk_2A9F928,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::MessagingService>)(&autoClassRegistrar_1);
}


