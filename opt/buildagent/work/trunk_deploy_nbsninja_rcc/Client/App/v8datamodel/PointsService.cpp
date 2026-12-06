// Address: 0x1a5bbd0 | Name: _ZN3RBX13PointsService19getUserPointBalanceElN5boost8functionIFviEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::PointsService::getUserPointBalance(
        RBX::PointsService *this,
        int64_t userId,
        _QWORD *a3,
        boost::function<void (int)> resumeFunction,
        boost::function<void (std::string)> errorFunction)
{
  _QWORD v5[3]; // [rsp+0h] [rbp-18h] BYREF

  if ( !*a3 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v5, "call to empty boost::function");
    v5[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v5);
  }
  (*(void (__fastcall **)(_QWORD *, _QWORD))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, 0);
}


// Address: 0x1a5bc30 | Name: _ZN3RBX13PointsService29getUserPointBalanceInUniverseElN5boost8functionIFviEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::PointsService::getUserPointBalanceInUniverse(
        RBX::Instance *this,
        int64_t userId,
        __int64 *a3,
        __int64 *a4)
{
  std::string *v6; // rbp
  char *v7; // rax
  RBX::DataModel *v8; // rax
  int64_t v9; // rdx
  int64_t v10; // rbp
  boost::detail::sp_counted_base *pi; // r15
  __int64 v12; // rax
  const char *v13; // rdx
  __int64 v14; // rax
  boost::shared_ptr<std::string > v15; // r8
  void (__fastcall *v16)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v17)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *v18; // rbx
  _BYTE v19[72]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-70h]
  boost::shared_ptr<std::string > v21; // [rsp+50h] [rbp-68h] BYREF
  __int128 v22; // [rsp+60h] [rbp-58h] BYREF
  void *ptr; // [rsp+70h] [rbp-48h]
  boost::shared_ptr<std::string > v24; // [rsp+78h] [rbp-40h] BYREF

  v6 = (std::string *)operator new(0x18u);
  *(_OWORD *)v6 = 0;
  *((_QWORD *)v6 + 2) = 0;
  v7 = (char *)operator new(0x30u);
  *((_QWORD *)v6 + 2) = v7;
  *(_OWORD *)v6 = xmmword_3EA4C0;
  strcpy(v7, "PointsService:GetUserPointBalanceInUniverse");
  boost::shared_ptr<std::string>::shared_ptr<std::string>(&v21, v6);
  v8 = RBX::DataModel::get(this);
  if ( v8 )
  {
    v10 = *((_QWORD *)v8 + 231);
    pi = v21.pn.pi_;
    v24 = v21;
    if ( v21.pn.pi_ )
      _InterlockedAdd(&v21.pn.pi_->use_count_, 1u);
    *(_QWORD *)&v19[48] = 0;
    v12 = *a3;
    if ( *a3 )
    {
      *(_QWORD *)&v19[48] = *a3;
      if ( (v12 & 1) != 0 )
      {
        v20 = a3[3];
        *(_OWORD *)&v19[56] = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v19[56], 0);
      }
    }
    *(_QWORD *)&v19[16] = 0;
    v14 = *a4;
    if ( *a4 )
    {
      *(_QWORD *)&v19[16] = *a4;
      if ( (v14 & 1) != 0 )
      {
        *(_QWORD *)&v19[40] = a4[3];
        *(_OWORD *)&v19[24] = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v19[24], 0);
      }
    }
    *(_QWORD *)v19 = &v19[16];
    v15.px = &v24;
    v15.pn.pi_ = (boost::detail::sp_counted_base *)&v19[48];
    RBX::PointsService::internalGetPointBalance(
      (RBX::PointsService *)this,
      userId,
      v9,
      v10,
      v15,
      *(boost::function<void (int)> *)v19,
      *(boost::function<void (std::string)> *)&v19[32]);
    if ( *(_QWORD *)&v19[16] )
    {
      if ( (v19[16] & 1) == 0 )
      {
        v16 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v19[16] & 0xFFFFFFFFFFFFFFFELL);
        if ( v16 )
          v16(&v19[24], &v19[24], 2);
      }
      *(_QWORD *)&v19[16] = 0;
    }
    if ( *(_QWORD *)&v19[48] )
    {
      if ( (v19[48] & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v19[48] & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17(&v19[56], &v19[56], 2);
      }
      *(_QWORD *)&v19[48] = 0;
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
  }
  else
  {
    if ( (*(_BYTE *)v21.px & 1) != 0 )
      v13 = (const char *)*((_QWORD *)v21.px + 2);
    else
      v13 = (char *)v21.px + 1;
    RBX::format((RBX *)&v22, "%s failed because of null datamodel.", v13);
    boost::function1<void,std::string>::operator()(a4, &v22);
    if ( (v22 & 1) != 0 )
      operator delete(ptr);
  }
  v18 = v21.pn.pi_;
  if ( v21.pn.pi_ && !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
    if ( !_InterlockedSub(&v18->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
  }
}


// Address: 0x1a5bff0 | Name: _ZN3RBX13PointsService19getAwardableBalanceEv
int __fastcall RBX::PointsService::getAwardableBalance(RBX::PointsService *this)
{
  return 0x7FFFFFFF;
}


// Address: 0x1a5c000 | Name: _ZN3RBX13PointsService11awardPointsEliN5boost8functionIFvNS1_10shared_ptrIKNS_10Reflection5TupleEEEEEENS2_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
void __fastcall RBX::PointsService::awardPoints(
        RBX::PointsService *this,
        int64_t userId,
        unsigned int amount,
        __int64 a4,
        __int64 *a5)
{
  boost::detail::function::function_buffer *p_functor; // r15
  RBX::DataModel *v9; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  void *v11; // rdi
  RBX::DataModel *v12; // rax
  RBX::DataModel *v13; // rbx
  unsigned __int64 v14; // rdi
  __int64 **v15; // rax
  __int64 *i; // rbp
  boost::detail::function::vtable_base *v17; // rax
  boost::detail::function::vtable_base *v18; // rax
  boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *v19; // rbx
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int128 v22; // xmm0
  const std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *v23; // rbx
  boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *v24; // r13
  signed __int64 v25; // rdi
  std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *v26; // rax
  std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *v27; // rbp
  const std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *v28; // rbx
  std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *v29; // rdi
  signed __int64 v30; // rdi
  __int64 v31; // r12
  std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *v32; // rdi
  char *v33; // rbx
  RBX::DataModel *v34; // rbx
  boost::weak_ptr<RBX::DataModel> v35; // rdx
  __int64 v36; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::function::vtable_base *v38; // rax
  boost::detail::function::vtable_base *v39; // rax
  RBX::DataModel *v40; // r14
  unsigned __int64 v41; // rbx
  void (__fastcall *v42)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v43)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void *v44; // rax
  std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > v45; // [rsp+0h] [rbp-158h] BYREF
  __int128 v46; // [rsp+40h] [rbp-118h] BYREF
  std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *v47; // [rsp+50h] [rbp-108h]
  boost::unique_lock<boost::mutex> v48; // [rsp+60h] [rbp-F8h] BYREF
  boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *v49[2]; // [rsp+70h] [rbp-E8h] BYREF
  boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *v50; // [rsp+80h] [rbp-D8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::PointsService::PointRequestValue> >,long,RBX::PointsService::PointRequestValue,boost::hash<long>,std::equal_to<long> > >::key_type k; // [rsp+88h] [rbp-D0h] BYREF
  __int128 v52; // [rsp+90h] [rbp-C8h] BYREF
  void *v53; // [rsp+A0h] [rbp-B8h]
  RBX::DataModel *r; // [rsp+B0h] [rbp-A8h]
  boost::weak_ptr<RBX::DataModel> a1; // [rsp+B8h] [rbp-A0h] BYREF
  __int128 v56; // [rsp+C8h] [rbp-90h] BYREF
  void *ptr; // [rsp+D8h] [rbp-80h]
  __int128 v58; // [rsp+E0h] [rbp-78h] BYREF
  void *v59; // [rsp+F0h] [rbp-68h]
  __int128 v60; // [rsp+F8h] [rbp-60h] BYREF
  void *v61; // [rsp+108h] [rbp-50h]
  __int128 v62; // [rsp+110h] [rbp-48h] BYREF
  void *v63; // [rsp+120h] [rbp-38h]

  p_functor = (boost::detail::function::function_buffer *)amount;
  k = userId;
  v9 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v9 )
  {
    px = RBX::ServiceProvider::refByClass<RBX::ServerScriptService>((RBX::DataModel *)((char *)v9 + 136))->px;
    if ( !px || LOBYTE(px[1].weak_this_.pn.pi_) )
    {
      v53 = operator new(0x40u);
      v52 = xmmword_3EA820;
      strcpy((char *)v53, "PointsService requires loadstring to be disabled.");
      boost::function1<void,std::string>::operator()(a5, &v52);
      if ( (v52 & 1) == 0 )
        return;
      v11 = v53;
LABEL_29:
      operator delete(v11);
      return;
    }
  }
  if ( !RBX::Players::backendProcessing((const RBX::Instance *)this, 1) )
  {
    RBX::format(
      (RBX *)&v62,
      "%s failed because not called from server script.",
      (const char *)&stru_46A3FA.children.object.pn.pi_ + 5);
    boost::function1<void,std::string>::operator()(a5, &v62);
    if ( (v62 & 1) == 0 )
      return;
    v11 = v63;
    goto LABEL_29;
  }
  if ( userId <= 0 )
  {
    RBX::format(
      (RBX *)&v60,
      "%s failed because userId <= 0, please supply a positive userId.",
      (const char *)&stru_46A3FA.children.object.pn.pi_ + 5);
    boost::function1<void,std::string>::operator()(a5, &v60);
    if ( (v60 & 1) == 0 )
      return;
    v11 = v61;
    goto LABEL_29;
  }
  if ( !(_DWORD)p_functor )
  {
    RBX::format(
      (RBX *)&v58,
      "%s failed because trying to award zero points, please supply a non-zero amount.",
      (const char *)&stru_46A3FA.children.object.pn.pi_ + 5);
    boost::function1<void,std::string>::operator()(a5, &v58);
    if ( (v58 & 1) == 0 )
      return;
    v11 = v59;
    goto LABEL_29;
  }
  v12 = RBX::DataModel::get((RBX::Instance *)this);
  if ( !v12 )
  {
    RBX::format(
      (RBX *)&v56,
      "%s failed because of null datamodel.",
      (const char *)&stru_46A3FA.children.object.pn.pi_ + 5);
    boost::function1<void,std::string>::operator()(a5, &v56);
    if ( (v56 & 1) == 0 )
      return;
    v11 = ptr;
    goto LABEL_29;
  }
  v13 = v12;
  v48.m = (boost::mutex *)((char *)this + 144);
  v48.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v48);
  v14 = *((_QWORD *)this + 24);
  if ( *((_QWORD *)this + 25) )
  {
    v15 = *(__int64 ***)(*((_QWORD *)this + 28) + 8 * (k % v14));
    if ( v15 )
    {
      for ( i = *v15; i; i = (__int64 *)*i )
      {
        if ( i[1] == k )
        {
          if ( k == i[2] )
          {
            *((_DWORD *)i + 6) += (_DWORD)p_functor;
            i[8] = 0;
            v45.first.vtable = 0;
            v38 = *(boost::detail::function::vtable_base **)a4;
            if ( *(_QWORD *)a4 )
            {
              v45.first.vtable = *(boost::detail::function::vtable_base **)a4;
              if ( ((unsigned __int8)v38 & 1) != 0 )
                v45.first.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
              else
                (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFFELL))(
                  a4 + 8,
                  &v45.first.functor,
                  0);
            }
            v45.second.vtable = 0;
            v39 = (boost::detail::function::vtable_base *)*a5;
            if ( *a5 )
            {
              v45.second.vtable = (boost::detail::function::vtable_base *)*a5;
              if ( ((unsigned __int8)v39 & 1) != 0 )
                v45.second.functor = *(boost::detail::function::function_buffer *)(a5 + 1);
              else
                (*(void (__fastcall **)(__int64 *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v39 & 0xFFFFFFFFFFFFFFFELL))(
                  a5 + 1,
                  &v45.second.functor,
                  0);
            }
            v40 = v13;
            v41 = i[5];
            if ( v41 >= i[6] )
            {
              std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::__push_back_slow_path<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>(
                (std::vector<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)(i + 4),
                &v45);
            }
            else
            {
              *(_QWORD *)v41 = 0;
              boost::function1<void,boost::shared_ptr<RBX::Reflection::Tuple const>>::move_assign(
                (boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *)v41,
                &v45.first);
              *(_QWORD *)(v41 + 32) = 0;
              boost::function1<void,std::string>::move_assign(
                (boost::function1<void,std::string >_0 *)(v41 + 32),
                &v45.second);
              i[5] += 64;
            }
            v34 = v40;
            if ( v45.second.vtable )
            {
              if ( ((__int64)v45.second.vtable & 1) == 0 )
              {
                v42 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v45.second.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v42 )
                  v42(&v45.second.functor, &v45.second.functor, 2);
              }
              v45.second.vtable = 0;
            }
            if ( v45.first.vtable )
            {
              if ( ((__int64)v45.first.vtable & 1) == 0 )
              {
                v43 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v45.first.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v43 )
                  v43(&v45.first.functor, &v45.first.functor, 2);
              }
              v45.first.vtable = 0;
            }
            goto LABEL_64;
          }
        }
        else if ( i[1] % v14 != k % v14 )
        {
          break;
        }
      }
    }
  }
  *(_OWORD *)v49 = 0;
  v50 = 0;
  v45.first.vtable = 0;
  v17 = *(boost::detail::function::vtable_base **)a4;
  if ( *(_QWORD *)a4 )
  {
    v45.first.vtable = *(boost::detail::function::vtable_base **)a4;
    if ( ((unsigned __int8)v17 & 1) != 0 )
      v45.first.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v17
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &v45.first.functor,
        0);
  }
  v45.second.vtable = 0;
  v18 = (boost::detail::function::vtable_base *)*a5;
  if ( *a5 )
  {
    v45.second.vtable = (boost::detail::function::vtable_base *)*a5;
    if ( ((unsigned __int8)v18 & 1) != 0 )
      v45.second.functor = *(boost::detail::function::function_buffer *)(a5 + 1);
    else
      (*(void (__fastcall **)(__int64 *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v18
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 1,
        &v45.second.functor,
        0);
  }
  r = v13;
  v19 = v49[1];
  if ( v49[1] >= v50 )
  {
    std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::__push_back_slow_path<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>(
      (std::vector<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)v49,
      &v45);
  }
  else
  {
    v49[1]->vtable = 0;
    boost::function1<void,boost::shared_ptr<RBX::Reflection::Tuple const>>::move_assign(v19, &v45.first);
    v19[1].vtable = 0;
    boost::function1<void,std::string>::move_assign((boost::function1<void,std::string >_0 *)&v19[1], &v45.second);
    v49[1] += 2;
  }
  if ( v45.second.vtable )
  {
    if ( ((__int64)v45.second.vtable & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v45.second.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v45.second.functor, &v45.second.functor, 2);
    }
    v45.second.vtable = 0;
  }
  if ( v45.first.vtable )
  {
    if ( ((__int64)v45.first.vtable & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v45.first.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v45.first.functor, &v45.first.functor, 2);
    }
    v45.first.vtable = 0;
  }
  v22 = 0;
  v46 = 0;
  v47 = 0;
  v23 = (const std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *)v49[0];
  v24 = v49[1];
  v25 = (char *)v49[1] - (char *)v49[0];
  if ( v49[1] == v49[0] )
  {
    v27 = 0;
    v28 = 0;
    v26 = 0;
    v29 = 0;
  }
  else
  {
    if ( (unsigned __int64)(v25 >> 6) > 0x3FFFFFFFFFFFFFFLL )
    {
      std::__vector_base_common<true>::__throw_length_error(&v46);
      goto LABEL_94;
    }
    v26 = (std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *)operator new(v25);
    v27 = v26;
    *((_QWORD *)&v46 + 1) = v26;
    *(_QWORD *)&v46 = v26;
    v47 = &v26[v25 >> 6];
    if ( v23 == (const std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *)v24 )
    {
      v28 = v26;
    }
    else
    {
      do
      {
        std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>::pair(
          v27,
          v23++);
        v27 = (std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *)(*((_QWORD *)&v46 + 1) + 64LL);
        *((_QWORD *)&v46 + 1) += 64LL;
      }
      while ( v24 != (boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *)v23 );
      v28 = (const std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *)v46;
      v26 = (std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *)v46;
    }
    v29 = v27;
    v22 = 0;
  }
  LODWORD(v45.first.vtable) = (_DWORD)p_functor;
  *(_OWORD *)&v45.first.functor.obj_ptr = v22;
  v45.first.functor.bound_memfunc_ptr.obj_ptr = 0;
  v30 = (char *)v29 - (char *)v26;
  if ( !v30 )
    goto LABEL_61;
  p_functor = &v45.first.functor;
  v31 = v30 >> 6;
  if ( (unsigned __int64)(v30 >> 6) > 0x3FFFFFFFFFFFFFFLL )
  {
LABEL_94:
    std::__vector_base_common<true>::__throw_length_error(p_functor);
    sub_D9C950(v44);
  }
  v32 = (std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *)operator new(v30);
  *((_QWORD *)&v45.first.functor.data + 1) = v32;
  v45.first.functor.obj_ptr = v32;
  for ( v45.first.functor.bound_memfunc_ptr.obj_ptr = &v32[v31];
        v27 != v28;
        *((_QWORD *)&v45.first.functor.data + 1) += 64LL )
  {
    std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>::pair(
      v32,
      v28++);
    v32 = (std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *)(*((_QWORD *)&v45.first.functor.data + 1) + 64LL);
  }
LABEL_61:
  *(_OWORD *)&v45.second.vtable = 0;
  std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)&v46);
  v33 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::PointsService::PointRequestValue>>,long,RBX::PointsService::PointRequestValue,boost::hash<long>,std::equal_to<long>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::PointsService::PointRequestValue> >,long,RBX::PointsService::PointRequestValue,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 184),
                  &k);
  *((_DWORD *)v33 + 2) = v45.first.vtable;
  if ( v33 + 8 != (char *)&v45 )
    std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::assign<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>*>(
      (std::vector<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)(v33 + 16),
      (std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *)v45.first.functor.obj_ptr,
      *((std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > **)&v45.first.functor.data
      + 1));
  *(_OWORD *)(v33 + 40) = *(_OWORD *)&v45.second.vtable;
  std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)&v45.first.functor);
  std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)v49);
  v34 = r;
