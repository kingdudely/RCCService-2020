// Address: 0x1183e70 | Name: _ZN3RBX9ContentIdC2EPKc
void __fastcall RBX::ContentId::ContentId(RBX::ContentId *this, const char *id)
{
  size_t v2; // rax
  size_t v3; // r13
  char *v4; // r12
  size_t v5; // rbx
  struct _Unwind_Exception *v6; // rbx

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v2 = strlen(id);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v6 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(this);
    if ( (*(_BYTE *)this & 1) != 0 )
      operator delete(*((void **)this + 2));
    _Unwind_Resume(v6);
  }
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v4 = (char *)operator new(v5);
    *((_QWORD *)this + 2) = v4;
    *(_QWORD *)this = v5 | 1;
    *((_QWORD *)this + 1) = v3;
  }
  else
  {
    *(_BYTE *)this = 2 * v2;
    v4 = (char *)this + 1;
    if ( !v2 )
      goto LABEL_7;
  }
  memcpy(v4, id, v3);
LABEL_7:
  v4[v3] = 0;
  RBX::ContentId::CorrectBackslash(this);
}


// Address: 0x1625290 | Name: _ZN3RBX9FloorWire10setTextureENS_9TextureIdE
void __fastcall RBX::FloorWire::setTexture(__int64 a1, int a2, int a3, void *a4, size_t a5, const void *a6)
{
  std::string::operator=((soap *)(a1 + 224), a2, a3, a4, a5, a6);
}


