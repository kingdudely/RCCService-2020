// Address: 0x1ea5680 | Name: _ZN3RBX10TextLayout13setSourceUtf8ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::TextLayout::setSourceUtf8(RBX::TextLayout *this, const std::string *value)
{
  size_t v2; // r8
  const void *v3; // r9
  unsigned __int64 v5; // rcx
  void *v6; // rax
  size_t v7; // rdx
  unsigned __int64 v8; // rsi
  char *v9; // rsi

  v5 = *(unsigned __int8 *)value;
  v6 = (void *)(v5 >> 1);
  v7 = v5 >> 1;
  if ( (v5 & 1) != 0 )
    v7 = *((_QWORD *)value + 1);
  v8 = *(unsigned __int8 *)this;
  if ( (v8 & 1) != 0 )
  {
    if ( v7 != *((_QWORD *)this + 1) )
      goto LABEL_18;
  }
  else if ( v7 != v8 >> 1 )
  {
    goto LABEL_18;
  }
  if ( (v8 & 1) != 0 )
    v9 = (char *)*((_QWORD *)this + 2);
  else
    v9 = (char *)this + 1;
  if ( (v5 & 1) == 0 )
  {
    if ( !v7 )
      return;
    v5 = 0;
    while ( 1 )
    {
      LODWORD(v7) = *((unsigned __int8 *)value + v5 + 1);
      if ( (_BYTE)v7 != v9[v5] )
        break;
      if ( v6 == (void *)++v5 )
        return;
    }
    goto LABEL_18;
  }
  if ( v7 && memcmp(*((const void **)value + 2), v9, v7) )
  {
LABEL_18:
    std::string::operator=((soap *)this, (int)value, v7, (void *)v5, v2, v3);
    *((_BYTE *)this + 288) = 1;
  }
}


// Address: 0x1ea5730 | Name: _ZN3RBX10TextLayout11setLocaleIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::TextLayout::setLocaleId(RBX::TextLayout *this, const std::string *value)
{
  size_t v2; // r8
  const void *v3; // r9
  unsigned __int64 v6; // rcx
  void *v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  char *v11; // rsi

  v6 = *(unsigned __int8 *)value;
  v7 = (void *)(v6 >> 1);
  v8 = v6 >> 1;
  if ( (v6 & 1) != 0 )
    v8 = *((_QWORD *)value + 1);
  v9 = *((unsigned __int8 *)this + 24);
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)this + 4);
  else
    v10 = v9 >> 1;
  if ( v8 != v10 )
    goto LABEL_18;
  if ( (v9 & 1) != 0 )
    v11 = (char *)*((_QWORD *)this + 5);
  else
    v11 = (char *)this + 25;
  if ( (v6 & 1) == 0 )
  {
    if ( !v8 )
      return;
    v6 = 0;
    while ( 1 )
    {
      LODWORD(v8) = *((unsigned __int8 *)value + v6 + 1);
      if ( (_BYTE)v8 != v11[v6] )
        break;
      if ( v7 == (void *)++v6 )
        return;
    }
    goto LABEL_18;
  }
  if ( v8 && memcmp(*((const void **)value + 2), v11, v8) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 24), (int)value, v8, (void *)v6, v2, v3);
    *((_BYTE *)this + 289) = 1;
  }
}


// Address: 0x1ea57e0 | Name: _ZN3RBX10TextLayout11setFontSizeEf
void __fastcall RBX::TextLayout::setFontSize(RBX::TextLayout *this, float a2, float value)
{
  if ( *((float *)this + 12) != a2 )
  {
    *((float *)this + 12) = a2;
    *((_BYTE *)this + 289) = 1;
  }
}


// Address: 0x1ea5800 | Name: _ZN3RBX10TextLayout13setTextScaledEb
void __fastcall RBX::TextLayout::setTextScaled(RBX::TextLayout *this, bool value)
{
  if ( value != *((_BYTE *)this + 56) )
  {
    *((_BYTE *)this + 56) = value;
    *((_BYTE *)this + 289) = 1;
  }
}


// Address: 0x1ea5820 | Name: _ZN3RBX10TextLayout14setSmoothScaleEb
void __fastcall RBX::TextLayout::setSmoothScale(RBX::TextLayout *this, bool value)
{
  if ( value != *((_BYTE *)this + 57) )
  {
    *((_BYTE *)this + 57) = value;
    *((_BYTE *)this + 289) = 1;
  }
}


