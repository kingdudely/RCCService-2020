// Address: 0x279cdf0 | Name: _ZN3RBX6Crypto12convertToHexEPKviPcb
void __fastcall RBX::Crypto::convertToHex(const void *binData, int binDataSize, char *hexData, bool useLower)
{
  const char *v4; // r10
  __int64 v5; // r8
  __int64 v6; // rsi
  __int64 v7; // r11
  __int64 v8; // r9
  unsigned __int8 v9; // cl
  unsigned __int8 v10; // al
  unsigned __int64 v11; // rsi

  v4 = "0123456789ABCDEF";
  if ( useLower )
    v4 = "0123456789abcdef";
  if ( binDataSize > 0 )
  {
    v5 = binDataSize & 1;
    if ( binDataSize == 1 )
    {
      v6 = 0;
      v7 = 0;
      if ( !v5 )
        return;
LABEL_10:
      v11 = *((unsigned __int8 *)binData + v6);
      hexData[v7] = v4[v11 >> 4];
      hexData[v7 | 1] = v4[v11 & 0xF];
      return;
    }
    v8 = (unsigned int)binDataSize - v5;
    v6 = 0;
    v7 = 0;
    do
    {
      v9 = *((_BYTE *)binData + v6);
      hexData[2 * v6] = v4[(unsigned __int64)v9 >> 4];
      hexData[2 * v6 + 1] = v4[v9 & 0xF];
      v10 = *((_BYTE *)binData + v6 + 1);
      hexData[2 * v6 + 2] = v4[(unsigned __int64)v10 >> 4];
      v7 += 4;
      hexData[2 * v6 + 3] = v4[v10 & 0xF];
      v6 += 2;
    }
    while ( v8 != v6 );
    if ( v5 )
      goto LABEL_10;
  }
}


// Address: 0x279cec0 | Name: _ZN3RBX6Crypto12convertToHexERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
__int64 __fastcall RBX::Crypto::convertToHex(__int64 a1, unsigned __int8 *a2, char a3)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r8
  unsigned __int8 *v10; // rbx
  __int64 v11; // rcx
  const char *v12; // rdx
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 v17; // r9
  unsigned __int8 v18; // bp
  unsigned __int8 v19; // bp
  unsigned __int8 v20; // al

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v6 = *a2;
  if ( (v6 & 1) != 0 )
    v7 = *((_QWORD *)a2 + 1);
  else
    v7 = v6 >> 1;
  std::string::resize(a1, 2 * v7, 0);
  v8 = *a2;
  if ( (v8 & 1) != 0 )
  {
    v9 = *((_QWORD *)a2 + 1);
    v10 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    if ( (*(_BYTE *)a1 & 1) == 0 )
    {
LABEL_6:
      v11 = a1 + 1;
      goto LABEL_9;
    }
  }
  else
  {
    v10 = a2 + 1;
    v9 = v8 >> 1;
    if ( (*(_BYTE *)a1 & 1) == 0 )
      goto LABEL_6;
  }
  v11 = *(_QWORD *)(a1 + 16);
LABEL_9:
  v12 = "0123456789ABCDEF";
  if ( a3 )
    v12 = "0123456789abcdef";
  if ( (int)v9 > 0 )
  {
    v13 = (unsigned int)v9;
    v14 = v9 & 1;
    if ( v13 == 1 )
    {
      v15 = 0;
      v16 = 0;
      if ( !v14 )
        return a1;
      goto LABEL_18;
    }
    v17 = v13 - v14;
    v15 = 0;
    v16 = 0;
    do
    {
      v18 = v10[v15];
      *(_BYTE *)(v11 + 2 * v15) = v12[(unsigned __int64)v18 >> 4];
      *(_BYTE *)(v11 + 2 * v15 + 1) = v12[v18 & 0xF];
      v19 = v10[v15 + 1];
      *(_BYTE *)(v11 + 2 * v15 + 2) = v12[(unsigned __int64)v19 >> 4];
      v16 += 4;
      *(_BYTE *)(v11 + 2 * v15 + 3) = v12[v19 & 0xF];
      v15 += 2;
    }
    while ( v17 != v15 );
    if ( v14 )
    {
LABEL_18:
      v20 = v10[v15];
      *(_BYTE *)(v11 + v16) = v12[(unsigned __int64)v20 >> 4];
      *(_BYTE *)(v11 + (v16 | 1)) = v12[v20 & 0xF];
    }
  }
  return a1;
}


// Address: 0x279d000 | Name: _ZN3RBX6Crypto11binToBase64EPKhm
RBX::Crypto *__fastcall RBX::Crypto::binToBase64(
        RBX::Crypto *this,
        char *input,
        size_t length,
        base64<char,std::char_traits<char> >::noline a4)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( input && length )
    base64<char,std::char_traits<char>>::encode<base64<char,std::char_traits<char>>::noline>(input, length, this, a4);
  return this;
}


// Address: 0x279d060 | Name: _ZN3RBX6Crypto11base64ToBinERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Crypto::base64ToBin(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  std::__wrap_iter<const char *> v5; // rbx
  unsigned __int8 v6; // r12
  char *v7; // rbp
  __int64 v8; // rbx
  char *v9; // r14
  _BYTE *v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  struct _Unwind_Exception *v18; // rax
  struct _Unwind_Exception *v19; // rbx
  void *v20; // rdi
  base64<char,std::char_traits<char> > v21; // [rsp+0h] [rbp-158h] BYREF
  int _St; // [rsp+4h] [rbp-154h] BYREF
  unsigned __int8 v23; // [rsp+8h] [rbp-150h] BYREF
  char v24; // [rsp+9h] [rbp-14Fh] BYREF
  size_t size; // [rsp+10h] [rbp-148h]
  void *ptr; // [rsp+18h] [rbp-140h]
  __int64 (__fastcall **v27)(); // [rsp+20h] [rbp-138h] BYREF
  _QWORD v28[8]; // [rsp+28h] [rbp-130h] BYREF
  __int128 v29; // [rsp+68h] [rbp-F0h]
  void *v30[2]; // [rsp+78h] [rbp-E0h]
  int v31; // [rsp+88h] [rbp-D0h]
  _QWORD v32[18]; // [rsp+90h] [rbp-C8h] BYREF
  int v33; // [rsp+120h] [rbp-38h]

  v32[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v32, v28);
  v32[17] = 0;
  v33 = -1;
  v27 = &off_2876AC8;
  v32[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v28);
  v28[0] = &off_28753A8;
  *(_OWORD *)v30 = 0;
  v29 = 0;
  v31 = 16;
  _St = 0;
  v3 = *a2;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)a2 + 1);
    v5.__i = (std::__wrap_iter<const char *>::iterator_type)*((_QWORD *)a2 + 2);
  }
  else
  {
    v5.__i = (std::__wrap_iter<const char *>::iterator_type)(a2 + 1);
    v4 = v3 >> 1;
  }
  base64<char,std::char_traits<char>>::get<std::__wrap_iter<char const*>,std::ostreambuf_iterator<char>,int>(
    &v21,
    v5,
    (std::__wrap_iter<const char *>)&v5.__i[v4],
    *(std::ostreambuf_iterator<char> *)((char *)&v28[4] + (_QWORD)*(&off_2876AC8 - 3)),
    &_St);
  std::stringbuf::str((__int64)&v23, (__int64)v28);
  v6 = v23;
  if ( (v23 & 1) != 0 )
  {
    v7 = (char *)ptr;
    v8 = size;
  }
  else
  {
    v8 = (unsigned __int64)v23 >> 1;
    v7 = &v24;
  }
  v9 = &v7[v8];
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( v8 )
  {
    if ( v8 < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error(a1);
      v19 = v18;
      v20 = *(void **)a1;
      if ( *(_QWORD *)a1 )
      {
        *(_QWORD *)(a1 + 8) = v20;
        operator delete(v20);
      }
      if ( (v23 & 1) != 0 )
        operator delete(ptr);
      v27 = &off_2876AC8;
      v32[0] = off_2876AF0;
      v28[0] = &off_28753A8;
      if ( (v29 & 1) != 0 )
        operator delete(v30[0]);
      std::streambuf::~streambuf();
      std::ostream::~ostream(&v27, data);
      std::ios::~ios();
      _Unwind_Resume(v19);
    }
    v10 = operator new(v8);
    *(_QWORD *)(a1 + 8) = v10;
    *(_QWORD *)a1 = v10;
    *(_QWORD *)(a1 + 16) = &v10[v8];
    v11 = v8 - 1;
    v12 = v8 & 3;
    if ( v12 )
    {
      v13 = -v12;
      do
      {
        *v10 = *v7++;
        v10 = (_BYTE *)(*(_QWORD *)(a1 + 8) + 1LL);
        *(_QWORD *)(a1 + 8) = v10;
        ++v13;
      }
      while ( v13 );
    }
    if ( v11 >= 3 )
    {
      do
      {
        *v10 = *v7;
        v14 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 8) = v14 + 1;
        *(_BYTE *)(v14 + 1) = v7[1];
        v15 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 8) = v15 + 1;
        *(_BYTE *)(v15 + 1) = v7[2];
        v16 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 8) = v16 + 1;
        *(_BYTE *)(v16 + 1) = v7[3];
        v10 = (_BYTE *)(*(_QWORD *)(a1 + 8) + 1LL);
        *(_QWORD *)(a1 + 8) = v10;
        v7 += 4;
      }
      while ( v7 != v9 );
    }
  }
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  v27 = &off_2876AC8;
  v32[0] = off_2876AF0;
  v28[0] = &off_28753A8;
  if ( (v29 & 1) != 0 )
    operator delete(v30[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v27, data);
  std::ios::~ios();
  return a1;
}


