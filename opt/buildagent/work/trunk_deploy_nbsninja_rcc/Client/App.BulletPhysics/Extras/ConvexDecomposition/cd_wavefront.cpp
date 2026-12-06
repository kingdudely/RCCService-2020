// Address: 0x1db4100 | Name: _ZN19ConvexDecomposition13InPlaceParser7SetFileEPKc
void __fastcall ConvexDecomposition::InPlaceParser::SetFile(
        ConvexDecomposition::InPlaceParser *this,
        const char *fname)
{
  FILE *v3; // rax
  FILE *v4; // r14
  size_t mLen; // r15
  char *v6; // rax
  int v7; // eax
  char *mData; // rdi

  if ( this->mMyAlloc )
    free(this->mData);
  this->mData = 0;
  this->mLen = 0;
  this->mMyAlloc = 0;
  v3 = fopen(fname, "rb");
  if ( v3 )
  {
    v4 = v3;
    fseek(v3, 0, 2);
    this->mLen = ftell(v4);
    fseek(v4, 0, 0);
    mLen = this->mLen;
    if ( this->mLen )
    {
      v6 = (char *)malloc(mLen + 1);
      this->mData = v6;
      v7 = fread_unlocked(v6, mLen, 1u, v4);
      mData = this->mData;
      if ( v7 )
      {
        mData[this->mLen] = 0;
        this->mMyAlloc = 1;
      }
      else
      {
        free(mData);
        this->mData = 0;
      }
    }
    fclose(v4);
  }
}


// Address: 0x1db41d0 | Name: _ZN19ConvexDecomposition13InPlaceParserD2Ev
void __fastcall ConvexDecomposition::InPlaceParser::~InPlaceParser(ConvexDecomposition::InPlaceParser *this)
{
  if ( this->mMyAlloc )
    free(this->mData);
}


// Address: 0x1db41e0 | Name: _ZN19ConvexDecomposition13InPlaceParser11ProcessLineEiPcPNS_22InPlaceParserInterfaceE
int __fastcall ConvexDecomposition::InPlaceParser::ProcessLine(
        ConvexDecomposition::InPlaceParser *this,
        int lineno,
        char *line,
        ConvexDecomposition::InPlaceParserInterface *callback)
{
  __int64 v4; // r9
  int result; // eax
  char *i; // r8
  __int64 v7; // rdx
  char *v8; // r11
  ConvexDecomposition::SeparatorType v9; // eax
  char mQuoteChar; // r10
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  char *v14; // rax
  __int64 v15; // rbx
  char v16; // al
  __int64 v17; // r9
  ConvexDecomposition::SeparatorType v18; // eax
  __int64 v19; // rbx
  _QWORD v20[513]; // [rsp+0h] [rbp-1008h] BYREF

  v4 = *line;
  result = 0;
  if ( this->mHard[v4] != ConvexDecomposition::SeparatorType::ST_EOS )
  {
    i = line;
    v7 = 0;
    while ( 1 )
    {
      v8 = i + 1;
      for ( i += 2; ; ++i )
      {
        v9 = this->mHard[(char)v4];
        if ( v9 != ConvexDecomposition::SeparatorType::ST_SOFT )
          break;
        LOBYTE(v4) = *v8++;
      }
      if ( v9 == ConvexDecomposition::SeparatorType::ST_EOS )
      {
LABEL_44:
        if ( (_DWORD)v7 )
          return (*((int (__fastcall **)(ConvexDecomposition::InPlaceParserInterface *, int, __int64, _QWORD *, char *))callback->_vptr$InPlaceParserInterface
                  + 2))(
                   callback,
                   lineno,
                   v7,
                   v20,
                   i);
        else
          return 0;
      }
      mQuoteChar = this->mQuoteChar;
      if ( (_BYTE)v4 == mQuoteChar )
        break;
      --v8;
      for ( ; v9 == ConvexDecomposition::SeparatorType::ST_HARD; v9 = this->mHard[v4] )
      {
        if ( (int)v7 <= 511 )
        {
          v13 = (int)v7;
          v7 = (unsigned int)(v7 + 1);
          v20[v13] = &this->mHardString[2 * (char)v4];
        }
        v4 = *++v8;
      }
      if ( !(_BYTE)v4 || v9 == ConvexDecomposition::SeparatorType::ST_SOFT )
        goto LABEL_28;
      v14 = v8;
      if ( (_BYTE)v4 == mQuoteChar )
        v14 = v8 + 1;
      if ( (int)v7 <= 511 )
      {
        v15 = (int)v7;
        v7 = (unsigned int)(v7 + 1);
        v20[v15] = v14;
      }
      if ( (_BYTE)v4 == mQuoteChar )
      {
        v16 = *v14;
        ++v8;
        if ( v16 )
        {
          while ( v16 != mQuoteChar )
          {
            v16 = *++v8;
            if ( !v16 )
              goto LABEL_33;
          }
          *v8 = 32;
        }
      }
LABEL_33:
      for ( i = v8; ; ++i )
      {
        v17 = *i;
        v18 = this->mHard[v17];
        if ( v18 == ConvexDecomposition::SeparatorType::ST_HARD )
          break;
        if ( v18 == ConvexDecomposition::SeparatorType::ST_EOS )
          goto LABEL_42;
        if ( v18 == ConvexDecomposition::SeparatorType::ST_SOFT )
        {
          *i = 0;
          goto LABEL_41;
        }
      }
      *i = 0;
      if ( (int)v7 <= 511 )
      {
        v19 = (int)v7;
        v7 = (unsigned int)(v7 + 1);
        v20[v19] = &this->mHardString[2 * v17];
      }
LABEL_41:
      ++i;
LABEL_42:
      if ( (int)v7 > 511 )
        goto LABEL_44;
LABEL_43:
      v4 = *i;
      if ( this->mHard[v4] == ConvexDecomposition::SeparatorType::ST_EOS )
        goto LABEL_44;
    }
    v11 = (int)v7;
    v7 = (unsigned int)(v7 + 1);
    v20[v11] = v8;
    v12 = *v8;
    if ( this->mHard[v12] != ConvexDecomposition::SeparatorType::ST_EOS )
    {
      while ( (_BYTE)v12 != (_BYTE)v4 )
      {
        v12 = *i++;
        if ( this->mHard[v12] == ConvexDecomposition::SeparatorType::ST_EOS )
        {
          --i;
          if ( (int)v7 <= 511 )
            goto LABEL_43;
          goto LABEL_44;
        }
      }
      *(i - 1) = 0;
      if ( (int)v7 <= 511 )
        goto LABEL_43;
      goto LABEL_44;
    }
LABEL_28:
    i = v8;
    if ( (int)v7 > 511 )
      goto LABEL_44;
    goto LABEL_43;
  }
  return result;
}


