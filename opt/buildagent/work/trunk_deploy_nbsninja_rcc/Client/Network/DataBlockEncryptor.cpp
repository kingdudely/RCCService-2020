// Address: 0xf3cdd0 | Name: _ZN18DataBlockEncryptorC2Ev
void __fastcall DataBlockEncryptor::DataBlockEncryptor(DataBlockEncryptor *this)
{
  this->keySet = 0;
}


// Address: 0xf3cde0 | Name: _ZN18DataBlockEncryptorD2Ev
void __fastcall DataBlockEncryptor::~DataBlockEncryptor(DataBlockEncryptor *this)
{
  ;
}


// Address: 0xf3cdf0 | Name: _ZNK18DataBlockEncryptor8IsKeySetEv
bool __fastcall DataBlockEncryptor::IsKeySet(const DataBlockEncryptor *this)
{
  return this->keySet;
}


// Address: 0xf3ce00 | Name: _ZN18DataBlockEncryptor6SetKeyEPKh
void __fastcall DataBlockEncryptor::SetKey(DataBlockEncryptor *this, const unsigned __int8 *key)
{
  this->keySet = 1;
  RakNet::makeKey(&this->keyEncrypt, 0, 16, (char *)key);
  RakNet::makeKey(&this->keyDecrypt, 1u, 16, (char *)key);
  RakNet::cipherInit(&this->cipherInst, 1u, 0);
}


// Address: 0xf3ce60 | Name: _ZN18DataBlockEncryptor8UnsetKeyEv
void __fastcall DataBlockEncryptor::UnsetKey(DataBlockEncryptor *this)
{
  this->keySet = 0;
}


// Address: 0xf3ce70 | Name: _ZN18DataBlockEncryptor7EncryptEPhjS0_PjPN6RakNet12RakNetRandomE
void __fastcall DataBlockEncryptor::Encrypt(
        DataBlockEncryptor *this,
        unsigned __int8 *input,
        unsigned int inputLength,
        unsigned __int8 *output,
        unsigned int *outputLength,
        RakNet::RakNetRandom *rnr)
{
  unsigned __int8 v9; // bp
  __int64 v10; // r14
  unsigned __int8 v11; // r12
  unsigned __int8 *v12; // rdi
  unsigned int v13; // r15d
  __int64 v14; // rbp
  RakNet::keyInstance *v15; // r12
  RakNet::cipherInstance *v16; // r15
  unsigned int v17; // eax
  __int64 v18; // rbp
  int v19; // eax
  int v20; // r14d
  unsigned __int8 v21; // [rsp+14h] [rbp-54h]
  CheckSum v22; // [rsp+18h] [rbp-50h] BYREF
  unsigned int *v23; // [rsp+28h] [rbp-40h]
  RakNet::keyInstance *key; // [rsp+30h] [rbp-38h]

  v23 = outputLength;
  key = &this->keyEncrypt;
  v22.sum = 0;
  *(_DWORD *)&v22.r = -831661711;
  v22.c2 = 22719;
  v21 = RakNet::RakNetRandom::RandomMT(rnr);
  v9 = ~(inputLength + 5) & 0xF;
  v10 = v9;
  v11 = (16 * RakNet::RakNetRandom::RandomMT(rnr)) | v9;
  *v23 = v9 + inputLength + 6;
  v12 = &output[v9 + 6];
  if ( input == output )
    memmove(v12, input, inputLength);
  else
    memcpy(v12, input, inputLength);
  v13 = v9 + inputLength;
  output[4] = v21;
  output[5] = v11;
  if ( v9 )
  {
    v14 = 0;
    do
      output[v14++ + 6] = RakNet::RakNetRandom::RandomMT(rnr);
    while ( v10 != v14 );
  }
  CheckSum::Add(&v22, output + 4, v13 + 2);
  *(_DWORD *)output = v22.sum;
  v15 = key;
  v16 = (RakNet::cipherInstance *)&key[2];
  RakNet::blockEncrypt((RakNet::cipherInstance *)&key[2], key, output, 16, output);
  v17 = *v23 - 16;
  if ( v17 >= 0x10 )
  {
    v18 = v17 + 15LL;
    v19 = 0;
    do
    {
      output[v18 - 15] ^= output[v19];
      output[(unsigned int)(v18 - 14)] ^= output[v19 + 1];
      output[(unsigned int)(v18 - 13)] ^= output[v19 + 2];
      output[(unsigned int)(v18 - 12)] ^= output[v19 + 3];
      output[(unsigned int)(v18 - 11)] ^= output[v19 + 4];
      output[(unsigned int)(v18 - 10)] ^= output[v19 + 5];
      output[(unsigned int)(v18 - 9)] ^= output[v19 + 6];
      output[(unsigned int)(v18 - 8)] ^= output[v19 + 7];
      output[(unsigned int)(v18 - 7)] ^= output[v19 + 8];
      output[(unsigned int)(v18 - 6)] ^= output[v19 + 9];
      output[(unsigned int)(v18 - 5)] ^= output[v19 + 10];
      output[(unsigned int)(v18 - 4)] ^= output[v19 + 11];
      output[(unsigned int)(v18 - 3)] ^= output[v19 + 12];
      output[(unsigned int)(v18 - 2)] ^= output[v19 + 13];
      output[(unsigned int)(v18 - 1)] ^= output[v19 + 14];
      v20 = v18 - 15;
      output[(unsigned int)v18] ^= output[v19 + 15];
      RakNet::blockEncrypt(v16, v15, &output[v18 - 15], 16, &output[v18 - 15]);
      v18 -= 16;
      v19 = v20;
    }
    while ( (v20 & 0xFFFFFFF0) != 0x10 );
  }
}