// Address: 0x279d390 | Name: _ZN3RBX6Crypto9HashStateC2EPhi
void __fastcall RBX::Crypto::HashState::HashState(RBX::Crypto::HashState *this, uint8_t *res, int resSize)
{
  this->_vptr$HashState = (int (**)(void))&off_29CAC10;
  *(_WORD *)&this->inited = 0;
  this->res = res;
  this->resSize = resSize;
}


// Address: 0x279d3b0 | Name: _ZN3RBX6Crypto9HashStateD2Ev
void __fastcall RBX::Crypto::HashState::~HashState(RBX::Crypto::HashState *this)
{
  this->_vptr$HashState = (int (**)(void))&off_29CAC10;
  memset(this->res, 0, this->resSize);
}


// Address: 0x279d3d0 | Name: _ZN3RBX6Crypto9HashStateD0Ev
void __fastcall __noreturn RBX::Crypto::HashState::~HashState(RBX::Crypto::HashState *this)
{
  BUG();
}


// Address: 0x279d3e0 | Name: _ZN3RBX6Crypto12HashStateMd54initEv
void __fastcall RBX::Crypto::HashStateMd5::init(RBX::Crypto::HashStateMd5 *this)
{
  MD5_Init(&this->md5ctx);
}


// Address: 0x279d3f0 | Name: _ZN3RBX6Crypto13HashStateSha14initEv
void __fastcall RBX::Crypto::HashStateSha1::init(RBX::Crypto::HashStateSha1 *this)
{
  RBX::Crypto::SHA1_Init(&this->sha1ctx);
}


// Address: 0x279d400 | Name: _ZN3RBX6Crypto12HashStateMd56updateEPKvi
void __fastcall RBX::Crypto::HashStateMd5::update(RBX::Crypto::HashStateMd5 *this, const void *data, int dataSize)
{
  MD5_Update(&this->md5ctx, data, dataSize);
}


// Address: 0x279d410 | Name: _ZN3RBX6Crypto13HashStateSha16updateEPKvi
void __fastcall RBX::Crypto::HashStateSha1::update(RBX::Crypto::HashStateSha1 *this, const void *data, int dataSize)
{
  RBX::Crypto::SHA1_Update(&this->sha1ctx, data, dataSize);
}


// Address: 0x279d420 | Name: _ZN3RBX6Crypto12HashStateMd56resultEv
void __fastcall RBX::Crypto::HashStateMd5::result(RBX::Crypto::HashStateMd5 *this)
{
  MD5_Final(this->md5res, &this->md5ctx);
}


// Address: 0x279d430 | Name: _ZN3RBX6Crypto13HashStateSha16resultEv
void __fastcall RBX::Crypto::HashStateSha1::result(RBX::Crypto::HashStateSha1 *this)
{
  RBX::Crypto::SHA1_Final(this->sha1res, &this->sha1ctx);
}


// Address: 0x279d440 | Name: _ZN3RBX6Crypto4Hash5resetEv
void __fastcall RBX::Crypto::Hash::reset(RBX::Crypto::Hash *this)
{
  RBX::Crypto::HashState *state; // rax

  state = this->state;
  *(_WORD *)&state->inited = 1;
  memset(state->res, 0, state->resSize);
  (*((void (__fastcall **)(RBX::Crypto::HashState *))this->state->_vptr$HashState + 2))(this->state);
}


// Address: 0x279d470 | Name: _ZN3RBX6Crypto4Hash6updateEPKvi
void __fastcall RBX::Crypto::Hash::update(RBX::Crypto::Hash *this, const void *data, int dataSize)
{
  (*((void (__fastcall **)(RBX::Crypto::HashState *, const void *, int))this->state->_vptr$HashState + 3))(
    this->state,
    data,
    dataSize);
}


// Address: 0x279d4b0 | Name: _ZN3RBX6Crypto4Hash6resultEPci
int __fastcall RBX::Crypto::Hash::result(RBX::Crypto::Hash *this, char *buf, int bufSize)
{
  RBX::Crypto::HashState *state; // rdi
  size_t resSize; // rdx

  state = this->state;
  if ( !state->finalized )
  {
    state->finalized = 1;
    (*((void (__fastcall **)(RBX::Crypto::HashState *))state->_vptr$HashState + 4))(state);
  }
  if ( buf )
  {
    resSize = this->state->resSize;
    if ( (int)resSize <= bufSize )
      memcpy(buf, this->state->res, resSize);
  }
  return this->state->resSize;
}


