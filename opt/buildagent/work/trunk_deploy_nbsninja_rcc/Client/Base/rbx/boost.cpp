// Address: 0x27c7b60 | Name: _ZN3RBX13setThreadNameEPKc
void __fastcall RBX::setThreadName(const char *name)
{
  ;
}


// Address: 0x27c7b70 | Name: _ZN3RBX14thread_wrapperERKN5boost9function0IvEEPKc
boost::function0<void>_0 *__fastcall RBX::thread_wrapper(
        boost::function0<void>_0 *__return_ptr retstr,
        const boost::function0<void>_0 *threadfunc,
        const char *name)
{
  unsigned int v4; // r14d
  boost::detail::function::vtable_base *vtable; // rax
  size_t v6; // rax
  size_t v7; // rbp
  char *v8; // rbx
  size_t v9; // r14
  char *v10; // rbp
  unsigned __int64 v11; // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v13)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void *v18; // rax
  unsigned int category; // [rsp+Ch] [rbp-14Ch]
  unsigned __int64 v20; // [rsp+10h] [rbp-148h]
  boost::detail::function::function_buffer functor; // [rsp+18h] [rbp-140h] BYREF
  __int128 v22; // [rsp+30h] [rbp-128h] BYREF
  void *v23; // [rsp+40h] [rbp-118h]
  unsigned __int64 v24; // [rsp+48h] [rbp-110h]
  boost::detail::function::function_buffer v25; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v26[16]; // [rsp+68h] [rbp-F0h] BYREF
  void *v27; // [rsp+78h] [rbp-E0h]
  unsigned __int64 v28; // [rsp+80h] [rbp-D8h]
  boost::detail::function::function_buffer v29; // [rsp+88h] [rbp-D0h] BYREF
  _BYTE v30[16]; // [rsp+A0h] [rbp-B8h] BYREF
  void *v31; // [rsp+B0h] [rbp-A8h]
  unsigned __int64 v32; // [rsp+B8h] [rbp-A0h]
  boost::detail::function::function_buffer v33; // [rsp+C0h] [rbp-98h] BYREF
  _BYTE v34[16]; // [rsp+D8h] [rbp-80h] BYREF
  void *v35; // [rsp+E8h] [rbp-70h]
  unsigned __int64 v36; // [rsp+F0h] [rbp-68h]
  boost::detail::function::function_buffer v37; // [rsp+F8h] [rbp-60h] BYREF
  _BYTE v38[16]; // [rsp+110h] [rbp-48h] BYREF
  void *ptr; // [rsp+120h] [rbp-38h]

  v4 = RBX::Memory::setCurrentCategory(dword_2CE5408);
  v20 = 0;
  vtable = threadfunc->vtable;
  if ( threadfunc->vtable )
  {
    v20 = (unsigned __int64)threadfunc->vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      functor = threadfunc->functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &threadfunc->functor,
        &functor,
        0);
  }
  v22 = 0;
  v23 = 0;
  v6 = strlen(name);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&v22);
    sub_D9C950(v18);
  }
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    category = v4;
    v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v9);
    v23 = v8;
    *(_QWORD *)&v22 = v9 | 1;
    *((_QWORD *)&v22 + 1) = v7;
    v4 = category;
    goto LABEL_10;
  }
  LOBYTE(v22) = 2 * v6;
  v8 = (char *)&v22 + 1;
  if ( v6 )
