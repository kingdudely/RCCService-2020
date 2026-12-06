// Address: 0x22ab5f0 | Name: _ZN4webm7ElementINS_5VideoEEC2ERKS2_
void __fastcall webm::Element<webm::Video>::Element(
        webm::Element<webm::Video> *this,
        const webm::Element<webm::Video> *other)
{
  signed __int64 v4; // r13
  void **v5; // r12
  char *v6; // rax
  char *v7; // r15
  const void *v8; // rsi
  __int64 v9; // r12
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  struct _Unwind_Exception *v12; // rax
  struct _Unwind_Exception *v13; // rbx
  void *v14; // rdi

  memcpy(this, other, 0x259u);
  *((_OWORD *)this + 38) = *((_OWORD *)other + 38);
  *((_OWORD *)this + 39) = 0;
  *((_QWORD *)this + 80) = 0;
  v4 = *((_QWORD *)other + 79) - *((_QWORD *)other + 78);
  if ( v4 )
  {
    v5 = (void **)((char *)this + 624);
    if ( v4 < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error((char *)this + 624);
      v13 = v12;
      v14 = *v5;
      if ( *v5 )
      {
        *((_QWORD *)this + 79) = v14;
        operator delete(v14);
      }
      _Unwind_Resume(v13);
    }
    v6 = (char *)operator new(v4);
    v7 = v6;
    *((_QWORD *)this + 79) = v6;
    *((_QWORD *)this + 78) = v6;
    *((_QWORD *)this + 80) = &v6[v4];
    v8 = (const void *)*((_QWORD *)other + 78);
    v9 = *((_QWORD *)other + 79) - (_QWORD)v8;
    if ( v9 > 0 )
    {
      memcpy(v6, v8, *((_QWORD *)other + 79) - (_QWORD)v8);
      *((_QWORD *)this + 79) = &v7[v9];
    }
  }
  *((_BYTE *)this + 648) = *((_BYTE *)other + 648);
  v10 = *((_OWORD *)other + 41);
  v11 = *((_OWORD *)other + 42);
  *(_OWORD *)((char *)this + 681) = *(_OWORD *)((char *)other + 681);
  *((_OWORD *)this + 42) = v11;
  *((_OWORD *)this + 41) = v10;
  *((_BYTE *)this + 704) = *((_BYTE *)other + 704);
  *((_BYTE *)this + 712) = *((_BYTE *)other + 712);
}


// Address: 0x22ab840 | Name: _ZN4webm7ElementINS_15ContentEncodingEEC2ERKS2_
void __fastcall webm::Element<webm::ContentEncoding>::Element(
        webm::Element<webm::ContentEncoding> *this,
        const webm::Element<webm::ContentEncoding> *other)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  signed __int64 v6; // r13
  void **v7; // r12
  char *v8; // rax
  char *v9; // r15
  const void *v10; // rsi
  __int64 v11; // r12
  struct _Unwind_Exception *v12; // rax
  struct _Unwind_Exception *v13; // rbx
  void *v14; // rdi

  v4 = *(_OWORD *)other;
  v5 = *((_OWORD *)other + 1);
  *(_OWORD *)((char *)this + 25) = *(_OWORD *)((char *)other + 25);
  *((_OWORD *)this + 1) = v5;
  *(_OWORD *)this = v4;
  *((_OWORD *)this + 3) = *((_OWORD *)other + 3);
  *((_OWORD *)this + 4) = 0;
  *((_QWORD *)this + 10) = 0;
  v6 = *((_QWORD *)other + 9) - *((_QWORD *)other + 8);
  if ( v6 )
  {
    v7 = (void **)((char *)this + 64);
    if ( v6 < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error((char *)this + 64);
      v13 = v12;
      v14 = *v7;
      if ( *v7 )
      {
        *((_QWORD *)this + 9) = v14;
        operator delete(v14);
      }
      _Unwind_Resume(v13);
    }
    v8 = (char *)operator new(v6);
    v9 = v8;
    *((_QWORD *)this + 9) = v8;
    *((_QWORD *)this + 8) = v8;
    *((_QWORD *)this + 10) = &v8[v6];
    v10 = (const void *)*((_QWORD *)other + 8);
    v11 = *((_QWORD *)other + 9) - (_QWORD)v10;
    if ( v11 > 0 )
    {
      memcpy(v8, v10, *((_QWORD *)other + 9) - (_QWORD)v10);
      *((_QWORD *)this + 9) = &v9[v11];
    }
  }
  *((_BYTE *)this + 88) = *((_BYTE *)other + 88);
  *((_QWORD *)this + 14) = *((_QWORD *)other + 14);
  *((_OWORD *)this + 6) = *((_OWORD *)other + 6);
  *((_BYTE *)this + 120) = *((_BYTE *)other + 120);
  *((_BYTE *)this + 128) = *((_BYTE *)other + 128);
}


