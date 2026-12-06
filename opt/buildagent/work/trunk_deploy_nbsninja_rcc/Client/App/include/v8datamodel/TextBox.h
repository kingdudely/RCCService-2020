// Address: 0x1ba3270 | Name: _ZNK3RBX7TextBox12getMultiLineEv
bool __fastcall RBX::TextBox::getMultiLine(const RBX::TextBox *this)
{
  return *((_BYTE *)this + 2056);
}


// Address: 0x1ba33d0 | Name: _ZNK3RBX7TextBox19getClearTextOnFocusEv
bool __fastcall RBX::TextBox::getClearTextOnFocus(const RBX::TextBox *this)
{
  return *((_BYTE *)this + 1882);
}


// Address: 0x1ba34d0 | Name: _ZNK3RBX7TextBox18getPlaceholderTextEv
const std::string *__fastcall RBX::TextBox::getPlaceholderText(const RBX::TextBox *this)
{
  return (const RBX::TextBox *)((char *)this + 2072);
}


// Address: 0x1ba34e0 | Name: _ZNK3RBX7TextBox20getPlaceholderColor3Ev
RBX::Color3 __fastcall RBX::TextBox::getPlaceholderColor3(const RBX::TextBox *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *((_QWORD *)this + 265);
  result.b = *((float *)this + 532);
  return result;
}


// Address: 0x1ba3500 | Name: _ZNK3RBX7TextBox21getManualFocusReleaseEv
bool __fastcall RBX::TextBox::getManualFocusRelease(const RBX::TextBox *this)
{
  return *((_BYTE *)this + 1969);
}


// Address: 0x1ba3510 | Name: _ZNK3RBX7TextBox18getShowNativeInputEv
bool __fastcall RBX::TextBox::getShowNativeInput(const RBX::TextBox *this)
{
  return *((_BYTE *)this + 1970);
}


// Address: 0x1ba3520 | Name: _ZNK3RBX7TextBox21getOverlayNativeInputEv
bool __fastcall RBX::TextBox::getOverlayNativeInput(const RBX::TextBox *this)
{
  return *((_BYTE *)this + 1971);
}


// Address: 0x1ba3680 | Name: _ZNK3RBX7TextBox15getTextEditableEv
bool __fastcall RBX::TextBox::getTextEditable(const RBX::TextBox *this)
{
  return *((_BYTE *)this + 1973);
}


// Address: 0x1ba3690 | Name: _ZNK3RBX7TextBox16getTextInputTypeEv
RBX::TextBox::TextInputType __fastcall RBX::TextBox::getTextInputType(const RBX::TextBox *this)
{
  return *((_DWORD *)this + 515);
}


// Address: 0x1ba3800 | Name: _ZNK3RBX7TextBox16getReturnKeyTypeEv
RBX::TextBox::ReturnKeyType __fastcall RBX::TextBox::getReturnKeyType(const RBX::TextBox *this)
{
  return *((_DWORD *)this + 516);
}


// Address: 0x1ba3970 | Name: _ZNK3RBX7TextBox31getEnableRealtimeFilteringHintsEv
bool __fastcall RBX::TextBox::getEnableRealtimeFilteringHints(const RBX::TextBox *this)
{
  return *((_BYTE *)this + 1974);
}


// Address: 0x1ba3980 | Name: _ZN3RBX7TextBox31setEnableRealtimeFilteringHintsEb
void __fastcall RBX::TextBox::setEnableRealtimeFilteringHints(RBX::TextBox *this, bool value)
{
  *((_BYTE *)this + 1974) = value;
}


// Address: 0x1ba4c20 | Name: _ZN3RBX7TextBoxD2Ev
void __fastcall RBX::TextBox::~TextBox(RBX::TextBox *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // r14

  *(_QWORD *)this = off_2959640;
  *((_QWORD *)this + 16) = &off_29598F8;
  *((_QWORD *)this + 233) = &off_2959948;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 272);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 271);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 270);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 269);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 268);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 267);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 267);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  if ( (*((_BYTE *)this + 2096) & 1) != 0 )
    operator delete(*((void **)this + 264));
  if ( (*((_BYTE *)this + 2072) & 1) != 0 )
    operator delete(*((void **)this + 261));
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 250);
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 248);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  if ( (*((_BYTE *)this + 1936) & 1) != 0 )
    operator delete(*((void **)this + 244));
  if ( (*((_BYTE *)this + 1912) & 1) != 0 )
    operator delete(*((void **)this + 241));
  if ( (*((_BYTE *)this + 1888) & 1) != 0 )
    operator delete(*((void **)this + 238));
  RBX::HeartbeatInstance::~HeartbeatInstance((RBX::HeartbeatInstance *)((char *)this + 1864));
  RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::~GuiTextMixin(this);
}


// Address: 0x1ba4da0 | Name: _ZN3RBX7TextBoxD0Ev
void __fastcall RBX::TextBox::~TextBox(RBX::TextBox *this)
{
  RBX::TextBox::~TextBox(this);
  operator delete(this);
}


// Address: 0x1ba4dc0 | Name: _ZN3RBX7TextBox16setDiscreteLinesEb
void __fastcall RBX::TextBox::setDiscreteLines(RBX::TextBox *this, bool value)
{
  ;
}


// Address: 0x1ba4dd0 | Name: _ZNK3RBX7TextBox11isTextInputEv
bool __fastcall RBX::TextBox::isTextInput(const RBX::TextBox *this)
{
  return 1;
}


// Address: 0x1ba4de0 | Name: _ZThn1864_N3RBX7TextBoxD1Ev
void __fastcall `non-virtual thunk to'RBX::TextBox::~TextBox(RBX::TextBox *this)
{
  RBX::TextBox::~TextBox((RBX::TextBox *)((char *)this - 1864));
}


// Address: 0x1ba4df0 | Name: _ZThn1864_N3RBX7TextBoxD0Ev
void __fastcall `non-virtual thunk to'RBX::TextBox::~TextBox(RBX::TextBox *this)
{
  RBX::TextBox::~TextBox((RBX::TextBox *)((char *)this - 1864));
  operator delete((char *)this - 1864);
}