// Address: 0x1db43f0 | Name: _ZN19ConvexDecomposition13InPlaceParser5ParseEPNS_22InPlaceParserInterfaceE
int __fastcall ConvexDecomposition::InPlaceParser::Parse(
        ConvexDecomposition::InPlaceParser *this,
        ConvexDecomposition::InPlaceParserInterface *callback)
{
  char *mData; // rdx
  int v3; // r12d
  int v4; // ebp
  char *i; // rbx
  char v6; // al
  int v7; // eax
  int v8; // eax

  mData = this->mData;
  if ( !mData )
    return 0;
  v3 = 0;
  v4 = 1;
LABEL_6:
  for ( i = mData + 1; ; ++i )
  {
    v6 = *(i - 1);
    if ( !v6 )
      break;
    if ( v6 == 13 || v6 == 10 )
    {
      *(i - 1) = 0;
      if ( *mData )
      {
        v7 = ConvexDecomposition::InPlaceParser::ProcessLine(this, v4, mData, callback);
        if ( v7 )
          v3 = v7;
      }
      mData = i + 1;
      if ( *i != 10 )
        mData = i;
      ++v4;
      goto LABEL_6;
    }
  }
  v8 = ConvexDecomposition::InPlaceParser::ProcessLine(this, v4, mData, callback);
  if ( v8 )
    return v8;
  return v3;
}


// Address: 0x1db44a0 | Name: _ZN19ConvexDecomposition13InPlaceParser14DefaultSymbolsEv
void __fastcall ConvexDecomposition::InPlaceParser::DefaultSymbols(ConvexDecomposition::InPlaceParser *this)
{
  this->mHard[44] = ConvexDecomposition::SeparatorType::ST_HARD;
  *(_QWORD *)&this->mHard[40] = 0x100000001LL;
  this->mHard[61] = ConvexDecomposition::SeparatorType::ST_HARD;
  this->mHard[91] = ConvexDecomposition::SeparatorType::ST_HARD;
  this->mHard[93] = ConvexDecomposition::SeparatorType::ST_HARD;
  this->mHard[123] = ConvexDecomposition::SeparatorType::ST_HARD;
  this->mHard[125] = ConvexDecomposition::SeparatorType::ST_HARD;
  this->mHard[35] = ConvexDecomposition::SeparatorType::ST_EOS;
}