LABEL_64:
  RBX::weak_from<RBX::DataModel>(&a1, v34);
  v35.px = &a1;
  boost::bind<void,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::DataModel>>(
    (boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>),boost::_bi::list1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > > *)&v45,
    RBX::PointsService::startAwardPointsBatching,
    v35);
  boost::call_once<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>),boost::_bi::list1<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>>>>(
    &stru_2A71ACC,
    (boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>),boost::_bi::list1<boost::_bi::value<boost::weak_ptr<RBX::DataModel> > > > *)&v45);
  v36 = *((_QWORD *)&v45.first.functor.data + 1);
  if ( *((_QWORD *)&v45.first.functor.data + 1)
    && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v45.first.functor.data + 1) + 12LL), 1u) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 24LL))(v36);
  }
  pi = a1.pn.pi_;
  if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  if ( v48.is_locked )
    boost::mutex::unlock(v48.m);
}


// Address: 0x1a5cb40 | Name: _ZN3RBX13PointsServiceC2Ev
void __fastcall RBX::PointsService::PointsService(RBX::PointsService *this)
{
  const boost::unordered::detail::false_type *v1; // rax
  __int64 v2; // rcx
  const boost::unordered::detail::false_type *v3; // rdx
  __int64 v4; // rsi
  const boost::unordered::detail::false_type *v5; // rdx
  char v6; // [rsp+10h] [rbp-48h] BYREF
  char v7[15]; // [rsp+11h] [rbp-47h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_2935858;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_29354A0;
  *((_QWORD *)this + 17) = 0;
  boost::mutex::mutex((boost::mutex *)((char *)this + 144));
  *((_BYTE *)this + 184) = 0;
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
  *((_QWORD *)this + 24) = *(_QWORD *)&v5->gap0;
  *((_QWORD *)this + 25) = 0;
  *((_DWORD *)this + 52) = 1065353216;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 15) = 0;
  ptr = 0;
  v6 = 26;
  strcpy(v7, "PointsService");
  v7[14] = 0;
  (*(void (__fastcall **)(RBX::PointsService *, char *))(*(_QWORD *)this + 112LL))(this, &v6);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1a5cdd0 | Name: _ZN3RBX13PointsService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::PointsService::onServiceProvider(
        RBX::PointsService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  if ( oldProvider )
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 17);
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
}


// Address: 0x1a5ce10 | Name: _ZN3RBX13PointsService13canUseServiceEv
bool __fastcall RBX::PointsService::canUseService(RBX::PointsService *this)
{
  RBX::DataModel *v1; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  v1 = RBX::DataModel::get((RBX::Instance *)this);
  if ( !v1 )
    return 1;
  px = RBX::ServiceProvider::refByClass<RBX::ServerScriptService>((RBX::DataModel *)((char *)v1 + 136))->px;
  return px && LOBYTE(px[1].weak_this_.pn.pi_) == 0;
}


// Address: 0x1a5ce50 | Name: _ZN3RBX13PointsService17listenToHeartbeatEv
void __fastcall RBX::PointsService::listenToHeartbeat(RBX::PointsService *this)
{
  RBX::PointsService *v1; // rax
  RBX::PointsService *v2; // rbx
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  rbx::signals::connection *v6; // r14
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::PointsService,const RBX::Heartbeat &>,boost::_bi::list2<boost::_bi::value<RBX::PointsService *>,boost::arg<1> > > function; // [rsp+10h] [rbp-38h] BYREF

  if ( this )
  {
    v1 = (RBX::PointsService *)*((_QWORD *)this + 11);
    if ( v1 )
    {
      do
      {
        v2 = v1;
        v1 = (RBX::PointsService *)*((_QWORD *)v1 + 11);
      }
      while ( v1 );
    }
    else
    {
      v2 = this;
    }
    v3 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::RunService>(v2)->px;
      if ( px )
      {
        function.f_ = (boost::_mfi::mf1<void,RBX::PointsService,const RBX::Heartbeat &>)(unsigned __int64)RBX::PointsService::onHeartbeat;
        function.l_.a1_.t_ = this;
        rbx::signal<void ()(RBX::Heartbeat const&)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::PointsService,RBX::Heartbeat const&>,boost::_bi::list2<boost::_bi::value<RBX::PointsService*>,boost::arg<1>>>>(
          (rbx::signal<void (const RBX::Heartbeat &)> *)&px[2].name,
          &function);
        v6 = (rbx::signals::connection *)((char *)this + 136);
        if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 17, &other) )
        {
          rbx::signals::connection::disconnect(v6);
          rbx::signals::connection::operator=(v6, &other);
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
}


// Address: 0x1a5cf70 | Name: _ZN3RBX13PointsService11onHeartbeatERKNS_9HeartbeatE
void __fastcall RBX::PointsService::onHeartbeat(RBX::PointsService *this, const RBX::Heartbeat *heartbeat)
{
  RBX::DataModel *v4; // r15
  RBX::PointsService *v5; // rax
  RBX::PointsService *v6; // rbp
  __int64 v7; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  RBX::PointsService *v10; // rax
  RBX::PointsService *v11; // rbp
  __int64 v12; // r13
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::ContentProvider *v14; // rsi
  __m128d v15; // xmm0
  double v16; // xmm1_8
  __int64 v17; // rax
  __int64 *v18; // r13
  __int64 v19; // rdi
  __m128 v20; // xmm0
  char *v21; // rsi
  __int64 *v22; // rax
  unsigned int v23; // ebp
  unsigned __int64 v24; // rcx
  boost::unique_lock<boost::mutex> v25; // [rsp+0h] [rbp-98h] BYREF
  __int64 __x; // [rsp+10h] [rbp-88h] BYREF
  char v27; // [rsp+18h] [rbp-80h] BYREF
  char v28; // [rsp+19h] [rbp-7Fh] BYREF
  char *error; // [rsp+28h] [rbp-70h]
  std::vector<long> *v30; // [rsp+30h] [rbp-68h]
  char v31[16]; // [rsp+38h] [rbp-60h] BYREF
  void *ptr; // [rsp+48h] [rbp-50h]
  _BYTE yieldingFunctions[72]; // [rsp+50h] [rbp-48h] BYREF

  v25.m = (boost::mutex *)((char *)this + 144);
  v25.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v25);
  v4 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v4 && this )
  {
    v5 = (RBX::PointsService *)*((_QWORD *)this + 11);
    if ( v5 )
    {
      do
      {
        v6 = v5;
        v5 = (RBX::PointsService *)*((_QWORD *)v5 + 11);
      }
      while ( v5 );
    }
    else
    {
      v6 = this;
    }
    v7 = *((_QWORD *)v6 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>(v6)->px;
      if ( px )
      {
        v10 = (RBX::PointsService *)*((_QWORD *)this + 11);
        if ( v10 )
        {
          do
          {
            v11 = v10;
            v10 = (RBX::PointsService *)*((_QWORD *)v10 + 11);
          }
          while ( v10 );
        }
        else
        {
          v11 = this;
        }
        v12 = *((_QWORD *)v11 + 3);
        v13 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13
                                                                                                  + 364) )
          v14 = RBX::ServiceProvider::create<RBX::ContentProvider>(v11);
        else
          v14 = 0;
        RBX::ContentProvider::getUnsecureApiBaseUrl((RBX::ContentProvider *)v31, (__int64)v14);
        v15 = (__m128d)*(unsigned __int64 *)&heartbeat->wallStep;
        v16 = *((double *)this + 30) + v15.m128d_f64[0];
        *((double *)this + 30) = v16;
        if ( v16 >= (double)dword_28647E0 )
          *((_DWORD *)this + 58) = 0;
        v17 = *((_QWORD *)this + 31);
        *((_QWORD *)this + 32) = v17;
        if ( *((_QWORD *)this + 25) )
        {
          v18 = *(__int64 **)(*((_QWORD *)this + 28) + 8LL * *((_QWORD *)this + 24));
          if ( v18 )
          {
            v30 = (RBX::PointsService *)((char *)this + 248);
            while ( 1 )
            {
              v19 = v18[2];
              __x = v19;
              v20 = (__m128)_mm_add_pd(_mm_unpacklo_pd(v15, v15), *(__m128d *)(v18 + 7));
              *(__m128 *)(v18 + 7) = v20;
              if ( *(double *)_mm_movehl_ps(v20, v20).m128_u64 > (double)dword_28647F0
                || *(double *)v20.m128_u64 > (double)dword_2864800 )
              {
                if ( *((_DWORD *)this + 58) >= dword_28647C0 )
                {
                  std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::vector(
                    (std::vector<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)yieldingFunctions,
                    (const std::vector<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)(v18 + 4));
                  RBX::format(
                    (RBX *)&v27,
                    "%s failed because the max number of calls per minute has been exceeded. Don't call this more than %i"
                    " times per minute per user.",
                    (const char *)&stru_46A3FA.children.object.pn.pi_ + 5,
                    dword_28647C0);
                  v21 = &v28;
                  if ( (v27 & 1) != 0 )
                    v21 = error;
                  RBX::fireErrorFunctions(yieldingFunctions, v21);
                  if ( (v27 & 1) != 0 )
                    operator delete(error);
                  std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)yieldingFunctions);
                }
                else
                {
                  RBX::sendPointRequestValue(
                    v19,
                    (RBX::PointsService::PointRequestValue *)(v18 + 3),
                    v4,
                    (RBX::HttpRbxApiService *)px);
                }
                v22 = (__int64 *)*((_QWORD *)this + 32);
                if ( v22 == *((__int64 **)this + 33) )
                {
                  std::vector<long>::__push_back_slow_path<long const&>(v30, &__x);
                }
                else
                {
                  *v22 = __x;
                  *((_QWORD *)this + 32) = v22 + 1;
                }
                ++*((_DWORD *)this + 58);
              }
              v18 = (__int64 *)*v18;
              if ( !v18 )
                break;
              v15 = (__m128d)*(unsigned __int64 *)&heartbeat->wallStep;
            }
            v17 = *((_QWORD *)this + 31);
            if ( *((_QWORD *)this + 32) != v17 )
            {
              v23 = 1;
              v24 = 0;
              do
              {
                boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::PointsService::PointRequestValue>>,long,RBX::PointsService::PointRequestValue,boost::hash<long>,std::equal_to<long>>>::erase_key(
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::PointsService::PointRequestValue> >,long,RBX::PointsService::PointRequestValue,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 184),
                  (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::PointsService::PointRequestValue> >,long,RBX::PointsService::PointRequestValue,boost::hash<long>,std::equal_to<long> > >::key_type *)(v17 + 8 * v24));
                v24 = v23;
                v17 = *((_QWORD *)this + 31);
                ++v23;
              }
              while ( (*((_QWORD *)this + 32) - v17) >> 3 > v24 );
            }
          }
        }
        *((_QWORD *)this + 32) = v17;
        if ( (v31[0] & 1) != 0 )
          operator delete(ptr);
      }
    }
  }
  if ( v25.is_locked )
    boost::mutex::unlock(v25.m);
}


