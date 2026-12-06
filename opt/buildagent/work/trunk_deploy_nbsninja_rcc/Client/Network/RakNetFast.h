// Address: 0xf2d8e0 | Name: _ZN3RBX7Network9readFastTIhEEvRNS0_13NetworkStreamERT_
void __fastcall RBX::Network::readFastT<unsigned char>(RBX::Network::NetworkStream *bitStream, uint8_t *result)
{
  _QWORD *exception; // rbx
  __int128 v3; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( !RBX::Network::NetworkStream::ReadBytes(bitStream, result, 1u) )
  {
    exception = __cxa_allocate_exception(0x20u);
    ptr = operator new(0x20u);
    v3 = xmmword_3E9C50;
    strcpy((char *)ptr, "readFast past end for uint8_t");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, &v3);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
}


// Address: 0xf2d9d0 | Name: _ZN3RBX7Network9readFastTItEEvRNS0_13NetworkStreamERT_
void __fastcall RBX::Network::readFastT<unsigned short>(RBX::Network::NetworkStream *bitStream, uint16_t *result)
{
  _QWORD *exception; // rbx
  __int128 v3; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( !RBX::Network::NetworkStream::ReadBytes(bitStream, (unsigned __int8 *)result, 2u) )
  {
    exception = __cxa_allocate_exception(0x20u);
    ptr = operator new(0x20u);
    v3 = *(_OWORD *)&stru_3E8880.vtable;
    strcpy((char *)ptr, "readFast past end for uint16_t");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, &v3);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  *result = __ROL2__(*result, 8);
}


// Address: 0xf38830 | Name: _ZN3RBX7Network9readFastTIiEEvRNS0_13NetworkStreamERT_
void __fastcall RBX::Network::readFastT<int>(RBX::Network::NetworkStream *bitStream, int32_t *result)
{
  __int64 v2; // rax
  _QWORD *exception; // rbx
  __int128 v4; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = *((unsigned int *)bitStream + 14);
  if ( (unsigned int)(v2 + 4) > *((_DWORD *)bitStream + 12) )
  {
    exception = __cxa_allocate_exception(0x20u);
    ptr = operator new(0x20u);
    v4 = xmmword_3E9C50;
    strcpy((char *)ptr, "readFast past end for int32_t");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, &v4);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  *result = *(_DWORD *)(*((_QWORD *)bitStream + 2) + v2);
  *((_DWORD *)bitStream + 14) += 4;
  *result = _byteswap_ulong(*result);
}


// Address: 0xf38930 | Name: _ZN3RBX7Network9readFastTIjEEvRNS0_13NetworkStreamERT_
void __fastcall RBX::Network::readFastT<unsigned int>(RBX::Network::NetworkStream *bitStream, uint32_t *result)
{
  __int64 v2; // rax
  _QWORD *exception; // rbx
  __int128 v4; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = *((unsigned int *)bitStream + 14);
  if ( (unsigned int)(v2 + 4) > *((_DWORD *)bitStream + 12) )
  {
    exception = __cxa_allocate_exception(0x20u);
    ptr = operator new(0x20u);
    v4 = *(_OWORD *)&stru_3E8880.vtable;
    strcpy((char *)ptr, "readFast past end for uint32_t");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, &v4);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  *result = *(_DWORD *)(*((_QWORD *)bitStream + 2) + v2);
  *((_DWORD *)bitStream + 14) += 4;
  *result = _byteswap_ulong(*result);
}


// Address: 0xf38a30 | Name: _ZN3RBX7Network9readFastTImEEvRNS0_13NetworkStreamERT_
void __fastcall RBX::Network::readFastT<unsigned long>(RBX::Network::NetworkStream *bitStream, uint64_t *result)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rax
  _QWORD *exception; // rbx
  __int128 v5; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = *((unsigned int *)bitStream + 14);
  if ( (unsigned int)(v2 + 8) > *((_DWORD *)bitStream + 12) )
  {
    exception = __cxa_allocate_exception(0x20u);
    ptr = operator new(0x20u);
    v5 = *(_OWORD *)&stru_3E8880.vtable;
    strcpy((char *)ptr, "readFast past end for uint64_t");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, &v5);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  v3 = *(_QWORD *)(*((_QWORD *)bitStream + 2) + v2);
  *((_DWORD *)bitStream + 14) += 8;
  *result = _byteswap_uint64(v3);
}