LABEL_10:
    memcpy(v8, name, v7);
  v8[v7] = 0;
  retstr->vtable = 0;
  v24 = 0;
  if ( v20 )
  {
    v24 = v20;
    if ( (v20 & 1) != 0 )
      v25 = functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v20 & 0xFFFFFFFFFFFFFFFELL))(
        &functor,
        &v25,
        0);
  }
  std::string::basic_string(v26, &v22);
  v28 = 0;
  if ( v24 )
  {
    v28 = v24;
    if ( (v24 & 1) != 0 )
      v29 = v25;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(
        &v25,
        &v29,
        0);
  }
  std::string::basic_string(v30, v26);
  v32 = 0;
  if ( v28 )
  {
    v32 = v28;
    if ( (v28 & 1) != 0 )
      v33 = v29;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(
        &v29,
        &v33,
        0);
  }
  std::string::basic_string(v34, v30);
  v36 = 0;
  if ( v32 )
  {
    v36 = v32;
    if ( (v32 & 1) != 0 )
      v37 = v33;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v32 & 0xFFFFFFFFFFFFFFFELL))(
        &v33,
        &v37,
        0);
  }
  std::string::basic_string(v38, v34);
  v10 = (char *)operator new(0x38u);
  *(_QWORD *)v10 = 0;
  v11 = v36;
  if ( v36 )
  {
    *(_QWORD *)v10 = v36;
    if ( (v11 & 1) != 0 )
      *(boost::detail::function::function_buffer *)(v10 + 8) = v37;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(
        &v37,
        v10 + 8,
        0);
  }
  std::string::basic_string(v10 + 32, v38);
  retstr->functor.obj_ptr = v10;
  if ( (v38[0] & 1) != 0 )
    operator delete(ptr);
  if ( v36 )
  {
    if ( (v36 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v36 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v37, &v37, 2);
    }
    v36 = 0;
  }
  if ( (v34[0] & 1) != 0 )
    operator delete(v35);
  if ( v32 )
  {
    if ( (v32 & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v32 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v33, &v33, 2);
    }
    v32 = 0;
  }
  if ( (v30[0] & 1) != 0 )
    operator delete(v31);
  if ( v28 )
  {
    if ( (v28 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v28 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v29, &v29, 2);
    }
    v28 = 0;
  }
  retstr->vtable = (boost::detail::function::vtable_base *)off_29CB1B8;
  if ( (v26[0] & 1) != 0 )
    operator delete(v27);
  if ( v24 )
  {
    if ( (v24 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v24 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v25, &v25, 2);
    }
    v24 = 0;
  }
  if ( (v22 & 1) != 0 )
    operator delete(v23);
  if ( v20 )
  {
    if ( (v20 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v20 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&functor, &functor, 2);
    }
  }
  RBX::Memory::setCurrentCategory(v4);
  return retstr;
}


// Address: 0x27c84a0 | Name: _ZN3RBX13worker_threadC2ERKN5boost9function0INS0_11work_resultEEEPKc
void __fastcall RBX::worker_thread::worker_thread(
        RBX::worker_thread *this,
        const boost::function0<RBX::worker_thread::work_result> *work_function,
        const char *name)
{
  RBX::data *v4; // rbx
  unsigned __int64 vtable; // rax
  RBX::worker_thread *v6; // rcx
  char *v7; // rbx
  unsigned __int64 v8; // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  unsigned __int64 v17; // [rsp+8h] [rbp-130h]
  boost::detail::function::function_buffer functor; // [rsp+10h] [rbp-128h] BYREF
  RBX::worker_thread *v19; // [rsp+28h] [rbp-110h]
  unsigned __int64 v20; // [rsp+30h] [rbp-108h]
  boost::detail::function::function_buffer v21; // [rsp+38h] [rbp-100h] BYREF
  RBX::worker_thread *v22; // [rsp+50h] [rbp-E8h]
  unsigned __int64 v23; // [rsp+58h] [rbp-E0h]
  boost::detail::function::function_buffer v24; // [rsp+60h] [rbp-D8h] BYREF
  RBX::worker_thread *v25; // [rsp+78h] [rbp-C0h]
  unsigned __int64 v26; // [rsp+80h] [rbp-B8h]
  boost::detail::function::function_buffer v27; // [rsp+88h] [rbp-B0h] BYREF
  RBX::worker_thread *v28; // [rsp+A0h] [rbp-98h]
  unsigned __int64 v29; // [rsp+A8h] [rbp-90h]
  boost::detail::function::function_buffer v30; // [rsp+B0h] [rbp-88h] BYREF
  boost::function0<void>_0 threadfunc; // [rsp+C8h] [rbp-70h] BYREF
  boost::function0<void>_0 f; // [rsp+E8h] [rbp-50h] BYREF
  boost::thread other; // [rsp+108h] [rbp-30h] BYREF

  v4 = (RBX::data *)operator new(0x98u);
  boost::mutex::mutex(&v4->sync);
  boost::condition_variable_any::condition_variable_any(&v4->wakeCondition);
  boost::thread::thread(&v4->t);
  v4->endRequest = 0;
  boost::shared_ptr<RBX::data>::shared_ptr<RBX::data>(&this->_data, v4);
  v17 = 0;
  vtable = (unsigned __int64)work_function->vtable;
  if ( work_function->vtable )
  {
    v17 = (unsigned __int64)work_function->vtable;
    if ( (vtable & 1) == 0 )
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(vtable & 0xFFFFFFFFFFFFFFFELL))(
        &work_function->functor,
        &functor,
        0);
      v6 = this;
      vtable = v17;
      goto LABEL_7;
    }
    functor = work_function->functor;
  }
  else
  {
    vtable = 0;
  }
  v6 = this;