// Address: 0xf3d0c0 | Name: _ZN18DataBlockEncryptor7DecryptEPhjS0_Pj
// local variable allocation has failed, the output may be wrong!
bool __fastcall DataBlockEncryptor::Decrypt(
        DataBlockEncryptor *this,
        unsigned __int8 *input,
        unsigned int inputLength,
        unsigned __int8 *output,
        unsigned int *outputLength)
{
  bool result; // al
  unsigned __int8 *v7; // r9
  RakNet::cipherInstance *p_cipherInst; // r14
  RakNet::keyInstance *p_keyDecrypt; // r15
  unsigned int v10; // ebp
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r12
  __int64 v28; // r13
  unsigned __int8 *v29; // rbp
  int v30; // r14d
  __int64 v31; // rbx
  int v32; // edx
  unsigned int *v33; // r15
  unsigned int v34; // [rsp+8h] [rbp-E0h]
  unsigned int v35; // [rsp+Ch] [rbp-DCh]
  CheckSum v36; // [rsp+10h] [rbp-D8h] BYREF
  __int64 v37; // [rsp+20h] [rbp-C8h]
  unsigned int *v38; // [rsp+28h] [rbp-C0h]
  __int64 v39; // [rsp+30h] [rbp-B8h]
  unsigned __int8 *v40; // [rsp+38h] [rbp-B0h]
  __int64 v41; // [rsp+40h] [rbp-A8h]
  __int64 v42; // [rsp+48h] [rbp-A0h]
  __int64 v43; // [rsp+50h] [rbp-98h]
  __int64 v44; // [rsp+58h] [rbp-90h]
  __int64 v45; // [rsp+60h] [rbp-88h]
  __int64 v46; // [rsp+68h] [rbp-80h]
  __int64 v47; // [rsp+70h] [rbp-78h]
  __int64 v48; // [rsp+78h] [rbp-70h]
  __int64 v49; // [rsp+80h] [rbp-68h]
  __int64 v50; // [rsp+88h] [rbp-60h]
  __int64 v51; // [rsp+90h] [rbp-58h]
  __int64 v52; // [rsp+98h] [rbp-50h]
  __int64 v53; // [rsp+A0h] [rbp-48h]
  __int64 v54; // [rsp+A8h] [rbp-40h]
  __int64 v55; // [rsp+B0h] [rbp-38h]

  v36.sum = 0;
  *(_DWORD *)&v36.r = -831661711;
  v36.c2 = 22719;
  result = 0;
  if ( input && inputLength >= 0x10 && (inputLength & 0xF) == 0 )
  {
    v7 = input;
    v38 = outputLength;
    v37 = *(_QWORD *)&inputLength;
    p_cipherInst = &this->cipherInst;
    p_keyDecrypt = &this->keyDecrypt;
    if ( inputLength - 16 >= 0x10 )
    {
      v39 = (unsigned int)-(int)v37;
      v10 = 47;
      v40 = input;
      v34 = inputLength - 16;
      do
      {
        v11 = v39 + v10;
        v12 = v10;
        if ( (_DWORD)v39 + v10 == 15 )
          v12 = 15;
        v55 = v12;
        v13 = v10 - 1;
        if ( v11 == 15 )
          v13 = 14;
        v54 = v13;
        v14 = v10 - 2;
        if ( v11 == 15 )
          v14 = 13;
        v53 = v14;
        v15 = v10 - 3;
        if ( v11 == 15 )
          v15 = 12;
        v52 = v15;
        v16 = v10 - 4;
        if ( v11 == 15 )
          v16 = 11;
        v51 = v16;
        v17 = v10 - 5;
        if ( v11 == 15 )
          v17 = 10;
        v50 = v17;
        v18 = v10 - 6;
        if ( v11 == 15 )
          v18 = 9;
        v49 = v18;
        v19 = v10 - 7;
        if ( v11 == 15 )
          v19 = 8;
        v48 = v19;
        v20 = v10 - 8;
        if ( v11 == 15 )
          v20 = 7;
        v47 = v20;
        v21 = v10 - 9;
        if ( v11 == 15 )
          v21 = 6;
        v46 = v21;
        v22 = v10 - 10;
        if ( v11 == 15 )
          v22 = 5;
        v45 = v22;
        v23 = v10 - 11;
        if ( v11 == 15 )
          v23 = 4;
        v44 = v23;
        v24 = v10 - 12;
        if ( v11 == 15 )
          v24 = 3;
        v43 = v24;
        v25 = v10 - 13;
        if ( v11 == 15 )
          v25 = 2;
        v42 = v25;
        v26 = v10 - 14;
        if ( v11 == 15 )
          v26 = 1;
        v41 = v26;
        v35 = v10 - 15;
        v27 = v10 - 15;
        if ( v11 == 15 )
          v27 = 0;
        v28 = v10 - 31;
        RakNet::blockDecrypt(p_cipherInst, p_keyDecrypt, &v7[v28], 16, &output[v28]);
        v7 = v40;
        output[v28] ^= v40[v27];
        output[v28 | 1] ^= v7[v41];
        output[v28 | 2] ^= v7[v42];
        output[v28 | 3] ^= v7[v43];
        output[v28 | 4] ^= v7[v44];
        output[v28 | 5] ^= v7[v45];
        output[v28 | 6] ^= v7[v46];
        output[v28 | 7] ^= v7[v47];
        output[v28 | 8] ^= v7[v48];
        output[v28 | 9] ^= v7[v49];
        output[v28 | 0xA] ^= v7[v50];
        output[v28 | 0xB] ^= v7[v51];
        output[v28 | 0xC] ^= v7[v52];
        output[v28 | 0xD] ^= v7[v53];
        output[v28 | 0xE] ^= v7[v54];
        output[v28 | 0xF] ^= v7[v55];
        v10 += 16;
      }
      while ( v35 <= v34 );
    }
    v29 = output;
    RakNet::blockDecrypt(p_cipherInst, p_keyDecrypt, v7, 16, output);
    v30 = *(_DWORD *)output;
    v31 = output[5] & 0xF;
    v32 = v37;
    v33 = v38;
    *v38 = v37 - 6 - v31;
    CheckSum::Add(&v36, v29 + 4, v32 - 4);
    if ( v30 == v36.sum )
    {
      memmove(v29, &v29[v31 + 6], *v33);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// Address: 0xf3d490 | Name: _GLOBAL__sub_I_DataBlockEncryptor.cpp
void __cdecl GLOBAL__sub_I_DataBlockEncryptor_cpp()
{
  qword_29FD568 = (__int64)boost::system::generic_category();
  qword_29FD570 = (__int64)boost::system::generic_category();
  qword_29FD578 = (__int64)boost::system::system_category();
  qword_29FD580 = 0x400000004LL;
  dword_29FD588 = 4;
  qword_29FD58C = 0x600000006LL;
  dword_29FD594 = 6;
}


