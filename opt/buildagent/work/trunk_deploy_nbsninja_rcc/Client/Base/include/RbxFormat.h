// Address: 0xe7ba40 | Name: _ZN3RBX24network_stream_exceptionD2Ev
void __fastcall RBX::network_stream_exception::~network_stream_exception(RBX::network_stream_exception *this)
{
  *(_QWORD *)this = off_287E9E8;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
}


// Address: 0xe7c950 | Name: _ZN3RBX24network_stream_exceptionD0Ev
void __fastcall RBX::network_stream_exception::~network_stream_exception(RBX::network_stream_exception *this)
{
  *(_QWORD *)this = off_287E9E8;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
  operator delete(this);
}


// Address: 0xf3f700 | Name: _ZN3RBX26physics_receiver_exceptionD2Ev
void __fastcall RBX::physics_receiver_exception::~physics_receiver_exception(RBX::physics_receiver_exception *this)
{
  *(_QWORD *)this = off_28842F8;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
}


// Address: 0xf3f9b0 | Name: _ZN3RBX26physics_receiver_exceptionD0Ev
void __fastcall RBX::physics_receiver_exception::~physics_receiver_exception(RBX::physics_receiver_exception *this)
{
  *(_QWORD *)this = off_28842F8;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
  operator delete(this);
}


