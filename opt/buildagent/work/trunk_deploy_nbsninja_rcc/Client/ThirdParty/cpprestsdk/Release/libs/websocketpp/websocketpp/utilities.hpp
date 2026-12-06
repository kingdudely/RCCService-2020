// Address: 0x2604930 | Name: _ZNK11websocketpp7utility7ci_lessclERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_
bool __fastcall websocketpp::utility::ci_less::operator()(
        const websocketpp::utility::ci_less *this,
        const std::string *s1,
        const std::string *s2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  char *v5; // rsi
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rdi
  char *v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // r14
  unsigned int v12; // r12d
  __int32_t v13; // r13d
  __int32_t v14; // eax
  bool v16; // [rsp+4h] [rbp-54h]
  unsigned __int64 v17; // [rsp+10h] [rbp-48h]
  char *v18; // [rsp+18h] [rbp-40h]
  char *v19; // [rsp+20h] [rbp-38h]

  v3 = *(unsigned __int8 *)s1;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)s1 + 1);
    v5 = (char *)*((_QWORD *)s1 + 2);
  }
  else
  {
    v5 = (char *)s1 + 1;
    v4 = v3 >> 1;
  }
  v6 = *(unsigned __int8 *)s2;
  if ( (v6 & 1) != 0 )
  {
    v7 = *((_QWORD *)s2 + 1);
    v8 = (char *)*((_QWORD *)s2 + 2);
    if ( !v7 )
      return 0;
    goto LABEL_8;
  }
  v8 = (char *)s2 + 1;
  v7 = v6 >> 1;
  if ( v7 )
  {
LABEL_8:
    v9 = 0;
    v19 = v8;
    v18 = v5;
    v17 = v4;
    do
    {
      if ( v4 == v9 )
        return 1;
      v16 = 1;
      v10 = (unsigned __int8)v5[v9];
      v11 = (unsigned __int8)v8[v9];
      v12 = (unsigned __int8)v5[v9] + 128;
      v13 = (unsigned __int8)v5[v9];
      if ( v12 <= 0x17F )
        v13 = (*__ctype_tolower_loc())[(unsigned int)v10];
      v14 = v11;
      if ( (unsigned int)(v11 + 128) <= 0x17F )
        v14 = (*__ctype_tolower_loc())[(unsigned int)v11];
      if ( v13 < v14 )
        return v16;
      if ( (unsigned int)(v11 + 128) <= 0x17F )
      {
        LODWORD(v11) = (*__ctype_tolower_loc())[v11];
        if ( v12 <= 0x17F )
        {
LABEL_20:
          if ( (int)v11 < (*__ctype_tolower_loc())[v10] )
            return 0;
          goto LABEL_21;
        }
      }
      else if ( v12 <= 0x17F )
      {
        goto LABEL_20;
      }
      if ( (int)v11 < (int)v10 )
        return 0;
LABEL_21:
      ++v9;
      v8 = v19;
      v5 = v18;
      v4 = v17;
    }
    while ( v7 != v9 );
  }
  return 0;
}