// Address: 0x1ea5840 | Name: _ZN3RBX10TextLayout13setLineHeightEf
void __fastcall RBX::TextLayout::setLineHeight(RBX::TextLayout *this, float a2, float value)
{
  if ( *((float *)this + 15) != a2 )
  {
    *((float *)this + 15) = a2;
    *((_BYTE *)this + 290) = 1;
  }
}


// Address: 0x1ea5860 | Name: _ZN3RBX10TextLayout10setMinSizeEf
void __fastcall RBX::TextLayout::setMinSize(RBX::TextLayout *this, float a2, float value)
{
  if ( *((float *)this + 16) != a2 )
  {
    *((float *)this + 16) = a2;
    *((_BYTE *)this + 289) = 1;
  }
}


// Address: 0x1ea5880 | Name: _ZN3RBX10TextLayout10setMaxSizeEf
void __fastcall RBX::TextLayout::setMaxSize(RBX::TextLayout *this, float a2, float value)
{
  if ( *((float *)this + 17) != a2 )
  {
    *((float *)this + 17) = a2;
    *((_BYTE *)this + 289) = 1;
  }
}


// Address: 0x1ea58d0 | Name: _ZN3RBX10TextLayout9setXAlignENS_4Text6XAlignE
void __fastcall RBX::TextLayout::setXAlign(RBX::TextLayout *this, RBX::Text::XAlign value)
{
  if ( *((_DWORD *)this + 31) != value )
  {
    *((_DWORD *)this + 31) = value;
    *((_BYTE *)this + 290) = 1;
  }
}


// Address: 0x1ea58e0 | Name: _ZN3RBX10TextLayout9setYAlignENS_4Text6YAlignE
void __fastcall RBX::TextLayout::setYAlign(RBX::TextLayout *this, RBX::Text::YAlign value)
{
  if ( *((_DWORD *)this + 32) != value )
  {
    *((_DWORD *)this + 32) = value;
    *((_BYTE *)this + 290) = 1;
  }
}


// Address: 0x1ea5900 | Name: _ZN3RBX10TextLayout14setTextWrappedEb
void __fastcall RBX::TextLayout::setTextWrapped(RBX::TextLayout *this, bool value)
{
  if ( *((_BYTE *)this + 132) != value )
  {
    *((_BYTE *)this + 132) = value;
    *((_BYTE *)this + 290) = 1;
  }
}


// Address: 0x1ea5920 | Name: _ZN3RBX10TextLayout15setTextTruncateEb
void __fastcall RBX::TextLayout::setTextTruncate(RBX::TextLayout *this, bool value)
{
  if ( *((_BYTE *)this + 133) != value )
  {
    *((_BYTE *)this + 133) = value;
    *((_BYTE *)this + 290) = 1;
  }
}


// Address: 0x1ea5940 | Name: _ZN3RBX10TextLayout7setFontENS_4Text4FontE
void __fastcall RBX::TextLayout::setFont(RBX::TextLayout *this, RBX::Text::Font value)
{
  if ( *((_DWORD *)this + 13) != value )
  {
    *((_DWORD *)this + 13) = value;
    *((_BYTE *)this + 289) = 1;
  }
}


