// Address: 0x22c8b10 | Name: _ZN4webm16BasicBlockParserINS_5BlockEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::BasicBlockParser<webm::Block>::Init(
        webm::BasicBlockParser<webm::Block> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  __int128 v5; // xmm1
  void *v6; // rdi
  _OWORD v7[2]; // [rsp+28h] [rbp-50h] BYREF

  if ( metadata->size + 1 < 6 )
    return (webm::Status)-1026;
  v5 = 0;
  memset(v7, 0, 24);
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *(_OWORD *)((char *)this + 40) = *(_OWORD *)((char *)v7 + 8);
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_DWORD *)this + 26) = -1;
  *((_DWORD *)this + 29) = 0;
  *(_QWORD *)((char *)this + 108) = 0;
  *((_QWORD *)this + 15) = 2;
  *((_DWORD *)this + 34) = -1;
  *(_OWORD *)((char *)this + 140) = 0;
  *((_DWORD *)this + 39) = 0;
  v6 = (void *)*((_QWORD *)this + 20);
  if ( v6 )
  {
    *((_QWORD *)this + 21) = v6;
    operator delete(v6);
    v5 = 0;
    *((_OWORD *)this + 10) = 0;
    *((_QWORD *)this + 22) = 0;
  }
  *((_OWORD *)this + 10) = v5;
  *((_QWORD *)this + 22) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 23) = 0;
  *(webm::ElementMetadata *)((char *)this + 32) = *metadata;
  return 0;
}


