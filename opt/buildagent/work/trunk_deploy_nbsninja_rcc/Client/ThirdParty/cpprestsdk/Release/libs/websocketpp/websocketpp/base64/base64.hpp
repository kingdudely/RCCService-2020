// Address: 0x261b580 | Name: _ZN11websocketpp13base64_encodeEPKhm
websocketpp *__fastcall websocketpp::base64_encode(websocketpp *this, const unsigned __int8 *a2, __int64 a3)
{
  unsigned __int64 v3; // r15
  __int64 v4; // rbx
  int v5; // ebp
  __int64 v6; // rcx
  unsigned __int64 v7; // r14
  __int64 v8; // rbp
  char *v9; // rax
  char *v10; // rax
  char *v11; // rax
  char *v12; // rax
  __int64 v13; // rsi
  unsigned __int8 v14; // al
  __int64 i; // rbx
  char *v16; // rcx
  int v17; // ebp
  char v19; // [rsp+2h] [rbp-46h]
  char v20; // [rsp+3h] [rbp-45h]
  char v21; // [rsp+4h] [rbp-44h]
  unsigned __int8 v22; // [rsp+5h] [rbp-43h] BYREF
  unsigned __int8 v23; // [rsp+6h] [rbp-42h]
  unsigned __int8 v24; // [rsp+7h] [rbp-41h]
  const unsigned __int8 *v25; // [rsp+8h] [rbp-40h]
  __int64 v26; // [rsp+10h] [rbp-38h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( a3 )
  {
    LOBYTE(v3) = v19;
    v4 = 0;
    v5 = 0;
    v26 = a3;
    v25 = a2;
    do
    {
      v6 = v5++;
      *(&v22 + v6) = a2[v4];
      if ( v5 == 3 )
      {
        v3 = (16 * v22) & 0x30 | ((unsigned __int64)v23 >> 4);
        v7 = ((unsigned __int64)v24 >> 6) + 4LL * (v23 & 0xF);
        v20 = (v24 >> 6) + 4 * (v23 & 0xF);
        v8 = v24 & 0x3F;
        v21 = v24 & 0x3F;
        v9 = (char *)&xmmword_2B12820 + 1;
        if ( (xmmword_2B12820 & 1) != 0 )
          v9 = (char *)qword_2B12830;
        std::string::push_back(this, (unsigned int)v9[(unsigned __int64)v22 >> 2]);
        v10 = (char *)&xmmword_2B12820 + 1;
        if ( (xmmword_2B12820 & 1) != 0 )
          v10 = (char *)qword_2B12830;
        std::string::push_back(this, (unsigned int)v10[v3]);
        v11 = (char *)&xmmword_2B12820 + 1;
        if ( (xmmword_2B12820 & 1) != 0 )
          v11 = (char *)qword_2B12830;
        std::string::push_back(this, (unsigned int)v11[v7]);
        v12 = (char *)&xmmword_2B12820 + 1;
        if ( (xmmword_2B12820 & 1) != 0 )
          v12 = (char *)qword_2B12830;
        v13 = (unsigned int)v12[v8];
        v5 = 0;
        std::string::push_back(this, v13);
        a3 = v26;
        a2 = v25;
      }
      ++v4;
    }
    while ( a3 != v4 );
    v19 = v3;
    if ( v5 )
    {
      if ( v5 <= 2 )
        memset(&v22 + v5, 0, (unsigned int)(2 - v5) + 1LL);
      v14 = v22 >> 2;
      v19 = (16 * v22) & 0x30 | (v23 >> 4);
      v20 = (4 * v23) & 0x3C | (v24 >> 6);
      v21 = v24 & 0x3F;
      if ( v5 >= 0 )
      {
        for ( i = 0; ; ++i )
        {
          v16 = (char *)&xmmword_2B12820 + 1;
          if ( (xmmword_2B12820 & 1) != 0 )
            v16 = (char *)qword_2B12830;
          std::string::push_back(this, (unsigned int)v16[v14]);
          if ( i >= v5 )
            break;
          v14 = *(&v19 + i);
        }
      }
      v17 = v5 - 1;
      while ( ++v17 <= 2 )
        std::string::push_back(this, 61);
    }
  }
  return this;
}


