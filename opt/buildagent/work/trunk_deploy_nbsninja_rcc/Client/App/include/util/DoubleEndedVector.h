// Address: 0x1841240 | Name: _ZN3RBX17DoubleEndedVectorINS_17HttpRbxApiService14HttpApiRequestEE4growEv
void __fastcall RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest>::grow(
        RBX::DoubleEndedVector<RBX::HttpRbxApiService::HttpApiRequest> *this)
{
  __int64 v1; // rax
  unsigned __int64 v2; // rax
  std::vector<RBX::HttpRbxApiService::HttpApiRequest>::size_type v3; // rsi
  const RBX::HttpRbxApiService::HttpApiRequest *v4; // r15
  __int64 v5; // r13
  unsigned __int64 v6; // r13
  __int64 v7; // rbp
  __int64 v8; // rcx
  RBX::HttpRbxApiService::HttpApiRequest *v9; // rbx
  unsigned __int64 v10; // rax
  const RBX::HttpRbxApiService::HttpApiRequest *v11; // r15
  __int64 v12; // r12
  RBX::HttpRbxApiService::HttpApiRequest *v13; // rbx
  __int64 v14; // rbp
  RBX::HttpRbxApiService::HttpApiRequest *v15; // rax
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  RBX::HttpRbxApiService::HttpApiRequest *v18; // rbx
  RBX::HttpRbxApiService::HttpApiRequest *v19; // rdi
  RBX::HttpRbxApiService::HttpApiRequest *v20; // [rsp+0h] [rbp-58h] BYREF
  __m128i v21; // [rsp+8h] [rbp-50h] BYREF
  unsigned __int64 v22; // [rsp+18h] [rbp-40h]
  __int64 v23; // [rsp+20h] [rbp-38h]

  v1 = *((_QWORD *)this + 1);
  if ( v1 == 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 6) )
  {
    v2 = 2 * v1;
    v3 = 32;
    if ( v2 > 0x20 )
      v3 = v2;
    std::vector<RBX::HttpRbxApiService::HttpApiRequest>::vector(
      (std::vector<RBX::HttpRbxApiService::HttpApiRequest> *)&v20,
      v3);
    v4 = (const RBX::HttpRbxApiService::HttpApiRequest *)*((_QWORD *)this + 2);
    v5 = *((_QWORD *)this + 3) - (_QWORD)v4;
    if ( v5 )
    {
      v6 = 0xCCCCCCCCCCCCCCCDLL * (v5 >> 6);
      v7 = *(_QWORD *)this;
      v8 = *((_QWORD *)this + 1);
      v9 = v20;
      v10 = v6 - *(_QWORD *)this;
      if ( v6 != *(_QWORD *)this )
      {
        v22 = v6 - *(_QWORD *)this;
        v23 = v8;
        v11 = (const RBX::HttpRbxApiService::HttpApiRequest *)((char *)v4 + 320 * v7);
        v12 = 320 * v6 - 320 * v7;
        do
        {
          RBX::HttpRbxApiService::HttpApiRequest::operator=(v9, v11);
          v11 = (const RBX::HttpRbxApiService::HttpApiRequest *)((char *)v11 + 320);
          v9 = (RBX::HttpRbxApiService::HttpApiRequest *)((char *)v9 + 320);
          v12 -= 320;
        }
        while ( v12 );
        v4 = (const RBX::HttpRbxApiService::HttpApiRequest *)*((_QWORD *)this + 2);
        v9 = v20;
        v8 = v23;
        v10 = v22;
      }
      if ( v8 != v10 )
      {
        v13 = (RBX::HttpRbxApiService::HttpApiRequest *)((char *)v9 + 320 * v10);
        v14 = 320 * (v8 + v7) - 320 * v6;
        do
        {
          RBX::HttpRbxApiService::HttpApiRequest::operator=(v13, v4);
          v4 = (const RBX::HttpRbxApiService::HttpApiRequest *)((char *)v4 + 320);
          v13 = (RBX::HttpRbxApiService::HttpApiRequest *)((char *)v13 + 320);
          v14 -= 320;
        }
        while ( v14 );
        v4 = (const RBX::HttpRbxApiService::HttpApiRequest *)*((_QWORD *)this + 2);
      }
    }
    *(_QWORD *)this = 0;
    v15 = v20;
    *((_QWORD *)this + 2) = v20;
    v20 = v4;
    v16 = _mm_loadu_si128(&v21);
    v17 = _mm_loadu_si128((const __m128i *)((char *)this + 24));
    *(__m128i *)((char *)this + 24) = v16;
    v21 = v17;
    *((_QWORD *)this + 5) = 0xCCCCCCCCCCCCCCCDLL * ((v16.m128i_i64[0] - (__int64)v15) >> 6) - 1;
    if ( v4 )
    {
      v18 = (RBX::HttpRbxApiService::HttpApiRequest *)v17.m128i_i64[0];
      if ( (const RBX::HttpRbxApiService::HttpApiRequest *)v17.m128i_i64[0] == v4 )
      {
        v19 = v4;
      }
      else
      {
        do
        {
          v18 = (RBX::HttpRbxApiService::HttpApiRequest *)((char *)v18 - 320);
          RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest(v18);
        }
        while ( v4 != v18 );
        v19 = v20;
      }
      v21.m128i_i64[0] = (__int64)v4;
      operator delete(v19);
    }
  }
}