LABEL_7:
  threadfunc.vtable = 0;
  v19 = v6;
  v20 = 0;
  if ( vtable )
  {
    v20 = vtable;
    if ( (vtable & 1) != 0 )
    {
      v21 = functor;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(vtable & 0xFFFFFFFFFFFFFFFELL))(
        &functor,
        &v21,
        0);
      v6 = v19;
      vtable = v20;
    }
  }
  else
  {
    vtable = 0;
  }
  v22 = v6;
  v23 = 0;
  if ( vtable )
  {
    v23 = vtable;
    if ( (vtable & 1) != 0 )
    {
      v24 = v21;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(vtable & 0xFFFFFFFFFFFFFFFELL))(
        &v21,
        &v24,
        0);
      v6 = v22;
      vtable = v23;
    }
  }
  else
  {
    vtable = 0;
  }
  v25 = v6;
  v26 = 0;
  if ( vtable )
  {
    v26 = vtable;
    if ( (vtable & 1) != 0 )
    {
      v27 = v24;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(vtable & 0xFFFFFFFFFFFFFFFELL))(
        &v24,
        &v27,
        0);
      v6 = v25;
      vtable = v26;
    }
  }
  else
  {
    vtable = 0;
  }
  v28 = v6;
  v29 = 0;
  if ( vtable )
  {
    v29 = vtable;
    if ( (vtable & 1) != 0 )
      v30 = v27;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(vtable & 0xFFFFFFFFFFFFFFFELL))(
        &v27,
        &v30,
        0);
  }
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = v28;
  *((_QWORD *)v7 + 1) = 0;
  v8 = v29;
  if ( v29 )
  {
    *((_QWORD *)v7 + 1) = v29;
    if ( (v8 & 1) != 0 )
    {
      *(boost::detail::function::function_buffer *)(v7 + 16) = v30;
      threadfunc.functor.obj_ptr = v7;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(
        &v30,
        v7 + 16,
        0);
      threadfunc.functor.obj_ptr = v7;
      if ( !v29 )
        goto LABEL_36;
      if ( (v29 & 1) == 0 )
      {
        v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v29 & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
          v9(&v30, &v30, 2);
      }
    }
    v29 = 0;
  }
  else
  {
    threadfunc.functor.obj_ptr = v7;
  }