// Address: 0x1a5d330 | Name: _ZN3RBX13PointsService24startAwardPointsBatchingEN5boost8weak_ptrINS_9DataModelEEE
void __fastcall RBX::PointsService::startAwardPointsBatching(boost::weak_ptr<RBX::DataModel> weakDm)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  __int64 v4; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  v1 = (volatile signed __int32 *)*((_QWORD *)weakDm.px + 1);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = *(_QWORD *)weakDm.px;
        if ( v4 )
        {
          px = RBX::ServiceProvider::refByClass<RBX::PointsService>((const RBX::ServiceProvider *)(v4 + 136))->px;
          if ( px )
            RBX::PointsService::listenToHeartbeat((RBX::PointsService *)px);
        }
        if ( !_InterlockedSub(v1 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v1 + 16LL))(
            v1,
            weakDm.pn.pi_);
          if ( !_InterlockedSub(v1 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
        }
        return;
      }
    }
  }
}


// Address: 0x1a5d3e0 | Name: _ZN3RBX21sendPointRequestValueElRNS_13PointsService17PointRequestValueEPNS_9DataModelEPNS_17HttpRbxApiServiceE
void __fastcall RBX::sendPointRequestValue(
        int64_t userId,
        RBX::PointsService::PointRequestValue *value,
        RBX::DataModel *dm,
        RBX::HttpRbxApiService *apiService)
{
  const char *obj_ptr; // rsi
  unsigned int v8; // ebp
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v10; // rdi
  __int64 v11; // rdi
  void (__fastcall *v12)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v13; // rdi
  __int64 v14; // rdi
  _QWORD *v15; // r14
  __int64 v16; // rbp
  void **v17; // rbx
  boost::function<void (std::string)> resumeFunction; // [rsp+0h] [rbp-1F8h] BYREF
  __int64 v19; // [rsp+20h] [rbp-1D8h] BYREF
  __int64 v20; // [rsp+28h] [rbp-1D0h]
  __int64 v21; // [rsp+30h] [rbp-1C8h] BYREF
  __int64 v22; // [rsp+38h] [rbp-1C0h]
  __int64 v23; // [rsp+40h] [rbp-1B8h] BYREF
  _BYTE v24[24]; // [rsp+48h] [rbp-1B0h] BYREF
  _BYTE v25[16]; // [rsp+60h] [rbp-198h] BYREF
  void *v26; // [rsp+70h] [rbp-188h]
  char v27; // [rsp+78h] [rbp-180h] BYREF
  char v28; // [rsp+90h] [rbp-168h]
  void *v29; // [rsp+A0h] [rbp-158h]
  __int64 v30; // [rsp+B8h] [rbp-140h]
  __int64 v31; // [rsp+C0h] [rbp-138h]
  __int128 v32; // [rsp+D0h] [rbp-128h]
  char v33; // [rsp+E0h] [rbp-118h]
  void *ptr; // [rsp+F0h] [rbp-108h]
  boost::function<void (std::string)> v35; // [rsp+100h] [rbp-F8h] BYREF
  _BYTE v36[24]; // [rsp+120h] [rbp-D8h] BYREF
  _BYTE v37[24]; // [rsp+138h] [rbp-C0h] BYREF
  _BYTE v38[16]; // [rsp+150h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+160h] [rbp-98h]
  _BYTE v40[24]; // [rsp+170h] [rbp-88h] BYREF
  _BYTE v41[16]; // [rsp+188h] [rbp-70h] BYREF
  __int64 v42; // [rsp+198h] [rbp-60h]
  _BYTE v43[72]; // [rsp+1B0h] [rbp-48h] BYREF

  ApiPointsUrlConstruction::constructNewAwardPointsUrl(
    (ApiPointsUrlConstruction *)&resumeFunction.functor,
    *((_QWORD *)dm + 231),
    userId);
  RBX::PointsService::buildAwardPointsRequest((RBX::PointsService *)v25, *(_DWORD *)value);
  if ( (resumeFunction.functor.data & 1) != 0 )
    obj_ptr = (const char *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr;
  else
    obj_ptr = (char *)&resumeFunction.functor.obj_ptr + 1;
  RBX::Http::Http((RBX::Http *)&v27, obj_ptr, RBX::HttpRequestType::Http_RequestPointsService);
  RBX::weak_from<RBX::DataModel>(&v21, dm);
  v8 = *(_DWORD *)value;
  std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::vector(
    (std::vector<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)v37,
    (RBX::PointsService::PointRequestValue *)((char *)value + 8));
  boost::bind<void,boost::weak_ptr<RBX::DataModel>,long,int,std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>,std::string,boost::weak_ptr<RBX::DataModel>,long,int,std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>,boost::arg<1>>(
    v41,
    &RBX::processAwardPointsResponseBatchSuccess,
    &v21,
    userId,
    v8,
    v37);
  boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,long,int,std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>,std::string),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<long>,boost::_bi::value<int>,boost::_bi::value<std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>>,boost::arg<1>>>>(
    &v23,
    v41,
    0);
  RBX::weak_from<RBX::DataModel>(&v19, dm);
  std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::vector(
    (std::vector<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)v36,
    (RBX::PointsService::PointRequestValue *)((char *)value + 8));
  boost::bind<void,boost::weak_ptr<RBX::DataModel>,long,std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>,std::string,boost::weak_ptr<RBX::DataModel>,long,std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>,boost::arg<1>>(
    v38,
    &RBX::processAwardPointsResponseBatchError,
    &v19,
    userId,
    v36);
  boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,long,std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>,std::string),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<long>,boost::_bi::value<std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>>,boost::arg<1>>>>(
    &v35,
    v38,
    0);
  resumeFunction.vtable = (boost::detail::function::vtable_base *)&v35;
  RBX::HttpRbxApiService::postAsync(
    apiService,
    (RBX::Http *)&v27,
    (std::string *)v25,
    0,
    0,
    (__int64)&v23,
    resumeFunction);
  if ( v35.vtable )
  {
    if ( ((__int64)v35.vtable & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v35.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v35.functor, &v35.functor, 2);
    }
    v35.vtable = 0;
  }
  std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)v40);
  v10 = v39;
  if ( v39 && !_InterlockedSub((volatile signed __int32 *)(v39 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
  std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)v36);
  v11 = v20;
  if ( v20 && !_InterlockedSub((volatile signed __int32 *)(v20 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
  if ( v23 )
  {
    if ( (v23 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v23 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(v24, v24, 2);
    }
    v23 = 0;
  }
  std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)v43);
  v13 = v42;
  if ( v42 && !_InterlockedSub((volatile signed __int32 *)(v42 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
  std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)v37);
  v14 = v22;
  if ( v22 && !_InterlockedSub((volatile signed __int32 *)(v22 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
  if ( (v33 & 1) != 0 )
    operator delete(ptr);
  v15 = (_QWORD *)*((_QWORD *)&v32 + 1);
  if ( *((_QWORD *)&v32 + 1) )
  {
    if ( v31 )
    {
      v16 = v30;
      v17 = *(void ***)(*((_QWORD *)&v32 + 1) + 8 * v30);
      do
      {
        v15[v16] = *v17;
        if ( ((_BYTE)v17[5] & 1) != 0 )
          operator delete(v17[7]);
        if ( ((_BYTE)v17[2] & 1) != 0 )
          operator delete(v17[4]);
        operator delete(v17);
        --v31;
        v17 = (void **)v15[v16];
      }
      while ( v17 );
      v15 = (_QWORD *)*((_QWORD *)&v32 + 1);
    }
    operator delete(v15);
    v32 = 0;
  }
  if ( (v28 & 1) == 0 )
  {
    if ( (v25[0] & 1) == 0 )
      goto LABEL_40;
LABEL_43:
    operator delete(v26);
    if ( (resumeFunction.functor.data & 1) == 0 )
      return;
    goto LABEL_44;
  }
  operator delete(v29);
  if ( (v25[0] & 1) != 0 )
    goto LABEL_43;
LABEL_40:
  if ( (resumeFunction.functor.data & 1) != 0 )
LABEL_44:
    operator delete(resumeFunction.functor.bound_memfunc_ptr.obj_ptr);
}


// Address: 0x1a5da90 | Name: _ZN3RBX18fireErrorFunctionsERKNSt3__16vectorINS0_4pairIN5boost8functionIFvNS3_10shared_ptrIKNS_10Reflection5TupleEEEEEENS4_IFvNS0_12basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEEEEEENSF_ISK_EEEEPKc
void __fastcall RBX::fireErrorFunctions(
        const RBX::PointsService::AwardPointYieldFunctions *yieldingFunctions,
        const char *error)
{
  __int64 v2; // r14
  const char *v3; // r12
  _QWORD *v4; // r15
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // rbp
  _QWORD *v8; // r12
  size_t v9; // r15
  struct _Unwind_Exception *v10; // rax
  struct _Unwind_Exception *v11; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  const char *v14; // [rsp+20h] [rbp-38h]

  v2 = *(_QWORD *)yieldingFunctions;
  if ( *(_QWORD *)yieldingFunctions != *((_QWORD *)yieldingFunctions + 1) )
  {
    v3 = error;
    v4 = yieldingFunctions;
    v14 = error;
    do
    {
      dest = 0;
      ptr = 0;
      v5 = strlen(v3);
      if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&dest);
        v11 = v10;
        if ( (dest & 1) != 0 )
          operator delete(ptr);
        _Unwind_Resume(v11);
      }
      v6 = v5;
      if ( v5 >= 0x17 )
      {
        v8 = v4;
        v9 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v7 = (char *)operator new(v9);
        ptr = v7;
        *(_QWORD *)&dest = v9 | 1;
        v4 = v8;
        v3 = v14;
        *((_QWORD *)&dest + 1) = v6;
      }
      else
      {
        LOBYTE(dest) = 2 * v5;
        v7 = (char *)&dest + 1;
        if ( !v5 )
          goto LABEL_9;
      }
      memcpy(v7, v3, v6);
LABEL_9:
      v7[v6] = 0;
      boost::function1<void,std::string>::operator()((_QWORD *)(v2 + 32), &dest);
      if ( (dest & 1) != 0 )
        operator delete(ptr);
      v2 += 64;
    }
    while ( v2 != v4[1] );
  }
}


// Address: 0x1a5dbc0 | Name: _ZN3RBX13PointsService23buildAwardPointsRequestEi
RBX::PointsService *__fastcall RBX::PointsService::buildAwardPointsRequest(RBX::PointsService *this, int a2)
{
  const char *v2; // r14
  size_t v3; // rax
  size_t v4; // r13
  char *v5; // r12
  size_t v6; // rbx
  struct _Unwind_Exception *v8; // rax
  struct _Unwind_Exception *v9; // rbx
  RBX::json::Writer v10[3]; // [rsp+0h] [rbp-48h] BYREF

  RBX::json::Writer::Writer(v10);
  RBX::json::Writer::startObject(v10);
  RBX::json::Writer::intKey(v10, (const char *)&stru_416D63, a2);
  RBX::json::Writer::endObject(v10);
  v2 = RBX::json::Writer::data(v10);
  v3 = RBX::json::Writer::size(v10);
  v4 = v3;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(this);
    v9 = v8;
    RBX::json::Writer::~Writer(v10);
    _Unwind_Resume(v9);
  }
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    *((_QWORD *)this + 2) = v5;
    *(_QWORD *)this = v6 | 1;
    *((_QWORD *)this + 1) = v4;
  }
  else
  {
    *(_BYTE *)this = 2 * v3;
    v5 = (char *)this + 1;
    if ( !v3 )
      goto LABEL_7;
  }
  memcpy(v5, v2, v4);
LABEL_7:
  v5[v4] = 0;
  RBX::json::Writer::~Writer(v10);
  return this;
}


// Address: 0x1a5dcc0 | Name: _ZN3RBX38processAwardPointsResponseBatchSuccessEN5boost8weak_ptrINS_9DataModelEEEliNSt3__16vectorINS4_4pairINS0_8functionIFvNS0_10shared_ptrIKNS_10Reflection5TupleEEEEEENS7_IFvNS4_12basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEEEEEENSI_ISN_EEEESK_
unsigned __int64 __fastcall RBX::processAwardPointsResponseBatchSuccess(
        __int64 *a1,
        __int64 a2,
        int a3,
        const RBX::PointsService::AwardPointYieldFunctions *a4,
        unsigned __int8 *a5)
{
  volatile signed __int32 *v7; // r12
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 v12; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  unsigned __int64 v14; // rax
  std::string *v15; // rcx
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v17; // rdi
  bool AllTimeScoreFromHttpResponse; // bl
  std::vector<RBX::Reflection::Variant> *v19; // rbx
  unsigned __int64 v20; // rbp
  const rbx::implementation::type_holder *holder; // rax
  const char *v22; // rsi
  const char *v24; // rsi
  void *v25; // rdi
  const char *v26; // rdx
  const char *v27; // rsi
  std::vector<RBX::Reflection::Variant> *v28; // rbx
  unsigned __int64 v29; // rbp
  const rbx::implementation::type_holder *v30; // rax
  std::vector<RBX::Reflection::Variant> *v31; // rbp
  std::vector<RBX::Reflection::Variant> *v32; // rbx
  unsigned __int64 v33; // rbp
  const rbx::implementation::type_holder *v34; // rax
  std::vector<RBX::Reflection::Variant> *v35; // rbp
  std::vector<RBX::Reflection::Variant> *v36; // rdi
  unsigned __int64 v37; // rbp
  __int64 v38; // rbx
  const rbx::implementation::type_holder *v39; // rax
  unsigned __int64 v40; // rdx
  boost::detail::sp_counted_base *v41; // rbp
  __int64 v42; // r15
  int v43; // ebp
  RBX::PointsService *v44; // rbx
  int *v45; // rbp
  int v46; // r14d
  int v47; // r15d
  const char *v48; // rdx
  boost::detail::sp_counted_base *v49; // rbp
  boost::detail::sp_counted_base *v50; // rbp
  int responseTable; // [rsp+Ch] [rbp-11Ch] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> v52; // [rsp+10h] [rbp-118h]
  int allTimeScore[4]; // [rsp+20h] [rbp-108h] BYREF
  void *v54; // [rsp+30h] [rbp-F8h]
  __int64 v55; // [rsp+38h] [rbp-F0h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+40h] [rbp-E8h] BYREF
  std::vector<RBX::Reflection::Variant> *v57; // [rsp+50h] [rbp-D8h]
  RBX::PointsService *instance; // [rsp+58h] [rbp-D0h]
  boost::shared_ptr<const RBX::Reflection::Tuple> args; // [rsp+60h] [rbp-C8h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v60; // [rsp+70h] [rbp-B8h] BYREF
  RBX::Reflection::Variant error; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v62; // [rsp+F0h] [rbp-38h]

  v62 = __readfsqword(0x28u);
  v7 = (volatile signed __int32 *)a1[1];
  if ( v7 )
  {
    v10 = *((_DWORD *)v7 + 2);
    do
    {
      if ( !v10 )
        goto LABEL_22;
      v11 = v10;
      v10 = _InterlockedCompareExchange(v7 + 2, v10 + 1, v10);
    }
    while ( v11 != v10 );
    v12 = *a1;
    if ( !*a1 )
      goto LABEL_23;
    px = RBX::ServiceProvider::refByClass<RBX::PointsService>((const RBX::ServiceProvider *)(v12 + 136))->px;
    if ( !px )
    {
      RBX::StandardOut::printf(
        MESSAGE_ERROR,
        "Processing PointsService:AwardPoints response and could not find PointsService, userId = %lld",
        a2);
      goto LABEL_28;
    }
    v14 = *a5;
    if ( (v14 & 1) != 0 )
    {
      if ( *((_QWORD *)a5 + 1) )
        goto LABEL_9;
    }
    else if ( v14 >> 1 )
    {
LABEL_9:
      instance = (RBX::PointsService *)px;
      boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>();
      RBX::WebParser::parseJSONTable(
        (const std::string *)a5,
        &valueTable,
        RBX::WebParser::JSONParseCompatibility::Standard);
      if ( valueTable.px && valueTable.px->table_.size_ )
      {
        v55 = v12;
        responseTable = 0;
        *(_OWORD *)allTimeScore = 0;
        v54 = 0;
        v60 = valueTable;
        pi = valueTable.pn.pi_;
        if ( valueTable.pn.pi_ )
          _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
        v17.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v60;
        v17.pn.pi_ = (boost::detail::sp_counted_base *)&responseTable;
        AllTimeScoreFromHttpResponse = RBX::retrieveAllTimeScoreFromHttpResponse(v17, allTimeScore, v15);
        if ( pi )
        {
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        if ( AllTimeScoreFromHttpResponse )
        {
          boost::make_shared<RBX::Reflection::Tuple>();
          v19 = (std::vector<RBX::Reflection::Variant> *)v52.px;
          error._type = RBX::Reflection::Type::getSingleton<long>();
          error.value.holder = 0;
          *(_QWORD *)error.value.data = a2;
          if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
          {
            *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
            qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
            __cxa_guard_release(&byte_29F1F80);
          }
          error.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F68;
          v20 = *((_QWORD *)v19 + 1);
          if ( v20 >= *((_QWORD *)v19 + 2) )
          {
            std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v19, &error);
            if ( error.value.holder )
              error.value.holder->destruct(error.value.data);
          }
          else
          {
            *(_QWORD *)v20 = error._type;
            *(_QWORD *)(v20 + 8) = 0;
            if ( error.value.holder )
            {
              error.value.holder->moveConstruct(error.value.data, (char *)(v20 + 16));
              holder = error.value.holder;
            }
            else
            {
              holder = 0;
            }
            *(_QWORD *)(v20 + 8) = holder;
            if ( error.value.holder )
            {
              error.value.holder->destruct(error.value.data);
              error.value.holder = 0;
            }
            error._type = RBX::Reflection::Type::getSingleton<void>();
            if ( error.value.holder )
            {
              error.value.holder->destruct(error.value.data);
              error.value.holder = 0;
            }
            *((_QWORD *)v19 + 1) += 112LL;
          }
          v28 = (std::vector<RBX::Reflection::Variant> *)v52.px;
          error._type = RBX::Reflection::Type::getSingleton<int>();
          error.value.holder = 0;
          *(_DWORD *)error.value.data = a3;
          if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
          {
            *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
            qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
            __cxa_guard_release(&byte_29F1EC8);
          }
          error.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EB0;
          v29 = *((_QWORD *)v28 + 1);
          if ( v29 >= *((_QWORD *)v28 + 2) )
          {
            std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v28, &error);
            if ( error.value.holder )
              error.value.holder->destruct(error.value.data);
          }
          else
          {
            *(_QWORD *)v29 = error._type;
            *(_QWORD *)(v29 + 8) = 0;
            if ( error.value.holder )
            {
              error.value.holder->moveConstruct(error.value.data, (char *)(v29 + 16));
              v30 = error.value.holder;
            }
            else
            {
              v30 = 0;
            }
            *(_QWORD *)(v29 + 8) = v30;
            if ( error.value.holder )
            {
              error.value.holder->destruct(error.value.data);
              error.value.holder = 0;
            }
            error._type = RBX::Reflection::Type::getSingleton<void>();
            if ( error.value.holder )
            {
              error.value.holder->destruct(error.value.data);
              error.value.holder = 0;
            }
            *((_QWORD *)v28 + 1) += 112LL;
          }
          v31 = (std::vector<RBX::Reflection::Variant> *)v52.px;
          error._type = RBX::Reflection::Type::getSingleton<int>();
          error.value.holder = 0;
          *(_DWORD *)error.value.data = responseTable;
          if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
          {
            *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
            qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
            __cxa_guard_release(&byte_29F1EC8);
          }
          error.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EB0;
          v32 = v31;
          v33 = *((_QWORD *)v31 + 1);
          if ( v33 >= *((_QWORD *)v32 + 2) )
          {
            std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v32, &error);
            if ( error.value.holder )
              error.value.holder->destruct(error.value.data);
          }
          else
          {
            *(_QWORD *)v33 = error._type;
            *(_QWORD *)(v33 + 8) = 0;
            if ( error.value.holder )
            {
              error.value.holder->moveConstruct(error.value.data, (char *)(v33 + 16));
              v34 = error.value.holder;
            }
            else
            {
              v34 = 0;
            }
            *(_QWORD *)(v33 + 8) = v34;
            if ( error.value.holder )
            {
              error.value.holder->destruct(error.value.data);
              error.value.holder = 0;
            }
            error._type = RBX::Reflection::Type::getSingleton<void>();
            if ( error.value.holder )
            {
              error.value.holder->destruct(error.value.data);
              error.value.holder = 0;
            }
            *((_QWORD *)v32 + 1) += 112LL;
          }
          v35 = (std::vector<RBX::Reflection::Variant> *)v52.px;
          error._type = RBX::Reflection::Type::getSingleton<int>();
          error.value.holder = 0;
          *(_DWORD *)error.value.data = 0;
          if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
          {
            *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
            qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
            __cxa_guard_release(&byte_29F1EC8);
          }
          error.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EB0;
          v36 = v35;
          v37 = *((_QWORD *)v35 + 1);
          if ( v37 >= *((_QWORD *)v36 + 2) )
          {
            std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v36, &error);
            v38 = v55;
            if ( error.value.holder )
              error.value.holder->destruct(error.value.data);
          }
          else
          {
            v57 = v36;
            *(_QWORD *)v37 = error._type;
            *(_QWORD *)(v37 + 8) = 0;
            v38 = v55;
            if ( error.value.holder )
            {
              error.value.holder->moveConstruct(error.value.data, (char *)(v37 + 16));
              v39 = error.value.holder;
            }
            else
            {
              v39 = 0;
            }
            *(_QWORD *)(v37 + 8) = v39;
            if ( error.value.holder )
            {
              error.value.holder->destruct(error.value.data);
              error.value.holder = 0;
            }
            error._type = RBX::Reflection::Type::getSingleton<void>();
            if ( error.value.holder )
            {
              error.value.holder->destruct(error.value.data);
              error.value.holder = 0;
            }
            *((_QWORD *)v57 + 1) += 112LL;
          }
          v41 = v52.pn.pi_;
          args = v52;
          if ( v52.pn.pi_ )
            _InterlockedAdd(&v52.pn.pi_->use_count_, 1u);
          RBX::fireResumeFunctions(a4, (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v40, &args));
          v42 = v38;
          if ( v41 )
          {
            if ( !_InterlockedSub(&v41->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
              if ( !_InterlockedSub(&v41->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
            }
          }
          v43 = responseTable;
          error._type = 0;
          LODWORD(error.value.holder) = 0;
          v44 = instance;
          rbx::signal<void ()(long,int,int,int)>::operator()(
            (rbx::signal<void (long,int,int,int)> *)((char *)instance + qword_2864870),
            a2,
            a3,
            responseTable,
            0);
          RBX::Reflection::RemoteEventDesc<RBX::PointsService,void ()(long,int,int,int),rbx::remote_signal<void ()(long,int,int,int)>,rbx::remote_signal<void ()(long,int,int,int)> RBX::PointsService::*>::replicateEvent(
            (const RBX::Reflection::RemoteEventDesc<RBX::PointsService,void (long,int,int,int),rbx::remote_signal<void (long,int,int,int)>,rbx::remote_signal<void (long,int,int,int)> RBX::PointsService::*> *)qword_2864810,
            v44,
            a2,
            a3,
            v43,
            0,
            (const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions *)&error);
          v45 = *(int **)(v42 + 1840);
          v46 = *v45;
          v47 = v45[1];
          if ( boost::thread_detail::enter_once_region(&stru_2A71AC8) )
          {
            RBX::format(
              (RBX *)&error,
              "%lld",
              ((unsigned __int64)(unsigned int)(v47 - (_DWORD)v45) << 32) | (unsigned int)(v46 - (_DWORD)v45));
            if ( ((__int64)error._type & 1) != 0 )
              v48 = *(const char **)error.value.data;
            else
              v48 = (char *)&error._type + 1;
            RBX::Analytics::Event::trackEvent("Game", "HasAwardedAPoint", v48, 0, 0);
            if ( ((__int64)error._type & 1) != 0 )
              operator delete(*(void **)error.value.data);
            boost::thread_detail::commit_once_region(&stru_2A71AC8);
          }
          v49 = v52.pn.pi_;
          if ( v52.pn.pi_ )
          {
            if ( !_InterlockedSub(&v52.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 2))(v49);
              if ( !_InterlockedSub(&v49->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
            }
          }
        }
        else
        {
          if ( (allTimeScore[0] & 1) != 0 )
            v26 = (const char *)v54;
          else
            v26 = (char *)allTimeScore + 1;
          RBX::format(
            (RBX *)&error,
            "Processing PointsService:AwardPoints response, but failed because %s. userId = %lld",
            v26,
            a2);
          if ( ((__int64)error._type & 1) != 0 )
            v27 = *(const char **)error.value.data;
          else
            v27 = (char *)&error._type + 1;
          RBX::fireErrorFunctions(a4, v27);
          if ( ((__int64)error._type & 1) != 0 )
          {
            operator delete(*(void **)error.value.data);
            if ( (allTimeScore[0] & 1) == 0 )
              goto LABEL_116;
            goto LABEL_114;
          }
        }
        if ( (allTimeScore[0] & 1) != 0 )
        {
LABEL_114:
          v25 = v54;
          goto LABEL_115;
        }
      }
      else
      {
        RBX::format((RBX *)&error, (const char *)&stru_46A3FA.ancestryChangedSignal.head.px + 7, a2);
        if ( ((__int64)error._type & 1) != 0 )
          v24 = *(const char **)error.value.data;
        else
          v24 = (char *)&error._type + 1;
        RBX::fireErrorFunctions(a4, v24);
        if ( ((__int64)error._type & 1) != 0 )
        {
          v25 = *(void **)error.value.data;
LABEL_115:
          operator delete(v25);
        }
      }
LABEL_116:
      v50 = valueTable.pn.pi_;
      if ( valueTable.pn.pi_ )
      {
        if ( !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 2))(v50);
          if ( !_InterlockedSub(&v50->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 3))(v50);
        }
      }
      goto LABEL_28;
    }
    RBX::format(
      (RBX *)&error,
      "Processing PointsService:AwardPoints response, but response has length of 0. userId = %lld",
      a2);
    if ( ((__int64)error._type & 1) != 0 )
      v22 = *(const char **)error.value.data;
    else
      v22 = (char *)&error._type + 1;
    goto LABEL_26;
  }
LABEL_22:
  v7 = 0;
LABEL_23:
  RBX::format(
    (RBX *)&error,
    "Processing PointsService:AwardPoints but could not get lock on datamodel. userId = %lld",
    a2);
  if ( ((__int64)error._type & 1) != 0 )
    v22 = *(const char **)error.value.data;
  else
    v22 = (char *)&error._type + 1;
LABEL_26:
  RBX::fireErrorFunctions(a4, v22);
  if ( ((__int64)error._type & 1) != 0 )
    operator delete(*(void **)error.value.data);
LABEL_28:
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  return __readfsqword(0x28u);
}


// Address: 0x1a5eb30 | Name: _ZN3RBX36processAwardPointsResponseBatchErrorEN5boost8weak_ptrINS_9DataModelEEElNSt3__16vectorINS4_4pairINS0_8functionIFvNS0_10shared_ptrIKNS_10Reflection5TupleEEEEEENS7_IFvNS4_12basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEEEEEENSI_ISN_EEEESK_
void __fastcall RBX::processAwardPointsResponseBatchError(
        __int64 a1,
        __int64 a2,
        const RBX::PointsService::AwardPointYieldFunctions *a3,
        __int64 a4)
{
  const char *v5; // rcx
  const char *p_error; // rsi
  char v7; // [rsp+0h] [rbp-28h] BYREF
  char error; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( (*(_BYTE *)a4 & 1) != 0 )
    v5 = *(const char **)(a4 + 16);
  else
    v5 = (const char *)(a4 + 1);
  RBX::format((RBX *)&v7, "Processing PointsService:AwardPoints error: %s. userId = %lld", v5, a2);
  if ( (v7 & 1) != 0 )
    p_error = (const char *)ptr;
  else
    p_error = &error;
  RBX::fireErrorFunctions(a3, p_error);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1a5ebb0 | Name: _ZN3RBX13PointsService20isAtAwardPointsLimitEv
bool __fastcall RBX::PointsService::isAtAwardPointsLimit(RBX::PointsService *this)
{
  return *((_DWORD *)this + 58) > dword_28647C0;
}


// Address: 0x1a5ebc0 | Name: _ZN3RBX13PointsService20resetPointAwardCountEv
void __fastcall RBX::PointsService::resetPointAwardCount(RBX::PointsService *this)
{
  boost::unique_lock<boost::mutex> v1; // [rsp+0h] [rbp-18h] BYREF

  v1.m = (boost::mutex *)((char *)this + 144);
  v1.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v1);
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 30) = 0;
  if ( v1.is_locked )
    boost::mutex::unlock(v1.m);
}