// Address: 0x22b18e0 | Name: _ZN4webm7ElementINS_14ChapterDisplayEED2Ev
void __fastcall webm::Element<webm::ChapterDisplay>::~Element(webm::Element<webm::ChapterDisplay> *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi

  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 8);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 7);
    }
    else
    {
      do
      {
        v4 = v3 - 32;
        if ( (*(_BYTE *)(v3 - 32) & 1) != 0 )
          operator delete(*(void **)(v3 - 16));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 7);
    }
    *((_QWORD *)this + 8) = v2;
    operator delete(v5);
  }
  v6 = *((_QWORD *)this + 4);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 5);
    if ( v7 == v6 )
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
      while ( v6 != v8 );
      v9 = (void *)*((_QWORD *)this + 4);
    }
    *((_QWORD *)this + 5) = v6;
    operator delete(v9);
  }
  if ( (*(_BYTE *)this & 1) != 0 )
    operator delete(*((void **)this + 2));
}


// Address: 0x22b24c0 | Name: _ZN4webm7ElementINS_11ChapterAtomEED2Ev
void __fastcall webm::Element<webm::ChapterAtom>::~Element(webm::Element<webm::ChapterAtom> *this)
{
  webm::Element<webm::ChapterAtom> *v2; // r15
  webm::Element<webm::ChapterAtom> *v3; // rbx
  void *v4; // rdi
  webm::Element<webm::ChapterDisplay> *v5; // r15
  webm::Element<webm::ChapterDisplay> *v6; // rbx
  void *v7; // rdi

  v2 = (webm::Element<webm::ChapterAtom> *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    v3 = (webm::Element<webm::ChapterAtom> *)*((_QWORD *)this + 14);
    if ( v3 == v2 )
    {
      v4 = (void *)*((_QWORD *)this + 13);
    }
    else
    {
      do
      {
        v3 = (webm::Element<webm::ChapterAtom> *)((char *)v3 - 136);
        webm::Element<webm::ChapterAtom>::~Element(v3);
      }
      while ( v2 != v3 );
      v4 = (void *)*((_QWORD *)this + 13);
    }
    *((_QWORD *)this + 14) = v2;
    operator delete(v4);
  }
  v5 = (webm::Element<webm::ChapterDisplay> *)*((_QWORD *)this + 10);
  if ( v5 )
  {
    v6 = (webm::Element<webm::ChapterDisplay> *)*((_QWORD *)this + 11);
    if ( v6 == v5 )
    {
      v7 = (void *)*((_QWORD *)this + 10);
    }
    else
    {
      do
      {
        v6 = (webm::Element<webm::ChapterDisplay> *)((char *)v6 - 88);
        webm::Element<webm::ChapterDisplay>::~Element(v6);
      }
      while ( v5 != v6 );
      v7 = (void *)*((_QWORD *)this + 10);
    }
    *((_QWORD *)this + 11) = v5;
    operator delete(v7);
  }
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
    operator delete(*((void **)this + 4));
}


// Address: 0x22bcbc0 | Name: _ZN4webm7ElementINS_9SimpleTagEED2Ev
void __fastcall webm::Element<webm::SimpleTag>::~Element(webm::Element<webm::SimpleTag> *this)
{
  webm::Element<webm::SimpleTag> *v2; // r15
  webm::Element<webm::SimpleTag> *v3; // rbx
  void *v4; // rdi
  void *v5; // rdi

  v2 = (webm::Element<webm::SimpleTag> *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    v3 = (webm::Element<webm::SimpleTag> *)*((_QWORD *)this + 18);
    if ( v3 == v2 )
    {
      v4 = (void *)*((_QWORD *)this + 17);
    }
    else
    {
      do
      {
        v3 = (webm::Element<webm::SimpleTag> *)((char *)v3 - 168);
        webm::Element<webm::SimpleTag>::~Element(v3);
      }
      while ( v2 != v3 );
      v4 = (void *)*((_QWORD *)this + 17);
    }
    *((_QWORD *)this + 18) = v2;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 13);
  if ( v5 )
  {
    *((_QWORD *)this + 14) = v5;
    operator delete(v5);
  }
  if ( (*((_BYTE *)this + 72) & 1) != 0 )
  {
    operator delete(*((void **)this + 11));
    if ( (*((_BYTE *)this + 32) & 1) == 0 )
    {
LABEL_11:
      if ( (*(_BYTE *)this & 1) == 0 )
        return;
LABEL_15:
      operator delete(*((void **)this + 2));
      return;
    }
  }
  else if ( (*((_BYTE *)this + 32) & 1) == 0 )
  {
    goto LABEL_11;
  }
  operator delete(*((void **)this + 6));
  if ( (*(_BYTE *)this & 1) != 0 )
    goto LABEL_15;
}