// Address: 0x1ea5ad0 | Name: _ZN3RBX10TextLayout7setRectEN3G3D6Rect2DE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TextLayout::setRect(RBX::TextLayout *this, RBX::Rect2D rect)
{
  __m128 v2; // xmm3
  int v3; // eax
  int v4; // eax
  __m128 v5; // xmm4
  __m128 v6; // xmm5
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm2_4

  v2 = (__m128)rect;
  if ( !*((_BYTE *)this + 340) )
  {
    v3 = *((_DWORD *)this + 31);
    if ( v3 )
    {
      if ( v3 == 2 )
      {
        v2 = 0;
        v2.m128_f32[0] = (float)(rect.min.x + rect.max.x) * 0.5;
      }
      else
      {
        v2 = 0;
        if ( v3 == 1 )
          v2 = _mm_unpacklo_ps((__m128)rect, (__m128)0LL);
      }
    }
    else
    {
      v2 = _mm_unpacklo_ps(*(__m128 *)&rect.max.x, (__m128)0LL);
    }
    v4 = *((_DWORD *)this + 32);
    switch ( v4 )
    {
      case 2:
        v5 = *(__m128 *)&rect.max.x;
        goto LABEL_13;
      case 1:
        v6 = _mm_shuffle_ps((__m128)rect, (__m128)rect, 229);
        v6.m128_f32[0] = (float)(v6.m128_f32[0]
                               + _mm_shuffle_ps(*(__m128 *)&rect.max.x, *(__m128 *)&rect.max.x, 229).m128_f32[0])
                       * 0.5;
        v2 = _mm_shuffle_ps(_mm_shuffle_ps(v6, v2, 0), v2, 226);
        break;
      case 0:
        v5 = (__m128)rect;
LABEL_13:
        v2 = _mm_shuffle_ps(_mm_shuffle_ps(v5, v2, 1), v2, 226);
        break;
    }
  }
  if ( *((float *)this + 18) != v2.m128_f32[0] || *((float *)this + 19) != _mm_shuffle_ps(v2, v2, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 18) = v2.m128_i32[0];
    *((_DWORD *)this + 19) = _mm_shuffle_ps(v2, v2, 77).m128_u32[0];
  }
  v7 = rect.max.x - rect.min.x;
  v8 = _mm_shuffle_ps(*(__m128 *)&rect.max.x, *(__m128 *)&rect.max.x, 229).m128_f32[0]
     - _mm_shuffle_ps((__m128)rect, (__m128)rect, 229).m128_f32[0];
  if ( *((float *)this + 20) != v7 || *((float *)this + 21) != v8 )
  {
    *((float *)this + 20) = v7;
    *((float *)this + 21) = v8;
    v9 = v7 / v8;
    if ( !*((_BYTE *)this + 57)
      || !*((_BYTE *)this + 56)
      || !*((_BYTE *)this + 132)
      || fabs(v9 - *((float *)this + 74)) > 0.050000001 )
    {
      *((_BYTE *)this + 290) = 1;
      *((float *)this + 74) = v9;
    }
  }
}


// Address: 0x1ea5c20 | Name: _ZN3RBX10TextLayout11setRotationENS_10Rotation2DE
void __fastcall RBX::TextLayout::setRotation(RBX::TextLayout *this, RBX::Rotation2D value)
{
  float x; // ecx
  __m128i v3; // xmm1

  if ( *((float *)this + 22) != value.angle.value )
  {
    x = value.center.x;
LABEL_5:
    *((_DWORD *)this + 24) = LODWORD(value.angle.cos);
    *((_QWORD *)this + 11) = *(_QWORD *)&value.angle.value;
    *((float *)this + 25) = x;
    *((_DWORD *)this + 26) = LODWORD(value.center.y);
    return;
  }
  v3 = _mm_cvtsi32_si128(LODWORD(value.center.x));
  x = COERCE_FLOAT(_mm_cvtsi128_si32(v3));
  if ( *((float *)this + 25) != *(float *)v3.m128i_i32 || *((float *)this + 26) != value.center.y )
    goto LABEL_5;
}


// Address: 0x1ea5ce0 | Name: _ZN3RBX10TextLayout14setCursorIndexEi
void __fastcall RBX::TextLayout::setCursorIndex(RBX::TextLayout *this, int value)
{
  if ( *((_DWORD *)this + 34) != value )
    *((_DWORD *)this + 34) = value;
}


// Address: 0x1ea5cf0 | Name: _ZN3RBX10TextLayout22setSelectionStartIndexEi
void __fastcall RBX::TextLayout::setSelectionStartIndex(RBX::TextLayout *this, int value)
{
  if ( *((_DWORD *)this + 35) != value )
    *((_DWORD *)this + 35) = value;
}


// Address: 0x1ea5d00 | Name: _ZN3RBX10TextLayout20setSelectionEndIndexEi
void __fastcall RBX::TextLayout::setSelectionEndIndex(RBX::TextLayout *this, int value)
{
  if ( *((_DWORD *)this + 36) != value )
    *((_DWORD *)this + 36) = value;
}


// Address: 0x1ea5d10 | Name: _ZN3RBX10TextLayout19setIgnoreWhitespaceEb
void __fastcall RBX::TextLayout::setIgnoreWhitespace(RBX::TextLayout *this, bool value)
{
  if ( *((_BYTE *)this + 134) != value )
  {
    *((_BYTE *)this + 134) = value;
    *((_BYTE *)this + 290) = 1;
  }
}


