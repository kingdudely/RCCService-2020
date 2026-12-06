// Address: 0x1ceb040 | Name: _ZNK3RBX12UIGridLayout24getFillDirectionMaxCellsEv
int __fastcall RBX::UIGridLayout::getFillDirectionMaxCells(const RBX::UIGridLayout *this)
{
  return *((_DWORD *)this + 70);
}


// Address: 0x1ceb050 | Name: _ZNK3RBX12UIGridLayout11getCellSizeEv
RBX::UDim2 __fastcall RBX::UIGridLayout::getCellSize(const RBX::UIGridLayout *this)
{
  return *(RBX::UDim2 *)((char *)this + 284);
}


// Address: 0x1ceb1b0 | Name: _ZNK3RBX12UIGridLayout14getCellPaddingEv
RBX::UDim2 __fastcall RBX::UIGridLayout::getCellPadding(const RBX::UIGridLayout *this)
{
  return *(RBX::UDim2 *)((char *)this + 300);
}


// Address: 0x1ceb1c0 | Name: _ZNK3RBX12UIGridLayout14getStartCornerEv
RBX::UIGridLayout::StartCorner __fastcall RBX::UIGridLayout::getStartCorner(const RBX::UIGridLayout *this)
{
  return *((_DWORD *)this + 79);
}


// Address: 0x1ceb580 | Name: _ZN3RBX12UIGridLayoutD0Ev
void __fastcall RBX::UIGridLayout::~UIGridLayout(RBX::UIGridLayout *this)
{
  RBX::UIGridStyleLayout::~UIGridStyleLayout(this);
  operator delete(this);
}


