// Address: 0x11edc60 | Name: _ZN3RBX8Security10teaDecryptEy
unsigned __int64 __fastcall RBX::Security::teaDecrypt(unsigned __int64 inTag)
{
  unsigned __int64 v1; // rcx
  int v2; // eax
  int v3; // r8d

  v1 = HIDWORD(inTag);
  v2 = 1080223168;
  v3 = 32;
  do
  {
    v1 = (unsigned int)v1
       - ((((_DWORD)inTag << 9) - 862545064) ^ ((_DWORD)inTag + v2) ^ (((unsigned int)inTag >> 5) + 731448588));
    LODWORD(inTag) = inTag - ((((_DWORD)v1 << 9) + 1519839710) ^ (v2 + v1) ^ (((unsigned int)v1 >> 5) + 2072041700));
    v2 += 771549394;
    --v3;
  }
  while ( v3 );
  return (v1 << 32) | (unsigned int)inTag;
}


// Address: 0x11edce0 | Name: _ZN3RBX8Security10teaEncryptEy
unsigned __int64 __fastcall RBX::Security::teaEncrypt(unsigned __int64 inTag)
{
  unsigned __int64 v1; // rsi
  int v2; // r9d
  int v3; // ecx

  v1 = HIDWORD(inTag);
  v2 = 32;
  v3 = -771549394;
  do
  {
    LODWORD(inTag) = ((v1 + v3) ^ (((_DWORD)v1 << 9) + 1519839710) ^ (((unsigned int)v1 >> 5) + 2072041700)) + inTag;
    v1 = (unsigned int)v1
       + ((((_DWORD)inTag << 9) - 862545064) ^ (v3 + (_DWORD)inTag) ^ (((unsigned int)inTag >> 5) + 731448588));
    v3 -= 771549394;
    --v2;
  }
  while ( v2 );
  return (v1 << 32) | (unsigned int)inTag;
}


// Address: 0x11edd80 | Name: _ZN3RBX24ClientFuzzySecurityToken5cryptEv
unsigned __int64 __fastcall RBX::ClientFuzzySecurityToken::crypt(RBX::ClientFuzzySecurityToken *this)
{
  RBX::Mutex *p_tokenMutex; // r14
  RBX::Tokens::binaryTag tag; // rax
  unsigned __int64 asFull_high; // rdi
  int v5; // ecx
  int v6; // edx
  unsigned __int64 v7; // rbx

  p_tokenMutex = &this->tokenMutex;
  std::mutex::lock(&this->tokenMutex);
  tag = this->tag;
  this->prevTag.asFull = this->savedTag.asFull;
  asFull_high = HIDWORD(tag.asFull);
  v5 = 32;
  v6 = -771549394;
  do
  {
    tag.asHalf[0] += (((_DWORD)asFull_high << 9) + 1519839710)
                   ^ (asFull_high + v6)
                   ^ (((unsigned int)asFull_high >> 5) + 2072041700);
    asFull_high = (unsigned int)asFull_high
                + (((tag.asHalf[0] << 9) - 862545064) ^ (v6 + tag.asHalf[0]) ^ ((tag.asHalf[0] >> 5) + 731448588));
    v6 -= 771549394;
    --v5;
  }
  while ( v5 );
  v7 = (asFull_high << 32) | tag.asHalf[0];
  this->tag.asFull = v7;
  this->savedTag.asFull = v7;
  std::mutex::unlock(p_tokenMutex);
  return v7;
}


// Address: 0x11ede20 | Name: _ZN3RBX24ServerFuzzySecurityTokenC2Eyj
void __fastcall RBX::ServerFuzzySecurityToken::ServerFuzzySecurityToken(
        RBX::ServerFuzzySecurityToken *this,
        unsigned __int64 inTag,
        unsigned int ignoreFlags)
{
  this->ignoreFlags = ignoreFlags;
  this->lastTag.asFull = inTag;
}


