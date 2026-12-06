// Address: 0x260c920 | Name: _ZN11websocketpp14message_buffer5alloc15con_msg_managerINS0_7messageIS2_EEE11get_messageEv
_QWORD *__fastcall websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(
        _QWORD *a1,
        websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > *this)
{
  std::__shared_weak_count *cntrl; // rdi
  std::weak_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > >::element_type *ptr; // r12
  volatile signed __int64 *v5; // rax
  volatile signed __int64 *v6; // r15
  char *v7; // rbx
  _QWORD *exception; // rax

  cntrl = this->__weak_this_.__cntrl_;
  if ( !cntrl
    || (ptr = this->__weak_this_.__ptr_, (v5 = (volatile signed __int64 *)std::__shared_weak_count::lock(cntrl)) == 0) )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v6 = v5;
  v7 = (char *)operator new(0x78u);
  *(_OWORD *)(v7 + 8) = 0;
  *(_QWORD *)v7 = off_29C3478;
  *((_QWORD *)v7 + 3) = ptr;
  *((_QWORD *)v7 + 4) = v6;
  _InterlockedAdd64(v6 + 2, 1u);
  *((_DWORD *)v7 + 29) = 256;
  *(_OWORD *)(v7 + 88) = 0;
  *(_OWORD *)(v7 + 72) = 0;
  *(_OWORD *)(v7 + 56) = 0;
  *(_OWORD *)(v7 + 40) = 0;
  *((_QWORD *)v7 + 13) = 0;
  if ( !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
  }
  *a1 = v7 + 24;
  a1[1] = v7;
  return a1;
}


// Address: 0x2644450 | Name: _ZN11websocketpp14message_buffer5alloc15con_msg_managerINS0_7messageIS2_EEE11get_messageENS_5frame6opcode5valueEm
__int64 __fastcall websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::get_message(
        __int64 a1,
        websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > *this,
        websocketpp::frame::opcode::value op,
        size_t size)
{
  std::__shared_weak_count *cntrl; // rdi
  std::shared_ptr<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > v6; // rax
  std::__shared_weak_count *v7; // rbx
  _QWORD *exception; // rax
  websocketpp::frame::opcode::value v10; // [rsp+Ch] [rbp-2Ch] BYREF
  std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > > v11; // [rsp+10h] [rbp-28h] BYREF
  unsigned __int64 __args[3]; // [rsp+20h] [rbp-18h] BYREF

  v10 = op;
  __args[0] = size;
  v11.__ptr_ = this->__weak_this_.__ptr_;
  cntrl = this->__weak_this_.__cntrl_;
  if ( !cntrl )
  {
    v11.__cntrl_ = 0;
LABEL_8:
    exception = __cxa_allocate_exception(8u);
    *exception = (char *)&`vtable for'std::bad_weak_ptr + 16;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_weak_ptr,
      (void (*)(void *))&std::bad_weak_ptr::~bad_weak_ptr);
  }
  v11.__cntrl_ = (std::__shared_weak_count *)std::__shared_weak_count::lock(cntrl);
  if ( !v11.__cntrl_ )
    goto LABEL_8;
  v6 = std::shared_ptr<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>::make_shared<std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>>>,websocketpp::frame::opcode::value &,unsigned long &>(
         &v11,
         &v10,
         __args);
  v7 = v11.__cntrl_;
  if ( v11.__cntrl_ && !_InterlockedExchangeAdd64((volatile signed __int64 *)v11.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *, std::shared_ptr<websocketpp::message_buffer::alloc::con_msg_manager<websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> > > *, std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(
      v7,
      &v11,
      v6.__cntrl_);
    std::__shared_weak_count::__release_weak(v7);
  }
  return a1;
}


