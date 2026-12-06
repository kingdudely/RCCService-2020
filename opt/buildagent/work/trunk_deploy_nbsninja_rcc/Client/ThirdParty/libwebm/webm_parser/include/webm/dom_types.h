// Address: 0x22ab340 | Name: _ZN4webm10TrackEntryC2ERKS0_
void __fastcall webm::TrackEntry::TrackEntry(webm::TrackEntry *this, const webm::TrackEntry *a2)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm2
  _BYTE *v7; // r15
  _BYTE *v8; // r12
  signed __int64 v9; // r14
  char *v10; // rax
  char *v11; // r13
  const void *v12; // rsi
  __int64 v13; // r14
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm2
  struct _Unwind_Exception *v18; // rax
  struct _Unwind_Exception *v19; // rbp
  void *v20; // rdi
  void **v21; // [rsp+8h] [rbp-40h]
  _BYTE *v22; // [rsp+10h] [rbp-38h]

  *((_BYTE *)this + 64) = *((_BYTE *)a2 + 64);
  v4 = *(_OWORD *)a2;
  v5 = *((_OWORD *)a2 + 1);
  v6 = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 2) = v6;
  *((_OWORD *)this + 1) = v5;
  *(_OWORD *)this = v4;
  std::string::basic_string((char *)this + 72, (char *)a2 + 72);
  *((_BYTE *)this + 96) = *((_BYTE *)a2 + 96);
  v7 = (char *)this + 104;
  v22 = (char *)this + 72;
  std::string::basic_string((char *)this + 104, (char *)a2 + 104);
  *((_BYTE *)this + 128) = *((_BYTE *)a2 + 128);
  v8 = (char *)this + 136;
  std::string::basic_string((char *)this + 136, (char *)a2 + 136);
  *((_BYTE *)this + 160) = *((_BYTE *)a2 + 160);
  v21 = (void **)((char *)this + 168);
  *(_OWORD *)((char *)this + 168) = 0;
  *((_QWORD *)this + 23) = 0;
  v9 = *((_QWORD *)a2 + 22) - *((_QWORD *)a2 + 21);
  if ( !v9 )
    goto LABEL_5;
  if ( v9 < 0 )
  {
    std::__vector_base_common<true>::__throw_length_error(v21);
    v19 = v18;
    v20 = *v21;
    if ( *v21 )
    {
      *((_QWORD *)this + 22) = v20;
      operator delete(v20);
      if ( (*v8 & 1) == 0 )
      {
LABEL_8:
        if ( (*v7 & 1) == 0 )
        {
LABEL_13:
          if ( (*v22 & 1) != 0 )
            operator delete(*((void **)this + 11));
          _Unwind_Resume(v19);
        }
LABEL_12:
        operator delete(*((void **)this + 15));
        goto LABEL_13;
      }
    }
    else if ( (*v8 & 1) == 0 )
    {
      goto LABEL_8;
    }
    operator delete(*((void **)this + 19));
    if ( (*v7 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
  v10 = (char *)operator new(v9);
  v11 = v10;
  *((_QWORD *)this + 22) = v10;
  *((_QWORD *)this + 21) = v10;
  *((_QWORD *)this + 23) = &v10[v9];
  v12 = (const void *)*((_QWORD *)a2 + 21);
  v13 = *((_QWORD *)a2 + 22) - (_QWORD)v12;
  if ( v13 > 0 )
  {
    memcpy(v10, v12, *((_QWORD *)a2 + 22) - (_QWORD)v12);
    *((_QWORD *)this + 22) = &v11[v13];
  }
LABEL_5:
  *((_BYTE *)this + 192) = *((_BYTE *)a2 + 192);
  std::string::basic_string((char *)this + 200, (char *)a2 + 200);
  *((_BYTE *)this + 224) = *((_BYTE *)a2 + 224);
  v14 = *(_OWORD *)((char *)a2 + 232);
  *(_OWORD *)((char *)this + 241) = *(_OWORD *)((char *)a2 + 241);
  *(_OWORD *)((char *)this + 232) = v14;
  webm::Element<webm::Video>::Element(
    (webm::TrackEntry *)((char *)this + 264),
    (const webm::TrackEntry *)((char *)a2 + 264));
  *((_QWORD *)this + 131) = *((_QWORD *)a2 + 131);
  v15 = *(_OWORD *)((char *)a2 + 984);
  v16 = *(_OWORD *)((char *)a2 + 1000);
  v17 = *(_OWORD *)((char *)a2 + 1016);
  *(_OWORD *)((char *)this + 1032) = *(_OWORD *)((char *)a2 + 1032);
  *(_OWORD *)((char *)this + 1016) = v17;
  *(_OWORD *)((char *)this + 1000) = v16;
  *(_OWORD *)((char *)this + 984) = v15;
  std::vector<webm::Element<webm::ContentEncoding>>::vector(
    (webm::TrackEntry *)((char *)this + 1056),
    (const webm::TrackEntry *)((char *)a2 + 1056));
  *((_BYTE *)this + 1080) = *((_BYTE *)a2 + 1080);
}


// Address: 0x22abca0 | Name: _ZN4webm10TrackEntryD2Ev
void __fastcall webm::TrackEntry::~TrackEntry(webm::TrackEntry *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi
  void *v8; // rdi

  v2 = *((_QWORD *)this + 132);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 133);
    if ( v3 == v2 )
    {
      v6 = (void *)*((_QWORD *)this + 132);
    }
    else
    {
      do
      {
        v4 = v3 - 136;
        v5 = *(void **)(v3 - 72);
        if ( v5 )
        {
          *(_QWORD *)(v3 - 64) = v5;
          operator delete(v5);
        }
        v3 = v4;
      }
      while ( v2 != v4 );
      v6 = (void *)*((_QWORD *)this + 132);
    }
    *((_QWORD *)this + 133) = v2;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 111);
  if ( v7 )
  {
    *((_QWORD *)this + 112) = v7;
    operator delete(v7);
  }
  if ( (*((_BYTE *)this + 200) & 1) != 0 )
    operator delete(*((void **)this + 27));
  v8 = (void *)*((_QWORD *)this + 21);
  if ( v8 )
  {
    *((_QWORD *)this + 22) = v8;
    operator delete(v8);
  }
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
  {
    operator delete(*((void **)this + 19));
    if ( (*((_BYTE *)this + 104) & 1) == 0 )
    {
LABEL_17:
      if ( (*((_BYTE *)this + 72) & 1) == 0 )
        return;
LABEL_21:
      operator delete(*((void **)this + 11));
      return;
    }
  }
  else if ( (*((_BYTE *)this + 104) & 1) == 0 )
  {
    goto LABEL_17;
  }
  operator delete(*((void **)this + 15));
  if ( (*((_BYTE *)this + 72) & 1) != 0 )
    goto LABEL_21;
}


