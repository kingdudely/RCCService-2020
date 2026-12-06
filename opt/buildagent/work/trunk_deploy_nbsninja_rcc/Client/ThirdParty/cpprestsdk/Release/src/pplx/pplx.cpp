// Address: 0x25dadd0 | Name: _ZN4pplx21get_ambient_schedulerEv
std::shared_ptr<pplx::scheduler_interface> __cdecl pplx::get_ambient_scheduler()
{
  std::shared_ptr<pplx::scheduler_interface>::element_type *v0; // rdi
  std::shared_ptr<pplx::scheduler_interface> result; // rax

  result = pplx::_pplx_g_sched_t::get_scheduler(&stru_2B126A8);
  result.__ptr_ = v0;
  return result;
}


// Address: 0x25dadf0 | Name: _ZN4pplx21set_ambient_schedulerENSt3__110shared_ptrINS_19scheduler_interfaceEEE
void __fastcall pplx::set_ambient_scheduler(std::shared_ptr<pplx::scheduler_interface> _Scheduler, unsigned __int64 a2)
{
  std::__shared_weak_count *v2; // rbx
  std::__shared_weak_count *v3[2]; // [rsp+0h] [rbp-28h] BYREF

  *(_OWORD *)v3 = *(_OWORD *)&_Scheduler.__ptr_->_vptr$scheduler_interface;
  *(_OWORD *)&_Scheduler.__ptr_->_vptr$scheduler_interface = 0;
  pplx::_pplx_g_sched_t::set_scheduler(&stru_2B126A8, (pplx::_pplx_g_sched_t::sched_ptr)__PAIR128__(a2, v3));
  v2 = v3[1];
  if ( v3[1] )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v3[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v2 + 16LL))(v2);
      std::__shared_weak_count::__release_weak(v2);
    }
  }
}


// Address: 0x25dae80 | Name: _ZN4pplx15_pplx_g_sched_tD2Ev
void __fastcall pplx::_pplx_g_sched_t::~_pplx_g_sched_t(pplx::_pplx_g_sched_t *this)
{
  volatile signed __int64 *cntrl; // rbx

  this->m_state = post_dtor;
  cntrl = (volatile signed __int64 *)this->m_scheduler.__cntrl_;
  if ( cntrl )
  {
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
  }
}