LABEL_36:
  if ( v26 )
  {
    if ( (v26 & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v26 & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v27, &v27, 2);
    }
    v26 = 0;
  }
  if ( v23 )
  {
    if ( (v23 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v23 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v24, &v24, 2);
    }
    v23 = 0;
  }
  threadfunc.vtable = (boost::detail::function::vtable_base *)off_29CB1D8;
  if ( v20 )
  {
    if ( (v20 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v20 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v21, &v21, 2);
    }
    v20 = 0;
  }
  RBX::thread_wrapper(&f, &threadfunc, name);
  boost::thread::thread<boost::function0<void>>(&other, &f);
  boost::thread::operator=(&this->_data.px->t, &other);
  boost::thread::detach(&other);
  pi = other.thread_info.pn.pi_;
  if ( other.thread_info.pn.pi_ )
  {
    if ( !_InterlockedSub(&other.thread_info.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
  if ( threadfunc.vtable )
  {
    if ( ((__int64)threadfunc.vtable & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)threadfunc.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&threadfunc.functor, &threadfunc.functor, 2);
    }
    threadfunc.vtable = 0;
  }
  if ( v17 && (v17 & 1) == 0 )
  {
    v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v17 & 0xFFFFFFFFFFFFFFFELL);
    if ( v16 )
      v16(&functor, &functor, 2);
  }
}


// Address: 0x27c8c30 | Name: _ZN3RBX13worker_threadD2Ev
void __fastcall RBX::worker_thread::~worker_thread(RBX::worker_thread *this)
{
  boost::shared_ptr<RBX::data>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::unique_lock<boost::mutex> v3; // [rsp+0h] [rbp-28h] BYREF

  v3.m = &this->_data.px->sync;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  px = this->_data.px;
  px->endRequest = 1;
  pthread_mutex_lock(&px->wakeCondition.internal_mutex);
  pthread_cond_broadcast(&px->wakeCondition.cond);
  pthread_mutex_unlock(&px->wakeCondition.internal_mutex);
  if ( v3.is_locked )
    boost::mutex::unlock(v3.m);
  pi = this->_data.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x27c8ce0 | Name: _ZN3RBX13worker_thread4joinEv
void __fastcall RBX::worker_thread::join(RBX::worker_thread *this)
{
  boost::shared_ptr<RBX::data>::element_type *px; // rbx
  boost::unique_lock<boost::mutex> v2; // [rsp+0h] [rbp-28h] BYREF

  v2.m = &this->_data.px->sync;
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  px = this->_data.px;
  px->endRequest = 1;
  pthread_mutex_lock(&px->wakeCondition.internal_mutex);
  pthread_cond_broadcast(&px->wakeCondition.cond);
  pthread_mutex_unlock(&px->wakeCondition.internal_mutex);
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
  boost::thread::join(&this->_data.px->t);
}


// Address: 0x27c8d60 | Name: _ZN3RBX13worker_thread4wakeEv
void __fastcall RBX::worker_thread::wake(RBX::worker_thread *this)
{
  boost::shared_ptr<RBX::data>::element_type *px; // rbx
  boost::unique_lock<boost::mutex> v2; // [rsp+8h] [rbp-20h] BYREF

  v2.m = &this->_data.px->sync;
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  px = this->_data.px;
  pthread_mutex_lock(&this->_data.px->wakeCondition.internal_mutex);
  pthread_cond_broadcast(&px->wakeCondition.cond);
  pthread_mutex_unlock(&px->wakeCondition.internal_mutex);
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
}


// Address: 0x27c95c0 | Name: _ZN3RBX4dataD2Ev
void __fastcall RBX::data::~data(RBX::data *this)
{
  boost::detail::sp_counted_base *pi; // r14

  boost::thread::detach(&this->t);
  pi = this->t.thread_info.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  pthread_mutex_destroy(&this->wakeCondition.internal_mutex);
  pthread_cond_destroy(&this->wakeCondition.cond);
  while ( pthread_mutex_destroy(&this->sync.m) == 4 )
    ;
}


// Address: 0x27c9800 | Name: _GLOBAL__sub_I_boost.cpp
void __cdecl GLOBAL__sub_I_boost_cpp()
{
  qword_2CE53F0 = (__int64)boost::system::generic_category();
  qword_2CE53F8 = (__int64)boost::system::generic_category();
  qword_2CE5400 = (__int64)boost::system::system_category();
  dword_2CE5408 = RBX::Memory::registerCategory("internal/RbxThread", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
}