// Address: 0x279d500 | Name: _ZN3RBX6Crypto4Hash6resultERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Crypto::Hash::result(RBX::Crypto::Hash *this, std::string *str)
{
  RBX::Crypto::HashState *state; // rdi
  __int64 resSize; // r12
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // r15
  char *v7; // rbx
  RBX::Crypto::HashState *v8; // rdi
  size_t v9; // rdx

  if ( (*(_BYTE *)str & 1) != 0 )
  {
    **((_BYTE **)str + 2) = 0;
    *((_QWORD *)str + 1) = 0;
  }
  else
  {
    *(_WORD *)str = 0;
  }
  state = this->state;
  if ( !this->state->finalized )
  {
    state->finalized = 1;
    (*((void (__fastcall **)(RBX::Crypto::HashState *))state->_vptr$HashState + 4))(state);
    state = this->state;
  }
  resSize = state->resSize;
  v5 = *(unsigned __int8 *)str;
  if ( (v5 & 1) != 0 )
    v6 = *((_QWORD *)str + 1);
  else
    v6 = v5 >> 1;
  std::string::resize(str, v6 + resSize, 0);
  if ( (*(_BYTE *)str & 1) != 0 )
    v7 = (char *)*((_QWORD *)str + 2);
  else
    v7 = (char *)str + 1;
  v8 = this->state;
  if ( !this->state->finalized )
  {
    v8->finalized = 1;
    (*((void (__fastcall **)(RBX::Crypto::HashState *))v8->_vptr$HashState + 4))(v8);
    v8 = this->state;
  }
  v9 = v8->resSize;
  if ( (int)v9 <= (int)resSize )
    memcpy(&v7[v6], v8->res, v9);
}


// Address: 0x279d5c0 | Name: _ZN3RBX6Crypto4Hash12appendResultERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Crypto::Hash::appendResult(RBX::Crypto::Hash *this, std::string *str)
{
  RBX::Crypto::HashState *state; // rdi
  __int64 resSize; // r12
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // r15
  char *v7; // rbx
  RBX::Crypto::HashState *v8; // rdi
  size_t v9; // rdx

  state = this->state;
  if ( !state->finalized )
  {
    state->finalized = 1;
    (*((void (__fastcall **)(RBX::Crypto::HashState *))state->_vptr$HashState + 4))(state);
    state = this->state;
  }
  resSize = state->resSize;
  v5 = *(unsigned __int8 *)str;
  if ( (v5 & 1) != 0 )
    v6 = *((_QWORD *)str + 1);
  else
    v6 = v5 >> 1;
  std::string::resize(str, v6 + resSize, 0);
  if ( (*(_BYTE *)str & 1) != 0 )
    v7 = (char *)*((_QWORD *)str + 2);
  else
    v7 = (char *)str + 1;
  v8 = this->state;
  if ( !this->state->finalized )
  {
    v8->finalized = 1;
    (*((void (__fastcall **)(RBX::Crypto::HashState *))v8->_vptr$HashState + 4))(v8);
    v8 = this->state;
  }
  v9 = v8->resSize;
  if ( (int)v9 <= (int)resSize )
    memcpy(&v7[v6], v8->res, v9);
}


// Address: 0x279d660 | Name: _ZN3RBX6Crypto4Hash6resultEv
RBX::Crypto::Hash *__fastcall RBX::Crypto::Hash::result(RBX::Crypto::Hash *this, RBX::Crypto::Hash *a2)
{
  *(_OWORD *)&this->state = 0;
  *((_QWORD *)this + 2) = 0;
  RBX::Crypto::Hash::result(a2, (std::string *)this);
  return this;
}


// Address: 0x279d6d0 | Name: _ZN3RBX6Crypto4Hash15appendResultHexERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Crypto::Hash::appendResultHex(RBX::Crypto::Hash *this, std::string *str)
{
  RBX::Crypto::HashState *state; // rdi
  signed __int64 resSize; // rbx
  char v5; // r15
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r12
  char *v8; // r14
  signed __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rsi
  signed __int64 v13; // r15
  unsigned __int8 v14; // cl
  unsigned __int8 v15; // bl
  char *v16; // r14
  unsigned __int8 v17; // cl
  _BYTE v18[128]; // [rsp+0h] [rbp-A8h] BYREF
  unsigned __int64 v19; // [rsp+80h] [rbp-28h]

  v19 = __readfsqword(0x28u);
  state = this->state;
  if ( !state->finalized )
  {
    state->finalized = 1;
    (*((void (__fastcall **)(RBX::Crypto::HashState *))state->_vptr$HashState + 4))(state);
    state = this->state;
  }
  resSize = state->resSize;
  if ( resSize <= 128 )
  {
    v5 = state->resSize;
    memcpy(v18, state->res, resSize);
    if ( (unsigned int)resSize <= 0x7F )
    {
      v6 = *(unsigned __int8 *)str;
      if ( (v6 & 1) != 0 )
        v7 = *((_QWORD *)str + 1);
      else
        v7 = v6 >> 1;
      std::string::resize(str, v7 + 2 * resSize, 0);
      if ( (*(_BYTE *)str & 1) != 0 )
      {
        v8 = (char *)*((_QWORD *)str + 2);
        if ( !(_DWORD)resSize )
          return;
      }
      else
      {
        v8 = (char *)str + 1;
        if ( !(_DWORD)resSize )
          return;
      }
      v9 = resSize & 1;
      if ( (_DWORD)resSize == 1 )
      {
        v10 = 0;
        v11 = 0;
        if ( (v5 & 1) == 0 )
          return;
LABEL_18:
        v16 = &v8[v7];
        v17 = v18[v10];
        v16[v11] = a0123456789abcd[(unsigned __int64)v17 >> 4];
        v16[v11 | 1] = a0123456789abcd[v17 & 0xF];
        return;
      }
      v12 = (__int64)&v8[v7 + 3];
      v13 = (unsigned int)resSize - v9;
      v10 = 0;
      v11 = 0;
      do
      {
        v14 = v18[v10];
        v8[2 * v10 + v7] = a0123456789abcd[(unsigned __int64)v14 >> 4];
        *(_BYTE *)(v12 + 2 * v10 - 2) = a0123456789abcd[v14 & 0xF];
        v15 = v18[v10 + 1];
        *(_BYTE *)(v12 + 2 * v10 - 1) = a0123456789abcd[(unsigned __int64)v15 >> 4];
        v11 += 4;
        *(_BYTE *)(v12 + 2 * v10) = a0123456789abcd[v15 & 0xF];
        v10 += 2;
      }
      while ( v13 != v10 );
      if ( v9 )
        goto LABEL_18;
    }
  }
}


// Address: 0x279d850 | Name: _ZN3RBX6Crypto4Hash9resultHexEv
RBX::Crypto::Hash *__fastcall RBX::Crypto::Hash::resultHex(RBX::Crypto::Hash *this, RBX::Crypto::Hash *a2)
{
  *(_OWORD *)&this->state = 0;
  *((_QWORD *)this + 2) = 0;
  LOWORD(this->state) = 0;
  RBX::Crypto::Hash::appendResultHex(a2, (std::string *)this);
  return this;
}


// Address: 0x279d8a0 | Name: _ZN3RBX6Crypto4HashC2Ev
void __fastcall RBX::Crypto::Hash::Hash(RBX::Crypto::Hash *this)
{
  this->state = 0;
}


// Address: 0x279d8b0 | Name: _ZN3RBX6Crypto7HashMd5C2Ev
void __fastcall RBX::Crypto::HashMd5::HashMd5(RBX::Crypto::HashMd5 *this)
{
  char *v1; // rax

  this->state = 0;
  v1 = (char *)operator new(0x88u);
  *((_QWORD *)v1 + 2) = v1 + 120;
  *((_DWORD *)v1 + 6) = 16;
  *(_QWORD *)v1 = off_29CAC48;
  this->state = (RBX::Crypto::HashState *)v1;
  *((_WORD *)v1 + 4) = 1;
  *(_OWORD *)(v1 + 120) = 0;
  MD5_Init(v1 + 28);
}