// Address: 0x1a5ec20 | Name: _ZN3RBX13PointsService23internalGetPointBalanceElllN5boost10shared_ptrINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEENS1_8functionIFviEEENSB_IFvS9_EEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::PointsService::internalGetPointBalance(
        RBX::Instance *this,
        int64_t userId,
        int64_t placeId,
        int64_t universeId,
        boost::shared_ptr<std::string > methodName,
        boost::function<void (int)> resumeFunction)
{
  boost::detail::sp_counted_base *pi; // r12
  _QWORD *px; // r13
  RBX::Instance *v9; // rbx
  RBX::DataModel *v10; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rax
  void *v12; // rdi
  RBX::DataModel *v13; // rax
  RBX::DataModel *v14; // r15
  const char *p_url; // rsi
  _BYTE *v16; // rdx
  const char *v17; // rdx
  _BYTE *v18; // rdx
  const char *v19; // rdx
  _BYTE *v20; // rdx
  const char *v21; // rdx
  RBX::Instance *parent; // rax
  RBX::Instance *v23; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ContentProvider *v26; // rsi
  int v27; // edx
  void *v28; // rcx
  size_t v29; // r8
  const void *v30; // r9
  char *v31; // rax
  int v32; // edx
  void *v33; // rcx
  size_t v34; // r8
  const void *v35; // r9
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *v37; // rbp
  RBX::Reflection::ClassDescriptor *v38; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v39; // rbx
  volatile signed __int32 *v40; // rax
  boost::detail::function::vtable_base *v41; // rax
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  boost::weak_ptr<RBX::DataModel> v43; // rdx
  boost::shared_ptr<std::string > v44; // r8
  __int64 v45; // r9 OVERLAPPED
  volatile signed __int32 *v46; // rax
  void (*v47)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  boost::weak_ptr<RBX::DataModel> v48; // rdx
  boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::shared_ptr<std::string > >,boost::arg<1>,boost::_bi::value<boost::function<void (int)> >,boost::_bi::value<boost::function<void (std::string)> > > *p_l; // r8
  void (__fastcall *v50)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v51)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v52; // rbx
  boost::detail::sp_counted_base *v53; // rdi
  void (__fastcall *v54)(boost::detail::weak_count *, boost::detail::weak_count *, __int64); // rax
  volatile signed __int32 *v55; // rbx
  boost::detail::sp_counted_base *v56; // rdi
  void (__fastcall *v57)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v58)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v59)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v60; // rbx
  boost::detail::sp_counted_base *v61; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<std::string >,std::string,boost::function<void (int)>,boost::function<void (std::string)>),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::shared_ptr<std::string > >,boost::arg<1>,boost::_bi::value<boost::function<void (int)> >,boost::_bi::value<boost::function<void (std::string)> > > > v65; // [rsp+0h] [rbp-318h] BYREF
  char v66; // [rsp+68h] [rbp-2B0h] BYREF
  char url; // [rsp+69h] [rbp-2AFh] BYREF
  void *v68; // [rsp+78h] [rbp-2A0h]
  _BYTE *v69; // [rsp+80h] [rbp-298h] BYREF
  volatile signed __int32 *v70; // [rsp+88h] [rbp-290h]
  _BYTE *a1; // [rsp+90h] [rbp-288h] BYREF
  volatile signed __int32 *v72; // [rsp+98h] [rbp-280h]
  __int128 v73; // [rsp+A0h] [rbp-278h] BYREF
  void *v74; // [rsp+B0h] [rbp-268h]
  _BYTE v75[16]; // [rsp+C0h] [rbp-258h] BYREF
  void *ptr; // [rsp+D0h] [rbp-248h]
  boost::weak_ptr<RBX::DataModel> v77; // [rsp+F0h] [rbp-228h] BYREF
  boost::function<void (std::string)> v78; // [rsp+100h] [rbp-218h] BYREF
  boost::weak_ptr<RBX::DataModel> v79; // [rsp+120h] [rbp-1F8h] BYREF
  boost::function<void (std::string)> v80; // [rsp+130h] [rbp-1E8h] BYREF
  _BYTE v81[16]; // [rsp+150h] [rbp-1C8h] BYREF
  void *v82; // [rsp+160h] [rbp-1B8h]
  __int128 v83; // [rsp+168h] [rbp-1B0h] BYREF
  void *v84; // [rsp+178h] [rbp-1A0h]
  __int128 v85; // [rsp+180h] [rbp-198h] BYREF
  void *v86; // [rsp+190h] [rbp-188h]
  __int128 v87; // [rsp+198h] [rbp-180h] BYREF
  void *v88; // [rsp+1A8h] [rbp-170h]
  _BYTE v89[40]; // [rsp+1B0h] [rbp-168h] BYREF
  void *v90; // [rsp+1D8h] [rbp-140h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v91; // [rsp+1E8h] [rbp-130h] BYREF
  char v92; // [rsp+218h] [rbp-100h] BYREF
  void *v93; // [rsp+228h] [rbp-F0h]
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<std::string >,std::string,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::shared_ptr<std::string > >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > v94; // [rsp+238h] [rbp-E0h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<std::string >,std::string,boost::function<void (int)>,boost::function<void (std::string)>),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::shared_ptr<std::string > >,boost::arg<1>,boost::_bi::value<boost::function<void (int)> >,boost::_bi::value<boost::function<void (std::string)> > > > v95; // [rsp+280h] [rbp-98h] BYREF

  pi = methodName.pn.pi_;
  px = methodName.px;
  v9 = this;
  v10 = RBX::DataModel::get(this);
  if ( v10 )
  {
    v11 = RBX::ServiceProvider::refByClass<RBX::ServerScriptService>((RBX::DataModel *)((char *)v10 + 136))->px;
    if ( !v11 || LOBYTE(v11[1].weak_this_.pn.pi_) )
    {
      v74 = operator new(0x30u);
      v73 = xmmword_3EB1A0;
      strcpy((char *)v74, "PointsService requires beta access");
      boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v73);
      if ( (v73 & 1) == 0 )
        return;
      v12 = v74;
      goto LABEL_127;
    }
  }
  if ( !RBX::Players::backendProcessing(this, 1) )
  {
    v16 = (_BYTE *)*px;
    if ( (*(_BYTE *)*px & 1) != 0 )
      v17 = (const char *)*((_QWORD *)v16 + 2);
    else
      v17 = v16 + 1;
    RBX::format((RBX *)&v87, "%s failed because not called from server script.", v17);
    boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v87);
    if ( (v87 & 1) == 0 )
      return;
    v12 = v88;
