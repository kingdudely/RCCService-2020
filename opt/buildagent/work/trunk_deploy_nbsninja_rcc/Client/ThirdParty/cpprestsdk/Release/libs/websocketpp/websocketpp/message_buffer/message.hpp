// Address: 0x2644640 | Name: _ZN11websocketpp14message_buffer7messageINS0_5alloc15con_msg_managerEEC2ENSt3__110shared_ptrINS3_IS4_EEEENS_5frame6opcode5valueEm
void __fastcall websocketpp::message_buffer::message<websocketpp::message_buffer::alloc::con_msg_manager>::message(
        websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager> *this,
        const websocketpp::message_buffer::message<message_buffer::alloc::con_msg_manager>::con_msg_man_ptr manager,
        __int64 op,
        size_t size)
{
  std::__shared_weak_count *cntrl; // rax

  *(_QWORD *)this = manager.__ptr_->__weak_this_.__ptr_;
  cntrl = manager.__ptr_->__weak_this_.__cntrl_;
  *((_QWORD *)this + 1) = cntrl;
  if ( cntrl )
    _InterlockedAdd64((volatile signed __int64 *)cntrl + 2, 1u);
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_DWORD *)this + 22) = manager.__cntrl_;
  *((_DWORD *)this + 23) = 256;
  std::string::reserve((char *)this + 64, op);
}


