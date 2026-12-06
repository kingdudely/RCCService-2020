// Address: 0x27d0070 | Name: _ZN3RBX21verifySignatureBase64EhRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_
void __fastcall RBX::verifySignatureBase64(
        uint8_t pubKeyIdx,
        const std::string *message,
        const std::string *signatureBase64)
{
  const char *v3; // rbx
  const char *v4; // r12
  size_t v5; // rax
  unsigned int v6; // ebx
  _BYTE *v7; // r15
  __int64 v8; // rax
  __int64 v9; // rbp
  __int64 v10; // rax
  __int64 v11; // rbp
  unsigned int v12; // r12d
  unsigned __int64 v13; // rsi
  char *v14; // rdi
  unsigned __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 bio_RSA_PUBKEY; // rbp
  int v18; // r14d
  RBX *exception; // rbp
  _OWORD v20[6]; // [rsp+0h] [rbp-A8h] BYREF
  _BYTE v21[24]; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int64 v22; // [rsp+78h] [rbp-30h]

  v22 = __readfsqword(0x28u);
  if ( (*(_BYTE *)message & 1) != 0 )
  {
    v3 = (const char *)*((_QWORD *)message + 2);
    if ( (*(_BYTE *)signatureBase64 & 1) == 0 )
    {
LABEL_3:
      v4 = (char *)signatureBase64 + 1;
      goto LABEL_6;
    }
  }
  else
  {
    v3 = (char *)message + 1;
    if ( (*(_BYTE *)signatureBase64 & 1) == 0 )
      goto LABEL_3;
  }
  v4 = (const char *)*((_QWORD *)signatureBase64 + 2);
LABEL_6:
  memset(v20, 0, sizeof(v20));
  if ( (unsigned int)((__int64 (__fastcall *)(_OWORD *))SHA1_Init)(v20) != 1 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Error during SHA_Init");
    goto LABEL_20;
  }
  v5 = strlen(v3);
  if ( (unsigned int)SHA1_Update(v20, v3, v5) != 1 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Error during SHA_Update");
    goto LABEL_20;
  }
  if ( (unsigned int)SHA1_Final(v21, v20) != 1 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Error during SHA_Final");
    goto LABEL_20;
  }
  v6 = strlen(v4);
  v7 = malloc((int)v6);
  v8 = BIO_f_base64();
  v9 = BIO_new(v8);
  BIO_set_flags(v9, 256);
  v10 = BIO_new_mem_buf(v4, v6);
  v11 = BIO_push(v9, v10);
  v12 = BIO_read(v11, v7, v6);
  v7[v12] = 0;
  BIO_free_all(v11);
  if ( pubKeyIdx >= 5u )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Error invalid public key index, %d", pubKeyIdx);
    goto LABEL_20;
  }
  v13 = *((unsigned __int8 *)&xmmword_2CE54A0 + 24 * pubKeyIdx);
  if ( (v13 & 1) != 0 )
  {
    v15 = *((_QWORD *)&xmmword_2CE54A0 + 3 * pubKeyIdx + 1);
    v14 = (char *)*((_QWORD *)&xmmword_2CE54A0 + 3 * pubKeyIdx + 2);
  }
  else
  {
    v14 = (char *)&xmmword_2CE54A0 + 24 * pubKeyIdx + 1;
    v15 = v13 >> 1;
  }
  v16 = BIO_new_mem_buf(v14, v15);
  bio_RSA_PUBKEY = PEM_read_bio_RSA_PUBKEY(v16, 0, 0, 0);
  v18 = RSA_verify(64, v21, 20, v7, v12, bio_RSA_PUBKEY);
  ERR_print_errors_fp(stderr);
  ERR_print_errors_fp(stdout);
  RSA_free(bio_RSA_PUBKEY);
  BIO_free(v16);
  free(v7);
  if ( !v18 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, (const char *)&uri_string);
