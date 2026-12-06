// Address: 0x1a5a640 | Name: _ZN3RBX10PluginMenuD2Ev
void __fastcall RBX::PluginMenu::~PluginMenu(RBX::PluginMenu *this)
{
  *(_QWORD *)this = off_2934F50;
  if ( (*((_BYTE *)this + 232) & 1) != 0 )
    operator delete(*((void **)this + 31));
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  RBX::PluginUIElement::~PluginUIElement(this);
}


// Address: 0x1a5a690 | Name: _ZN3RBX10PluginMenuD0Ev
void __fastcall RBX::PluginMenu::~PluginMenu(RBX::PluginMenu *this)
{
  *(_QWORD *)this = off_2934F50;
  if ( (*((_BYTE *)this + 232) & 1) != 0 )
    operator delete(*((void **)this + 31));
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  RBX::PluginUIElement::~PluginUIElement(this);
  operator delete(this);
}


