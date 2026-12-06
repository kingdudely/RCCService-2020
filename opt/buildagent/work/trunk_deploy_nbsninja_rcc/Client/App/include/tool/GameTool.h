// Address: 0x17109d0 | Name: _ZNK3RBX8GameTool8isStickyEv
_OWORD *__fastcall RBX::GameTool::isSticky(_OWORD *a1, RBX::Workspace *const *this)
{
  __int128 v3; // [rsp+0h] [rbp-18h]

  RBX::Creatable<RBX::MouseCommand>::create<RBX::GameTool,RBX::Workspace * const&>(this + 8);
  *a1 = v3;
  return a1;
}


// Address: 0x1710a00 | Name: _ZNK3RBX8GameTool13getCursorNameEv
RBX::GameTool *__fastcall RBX::GameTool::getCursorName(RBX::GameTool *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 120);
  return this;
}


