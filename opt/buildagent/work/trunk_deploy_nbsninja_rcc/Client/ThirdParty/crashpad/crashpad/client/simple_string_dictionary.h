// Address: 0x126dc90 | Name: _ZN8crashpad23TSimpleStringDictionaryILm256ELm256ELm64EE11SetKeyValueEN4base16BasicStringPieceINSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEEESB_
void __fastcall crashpad::TSimpleStringDictionary<256ul,256ul,64ul>::SetKeyValue(
        crashpad::TSimpleStringDictionary<256,256,64> *this,
        base::StringPiece key,
        base::StringPiece value)
{
  const base::BasicStringPiece<std::string >::value_type *pointer; // r12
  base::BasicStringPiece<std::string >::size_type length; // r15
  crashpad::TSimpleStringDictionary<256,256,64> *v5; // rbx
  bool v6; // al
  unsigned __int64 v7; // r13
  crashpad::TSimpleStringDictionary<256,256,64> *v8; // rbp
  __int64 i; // rax
  unsigned __int64 j; // rbp
  crashpad::TSimpleStringDictionary<256,256,64>::Entry *v12; // rdi
  size_t v13; // rbp
  size_t v14; // rbp
  base::BasicStringPiece<std::string >::size_type n; // [rsp+0h] [rbp-38h]

  pointer = value.pointer_;
  length = key.length_;
  v5 = this;
  v6 = key.pointer_ == 0 || key.length_ == 0;
  if ( value.pointer_ )
  {
    if ( v6 || !*key.pointer_ )
      return;
    n = value.length_;
    v7 = 0;
    v8 = this;
    do
    {
      if ( length <= 0xFF && !v8->entries_[0].key[length] && !strncmp(key.pointer_, (const char *)v8, length) )
        goto LABEL_32;
      ++v7;
      v8 = (crashpad::TSimpleStringDictionary<256,256,64> *)((char *)v8 + 512);
    }
    while ( v7 < 0x40 );
    v7 = 0;
    for ( i = 3; ; i += 4 )
    {
      if ( !this->entries_[0].key[0] )
        goto LABEL_25;
      if ( !this->entries_[1].key[0] )
        break;
      if ( !this->entries_[2].key[0] )
      {
        v7 |= 2u;
        goto LABEL_25;
      }
      if ( !this->entries_[3].key[0] )
      {
        v12 = &this->entries_[3];
        v7 = i;
LABEL_27:
        v13 = 255;
        if ( length < 0xFF )
          v13 = length;
        if ( v13 )
          memcpy(v12, key.pointer_, v13);
        v5->entries_[v7].key[v13] = 0;
LABEL_32:
        v14 = 255;
        if ( n < 0xFF )
          v14 = n;
        if ( v14 )
          memcpy(v5->entries_[v7].value, pointer, v14);
        v5->entries_[v7].value[v14] = 0;
        return;
      }
      v7 += 4LL;
      this = (crashpad::TSimpleStringDictionary<256,256,64> *)((char *)this + 2048);
      if ( (unsigned __int64)(i + 1) >= 0x40 )
        return;
    }
    v7 |= 1u;
LABEL_25:
    v12 = &v5->entries_[v7];
    goto LABEL_27;
  }
  if ( !v6 )
  {
    for ( j = 0; j < 0x40; ++j )
    {
      if ( length <= 0xFF && !v5->entries_[0].key[length] && !strncmp(key.pointer_, (const char *)v5, length) )
      {
        v5->entries_[0].key[0] = 0;
        v5->entries_[0].value[0] = 0;
        return;
      }
      v5 = (crashpad::TSimpleStringDictionary<256,256,64> *)((char *)v5 + 512);
    }
  }
}


