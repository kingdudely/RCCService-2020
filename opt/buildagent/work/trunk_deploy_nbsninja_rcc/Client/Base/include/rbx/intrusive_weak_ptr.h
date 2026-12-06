// Address: 0xebfd90 | Name: _ZN3rbx7signals10connectionD2Ev
void __fastcall rbx::signals::connection::~connection(rbx::signals::connection *this)
{
  rbx::signals::slot_base *p; // rdi

  p = this->weak_slot.p_;
  if ( p )
  {
    if ( !_InterlockedSub(&p->weak.v, 1u) )
      operator delete(p);
  }
}


// Address: 0x11750f0 | Name: _ZN3rbx14implementation12typed_holderINS_7signals10connectionEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<rbx::signals::connection>::construct_func(
        const char *src,
        char *dest)
{
  __int64 v2; // rax

  *(_QWORD *)dest = 0;
  v2 = *(_QWORD *)src;
  if ( *(_QWORD *)src )
  {
    if ( *(_DWORD *)v2 )
    {
      *(_QWORD *)dest = v2;
      _InterlockedAdd((volatile signed __int32 *)(v2 + 4), 1u);
    }
  }
}


// Address: 0x1175110 | Name: _ZN3rbx14implementation12typed_holderINS_7signals10connectionEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<rbx::signals::connection>::moveConstruct_func(char *src, char *dest)
{
  __int64 v2; // rax

  *(_QWORD *)dest = 0;
  v2 = *(_QWORD *)src;
  if ( *(_QWORD *)src )
  {
    if ( *(_DWORD *)v2 )
    {
      *(_QWORD *)dest = v2;
      _InterlockedAdd((volatile signed __int32 *)(v2 + 4), 1u);
    }
  }
}


// Address: 0x1175130 | Name: _ZN3rbx14implementation12typed_holderINS_7signals10connectionEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<rbx::signals::connection>::destruct_func(char *dest)
{
  volatile signed __int32 *v1; // rdi

  v1 = *(volatile signed __int32 **)dest;
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 1, 1u) )
      operator delete((void *)v1);
  }
}


// Address: 0x1a50ef0 | Name: _ZN3RBX10MDIManagerC2Ev
void __fastcall RBX::MDIManager::MDIManager(RBX::MDIManager *this)
{
  *(_OWORD *)&this->currentGameStateTypeChanged.head.px = 0;
  *(_OWORD *)&this->dmSessionEnded.head.px = 0;
  *(_OWORD *)&this->dataModelWillBeDestroyedConnection.con.weak_slot.p_ = 0;
  *(_OWORD *)&this->currentGameStateTypeChangedConnection.con.weak_slot.p_ = 0;
  *(_OWORD *)&this->dmSessionEndedConnection.con.weak_slot.p_ = 0;
  *(_OWORD *)&this->iMdiManagerHost = 0;
  this->dataModelWillBeDestroyed.head.px = 0;
}