// Address: 0x11ede30 | Name: _ZN3RBX24ServerFuzzySecurityToken7decryptEy
unsigned __int64 __fastcall RBX::ServerFuzzySecurityToken::decrypt(
        RBX::ServerFuzzySecurityToken *this,
        unsigned __int64 inTag)
{
  unsigned __int64 v2; // rax
  int v3; // edx
  int v4; // r8d
  unsigned int v5; // ecx
  unsigned __int64 v6; // r9
  RBX::Tokens::binaryTag lastTag; // r8
  unsigned __int64 result; // rax
  unsigned int ignoreFlags; // edx
  int v10; // ebp
  int v11; // r10d
  unsigned int v12; // ecx
  int v13; // ebp
  int v14; // ebx
  int v15; // ebx
  int v16; // edx
  int v17; // edx
  int v18; // ebp
  int v19; // ebp
  int v20; // edx
  unsigned __int64 v21; // rbx
  int v22; // r12d
  int v23; // edi
  unsigned int v24; // r12d
  int v25; // ebx
  int v26; // r15d
  __int64 v27; // rbp
  __int128 v28; // [rsp+0h] [rbp-68h]
  int v29; // [rsp+1Ch] [rbp-4Ch]
  int v30; // [rsp+20h] [rbp-48h]
  int v31; // [rsp+24h] [rbp-44h]
  RBX::ServerFuzzySecurityToken *v32; // [rsp+28h] [rbp-40h]
  unsigned __int64 v33; // [rsp+30h] [rbp-38h]

  v2 = HIDWORD(inTag);
  v3 = 1080223168;
  v4 = 32;
  v5 = inTag;
  do
  {
    v2 = (unsigned int)v2 - (((v5 << 9) - 862545064) ^ (v5 + v3) ^ ((v5 >> 5) + 731448588));
    v5 -= (((_DWORD)v2 << 9) + 1519839710) ^ (v3 + v2) ^ (((unsigned int)v2 >> 5) + 2072041700);
    v3 += 771549394;
    --v4;
  }
  while ( v4 );
  v6 = (v2 << 32) | v5;
  lastTag = this->lastTag;
  result = v6 ^ this->lastTag.asFull;
  if ( HIDWORD(result) )
  {
    v28 = 0;
    v32 = this;
    ignoreFlags = this->ignoreFlags;
    v10 = ignoreFlags & -ignoreFlags;
    v11 = ~lastTag.asHalf[0];
    if ( (~lastTag.asHalf[0] & v10) != 0 )
    {
      LODWORD(v28) = ignoreFlags & -this->ignoreFlags;
      v12 = 1;
    }
    else
    {
      v12 = 0;
    }
    v13 = ignoreFlags ^ v10;
    v14 = v13 & -v13;
    if ( (v11 & v14) != 0 )
      *((_DWORD *)&v28 + v12++) = v14;
    v33 = inTag;
    v15 = v13 ^ v14;
    v16 = v15 & -v15;
    if ( (v11 & v16) != 0 )
      *((_DWORD *)&v28 + v12++) = v16;
    v17 = v15 ^ v16;
    v18 = v17 & -v17;
    if ( (v11 & v18) != 0 )
      *((_DWORD *)&v28 + v12++) = v18;
    v19 = v17 ^ v18;
    v20 = 0;
    if ( (-v19 & v19) != 0 )
    {
      v21 = 0;
    }
    else
    {
      v30 = DWORD2(v28);
      v31 = DWORD1(v28);
      v29 = HIDWORD(v28);
      while ( 1 )
      {
        if ( (int)v12 <= 0 )
        {
          v22 = 0;
        }
        else
        {
          v22 = v28 & -(v20 & 1);
          if ( v12 != 1 )
          {
            if ( (v20 & 2) != 0 )
              v22 |= v31;
            if ( v12 != 2 )
            {
              if ( (v20 & 4) != 0 )
                v22 |= v30;
              if ( v12 != 3 )
              {
                v23 = v22 | v29;
                if ( (v20 & 8) == 0 )
                  v23 = v22;
                v22 = v23;
              }
            }
          }
        }
        v24 = lastTag.asHalf[0] ^ v22;
        v25 = 32;
        v26 = -771549394;
        LODWORD(v27) = lastTag.asHalf[1];
        do
        {
          v24 += (((_DWORD)v27 << 9) + 1519839710) ^ (v27 + v26) ^ (((unsigned int)v27 >> 5) + 2072041700);
          v27 = (unsigned int)v27 + (((v24 << 9) - 862545064) ^ (v26 + v24) ^ ((v24 >> 5) + 731448588));
          v26 -= 771549394;
          --v25;
        }
        while ( v25 );
        v21 = v6 ^ ((v27 << 32) | v24);
        if ( !HIDWORD(v21) )
          break;
        if ( ++v20 >= 1 << v12 )
        {
          v21 = result;
          break;
        }
      }
    }
    v32->lastTag.asFull = v33;
    return v21;
  }
  else
  {
    this->lastTag.asFull = inTag;
  }
  return result;
}


// Address: 0x11ee0a0 | Name: _GLOBAL__sub_I_FuzzyTokens.cpp
void __cdecl GLOBAL__sub_I_FuzzyTokens_cpp()
{
  qword_2A10E90 = (__int64)boost::system::generic_category();
  qword_2A10E98 = (__int64)boost::system::generic_category();
  qword_2A10EA0 = (__int64)boost::system::system_category();
  xmmword_2A10ED0 = 0;
  xmmword_2A10EC0 = 0;
  qword_2A10EE0 = 0;
  qword_2A10EA8 = 0;
  __cxa_atexit((void (*)(void *))RBX::ClientFuzzySecurityToken::~ClientFuzzySecurityToken, &qword_2A10EA8, &dso_handle);
  xmmword_2A10F18 = 0;
  xmmword_2A10F08 = 0;
  qword_2A10F28 = 0;
  qword_2A10EF0 = -1;
  __cxa_atexit((void (*)(void *))RBX::ClientFuzzySecurityToken::~ClientFuzzySecurityToken, &qword_2A10EF0, &dso_handle);
}