LABEL_127:
    operator delete(v12);
    return;
  }
  if ( userId <= 0 )
  {
    v18 = (_BYTE *)*px;
    if ( (*(_BYTE *)*px & 1) != 0 )
      v19 = (const char *)*((_QWORD *)v18 + 2);
    else
      v19 = v18 + 1;
    RBX::format((RBX *)&v85, "%s failed because userId <= 0, please supply a positive userId.", v19);
    boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v85);
    if ( (v85 & 1) == 0 )
      return;
    v12 = v86;
    goto LABEL_127;
  }
  v13 = RBX::DataModel::get(this);
  if ( !v13 )
  {
    v20 = (_BYTE *)*px;
    if ( (*(_BYTE *)*px & 1) != 0 )
      v21 = (const char *)*((_QWORD *)v20 + 2);
    else
      v21 = v20 + 1;
    RBX::format((RBX *)&v83, "%s failed because of null datamodel.", v21);
    boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v83);
    if ( (v83 & 1) == 0 )
      return;
    v12 = v84;
    goto LABEL_127;
  }
  v14 = v13;
  ApiPointsUrlConstruction::constructNewGetGamePointBalanceUrl((ApiPointsUrlConstruction *)&v66, universeId, userId);
  if ( (v66 & 1) != 0 )
    p_url = (const char *)v68;
  else
    p_url = &url;
  RBX::Http::Http((RBX::Http *)v89, p_url, RBX::HttpRequestType::Http_RequestPointsService);
  if ( !this )
    goto LABEL_33;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v23 = parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v23 = this;
  }
  descriptor = v23->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    v26 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)v23);
  else
