// Address: 0x1cebd40 | Name: _ZN3RBX17UIGridStyleLayoutD2Ev
void __fastcall RBX::UIGridStyleLayout::~UIGridStyleLayout(RBX::UIGridStyleLayout *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rbx

  *(_QWORD *)this = &off_2990EA8;
  v2 = *((_QWORD *)this + 32);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 33);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 32);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 32);
    }
    *((_QWORD *)this + 33) = v2;
    operator delete(v5);
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)((char *)this + 192));
  *(_QWORD *)this = off_2994930;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1cebe30 | Name: _ZN3RBX17UIGridStyleLayoutD0Ev
void __fastcall RBX::UIGridStyleLayout::~UIGridStyleLayout(RBX::UIGridStyleLayout *this)
{
  RBX::UIGridStyleLayout::~UIGridStyleLayout(this);
  operator delete(this);
}


// Address: 0x1cff6a0 | Name: _ZNK3RBX17UIGridStyleLayout12getSortOrderEv
RBX::UIGridStyleLayout::SortOrder __fastcall RBX::UIGridStyleLayout::getSortOrder(const RBX::UIGridStyleLayout *this)
{
  return *((_DWORD *)this + 43);
}


// Address: 0x1cff810 | Name: _ZNK3RBX17UIGridStyleLayout16getFillDirectionEv
RBX::UIGridStyleLayout::FillDirection __fastcall RBX::UIGridStyleLayout::getFillDirection(
        const RBX::UIGridStyleLayout *this)
{
  return *((_DWORD *)this + 44);
}


// Address: 0x1cff980 | Name: _ZNK3RBX17UIGridStyleLayout22getHorizontalAlignmentEv
RBX::UIGridStyleLayout::HorizontalAlignment __fastcall RBX::UIGridStyleLayout::getHorizontalAlignment(
        const RBX::UIGridStyleLayout *this)
{
  return *((_DWORD *)this + 45);
}


// Address: 0x1cffaf0 | Name: _ZNK3RBX17UIGridStyleLayout20getVerticalAlignmentEv
RBX::UIGridStyleLayout::VerticalAlignment __fastcall RBX::UIGridStyleLayout::getVerticalAlignment(
        const RBX::UIGridStyleLayout *this)
{
  return *((_DWORD *)this + 46);
}