LABEL_20:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x27d0340 | Name: _ZN3RBX4sha1ERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
__int64 __fastcall RBX::sha1(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v3; // r13
  unsigned __int64 v4; // r12
  _OWORD *v5; // rbx
  unsigned __int8 *v6; // r15
  char v7; // al
  __int64 i; // rcx
  char *v9; // rdi
  __int128 v11; // [rsp+0h] [rbp-68h] BYREF
  char *v12; // [rsp+10h] [rbp-58h]
  _BYTE v13[24]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-30h]

  v14 = __readfsqword(0x28u);
  v3 = *a2;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)a2 + 1);
    if ( v4 )
      goto LABEL_3;
LABEL_6:
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    return a1;
  }
  v4 = v3 >> 1;
  if ( !(v3 >> 1) )
    goto LABEL_6;
LABEL_3:
  v5 = operator new(0x30u);
  v12 = (char *)v5;
  v11 = *(_OWORD *)&xmmword_3E5060;
  *(_OWORD *)((char *)v5 + 25) = 0;
  v5[1] = 0;
  *v5 = 0;
  if ( (v3 & 1) != 0 )
    v6 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
  else
    v6 = a2 + 1;
  SHA1(v6, v4, v13);
  v7 = 49;
  for ( i = 0; ; ++i )
  {
    if ( (v7 & 1) == 0 )
      v5 = (__int128 *)((char *)&v11 + 1);
    *((_BYTE *)v5 + 2 * i) = a0123456789abcd[(unsigned __int64)(unsigned __int8)v13[i] >> 4];
    v9 = (char *)&v11 + 1;
    if ( (v11 & 1) != 0 )
      v9 = v12;
    v9[2 * i + 1] = a0123456789abcd[v13[i] & 0xF];
    if ( i == 19 )
      break;
    v7 = v11;
    v5 = v12;
  }
  *(_QWORD *)(a1 + 16) = v12;
  *(_OWORD *)a1 = v11;
  return a1;
}