LABEL_33:
    v26 = 0;
  RBX::ContentProvider::getUnsecureApiBaseUrl((RBX::ContentProvider *)v81, (__int64)v26);
  std::string::basic_string(v75, v81);
  std::string::operator=((soap *)&v92, (int)v75, v27, v28, v29, v30);
  v31 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v91,
                  &xmmword_2A1BE30);
  std::string::operator=((soap *)(v31 + 24), (int)v75, v32, v33, v34, v35);
  if ( (v75[0] & 1) != 0 )
    operator delete(ptr);
  if ( this )
  {
    for ( i = this->parent; i; i = i->parent )
      v9 = i;
    v37 = v9->descriptor;
    v38 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v37 + 363) - (unsigned int)*((unsigned __int16 *)v38 + 363) <= *((unsigned __int16 *)v38
                                                                                              + 364) )
    {
      v39 = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v9)->px;
      if ( v39 )
      {
        RBX::weak_from<RBX::DataModel>(&v79, v14);
        a1 = (_BYTE *)*px;
        v40 = (volatile signed __int32 *)px[1];
        v72 = v40;
        if ( v40 )
          _InterlockedAdd(v40 + 2, 1u);
        v65.l_.a5_.t_.vtable = 0;
        v41 = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
        if ( pi->_vptr$sp_counted_base )
        {
          v65.l_.a5_.t_.vtable = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
          if ( ((unsigned __int8)v41 & 1) != 0 )
            v65.l_.a5_.t_.functor = *(boost::detail::function::function_buffer *)&pi->use_count_;
          else
            (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v41 & 0xFFFFFFFFFFFFFFFELL))(
              &pi->use_count_,
              &v65.l_.a5_.t_.functor,
              0);
        }
        v65.l_.a4_.t_.vtable = 0;
        manager = resumeFunction.vtable->manager;
        if ( resumeFunction.vtable->manager )
        {
          v65.l_.a4_.t_.vtable = (boost::detail::function::vtable_base *)resumeFunction.vtable->manager;
          if ( ((unsigned __int8)manager & 1) != 0 )
            v65.l_.a4_.t_.functor = *(boost::detail::function::function_buffer *)&resumeFunction.vtable[1].manager;
          else
            (*(void (__fastcall **)(boost::detail::function::vtable_base *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)manager & 0xFFFFFFFFFFFFFFFELL))(
              resumeFunction.vtable + 1,
              &v65.l_.a4_.t_.functor,
              0);
        }
        v43.px = &v79;
        v43.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
        v44.px = &v65.l_.a5_;
        v44.pn.pi_ = (boost::detail::sp_counted_base *)&v65.l_.a4_;
        boost::bind<void,boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<std::string>,std::string,boost::function<void ()(int)>,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<std::string>,boost::arg<1>,boost::function<void ()(int)>,boost::function<void ()(std::string)>>(
          &v95,
          (void (*)(boost::weak_ptr<RBX::DataModel>, boost::shared_ptr<std::string >, std::string, boost::function<void (int)>, boost::function<void (std::string)>))&RBX::GetBalanceHelperSuccess,
          v43,
          v44,
          (boost::arg<1>)v65.f_,
          (boost::function<void (int)>)v65.l_.boost::_bi::storage3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::shared_ptr<std::string > >,boost::arg<1> >,
          (boost::function<void (std::string)>)v65.l_.a4_);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<std::string>,std::string,boost::function<void ()(int)>,boost::function<void ()(std::string)>),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::shared_ptr<std::string>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(int)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v80,
          v65,
          (boost::enable_if_c<true,int>::type)&v95);
        RBX::weak_from<RBX::DataModel>(&v77, v14);
        v69 = (_BYTE *)*px;
        v46 = (volatile signed __int32 *)px[1];
        v70 = v46;
        if ( v46 )
          _InterlockedAdd(v46 + 2, 1u);
        v65.l_.a1_.t_.px = 0;
        v47 = resumeFunction.vtable->manager;
        if ( resumeFunction.vtable->manager )
        {
          v65.l_.a1_.t_.px = resumeFunction.vtable->manager;
          if ( ((unsigned __int8)v47 & 1) != 0 )
          {
            v65.l_.a2_.t_.pn.pi_ = (boost::detail::sp_counted_base *)resumeFunction.vtable[3].manager;
            *(_OWORD *)&v65.l_.a1_.t_.pn.pi_ = *(_OWORD *)&resumeFunction.vtable[1].manager;
          }
          else
          {
            (*(void (__fastcall **)(boost::detail::function::vtable_base *, boost::detail::weak_count *, _QWORD))((unsigned __int64)v47 & 0xFFFFFFFFFFFFFFFELL))(
              resumeFunction.vtable + 1,
              &v65.l_.a1_.t_.pn,
              0);
          }
        }
        v48.px = &v77;
        v48.pn.pi_ = (boost::detail::sp_counted_base *)&v69;
        p_l = &v65.l_;
        boost::bind<void,boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<std::string>,std::string,boost::function<void ()(std::string)>,boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<std::string>,boost::arg<1>,boost::function<void ()(std::string)>>(
          &v94,
          (void (*)(boost::weak_ptr<RBX::DataModel>, boost::shared_ptr<std::string >, std::string, boost::function<void (std::string)>))RBX::GetHelperError,
          v48,
          *(boost::shared_ptr<std::string > *)(&v45 - 1),
          (boost::arg<1>)v65.f_,
          (boost::function<void (std::string)>)v65.l_.boost::_bi::storage3<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::shared_ptr<std::string > >,boost::arg<1> >);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<std::string>,std::string,boost::function<void ()(std::string)>),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::shared_ptr<std::string>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v78,
          *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,boost::shared_ptr<std::string >,std::string,boost::function<void (std::string)>),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::shared_ptr<std::string > >,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > *)&v65.f_,
          (boost::enable_if_c<true,int>::type)&v94);
        RBX::HttpRbxApiService::getAsync(
          (RBX::HttpRbxApiService *)v39,
          (RBX::Http *)v89,
          RBX::ThrottlingPriority::PRIORITY_DEFAULT,
          (__int64)&v80,
          (__int64)&v78);
        if ( v78.vtable )
        {
          if ( ((__int64)v78.vtable & 1) == 0 )
          {
            v50 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v78.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v50 )
              v50(&v78.functor, &v78.functor, 2);
          }
          v78.vtable = 0;
        }
        if ( v94.l_.a4_.t_.vtable )
        {
          if ( ((__int64)v94.l_.a4_.t_.vtable & 1) == 0 )
          {
            v51 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v94.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v51 )
              v51(&v94.l_.a4_.t_.functor, &v94.l_.a4_.t_.functor, 2);
          }
          v94.l_.a4_.t_.vtable = 0;
        }
        v52 = v94.l_.a2_.t_.pn.pi_;
        if ( v94.l_.a2_.t_.pn.pi_ )
        {
          if ( !_InterlockedSub(&v94.l_.a2_.t_.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base + 2))(v52);
            if ( !_InterlockedSub(&v52->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base + 3))(v52);
          }
        }
        v53 = v94.l_.a1_.t_.pn.pi_;
        if ( v94.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v94.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 3))(v53);
        if ( v65.l_.a1_.t_.px )
        {
          if ( ((__int64)v65.l_.a1_.t_.px & 1) == 0 )
          {
            v54 = *(void (__fastcall **)(boost::detail::weak_count *, boost::detail::weak_count *, __int64))((unsigned __int64)v65.l_.a1_.t_.px & 0xFFFFFFFFFFFFFFFELL);
            if ( v54 )
              v54(&v65.l_.a1_.t_.pn, &v65.l_.a1_.t_.pn, 2);
          }
          v65.l_.a1_.t_.px = 0;
        }
        v55 = v70;
        if ( v70 )
        {
          if ( !_InterlockedSub(v70 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 16LL))(v55);
            if ( !_InterlockedSub(v55 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
          }
        }
        v56 = v77.pn.pi_;
        if ( v77.pn.pi_ && !_InterlockedSub(&v77.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v56->_vptr$sp_counted_base + 3))(v56);
        if ( v80.vtable )
        {
          if ( ((__int64)v80.vtable & 1) == 0 )
          {
            v57 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v80.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v57 )
              v57(&v80.functor, &v80.functor, 2);
          }
          v80.vtable = 0;
        }
        boost::_bi::storage5<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::shared_ptr<std::string>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(int)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage5(&v95.l_);
        if ( v65.l_.a4_.t_.vtable )
        {
          if ( ((__int64)v65.l_.a4_.t_.vtable & 1) == 0 )
          {
            v58 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v65.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v58 )
              v58(&v65.l_.a4_.t_.functor, &v65.l_.a4_.t_.functor, 2);
          }
          v65.l_.a4_.t_.vtable = 0;
        }
        if ( v65.l_.a5_.t_.vtable )
        {
          if ( ((__int64)v65.l_.a5_.t_.vtable & 1) == 0 )
          {
            v59 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v65.l_.a5_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v59 )
              v59(&v65.l_.a5_.t_.functor, &v65.l_.a5_.t_.functor, 2);
          }
          v65.l_.a5_.t_.vtable = 0;
        }
        v60 = v72;
        if ( v72 )
        {
          if ( !_InterlockedSub(v72 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 16LL))(v60);
            if ( !_InterlockedSub(v60 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
          }
        }
        v61 = v79.pn.pi_;
        if ( v79.pn.pi_ && !_InterlockedSub(&v79.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v61->_vptr$sp_counted_base + 3))(v61);
      }
    }
  }
  if ( (v81[0] & 1) != 0 )
    operator delete(v82);
  if ( (v92 & 1) != 0 )
    operator delete(v93);
  buckets = v91.buckets_;
  if ( v91.buckets_ )
  {
    if ( v91.size_ )
    {
      bucket_count = v91.bucket_count_;
      next = v91.buckets_[v91.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v91.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v91.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v91.max_load_ = 0;
  }
  if ( (v89[24] & 1) != 0 )
    operator delete(v90);
  if ( (v66 & 1) != 0 )
  {
    v12 = v68;
    goto LABEL_127;
  }
}


// Address: 0x1a5fa60 | Name: _ZN3RBXL23GetBalanceHelperSuccessEN5boost8weak_ptrINS_9DataModelEEENS0_10shared_ptrINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEESB_NS0_8functionIFviEEENSD_IFvSB_EEE
void __fastcall RBX::GetBalanceHelperSuccess(__int64 *a1, _QWORD *a2, const std::string *a3, _QWORD *a4, _QWORD *a5)
{
  volatile signed __int32 *v7; // rbx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 v12; // rdi
  unsigned __int64 v13; // rax
  std::string *v14; // rcx
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v16; // rdi
  bool AllTimeScoreFromHttpResponse; // r13
  _BYTE *v18; // rdx
  const char *v19; // rdx
  void *v20; // rdi
  _BYTE *v21; // rdx
  const char *v22; // rdx
  _BYTE *v23; // rdx
  const char *v24; // rdx
  _BYTE *v25; // rdx
  const char *v26; // rdx
  _BYTE *v27; // rdx
  const char *v28; // rdx
  void *v29; // rdi
  _BYTE *v30; // rdx
  const char *v31; // rdx
  const char *v32; // rcx
  boost::detail::sp_counted_base *v33; // rbp
  unsigned int responseTable; // [rsp+Ch] [rbp-11Ch] BYREF
  int allTimeScore[4]; // [rsp+10h] [rbp-118h] BYREF
  void *ptr; // [rsp+20h] [rbp-108h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+30h] [rbp-F8h] BYREF
  __int128 v38; // [rsp+40h] [rbp-E8h] BYREF
  void *v39; // [rsp+50h] [rbp-D8h]
  __int128 v40; // [rsp+58h] [rbp-D0h] BYREF
  void *v41; // [rsp+68h] [rbp-C0h]
  __int128 v42; // [rsp+70h] [rbp-B8h] BYREF
  void *v43; // [rsp+80h] [rbp-A8h]
  __int128 v44; // [rsp+A0h] [rbp-88h] BYREF
  void *v45; // [rsp+B0h] [rbp-78h]
  __int128 v46; // [rsp+B8h] [rbp-70h] BYREF
  void *v47; // [rsp+C8h] [rbp-60h]
  __int128 v48; // [rsp+D0h] [rbp-58h] BYREF
  void *v49; // [rsp+E0h] [rbp-48h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v50; // [rsp+E8h] [rbp-40h] BYREF

  v7 = (volatile signed __int32 *)a1[1];
  if ( v7 )
  {
    v10 = *((_DWORD *)v7 + 2);
    do
    {
      if ( !v10 )
        goto LABEL_23;
      v11 = v10;
      v10 = _InterlockedCompareExchange(v7 + 2, v10 + 1, v10);
    }
    while ( v11 != v10 );
    v12 = *a1;
    if ( !v12 )
      goto LABEL_24;
    if ( RBX::ServiceProvider::refByClass<RBX::PointsService>((const RBX::ServiceProvider *)(v12 + 136))->px )
    {
      v13 = *(unsigned __int8 *)a3;
      if ( (v13 & 1) != 0 )
      {
        if ( *((_QWORD *)a3 + 1) )
        {
LABEL_9:
          boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>();
          if ( RBX::WebParser::parseJSONTable(a3, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard) )
          {
            if ( valueTable.px && valueTable.px->table_.size_ )
            {
              responseTable = 0;
              *(_OWORD *)allTimeScore = 0;
              ptr = 0;
              v50 = valueTable;
              pi = valueTable.pn.pi_;
              if ( valueTable.pn.pi_ )
                _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
              v16.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v50;
              v16.pn.pi_ = (boost::detail::sp_counted_base *)&responseTable;
              AllTimeScoreFromHttpResponse = RBX::retrieveAllTimeScoreFromHttpResponse(v16, allTimeScore, v14);
              if ( pi )
              {
                if ( !_InterlockedSub(&pi->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                }
              }
              if ( AllTimeScoreFromHttpResponse )
              {
                if ( (allTimeScore[0] & 1) != 0 )
                  operator delete(ptr);
                if ( !*a4 )
                {
                  std::runtime_error::runtime_error((std::runtime_error *)allTimeScore, "call to empty boost::function");
                  *(_QWORD *)allTimeScore = off_2875ED8;
                  boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)allTimeScore);
                }
                (*(void (__fastcall **)(_QWORD *, _QWORD))((*a4 & 0xFFFFFFFFFFFFFFFELL) + 8))(a4 + 1, responseTable);
                goto LABEL_66;
              }
              v30 = (_BYTE *)*a2;
              if ( (*(_BYTE *)*a2 & 1) != 0 )
              {
                v31 = (const char *)*((_QWORD *)v30 + 2);
                if ( (allTimeScore[0] & 1) != 0 )
                  goto LABEL_58;
              }
              else
              {
                v31 = v30 + 1;
                if ( (allTimeScore[0] & 1) != 0 )
                {
LABEL_58:
                  v32 = (const char *)ptr;
LABEL_61:
                  RBX::format((RBX *)&v44, "%s failed because %s", v31, v32);
                  boost::function1<void,std::string>::operator()(a5, &v44);
                  if ( (v44 & 1) != 0 )
                    operator delete(v45);
                  if ( (allTimeScore[0] & 1) == 0 )
                    goto LABEL_66;
                  v29 = ptr;
                  goto LABEL_65;
                }
              }
              v32 = (char *)allTimeScore + 1;
              goto LABEL_61;
            }
            v27 = (_BYTE *)*a2;
            if ( (*(_BYTE *)*a2 & 1) != 0 )
              v28 = (const char *)*((_QWORD *)v27 + 2);
            else
              v28 = v27 + 1;
            RBX::format((RBX *)&v42, "%s failed because JSON table is empty or null.", v28);
            boost::function1<void,std::string>::operator()(a5, &v42);
            if ( (v42 & 1) != 0 )
            {
              v29 = v43;
              goto LABEL_65;
            }
          }
          else
          {
            v25 = (_BYTE *)*a2;
            if ( (*(_BYTE *)*a2 & 1) != 0 )
              v26 = (const char *)*((_QWORD *)v25 + 2);
            else
              v26 = v25 + 1;
            RBX::format((RBX *)&v46, "%s failed because could not parse JSON response", v26);
            boost::function1<void,std::string>::operator()(a5, &v46);
            if ( (v46 & 1) != 0 )
            {
              v29 = v47;
LABEL_65:
              operator delete(v29);
            }
          }
LABEL_66:
          v33 = valueTable.pn.pi_;
          if ( valueTable.pn.pi_ )
          {
            if ( !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
              if ( !_InterlockedSub(&v33->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
            }
          }
          goto LABEL_30;
        }
      }
      else if ( v13 >> 1 )
      {
        goto LABEL_9;
      }
      v23 = (_BYTE *)*a2;
      if ( (*(_BYTE *)*a2 & 1) != 0 )
        v24 = (const char *)*((_QWORD *)v23 + 2);
      else
        v24 = v23 + 1;
      RBX::format((RBX *)&v40, "%s failed because no valid response or exception.", v24);
      boost::function1<void,std::string>::operator()(a5, &v40);
      if ( (v40 & 1) != 0 )
      {
        v20 = v41;
        goto LABEL_29;
      }
    }
    else
    {
      v21 = (_BYTE *)*a2;
      if ( (*(_BYTE *)*a2 & 1) != 0 )
        v22 = (const char *)*((_QWORD *)v21 + 2);
      else
        v22 = v21 + 1;
      RBX::format((RBX *)&v48, "%s failed because PointsService is unavailable.", v22);
      boost::function1<void,std::string>::operator()(a5, &v48);
      if ( (v48 & 1) != 0 )
      {
        v20 = v49;
        goto LABEL_29;
      }
    }
  }
  else
  {
LABEL_23:
    v7 = 0;
LABEL_24:
    v18 = (_BYTE *)*a2;
    if ( (*(_BYTE *)*a2 & 1) != 0 )
      v19 = (const char *)*((_QWORD *)v18 + 2);
    else
      v19 = v18 + 1;
    RBX::format((RBX *)&v38, "%s failed because could not lock datamodel in response.", v19);
    boost::function1<void,std::string>::operator()(a5, &v38);
    if ( (v38 & 1) != 0 )
    {
      v20 = v39;
LABEL_29:
      operator delete(v20);
    }
  }
LABEL_30:
  if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
}


// Address: 0x1a600c0 | Name: _ZN3RBXL14GetHelperErrorEN5boost8weak_ptrINS_9DataModelEEENS0_10shared_ptrINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEESB_NS0_8functionIFvSB_EEE
void __fastcall RBX::GetHelperError(__int64 a1, _QWORD *a2, unsigned __int8 *a3, _QWORD *a4)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  _BYTE *v8; // rdx
  const char *v9; // rdx
  const char *v10; // rcx
  void *v11; // rdi
  __int128 v12; // [rsp+8h] [rbp-40h] BYREF
  void *v13; // [rsp+18h] [rbp-30h]
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  v6 = *a3;
  if ( (v6 & 1) != 0 )
    v7 = *((_QWORD *)a3 + 1);
  else
    v7 = v6 >> 1;
  v8 = (_BYTE *)*a2;
  if ( (*(_BYTE *)*a2 & 1) == 0 )
  {
    v9 = v8 + 1;
    if ( v7 )
      goto LABEL_6;
LABEL_9:
    RBX::format((RBX *)&v12, "%s failed because no valid response or exception.", v9);
    boost::function1<void,std::string>::operator()(a4, &v12);
    if ( (v12 & 1) == 0 )
      return;
    v11 = v13;
    goto LABEL_14;
  }
  v9 = (const char *)*((_QWORD *)v8 + 2);
  if ( !v7 )
    goto LABEL_9;
LABEL_6:
  if ( (v6 & 1) != 0 )
    v10 = (const char *)*((_QWORD *)a3 + 2);
  else
    v10 = (const char *)(a3 + 1);
  RBX::format((RBX *)&v14, "%s failed because %s", v9, v10);
  boost::function1<void,std::string>::operator()(a4, &v14);
  if ( (v14 & 1) != 0 )
  {
    v11 = ptr;
LABEL_14:
    operator delete(v11);
  }
}


// Address: 0x1a601a0 | Name: _ZN3RBX19fireResumeFunctionsERKNSt3__16vectorINS0_4pairIN5boost8functionIFvNS3_10shared_ptrIKNS_10Reflection5TupleEEEEEENS4_IFvNS0_12basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEEEEEENSF_ISK_EEEES9_
void __fastcall RBX::fireResumeFunctions(
        const boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 **yieldingFunctions,
        boost::shared_ptr<const RBX::Reflection::Tuple> args)
{
  const boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *i; // rbx
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v4; // r13
  __int64 v5; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-30h]

  for ( i = *yieldingFunctions; i != yieldingFunctions[1]; i += 2 )
  {
    v5 = *(_QWORD *)args.px;
    v3 = (volatile signed __int32 *)*((_QWORD *)args.px + 1);
    v6 = v3;
    if ( v3 )
      _InterlockedAdd(v3 + 2, 1u);
    boost::function1<void,boost::shared_ptr<RBX::Reflection::Tuple const>>::operator()(
      i,
      (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__((unsigned __int64)args.pn.pi_, &v5));
    v4 = v6;
    if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
}


// Address: 0x1a60280 | Name: _ZN3RBX36retrieveAllTimeScoreFromHttpResponseEN5boost10shared_ptrIKNS0_9unordered13unordered_mapINSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS_10Reflection7VariantENS0_4hashISA_EENS4_8equal_toISA_EENS8_INS4_4pairIKSA_SC_EEEEEEEERiRSA_
char __fastcall RBX::retrieveAllTimeScoreFromHttpResponse(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > responseTable,
        int *allTimeScore,
        std::string *error)
{
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v3; // rdi
  char *v4; // rbx
  void (__fastcall **v5)(__int64, char *); // rax
  const rbx::implementation::type_holder *v6; // rax
  __int64 v7; // rax
  signed __int64 v8; // rcx
  unsigned int v9; // eax
  char v11; // [rsp+0h] [rbp-A8h] BYREF
  char v12[13]; // [rsp+1h] [rbp-A7h] BYREF
  __int16 v13; // [rsp+Eh] [rbp-9Ah]
  void *ptr; // [rsp+10h] [rbp-98h]
  RBX::Reflection::Variant v15; // [rsp+18h] [rbp-90h] BYREF
  unsigned __int64 v16; // [rsp+88h] [rbp-20h]

  v16 = __readfsqword(0x28u);
  LODWORD(responseTable.pn.pi_->_vptr$sp_counted_base) = 0;
  std::string::assign(allTimeScore, &uri_string);
  v3 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&responseTable.px->table_.current_;
  v13 = 0;
  ptr = 0;
  v11 = 24;
  strcpy(v12, "allTimeScore");
  v4 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                 v3,
                 &v11);
  v15._type = (const RBX::Reflection::Type *)*((_QWORD *)v4 + 3);
  v15.value.holder = 0;
  v5 = (void (__fastcall **)(__int64, char *))*((_QWORD *)v4 + 4);
  if ( v5 )
  {
    (*v5)((__int64)(v4 + 40), v15.value.data);
    v6 = (const rbx::implementation::type_holder *)*((_QWORD *)v4 + 4);
  }
  else
  {
    v6 = 0;
  }
  v15.value.holder = v6;
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  v7 = *RBX::Reflection::Variant::convert<long>(&v15);
  v8 = 0x7FFFFFFF;
  if ( v7 < 0x80000000LL )
    v8 = v7;
  v9 = 0x80000000;
  if ( v8 > (__int64)0xFFFFFFFF80000000LL )
    v9 = v8;
  LODWORD(responseTable.pn.pi_->_vptr$sp_counted_base) = v9;
  if ( v15.value.holder )
    v15.value.holder->destruct(v15.value.data);
  return 1;
}


// Address: 0x1a60430 | Name: _ZN3RBX13PointsService23firePointsAwardedSignalEliii
void __fastcall RBX::PointsService::firePointsAwardedSignal(
        RBX::PointsService *this,
        int64_t userId,
        int amount,
        int userBalanceInUniverse,
        int userBalance)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions options; // [rsp+8h] [rbp-40h] BYREF

  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  rbx::signal<void ()(long,int,int,int)>::operator()(
    (rbx::signal<void (long,int,int,int)> *)((char *)this + qword_2864870),
    userId,
    amount,
    userBalanceInUniverse,
    userBalance);
  RBX::Reflection::RemoteEventDesc<RBX::PointsService,void ()(long,int,int,int),rbx::remote_signal<void ()(long,int,int,int)>,rbx::remote_signal<void ()(long,int,int,int)> RBX::PointsService::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::PointsService,void (long,int,int,int),rbx::remote_signal<void (long,int,int,int)>,rbx::remote_signal<void (long,int,int,int)> RBX::PointsService::*> *)qword_2864810,
    this,
    userId,
    amount,
    userBalanceInUniverse,
    userBalance,
    &options);
}


