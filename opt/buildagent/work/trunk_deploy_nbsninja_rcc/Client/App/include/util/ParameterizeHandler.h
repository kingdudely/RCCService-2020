// Address: 0x1bc7c20 | Name: _ZN3RBX13NumberHandlerD0Ev
void __fastcall __noreturn RBX::NumberHandler::~NumberHandler(RBX::NumberHandler *this)
{
  BUG();
}


// Address: 0x1bc7c30 | Name: _ZNK3RBX13NumberHandler20passOnNumberParamCntEv
bool __fastcall RBX::NumberHandler::passOnNumberParamCnt(const RBX::NumberHandler *this)
{
  return 0;
}


// Address: 0x1bc7c40 | Name: _ZN3RBX13NumberHandlerD2Ev
void __fastcall RBX::NumberHandler::~NumberHandler(RBX::NumberHandler *this)
{
  volatile signed __int32 *v1; // r14
  volatile signed __int32 *v2; // rbx

  *(_QWORD *)this = &off_295E390;
  if ( (*((_BYTE *)this + 72) & 1) != 0 )
    operator delete(*((void **)this + 11));
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
    operator delete(*((void **)this + 8));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  *(_QWORD *)this = &off_295E6A8;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v2 && !_InterlockedSub(v2 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
}


// Address: 0x1bc7cf0 | Name: _ZN3RBX20GenericNumberHandlerD0Ev
void __fastcall RBX::GenericNumberHandler::~GenericNumberHandler(RBX::GenericNumberHandler *this)
{
  RBX::NumberHandler::~NumberHandler(this);
  operator delete(this);
}


// Address: 0x1bc7d10 | Name: _ZNK3RBX20GenericNumberHandler13isValidPrefixEc
bool __fastcall RBX::GenericNumberHandler::isValidPrefix(const RBX::GenericNumberHandler *this, const char c)
{
  return 1;
}


// Address: 0x1bc7d20 | Name: _ZN3RBX10NumHandlerD0Ev
void __fastcall RBX::NumHandler::~NumHandler(RBX::NumHandler *this)
{
  RBX::NumberHandler::~NumberHandler(this);
  operator delete(this);
}


// Address: 0x1bc7d40 | Name: _ZNK3RBX10NumHandler20passOnNumberParamCntEv
bool __fastcall RBX::NumHandler::passOnNumberParamCnt(const RBX::NumHandler *this)
{
  return 1;
}


// Address: 0x1bc7d50 | Name: _ZN3RBX12FixedHandlerD0Ev
void __fastcall RBX::FixedHandler::~FixedHandler(RBX::FixedHandler *this)
{
  RBX::NumberHandler::~NumberHandler(this);
  operator delete(this);
}


// Address: 0x1bc7d70 | Name: _ZNK3RBX12FixedHandler20passOnNumberParamCntEv
bool __fastcall RBX::FixedHandler::passOnNumberParamCnt(const RBX::FixedHandler *this)
{
  return 1;
}


// Address: 0x1bc7d80 | Name: _ZN3RBX10IntHandlerD0Ev
void __fastcall RBX::IntHandler::~IntHandler(RBX::IntHandler *this)
{
  RBX::NumberHandler::~NumberHandler(this);
  operator delete(this);
}


// Address: 0x1bc7da0 | Name: _ZNK3RBX10IntHandler20passOnNumberParamCntEv
bool __fastcall RBX::IntHandler::passOnNumberParamCnt(const RBX::IntHandler *this)
{
  return 1;
}


// Address: 0x1bc7db0 | Name: _ZN3RBX11TimeHandlerD0Ev
void __fastcall RBX::TimeHandler::~TimeHandler(RBX::TimeHandler *this)
{
  RBX::NumberHandler::~NumberHandler(this);
  operator delete(this);
}


// Address: 0x1bc7dd0 | Name: _ZN3RBX11DateHandlerD0Ev
void __fastcall RBX::DateHandler::~DateHandler(RBX::DateHandler *this)
{
  RBX::NumberHandler::~NumberHandler(this);
  operator delete(this);
}


// Address: 0x1bc7df0 | Name: _ZN3RBX15DatetimeHandlerD0Ev
void __fastcall RBX::DatetimeHandler::~DatetimeHandler(RBX::DatetimeHandler *this)
{
  RBX::NumberHandler::~NumberHandler(this);
  operator delete(this);
}


// Address: 0x1bc7e10 | Name: _ZN3RBX15UsernameHandlerD0Ev
void __fastcall RBX::UsernameHandler::~UsernameHandler(RBX::UsernameHandler *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$ParameterizeHandler = (int (**)(void))&off_295E6A8;
  pi = this->nextHandler.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  operator delete(this);
}


// Address: 0x1bc7e70 | Name: _ZN3RBX19ParameterizeHandlerD2Ev
void __fastcall RBX::ParameterizeHandler::~ParameterizeHandler(RBX::ParameterizeHandler *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$ParameterizeHandler = (int (**)(void))&off_295E6A8;
  pi = this->nextHandler.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1bc7eb0 | Name: _ZN3RBX19ParameterizeHandlerD0Ev
void __fastcall __noreturn RBX::ParameterizeHandler::~ParameterizeHandler(RBX::ParameterizeHandler *this)
{
  BUG();
}