// Address: 0x1db4500 | Name: _ZN19ConvexDecomposition13InPlaceParser10GetArglistEPcRi
const char **__fastcall ConvexDecomposition::InPlaceParser::GetArglist(
        ConvexDecomposition::InPlaceParser *this,
        char *line,
        int *count)
{
  __int64 v3; // r10
  int v4; // r8d
  char *v5; // rcx
  ConvexDecomposition::SeparatorType v6; // eax
  char mQuoteChar; // r9
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rsi
  char *v11; // rsi
  __int64 v12; // rax
  char v13; // al
  __int64 v14; // rax
  ConvexDecomposition::SeparatorType v15; // ecx
  __int64 v16; // rcx
  _QWORD v18[513]; // [rsp+0h] [rbp-1008h] BYREF

  v3 = *line;
  if ( this->mHard[v3] == ConvexDecomposition::SeparatorType::ST_EOS )
  {
    *count = 0;
    return 0;
  }
  v4 = 0;
  do
  {
    v5 = line + 1;
    for ( line += 2; ; ++line )
    {
      v6 = this->mHard[(char)v3];
      if ( v6 != ConvexDecomposition::SeparatorType::ST_SOFT )
        break;
      LOBYTE(v3) = *v5++;
    }
    if ( v6 == ConvexDecomposition::SeparatorType::ST_EOS )
      break;
    mQuoteChar = this->mQuoteChar;
    if ( (_BYTE)v3 == mQuoteChar )
    {
      v8 = v4++;
      v18[v8] = v5;
      v9 = *v5;
      if ( this->mHard[v9] != ConvexDecomposition::SeparatorType::ST_EOS )
      {
        while ( (_BYTE)v9 != (_BYTE)v3 )
        {
          v9 = *line++;
          if ( this->mHard[v9] == ConvexDecomposition::SeparatorType::ST_EOS )
          {
            --line;
            if ( v4 <= 511 )
              goto LABEL_44;
            goto LABEL_45;
          }
        }
        *(line - 1) = 0;
        if ( v4 <= 511 )
          goto LABEL_44;
        break;
      }
LABEL_29:
      line = v5;
      if ( v4 > 511 )
        break;
      goto LABEL_44;
    }
    --v5;
    for ( ; v6 == ConvexDecomposition::SeparatorType::ST_HARD; v6 = this->mHard[v3] )
    {
      if ( v4 <= 511 )
      {
        v10 = v4++;
        v18[v10] = &this->mHardString[2 * (char)v3];
      }
      v3 = *++v5;
    }
    if ( !(_BYTE)v3 || v6 == ConvexDecomposition::SeparatorType::ST_SOFT )
      goto LABEL_29;
    v11 = v5;
    if ( (_BYTE)v3 == mQuoteChar )
      v11 = v5 + 1;
    if ( v4 <= 511 )
    {
      v12 = v4++;
      v18[v12] = v11;
    }
    if ( (_BYTE)v3 == mQuoteChar )
    {
      v13 = *v11;
      ++v5;
      if ( *v11 )
      {
        while ( v13 != mQuoteChar )
        {
          v13 = *++v5;
          if ( !v13 )
            goto LABEL_34;
        }
        *v5 = 32;
      }
    }
LABEL_34:
    for ( line = v5; ; ++line )
    {
      v14 = *line;
      v15 = this->mHard[v14];
      if ( v15 == ConvexDecomposition::SeparatorType::ST_HARD )
        break;
      if ( v15 == ConvexDecomposition::SeparatorType::ST_EOS )
        goto LABEL_43;
      if ( v15 == ConvexDecomposition::SeparatorType::ST_SOFT )
      {
        *line = 0;
        goto LABEL_42;
      }
    }
    *line = 0;
    if ( v4 <= 511 )
    {
      v16 = v4++;
      v18[v16] = &this->mHardString[2 * v14];
    }
LABEL_42:
    ++line;
LABEL_43:
    if ( v4 > 511 )
      break;
LABEL_44:
    v3 = *line;
  }
  while ( this->mHard[v3] != ConvexDecomposition::SeparatorType::ST_EOS );
LABEL_45:
  *count = v4;
  if ( v4 )
    return (const char **)v18;
  return 0;
}