// Address: 0x22b0fe0 | Name: _ZN4webm14ChapterDisplayC2Ev
void __fastcall webm::ChapterDisplay::ChapterDisplay(webm::ChapterDisplay *this)
{
  _BYTE *v1; // rbx
  char v2; // [rsp+20h] [rbp-48h] BYREF
  int v3; // [rsp+21h] [rbp-47h]
  __int64 v4; // [rsp+25h] [rbp-43h]
  __int16 v5; // [rsp+2Dh] [rbp-3Bh]
  char v6; // [rsp+2Fh] [rbp-39h]
  void *ptr; // [rsp+30h] [rbp-38h]
  char v8; // [rsp+38h] [rbp-30h]

  *(_OWORD *)((char *)this + 9) = 0;
  *(_OWORD *)this = 0;
  v2 = 6;
  v3 = (int)&unk_676E65;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  ptr = 0;
  v8 = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  v1 = operator new(0x20u);
  *((_QWORD *)this + 5) = v1;
  *((_QWORD *)this + 4) = v1;
  *((_QWORD *)this + 6) = v1 + 32;
  std::string::basic_string(v1, &v2);
  v1[24] = v8;
  *((_QWORD *)this + 5) += 32LL;
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
}


// Address: 0x22b1dc0 | Name: _ZN4webm14ChapterDisplayaSEOS0_
webm::ChapterDisplay *__fastcall webm::ChapterDisplay::operator=(webm::ChapterDisplay *this, webm::ChapterDisplay *a2)
{
  char *v3; // r15
  __int64 v4; // rbp
  void **v5; // r13
  _QWORD *v6; // r12
  __int64 v7; // rax
  __int64 v8; // r15
  void *v9; // rdi
  char *v10; // r15
  __int64 v11; // rbp
  void **v12; // r13
  _QWORD *v13; // r12
  __int64 v14; // rax
  __int64 v15; // r15
  void *v16; // rdi

  if ( (*(_BYTE *)this & 1) != 0 )
  {
    **((_BYTE **)this + 2) = 0;
    *((_QWORD *)this + 1) = 0;
  }
  else
  {
    *(_WORD *)this = 0;
  }
  std::string::reserve(this, 0);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *(_OWORD *)this = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_BYTE *)this + 24) = *((_BYTE *)a2 + 24);
  v3 = (char *)a2 + 32;
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    v5 = (void **)((char *)this + 32);
    v6 = (_QWORD *)((char *)this + 40);
    v7 = *((_QWORD *)this + 5);
    if ( v7 == v4 )
    {
      v9 = (void *)*((_QWORD *)this + 4);
    }
    else
    {
      do
      {
        v8 = v7 - 32;
        if ( (*(_BYTE *)(v7 - 32) & 1) != 0 )
          operator delete(*(void **)(v7 - 16));
        v7 = v8;
      }
      while ( v4 != v8 );
      v9 = *v5;
      v3 = (char *)a2 + 32;
    }
    *v6 = v4;
    operator delete(v9);
    *(_OWORD *)v5 = 0;
    *((_QWORD *)this + 6) = 0;
  }
  else
  {
    v6 = (_QWORD *)((char *)this + 40);
  }
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  *v6 = *((_QWORD *)a2 + 5);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  *(_OWORD *)v3 = 0;
  *((_QWORD *)v3 + 2) = 0;
  v10 = (char *)a2 + 56;
  v11 = *((_QWORD *)this + 7);
  if ( v11 )
  {
    v12 = (void **)((char *)this + 56);
    v13 = (_QWORD *)((char *)this + 64);
    v14 = *((_QWORD *)this + 8);
    if ( v14 == v11 )
    {
      v16 = (void *)*((_QWORD *)this + 7);
    }
    else
    {
      do
      {
        v15 = v14 - 32;
        if ( (*(_BYTE *)(v14 - 32) & 1) != 0 )
          operator delete(*(void **)(v14 - 16));
        v14 = v15;
      }
      while ( v11 != v15 );
      v16 = *v12;
      v10 = (char *)a2 + 56;
    }
    *v13 = v11;
    operator delete(v16);
    *(_OWORD *)v12 = 0;
    *((_QWORD *)this + 9) = 0;
  }
  else
  {
    v13 = (_QWORD *)((char *)this + 64);
  }
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  *v13 = *((_QWORD *)a2 + 8);
  *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
  *(_OWORD *)v10 = 0;
  *((_QWORD *)v10 + 2) = 0;
  return this;
}


