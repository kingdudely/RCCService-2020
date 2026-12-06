// Address: 0x1f96de0 | Name: _ZN3RBX10RenderCapsC2ENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEm
__int64 __fastcall RBX::RenderCaps::RenderCaps(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a3;
  result = std::string::basic_string(a1 + 8, a2);
  *(_BYTE *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  return result;
}