// Address: 0x1db4720 | Name: _ZN19ConvexDecomposition3OBJ8LoadMeshEPKcPNS_17GeometryInterfaceE
int __fastcall ConvexDecomposition::OBJ::LoadMesh(
        ConvexDecomposition::OBJ *this,
        const char *fname,
        ConvexDecomposition::GeometryInterface *iface)
{
  __int64 v3; // rcx
  char *mData; // rdx
  int v5; // ebp
  char *i; // rbx
  char v7; // al
  ConvexDecomposition::InPlaceParser s; // [rsp+8h] [rbp-640h] BYREF
  unsigned __int64 v10; // [rsp+620h] [rbp-28h]

  v10 = __readfsqword(0x28u);
  v3 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 2) = *((_QWORD *)this + 1);
  *((_QWORD *)this + 5) = v3;
  *((_QWORD *)this + 8) = *((_QWORD *)this + 7);
  *((_QWORD *)this + 10) = iface;
  s.mQuoteChar = 34;
  s.mMyAlloc = 0;
  memset(&s.mData, 0, 0x40Cu);
  *(_OWORD *)&s.mHardString[16] = xmmword_3E7CF0;
  *(_OWORD *)s.mHardString = xmmword_3E4A90;
  *(_OWORD *)&s.mHardString[48] = xmmword_3E5930;
  *(_OWORD *)&s.mHardString[32] = xmmword_3EA8E0;
  *(_OWORD *)&s.mHardString[80] = xmmword_3E5940;
  *(_OWORD *)&s.mHardString[64] = xmmword_3E9360;
  *(_OWORD *)&s.mHardString[112] = xmmword_3E65A0;
  *(_OWORD *)&s.mHardString[96] = xmmword_3E9D80;
  *(_OWORD *)&s.mHardString[144] = xmmword_3E6EF0;
  *(_OWORD *)&s.mHardString[128] = xmmword_3E5950;
  *(_OWORD *)&s.mHardString[176] = xmmword_3E89A0;
  *(_OWORD *)&s.mHardString[160] = xmmword_3E8640;
  *(_OWORD *)&s.mHardString[208] = xmmword_3E9D90;
  *(_OWORD *)&s.mHardString[192] = xmmword_3E5F80;
  *(_OWORD *)&s.mHardString[240] = xmmword_3E9370;
  *(_OWORD *)&s.mHardString[224] = xmmword_3E89B0;
  *(_OWORD *)&s.mHardString[272] = xmmword_3E5F90;
  *(_OWORD *)&s.mHardString[256] = xmmword_3E8D10;
  *(_OWORD *)&s.mHardString[304] = xmmword_3E9380;
  *(_OWORD *)&s.mHardString[288] = xmmword_3E7320;
  *(_OWORD *)&s.mHardString[336] = xmmword_3EA590;
  *(_OWORD *)&s.mHardString[320] = xmmword_3E9650;
  *(_OWORD *)&s.mHardString[368] = xmmword_3E89C0;
  *(_OWORD *)&s.mHardString[352] = xmmword_3E7AE0;
  *(_OWORD *)&s.mHardString[400] = xmmword_3E8D20;
  *(_OWORD *)&s.mHardString[384] = xmmword_3EA8F0;
  *(_OWORD *)&s.mHardString[432] = xmmword_3EAEB0;
  *(_OWORD *)&s.mHardString[416] = xmmword_3E5510;
  *(_OWORD *)&s.mHardString[464] = xmmword_3EA160;
  *(_OWORD *)&s.mHardString[448] = xmmword_3EABE0;
  *(_OWORD *)&s.mHardString[496] = xmmword_3E5960;
  *(_OWORD *)&s.mHardString[480] = xmmword_3E51C0;
  s.mHard[0] = ConvexDecomposition::SeparatorType::ST_EOS;
  s.mHard[32] = ConvexDecomposition::SeparatorType::ST_SOFT;
  *(_QWORD *)&s.mHard[9] = 0x200000002LL;
  s.mHard[13] = ConvexDecomposition::SeparatorType::ST_SOFT;
  ConvexDecomposition::InPlaceParser::SetFile(&s, fname);
  mData = s.mData;
  if ( s.mData )
  {
    v5 = 1;
LABEL_6:
    for ( i = mData + 1; ; ++i )
    {
      v7 = *(i - 1);
      if ( !v7 )
        break;
      if ( v7 == 13 || v7 == 10 )
      {
        *(i - 1) = 0;
        if ( *mData )
          ConvexDecomposition::InPlaceParser::ProcessLine(
            &s,
            v5,
            mData,
            (ConvexDecomposition::InPlaceParserInterface *)this);
        mData = i + 1;
        if ( *i != 10 )
          mData = i;
        ++v5;
        goto LABEL_6;
      }
    }
    ConvexDecomposition::InPlaceParser::ProcessLine(&s, v5, mData, (ConvexDecomposition::InPlaceParserInterface *)this);
  }
  if ( s.mMyAlloc )
    free(s.mData);
  return 0;
}