// Address: 0x1ea5d30 | Name: _ZN3RBX10TextLayout19setUseDiscreteLinesEb
void __fastcall RBX::TextLayout::setUseDiscreteLines(RBX::TextLayout *this, bool value)
{
  char *v3; // rax
  _QWORD *v4; // r14
  void *v5; // rdi
  _QWORD *v6; // r14
  void *v7; // rdi

  if ( value != *((_BYTE *)this + 340) )
  {
    if ( value )
    {
      v3 = (char *)operator new(0x58u);
      *(_QWORD *)v3 = 0;
      *((_QWORD *)v3 + 5) = (char *)this + 312;
      *((_WORD *)v3 + 24) = 0;
      _mm_storel_ps((double *)(v3 + 52), (__m128)0LL);
      *((_OWORD *)v3 + 4) = 0;
      *((_QWORD *)v3 + 10) = 0;
      v4 = (_QWORD *)*((_QWORD *)this + 43);
      *((_QWORD *)this + 43) = v3;
      if ( v4 )
      {
        v5 = (void *)v4[8];
        if ( v5 )
        {
          v4[9] = v5;
          operator delete(v5);
        }
        operator delete(v4);
      }
      if ( *((_BYTE *)this + 56) )
      {
        *((_BYTE *)this + 56) = 0;
        *((_BYTE *)this + 289) = 1;
      }
    }
    else
    {
      v6 = (_QWORD *)*((_QWORD *)this + 43);
      *((_QWORD *)this + 43) = 0;
      if ( v6 )
      {
        v7 = (void *)v6[8];
        if ( v7 )
        {
          v6[9] = v7;
          operator delete(v7);
        }
        operator delete(v6);
      }
    }
    *((_BYTE *)this + 340) = value;
  }
}


// Address: 0x1ea5e00 | Name: _ZN3RBX10TextLayout13setIsPasswordEb
void __fastcall RBX::TextLayout::setIsPassword(RBX::TextLayout *this, bool value)
{
  if ( value != *((_BYTE *)this + 184) )
  {
    if ( stru_2AB55F8.value )
      *((_BYTE *)this + 289) = 1;
    *((_BYTE *)this + 184) = value;
  }
}


// Address: 0x1ea5ed0 | Name: _ZN3RBX10TextLayout11resolveLineEN3G3D7Vector2Eif
RBX::Vector2 __fastcall RBX::TextLayout::resolveLine(
        RBX::TextLayout *this,
        RBX::Vector2 finalLineSize,
        int32_t inlineAlignment,
        double xoffset,
        double a5,
        float a6)
{
  RBX::TextLayout::LayoutInlineHelper::resolve(
    *((RBX::TextLayout::LayoutInlineHelper **)this + 43),
    *(RBX::Vector2 *)&xoffset,
    inlineAlignment,
    *((float *)this + 45),
    a6);
  return *(RBX::Vector2 *)(*((_QWORD *)this + 43) + 52LL);
}