// Address: 0x279d920 | Name: _ZN3RBX6Crypto8HashSha1C2Ev
void __fastcall RBX::Crypto::HashSha1::HashSha1(RBX::Crypto::HashSha1 *this)
{
  char *v1; // rax

  this->state = 0;
  v1 = (char *)operator new(0x90u);
  *((_QWORD *)v1 + 2) = v1 + 124;
  *((_DWORD *)v1 + 6) = 20;
  *(_QWORD *)v1 = off_29CACA8;
  this->state = (RBX::Crypto::HashState *)v1;
  *((_WORD *)v1 + 4) = 1;
  *(_OWORD *)(v1 + 124) = 0;
  *((_DWORD *)v1 + 35) = 0;
  RBX::Crypto::SHA1_Init((RBX::Crypto::SHA_CTX *)(v1 + 28));
}


// Address: 0x279d9a0 | Name: _ZN3RBX6Crypto3md5ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
std::string *__fastcall RBX::Crypto::md5(std::string *str, unsigned __int8 *a2)
{
  char *v3; // rbx
  char v4; // al
  unsigned __int8 *v5; // rsi
  unsigned __int64 v6; // rdx
  RBX::Crypto::Hash v8; // [rsp+8h] [rbp-20h] BYREF

  v3 = (char *)operator new(0x88u);
  *((_QWORD *)v3 + 2) = v3 + 120;
  *((_DWORD *)v3 + 6) = 16;
  *(_QWORD *)v3 = off_29CAC48;
  v8.state = (RBX::Crypto::HashState *)v3;
  *((_WORD *)v3 + 4) = 1;
  *(_OWORD *)(v3 + 120) = 0;
  MD5_Init(v3 + 28);
  v4 = *a2;
  v5 = a2 + 1;
  v6 = (unsigned __int64)*a2 >> 1;
  if ( (v4 & 1) != 0 )
  {
    v5 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    v6 = *((unsigned int *)a2 + 2);
  }
  (*(void (__fastcall **)(char *, unsigned __int8 *, unsigned __int64))(*(_QWORD *)v3 + 24LL))(v3, v5, v6);
  *(_OWORD *)str = 0;
  *((_QWORD *)str + 2) = 0;
  RBX::Crypto::Hash::result(&v8, str);
  (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))(v3);
  return str;
}


// Address: 0x279da80 | Name: _ZN3RBX6Crypto4HashD2Ev
void __fastcall RBX::Crypto::Hash::~Hash(RBX::Crypto::Hash *this)
{
  RBX::Crypto::HashState *state; // rdi

  state = this->state;
  if ( state )
    (*((void (__fastcall **)(RBX::Crypto::HashState *))state->_vptr$HashState + 1))(state);
}


// Address: 0x279da90 | Name: _ZN3RBX6Crypto6md5HexERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
std::string *__fastcall RBX::Crypto::md5Hex(std::string *str, unsigned __int8 *a2)
{
  char *v3; // rbx
  char v4; // al
  unsigned __int8 *v5; // rsi
  unsigned __int64 v6; // rdx
  RBX::Crypto::Hash v8; // [rsp+8h] [rbp-20h] BYREF

  v3 = (char *)operator new(0x88u);
  *((_QWORD *)v3 + 2) = v3 + 120;
  *((_DWORD *)v3 + 6) = 16;
  *(_QWORD *)v3 = off_29CAC48;
  v8.state = (RBX::Crypto::HashState *)v3;
  *((_WORD *)v3 + 4) = 1;
  *(_OWORD *)(v3 + 120) = 0;
  MD5_Init(v3 + 28);
  v4 = *a2;
  v5 = a2 + 1;
  v6 = (unsigned __int64)*a2 >> 1;
  if ( (v4 & 1) != 0 )
  {
    v5 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    v6 = *((unsigned int *)a2 + 2);
  }
  (*(void (__fastcall **)(char *, unsigned __int8 *, unsigned __int64))(*(_QWORD *)v3 + 24LL))(v3, v5, v6);
  *(_OWORD *)str = 0;
  *((_QWORD *)str + 2) = 0;
  RBX::Crypto::Hash::appendResultHex(&v8, str);
  (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))(v3);
  return str;
}


// Address: 0x279db70 | Name: _ZN3RBX6Crypto4sha1ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
std::string *__fastcall RBX::Crypto::sha1(std::string *str, unsigned __int8 *a2)
{
  char *v3; // rbx
  char v4; // al
  unsigned __int8 *v5; // rsi
  unsigned __int64 v6; // rdx
  RBX::Crypto::Hash v8; // [rsp+8h] [rbp-20h] BYREF

  v3 = (char *)operator new(0x90u);
  *((_QWORD *)v3 + 2) = v3 + 124;
  *((_DWORD *)v3 + 6) = 20;
  *(_QWORD *)v3 = off_29CACA8;
  v8.state = (RBX::Crypto::HashState *)v3;
  *((_WORD *)v3 + 4) = 1;
  *(_OWORD *)(v3 + 124) = 0;
  *((_DWORD *)v3 + 35) = 0;
  RBX::Crypto::SHA1_Init((RBX::Crypto::SHA_CTX *)(v3 + 28));
  v4 = *a2;
  v5 = a2 + 1;
  v6 = (unsigned __int64)*a2 >> 1;
  if ( (v4 & 1) != 0 )
  {
    v5 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    v6 = *((unsigned int *)a2 + 2);
  }
  (*(void (__fastcall **)(char *, unsigned __int8 *, unsigned __int64))(*(_QWORD *)v3 + 24LL))(v3, v5, v6);
  *(_OWORD *)str = 0;
  *((_QWORD *)str + 2) = 0;
  RBX::Crypto::Hash::result(&v8, str);
  (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))(v3);
  return str;
}


// Address: 0x279dc60 | Name: _ZN3RBX6Crypto7sha1HexERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
std::string *__fastcall RBX::Crypto::sha1Hex(std::string *str, unsigned __int8 *a2)
{
  char *v3; // rbx
  char v4; // al
  unsigned __int8 *v5; // rsi
  unsigned __int64 v6; // rdx
  RBX::Crypto::Hash v8; // [rsp+8h] [rbp-20h] BYREF

  v3 = (char *)operator new(0x90u);
  *((_QWORD *)v3 + 2) = v3 + 124;
  *((_DWORD *)v3 + 6) = 20;
  *(_QWORD *)v3 = off_29CACA8;
  v8.state = (RBX::Crypto::HashState *)v3;
  *((_WORD *)v3 + 4) = 1;
  *(_OWORD *)(v3 + 124) = 0;
  *((_DWORD *)v3 + 35) = 0;
  RBX::Crypto::SHA1_Init((RBX::Crypto::SHA_CTX *)(v3 + 28));
  v4 = *a2;
  v5 = a2 + 1;
  v6 = (unsigned __int64)*a2 >> 1;
  if ( (v4 & 1) != 0 )
  {
    v5 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    v6 = *((unsigned int *)a2 + 2);
  }
  (*(void (__fastcall **)(char *, unsigned __int8 *, unsigned __int64))(*(_QWORD *)v3 + 24LL))(v3, v5, v6);
  *(_OWORD *)str = 0;
  *((_QWORD *)str + 2) = 0;
  RBX::Crypto::Hash::appendResultHex(&v8, str);
  (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))(v3);
  return str;
}


