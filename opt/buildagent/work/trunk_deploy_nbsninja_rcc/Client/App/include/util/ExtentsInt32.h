// Address: 0x1dfeda0 | Name: _ZN3RBX12ExtentsInt325emptyEv
const RBX::ExtentsInt32 *__cdecl RBX::ExtentsInt32::empty()
{
  if ( !(_BYTE)byte_2AAF720 && __cxa_guard_acquire(&byte_2AAF720) )
  {
    if ( !(_BYTE)byte_29FEDE8 && __cxa_guard_acquire(&byte_29FEDE8) )
    {
      *(_QWORD *)byte_29FEDD8 = 0x7FFFFFFF7FFFFFFFLL;
      *(_DWORD *)&byte_29FEDD8[8] = 0x7FFFFFFF;
      __cxa_guard_release(&byte_29FEDE8);
    }
    stru_2AAF708.low = *(RBX::Vector3int32 *)byte_29FEDD8;
    if ( !(_BYTE)byte_29FEE18 && __cxa_guard_acquire(&byte_29FEE18) )
    {
      *(_QWORD *)byte_29FEE08 = 0x8000000080000000LL;
      *(_DWORD *)&byte_29FEE08[8] = 0x80000000;
      __cxa_guard_release(&byte_29FEE18);
    }
    stru_2AAF708.high = *(RBX::Vector3int32 *)byte_29FEE08;
    __cxa_guard_release(&byte_2AAF720);
  }
  return &stru_2AAF708;
}