// Address: 0x1a604b0 | Name: _ZN3RBX13PointsService24doBatchAwardPointsV1ImplEv
bool __fastcall RBX::PointsService::doBatchAwardPointsV1Impl(RBX::PointsService *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r13
  __int32 obj_ptr; // r15d
  __int64 *v6; // r14
  int v7; // eax
  const RBX::PointsService::AwardPointYieldFunctions *v8; // r13
  char *v9; // rsi
  RBX::PointsService *v10; // rax
  RBX::PointsService *v11; // rbp
  __int64 v12; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  char *v15; // rsi
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v17; // rdi
  __int64 v18; // rdi
  void (__fastcall *v19)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v20; // rdi
  __int64 v21; // rdi
  _QWORD *v22; // r15
  __int64 v23; // rbx
  void **v24; // rbp
  __int64 v25; // r14
  __int64 v26; // rbp
  _QWORD *v27; // rbx
  __int64 v28; // rdx
  boost::function<void (std::string)> resumeFunction; // [rsp+0h] [rbp-228h]
  boost::unique_lock<boost::mutex> v31; // [rsp+20h] [rbp-208h] BYREF
  char v32; // [rsp+30h] [rbp-1F8h] BYREF
  char v33; // [rsp+31h] [rbp-1F7h] BYREF
  char *url; // [rsp+40h] [rbp-1E8h]
  char v35; // [rsp+48h] [rbp-1E0h] BYREF
  char v36; // [rsp+49h] [rbp-1DFh] BYREF
  char *error; // [rsp+58h] [rbp-1D0h]
  char v38; // [rsp+60h] [rbp-1C8h]
  void *v39; // [rsp+70h] [rbp-1B8h]
  __int64 v40; // [rsp+88h] [rbp-1A0h]
  __int64 v41; // [rsp+90h] [rbp-198h]
  __int128 v42; // [rsp+A0h] [rbp-188h]
  char v43; // [rsp+B0h] [rbp-178h]
  void *ptr; // [rsp+C0h] [rbp-168h]
  RBX::HttpRbxApiService *v45; // [rsp+D0h] [rbp-158h]
  __int64 v46; // [rsp+D8h] [rbp-150h] BYREF
  __int64 v47; // [rsp+E0h] [rbp-148h]
  __int64 v48; // [rsp+E8h] [rbp-140h] BYREF
  __int64 v49; // [rsp+F0h] [rbp-138h]
  __int64 v50; // [rsp+F8h] [rbp-130h] BYREF
  _BYTE v51[24]; // [rsp+100h] [rbp-128h] BYREF
  _BYTE v52[16]; // [rsp+118h] [rbp-110h] BYREF
  void *v53; // [rsp+128h] [rbp-100h]
  boost::function<void (std::string)> v54; // [rsp+130h] [rbp-F8h] BYREF
  _BYTE v55[24]; // [rsp+150h] [rbp-D8h] BYREF
  _BYTE v56[16]; // [rsp+168h] [rbp-C0h] BYREF
  __int64 v57; // [rsp+178h] [rbp-B0h]
  char v58[24]; // [rsp+188h] [rbp-A0h] BYREF
  _BYTE v59[24]; // [rsp+1A0h] [rbp-88h] BYREF
  _BYTE v60[16]; // [rsp+1B8h] [rbp-70h] BYREF
  __int64 v61; // [rsp+1C8h] [rbp-60h]
  char v62[72]; // [rsp+1E0h] [rbp-48h] BYREF

  *((_QWORD *)&resumeFunction.functor.data + 1) = RBX::DataModel::get((RBX::Instance *)this);
  if ( *((_QWORD *)&resumeFunction.functor.data + 1) )
  {
    v31.m = (boost::mutex *)((char *)this + 144);
    v31.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v31);
    if ( !*((_QWORD *)this + 25) )
    {
      LOBYTE(obj_ptr) = 0;
      if ( !v31.is_locked )
        return obj_ptr & 1;
      goto LABEL_70;
    }
    v2 = *((_QWORD *)this + 24);
    v3 = *((_QWORD *)this + 28);
    v4 = *(_QWORD *)(v3 + 8 * v2);
    obj_ptr = 0;
    if ( !v4 )
      goto LABEL_74;
    v6 = *(__int64 **)(v3 + 8 * v2);
    do
    {
      v7 = *((_DWORD *)this + 58);
      if ( v7 <= dword_28647C0 )
      {
        *((_DWORD *)this + 58) = v7 + 1;
        resumeFunction.functor.bound_memfunc_ptr.obj_ptr = *(void **)(v4 + 16);
        HIDWORD(resumeFunction.functor.bound_memfunc_ptr.memfunc_ptr) = *(_DWORD *)(v4 + 24);
        v10 = (RBX::PointsService *)*((_QWORD *)this + 11);
        if ( v10 )
        {
          do
          {
            v11 = v10;
            v10 = (RBX::PointsService *)*((_QWORD *)v10 + 11);
          }
          while ( v10 );
        }
        else
        {
          v11 = this;
        }
        v12 = *((_QWORD *)v11 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>(v11)->px;
          if ( px )
          {
            LODWORD(resumeFunction.functor.obj_ptr) = obj_ptr;
            ApiPointsUrlConstruction::constructNewAwardPointsUrl(
              (ApiPointsUrlConstruction *)&v32,
              *(_QWORD *)(*((_QWORD *)&resumeFunction.functor.data + 1) + 1848LL),
              (__int64)resumeFunction.functor.bound_memfunc_ptr.obj_ptr);
            RBX::PointsService::buildAwardPointsRequest(
              (RBX::PointsService *)v52,
              SHIDWORD(resumeFunction.functor.bound_memfunc_ptr.memfunc_ptr));
            v15 = &v33;
            if ( (v32 & 1) != 0 )
              v15 = url;
            RBX::Http::Http((RBX::Http *)&v35, v15, RBX::HttpRequestType::Http_RequestPointsService);
            RBX::weak_from<RBX::DataModel>(&v48, *((RBX::DataModel **)&resumeFunction.functor.data + 1));
            v45 = (RBX::HttpRbxApiService *)px;
            std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::vector(
              (std::vector<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)v55,
              (const std::vector<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)(v4 + 32));
            boost::bind<void,boost::weak_ptr<RBX::DataModel>,long,int,std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>,std::string,boost::weak_ptr<RBX::DataModel>,long,int,std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>,boost::arg<1>>(
              v60,
              RBX::processAwardPointsResponseBatchSuccess,
              &v48,
              resumeFunction.functor.bound_memfunc_ptr.obj_ptr,
              HIDWORD(resumeFunction.functor.bound_memfunc_ptr.memfunc_ptr),
              v55);
            boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,long,int,std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>,std::string),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<long>,boost::_bi::value<int>,boost::_bi::value<std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>>,boost::arg<1>>>>(
              &v50,
              v60,
              0);
            RBX::weak_from<RBX::DataModel>(&v46, *((RBX::DataModel **)&resumeFunction.functor.data + 1));
            std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::vector(
              (std::vector<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)v59,
              (const std::vector<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)(v4 + 32));
            boost::bind<void,boost::weak_ptr<RBX::DataModel>,long,std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>,std::string,boost::weak_ptr<RBX::DataModel>,long,std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>,boost::arg<1>>(
              v56,
              RBX::processAwardPointsResponseBatchError,
              &v46,
              resumeFunction.functor.bound_memfunc_ptr.obj_ptr,
              v59);
            boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,long,std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>,std::string),boost::_bi::list4<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<long>,boost::_bi::value<std::vector<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>>,boost::arg<1>>>>(
              &v54,
              v56,
              0);
            resumeFunction.vtable = (boost::detail::function::vtable_base *)&v54;
            RBX::HttpRbxApiService::postAsync(
              v45,
              (RBX::Http *)&v35,
              (std::string *)v52,
              0,
              0,
              (__int64)&v50,
              resumeFunction);
            if ( v54.vtable )
            {
              if ( ((__int64)v54.vtable & 1) == 0 )
              {
                v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v54.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v16 )
                  v16(&v54.functor, &v54.functor, 2);
              }
              v54.vtable = 0;
            }
            std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)v58);
            v17 = v57;
            if ( v57 && !_InterlockedSub((volatile signed __int32 *)(v57 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
            std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)v59);
            v18 = v47;
            if ( v47 && !_InterlockedSub((volatile signed __int32 *)(v47 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
            if ( v50 )
            {
              if ( (v50 & 1) == 0 )
              {
                v19 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v50 & 0xFFFFFFFFFFFFFFFELL);
                if ( v19 )
                  v19(v51, v51, 2);
              }
              v50 = 0;
            }
            std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)v62);
            v20 = v61;
            if ( v61 && !_InterlockedSub((volatile signed __int32 *)(v61 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
            std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)v55);
            v21 = v49;
            if ( v49 && !_InterlockedSub((volatile signed __int32 *)(v49 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
            if ( (v43 & 1) != 0 )
              operator delete(ptr);
            v22 = (_QWORD *)*((_QWORD *)&v42 + 1);
            if ( *((_QWORD *)&v42 + 1) )
            {
              if ( v41 )
              {
                v23 = v40;
                v24 = *(void ***)(*((_QWORD *)&v42 + 1) + 8 * v40);
                do
                {
                  v22[v23] = *v24;
                  if ( ((_BYTE)v24[5] & 1) != 0 )
                    operator delete(v24[7]);
                  if ( ((_BYTE)v24[2] & 1) != 0 )
                    operator delete(v24[4]);
                  operator delete(v24);
                  --v41;
                  v24 = (void **)v22[v23];
                }
                while ( v24 );
                v22 = (_QWORD *)*((_QWORD *)&v42 + 1);
              }
              operator delete(v22);
              v42 = 0;
            }
            if ( (v38 & 1) != 0 )
              operator delete(v39);
            obj_ptr = (__int32)resumeFunction.functor.obj_ptr;
            if ( (v52[0] & 1) != 0 )
              operator delete(v53);
            if ( (v32 & 1) != 0 )
              operator delete(url);
          }
        }
      }
      else
      {
        RBX::format(
          (RBX *)&v35,
          "%s failed because the max number of calls per minute has been exceeded. Don't call this more than %i times per"
          " minute per user.",
          (const char *)&stru_46A3FA.children.object.pn.pi_ + 5,
          dword_28647C0);
        v8 = (const RBX::PointsService::AwardPointYieldFunctions *)(v4 + 32);
        v9 = &v36;
        if ( (v35 & 1) != 0 )
          v9 = error;
        RBX::fireErrorFunctions(v8, v9);
        if ( (v35 & 1) != 0 )
          operator delete(error);
        LOBYTE(obj_ptr) = 1;
      }
      v4 = *v6;
      v6 = (__int64 *)v4;
    }
    while ( v4 );
    if ( *((_QWORD *)this + 25) )
    {
LABEL_74:
      v25 = *((_QWORD *)this + 24);
      v26 = *((_QWORD *)this + 28);
      v27 = *(_QWORD **)(v26 + 8 * v25);
      do
      {
        *(_QWORD *)(v26 + 8 * v25) = *v27;
        std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)(v27 + 4));
        operator delete(v27);
        --*((_QWORD *)this + 25);
        v27 = *(_QWORD **)(v26 + 8 * v25);
      }
      while ( v27 );
      v28 = *((_QWORD *)this + 24);
      if ( v28 )
      {
        memset(*((void **)this + 28), 0, 8 * v28);
        if ( !v31.is_locked )
          return obj_ptr & 1;
        goto LABEL_70;
      }
    }
    if ( v31.is_locked )