// Address: 0x279dd50 | Name: _ZN3RBX6Crypto4Hmac4initEPKvi
void __fastcall RBX::Crypto::Hmac::init(RBX::Crypto::Hmac *this, const void *secret, int secretSize)
{
  signed __int64 resSize; // r14
  _BYTE *v4; // rbx
  RBX::Crypto::Hash *hash; // r12
  RBX::Crypto::HashState *state; // rax
  RBX::Crypto::Hash *v8; // r12
  RBX::Crypto::HashState *v9; // rdi
  __int64 v10; // rax
  RBX::Crypto::HmacState *v11; // rax
  __int64 v12; // rcx
  RBX::Crypto::Hash *v13; // rbx
  RBX::Crypto::HashState *v14; // rax
  _BYTE v15[64]; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-28h]

  LODWORD(resSize) = secretSize;
  v4 = secret;
  v16 = __readfsqword(0x28u);
  if ( secretSize >= 65 )
  {
    hash = this->state->hash;
    state = hash->state;
    *(_WORD *)&state->inited = 1;
    memset(state->res, 0, state->resSize);
    (*((void (__fastcall **)(RBX::Crypto::HashState *))hash->state->_vptr$HashState + 2))(hash->state);
    (*((void (__fastcall **)(RBX::Crypto::HashState *, const void *, _QWORD))this->state->hash->state->_vptr$HashState
     + 3))(
      this->state->hash->state,
      secret,
      (unsigned int)resSize);
    v8 = this->state->hash;
    v9 = v8->state;
    if ( !v8->state->finalized )
    {
      v9->finalized = 1;
      (*((void (__fastcall **)(RBX::Crypto::HashState *))v9->_vptr$HashState + 4))(v9);
      v9 = v8->state;
    }
    resSize = v9->resSize;
    v4 = v15;
    if ( resSize > 64 )
    {
LABEL_7:
      if ( (_DWORD)resSize == 1 )
      {
        v10 = 0;
      }
      else
      {
        v10 = 0;
        do
        {
          this->state->oKey[v10] = v4[v10] ^ 0x5C;
          v15[v10] = v4[v10] ^ 0x36;
          this->state->oKey[v10 + 1] = v4[v10 + 1] ^ 0x5C;
          v15[v10 + 1] = v4[v10 + 1] ^ 0x36;
          v10 += 2;
        }
        while ( (unsigned int)resSize - (unsigned __int64)(resSize & 1) != v10 );
        if ( (resSize & 1) == 0 )
        {
LABEL_13:
          v11 = this->state;
          if ( (int)resSize > 63 )
            goto LABEL_18;
          goto LABEL_16;
        }
      }
      this->state->oKey[v10] = v4[v10] ^ 0x5C;
      v15[v10] = v4[v10] ^ 0x36;
      goto LABEL_13;
    }
    memcpy(v15, v9->res, resSize);
    LODWORD(resSize) = v8->state->resSize;
  }
  if ( (int)resSize > 0 )
    goto LABEL_7;
  v11 = this->state;
LABEL_16:
  v12 = (int)resSize - 1LL;
  do
  {
    v11->oKey[v12 + 1] = 92;
    v15[v12 + 1] = 54;
    v11 = this->state;
    ++v12;
  }
  while ( v12 < 63 );
LABEL_18:
  *(_WORD *)&v11->inited = 1;
  v13 = v11->hash;
  v14 = v13->state;
  *(_WORD *)&v14->inited = 1;
  memset(v14->res, 0, v14->resSize);
  (*((void (__fastcall **)(RBX::Crypto::HashState *))v13->state->_vptr$HashState + 2))(v13->state);
  (*((void (__fastcall **)(RBX::Crypto::HashState *, _BYTE *, __int64))this->state->hash->state->_vptr$HashState + 3))(
    this->state->hash->state,
    v15,
    64);
}


// Address: 0x279df20 | Name: _ZN3RBX6Crypto4Hmac6updateEPKvi
void __fastcall RBX::Crypto::Hmac::update(RBX::Crypto::Hmac *this, const void *data, int dataSize)
{
  (*((void (__fastcall **)(RBX::Crypto::HashState *, const void *, int))this->state->hash->state->_vptr$HashState + 3))(
    this->state->hash->state,
    data,
    dataSize);
}


// Address: 0x279df70 | Name: _ZN3RBX6Crypto4Hmac6resultEPci
int __fastcall RBX::Crypto::Hmac::result(RBX::Crypto::Hmac *this, char *buf, int bufSize)
{
  RBX::Crypto::Hash *hash; // rbp
  RBX::Crypto::HashState *state; // rdi
  size_t resSize; // rdx

  RBX::Crypto::hmacFinal(this->state);
  hash = this->state->hash;
  state = hash->state;
  if ( !hash->state->finalized )
  {
    state->finalized = 1;
    (*((void (__fastcall **)(RBX::Crypto::HashState *))state->_vptr$HashState + 4))(state);
  }
  if ( buf )
  {
    resSize = hash->state->resSize;
    if ( (int)resSize <= bufSize )
      memcpy(buf, hash->state->res, resSize);
  }
  return hash->state->resSize;
}


// Address: 0x279dfd0 | Name: _ZN3RBX6CryptoL9hmacFinalERNS0_9HmacStateE
void __fastcall RBX::Crypto::hmacFinal(RBX::Crypto::HmacState *hmac)
{
  RBX::Crypto::Hash *hash; // rbp
  RBX::Crypto::HashState *state; // rdi
  signed __int64 resSize; // rdx
  unsigned int v5; // r14d
  RBX::Crypto::Hash *v6; // rbp
  RBX::Crypto::HashState *v7; // rax
  RBX::Crypto::Hash *v8; // rbp
  RBX::Crypto::HashState *v9; // rdi
  signed __int64 v10; // rdx
  _QWORD v11[7]; // [rsp+0h] [rbp-38h] BYREF

  v11[3] = __readfsqword(0x28u);
  if ( !hmac->finalized )
  {
    hash = hmac->hash;
    state = hash->state;
    if ( !hash->state->finalized )
    {
      state->finalized = 1;
      (*((void (__fastcall **)(RBX::Crypto::HashState *))state->_vptr$HashState + 4))(state);
      state = hash->state;
    }
    resSize = state->resSize;
    if ( resSize <= 20 )
    {
      memcpy(v11, state->res, resSize);
      v5 = hash->state->resSize;
      if ( v5 <= 0x14 )
      {
        v6 = hmac->hash;
        v7 = v6->state;
        *(_WORD *)&v7->inited = 1;
        memset(v7->res, 0, v7->resSize);
        (*((void (__fastcall **)(RBX::Crypto::HashState *))v6->state->_vptr$HashState + 2))(v6->state);
        (*((void (__fastcall **)(RBX::Crypto::HashState *, uint8_t *, __int64))hmac->hash->state->_vptr$HashState + 3))(
          hmac->hash->state,
          hmac->oKey,
          64);
        (*((void (__fastcall **)(RBX::Crypto::HashState *, _QWORD *, _QWORD))hmac->hash->state->_vptr$HashState + 3))(
          hmac->hash->state,
          v11,
          v5);
        v8 = hmac->hash;
        v9 = v8->state;
        if ( !v8->state->finalized )
        {
          v9->finalized = 1;
          (*((void (__fastcall **)(RBX::Crypto::HashState *))v9->_vptr$HashState + 4))(v9);
          v9 = v8->state;
        }
        v10 = v9->resSize;
        if ( v10 <= 20 )
          memcpy(v11, v9->res, v10);
      }
    }
    hmac->finalized = 1;
  }
}


