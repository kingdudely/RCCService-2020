// Address: 0x1174b90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6CellIDEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::CellID>::construct_func(const char *src, char *dest)
{
  __int64 v2; // rax

  *(_OWORD *)dest = *(_OWORD *)src;
  *((_QWORD *)dest + 2) = *((_QWORD *)src + 2);
  v2 = *((_QWORD *)src + 3);
  *((_QWORD *)dest + 3) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
}


// Address: 0x1174bc0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6CellIDEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::CellID>::moveConstruct_func(char *src, char *dest)
{
  __int128 v2; // xmm0

  *(_OWORD *)dest = *(_OWORD *)src;
  *((_QWORD *)dest + 3) = 0;
  v2 = *((_OWORD *)src + 1);
  *((_QWORD *)src + 3) = 0;
  *((_OWORD *)dest + 1) = v2;
  *((_QWORD *)src + 2) = 0;
}


