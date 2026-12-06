// Address: 0x17e9bf0 | Name: _ZNK3RBX12DialogChoice13getUserDialogEv
RBX::DialogChoice *__fastcall RBX::DialogChoice::getUserDialog(RBX::DialogChoice *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 128);
  return this;
}


// Address: 0x17e9d60 | Name: _ZNK3RBX12DialogChoice17getResponseDialogEv
RBX::DialogChoice *__fastcall RBX::DialogChoice::getResponseDialog(RBX::DialogChoice *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 152);
  return this;
}


// Address: 0x17e9d80 | Name: _ZNK3RBX12DialogChoice16getGoodbyeDialogEv
RBX::DialogChoice *__fastcall RBX::DialogChoice::getGoodbyeDialog(RBX::DialogChoice *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 176);
  return this;
}


// Address: 0x17e9da0 | Name: _ZNK3RBX12DialogChoice22getGoodbyeChoiceActiveEv
bool __fastcall RBX::DialogChoice::getGoodbyeChoiceActive(const RBX::DialogChoice *this)
{
  return *((_BYTE *)this + 200);
}


// Address: 0x17e9e10 | Name: _ZN3RBX12DialogChoiceD2Ev
void __fastcall RBX::DialogChoice::~DialogChoice(RBX::DialogChoice *this)
{
  *(_QWORD *)this = &off_28E7E70;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 26);
  if ( (*((_BYTE *)this + 176) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 152) & 1) == 0 )
      goto LABEL_3;
LABEL_7:
    operator delete(*((void **)this + 21));
    if ( (*((_BYTE *)this + 128) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  operator delete(*((void **)this + 24));
  if ( (*((_BYTE *)this + 152) & 1) != 0 )
    goto LABEL_7;
LABEL_3:
  if ( (*((_BYTE *)this + 128) & 1) != 0 )
LABEL_4:
    operator delete(*((void **)this + 18));
LABEL_5:
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x17e9e90 | Name: _ZN3RBX12DialogChoiceD0Ev
void __fastcall RBX::DialogChoice::~DialogChoice(RBX::DialogChoice *this)
{
  *(_QWORD *)this = &off_28E7E70;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 26);
  if ( (*((_BYTE *)this + 176) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 152) & 1) == 0 )
      goto LABEL_3;
LABEL_7:
    operator delete(*((void **)this + 21));
    if ( (*((_BYTE *)this + 128) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  operator delete(*((void **)this + 24));
  if ( (*((_BYTE *)this + 152) & 1) != 0 )
    goto LABEL_7;
LABEL_3:
  if ( (*((_BYTE *)this + 128) & 1) != 0 )
LABEL_4:
    operator delete(*((void **)this + 18));
LABEL_5:
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