// Address: 0x279e0e0 | Name: _ZN3RBX6Crypto4Hmac6resultERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Crypto::Hmac::result(RBX::Crypto::Hmac *this, std::string *str)
{
  RBX::Crypto::hmacFinal(this->state);
  RBX::Crypto::Hash::result(this->state->hash, str);
}


// Address: 0x279e110 | Name: _ZN3RBX6Crypto4Hmac6resultEv
RBX::Crypto::Hmac *__fastcall RBX::Crypto::Hmac::result(RBX::Crypto::Hmac *this, RBX::Crypto::HmacState **a2)
{
  RBX::Crypto::Hash *hash; // rdi

  RBX::Crypto::hmacFinal(*a2);
  hash = (*a2)->hash;
  *(_OWORD *)&this->state = 0;
  *((_QWORD *)this + 2) = 0;
  RBX::Crypto::Hash::result(hash, (std::string *)this);
  return this;
}


// Address: 0x279e170 | Name: _ZN3RBX6Crypto4Hmac9resultHexERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Crypto::Hmac::resultHex(RBX::Crypto::Hmac *this, std::string *str)
{
  RBX::Crypto::Hash *hash; // rdi

  RBX::Crypto::hmacFinal(this->state);
  hash = this->state->hash;
  if ( (*(_BYTE *)str & 1) != 0 )
  {
    **((_BYTE **)str + 2) = 0;
    *((_QWORD *)str + 1) = 0;
  }
  else
  {
    *(_WORD *)str = 0;
  }
  RBX::Crypto::Hash::appendResultHex(hash, str);
}


// Address: 0x279e1c0 | Name: _ZN3RBX6Crypto4Hmac9resultHexEv
RBX::Crypto::Hmac *__fastcall RBX::Crypto::Hmac::resultHex(RBX::Crypto::Hmac *this, RBX::Crypto::HmacState **a2)
{
  RBX::Crypto::Hash *hash; // rdi

  RBX::Crypto::hmacFinal(*a2);
  hash = (*a2)->hash;
  *(_OWORD *)&this->state = 0;
  *((_QWORD *)this + 2) = 0;
  RBX::Crypto::Hash::appendResultHex(hash, (std::string *)this);
  return this;
}


// Address: 0x279e220 | Name: _ZN3RBX6Crypto4Hmac12appendResultERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Crypto::Hmac::appendResult(RBX::Crypto::Hmac *this, std::string *str)
{
  RBX::Crypto::Hash *hash; // r15
  RBX::Crypto::HashState *state; // rdi
  __int64 resSize; // r12
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  char *v7; // r14
  RBX::Crypto::HashState *v8; // rdi
  size_t v9; // rdx

  RBX::Crypto::hmacFinal(this->state);
  hash = this->state->hash;
  state = hash->state;
  if ( !hash->state->finalized )
  {
    state->finalized = 1;
    (*((void (__fastcall **)(RBX::Crypto::HashState *))state->_vptr$HashState + 4))(state);
    state = hash->state;
  }
  resSize = state->resSize;
  v5 = *(unsigned __int8 *)str;
  if ( (v5 & 1) != 0 )
    v6 = *((_QWORD *)str + 1);
  else
    v6 = v5 >> 1;
  std::string::resize(str, v6 + resSize, 0);
  if ( (*(_BYTE *)str & 1) != 0 )
    v7 = (char *)*((_QWORD *)str + 2);
  else
    v7 = (char *)str + 1;
  v8 = hash->state;
  if ( !hash->state->finalized )
  {
    v8->finalized = 1;
    (*((void (__fastcall **)(RBX::Crypto::HashState *))v8->_vptr$HashState + 4))(v8);
    v8 = hash->state;
  }
  v9 = v8->resSize;
  if ( (int)v9 <= (int)resSize )
    memcpy(&v7[v6], v8->res, v9);
}


// Address: 0x279e2d0 | Name: _ZN3RBX6Crypto4Hmac15appendResultHexERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Crypto::Hmac::appendResultHex(RBX::Crypto::Hmac *this, std::string *str)
{
  RBX::Crypto::hmacFinal(this->state);
  RBX::Crypto::Hash::appendResultHex(this->state->hash, str);
}


// Address: 0x279e300 | Name: _ZN3RBX6Crypto4HmacC2Ev
void __fastcall RBX::Crypto::Hmac::Hmac(RBX::Crypto::Hmac *this)
{
  this->state = 0;
}


// Address: 0x279e310 | Name: _ZN3RBX6Crypto7HmacMd5C2Ev
void __fastcall RBX::Crypto::HmacMd5::HmacMd5(RBX::Crypto::HmacMd5 *this)
{
  RBX::Crypto::HmacState *v1; // rbx
  char *v2; // rax

  this->state = 0;
  v1 = (RBX::Crypto::HmacState *)operator new(0x60u);
  v1->hash = (RBX::Crypto::Hash *)&v1[1];
  *(_WORD *)&v1->inited = 0;
  v1->_vptr$HmacState = (int (**)(void))off_29CACF8;
  v1[1]._vptr$HmacState = 0;
  v2 = (char *)operator new(0x88u);
  *((_QWORD *)v2 + 2) = v2 + 120;
  *((_DWORD *)v2 + 6) = 16;
  *(_QWORD *)v2 = off_29CAC48;
  v1[1]._vptr$HmacState = (int (**)(void))v2;
  *((_WORD *)v2 + 4) = 1;
  *(_OWORD *)(v2 + 120) = 0;
  MD5_Init(v2 + 28);
  this->state = v1;
}


// Address: 0x279e3e0 | Name: _ZN3RBX6Crypto8HmacSha1C2Ev
void __fastcall RBX::Crypto::HmacSha1::HmacSha1(RBX::Crypto::HmacSha1 *this)
{
  RBX::Crypto::HmacState *v1; // rbx
  char *v2; // rax

  this->state = 0;
  v1 = (RBX::Crypto::HmacState *)operator new(0x60u);
  v1->hash = (RBX::Crypto::Hash *)&v1[1];
  *(_WORD *)&v1->inited = 0;
  v1->_vptr$HmacState = (int (**)(void))off_29CAD48;
  v1[1]._vptr$HmacState = 0;
  v2 = (char *)operator new(0x90u);
  *((_QWORD *)v2 + 2) = v2 + 124;
  *((_DWORD *)v2 + 6) = 20;
  *(_QWORD *)v2 = off_29CACA8;
  v1[1]._vptr$HmacState = (int (**)(void))v2;
  *((_WORD *)v2 + 4) = 1;
  *(_OWORD *)(v2 + 124) = 0;
  *((_DWORD *)v2 + 35) = 0;
  RBX::Crypto::SHA1_Init((RBX::Crypto::SHA_CTX *)(v2 + 28));
  this->state = v1;
}


