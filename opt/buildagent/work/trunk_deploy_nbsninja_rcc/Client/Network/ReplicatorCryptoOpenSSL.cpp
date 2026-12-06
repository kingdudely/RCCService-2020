// Address: 0xfaab50 | Name: _ZN3RBX8Security29ReplicatorCryptoSystemOpenSSLC2Ev
void __fastcall RBX::Security::ReplicatorCryptoSystemOpenSSL::ReplicatorCryptoSystemOpenSSL(
        RBX::Security::ReplicatorCryptoSystemOpenSSL *this)
{
  EVP_PKEY_CTX *v1; // rax

  this->boost::enable_shared_from_this<RBX::Security::ReplicatorCryptoSystem> = 0;
  this->_vptr$ReplicatorCryptoSystem = (int (**)(void))off_28875C0;
  boost::mutex::mutex(&this->mtx);
  this->errState = 0;
  this->cipherCtx = (EVP_CIPHER_CTX *)EVP_CIPHER_CTX_new();
  this->bigNumCtx = (BN_CTX *)BN_CTX_new();
  this->msgDigCtx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  v1 = (EVP_PKEY_CTX *)EVP_PKEY_CTX_new_id(1034, 0);
  this->pubKeyCtx = v1;
  if ( !this->cipherCtx || !this->bigNumCtx || !v1 || !this->msgDigCtx || (int)EVP_PKEY_keygen_init(v1) < 0 )
    this->errState = 1;
}


// Address: 0xfaac20 | Name: _ZN3RBX8Security29ReplicatorCryptoSystemOpenSSLD2Ev
void __fastcall RBX::Security::ReplicatorCryptoSystemOpenSSL::~ReplicatorCryptoSystemOpenSSL(
        RBX::Security::ReplicatorCryptoSystemOpenSSL *this)
{
  EVP_CIPHER_CTX *cipherCtx; // rdi
  BN_CTX *bigNumCtx; // rdi
  EVP_PKEY_CTX *pubKeyCtx; // rdi
  EVP_MD_CTX *msgDigCtx; // rdi
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$ReplicatorCryptoSystem = (int (**)(void))off_28875C0;
  cipherCtx = this->cipherCtx;
  if ( cipherCtx )
    EVP_CIPHER_CTX_free(cipherCtx);
  bigNumCtx = this->bigNumCtx;
  if ( bigNumCtx )
    BN_CTX_free(bigNumCtx);
  pubKeyCtx = this->pubKeyCtx;
  if ( pubKeyCtx )
    EVP_PKEY_CTX_free(pubKeyCtx);
  msgDigCtx = this->msgDigCtx;
  if ( msgDigCtx )
    EVP_MD_CTX_free(msgDigCtx);
  while ( pthread_mutex_destroy(&this->mtx.m) == 4 )
    ;
  pi = this->weak_this_.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xfaacc0 | Name: _ZN3RBX8Security29ReplicatorCryptoSystemOpenSSLD0Ev
void __fastcall RBX::Security::ReplicatorCryptoSystemOpenSSL::~ReplicatorCryptoSystemOpenSSL(
        RBX::Security::ReplicatorCryptoSystemOpenSSL *this)
{
  RBX::Security::ReplicatorCryptoSystemOpenSSL::~ReplicatorCryptoSystemOpenSSL(this);
  operator delete(this);
}


// Address: 0xfaace0 | Name: _ZN3RBX8Security30ReplicatorCryptoContextOpenSSLC2EN5boost10shared_ptrINS0_29ReplicatorCryptoSystemOpenSSLEEEPKNSt3__16vectorIhNS6_9allocatorIhEEEE
void __fastcall RBX::Security::ReplicatorCryptoContextOpenSSL::ReplicatorCryptoContextOpenSSL(
        RBX::Security::ReplicatorCryptoContextOpenSSL *this,
        boost::shared_ptr<RBX::Security::ReplicatorCryptoSystemOpenSSL> system,
        const std::vector<unsigned char> *privateKey)
{
  boost::weak_ptr<RBX::Security::ReplicatorCryptoSystem>::element_type *px; // rax
  EVP_PKEY *v4; // rax

  *(_QWORD *)this = off_28875E8;
  *((_QWORD *)this + 1) = system.px->_vptr$ReplicatorCryptoSystem;
  px = system.px->weak_this_.px;
  *((_QWORD *)this + 2) = px;
  if ( px )
    _InterlockedAdd((volatile signed __int32 *)&px->weak_this_.px + 1, 1u);
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 7) = 0;
  if ( system.pn.pi_ )
  {
    *((_QWORD *)this + 4) = EVP_PKEY_new_raw_private_key(
                              1034,
                              0,
                              system.pn.pi_->_vptr$sp_counted_base,
                              *(_QWORD *)&system.pn.pi_->use_count_
                            - (unsigned __int64)system.pn.pi_->_vptr$sp_counted_base);
  }
  else
  {
    v4 = (EVP_PKEY *)EVP_PKEY_new(this, system.px, 0, privateKey);
    *((_QWORD *)this + 4) = v4;
    RBX::Security::ReplicatorCryptoSystemOpenSSL::generateKey(
      (RBX::Security::ReplicatorCryptoSystemOpenSSL *)system.px->_vptr$ReplicatorCryptoSystem,
      v4);
  }
}