// Address: 0x27d0490 | Name: __cxx_global_array_dtor_5
void __fastcall _cxx_global_array_dtor_5(void *a1)
{
  if ( (xmmword_2CE5500 & 1) != 0 )
  {
    operator delete(qword_2CE5510);
    if ( (xmmword_2CE54E8 & 1) == 0 )
    {
LABEL_3:
      if ( (xmmword_2CE54D0 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_9;
    }
  }
  else if ( (xmmword_2CE54E8 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(qword_2CE54F8);
  if ( (xmmword_2CE54D0 & 1) == 0 )
  {
LABEL_4:
    if ( (BYTE8(xmmword_2CE54B0) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_10;
  }
LABEL_9:
  operator delete(qword_2CE54E0);
  if ( (BYTE8(xmmword_2CE54B0) & 1) == 0 )
  {
LABEL_5:
    if ( (xmmword_2CE54A0 & 1) == 0 )
      return;
LABEL_11:
    operator delete((void *)xmmword_2CE54B0);
    return;
  }
LABEL_10:
  operator delete(qword_2CE54C8);
  if ( (xmmword_2CE54A0 & 1) != 0 )
    goto LABEL_11;
}


// Address: 0x27d0530 | Name: _GLOBAL__sub_I_Crypt.cpp
void __cdecl GLOBAL__sub_I_Crypt_cpp()
{
  _BYTE *v0; // r14
  _BYTE *v1; // r14
  _BYTE *v2; // r14

  xmmword_2CE54B0 = 0;
  unk_2CE54C0 = 0;
  xmmword_2CE54A0 = 0;
  BYTE9(xmmword_2CE54B0) = 0;
  xmmword_2CE54D0 = 0;
  qword_2CE54E0 = 0;
  v0 = operator new(0x1D0u);
  qword_2CE54E0 = v0;
  xmmword_2CE54D0 = xmmword_3E79A0;
  memcpy(
    v0,
    "-----BEGIN PUBLIC KEY-----\n"
    "MIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEAsI9zRp2OSccqdFx2+S57\n"
    "OcugCo/c9g8a3kwrBtYovqVKoHMDMoDd0u9Mc5CIyRqyu0IGS99A0jeEXRj7aofQ\n"
    "0oyuA2vPgYlhgtIfaRB/gkhPGZKl8y6RXadfJMffKMAgK/DhufyEeFO7U33Tv7vk\n"
    "Jba5qWkYU5nARYZm1gQVP/93zHV+T0QAWNcgRdAzOKj8pi5wAlnsdoumgAtB1J7d\n"
    "oBd+5R50Ozs8xYCf2Q05p4gHyX++C4bSNk9EO+VogpHgQ70F57MdFiBApyJwNSBk\n"
    "UZ4US0Rc+jz/zcweyBL17qL9koPpyChCHbWVgSXbfxynzBupojeOEiuqDuGX0BFl\n"
    "jQIDAQAB\n"
    "-----END PUBLIC KEY-----\n",
    0x1C3u);
  v0[451] = 0;
  xmmword_2CE54E8 = 0;
  qword_2CE54F8 = 0;
  v1 = operator new(0x1D0u);
  qword_2CE54F8 = v1;
  xmmword_2CE54E8 = xmmword_3E79A0;
  memcpy(
    v1,
    "-----BEGIN PUBLIC KEY-----\n"
    "MIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEAupANB3EbN9hFHHUj0eA/\n"
    "U9NEC55rACiLgxis9XCIP8J1xrZ2y/9gUw/dTMxQPxAA13+PyJlf7IHZQpFHohBe\n"
    "WP1Lk7UmX3No0NAVVrlNv8vM1TKYodC60fXpXkwOnxGMHelMkfu58xsxIB9tXB4U\n"
    "FbPnXNTBBz2CM47ldc6zPnp04Gg1Ch1zQNrS9Q0fLcTp94XeqG0DjA42Iq0M3ZDg\n"
    "LLEo6Soxvx2+4up2AVqqJo3kC2NGm9vm7dW0wT4N582Y8jC5POQALzqbYnHXnlwh\n"
    "xcVeVG5PkzdYyYcx808q1/v7qXZZyexQCL071UIVBQhYMgNB2TrXKT9o9bq8IpYJ\n"
    "5QIDAQAB\n"
    "-----END PUBLIC KEY-----\n",
    0x1C3u);
  v1[451] = 0;
  xmmword_2CE5500 = 0;
  qword_2CE5510 = 0;
  v2 = operator new(0x1D0u);
  qword_2CE5510 = v2;
  xmmword_2CE5500 = xmmword_3E79A0;
  memcpy(
    v2,
    "-----BEGIN PUBLIC KEY-----\n"
    "MIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEAzjPRQo9jc/DsEVxozVjY\n"
    "XwhvcEikuIaqb7nHhEJ+i4cTVijpW8m8aLsreZebWfEl5y9RFS7x6WZ555Z6MtZy\n"
    "KiDszBCYB0gyp03Pc/7Nvb5JjRCUQ+UEkQPtot+Z8MHapV7R8MxA953+bBOkd4Y9\n"
    "3Q5kUHdTPU09t+KfaO3j5BbG6ijHHxFy22YNNJwxKTT/QeYuIZ19oaUCFnjkmV3u\n"
    "KYULPhCBFoD3mw5mygYqAeFlHdSL2k3MnDG/O6L6jZNjlXiODrHUcaGRYt++nPms\n"
    "GvEphfEUiHHoD6hYFI4xWGpAnIHcklKQCxrf46kAhDGeZnqIgeGszlGdWafunGE8\n"
    "XQIDAQAB\n"
    "-----END PUBLIC KEY-----\n",
    0x1C3u);
  v2[451] = 0;
  __cxa_atexit(_cxx_global_array_dtor_5, 0, &dso_handle);
}