// Address: 0x1db4a70 | Name: _ZNK19ConvexDecomposition3OBJ9getVertexERNS_14GeometryVertexEPKc
void __fastcall ConvexDecomposition::OBJ::getVertex(
        const ConvexDecomposition::OBJ *this,
        ConvexDecomposition::GeometryVertex *v,
        const char *face)
{
  __int64 v5; // r14
  char *v6; // rax
  const char *v7; // rbx
  int v8; // eax
  __int64 v9; // rcx
  char *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx

  *(_OWORD *)v->mPos = 0;
  *(_OWORD *)&v->mNormal[1] = 0x3F800000u;
  v5 = strtol(face, 0, 10);
  v6 = strchr(face, 47);
  if ( v6 )
  {
    v7 = v6 + 1;
    v8 = strtol(v6 + 1, 0, 10);
    if ( v8 > 0 )
    {
      v9 = *((_QWORD *)this + 4);
      if ( v8 <= (int)((unsigned __int64)(*((_QWORD *)this + 5) - v9) >> 3) )
        *(_QWORD *)v->mTexel = *(_QWORD *)(v9 + 4LL * (2 * v8 - 2));
    }
    v10 = strchr(v7, 47);
    if ( v10 )
    {
      v11 = strtol(v10 + 1, 0, 10);
      if ( (int)v11 > 0 )
      {
        v12 = *((_QWORD *)this + 7);
        if ( (int)v11 <= (int)(((*((_QWORD *)this + 8) - v12) >> 2) / 3uLL) )
        {
          v13 = (0x300000000LL * v11 - 0x300000000LL) >> 30;
          v->mNormal[0] = *(float *)(v12 + v13);
          v->mNormal[1] = *(float *)(v12 + v13 + 4);
          v->mNormal[2] = *(float *)(v12 + v13 + 8);
        }
      }
    }
  }
  if ( (int)v5 > 0 )
  {
    v14 = *((_QWORD *)this + 1);
    if ( (int)v5 <= (int)(((*((_QWORD *)this + 2) - v14) >> 2) / 3uLL) )
    {
      v15 = (0x300000000LL * v5 - 0x300000000LL) >> 30;
      v->mPos[0] = *(float *)(v14 + v15);
      v->mPos[1] = *(float *)(v14 + v15 + 4);
      v->mPos[2] = *(float *)(v14 + v15 + 8);
    }
  }
}


// Address: 0x1db4bf0 | Name: _ZN19ConvexDecomposition3OBJ9ParseLineEiiPPKc
int __fastcall ConvexDecomposition::OBJ::ParseLine(
        ConvexDecomposition::OBJ *this,
        int lineno,
        int argc,
        const char **argv)
{
  const char *v5; // r12
  int v7; // eax
  float v8; // xmm0_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  std::vector<float> *v11; // rbx
  float *v12; // rax
  float *v13; // rcx
  float *v14; // rax
  float *v15; // rax
  int v16; // eax
  float v17; // xmm0_4
  float v18; // xmm0_4
  float *v19; // rax
  float *v20; // rcx
  float *v21; // rax
  int v22; // eax
  float v23; // xmm0_4
  float v24; // xmm0_4
  float v25; // xmm0_4
  float *v26; // rax
  float *v27; // rcx
  float *v28; // rax
  float *v29; // rax
  int v30; // eax
  ConvexDecomposition::GeometryVertex *v31; // rbx
  __int64 v32; // rbp
  _BYTE *v33; // rbx
  __int64 v34; // r13
  _BYTE *v35; // rdx
  const float *v36; // rsi
  float v38; // [rsp+4h] [rbp-444h] BYREF
  float v39; // [rsp+8h] [rbp-440h]
  float v40; // [rsp+Ch] [rbp-43Ch] BYREF
  float __x[8]; // [rsp+10h] [rbp-438h] BYREF
  _BYTE v42[32]; // [rsp+30h] [rbp-418h] BYREF
  _BYTE v43[1016]; // [rsp+50h] [rbp-3F8h] BYREF

  if ( argc > 0 )
  {
    v5 = *argv;
    if ( **argv != 35 )
    {
      v7 = strcmp(*argv, "v");
      if ( argc == 4 && !v7 )
      {
        v8 = strtod(argv[1], 0);
        v39 = v8;
        __x[0] = v8;
        v9 = strtod(argv[2], 0);
        v38 = v9;
        v10 = strtod(argv[3], 0);
        v40 = v10;
        v11 = (ConvexDecomposition::OBJ *)((char *)this + 8);
        v12 = (float *)*((_QWORD *)this + 2);
        v13 = (float *)*((_QWORD *)this + 3);
        if ( v12 == v13 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((ConvexDecomposition::OBJ *)((char *)this + 8), __x);
          v14 = (float *)*((_QWORD *)this + 2);
          v13 = (float *)*((_QWORD *)this + 3);
          if ( v14 != v13 )
          {
LABEL_7:
            *v14 = v38;
            v15 = v14 + 1;
            *((_QWORD *)this + 2) = v15;
            if ( v15 == v13 )
              goto LABEL_36;
            goto LABEL_22;
          }
        }
        else
        {
          *v12 = v39;
          v14 = v12 + 1;
          *((_QWORD *)this + 2) = v14;
          if ( v14 != v13 )
            goto LABEL_7;
        }
        std::vector<float>::__push_back_slow_path<float const&>((ConvexDecomposition::OBJ *)((char *)this + 8), &v38);
        v15 = (float *)*((_QWORD *)this + 2);
        if ( v15 != *((float **)this + 3) )
        {
LABEL_22:
          *v15 = v40;
          *((_QWORD *)this + 2) = v15 + 1;
          return 0;
        }
LABEL_36:
        v36 = &v40;
        goto LABEL_37;
      }
      v16 = strcmp(v5, "vt");
      if ( argc == 3 && !v16 )
      {
        v17 = strtod(argv[1], 0);
        v39 = v17;
        __x[0] = v17;
        v18 = strtod(argv[2], 0);
        v38 = v18;
        v11 = (ConvexDecomposition::OBJ *)((char *)this + 32);
        v19 = (float *)*((_QWORD *)this + 5);
        v20 = (float *)*((_QWORD *)this + 6);
        if ( v19 == v20 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((ConvexDecomposition::OBJ *)((char *)this + 32), __x);
          v21 = (float *)*((_QWORD *)this + 5);
          if ( v21 != *((float **)this + 6) )
            goto LABEL_13;
        }
        else
        {
          *v19 = v39;
          v21 = v19 + 1;
          *((_QWORD *)this + 5) = v21;
          if ( v21 != v20 )
          {
LABEL_13:
            *v21 = v38;
            *((_QWORD *)this + 5) = v21 + 1;
            return 0;
          }
        }
        v36 = &v38;
LABEL_37:
        std::vector<float>::__push_back_slow_path<float const&>(v11, v36);
        return 0;
      }
      v22 = strcmp(v5, "vn");
      if ( argc == 4 && !v22 )
      {
        v23 = strtod(argv[1], 0);
        v39 = v23;
        __x[0] = v23;
        v24 = strtod(argv[2], 0);
        v38 = v24;
        v25 = strtod(argv[3], 0);
        v40 = v25;
        v11 = (ConvexDecomposition::OBJ *)((char *)this + 56);
        v26 = (float *)*((_QWORD *)this + 8);
        v27 = (float *)*((_QWORD *)this + 9);
        if ( v26 == v27 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((ConvexDecomposition::OBJ *)((char *)this + 56), __x);
          v28 = (float *)*((_QWORD *)this + 8);
          v27 = (float *)*((_QWORD *)this + 9);
          if ( v28 != v27 )
          {
LABEL_18:
            *v28 = v38;
            v29 = v28 + 1;
            *((_QWORD *)this + 8) = v29;
            if ( v29 == v27 )
              goto LABEL_36;
            goto LABEL_35;
          }
        }
        else
        {
          *v26 = v39;
          v28 = v26 + 1;
          *((_QWORD *)this + 8) = v28;
          if ( v28 != v27 )
            goto LABEL_18;
        }
        std::vector<float>::__push_back_slow_path<float const&>((ConvexDecomposition::OBJ *)((char *)this + 56), &v38);
        v29 = (float *)*((_QWORD *)this + 8);
        if ( v29 == *((float **)this + 9) )
          goto LABEL_36;
LABEL_35:
        *v29 = v40;
        *((_QWORD *)this + 8) = v29 + 1;
        return 0;
      }
      v30 = strcmp(v5, "f");
      if ( argc >= 4 && !v30 )
      {
        v31 = (ConvexDecomposition::GeometryVertex *)__x;
        v32 = 1;
        do
          ConvexDecomposition::OBJ::getVertex(this, v31++, argv[v32++]);
        while ( argc != v32 );
        v33 = v43;
        (***((void (__fastcall ****)(_QWORD, float *, _BYTE *, _BYTE *))this + 10))(
          *((_QWORD *)this + 10),
          __x,
          v42,
          v43);
        if ( argc >= 5 )
        {
          v34 = (unsigned int)(argc - 2) - 2LL;
          do
          {
            v35 = v33;
            v33 += 32;
            (***((void (__fastcall ****)(_QWORD, float *, _BYTE *, _BYTE *))this + 10))(
              *((_QWORD *)this + 10),
              __x,
              v35,
              v33);
            --v34;
          }
          while ( v34 );
        }
      }
    }
  }
  return 0;
}


