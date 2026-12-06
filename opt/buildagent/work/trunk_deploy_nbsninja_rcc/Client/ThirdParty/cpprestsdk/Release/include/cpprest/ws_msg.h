// Address: 0x2587dd0 | Name: _ZN3web10websockets6client26websocket_outgoing_message16set_utf8_messageEONSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall web::websockets::client::websocket_outgoing_message::set_utf8_message(
        web::websockets::client::websocket_outgoing_message *this,
        std::string *data)
{
  int v2; // ecx
  void *v3; // r8
  std::__shared_weak_count *cntrl; // rbx
  __int128 v5; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  Concurrency::streams::container_buffer<std::string > buffer; // [rsp+20h] [rbp-28h] BYREF

  ptr = (void *)*((_QWORD *)data + 2);
  v5 = *(_OWORD *)data;
  *(_OWORD *)data = 0;
  *((_QWORD *)data + 2) = 0;
  Concurrency::streams::container_buffer<std::string>::container_buffer(
    (unsigned int)&buffer,
    (unsigned int)&v5,
    8,
    v2,
    v3);
  web::websockets::client::websocket_outgoing_message::set_message(this, &buffer);
  buffer._vptr$basic_streambuf = (int (**)(void))&off_29BEB78;
  cntrl = buffer.m_buffer.__cntrl_;
  if ( buffer.m_buffer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)buffer.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
    if ( (v5 & 1) == 0 )
      return;
  }
  else if ( (v5 & 1) == 0 )
  {
    return;
  }
  operator delete(ptr);
}


// Address: 0x258a480 | Name: _ZN3web10websockets6client26websocket_outgoing_message11set_messageERKN11Concurrency7streams16container_bufferINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEEE
void __fastcall web::websockets::client::websocket_outgoing_message::set_message(
        web::websockets::client::websocket_outgoing_message *this,
        const Concurrency::streams::container_buffer<std::string > *buffer)
{
  std::shared_ptr<Concurrency::streams::details::basic_streambuf<char> >::element_type *ptr; // r15
  volatile signed __int64 *cntrl; // r14
  char v4; // bl
  std::__shared_weak_count *v5; // rax
  volatile signed __int64 *v6; // r15

  this->m_msg_type = web::websockets::client::websocket_message_type::text_message;
  this->m_length = (*((__int64 (__fastcall **)(const Concurrency::streams::container_buffer<std::string > *))buffer->_vptr$basic_streambuf
                    + 25))(buffer);
  ptr = buffer->m_buffer.__ptr_;
  cntrl = (volatile signed __int64 *)buffer->m_buffer.__cntrl_;
  if ( cntrl )
  {
    _InterlockedAdd64(cntrl + 1, 1u);
    _InterlockedAdd64(cntrl + 1, 1u);
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
    _InterlockedAdd64(cntrl + 1, 1u);
    v4 = 0;
    v5 = (std::__shared_weak_count *)cntrl;
  }
  else
  {
    v4 = 1;
    v5 = 0;
  }
  this->m_body.m_buffer.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *)ptr;
  v6 = (volatile signed __int64 *)this->m_body.m_buffer.__cntrl_;
  this->m_body.m_buffer.__cntrl_ = v5;
  if ( v6 && !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
    if ( v4 )
      return;
  }
  else if ( v4 )
  {
    return;
  }
  if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
}