LABEL_70:
      boost::mutex::unlock(v31.m);
  }
  else
  {
    LOBYTE(obj_ptr) = 0;
  }
  return obj_ptr & 1;
}


// Address: 0x1a60e60 | Name: _Z22Class_getDescriptorPtrPN3RBX13PointsServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PointsService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A71AD0;
  if ( !qword_2A71AD0 )
  {
    if ( !(_BYTE)byte_2A71E18 )
    {
      if ( __cxa_guard_acquire(&byte_2A71E18) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A71AD8,
          v2,
          "PointsService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A71E10._vptr$ICreator = (int (**)(void))&off_29356B8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A71AE0, &stru_2A71E10);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::PointsService,true>::~ClassRegistrar,
          &unk_2A71AD8,
          &dso_handle);
        __cxa_guard_release(&byte_2A71E18);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A71AD8;
    qword_2A71AD0 = (RBX::Reflection::ClassDescriptor *)&unk_2A71AD8;
  }
  return result;
}


// Address: 0x1a60fc0 | Name: _Z16Class_getNamePtrPN3RBX13PointsServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PointsService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A71E20;
  if ( !qword_2A71E20 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A71E20 = result;
  }
  return result;
}


// Address: 0x1a685d0 | Name: _GLOBAL__sub_I_PointsService.cpp
void __cdecl GLOBAL__sub_I_PointsService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  unsigned __int64 v4; // [rsp+20h] [rbp-28h]
  RBX::Reflection::Descriptor::Attributes v5; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v6; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v7; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v8; // 0:r8.1,8:r9.8

  qword_2A718B0 = (__int64)boost::system::generic_category();
  qword_2A718B8 = (__int64)boost::system::generic_category();
  qword_2A718C0 = (__int64)boost::system::system_category();
  dword_2A718C8 = FLog::RegisterInt(
                    "PointBalanceCacheInvalidateTimeMs",
                    &dword_28647B0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A718CC = FLog::RegisterInt(
                    "MaxAwardPointsHttpCallsPerMinute",
                    &dword_28647C0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A718D0 = FLog::RegisterInt("SecondsPerBatchAwardPointsCall", &dword_28647D0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A718D4 = FLog::RegisterInt(
                    "PointsServiceBatchingImplMinuteSeconds",
                    &dword_28647E0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A718D8 = FLog::RegisterInt(
                    "PointsServiceBatchingImplOnUpdateDelaySeconds",
                    &dword_28647F0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A718DC = FLog::RegisterInt(
                    "PointsServiceBatchingImplMaxDelaySeconds",
                    &dword_2864800,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::PointsService *)"PointsServiceBatchingImplMaxDelaySeconds");
  v5.isDeprecated = 1;
  v5.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A718E0,
    DescriptorPtr,
    "GetPointBalance",
    RBX::Security::Permissions::None,
    v5);
  qword_2A718E0[0] = &off_2935618;
  qword_2A71940 = (__int64)RBX::PointsService::getUserPointBalance;
  xmmword_2A71948 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::PointsService,int ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::PointsService,int (long),1> *)qword_2A718E0,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::PointsService,int ()(long),1>::~BoundYieldFuncDesc,
    qword_2A718E0,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::PointsService *)RBX::Reflection::BoundYieldFuncDesc<RBX::PointsService,int ()(long),1>::~BoundYieldFuncDesc);
  v6.isDeprecated = 1;
  v6.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A71958,
    v1,
    "GetGamePointBalance",
    RBX::Security::Permissions::None,
    v6);
  qword_2A71958[0] = &off_2935618;
  qword_2A719B8 = (__int64)RBX::PointsService::getUserPointBalanceInUniverse;
  xmmword_2A719C0 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::PointsService,int ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::PointsService,int (long),1> *)qword_2A71958,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::PointsService,int ()(long),1>::~BoundYieldFuncDesc,
    qword_2A71958,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::PointsService *)RBX::Reflection::BoundYieldFuncDesc<RBX::PointsService,int ()(long),1>::~BoundYieldFuncDesc);
  v7.isDeprecated = 1;
  v7.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A719D0,
    v2,
    "GetAwardablePoints",
    RBX::Security::Permissions::None,
    v7);
  qword_2A719D0[0] = &off_29356E8;
  xmmword_2A71A38 = (unsigned __int64)RBX::PointsService::getAwardableBalance;
  qword_2A71A10 = (__int64)RBX::Reflection::Type::getSingleton<int>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A719D0, &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::PointsService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v8.isDeprecated = 1;
  v8.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A71A48,
    v3,
    "AwardPoints",
    RBX::Security::Permissions::None,
    v8);
  qword_2A71A48[0] = &off_2935678;
  qword_2A71AA8 = (__int64)RBX::PointsService::awardPoints;
  xmmword_2A71AB0 = 0;
  qword_2A71AC0 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::PointsService,boost::shared_ptr<RBX::Reflection::Tuple const> ()(long,int),2>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::PointsService,boost::shared_ptr<const RBX::Reflection::Tuple> (long,int),2> *)qword_2A71A48,
    "userId",
    (const char *)&stru_416D63);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::PointsService,boost::shared_ptr<RBX::Reflection::Tuple const> ()(long,int),2>::~BoundYieldFuncDesc,
    qword_2A71A48,
    &dso_handle);
  LOBYTE(v4) = 0;
  RBX::Reflection::EventDesc<RBX::PointsService,void ()(long,int,int,int),rbx::remote_signal<void ()(long,int,int,int)>,rbx::remote_signal<void ()(long,int,int,int)> RBX::PointsService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PointsService,void (long,int,int,int),rbx::remote_signal<void (long,int,int,int)>,rbx::remote_signal<void (long,int,int,int)> RBX::PointsService::*> *)qword_2864810,
    (rbx::remote_signal<void (long,int,int,int)> *)&inputbuff.encodingTable[14].bitLength,
    "PointsAwarded",
    "userId",
    "pointsAwarded",
    "userBalanceInGame",
    "userTotalBalance",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)v4);
  qword_2864810[0] = (__int64)&off_2935758;
  dword_2864878 = 1;
  dword_286487C = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2864810, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