// Address: 0x1db4f90 | Name: _ZN19ConvexDecomposition12WavefrontObjC2Ev
void __fastcall ConvexDecomposition::WavefrontObj::WavefrontObj(ConvexDecomposition::WavefrontObj *this)
{
  *(_OWORD *)&this->mVertexCount = 0;
  this->mVertices = 0;
}


// Address: 0x1db4fa0 | Name: _ZN19ConvexDecomposition12WavefrontObjD2Ev
void __fastcall ConvexDecomposition::WavefrontObj::~WavefrontObj(ConvexDecomposition::WavefrontObj *this)
{
  int *mIndices; // rdi
  float *mVertices; // rdi

  mIndices = this->mIndices;
  if ( mIndices )
    operator delete[](mIndices);
  mVertices = this->mVertices;
  if ( mVertices )
    operator delete[](mVertices);
}


// Address: 0x1db4fd0 | Name: _ZN19ConvexDecomposition12WavefrontObj7loadObjEPKc
unsigned int __fastcall ConvexDecomposition::WavefrontObj::loadObj(
        ConvexDecomposition::WavefrontObj *this,
        const char *fname)
{
  float *mVertices; // rdi
  int *mIndices; // rdi
  const void *v5; // r14
  unsigned __int64 v6; // rbx
  size_t v7; // r15
  float *v8; // rax
  const void *v9; // r12
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbp
  int *v12; // rax
  ConvexDecomposition::GeometryInterface iface; // [rsp+8h] [rbp-C0h] BYREF
  void *src[2]; // [rsp+10h] [rbp-B8h]
  void *v16[2]; // [rsp+20h] [rbp-A8h]
  __int128 v17; // [rsp+30h] [rbp-98h]
  void (__fastcall **v18)(ConvexDecomposition::OBJ *__hidden); // [rsp+40h] [rbp-88h] BYREF
  void *v19[2]; // [rsp+48h] [rbp-80h]
  void *v20[2]; // [rsp+58h] [rbp-70h]
  __int128 v21; // [rsp+68h] [rbp-60h]
  void *ptr[2]; // [rsp+78h] [rbp-50h]
  __int64 v23; // [rsp+88h] [rbp-40h]

  mVertices = this->mVertices;
  if ( mVertices )
    operator delete[](mVertices);
  this->mVertices = 0;
  mIndices = this->mIndices;
  if ( mIndices )
    operator delete[](mIndices);
  *(_OWORD *)&this->mVertexCount = 0;
  iface._vptr$GeometryInterface = (int (**)(void))&off_299D6F8;
  v17 = 0;
  *(_OWORD *)v16 = 0;
  *(_OWORD *)src = 0;
  v18 = off_299CA08;
  *(_OWORD *)ptr = 0;
  v21 = 0;
  *(_OWORD *)v20 = 0;
  *(_OWORD *)v19 = 0;
  v23 = 0;
  ConvexDecomposition::OBJ::LoadMesh((ConvexDecomposition::OBJ *)&v18, fname, &iface);
  v5 = src[0];
  if ( src[1] == src[0] )
  {
    LODWORD(v10) = 0;
  }
  else
  {
    v6 = (((char *)src[1] - (char *)src[0]) >> 2) / 3uLL;
    this->mVertexCount = v6;
    v7 = -1;
    v8 = (float *)operator new[](saturated_mul(4u, 3 * (int)v6));
    this->mVertices = v8;
    memcpy(v8, v5, 12LL * (int)v6);
    v9 = v16[1];
    v10 = ((__int64)(v17 - (unsigned __int64)v16[1]) >> 2) / 3uLL;
    this->mTriCount = v10;
    v11 = (__int64)(0x300000000LL * v10) >> 30;
    if ( is_mul_ok(4u, v11) )
      v7 = 4 * v11;
    v12 = (int *)operator new[](v7);
    this->mIndices = v12;
    memcpy(v12, v9, 12LL * (int)v10);
  }
  v18 = off_299CA08;
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v20[1] )
  {
    *(void **)&v21 = v20[1];
    operator delete(v20[1]);
  }
  if ( v19[0] )
  {
    v19[1] = v19[0];
    operator delete(v19[0]);
  }
  iface._vptr$GeometryInterface = (int (**)(void))&off_299D6F8;
  if ( v16[1] )
  {
    *(void **)&v17 = v16[1];
    operator delete(v16[1]);
  }
  if ( src[0] )
  {
    src[1] = src[0];
    operator delete(src[0]);
  }
  return v10;
}


