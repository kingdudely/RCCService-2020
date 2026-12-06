// Address: 0x16eaf90 | Name: _ZNK3RBX20AdvTransformToolBase13getCursorNameEv
RBX::AdvTransformToolBase *__fastcall RBX::AdvTransformToolBase::getCursorName(
        RBX::AdvTransformToolBase *this,
        __int64 a2)
{
  std::string::basic_string(this, a2 + 2560);
  return this;
}


// Address: 0x16eafb0 | Name: _ZN3RBX20AdvTransformToolBase9setCursorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::AdvTransformToolBase::setCursor(__int64 a1, int a2, int a3, void *a4, size_t a5, const void *a6)
{
  std::string::operator=((soap *)(a1 + 2560), a2, a3, a4, a5, a6);
}


