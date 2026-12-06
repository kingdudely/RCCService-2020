// Address: 0x13507d0 | Name: _ZN3RBX12StreamRegion9IdExtents14const_iteratorppEv
RBX::StreamRegion::IdExtents::const_iterator *__fastcall RBX::StreamRegion::IdExtents::const_iterator::operator++(
        RBX::StreamRegion::IdExtents::const_iterator *this)
{
  int x; // eax
  const RBX::StreamRegion::IdExtents *parent; // r14
  int y; // eax
  int z; // eax
  int v5; // edx

  x = this->position.x;
  this->position.x = x + 1;
  parent = this->parent;
  if ( x >= this->parent->high.internalValue.x )
  {
    this->position.x = parent->low.internalValue.x;
    y = this->position.y;
    this->position.y = y + 1;
    if ( y >= parent->high.internalValue.y )
    {
      this->position.y = parent->low.internalValue.y;
      z = this->position.z;
      this->position.z = z + 1;
      if ( z >= parent->high.internalValue.z )
      {
        if ( !(_BYTE)byte_29FEE00 && __cxa_guard_acquire(&byte_29FEE00) )
        {
          qword_29FEDF0 = 0x100000001LL;
          dword_29FEDF8 = 1;
          __cxa_guard_release(&byte_29FEE00);
        }
        v5 = parent->high.internalValue.z + dword_29FEDF8;
        *(_QWORD *)&this->position.x = ((unsigned __int64)(unsigned int)(parent->high.internalValue.y
                                                                       + HIDWORD(qword_29FEDF0)) << 32)
                                     | (unsigned int)(parent->high.internalValue.x + qword_29FEDF0);
        this->position.z = v5;
      }
    }
  }
  return this;
}


// Address: 0x1350890 | Name: _GLOBAL__sub_I_StreamRegion.cpp
void __cdecl GLOBAL__sub_I_StreamRegion_cpp()
{
  qword_2A1B708 = (__int64)boost::system::generic_category();
  qword_2A1B710 = (__int64)boost::system::generic_category();
  qword_2A1B718 = (__int64)boost::system::system_category();
  qword_2A1B720 = 0x400000004LL;
  dword_2A1B728 = 4;
  qword_2A1B72C = 0x600000006LL;
  dword_2A1B734 = 6;
}