// Address: 0xf38b30 | Name: _ZN3RBX7Network9readFastTIcEEvRNS0_13NetworkStreamERT_
void __fastcall RBX::Network::readFastT<char>(RBX::Network::NetworkStream *bitStream, char *result)
{
  __int64 v2; // rax
  _QWORD *exception; // rbx
  __int128 v4; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = *((unsigned int *)bitStream + 14);
  if ( (unsigned int)(v2 + 1) > *((_DWORD *)bitStream + 12) )
  {
    exception = __cxa_allocate_exception(0x20u);
    ptr = operator new(0x20u);
    v4 = *(_OWORD *)&errorFunction.vtable;
    strcpy((char *)ptr, "readFast past end for char");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, &v4);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  *result = *(_BYTE *)(*((_QWORD *)bitStream + 2) + v2);
  ++*((_DWORD *)bitStream + 14);
}


// Address: 0xf38c30 | Name: _ZN3RBX7Network9readFastTIaEEvRNS0_13NetworkStreamERT_
void __fastcall RBX::Network::readFastT<signed char>(RBX::Network::NetworkStream *bitStream, int8_t *result)
{
  __int64 v2; // rax
  _QWORD *exception; // rbx
  __int128 v4; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = *((unsigned int *)bitStream + 14);
  if ( (unsigned int)(v2 + 1) > *((_DWORD *)bitStream + 12) )
  {
    exception = __cxa_allocate_exception(0x20u);
    ptr = operator new(0x20u);
    v4 = *(_OWORD *)&stru_3EB180.vtable;
    strcpy((char *)ptr, "readFast past end for int8_t");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, &v4);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  *result = *(_BYTE *)(*((_QWORD *)bitStream + 2) + v2);
  ++*((_DWORD *)bitStream + 14);
}


// Address: 0xf38d30 | Name: _ZN3RBX7Network9readFastTIsEEvRNS0_13NetworkStreamERT_
void __fastcall RBX::Network::readFastT<short>(RBX::Network::NetworkStream *bitStream, int16_t *result)
{
  __int64 v2; // rax
  __int16 v3; // ax
  _QWORD *exception; // rbx
  __int128 v5; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = *((unsigned int *)bitStream + 14);
  if ( (unsigned int)(v2 + 2) > *((_DWORD *)bitStream + 12) )
  {
    exception = __cxa_allocate_exception(0x20u);
    ptr = operator new(0x20u);
    v5 = xmmword_3E9C50;
    strcpy((char *)ptr, "readFast past end for int16_t");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, &v5);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  v3 = *(_WORD *)(*((_QWORD *)bitStream + 2) + v2);
  *((_DWORD *)bitStream + 14) += 2;
  *result = __ROL2__(v3, 8);
}


// Address: 0xf38e30 | Name: _ZN3RBX7Network9readFastTIfEEvRNS0_13NetworkStreamERT_
void __fastcall RBX::Network::readFastT<float>(RBX::Network::NetworkStream *bitStream, float *result)
{
  __int64 v2; // rax
  _QWORD *exception; // rbx
  __int128 v4; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = *((unsigned int *)bitStream + 14);
  if ( (unsigned int)(v2 + 4) > *((_DWORD *)bitStream + 12) )
  {
    exception = __cxa_allocate_exception(0x20u);
    ptr = operator new(0x20u);
    v4 = xmmword_3E5420;
    strcpy((char *)ptr, "readFast past end for float");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, &v4);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  *result = *(float *)(*((_QWORD *)bitStream + 2) + v2);
  *((_DWORD *)bitStream + 14) += 4;
  *(_DWORD *)result = _byteswap_ulong(*(_DWORD *)result);
}


// Address: 0xf38f30 | Name: _ZN3RBX7Network9readFastTIdEEvRNS0_13NetworkStreamERT_
void __fastcall RBX::Network::readFastT<double>(RBX::Network::NetworkStream *bitStream, double *result)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rax
  _QWORD *exception; // rbx
  __int128 v5; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = *((unsigned int *)bitStream + 14);
  if ( (unsigned int)(v2 + 8) > *((_DWORD *)bitStream + 12) )
  {
    exception = __cxa_allocate_exception(0x20u);
    ptr = operator new(0x20u);
    v5 = *(_OWORD *)&stru_3EB180.vtable;
    strcpy((char *)ptr, "readFast past end for double");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, &v5);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  v3 = *(_QWORD *)(*((_QWORD *)bitStream + 2) + v2);
  *((_DWORD *)bitStream + 14) += 8;
  *(_QWORD *)result = _byteswap_uint64(v3);
}


