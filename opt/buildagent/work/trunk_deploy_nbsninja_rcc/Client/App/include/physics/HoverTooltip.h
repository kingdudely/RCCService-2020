// Address: 0x13dec50 | Name: _ZN3RBX16HoverTooltipData3addIJN3G3D7Vector3EEEEvNS_11TooltipTypeEPKcS6_DpT_
void __fastcall RBX::HoverTooltipData::add<G3D::Vector3>(
        RBX::HoverTooltipData *this,
        RBX::TooltipType type,
        const char *key,
        const char *value,
        __m128 a5,
        float a6,
        G3D::Vector3 args)
{
  std::vector<float> *v9; // rbx
  float *v10; // rax
  float *v11; // rcx
  float *v12; // rax
  float *v13; // rax
  double __x; // [rsp+8h] [rbp-40h] BYREF
  float v15[14]; // [rsp+10h] [rbp-38h] BYREF

  v9 = (RBX::HoverTooltipData *)((char *)this + 24);
  v10 = (float *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 4) = v10;
  _mm_storel_ps(&__x, a5);
  v15[0] = a6;
  v11 = (float *)*((_QWORD *)this + 5);
  if ( v11 != v10 )
  {
    *v10 = a5.m128_f32[0];
    v12 = v10 + 1;
    *((_QWORD *)this + 4) = v12;
    if ( v12 != v11 )
      goto LABEL_3;
LABEL_6:
    std::vector<float>::__push_back_slow_path<float const&>(v9, (const float *)&__x + 1);
    v13 = (float *)*((_QWORD *)this + 4);
    if ( v13 != *((float **)this + 5) )
      goto LABEL_4;
LABEL_7:
    std::vector<float>::__push_back_slow_path<float const&>(v9, v15);
    goto LABEL_8;
  }
  std::vector<float>::__push_back_slow_path<float const&>(
    (RBX::HoverTooltipData *)((char *)this + 24),
    (const float *)&__x);
  v12 = (float *)*((_QWORD *)this + 4);
  v11 = (float *)*((_QWORD *)this + 5);
  if ( v12 == v11 )
    goto LABEL_6;
LABEL_3:
  *v12 = *((float *)&__x + 1);
  v13 = v12 + 1;
  *((_QWORD *)this + 4) = v13;
  if ( v13 == v11 )
    goto LABEL_7;
LABEL_4:
  *v13 = v15[0];
  *((_QWORD *)this + 4) = v13 + 1;
LABEL_8:
  RBX::HoverTooltipData::add(this, type, key, value, v9);
}


// Address: 0x13f2690 | Name: _ZN3RBX16HoverTooltipDataD2Ev
void __fastcall RBX::HoverTooltipData::~HoverTooltipData(RBX::HoverTooltipData *this)
{
  void *v2; // rdi
  void **v3; // r15
  void **v4; // rbx
  void **v5; // r12
  void **v6; // rdi

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    *((_QWORD *)this + 4) = v2;
    operator delete(v2);
  }
  v3 = *(void ***)this;
  if ( *(_QWORD *)this )
  {
    v4 = (void **)*((_QWORD *)this + 1);
    if ( v4 == v3 )
    {
      v6 = *(void ***)this;
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v4 - 3) & 1) != 0 )
          operator delete(*(v4 - 1));
        v5 = v4 - 13;
        if ( (*(_BYTE *)(v4 - 6) & 1) != 0 )
          operator delete(*(v4 - 4));
        v4 -= 13;
      }
      while ( v3 != v5 );
      v6 = *(void ***)this;
    }
    *((_QWORD *)this + 1) = v3;
    operator delete(v6);
  }
}


// Address: 0x13f2720 | Name: _ZN3RBX18HoverTooltipWindowD2Ev
void __fastcall RBX::HoverTooltipWindow::~HoverTooltipWindow(RBX::HoverTooltipWindow *this)
{
  RBX::TextLayout::~TextLayout((RBX::HoverTooltipWindow *)((char *)this + 1784));
  RBX::TextLayout::~TextLayout((RBX::HoverTooltipWindow *)((char *)this + 1432));
  RBX::TextLayout::~TextLayout((RBX::HoverTooltipWindow *)((char *)this + 1080));
  RBX::TextLayout::~TextLayout((RBX::HoverTooltipWindow *)((char *)this + 728));
  RBX::TextLayout::~TextLayout((RBX::HoverTooltipWindow *)((char *)this + 376));
  RBX::TextLayout::~TextLayout((RBX::HoverTooltipWindow *)((char *)this + 24));
}


// Address: 0x1905a40 | Name: _ZN3RBX16HoverTooltipDataC2ERKS0_
void __fastcall RBX::HoverTooltipData::HoverTooltipData(RBX::HoverTooltipData *this, const RBX::HoverTooltipData *a2)
{
  signed __int64 v4; // rdi
  void **v5; // r12
  char *v6; // r14
  const void *v7; // rsi
  signed __int64 v8; // rbx
  struct _Unwind_Exception *v9; // rax
  struct _Unwind_Exception *v10; // r14
  void *v11; // rdi
  void **v12; // r12
  void **v13; // rbx
  void **v14; // r13
  void **v15; // rdi

  std::vector<RBX::HoverTooltipData::KeyValuePairs>::vector(this, a2);
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  v4 = *((_QWORD *)a2 + 4) - *((_QWORD *)a2 + 3);
  if ( v4 )
  {
    v5 = (void **)((char *)this + 24);
    if ( (unsigned __int64)(v4 >> 2) >> 62 )
    {
      std::__vector_base_common<true>::__throw_length_error((char *)this + 24);
      v10 = v9;
      v11 = *v5;
      if ( *v5 )
      {
        *((_QWORD *)this + 4) = v11;
        operator delete(v11);
      }
      v12 = *(void ***)this;
      if ( *(_QWORD *)this )
      {
        v13 = (void **)*((_QWORD *)this + 1);
        if ( v13 == v12 )
        {
          v15 = *(void ***)this;
        }
        else
        {
          do
          {
            if ( (*(_BYTE *)(v13 - 3) & 1) != 0 )
              operator delete(*(v13 - 1));
            v14 = v13 - 13;
            if ( (*(_BYTE *)(v13 - 6) & 1) != 0 )
              operator delete(*(v13 - 4));
            v13 -= 13;
          }
          while ( v12 != v14 );
          v15 = *(void ***)this;
        }
        *((_QWORD *)this + 1) = v12;
        operator delete(v15);
      }
      _Unwind_Resume(v10);
    }
    v6 = (char *)operator new(v4);
    *((_QWORD *)this + 4) = v6;
    *((_QWORD *)this + 3) = v6;
    *((_QWORD *)this + 5) = &v6[4 * (v4 >> 2)];
    v7 = (const void *)*((_QWORD *)a2 + 3);
    v8 = *((_QWORD *)a2 + 4) - (_QWORD)v7;
    if ( v8 > 0 )
    {
      memcpy(v6, v7, v8);
      *((_QWORD *)this + 4) = &v6[v8];
    }
  }
}