// Address: 0x25daec0 | Name: _ZN4pplx15_pplx_g_sched_t13get_schedulerEv
std::shared_ptr<pplx::scheduler_interface>::element_type **__fastcall pplx::_pplx_g_sched_t::get_scheduler(
        std::shared_ptr<pplx::scheduler_interface>::element_type **a1,
        pplx::_pplx_g_sched_t *this)
{
  std::shared_ptr<pplx::scheduler_interface>::element_type *ptr; // rax
  std::__shared_weak_count *v3; // rax
  char *v4; // rax
  char *v6; // rax
  volatile signed __int64 *cntrl; // r15

  if ( this->m_state == post_ctor )
  {
    ptr = this->m_scheduler.__ptr_;
    if ( !ptr )
    {
      while ( _InterlockedCompareExchange64(&this->m_spinlock._M_lock.__a_, 1, 0) )
        pplx::details::platform::YieldExecution();
      if ( !this->m_scheduler.__ptr_ )
      {
        v6 = (char *)operator new(0x20u);
        *(_OWORD *)(v6 + 8) = 0;
        *(_QWORD *)v6 = &off_29C1AE8;
        *((_QWORD *)v6 + 3) = &off_29C8200;
        this->m_scheduler.__ptr_ = (std::shared_ptr<pplx::scheduler_interface>::element_type *)(v6 + 24);
        cntrl = (volatile signed __int64 *)this->m_scheduler.__cntrl_;
        this->m_scheduler.__cntrl_ = (std::__shared_weak_count *)v6;
        if ( cntrl )
        {
          if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
          {
            (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
            std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
          }
        }
      }
      _InterlockedExchange64(&this->m_spinlock._M_lock.__a_, 0);
      ptr = this->m_scheduler.__ptr_;
    }
    *a1 = ptr;
    v3 = this->m_scheduler.__cntrl_;
    a1[1] = (std::shared_ptr<pplx::scheduler_interface>::element_type *)v3;
    if ( v3 )
      _InterlockedAdd64((volatile signed __int64 *)v3 + 1, 1u);
  }
  else
  {
    v4 = (char *)operator new(0x20u);
    *(_OWORD *)(v4 + 8) = 0;
    *(_QWORD *)v4 = &off_29C1AE8;
    *((_QWORD *)v4 + 3) = &off_29C8200;
    *a1 = (std::shared_ptr<pplx::scheduler_interface>::element_type *)(v4 + 24);
    a1[1] = (std::shared_ptr<pplx::scheduler_interface>::element_type *)v4;
  }
  return a1;
}


// Address: 0x25daff0 | Name: _ZN4pplx15_pplx_g_sched_t13set_schedulerENSt3__110shared_ptrINS_19scheduler_interfaceEEE
void __fastcall pplx::_pplx_g_sched_t::set_scheduler(
        pplx::_pplx_g_sched_t *this,
        pplx::_pplx_g_sched_t::sched_ptr scheduler)
{
  pplx::_pplx_g_sched_t::sched_ptr v2; // xmm0
  volatile signed __int64 *cntrl; // r14
  pplx::invalid_operation *exception; // rbx
  pplx::invalid_operation *v5; // r14

  if ( (this->m_state | 2) == 2 )
  {
    exception = (pplx::invalid_operation *)__cxa_allocate_exception(0x20u);
    pplx::invalid_operation::invalid_operation(exception, "Scheduler cannot be initialized now");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'pplx::invalid_operation,
      (void (*)(void *))pplx::invalid_operation::~invalid_operation);
  }
  while ( _InterlockedCompareExchange64(&this->m_spinlock._M_lock.__a_, 1, 0) )
    pplx::details::platform::YieldExecution();
  if ( this->m_scheduler.__ptr_ )
  {
    v5 = (pplx::invalid_operation *)__cxa_allocate_exception(0x20u);
    pplx::invalid_operation::invalid_operation(v5, "Scheduler is already initialized");
    __cxa_throw(
      v5,
      (struct type_info *)&`typeinfo for'pplx::invalid_operation,
      (void (*)(void *))pplx::invalid_operation::~invalid_operation);
  }
  v2 = *(pplx::_pplx_g_sched_t::sched_ptr *)&scheduler.__ptr_->_vptr$scheduler_interface;
  *(_OWORD *)&scheduler.__ptr_->_vptr$scheduler_interface = 0;
  cntrl = (volatile signed __int64 *)this->m_scheduler.__cntrl_;
  this->m_scheduler = v2;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *, std::shared_ptr<pplx::scheduler_interface>::element_type *, std::__shared_weak_count *))(*cntrl + 16))(
      cntrl,
      scheduler.__ptr_,
      scheduler.__cntrl_);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  _InterlockedExchange64(&this->m_spinlock._M_lock.__a_, 0);
}


// Address: 0x25db140 | Name: _GLOBAL__sub_I_pplx.cpp
void __cdecl GLOBAL__sub_I_pplx_cpp()
{
  qword_2B12688 = (__int64)boost::system::generic_category();
  qword_2B12690 = (__int64)boost::system::generic_category();
  qword_2B12698 = (__int64)boost::system::system_category();
  qword_2B126A0 = (__int64)boost::system::system_category();
  if ( !(_BYTE)byte_2B114D0 && __cxa_guard_acquire(&byte_2B114D0) )
    __cxa_guard_release(&byte_2B114D0);
  if ( !(_BYTE)byte_2B114D8 && __cxa_guard_acquire(&byte_2B114D8) )
    __cxa_guard_release(&byte_2B114D8);
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( !(_BYTE)byte_2B114F0 && __cxa_guard_acquire(&byte_2B114F0) )
    __cxa_guard_release(&byte_2B114F0);
  *(_OWORD *)&stru_2B126A8.m_spinlock._M_lock.__a_ = 0;
  stru_2B126A8.m_scheduler.__cntrl_ = 0;
  stru_2B126A8.m_state = post_ctor;
  __cxa_atexit((void (*)(void *))pplx::_pplx_g_sched_t::~_pplx_g_sched_t, &stru_2B126A8, &dso_handle);
}