// Address: 0x22b9cc0 | Name: _ZN4webm4InfoaSEOS0_
webm::Info *__fastcall webm::Info::operator=(webm::Info *this, webm::Info *a2)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  _WORD *v4; // r15
  _WORD *v5; // r15
  _WORD *v6; // r15

  v2 = *(_OWORD *)a2;
  v3 = *((_OWORD *)a2 + 1);
  *(_OWORD *)((char *)this + 25) = *(_OWORD *)((char *)a2 + 25);
  *((_OWORD *)this + 1) = v3;
  *(_OWORD *)this = v2;
  v4 = (_WORD *)((char *)this + 48);
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
  {
    **((_BYTE **)this + 8) = 0;
    *((_QWORD *)this + 7) = 0;
  }
  else
  {
    *v4 = 0;
  }
  std::string::reserve((char *)this + 48, 0);
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  *(_OWORD *)v4 = *((_OWORD *)a2 + 3);
  *((_OWORD *)a2 + 3) = 0;
  *((_QWORD *)a2 + 8) = 0;
  *((_BYTE *)this + 72) = *((_BYTE *)a2 + 72);
  v5 = (_WORD *)((char *)this + 80);
  if ( (*((_BYTE *)this + 80) & 1) != 0 )
  {
    **((_BYTE **)this + 12) = 0;
    *((_QWORD *)this + 11) = 0;
  }
  else
  {
    *v5 = 0;
  }
  std::string::reserve((char *)this + 80, 0);
  *((_QWORD *)this + 12) = *((_QWORD *)a2 + 12);
  *(_OWORD *)v5 = *((_OWORD *)a2 + 5);
  *((_OWORD *)a2 + 5) = 0;
  *((_QWORD *)a2 + 12) = 0;
  *((_BYTE *)this + 104) = *((_BYTE *)a2 + 104);
  v6 = (_WORD *)((char *)this + 112);
  if ( (*((_BYTE *)this + 112) & 1) != 0 )
  {
    **((_BYTE **)this + 16) = 0;
    *((_QWORD *)this + 15) = 0;
  }
  else
  {
    *v6 = 0;
  }
  std::string::reserve((char *)this + 112, 0);
  *((_QWORD *)this + 16) = *((_QWORD *)a2 + 16);
  *(_OWORD *)v6 = *((_OWORD *)a2 + 7);
  *((_OWORD *)a2 + 7) = 0;
  *((_QWORD *)a2 + 16) = 0;
  *((_BYTE *)this + 136) = *((_BYTE *)a2 + 136);
  return this;
}