// Address: 0x1ea5f00 | Name: _ZN3RBX10TextLayout18LayoutInlineHelper7resolveEN3G3D7Vector2Eiff
void __fastcall RBX::TextLayout::LayoutInlineHelper::resolve(
        RBX::TextLayout::LayoutInlineHelper *this,
        __m128 a2,
        RBX::Vector2 finalSize,
        int inlineAlignment,
        float xoffset,
        float retinaScale)
{
  __m128 v7; // xmm6
  __m128 v8; // xmm0
  float v9; // xmm4_4
  float v10; // xmm3_4
  const RBX::GlyphLine *v11; // rsi
  std::vector<RBX::GlyphLine> *v12; // rdi
  _OWORD *v13; // rax
  __int128 v14; // xmm2
  float v15; // xmm3_4
  __m128 v16; // xmm4
  __m128 v17; // xmm2
  G3D::Rect2D *v18; // rax
  G3D::Rect2D __args; // [rsp+10h] [rbp-38h] BYREF
  __m128 v20; // [rsp+20h] [rbp-28h]
  __m128 v21; // [rsp+30h] [rbp-18h]

  if ( *((_BYTE *)this + 48) )
  {
    v7 = a2;
    v7.m128_f32[0] = a2.m128_f32[0] + finalSize.x;
    v8 = _mm_shuffle_ps(a2, a2, 229);
    v9 = fmaxf(*((float *)this + 14), v8.m128_f32[0] + *((float *)this + 14));
    *((float *)this + 13) = fmaxf(*((float *)this + 13), v7.m128_f32[0]);
    *((float *)this + 14) = v9;
    if ( inlineAlignment == 2 )
    {
      v10 = v8.m128_f32[0];
    }
    else if ( inlineAlignment )
    {
      v10 = (float)((float)*((int *)this + 1) + v8.m128_f32[0]) * 0.5;
    }
    else
    {
      v10 = (float)*((int *)this + 1);
    }
    v11 = (const RBX::GlyphLine *)((char *)this + 8);
    *((_DWORD *)this + 6) = (int)(float)((float)(v9 - v10) * xoffset);
    *((_DWORD *)this + 7) = (int)finalSize.x;
    v12 = (std::vector<RBX::GlyphLine> *)*((_QWORD *)this + 5);
    v13 = (_OWORD *)*((_QWORD *)v12 + 1);
    if ( v13 == *((_OWORD **)v12 + 2) )
    {
      v21 = v8;
      v20 = v7;
      std::vector<RBX::GlyphLine>::__push_back_slow_path<RBX::GlyphLine const&>(v12, v11);
    }
    else
    {
      v14 = *(_OWORD *)&v11->start;
      v13[1] = *(_OWORD *)((char *)this + 24);
      *v13 = v14;
      *((_QWORD *)v12 + 1) += 32LL;
    }
    v15 = *((float *)this + 14) - v8.m128_f32[0];
    v8.m128_f32[0] = v8.m128_f32[0] + v15;
    v16 = v7;
    v16.m128_f32[0] = fminf(v7.m128_f32[0], finalSize.x);
    v17 = v8;
    v17.m128_f32[0] = fminf(v8.m128_f32[0], v15);
    v7.m128_f32[0] = fmaxf(v7.m128_f32[0], finalSize.x);
    v8.m128_f32[0] = fmaxf(v8.m128_f32[0], v15);
    __args = (G3D::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v16, v17), _mm_unpacklo_ps(v7, v8));
    v18 = (G3D::Rect2D *)*((_QWORD *)this + 9);
    if ( (unsigned __int64)v18 >= *((_QWORD *)this + 10) )
    {
      std::vector<G3D::Rect2D>::__emplace_back_slow_path<G3D::Rect2D>(
        (RBX::TextLayout::LayoutInlineHelper *)((char *)this + 64),
        &__args);
    }
    else
    {
      *v18 = __args;
      *((_QWORD *)this + 9) += 16LL;
    }
    *((_BYTE *)this + 48) = 0;
  }
  else
  {
    *((_BYTE *)this + 49) = 1;
  }
}


// Address: 0x1ea6040 | Name: _ZN3RBX10TextLayout18LayoutInlineHelperC2ERNSt3__16vectorINS_9GlyphLineENS2_9allocatorIS4_EEEE
void __fastcall RBX::TextLayout::LayoutInlineHelper::LayoutInlineHelper(
        RBX::TextLayout::LayoutInlineHelper *this,
        std::vector<RBX::GlyphLine> *textLayoutLines)
{
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 5) = textLayoutLines;
  *((_WORD *)this + 24) = 0;
  _mm_storel_ps((double *)((char *)this + 52), (__m128)0LL);
  *((_OWORD *)this + 4) = 0;
  *((_QWORD *)this + 10) = 0;
}


// Address: 0x1ea6070 | Name: _ZN3RBX10TextLayout18LayoutInlineHelper17resetInlineLayoutEv
void __fastcall RBX::TextLayout::LayoutInlineHelper::resetInlineLayout(RBX::TextLayout::LayoutInlineHelper *this)
{
  *(_QWORD *)this = 0;
  *(_QWORD *)((char *)this + 52) = 0;
  *((_WORD *)this + 24) = 0;
  *(_QWORD *)(*((_QWORD *)this + 5) + 8LL) = **((_QWORD **)this + 5);
  *((_QWORD *)this + 9) = *((_QWORD *)this + 8);
}


// Address: 0x1ea6360 | Name: _GLOBAL__sub_I_TextLayout.cpp
void __cdecl GLOBAL__sub_I_TextLayout_cpp()
{
  qword_2AB55A8 = (__int64)boost::system::generic_category();
  qword_2AB55B0 = (__int64)boost::system::generic_category();
  qword_2AB55B8 = (__int64)boost::system::system_category();
}