// Address: 0xfaada0 | Name: _ZN3RBX8Security29ReplicatorCryptoSystemOpenSSL11generateKeyEP11evp_pkey_st
int __fastcall RBX::Security::ReplicatorCryptoSystemOpenSSL::generateKey(
        RBX::Security::ReplicatorCryptoSystemOpenSSL *this,
        EVP_PKEY *key)
{
  int v2; // ebp
  boost::unique_lock<boost::mutex> v4; // [rsp+0h] [rbp-28h] BYREF
  EVP_PKEY *v5; // [rsp+10h] [rbp-18h] BYREF

  v5 = key;
  v2 = 0;
  if ( !this->errState )
  {
    v4.m = &this->mtx;
    v4.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v4);
    v2 = EVP_PKEY_keygen(this->pubKeyCtx, &v5);
    if ( v4.is_locked )
      boost::mutex::unlock(v4.m);
  }
  return v2;
}


// Address: 0xfaae20 | Name: _ZN3RBX8Security30ReplicatorCryptoContextOpenSSLD2Ev
void __fastcall RBX::Security::ReplicatorCryptoContextOpenSSL::~ReplicatorCryptoContextOpenSSL(
        RBX::Security::ReplicatorCryptoContextOpenSSL *this)
{
  __int64 v2; // rdi
  void *v3; // rdi
  volatile signed __int32 *v4; // rdi

  *(_QWORD *)this = off_28875E8;
  v2 = *((_QWORD *)this + 4);
  if ( v2 )
    EVP_PKEY_free(v2);
  v3 = (void *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    *((_QWORD *)this + 6) = v3;
    operator delete(v3);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0xfaaea0 | Name: _ZN3RBX8Security30ReplicatorCryptoContextOpenSSLD0Ev
void __fastcall RBX::Security::ReplicatorCryptoContextOpenSSL::~ReplicatorCryptoContextOpenSSL(
        RBX::Security::ReplicatorCryptoContextOpenSSL *this)
{
  RBX::Security::ReplicatorCryptoContextOpenSSL::~ReplicatorCryptoContextOpenSSL(this);
  operator delete(this);
}


// Address: 0xfaaec0 | Name: _ZN3RBX8Security29ReplicatorCryptoSystemOpenSSL17makeCryptoContextEPKNSt3__16vectorIhNS2_9allocatorIhEEEE
_OWORD *__fastcall RBX::Security::ReplicatorCryptoSystemOpenSSL::makeCryptoContext(
        _OWORD *a1,
        RBX::Security::ReplicatorCryptoSystemOpenSSL *this,
        const std::vector<unsigned char> *privateKey)
{
  __int128 v3; // xmm0
  RBX::Security::ReplicatorCryptoContextOpenSSL *v5; // r15
  const std::vector<unsigned char> *v6; // rcx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Security::ReplicatorCryptoSystemOpenSSL> system; // [rsp+10h] [rbp-38h] BYREF

  if ( this->errState )
  {
    v3 = 0;
  }
  else
  {
    v5 = (RBX::Security::ReplicatorCryptoContextOpenSSL *)operator new(0x40u);
    RBX::shared_from<RBX::Security::ReplicatorCryptoSystemOpenSSL>(this);
    RBX::Security::ReplicatorCryptoContextOpenSSL::ReplicatorCryptoContextOpenSSL(
      v5,
      (boost::shared_ptr<RBX::Security::ReplicatorCryptoSystemOpenSSL>)__PAIR128__(
                                                                         (unsigned __int64)privateKey,
                                                                         &system),
      v6);
    pn[0].pi_ = (boost::detail::sp_counted_base *)v5;
    pn[1].pi_ = 0;
    boost::detail::sp_pointer_construct<RBX::Security::ReplicatorCryptoContext,RBX::Security::ReplicatorCryptoContextOpenSSL>(
      (boost::shared_ptr<RBX::Security::ReplicatorCryptoContext> *)pn,
      v5,
      &pn[1]);
    pi = system.pn.pi_;
    if ( system.pn.pi_ )
    {
      if ( !_InterlockedSub(&system.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v3 = *(_OWORD *)&pn[0].pi_;
  }
  *a1 = v3;
  return a1;
}


// Address: 0xfab000 | Name: _ZN3RBX8Security30ReplicatorCryptoContextOpenSSL12getPublicKeyERNSt3__16vectorIhNS2_9allocatorIhEEEE
int __fastcall RBX::Security::ReplicatorCryptoContextOpenSSL::getPublicKey(
        RBX::Security::ReplicatorCryptoContextOpenSSL *this,
        std::vector<unsigned char> *pubKeyBuf)
{
  int v3; // ebx
  __int64 v4; // rsi
  unsigned __int64 v5; // rdx
  _QWORD v7[4]; // [rsp+8h] [rbp-20h] BYREF

  v7[0] = 0;
  v3 = 0;
  if ( (unsigned int)EVP_PKEY_get_raw_public_key(*((_QWORD *)this + 4), 0, v7) )
  {
    v4 = *(_QWORD *)pubKeyBuf;
    v5 = *((_QWORD *)pubKeyBuf + 1) - *(_QWORD *)pubKeyBuf;
    if ( v7[0] <= v5 )
    {
      if ( v7[0] < v5 )
        *((_QWORD *)pubKeyBuf + 1) = v4 + v7[0];
    }
    else
    {
      std::vector<unsigned char>::__append(pubKeyBuf, v7[0] - v5);
      v4 = *(_QWORD *)pubKeyBuf;
    }
    return EVP_PKEY_get_raw_public_key(*((_QWORD *)this + 4), v4, v7);
  }
  return v3;
}


// Address: 0xfab080 | Name: _ZN3RBX8Security30ReplicatorCryptoContextOpenSSL13getPrivateKeyERNSt3__16vectorIhNS2_9allocatorIhEEEE
int __fastcall RBX::Security::ReplicatorCryptoContextOpenSSL::getPrivateKey(
        RBX::Security::ReplicatorCryptoContextOpenSSL *this,
        std::vector<unsigned char> *priKeyBuf)
{
  int v3; // ebx
  __int64 v4; // rsi
  unsigned __int64 v5; // rdx
  _QWORD v7[4]; // [rsp+8h] [rbp-20h] BYREF

  v7[0] = 0;
  v3 = 0;
  if ( (unsigned int)EVP_PKEY_get_raw_private_key(*((_QWORD *)this + 4), 0, v7) )
  {
    v4 = *(_QWORD *)priKeyBuf;
    v5 = *((_QWORD *)priKeyBuf + 1) - *(_QWORD *)priKeyBuf;
    if ( v7[0] <= v5 )
    {
      if ( v7[0] < v5 )
        *((_QWORD *)priKeyBuf + 1) = v4 + v7[0];
    }
    else
    {
      std::vector<unsigned char>::__append(priKeyBuf, v7[0] - v5);
      v4 = *(_QWORD *)priKeyBuf;
    }
    return EVP_PKEY_get_raw_private_key(*((_QWORD *)this + 4), v4, v7);
  }
  return v3;
}


// Address: 0xfab100 | Name: _ZN3RBX8Security30ReplicatorCryptoContextOpenSSL21initSecretFromPeerKeyERKNSt3__16vectorIhNS2_9allocatorIhEEEE
int __fastcall RBX::Security::ReplicatorCryptoContextOpenSSL::initSecretFromPeerKey(
        RBX::Security::ReplicatorCryptoContextOpenSSL *this,
        const std::vector<unsigned char> *peerKeyBuf)
{
  int inited; // ebp
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  RBX::Security::ReplicatorCryptoSystemOpenSSL *v7; // rdi
  char v8; // r14

  inited = 0;
  if ( *((_QWORD *)this + 4) )
  {
    v4 = (volatile signed __int32 *)*((_QWORD *)this + 2);
    if ( v4 )
    {
      v5 = *((_DWORD *)v4 + 2);
      do
      {
        if ( !v5 )
          return 0;
        v6 = v5;
        v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
      }
      while ( v6 != v5 );
      v7 = (RBX::Security::ReplicatorCryptoSystemOpenSSL *)*((_QWORD *)this + 1);
      if ( v7 )
      {
        inited = RBX::Security::ReplicatorCryptoSystemOpenSSL::initSecretFromPeerKey(
                   v7,
                   peerKeyBuf,
                   *((EVP_PKEY **)this + 4),
                   (RBX::Security::ReplicatorCryptoContextOpenSSL *)((char *)this + 40));
        v8 = 0;
        if ( _InterlockedSub(v4 + 2, 1u) )
          goto LABEL_12;
      }
      else
      {
        v8 = 1;
        if ( _InterlockedSub(v4 + 2, 1u) )
          goto LABEL_12;
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
LABEL_12:
      if ( !v8 )
        return inited;
    }
    return 0;
  }
  return inited;
}


// Address: 0xfab1c0 | Name: _ZN3RBX8Security29ReplicatorCryptoSystemOpenSSL21initSecretFromPeerKeyERKNSt3__16vectorIhNS2_9allocatorIhEEEEP11evp_pkey_stRS6_
int __fastcall RBX::Security::ReplicatorCryptoSystemOpenSSL::initSecretFromPeerKey(
        RBX::Security::ReplicatorCryptoSystemOpenSSL *this,
        const std::vector<unsigned char> *peerKeyBuf,
        EVP_PKEY *priPkey,
        std::vector<unsigned char> *outSecret)
{
  int v4; // r13d
  __int64 v7; // r15
  __int64 v8; // rbx
  __int64 v9; // rsi
  int v10; // ebp
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rax
  size_t v14; // rdx
  char *v15; // rdi
  unsigned __int64 v16; // rax
  _DWORD n[5]; // [rsp+Ch] [rbp-6Ch] BYREF
  __int64 v19; // [rsp+20h] [rbp-58h]
  unsigned __int64 v20; // [rsp+30h] [rbp-48h] BYREF
  boost::unique_lock<boost::mutex> v21; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  if ( this->errState )
    return v4;
  v21.m = &this->mtx;
  v21.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v21);
  v20 = 0;
  *(_OWORD *)&n[1] = 0;
  v19 = 0;
  v7 = EVP_PKEY_new_raw_public_key(1034, 0, *(_QWORD *)peerKeyBuf, *((_QWORD *)peerKeyBuf + 1) - *(_QWORD *)peerKeyBuf);
  v8 = EVP_PKEY_CTX_new(priPkey, 0);
  if ( (unsigned int)EVP_PKEY_derive_init(v8) == 1 )
  {
    if ( (unsigned int)EVP_PKEY_derive_set_peer(v8, v7) == 1 )
    {
      if ( (unsigned int)EVP_PKEY_derive(v8, 0, &v20) == 1 )
      {
        v9 = *(_QWORD *)&n[1];
        if ( v20 <= *(_QWORD *)&n[3] - *(_QWORD *)&n[1] )
        {
          if ( v20 < *(_QWORD *)&n[3] - *(_QWORD *)&n[1] )
            *(_QWORD *)&n[3] = *(_QWORD *)&n[1] + v20;
        }
        else
        {
          std::vector<unsigned char>::__append(
            (std::vector<unsigned char> *)&n[1],
            v20 - (*(_QWORD *)&n[3] - *(_QWORD *)&n[1]));
          v9 = *(_QWORD *)&n[1];
        }
        v10 = EVP_PKEY_derive(v8, v9, &v20);
        if ( v8 )
          EVP_PKEY_CTX_free(v8);
        if ( v7 )
          EVP_PKEY_free(v7);
        v4 = 0;
        if ( v10 == 1 )
        {
          v11 = EVP_blake2b512();
          v4 = 0;
          if ( (unsigned int)EVP_DigestInit_ex(this->msgDigCtx, v11, 0) == 1
            && (unsigned int)EVP_DigestUpdate(this->msgDigCtx, *(_QWORD *)&n[1], *(_QWORD *)&n[3] - *(_QWORD *)&n[1]) == 1 )
          {
            n[0] = 0;
            memset(*(void **)&n[1], 0, *(_QWORD *)&n[3] - *(_QWORD *)&n[1]);
            v12 = *(_QWORD *)&n[1];
            v13 = *(_QWORD *)&n[3] - *(_QWORD *)&n[1];
            if ( *(_QWORD *)&n[3] - *(_QWORD *)&n[1] > 0x3Fu )
            {
              if ( v13 != 64 )
                *(_QWORD *)&n[3] = *(_QWORD *)&n[1] + 64LL;
            }
            else
            {
              std::vector<unsigned char>::__append((std::vector<unsigned char> *)&n[1], 64 - v13);
              v12 = *(_QWORD *)&n[1];
            }
            v4 = 0;
            if ( (unsigned int)EVP_DigestFinal_ex(this->msgDigCtx, v12, n) == 1 )
            {
              v14 = n[0];
              v15 = *(char **)outSecret;
              v16 = *((_QWORD *)outSecret + 1) - *(_QWORD *)outSecret;
              if ( v16 >= n[0] )
              {
                if ( v16 > n[0] )
                  *((_QWORD *)outSecret + 1) = &v15[n[0]];
              }
              else
              {
                std::vector<unsigned char>::__append(outSecret, n[0] - v16);
                v15 = *(char **)outSecret;
                v14 = n[0];
              }
              memcpy(v15, *(const void **)&n[1], v14);
              memset(*(void **)&n[1], 0, *(_QWORD *)&n[3] - *(_QWORD *)&n[1]);
              v4 = 1;
            }
          }
        }
      }
      else
      {
        if ( v8 )
          EVP_PKEY_CTX_free(v8);
        v4 = 0;
        if ( v7 )
          EVP_PKEY_free(v7);
      }
      goto LABEL_38;
    }
    if ( v8 )
      EVP_PKEY_CTX_free(v8);
    v4 = 0;
    if ( !v7 )
      goto LABEL_38;
  }
  else
  {
    if ( v8 )
      EVP_PKEY_CTX_free(v8);
    v4 = 0;
    if ( !v7 )
      goto LABEL_38;
  }
  EVP_PKEY_free(v7);
LABEL_38:
  if ( *(_QWORD *)&n[1] )
  {
    *(_QWORD *)&n[3] = *(_QWORD *)&n[1];
    operator delete(*(void **)&n[1]);
  }
  if ( v21.is_locked )
    boost::mutex::unlock(v21.m);
  return v4;
}


// Address: 0xfab560 | Name: _ZN3RBX8Security30ReplicatorCryptoContextOpenSSL14taggedDataSizeEm
size_t __fastcall RBX::Security::ReplicatorCryptoContextOpenSSL::taggedDataSize(
        RBX::Security::ReplicatorCryptoContextOpenSSL *this,
        size_t inputSize)
{
  return inputSize + 28;
}


// Address: 0xfab570 | Name: _ZN3RBX8Security30ReplicatorCryptoContextOpenSSL10getTagDataEPhmPKhm
int __fastcall RBX::Security::ReplicatorCryptoContextOpenSSL::getTagData(
        RBX::Security::ReplicatorCryptoContextOpenSSL *this,
        uint8_t *tagData,
        size_t tagSize,
        const uint8_t *inData,
        size_t inSize)
{
  volatile signed __int32 *v5; // rbx
  int v6; // ebp
  const uint8_t *v7; // r9
  uint8_t *v8; // rcx
  signed __int32 v9; // eax
  __int64 v10; // rdx
  signed __int32 v11; // ett
  RBX::Security::ReplicatorCryptoSystemOpenSSL *v12; // rax
  __int64 v13; // rdx
  uint8_t nonce[8]; // [rsp+10h] [rbp-28h] BYREF
  int v16; // [rsp+18h] [rbp-20h]
  unsigned __int64 v17; // [rsp+20h] [rbp-18h]

  v17 = __readfsqword(0x28u);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  v6 = 0;
  if ( v5 )
  {
    v7 = inData;
    v8 = tagData;
    v9 = *((_DWORD *)v5 + 2);
    while ( v9 )
    {
      v10 = (unsigned int)(v9 + 1);
      v11 = v9;
      v9 = _InterlockedCompareExchange(v5 + 2, v10, v9);
      if ( v11 == v9 )
      {
        v12 = (RBX::Security::ReplicatorCryptoSystemOpenSSL *)*((_QWORD *)this + 1);
        v6 = 0;
        if ( v12 )
        {
          tagData = (uint8_t *)*((_QWORD *)this + 5);
          if ( tagData != *((uint8_t **)this + 6) )
          {
            v16 = *((_DWORD *)tagData + 2);
            *(_QWORD *)nonce = *(_QWORD *)tagData;
            v13 = *((_QWORD *)this + 3);
            *((_QWORD *)this + 3) = v13 + 1;
            *(_QWORD *)nonce += v13;
            v6 = RBX::Security::ReplicatorCryptoSystemOpenSSL::getTagData(v12, tagData, nonce, v8, inSize, v7, inSize);
          }
        }
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, uint8_t *, __int64, uint8_t *, size_t, const uint8_t *))(*(_QWORD *)v5 + 16LL))(
            v5,
            tagData,
            v10,
            v8,
            inSize,
            v7);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
        return v6;
      }
    }
  }
  return v6;
}


// Address: 0xfab670 | Name: _ZN3RBX8Security29ReplicatorCryptoSystemOpenSSL10getTagDataEPKhS3_PhmS3_m
__int64 __fastcall RBX::Security::ReplicatorCryptoSystemOpenSSL::getTagData(
        RBX::Security::ReplicatorCryptoSystemOpenSSL *this,
        const uint8_t *key,
        const uint8_t *nonce,
        uint8_t *tagData,
        size_t tagSize,
        const uint8_t *inData,
        size_t inSize)
{
  unsigned int v7; // r15d
  EVP_CIPHER_CTX *cipherCtx; // r12
  __int64 v11; // rax
  int v13; // [rsp+Ch] [rbp-4Ch] BYREF
  boost::unique_lock<boost::mutex> v14; // [rsp+10h] [rbp-48h] BYREF
  const uint8_t *v15; // [rsp+20h] [rbp-38h]

  v7 = 0;
  if ( !this->errState )
  {
    v15 = inData;
    v14.m = &this->mtx;
    v14.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v14);
    *((_DWORD *)tagData + 2) = *((_DWORD *)nonce + 2);
    *(_QWORD *)tagData = *(_QWORD *)nonce;
    cipherCtx = this->cipherCtx;
    v11 = EVP_chacha20_poly1305();
    v7 = 0;
    if ( (unsigned int)EVP_EncryptInit_ex(cipherCtx, v11, 0, key, nonce) == 1 )
    {
      v13 = 0;
      v7 = 0;
      if ( (unsigned int)EVP_EncryptUpdate(this->cipherCtx, 0, &v13, v15, inSize) == 1 )
      {
        v7 = 0;
        if ( (unsigned int)EVP_EncryptFinal_ex(this->cipherCtx, 0, &v13) == 1 )
          v7 = EVP_CIPHER_CTX_ctrl(this->cipherCtx, 16, 16, tagData + 12);
      }
    }
    if ( v14.is_locked )
      boost::mutex::unlock(v14.m);
  }
  return v7;
}


// Address: 0xfab7a0 | Name: _ZN3RBX8Security30ReplicatorCryptoContextOpenSSL16detaggedDataSizeEm
size_t __fastcall RBX::Security::ReplicatorCryptoContextOpenSSL::detaggedDataSize(
        RBX::Security::ReplicatorCryptoContextOpenSSL *this,
        size_t inputSize)
{
  return inputSize - 28;
}


// Address: 0xfab7b0 | Name: _ZN3RBX8Security30ReplicatorCryptoContextOpenSSL8checkTagEPKhmS3_m
bool __fastcall RBX::Security::ReplicatorCryptoContextOpenSSL::checkTag(
        RBX::Security::ReplicatorCryptoContextOpenSSL *this,
        const uint8_t *tagData,
        size_t tagSize,
        const uint8_t *inData,
        size_t inSize)
{
  volatile signed __int32 *v5; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  const uint8_t *v9; // rsi
  bool v10; // bp

  v5 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v5 )
  {
    v7 = *((_DWORD *)v5 + 2);
    while ( v7 )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange(v5 + 2, v7 + 1, v7);
      if ( v8 == v7 )
      {
        if ( !*((_QWORD *)this + 1)
          || (v9 = (const uint8_t *)*((_QWORD *)this + 5), v9 == *((const uint8_t **)this + 6)) )
        {
          v10 = 0;
          if ( _InterlockedSub(v5 + 2, 1u) )
            return v10;
        }
        else
        {
          v10 = RBX::Security::ReplicatorCryptoSystemOpenSSL::checkTag(
                  *((RBX::Security::ReplicatorCryptoSystemOpenSSL **)this + 1),
                  v9,
                  tagData,
                  (size_t)inData,
                  inData,
                  inSize);
          if ( _InterlockedSub(v5 + 2, 1u) )
            return v10;
        }
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        return v10;
      }
    }
  }
  return 0;
}


