// Address: 0x1273c50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8DateTimeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::DateTime>::construct_func(const char *src, char *dest)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1

  *(_QWORD *)dest = *(_QWORD *)src;
  *((_DWORD *)dest + 2) = *((_DWORD *)src + 2);
  *((_QWORD *)dest + 8) = *((_QWORD *)src + 8);
  v2 = *((_OWORD *)src + 1);
  v3 = *((_OWORD *)src + 2);
  *((_OWORD *)dest + 3) = *((_OWORD *)src + 3);
  *((_OWORD *)dest + 2) = v3;
  *((_OWORD *)dest + 1) = v2;
}


// Address: 0x1273c80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8DateTimeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::DateTime>::moveConstruct_func(char *src, char *dest)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1

  *(_QWORD *)dest = *(_QWORD *)src;
  *((_DWORD *)dest + 2) = *((_DWORD *)src + 2);
  *((_QWORD *)dest + 8) = *((_QWORD *)src + 8);
  v2 = *((_OWORD *)src + 1);
  v3 = *((_OWORD *)src + 2);
  *((_OWORD *)dest + 3) = *((_OWORD *)src + 3);
  *((_OWORD *)dest + 2) = v3;
  *((_OWORD *)dest + 1) = v2;
}