// Address: 0x1dc6650 | Name: _ZN19ConvexDecomposition3OBJD2Ev
void __fastcall ConvexDecomposition::OBJ::~OBJ(ConvexDecomposition::OBJ *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi

  *(_QWORD *)this = off_299CA08;
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    *((_QWORD *)this + 8) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    *((_QWORD *)this + 5) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    *((_QWORD *)this + 2) = v4;
    operator delete(v4);
  }
}


// Address: 0x1dc66a0 | Name: _ZN19ConvexDecomposition9BuildMeshD2Ev
void __fastcall ConvexDecomposition::BuildMesh::~BuildMesh(ConvexDecomposition::BuildMesh *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = &off_299D6F8;
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    *((_QWORD *)this + 5) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    *((_QWORD *)this + 2) = v3;
    operator delete(v3);
  }
}


// Address: 0x1dcb6a0 | Name: _ZN19ConvexDecomposition3OBJD0Ev
void __fastcall ConvexDecomposition::OBJ::~OBJ(ConvexDecomposition::OBJ *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi

  *(_QWORD *)this = off_299CA08;
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    *((_QWORD *)this + 8) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    *((_QWORD *)this + 5) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    *((_QWORD *)this + 2) = v4;
    operator delete(v4);
  }
  operator delete(this);
}