// Address: 0xfab880 | Name: _ZN3RBX8Security29ReplicatorCryptoSystemOpenSSL8checkTagEPKhS3_mS3_m
bool __fastcall RBX::Security::ReplicatorCryptoSystemOpenSSL::checkTag(
        RBX::Security::ReplicatorCryptoSystemOpenSSL *this,
        const uint8_t *key,
        const uint8_t *tagData,
        size_t tagSize,
        const uint8_t *inData,
        size_t inSize)
{
  bool v6; // bl
  unsigned int v7; // r15d
  EVP_CIPHER_CTX *cipherCtx; // rbp
  __int64 v11; // rax
  int v13; // [rsp+4h] [rbp-44h] BYREF
  boost::unique_lock<boost::mutex> v14; // [rsp+8h] [rbp-40h] BYREF

  if ( !this->errState )
  {
    v7 = inSize;
    v14.m = &this->mtx;
    v14.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v14);
    cipherCtx = this->cipherCtx;
    v11 = EVP_chacha20_poly1305();
    if ( (unsigned int)EVP_DecryptInit_ex(cipherCtx, v11, 0, key, tagData) == 1
      && (v13 = 0, (unsigned int)EVP_DecryptUpdate(this->cipherCtx, 0, &v13, inData, v7) == 1)
      && (unsigned int)EVP_CIPHER_CTX_ctrl(this->cipherCtx, 17, 16, tagData + 12) == 1 )
    {
      v6 = (unsigned int)EVP_DecryptFinal(this->cipherCtx, 0, &v13) == 1;
      if ( !v14.is_locked )
        return v6;
    }
    else
    {
      v6 = 0;
      if ( !v14.is_locked )
        return v6;
    }
    boost::mutex::unlock(v14.m);
    return v6;
  }
  return 0;
}


