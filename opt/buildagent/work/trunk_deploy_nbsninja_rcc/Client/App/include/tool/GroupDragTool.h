// Address: 0x1c5a3e0 | Name: _ZNK3RBX13GroupDragTool13getCursorNameEv
RBX::GroupDragTool *__fastcall RBX::GroupDragTool::getCursorName(RBX::GroupDragTool *this, __int64 a2)
{
  bool v2; // zf
  const char *v3; // rsi
  size_t v4; // rbx

  v2 = *(_BYTE *)(a2 + 136) == 0;
  v3 = "GrabRotateCursor";
  if ( v2 )
    v3 = "DragCursor";
  *(_OWORD *)&this->_vptr$Selectable = 0;
  v4 = 16;
  if ( v2 )
    v4 = 10;
  *(_QWORD *)&this->indexAll = 0;
  LOBYTE(this->_vptr$Selectable) = 2 * v4;
  memcpy((char *)&this->_vptr$Selectable + 1, v3, v4);
  *((_BYTE *)&this->_vptr$Selectable + v4 + 1) = 0;
  return this;
}