// Address: 0x1dd3460 | Name: _ZN19ConvexDecomposition9BuildMesh12NodeTriangleEPKNS_14GeometryVertexES3_S3_
void __fastcall ConvexDecomposition::BuildMesh::NodeTriangle(
        ConvexDecomposition::BuildMesh *this,
        const ConvexDecomposition::GeometryVertex *v1,
        const ConvexDecomposition::GeometryVertex *v2,
        const ConvexDecomposition::GeometryVertex *v3)
{
  std::vector<int> *v6; // r14
  int Index; // eax
  int *v8; // rcx
  int v9; // eax
  int *v10; // rcx
  int v11; // eax
  int *v12; // rcx
  int v13; // [rsp+Ch] [rbp-2Ch] BYREF
  int v14; // [rsp+10h] [rbp-28h] BYREF
  int __x[9]; // [rsp+14h] [rbp-24h] BYREF

  v6 = (ConvexDecomposition::BuildMesh *)((char *)this + 32);
  Index = ConvexDecomposition::BuildMesh::getIndex(this, v1->mPos);
  __x[0] = Index;
  v8 = (int *)*((_QWORD *)this + 5);
  if ( (unsigned __int64)v8 >= *((_QWORD *)this + 6) )
  {
    std::vector<int>::__push_back_slow_path<int>((ConvexDecomposition::BuildMesh *)((char *)this + 32), __x);
  }
  else
  {
    *v8 = Index;
    *((_QWORD *)this + 5) = v8 + 1;
  }
  v9 = ConvexDecomposition::BuildMesh::getIndex(this, v2->mPos);
  v14 = v9;
  v10 = (int *)*((_QWORD *)this + 5);
  if ( (unsigned __int64)v10 >= *((_QWORD *)this + 6) )
  {
    std::vector<int>::__push_back_slow_path<int>(v6, &v14);
  }
  else
  {
    *v10 = v9;
    *((_QWORD *)this + 5) = v10 + 1;
  }
  v11 = ConvexDecomposition::BuildMesh::getIndex(this, v3->mPos);
  v13 = v11;
  v12 = (int *)*((_QWORD *)this + 5);
  if ( (unsigned __int64)v12 >= *((_QWORD *)this + 6) )
  {
    std::vector<int>::__push_back_slow_path<int>(v6, &v13);
  }
  else
  {
    *v12 = v11;
    *((_QWORD *)this + 5) = v12 + 1;
  }
}


// Address: 0x1dd3520 | Name: _ZN19ConvexDecomposition9BuildMeshD0Ev
void __fastcall ConvexDecomposition::BuildMesh::~BuildMesh(ConvexDecomposition::BuildMesh *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = &off_299D6F8;
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    *((_QWORD *)this + 5) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    *((_QWORD *)this + 2) = v3;
    operator delete(v3);
  }
  operator delete(this);
}


// Address: 0x1dd3560 | Name: _ZN19ConvexDecomposition9BuildMesh8getIndexEPKf
int __fastcall ConvexDecomposition::BuildMesh::getIndex(ConvexDecomposition::BuildMesh *this, const float *p)
{
  __int64 v3; // rsi
  float *v4; // rcx
  unsigned __int64 v5; // r14
  float *v6; // rsi
  int v7; // eax
  float *v8; // rax
  float *v9; // rcx
  const float *v10; // rsi
  float *v11; // rcx
  const float *v12; // rbx

  v3 = *((_QWORD *)this + 1);
  v4 = (float *)*((_QWORD *)this + 2);
  v5 = (((__int64)v4 - v3) >> 2) / 3uLL;
  if ( (int)v5 <= 0 )
  {
LABEL_8:
    v8 = (float *)*((_QWORD *)this + 3);
    if ( v8 == v4 )
    {
      std::vector<float>::__push_back_slow_path<float const&>((ConvexDecomposition::BuildMesh *)((char *)this + 8), p);
      v9 = (float *)*((_QWORD *)this + 2);
      v8 = (float *)*((_QWORD *)this + 3);
    }
    else
    {
      *v4 = *p;
      v9 = v4 + 1;
      *((_QWORD *)this + 2) = v9;
    }
    v10 = p + 1;
    if ( v9 == v8 )
    {
      std::vector<float>::__push_back_slow_path<float const&>((ConvexDecomposition::BuildMesh *)((char *)this + 8), v10);
      v11 = (float *)*((_QWORD *)this + 2);
      v8 = (float *)*((_QWORD *)this + 3);
    }
    else
    {
      *v9 = *v10;
      v11 = v9 + 1;
      *((_QWORD *)this + 2) = v11;
    }
    v12 = p + 2;
    if ( v11 == v8 )
    {
      std::vector<float>::__push_back_slow_path<float const&>((ConvexDecomposition::BuildMesh *)((char *)this + 8), v12);
    }
    else
    {
      *v11 = *v12;
      *((_QWORD *)this + 2) = v11 + 1;
    }
  }
  else
  {
    v6 = (float *)(v3 + 8);
    v7 = 0;
    while ( *(v6 - 2) != *p || *(v6 - 1) != p[1] || *v6 != p[2] )
    {
      ++v7;
      v6 += 3;
      if ( v7 >= (int)v5 )
        goto LABEL_8;
    }
    LODWORD(v5) = v7;
  }
  return v5;
}