// Address: 0x22bd520 | Name: _ZN4webm9SimpleTagaSEOS0_
webm::SimpleTag *__fastcall webm::SimpleTag::operator=(webm::SimpleTag *this, webm::SimpleTag *a2)
{
  _WORD *v3; // r15
  _WORD *v4; // r15
  __int128 v5; // xmm0
  void *v6; // rdi

  if ( (*(_BYTE *)this & 1) != 0 )
  {
    **((_BYTE **)this + 2) = 0;
    *((_QWORD *)this + 1) = 0;
  }
  else
  {
    *(_WORD *)this = 0;
  }
  std::string::reserve(this, 0);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *(_OWORD *)this = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_BYTE *)this + 24) = *((_BYTE *)a2 + 24);
  v3 = (_WORD *)((char *)this + 32);
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
  {
    **((_BYTE **)this + 6) = 0;
    *((_QWORD *)this + 5) = 0;
  }
  else
  {
    *v3 = 0;
  }
  std::string::reserve((char *)this + 32, 0);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  *(_OWORD *)v3 = *((_OWORD *)a2 + 2);
  *((_OWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 6) = 0;
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  *((_WORD *)this + 32) = *((_WORD *)a2 + 32);
  v4 = (_WORD *)((char *)this + 72);
  if ( (*((_BYTE *)this + 72) & 1) != 0 )
  {
    **((_BYTE **)this + 11) = 0;
    *((_QWORD *)this + 10) = 0;
  }
  else
  {
    *v4 = 0;
  }
  std::string::reserve((char *)this + 72, 0);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *(_OWORD *)v4 = *(_OWORD *)((char *)a2 + 72);
  v5 = 0;
  *(_OWORD *)((char *)a2 + 72) = 0;
  *((_QWORD *)a2 + 11) = 0;
  *((_BYTE *)this + 96) = *((_BYTE *)a2 + 96);
  v6 = (void *)*((_QWORD *)this + 13);
  if ( v6 )
  {
    *((_QWORD *)this + 14) = v6;
    operator delete(v6);
    v5 = 0;
    *(_OWORD *)((char *)this + 104) = 0;
    *((_QWORD *)this + 15) = 0;
  }
  *((_QWORD *)this + 13) = *((_QWORD *)a2 + 13);
  *((_QWORD *)this + 14) = *((_QWORD *)a2 + 14);
  *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
  *(_OWORD *)((char *)a2 + 104) = v5;
  *((_QWORD *)a2 + 15) = 0;
  *((_BYTE *)this + 128) = *((_BYTE *)a2 + 128);
  std::vector<webm::Element<webm::SimpleTag>>::deallocate((webm::SimpleTag *)((char *)this + 136));
  *(_OWORD *)((char *)this + 136) = *(_OWORD *)((char *)a2 + 136);
  *((_QWORD *)this + 19) = *((_QWORD *)a2 + 19);
  *(_OWORD *)((char *)a2 + 136) = 0;
  *((_QWORD *)a2 + 19) = 0;
  return this;
}