// Address: 0x279e4c0 | Name: _ZN3RBX6Crypto14computeHmacMd5ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
std::string *__fastcall RBX::Crypto::computeHmacMd5(std::string *str)
{
  RBX::Crypto::HmacState *v1; // rax
  RBX::Crypto::Hmac v3[5]; // [rsp+0h] [rbp-28h] BYREF

  v3[0].state = v1;
  RBX::Crypto::HmacMd5::HmacMd5((RBX::Crypto::HmacMd5 *)v3);
  RBX::Crypto::hmac(str, v3);
  if ( v3[0].state )
    (*((void (__fastcall **)(RBX::Crypto::HmacState *))v3[0].state->_vptr$HmacState + 1))(v3[0].state);
  return str;
}


// Address: 0x279e530 | Name: _ZN3RBX6CryptoL4hmacERNS0_4HmacERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_
std::string *__fastcall RBX::Crypto::hmac(
        std::string *str,
        RBX::Crypto::Hmac *this,
        unsigned __int8 *a3,
        unsigned __int8 *a4)
{
  const void *v4; // rax
  unsigned __int64 v5; // rbx
  unsigned __int8 *v8; // rsi
  unsigned __int64 v9; // rdx

  v4 = a4 + 1;
  v5 = (unsigned __int64)*a4 >> 1;
  if ( (*a4 & 1) != 0 )
    v4 = (const void *)*((_QWORD *)a4 + 2);
  if ( (*a4 & 1) != 0 )
    LODWORD(v5) = *((_DWORD *)a4 + 2);
  RBX::Crypto::Hmac::init(this, v4, v5);
  v8 = a3 + 1;
  v9 = (unsigned __int64)*a3 >> 1;
  if ( (*a3 & 1) != 0 )
  {
    v8 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
    v9 = *((unsigned int *)a3 + 2);
  }
  (*((void (__fastcall **)(RBX::Crypto::HashState *, unsigned __int8 *, unsigned __int64))this->state->hash->state->_vptr$HashState
   + 3))(
    this->state->hash->state,
    v8,
    v9);
  *(_OWORD *)str = 0;
  *((_QWORD *)str + 2) = 0;
  RBX::Crypto::hmacFinal(this->state);
  RBX::Crypto::Hash::result(this->state->hash, str);
  return str;
}


// Address: 0x279e5f0 | Name: _ZN3RBX6Crypto17computeHmacMd5HexERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
std::string *__fastcall RBX::Crypto::computeHmacMd5Hex(std::string *str)
{
  RBX::Crypto::HmacState *v1; // rax
  RBX::Crypto::Hmac v3[5]; // [rsp+0h] [rbp-28h] BYREF

  v3[0].state = v1;
  RBX::Crypto::HmacMd5::HmacMd5((RBX::Crypto::HmacMd5 *)v3);
  RBX::Crypto::hmacHex(str, v3);
  if ( v3[0].state )
    (*((void (__fastcall **)(RBX::Crypto::HmacState *))v3[0].state->_vptr$HmacState + 1))(v3[0].state);
  return str;
}


// Address: 0x279e660 | Name: _ZN3RBX6CryptoL7hmacHexERNS0_4HmacERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_
std::string *__fastcall RBX::Crypto::hmacHex(
        std::string *str,
        RBX::Crypto::Hmac *this,
        unsigned __int8 *a3,
        unsigned __int8 *a4)
{
  const void *v4; // rax
  unsigned __int64 v5; // rbx
  unsigned __int8 *v9; // rsi
  unsigned __int64 v10; // rdx
  RBX::Crypto::Hash *hash; // rdi

  v4 = a4 + 1;
  v5 = (unsigned __int64)*a4 >> 1;
  if ( (*a4 & 1) != 0 )
    v4 = (const void *)*((_QWORD *)a4 + 2);
  if ( (*a4 & 1) != 0 )
    LODWORD(v5) = *((_DWORD *)a4 + 2);
  RBX::Crypto::Hmac::init(this, v4, v5);
  v9 = a3 + 1;
  v10 = (unsigned __int64)*a3 >> 1;
  if ( (*a3 & 1) != 0 )
  {
    v9 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
    v10 = *((unsigned int *)a3 + 2);
  }
  (*((void (__fastcall **)(RBX::Crypto::HashState *, unsigned __int8 *, unsigned __int64))this->state->hash->state->_vptr$HashState
   + 3))(
    this->state->hash->state,
    v9,
    v10);
  *(_OWORD *)str = 0;
  *((_QWORD *)str + 2) = 0;
  RBX::Crypto::hmacFinal(this->state);
  hash = this->state->hash;
  *(_WORD *)str = 0;
  RBX::Crypto::Hash::appendResultHex(hash, str);
  return str;
}


// Address: 0x279e720 | Name: _ZN3RBX6Crypto15computeHmacSha1ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
std::string *__fastcall RBX::Crypto::computeHmacSha1(std::string *str, unsigned __int8 *a2, unsigned __int8 *a3)
{
  RBX::Crypto::HmacState *v3; // rax
  RBX::Crypto::Hmac v6[5]; // [rsp+0h] [rbp-28h] BYREF

  v6[0].state = v3;
  RBX::Crypto::HmacSha1::HmacSha1((RBX::Crypto::HmacSha1 *)v6);
  RBX::Crypto::hmac(str, v6, a2, a3);
  if ( v6[0].state )
    (*((void (__fastcall **)(RBX::Crypto::HmacState *))v6[0].state->_vptr$HmacState + 1))(v6[0].state);
  return str;
}


// Address: 0x279e790 | Name: _ZN3RBX6Crypto4HmacD2Ev
void __fastcall RBX::Crypto::Hmac::~Hmac(RBX::Crypto::Hmac *this)
{
  RBX::Crypto::HmacState *state; // rdi

  state = this->state;
  if ( state )
    (*((void (__fastcall **)(RBX::Crypto::HmacState *))state->_vptr$HmacState + 1))(state);
}


// Address: 0x279e7a0 | Name: _ZN3RBX6Crypto18computeHmacSha1HexERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
std::string *__fastcall RBX::Crypto::computeHmacSha1Hex(std::string *str, unsigned __int8 *a2, unsigned __int8 *a3)
{
  RBX::Crypto::HmacState *v3; // rax
  RBX::Crypto::Hmac v6[5]; // [rsp+0h] [rbp-28h] BYREF

  v6[0].state = v3;
  RBX::Crypto::HmacSha1::HmacSha1((RBX::Crypto::HmacSha1 *)v6);
  RBX::Crypto::hmacHex(str, v6, a2, a3);
  if ( v6[0].state )
    (*((void (__fastcall **)(RBX::Crypto::HmacState *))v6[0].state->_vptr$HmacState + 1))(v6[0].state);
  return str;
}


// Address: 0x279e810 | Name: _ZN3RBX6Crypto5rot13ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Crypto::rot13(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rax
  bool v3; // bl
  const unsigned __int16 **v4; // r15
  unsigned __int64 v5; // r12
  unsigned __int8 *v6; // rax
  __int64 v7; // rbx
  int v8; // ecx
  char v9; // al
  unsigned __int64 v10; // rax
  __int128 v12; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v2 = *a2;
  v3 = (v2 & 1) == 0;
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
      return a1;
  }
  else if ( !(v2 >> 1) )
  {
    return a1;
  }
  v4 = __ctype_b_loc();
  v5 = 0;
  do
  {
    while ( 1 )
    {
      v6 = a2 + 1;
      if ( !v3 )
        v6 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
      v7 = (char)v6[v5];
      if ( ((*v4)[v7] & 0x400) != 0 )
      {
        v8 = (char)v6[v5];
        if ( (unsigned int)(v7 + 128) <= 0x17F )
          v8 = (*__ctype_tolower_loc())[v7];
        v9 = 13;
        if ( v8 >= 110 )
          v9 = -13;
        v12 = 0;
        ptr = 0;
        *(_WORD *)((char *)&v12 + 1) = (unsigned __int8)(v7 + v9);
        std::string::append(a1, (char *)&v12 + 1, 1);
      }
      else
      {
        std::string::append(a1, 1, (unsigned int)v7);
      }
      ++v5;
      v10 = *a2;
      v3 = (v10 & 1) == 0;
      if ( (v10 & 1) == 0 )
        break;
      if ( v5 >= *((_QWORD *)a2 + 1) )
        return a1;
    }
  }
  while ( v5 < v10 >> 1 );
  return a1;
}