// Address: 0xfab9a0 | Name: _ZNK3RBX8Security30ReplicatorCryptoContextOpenSSL21getUnitTestSecretDataEv
RBX::Security::ReplicatorCryptoContextOpenSSL *__fastcall RBX::Security::ReplicatorCryptoContextOpenSSL::getUnitTestSecretData(
        RBX::Security::ReplicatorCryptoContextOpenSSL *this,
        __int64 a2)
{
  const void *v3; // r14
  signed __int64 v4; // rbx
  char *v5; // rax
  char *v6; // r12
  struct _Unwind_Exception *v8; // rbx
  void *v9; // rdi

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v3 = *(const void **)(a2 + 40);
  v4 = *(_QWORD *)(a2 + 48) - (_QWORD)v3;
  if ( v4 )
  {
    if ( v4 < 0 )
    {
      v8 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_length_error(this);
      v9 = *(void **)this;
      if ( *(_QWORD *)this )
      {
        *((_QWORD *)this + 1) = v9;
        operator delete(v9);
      }
      _Unwind_Resume(v8);
    }
    v5 = (char *)operator new(v4);
    *((_QWORD *)this + 1) = v5;
    *(_QWORD *)this = v5;
    v6 = &v5[v4];
    *((_QWORD *)this + 2) = &v5[v4];
    memcpy(v5, v3, v4);
    *((_QWORD *)this + 1) = v6;
  }
  return this;
}


// Address: 0xfabc10 | Name: _GLOBAL__sub_I_ReplicatorCryptoOpenSSL.cpp
void __cdecl GLOBAL__sub_I_ReplicatorCryptoOpenSSL_cpp()
{
  qword_29FF550 = (__int64)boost::system::generic_category();
  qword_29FF558 = (__int64)boost::system::generic_category();
  qword_29FF560 = (__int64)boost::system::system_category();
  qword_29FF568 = 0x400000004LL;
  dword_29FF570 = 4;
  qword_29FF574 = 0x600000006LL;
  dword_29FF57C = 6;
}


