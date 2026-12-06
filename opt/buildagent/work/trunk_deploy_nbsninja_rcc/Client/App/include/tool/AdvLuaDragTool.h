// Address: 0x13f6960 | Name: _ZNK3RBX14AdvLuaDragTool13getCursorNameEv
RBX::AdvLuaDragTool *__fastcall RBX::AdvLuaDragTool::getCursorName(RBX::AdvLuaDragTool *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 2512);
  return this;
}


// Address: 0x13f6980 | Name: _ZN3RBX14AdvLuaDragTool9setCursorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::AdvLuaDragTool::setCursor(__int64 a1, int a2, int a3, void *a4, size_t a5, const void *a6)
{
  std::string::operator=((soap *)(a1 + 2512), a2, a3, a4, a5, a6);
}