// Address: 0x279e990 | Name: _ZN3RBX8Security7sha1HexEPKvi
RBX::Security *__fastcall RBX::Security::sha1Hex(RBX::Security *this, const void *a2, int a3)
{
  unsigned __int8 v5; // [rsp+0h] [rbp-C8h] BYREF
  __int128 v6; // [rsp+1h] [rbp-C7h]
  _BYTE v7[7]; // [rsp+11h] [rbp-B7h]
  RBX::Crypto::SHA_CTX c; // [rsp+20h] [rbp-A8h] BYREF
  unsigned __int8 md[16]; // [rsp+80h] [rbp-48h] BYREF
  int v10; // [rsp+90h] [rbp-38h]
  unsigned __int64 v11; // [rsp+A0h] [rbp-28h]

  v11 = __readfsqword(0x28u);
  RBX::Crypto::SHA1_Init(&c);
  RBX::Crypto::SHA1_Update(&c, a2, a3);
  RBX::Crypto::SHA1_Final(md, &c);
  *(_DWORD *)&v7[3] = 0;
  v5 = 40;
  v6 = *(_OWORD *)md;
  *(_DWORD *)v7 = v10;
  RBX::Crypto::convertToHex((__int64)this, &v5, 1);
  return this;
}


// Address: 0x279ea60 | Name: _ZN3RBX6Crypto12HashStateMd5D2Ev
void __fastcall RBX::Crypto::HashStateMd5::~HashStateMd5(RBX::Crypto::HashStateMd5 *this)
{
  *(_OWORD *)&this->md5ctx.data[13] = 0;
  *(_OWORD *)&this->md5ctx.data[10] = 0;
  *(_OWORD *)&this->md5ctx.data[6] = 0;
  *(_OWORD *)&this->md5ctx.data[2] = 0;
  *(_OWORD *)&this->md5ctx.Nl = 0;
  *(_OWORD *)&this->md5ctx.A = 0;
  this->_vptr$HashState = (int (**)(void))&off_29CAC10;
  memset(this->res, 0, this->resSize);
}


// Address: 0x279eaa0 | Name: _ZN3RBX6Crypto12HashStateMd5D0Ev
void __fastcall RBX::Crypto::HashStateMd5::~HashStateMd5(RBX::Crypto::HashStateMd5 *this)
{
  *(_OWORD *)&this->md5ctx.data[13] = 0;
  *(_OWORD *)&this->md5ctx.data[10] = 0;
  *(_OWORD *)&this->md5ctx.data[6] = 0;
  *(_OWORD *)&this->md5ctx.data[2] = 0;
  *(_OWORD *)&this->md5ctx.Nl = 0;
  *(_OWORD *)&this->md5ctx.A = 0;
  this->_vptr$HashState = (int (**)(void))&off_29CAC10;
  memset(this->res, 0, this->resSize);
  operator delete(this);
}


// Address: 0x279eaf0 | Name: _ZN3RBX6Crypto13HashStateSha1D2Ev
void __fastcall RBX::Crypto::HashStateSha1::~HashStateSha1(RBX::Crypto::HashStateSha1 *this)
{
  *(_OWORD *)&this->sha1ctx.data[13] = 0;
  *(_OWORD *)&this->sha1ctx.data[9] = 0;
  *(_OWORD *)&this->sha1ctx.data[5] = 0;
  *(_OWORD *)&this->sha1ctx.data[1] = 0;
  *(_OWORD *)&this->sha1ctx.h4 = 0;
  *(_OWORD *)&this->sha1ctx.h0 = 0;
  this->_vptr$HashState = (int (**)(void))&off_29CAC10;
  memset(this->res, 0, this->resSize);
}


// Address: 0x279eb30 | Name: _ZN3RBX6Crypto13HashStateSha1D0Ev
void __fastcall RBX::Crypto::HashStateSha1::~HashStateSha1(RBX::Crypto::HashStateSha1 *this)
{
  *(_OWORD *)&this->sha1ctx.data[13] = 0;
  *(_OWORD *)&this->sha1ctx.data[9] = 0;
  *(_OWORD *)&this->sha1ctx.data[5] = 0;
  *(_OWORD *)&this->sha1ctx.data[1] = 0;
  *(_OWORD *)&this->sha1ctx.h4 = 0;
  *(_OWORD *)&this->sha1ctx.h0 = 0;
  this->_vptr$HashState = (int (**)(void))&off_29CAC10;
  memset(this->res, 0, this->resSize);
  operator delete(this);
}


// Address: 0x279eb80 | Name: _ZN3RBX6Crypto12HmacStateMd5D2Ev
void __fastcall RBX::Crypto::HmacStateMd5::~HmacStateMd5(RBX::Crypto::HmacStateMd5 *this)
{
  RBX::Crypto::HashState *state; // rdi

  this->_vptr$HmacState = (int (**)(void))off_29CACF8;
  state = this->md5.state;
  if ( state )
    (*((void (__fastcall **)(RBX::Crypto::HashState *))state->_vptr$HashState + 1))(state);
}


// Address: 0x279eba0 | Name: _ZN3RBX6Crypto12HmacStateMd5D0Ev
void __fastcall RBX::Crypto::HmacStateMd5::~HmacStateMd5(RBX::Crypto::HmacStateMd5 *this)
{
  RBX::Crypto::HashState *state; // rdi

  this->_vptr$HmacState = (int (**)(void))off_29CACF8;
  state = this->md5.state;
  if ( state )
    (*((void (__fastcall **)(RBX::Crypto::HashState *))state->_vptr$HashState + 1))(state);
  operator delete(this);
}


// Address: 0x279ebd0 | Name: _ZN3RBX6Crypto13HmacStateSha1D2Ev
void __fastcall RBX::Crypto::HmacStateSha1::~HmacStateSha1(RBX::Crypto::HmacStateSha1 *this)
{
  RBX::Crypto::HashState *state; // rdi

  this->_vptr$HmacState = (int (**)(void))off_29CAD48;
  state = this->sha1.state;
  if ( state )
    (*((void (__fastcall **)(RBX::Crypto::HashState *))state->_vptr$HashState + 1))(state);
}


// Address: 0x279ebf0 | Name: _ZN3RBX6Crypto13HmacStateSha1D0Ev
void __fastcall RBX::Crypto::HmacStateSha1::~HmacStateSha1(RBX::Crypto::HmacStateSha1 *this)
{
  RBX::Crypto::HashState *state; // rdi

  this->_vptr$HmacState = (int (**)(void))off_29CAD48;
  state = this->sha1.state;
  if ( state )
    (*((void (__fastcall **)(RBX::Crypto::HashState *))state->_vptr$HashState + 1))(state);
  operator delete(this);
}