// Address: 0x22c8390 | Name: _ZN4webm10TrackEntryaSEOS0_
webm::TrackEntry *__fastcall webm::TrackEntry::operator=(webm::TrackEntry *this, webm::TrackEntry *a2)
{
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm2
  _WORD *v6; // r15
  _WORD *v7; // r15
  _WORD *v8; // r15
  __int128 v9; // xmm0
  void *v10; // rdi
  _WORD *v11; // r15
  __int128 v12; // xmm0
  void *v13; // rdi
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm2
  char *v19; // r15
  __int64 v20; // rbp
  void **v21; // r13
  _QWORD *v22; // r12
  __int64 v23; // rax
  __int64 v24; // r15
  void *v25; // rdi
  void *v26; // rdi

  *((_BYTE *)this + 64) = *((_BYTE *)a2 + 64);
  v3 = *(_OWORD *)a2;
  v4 = *((_OWORD *)a2 + 1);
  v5 = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 2) = v5;
  *((_OWORD *)this + 1) = v4;
  *(_OWORD *)this = v3;
  v6 = (_WORD *)((char *)this + 72);
  if ( (*((_BYTE *)this + 72) & 1) != 0 )
  {
    **((_BYTE **)this + 11) = 0;
    *((_QWORD *)this + 10) = 0;
  }
  else
  {
    *v6 = 0;
  }
  std::string::reserve((char *)this + 72, 0);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *(_OWORD *)v6 = *(_OWORD *)((char *)a2 + 72);
  *(_OWORD *)((char *)a2 + 72) = 0;
  *((_QWORD *)a2 + 11) = 0;
  *((_BYTE *)this + 96) = *((_BYTE *)a2 + 96);
  v7 = (_WORD *)((char *)this + 104);
  if ( (*((_BYTE *)this + 104) & 1) != 0 )
  {
    **((_BYTE **)this + 15) = 0;
    *((_QWORD *)this + 14) = 0;
  }
  else
  {
    *v7 = 0;
  }
  std::string::reserve((char *)this + 104, 0);
  *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
  *(_OWORD *)v7 = *(_OWORD *)((char *)a2 + 104);
  *(_OWORD *)((char *)a2 + 104) = 0;
  *((_QWORD *)a2 + 15) = 0;
  *((_BYTE *)this + 128) = *((_BYTE *)a2 + 128);
  v8 = (_WORD *)((char *)this + 136);
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
  {
    **((_BYTE **)this + 19) = 0;
    *((_QWORD *)this + 18) = 0;
  }
  else
  {
    *v8 = 0;
  }
  std::string::reserve((char *)this + 136, 0);
  *((_QWORD *)this + 19) = *((_QWORD *)a2 + 19);
  *(_OWORD *)v8 = *(_OWORD *)((char *)a2 + 136);
  v9 = 0;
  *(_OWORD *)((char *)a2 + 136) = 0;
  *((_QWORD *)a2 + 19) = 0;
  *((_BYTE *)this + 160) = *((_BYTE *)a2 + 160);
  v10 = (void *)*((_QWORD *)this + 21);
  if ( v10 )
  {
    *((_QWORD *)this + 22) = v10;
    operator delete(v10);
    v9 = 0;
    *(_OWORD *)((char *)this + 168) = 0;
    *((_QWORD *)this + 23) = 0;
  }
  *((_QWORD *)this + 21) = *((_QWORD *)a2 + 21);
  *((_QWORD *)this + 22) = *((_QWORD *)a2 + 22);
  *((_QWORD *)this + 23) = *((_QWORD *)a2 + 23);
  *(_OWORD *)((char *)a2 + 168) = v9;
  *((_QWORD *)a2 + 23) = 0;
  *((_BYTE *)this + 192) = *((_BYTE *)a2 + 192);
  v11 = (_WORD *)((char *)this + 200);
  if ( (*((_BYTE *)this + 200) & 1) != 0 )
  {
    **((_BYTE **)this + 27) = 0;
    *((_QWORD *)this + 26) = 0;
  }
  else
  {
    *v11 = 0;
  }
  std::string::reserve((char *)this + 200, 0);
  *((_QWORD *)this + 27) = *((_QWORD *)a2 + 27);
  *(_OWORD *)v11 = *(_OWORD *)((char *)a2 + 200);
  *(_OWORD *)((char *)a2 + 200) = 0;
  *((_QWORD *)a2 + 27) = 0;
  *((_BYTE *)this + 224) = *((_BYTE *)a2 + 224);
  v12 = *(_OWORD *)((char *)a2 + 232);
  *(_OWORD *)((char *)this + 241) = *(_OWORD *)((char *)a2 + 241);
  *(_OWORD *)((char *)this + 232) = v12;
  memcpy((char *)this + 264, (char *)a2 + 264, 0x259u);
  *((_QWORD *)this + 109) = *((_QWORD *)a2 + 109);
  *((_BYTE *)this + 880) = *((_BYTE *)a2 + 880);
  v13 = (void *)*((_QWORD *)this + 111);
  if ( v13 )
  {
    *((_QWORD *)this + 112) = v13;
    operator delete(v13);
    *(_OWORD *)((char *)this + 888) = 0;
    *((_QWORD *)this + 113) = 0;
  }
  *((_QWORD *)this + 111) = *((_QWORD *)a2 + 111);
  *((_QWORD *)this + 112) = *((_QWORD *)a2 + 112);
  *((_QWORD *)this + 113) = *((_QWORD *)a2 + 113);
  *(_OWORD *)((char *)a2 + 888) = 0;
  *((_QWORD *)a2 + 113) = 0;
  *((_BYTE *)this + 912) = *((_BYTE *)a2 + 912);
  v14 = *(_OWORD *)((char *)a2 + 920);
  v15 = *(_OWORD *)((char *)a2 + 936);
  *(_OWORD *)((char *)this + 945) = *(_OWORD *)((char *)a2 + 945);
  *(_OWORD *)((char *)this + 936) = v15;
  *(_OWORD *)((char *)this + 920) = v14;
  *((_BYTE *)this + 968) = *((_BYTE *)a2 + 968);
  *((_BYTE *)this + 976) = *((_BYTE *)a2 + 976);
  *((_BYTE *)this + 1048) = *((_BYTE *)a2 + 1048);
  v16 = *(_OWORD *)((char *)a2 + 984);
  v17 = *(_OWORD *)((char *)a2 + 1000);
  v18 = *(_OWORD *)((char *)a2 + 1016);
  *(_OWORD *)((char *)this + 1032) = *(_OWORD *)((char *)a2 + 1032);
  *(_OWORD *)((char *)this + 1016) = v18;
  *(_OWORD *)((char *)this + 1000) = v17;
  *(_OWORD *)((char *)this + 984) = v16;
  v19 = (char *)a2 + 1056;
  v20 = *((_QWORD *)this + 132);
  if ( v20 )
  {
    v21 = (void **)((char *)this + 1056);
    v22 = (_QWORD *)((char *)this + 1064);
    v23 = *((_QWORD *)this + 133);
    if ( v23 == v20 )
    {
      v26 = (void *)*((_QWORD *)this + 132);
    }
    else
    {
      do
      {
        v24 = v23 - 136;
        v25 = *(void **)(v23 - 72);
        if ( v25 )
        {
          *(_QWORD *)(v23 - 64) = v25;
          operator delete(v25);
        }
        v23 = v24;
      }
      while ( v20 != v24 );
      v26 = *v21;
      v19 = (char *)a2 + 1056;
    }
    *v22 = v20;
    operator delete(v26);
    *(_OWORD *)v21 = 0;
    *((_QWORD *)this + 134) = 0;
  }
  else
  {
    v22 = (_QWORD *)((char *)this + 1064);
  }
  *((_QWORD *)this + 132) = *((_QWORD *)a2 + 132);
  *v22 = *((_QWORD *)a2 + 133);
  *((_QWORD *)this + 134) = *((_QWORD *)a2 + 134);
  *(_OWORD *)v19 = 0;
  *((_QWORD *)v19 + 2) = 0;
  *((_BYTE *)this + 1080) = *((_BYTE *)a2 + 1080);
  return this;
}