// Address: 0x22c8c90 | Name: _ZN4webm16BasicBlockParserINS_5BlockEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::BasicBlockParser<webm::Block>::Feed(
        webm::BasicBlockParser<webm::Block> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  char *v8; // rbp
  unsigned int v9; // eax
  __int64 v10; // rcx
  uint64_t v11; // rax
  int v12; // ecx
  webm::Status v13; // eax
  char v14; // cl
  _QWORD *v15; // rax
  uint64_t v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  uint64_t v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // rax
  bool v25; // cc
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rtt
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rsi
  char *v33; // rax
  char *v34; // rcx
  unsigned __int64 v35; // rdx
  char *v36; // rdx
  unsigned __int64 v37; // rdx
  __int64 v38; // rax
  char *v39; // r13
  __int64 v40; // rbp
  __int64 v41; // rcx
  char *v42; // r10
  unsigned __int64 v43; // r8
  __m128i v44; // xmm0
  __int64 v45; // rdi
  __m128i v46; // xmm1
  __int64 v47; // rsi
  __int64 v48; // rax
  __int64 v49; // rcx
  _QWORD *v50; // rax
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int64 v53; // rdi
  __int64 v54; // rbp
  __m128i v55; // xmm0
  unsigned __int64 v56; // rdx
  unsigned __int64 v57; // rdx
  std::vector<unsigned long> *v58; // r13
  uint64_t v59; // rax
  uint64_t v60; // rax
  uint8_t byte[8]; // [rsp+8h] [rbp-70h] BYREF
  uint64_t v63; // [rsp+10h] [rbp-68h] BYREF
  std::vector<unsigned long> *v64; // [rsp+18h] [rbp-60h]
  char *v65; // [rsp+20h] [rbp-58h]
  char *v66; // [rsp+28h] [rbp-50h]
  webm::VarIntParser *v67; // [rsp+30h] [rbp-48h]
  unsigned __int64 *__x; // [rsp+38h] [rbp-40h]
  webm::BlockHeaderParser *v69; // [rsp+40h] [rbp-38h]

  *num_bytes_read = 0;
  v69 = (webm::BlockHeaderParser *)((char *)this + 72);
  v65 = (char *)this + 32;
  v66 = (char *)this + 16;
  v67 = (webm::VarIntParser *)((char *)this + 128);
  v64 = (webm::BasicBlockParser<webm::Block> *)((char *)this + 160);
  __x = (unsigned __int64 *)((char *)this + 152);
  v8 = (char *)this + 140;
  v9 = *((_DWORD *)this + 48);
  while ( 2 )
  {
    v10 = v9;
    switch ( v9 )
    {
      case 0u:
        LODWORD(v10) = webm::BlockHeaderParser::Feed(v69, callback, reader, &v63);
        v11 = v63;
        *num_bytes_read += v63;
        *((_QWORD *)this + 1) += v11;
        if ( (_DWORD)v10 )
          return (webm::Status)v10;
        *((_QWORD *)this + 2) = *((_QWORD *)this + 10);
        *((_WORD *)this + 14) = *((_WORD *)this + 44);
        v12 = *((unsigned __int8 *)this + 90);
        *((_BYTE *)this + 31) = (*((_BYTE *)this + 90) & 8) == 0;
        v9 = 1;
        LOBYTE(v12) = v12 & 6;
        *((_BYTE *)this + 30) = v12;
        if ( !(_BYTE)v12 )
        {
          *((_DWORD *)this + 6) = 1;
          v9 = 2;
        }
        *((_DWORD *)this + 48) = v9;
        continue;
      case 1u:
        v13.code = webm::ReadByte(reader, byte).code;
        if ( v13.code )
          goto LABEL_76;
        ++*num_bytes_read;
        ++*((_QWORD *)this + 1);
        *((_DWORD *)this + 6) = byte[0] + 1;
        *((_DWORD *)this + 48) = 2;
        v9 = 2;
        continue;
      case 2u:
        *(_DWORD *)byte = 0;
        v13.code = (*((unsigned int (__fastcall **)(webm::Callback *, char *, char *, uint8_t *))callback->_vptr$Callback
                    + 13))(
                     callback,
                     v65,
                     v66,
                     byte);
        if ( v13.code )
          goto LABEL_76;
        v9 = 8;
        if ( *(_DWORD *)byte != 1 )
        {
          v14 = *((_BYTE *)this + 30);
          v9 = 7;
          if ( v14 )
          {
            if ( *((_DWORD *)this + 6) != 1 )
            {
              v9 = 2 * (v14 != 6) + 4;
              if ( v14 == 2 )
                v9 = 3;
            }
          }
        }
        *((_DWORD *)this + 48) = v9;
        continue;
      case 3u:
        v15 = (_QWORD *)*((_QWORD *)this + 21);
LABEL_51:
        if ( *((_DWORD *)this + 6) - 1 <= (int)(((unsigned __int64)v15 - *((_QWORD *)this + 20)) >> 3) )
          goto LABEL_57;
        while ( 1 )
        {
          v13.code = webm::ReadByte(reader, byte).code;
          if ( v13.code )
            break;
          ++*num_bytes_read;
          ++*((_QWORD *)this + 1);
          v48 = byte[0];
          v49 = byte[0] + *((_QWORD *)this + 19);
          *((_QWORD *)this + 19) = v49;
          if ( v48 != 255 )
          {
            v50 = (_QWORD *)*((_QWORD *)this + 21);
            if ( v50 == *((_QWORD **)this + 22) )
            {
              std::vector<unsigned long>::__push_back_slow_path<unsigned long const&>(v64, __x);
              v15 = (_QWORD *)*((_QWORD *)this + 21);
            }
            else
            {
              *v50 = v49;
              v15 = v50 + 1;
              *((_QWORD *)this + 21) = v15;
            }
            *((_QWORD *)this + 19) = 0;
            goto LABEL_51;
          }
        }
LABEL_76:
        LODWORD(v10) = v13;
        return (webm::Status)v10;
      case 4u:
        LODWORD(v10) = webm::VarIntParser::Feed(v67, callback, reader, &v63);
        v16 = v63;
        *num_bytes_read += v63;
        *((_QWORD *)this + 1) += v16;
        if ( (_DWORD)v10 )
          return (webm::Status)v10;
        v17 = *((_QWORD *)this + 18);
        *(_QWORD *)byte = v17;
        v18 = (_QWORD *)*((_QWORD *)this + 21);
        if ( (unsigned __int64)v18 >= *((_QWORD *)this + 22) )
        {
          std::vector<unsigned long>::__push_back_slow_path<unsigned long>(v64, (unsigned __int64 *)byte);
        }
        else
        {
          *v18 = v17;
          *((_QWORD *)this + 21) = v18 + 1;
        }
        *((_DWORD *)this + 34) = -1;
        *((_DWORD *)v8 + 2) = 0;
        *(_QWORD *)v8 = 0;
        *((_DWORD *)this + 48) = 5;
        v9 = 5;
        continue;
      case 5u:
        v19 = (_QWORD *)*((_QWORD *)this + 21);
LABEL_23:
        if ( *((_DWORD *)this + 6) - 1 <= (int)(((unsigned __int64)v19 - *((_QWORD *)this + 20)) >> 3) )
        {
LABEL_57:
          *((_DWORD *)this + 48) = 7;
          v9 = 7;
          continue;
        }
        LODWORD(v10) = webm::VarIntParser::Feed(v67, callback, reader, &v63);
        v20 = v63;
        *num_bytes_read += v63;
        *((_QWORD *)this + 1) += v20;
        if ( !(_DWORD)v10 )
        {
          v21 = (__int64 *)*((_QWORD *)this + 21);
          v22 = (-1LL << (7 * (unsigned __int8)*((_DWORD *)this + 35) + 6)) + *(v21 - 1) + *((_QWORD *)this + 18) + 1;
          *(_QWORD *)byte = v22;
          if ( (unsigned __int64)v21 >= *((_QWORD *)this + 22) )
          {
            std::vector<unsigned long>::__push_back_slow_path<unsigned long>(v64, (unsigned __int64 *)byte);
            v19 = (_QWORD *)*((_QWORD *)this + 21);
          }
          else
          {
            *v21 = v22;
            v19 = v21 + 1;
            *((_QWORD *)this + 21) = v19;
          }
          *((_DWORD *)this + 34) = -1;
          *((_DWORD *)v8 + 2) = 0;
          *(_QWORD *)v8 = 0;
          goto LABEL_23;
        }
        return (webm::Status)v10;
      case 6u:
        v23 = *((_QWORD *)this + 1);
        v24 = *((_QWORD *)this + 5);
        LODWORD(v10) = -1030;
        v25 = v24 <= v23;
        v26 = v24 - v23;
        if ( v25 )
          return (webm::Status)v10;
        v27 = *((int *)this + 6);
        v29 = v26;
        v28 = v26 / v27;
        *(_QWORD *)byte = v29 / v27;
        if ( v29 % v27 )
          return (webm::Status)v10;
        v30 = *((_QWORD *)this + 20);
        v31 = (*((_QWORD *)this + 21) - v30) >> 3;
        if ( v31 >= v27 )
        {
          if ( v31 > v27 )
            *((_QWORD *)this + 21) = v30 + 8 * v27;
        }
        else
        {
          std::vector<unsigned long>::__append(v64, v27 - v31, (std::vector<unsigned long>::const_reference)byte);
          v23 = *((_QWORD *)this + 1);
          v28 = *(_QWORD *)byte;
        }
        *((_QWORD *)this + 7) = *((_QWORD *)this + 6) + v23;
        goto LABEL_2;
      case 7u:
        v32 = *((_QWORD *)this + 1);
        v33 = (char *)*((_QWORD *)this + 20);
        v34 = (char *)*((_QWORD *)this + 21);
        if ( v33 == v34 )
          goto LABEL_67;
        v35 = ((unsigned __int64)(v34 - 8 - v33) >> 3) + 1;
        if ( v35 < 4 )
        {
          v36 = (char *)*((_QWORD *)this + 20);
          goto LABEL_66;
        }
        v42 = v8;
        v43 = v35 & 0xFFFFFFFFFFFFFFFCLL;
        v44 = (__m128i)v32;
        v45 = ((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v35 & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
        {
          v46 = 0;
          v47 = 0;
          if ( (((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_63;
LABEL_61:
          v52 = (__int64)&v33[8 * v47 + 16];
          v53 = 32 * v45;
          v54 = 0;
          do
          {
            v44 = _mm_add_epi64(v44, _mm_loadu_si128((const __m128i *)(v52 + v54 - 16)));
            v46 = _mm_add_epi64(v46, _mm_loadu_si128((const __m128i *)(v52 + v54)));
            v54 += 32;
          }
          while ( v53 != v54 );
          goto LABEL_63;
        }
        v51 = v45 - ((((v35 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v46 = 0;
        v47 = 0;
        do
        {
          v44 = _mm_add_epi64(
                  _mm_loadu_si128((const __m128i *)&v33[8 * v47 + 96]),
                  _mm_add_epi64(
                    _mm_add_epi64(
                      _mm_loadu_si128((const __m128i *)&v33[8 * v47 + 64]),
                      _mm_loadu_si128((const __m128i *)&v33[8 * v47 + 32])),
                    _mm_add_epi64(_mm_loadu_si128((const __m128i *)&v33[8 * v47]), v44)));
          v46 = _mm_add_epi64(
                  _mm_loadu_si128((const __m128i *)&v33[8 * v47 + 112]),
                  _mm_add_epi64(
                    _mm_add_epi64(
                      _mm_loadu_si128((const __m128i *)&v33[8 * v47 + 80]),
                      _mm_loadu_si128((const __m128i *)&v33[8 * v47 + 48])),
                    _mm_add_epi64(_mm_loadu_si128((const __m128i *)&v33[8 * v47 + 16]), v46)));
          v47 += 16;
          v51 += 4;
        }
        while ( v51 );
        if ( (((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
          goto LABEL_61;
LABEL_63:
        v55 = _mm_add_epi64(v44, v46);
        v32 = _mm_add_epi64(_mm_shuffle_epi32(v55, 78), v55).m128i_u64[0];
        if ( v35 == v43 )
        {
          v8 = v42;
          goto LABEL_67;
        }
        v36 = &v33[8 * v43];
        v8 = v42;
        do
        {
LABEL_66:
          v32 += *(_QWORD *)v36;
          v36 += 8;
        }
        while ( v34 != v36 );
LABEL_67:
        v56 = *((_QWORD *)this + 5);
        v25 = v56 <= v32;
        v57 = v56 - v32;
        if ( v25 )
        {
          LODWORD(v10) = -1030;
          return (webm::Status)v10;
        }
        *(_QWORD *)byte = v57;
        if ( (unsigned __int64)v34 >= *((_QWORD *)this + 22) )
        {
          v58 = v64;
          std::vector<unsigned long>::__push_back_slow_path<unsigned long>(v64, (unsigned __int64 *)byte);
          v33 = *(char **)v58;
        }
        else
        {
          *(_QWORD *)v34 = v57;
          *((_QWORD *)this + 21) = v34 + 8;
        }
        *((_QWORD *)this + 7) = *((_QWORD *)this + 1) + *((_QWORD *)this + 6) + *((unsigned int *)this + 9);
        v28 = *(_QWORD *)v33;
LABEL_2:
        *((_QWORD *)this + 8) = v28;
        *((_DWORD *)this + 48) = 9;
        v9 = 9;
        continue;
      case 8u:
        v59 = *((_QWORD *)this + 1);
        do
        {
          LODWORD(v10) = (*((__int64 (__fastcall **)(webm::Reader *, uint64_t, uint64_t *, __int64))reader->_vptr$Reader
                          + 3))(
                           reader,
                           *((_QWORD *)this + 5) - v59,
                           &v63,
                           v10);
          v60 = v63;
          *num_bytes_read += v63;
          v59 = *((_QWORD *)this + 1) + v60;
          *((_QWORD *)this + 1) = v59;
        }
        while ( (_DWORD)v10 == -1 );
        return (webm::Status)v10;
      case 9u:
        v37 = *((_QWORD *)this + 23);
        v38 = *((_QWORD *)this + 20);
        if ( v37 >= (*((_QWORD *)this + 21) - v38) >> 3 )
          goto LABEL_41;
        v39 = v8;
        while ( 2 )
        {
          v40 = *(_QWORD *)(v38 + 8 * v37);
          LODWORD(v10) = (*((__int64 (__fastcall **)(webm::Callback *, char *, webm::Reader *, unsigned __int64))callback->_vptr$Callback
                          + 16))(
                           callback,
                           v65,
                           reader,
                           v38 + 8 * v37);
          v38 = *((_QWORD *)this + 20);
          *num_bytes_read += v40 - *(_QWORD *)(v38 + 8LL * *((_QWORD *)this + 23));
          if ( (_DWORD)v10 )
            return (webm::Status)v10;
          v41 = *((_QWORD *)this + 23);
          v37 = v41 + 1;
          if ( v41 + 1 < (unsigned __int64)((*((_QWORD *)this + 21) - v38) >> 3) )
          {
            *((_QWORD *)this + 7) += *((_QWORD *)this + 8);
            *((_QWORD *)this + 8) = *(_QWORD *)(v38 + 8 * v41 + 8);
            *((_QWORD *)this + 23) = v37;
            continue;
          }
          break;
        }
        *((_QWORD *)this + 23) = v37;
        v8 = v39;
LABEL_41:
        *((_DWORD *)this + 48) = 10;
        v9 = 10;
        continue;
      case 0xAu:
        v13.code = (*((unsigned int (__fastcall **)(webm::Callback *, char *, char *, _QWORD))callback->_vptr$Callback
                    + 14))(
                     callback,
                     v65,
                     v66,
                     v9);
        goto LABEL_76;
      default:
        continue;
    }
  }
}


// Address: 0x22c9410 | Name: _ZNK4webm16BasicBlockParserINS_5BlockEE10WasSkippedEv
bool __fastcall webm::BasicBlockParser<webm::Block>::WasSkipped(const webm::BasicBlockParser<webm::Block> *this)
{
  return *((_DWORD *)this + 48) == 8;
}


// Address: 0x22c9440 | Name: _ZN4webm16BasicBlockParserINS_11SimpleBlockEE4InitERKNS_15ElementMetadataEm
webm::Status __fastcall webm::BasicBlockParser<webm::SimpleBlock>::Init(
        webm::BasicBlockParser<webm::SimpleBlock> *this,
        const webm::ElementMetadata *metadata,
        uint64_t max_size)
{
  __int128 v5; // xmm0
  void *v6; // rdi

  if ( metadata->size + 1 < 6 )
    return (webm::Status)-1026;
  v5 = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *((_DWORD *)this + 28) = -1;
  *(_QWORD *)((char *)this + 116) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_QWORD *)this + 16) = 2;
  *((_DWORD *)this + 36) = -1;
  *(_OWORD *)((char *)this + 148) = 0;
  *((_DWORD *)this + 41) = 0;
  v6 = (void *)*((_QWORD *)this + 21);
  if ( v6 )
  {
    *((_QWORD *)this + 22) = v6;
    operator delete(v6);
    v5 = 0;
    *(_OWORD *)((char *)this + 168) = 0;
    *((_QWORD *)this + 23) = 0;
  }
  *(_OWORD *)((char *)this + 168) = v5;
  *((_QWORD *)this + 23) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 24) = 0;
  *(webm::ElementMetadata *)((char *)this + 40) = *metadata;
  return 0;
}


// Address: 0x22c95a0 | Name: _ZN4webm16BasicBlockParserINS_11SimpleBlockEE4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::BasicBlockParser<webm::SimpleBlock>::Feed(
        webm::BasicBlockParser<webm::SimpleBlock> *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  char *v8; // r13
  unsigned int v9; // eax
  uint8_t *v10; // rbp
  __int64 v11; // rcx
  uint64_t v12; // rax
  int v13; // ecx
  char v14; // si
  char v15; // dl
  webm::Status v16; // eax
  char v17; // cl
  _QWORD *v18; // rax
  uint64_t v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // rax
  _QWORD *v22; // rax
  uint64_t v23; // rax
  __int64 *v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // rax
  bool v28; // cc
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rsi
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rtt
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rsi
  char *v36; // rax
  char *v37; // rcx
  unsigned __int64 v38; // rdx
  char *v39; // rdx
  unsigned __int64 v40; // rdx
  __int64 v41; // rax
  uint8_t *v42; // r13
  __int64 v43; // rbp
  __int64 v44; // rcx
  uint8_t *v45; // r10
  unsigned __int64 v46; // r8
  __m128i v47; // xmm0
  __int64 v48; // rdi
  __m128i v49; // xmm1
  __int64 v50; // rsi
  __int64 v51; // rax
  __int64 v52; // rcx
  _QWORD *v53; // rax
  __int64 v54; // rbp
  __int64 v55; // rsi
  __int64 v56; // rdi
  __int64 v57; // rbp
  __m128i v58; // xmm0
  unsigned __int64 v59; // rdx
  __int64 v60; // rdx
  unsigned __int64 *v61; // r13
  std::vector<unsigned long> *v62; // rbp
  uint64_t v63; // rax
  uint64_t v64; // rax
  __int64 vars0; // [rsp+0h] [rbp+0h] BYREF
  uint64_t vars8; // [rsp+8h] [rbp+8h] BYREF
  std::vector<unsigned long> *vars10; // [rsp+10h] [rbp+10h]
  char *vars18; // [rsp+18h] [rbp+18h]
  char *vars20; // [rsp+20h] [rbp+20h]
  char *vars28; // [rsp+28h] [rbp+28h]
  webm::VarIntParser *vars30; // [rsp+30h] [rbp+30h]
  unsigned __int64 *__x; // [rsp+38h] [rbp+38h]
  webm::BlockHeaderParser *vars40; // [rsp+40h] [rbp+40h]

  *num_bytes_read = 0;
  vars40 = (webm::BlockHeaderParser *)((char *)this + 80);
  vars20 = (char *)this + 40;
  vars28 = (char *)this + 16;
  vars30 = (webm::VarIntParser *)((char *)this + 136);
  vars10 = (webm::BasicBlockParser<webm::SimpleBlock> *)((char *)this + 168);
  __x = (unsigned __int64 *)((char *)this + 160);
  v8 = (char *)this + 148;
  v9 = *((_DWORD *)this + 50);
  v10 = (uint8_t *)&vars0;
  while ( 2 )
  {
    v11 = v9;
    switch ( v9 )
    {
      case 0u:
        LODWORD(v11) = webm::BlockHeaderParser::Feed(vars40, callback, reader, &vars8);
        v12 = vars8;
        *num_bytes_read += vars8;
        *((_QWORD *)this + 1) += v12;
        if ( (_DWORD)v11 )
          return (webm::Status)v11;
        *((_QWORD *)this + 2) = *((_QWORD *)this + 11);
        *((_WORD *)this + 14) = *((_WORD *)this + 48);
        v13 = *((unsigned __int8 *)this + 98);
        *((_BYTE *)this + 31) = (*((_BYTE *)this + 98) & 8) == 0;
        v14 = (unsigned __int8)v13 >> 7;
        v15 = v13 & 1;
        v9 = 1;
        LOBYTE(v13) = v13 & 6;
        *((_BYTE *)this + 30) = v13;
        *((_BYTE *)this + 32) = v14;
        *((_BYTE *)this + 33) = v15;
        if ( !(_BYTE)v13 )
        {
          *((_DWORD *)this + 6) = 1;
          v9 = 2;
        }
        *((_DWORD *)this + 50) = v9;
        continue;
      case 1u:
        v16.code = webm::ReadByte(reader, v10).code;
        if ( v16.code )
          goto LABEL_76;
        ++*num_bytes_read;
        ++*((_QWORD *)this + 1);
        *((_DWORD *)this + 6) = (unsigned __int8)vars0 + 1;
        *((_DWORD *)this + 50) = 2;
        v9 = 2;
        continue;
      case 2u:
        LODWORD(vars0) = 0;
        v16.code = (*((unsigned int (__fastcall **)(webm::Callback *, char *, char *, uint8_t *))callback->_vptr$Callback
                    + 10))(
                     callback,
                     vars20,
                     vars28,
                     v10);
        if ( v16.code )
          goto LABEL_76;
        v9 = 8;
        if ( (_DWORD)vars0 != 1 )
        {
          v17 = *((_BYTE *)this + 30);
          v9 = 7;
          if ( v17 )
          {
            if ( *((_DWORD *)this + 6) != 1 )
            {
              v9 = 2 * (v17 != 6) + 4;
              if ( v17 == 2 )
                v9 = 3;
            }
          }
        }
        *((_DWORD *)this + 50) = v9;
        continue;
      case 3u:
        v18 = (_QWORD *)*((_QWORD *)this + 22);
LABEL_51:
        if ( *((_DWORD *)this + 6) - 1 <= (int)(((unsigned __int64)v18 - *((_QWORD *)this + 21)) >> 3) )
          goto LABEL_57;
        while ( 1 )
        {
          v16.code = webm::ReadByte(reader, v10).code;
          if ( v16.code )
            break;
          ++*num_bytes_read;
          ++*((_QWORD *)this + 1);
          v51 = (unsigned __int8)vars0;
          v52 = (unsigned __int8)vars0 + *((_QWORD *)this + 20);
          *((_QWORD *)this + 20) = v52;
          if ( v51 != 255 )
          {
            v53 = (_QWORD *)*((_QWORD *)this + 22);
            if ( v53 == *((_QWORD **)this + 23) )
            {
              std::vector<unsigned long>::__push_back_slow_path<unsigned long const&>(vars10, __x);
              v18 = (_QWORD *)*((_QWORD *)this + 22);
            }
            else
            {
              *v53 = v52;
              v18 = v53 + 1;
              *((_QWORD *)this + 22) = v18;
            }
            *((_QWORD *)this + 20) = 0;
            goto LABEL_51;
          }
        }
LABEL_76:
        LODWORD(v11) = v16;
        return (webm::Status)v11;
      case 4u:
        LODWORD(v11) = webm::VarIntParser::Feed(vars30, callback, reader, &vars8);
        v19 = vars8;
        *num_bytes_read += vars8;
        *((_QWORD *)this + 1) += v19;
        if ( (_DWORD)v11 )
          return (webm::Status)v11;
        v20 = *((_QWORD *)this + 19);
        vars0 = v20;
        v21 = (__int64 *)*((_QWORD *)this + 22);
        if ( (unsigned __int64)v21 >= *((_QWORD *)this + 23) )
        {
          std::vector<unsigned long>::__push_back_slow_path<unsigned long>(vars10, (unsigned __int64 *)v10);
        }
        else
        {
          *v21 = v20;
          *((_QWORD *)this + 22) = v21 + 1;
        }
        *((_DWORD *)this + 36) = -1;
        *((_DWORD *)v8 + 2) = 0;
        *(_QWORD *)v8 = 0;
        *((_DWORD *)this + 50) = 5;
        v9 = 5;
        continue;
      case 5u:
        v22 = (_QWORD *)*((_QWORD *)this + 22);
LABEL_23:
        if ( *((_DWORD *)this + 6) - 1 <= (int)(((unsigned __int64)v22 - *((_QWORD *)this + 21)) >> 3) )
        {
LABEL_57:
          *((_DWORD *)this + 50) = 7;
          v9 = 7;
          continue;
        }
        LODWORD(v11) = webm::VarIntParser::Feed(vars30, callback, reader, &vars8);
        v23 = vars8;
        *num_bytes_read += vars8;
        *((_QWORD *)this + 1) += v23;
        if ( !(_DWORD)v11 )
        {
          v24 = (__int64 *)*((_QWORD *)this + 22);
          v25 = (-1LL << (7 * (unsigned __int8)*((_DWORD *)this + 37) + 6)) + *(v24 - 1) + *((_QWORD *)this + 19) + 1;
          vars0 = v25;
          if ( (unsigned __int64)v24 >= *((_QWORD *)this + 23) )
          {
            std::vector<unsigned long>::__push_back_slow_path<unsigned long>(vars10, (unsigned __int64 *)v10);
            v22 = (_QWORD *)*((_QWORD *)this + 22);
          }
          else
          {
            *v24 = v25;
            v22 = v24 + 1;
            *((_QWORD *)this + 22) = v22;
          }
          *((_DWORD *)this + 36) = -1;
          *((_DWORD *)v8 + 2) = 0;
          *(_QWORD *)v8 = 0;
          goto LABEL_23;
        }
        return (webm::Status)v11;
      case 6u:
        v26 = *((_QWORD *)this + 1);
        v27 = *((_QWORD *)this + 6);
        LODWORD(v11) = -1030;
        v28 = v27 <= v26;
        v29 = v27 - v26;
        if ( v28 )
          return (webm::Status)v11;
        v30 = *((int *)this + 6);
        v32 = v29;
        v31 = v29 / v30;
        vars0 = v32 / v30;
        if ( v32 % v30 )
          return (webm::Status)v11;
        v33 = *((_QWORD *)this + 21);
        v34 = (*((_QWORD *)this + 22) - v33) >> 3;
        if ( v34 >= v30 )
        {
          if ( v34 > v30 )
            *((_QWORD *)this + 22) = v33 + 8 * v30;
        }
        else
        {
          std::vector<unsigned long>::__append(vars10, v30 - v34, (std::vector<unsigned long>::const_reference)v10);
          v26 = *((_QWORD *)this + 1);
          v31 = vars0;
        }
        *((_QWORD *)this + 8) = *((_QWORD *)this + 7) + v26;
        goto LABEL_2;
      case 7u:
        v35 = *((_QWORD *)this + 1);
        v36 = (char *)*((_QWORD *)this + 21);
        v37 = (char *)*((_QWORD *)this + 22);
        if ( v36 == v37 )
          goto LABEL_67;
        v38 = ((unsigned __int64)(v37 - 8 - v36) >> 3) + 1;
        if ( v38 < 4 )
        {
          v39 = (char *)*((_QWORD *)this + 21);
          goto LABEL_66;
        }
        v45 = v10;
        v46 = v38 & 0xFFFFFFFFFFFFFFFCLL;
        v47 = (__m128i)v35;
        v48 = ((unsigned __int8)(((v38 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v38 & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
        {
          v49 = 0;
          v50 = 0;
          if ( (((unsigned __int8)(((v38 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_63;
LABEL_61:
          v55 = (__int64)&v36[8 * v50 + 16];
          v56 = 32 * v48;
          v57 = 0;
          do
          {
            v47 = _mm_add_epi64(v47, _mm_loadu_si128((const __m128i *)(v57 - 16 + v55)));
            v49 = _mm_add_epi64(v49, _mm_loadu_si128((const __m128i *)(v55 + v57)));
            v57 += 32;
          }
          while ( v56 != v57 );
          goto LABEL_63;
        }
        v54 = v48 - ((((v38 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v49 = 0;
        v50 = 0;
        do
        {
          v47 = _mm_add_epi64(
                  _mm_loadu_si128((const __m128i *)&v36[8 * v50 + 96]),
                  _mm_add_epi64(
                    _mm_add_epi64(
                      _mm_loadu_si128((const __m128i *)&v36[8 * v50 + 64]),
                      _mm_loadu_si128((const __m128i *)&v36[8 * v50 + 32])),
                    _mm_add_epi64(_mm_loadu_si128((const __m128i *)&v36[8 * v50]), v47)));
          v49 = _mm_add_epi64(
                  _mm_loadu_si128((const __m128i *)&v36[8 * v50 + 112]),
                  _mm_add_epi64(
                    _mm_add_epi64(
                      _mm_loadu_si128((const __m128i *)&v36[8 * v50 + 80]),
                      _mm_loadu_si128((const __m128i *)&v36[8 * v50 + 48])),
                    _mm_add_epi64(_mm_loadu_si128((const __m128i *)&v36[8 * v50 + 16]), v49)));
          v50 += 16;
          v54 += 4;
        }
        while ( v54 );
        if ( (((unsigned __int8)(((v38 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
          goto LABEL_61;
LABEL_63:
        v58 = _mm_add_epi64(v47, v49);
        v35 = _mm_add_epi64(_mm_shuffle_epi32(v58, 78), v58).m128i_u64[0];
        if ( v38 == v46 )
        {
          v10 = v45;
          goto LABEL_67;
        }
        v39 = &v36[8 * v46];
        v10 = v45;
        do
        {
LABEL_66:
          v35 += *(_QWORD *)v39;
          v39 += 8;
        }
        while ( v37 != v39 );
LABEL_67:
        v59 = *((_QWORD *)this + 6);
        v28 = v59 <= v35;
        v60 = v59 - v35;
        if ( v28 )
        {
          LODWORD(v11) = -1030;
          return (webm::Status)v11;
        }
        vars0 = v60;
        if ( (unsigned __int64)v37 >= *((_QWORD *)this + 23) )
        {
          vars18 = v8;
          v61 = (unsigned __int64 *)v10;
          v62 = vars10;
          std::vector<unsigned long>::__push_back_slow_path<unsigned long>(vars10, v61);
          v36 = *(char **)v62;
          v10 = (uint8_t *)v61;
          v8 = vars18;
        }
        else
        {
          *(_QWORD *)v37 = v60;
          *((_QWORD *)this + 22) = v37 + 8;
        }
        *((_QWORD *)this + 8) = *((_QWORD *)this + 1) + *((_QWORD *)this + 7) + *((unsigned int *)this + 11);
        v31 = *(_QWORD *)v36;
LABEL_2:
        *((_QWORD *)this + 9) = v31;
        *((_DWORD *)this + 50) = 9;
        v9 = 9;
        continue;
      case 8u:
        v63 = *((_QWORD *)this + 1);
        do
        {
          LODWORD(v11) = (*((__int64 (__fastcall **)(webm::Reader *, uint64_t, uint64_t *, __int64))reader->_vptr$Reader
                          + 3))(
                           reader,
                           *((_QWORD *)this + 6) - v63,
                           &vars8,
                           v11);
          v64 = vars8;
          *num_bytes_read += vars8;
          v63 = *((_QWORD *)this + 1) + v64;
          *((_QWORD *)this + 1) = v63;
        }
        while ( (_DWORD)v11 == -1 );
        return (webm::Status)v11;
      case 9u:
        v40 = *((_QWORD *)this + 24);
        v41 = *((_QWORD *)this + 21);
        if ( v40 >= (*((_QWORD *)this + 22) - v41) >> 3 )
          goto LABEL_41;
        vars18 = v8;
        v42 = v10;
        while ( 2 )
        {
          v43 = *(_QWORD *)(v41 + 8 * v40);
          LODWORD(v11) = (*((__int64 (__fastcall **)(webm::Callback *, char *, webm::Reader *, unsigned __int64))callback->_vptr$Callback
                          + 16))(
                           callback,
                           vars20,
                           reader,
                           v41 + 8 * v40);
          v41 = *((_QWORD *)this + 21);
          *num_bytes_read += v43 - *(_QWORD *)(v41 + 8LL * *((_QWORD *)this + 24));
          if ( (_DWORD)v11 )
            return (webm::Status)v11;
          v44 = *((_QWORD *)this + 24);
          v40 = v44 + 1;
          if ( v44 + 1 < (unsigned __int64)((*((_QWORD *)this + 22) - v41) >> 3) )
          {
            *((_QWORD *)this + 8) += *((_QWORD *)this + 9);
            *((_QWORD *)this + 9) = *(_QWORD *)(v41 + 8 * v44 + 8);
            *((_QWORD *)this + 24) = v40;
            continue;
          }
          break;
        }
        *((_QWORD *)this + 24) = v40;
        v10 = v42;
        v8 = vars18;
LABEL_41:
        *((_DWORD *)this + 50) = 10;
        v9 = 10;
        continue;
      case 0xAu:
        v16.code = (*((unsigned int (__fastcall **)(webm::Callback *, char *, char *, _QWORD))callback->_vptr$Callback
                    + 11))(
                     callback,
                     vars20,
                     vars28,
                     v9);
        goto LABEL_76;
      default:
        continue;
    }
  }
}


// Address: 0x22c9d30 | Name: _ZNK4webm16BasicBlockParserINS_11SimpleBlockEE10WasSkippedEv
bool __fastcall webm::BasicBlockParser<webm::SimpleBlock>::WasSkipped(
        const webm::BasicBlockParser<webm::SimpleBlock> *this)
{
  return *((_DWORD *)this + 50) == 8;
}


