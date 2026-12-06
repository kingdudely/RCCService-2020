// Address: 0x13df450 | Name: _ZN3RBX18HoverTooltipWindow10initLayoutERNS_10TextLayoutE
void __fastcall RBX::HoverTooltipWindow::initLayout(RBX::TextLayout *layout)
{
  float v1; // xmm1_4
  const G3D::Color3 *v2; // rax
  RBX::Color4 v3; // 0:xmm0_8.8,8:xmm1_8.8

  RBX::TextLayout::setAvailableSpace(layout, (RBX::Vector2)0x447A000044FA0000LL);
  RBX::TextLayout::setFontSize(layout, v1);
  RBX::TextLayout::setTextWrapped(layout, 0);
  RBX::TextLayout::setTextTruncate(layout, 1);
  v2 = G3D::Color3::white();
  *(_QWORD *)&v3.r = *(_QWORD *)&v2->r;
  v3.a = 1.0;
  v3.b = v2->b;
  RBX::TextLayout::setColor(layout, v3);
  *(_QWORD *)&v3.r = 0;
  *(_QWORD *)&v3.b = 0;
  RBX::TextLayout::setOutline(layout, v3);
  RBX::TextLayout::setFont(layout, RBX::Text::Font::FONT_SOURCESANSBOLD);
  RBX::TextLayout::setXAlign(layout, RBX::Text::XAlign::XALIGN_CENTER);
  RBX::TextLayout::setYAlign(layout, RBX::Text::YAlign::YALIGN_BOTTOM);
}


// Address: 0x13df4e0 | Name: _ZN3RBX18HoverTooltipWindowC2Ev
void __fastcall RBX::HoverTooltipWindow::HoverTooltipWindow(RBX::HoverTooltipWindow *this)
{
  float v1; // xmm1_4
  const G3D::Color3 *v2; // rax
  const G3D::Color3 *v3; // rax
  const G3D::Color3 *v4; // rax
  const G3D::Color3 *v5; // rax
  const G3D::Color3 *v6; // rax
  const G3D::Color3 *v7; // rax
  const G3D::Color3 *v8; // rax
  RBX::Color4 v9; // 0:xmm0_8.8,8:xmm1_8.8

  *(_OWORD *)((char *)this + 8) = 0;
  RBX::TextLayout::TextLayout((RBX::HoverTooltipWindow *)((char *)this + 24));
  RBX::TextLayout::TextLayout((RBX::HoverTooltipWindow *)((char *)this + 376));
  RBX::TextLayout::TextLayout((RBX::HoverTooltipWindow *)((char *)this + 728));
  RBX::TextLayout::TextLayout((RBX::HoverTooltipWindow *)((char *)this + 1080));
  RBX::TextLayout::TextLayout((RBX::HoverTooltipWindow *)((char *)this + 1432));
  RBX::TextLayout::TextLayout((RBX::HoverTooltipWindow *)((char *)this + 1784));
  RBX::TextLayout::setAvailableSpace((RBX::HoverTooltipWindow *)((char *)this + 24), (RBX::Vector2)0x447A000044FA0000LL);
  RBX::TextLayout::setFontSize((RBX::HoverTooltipWindow *)((char *)this + 24), v1);
  RBX::TextLayout::setTextWrapped((RBX::HoverTooltipWindow *)((char *)this + 24), 0);
  RBX::TextLayout::setTextTruncate((RBX::HoverTooltipWindow *)((char *)this + 24), 1);
  v2 = G3D::Color3::white();
  *(_QWORD *)&v9.r = *(_QWORD *)&v2->r;
  v9.a = 1.0;
  v9.b = v2->b;
  RBX::TextLayout::setColor((RBX::HoverTooltipWindow *)((char *)this + 24), v9);
  *(_QWORD *)&v9.r = 0;
  *(_QWORD *)&v9.b = 0;
  RBX::TextLayout::setOutline((RBX::HoverTooltipWindow *)((char *)this + 24), v9);
  RBX::TextLayout::setFont((RBX::HoverTooltipWindow *)((char *)this + 24), RBX::Text::Font::FONT_SOURCESANSBOLD);
  RBX::TextLayout::setXAlign((RBX::HoverTooltipWindow *)((char *)this + 24), RBX::Text::XAlign::XALIGN_CENTER);
  RBX::TextLayout::setYAlign((RBX::HoverTooltipWindow *)((char *)this + 24), RBX::Text::YAlign::YALIGN_BOTTOM);
  RBX::TextLayout::setXAlign((RBX::HoverTooltipWindow *)((char *)this + 24), RBX::Text::XAlign::XALIGN_CENTER);
  RBX::TextLayout::setAvailableSpace(
    (RBX::HoverTooltipWindow *)((char *)this + 728),
    (RBX::Vector2)0x447A000044FA0000LL);
  RBX::TextLayout::setFontSize((RBX::HoverTooltipWindow *)((char *)this + 728), 0.0);
  RBX::TextLayout::setTextWrapped((RBX::HoverTooltipWindow *)((char *)this + 728), 0);
  RBX::TextLayout::setTextTruncate((RBX::HoverTooltipWindow *)((char *)this + 728), 1);
  v3 = G3D::Color3::white();
  *(_QWORD *)&v9.r = *(_QWORD *)&v3->r;
  v9.a = 1.0;
  v9.b = v3->b;
  RBX::TextLayout::setColor((RBX::HoverTooltipWindow *)((char *)this + 728), v9);
  *(_QWORD *)&v9.r = 0;
  *(_QWORD *)&v9.b = 0;
  RBX::TextLayout::setOutline((RBX::HoverTooltipWindow *)((char *)this + 728), v9);
  RBX::TextLayout::setFont((RBX::HoverTooltipWindow *)((char *)this + 728), RBX::Text::Font::FONT_SOURCESANSBOLD);
  RBX::TextLayout::setXAlign((RBX::HoverTooltipWindow *)((char *)this + 728), RBX::Text::XAlign::XALIGN_CENTER);
  RBX::TextLayout::setYAlign((RBX::HoverTooltipWindow *)((char *)this + 728), RBX::Text::YAlign::YALIGN_BOTTOM);
  RBX::TextLayout::setXAlign((RBX::HoverTooltipWindow *)((char *)this + 728), RBX::Text::XAlign::XALIGN_RIGHT);
  RBX::TextLayout::setAvailableSpace(
    (RBX::HoverTooltipWindow *)((char *)this + 1080),
    (RBX::Vector2)0x447A000044FA0000LL);
  RBX::TextLayout::setFontSize((RBX::HoverTooltipWindow *)((char *)this + 1080), 0.0);
  RBX::TextLayout::setTextWrapped((RBX::HoverTooltipWindow *)((char *)this + 1080), 0);
  RBX::TextLayout::setTextTruncate((RBX::HoverTooltipWindow *)((char *)this + 1080), 1);
  v4 = G3D::Color3::white();
  *(_QWORD *)&v9.r = *(_QWORD *)&v4->r;
  v9.a = 1.0;
  v9.b = v4->b;
  RBX::TextLayout::setColor((RBX::HoverTooltipWindow *)((char *)this + 1080), v9);
  *(_QWORD *)&v9.r = 0;
  *(_QWORD *)&v9.b = 0;
  RBX::TextLayout::setOutline((RBX::HoverTooltipWindow *)((char *)this + 1080), v9);
  RBX::TextLayout::setFont((RBX::HoverTooltipWindow *)((char *)this + 1080), RBX::Text::Font::FONT_SOURCESANSBOLD);
  RBX::TextLayout::setXAlign((RBX::HoverTooltipWindow *)((char *)this + 1080), RBX::Text::XAlign::XALIGN_CENTER);
  RBX::TextLayout::setYAlign((RBX::HoverTooltipWindow *)((char *)this + 1080), RBX::Text::YAlign::YALIGN_BOTTOM);
  RBX::TextLayout::setXAlign((RBX::HoverTooltipWindow *)((char *)this + 1080), RBX::Text::XAlign::XALIGN_LEFT);
  RBX::TextLayout::setAvailableSpace(
    (RBX::HoverTooltipWindow *)((char *)this + 1784),
    (RBX::Vector2)0x447A000044FA0000LL);
  RBX::TextLayout::setFontSize((RBX::HoverTooltipWindow *)((char *)this + 1784), 0.0);
  RBX::TextLayout::setTextWrapped((RBX::HoverTooltipWindow *)((char *)this + 1784), 0);
  RBX::TextLayout::setTextTruncate((RBX::HoverTooltipWindow *)((char *)this + 1784), 1);
  v5 = G3D::Color3::white();
  *(_QWORD *)&v9.r = *(_QWORD *)&v5->r;
  v9.a = 1.0;
  v9.b = v5->b;
  RBX::TextLayout::setColor((RBX::HoverTooltipWindow *)((char *)this + 1784), v9);
  *(_QWORD *)&v9.r = 0;
  *(_QWORD *)&v9.b = 0;
  RBX::TextLayout::setOutline((RBX::HoverTooltipWindow *)((char *)this + 1784), v9);
  RBX::TextLayout::setFont((RBX::HoverTooltipWindow *)((char *)this + 1784), RBX::Text::Font::FONT_SOURCESANSBOLD);
  RBX::TextLayout::setXAlign((RBX::HoverTooltipWindow *)((char *)this + 1784), RBX::Text::XAlign::XALIGN_CENTER);
  RBX::TextLayout::setYAlign((RBX::HoverTooltipWindow *)((char *)this + 1784), RBX::Text::YAlign::YALIGN_BOTTOM);
  RBX::TextLayout::setXAlign((RBX::HoverTooltipWindow *)((char *)this + 1784), RBX::Text::XAlign::XALIGN_LEFT);
  RBX::TextLayout::setAvailableSpace(
    (RBX::HoverTooltipWindow *)((char *)this + 1784),
    (RBX::Vector2)0x447A000043FA0000LL);
  RBX::TextLayout::setTextWrapped((RBX::HoverTooltipWindow *)((char *)this + 1784), 1);
  RBX::TextLayout::setTextTruncate((RBX::HoverTooltipWindow *)((char *)this + 1784), 0);
  RBX::TextLayout::setAvailableSpace(
    (RBX::HoverTooltipWindow *)((char *)this + 1432),
    (RBX::Vector2)0x447A000044FA0000LL);
  RBX::TextLayout::setFontSize((RBX::HoverTooltipWindow *)((char *)this + 1432), 0.0);
  RBX::TextLayout::setTextWrapped((RBX::HoverTooltipWindow *)((char *)this + 1432), 0);
  RBX::TextLayout::setTextTruncate((RBX::HoverTooltipWindow *)((char *)this + 1432), 1);
  v6 = G3D::Color3::white();
  *(_QWORD *)&v9.r = *(_QWORD *)&v6->r;
  v9.a = 1.0;
  v9.b = v6->b;
  RBX::TextLayout::setColor((RBX::HoverTooltipWindow *)((char *)this + 1432), v9);
  *(_QWORD *)&v9.r = 0;
  *(_QWORD *)&v9.b = 0;
  RBX::TextLayout::setOutline((RBX::HoverTooltipWindow *)((char *)this + 1432), v9);
  RBX::TextLayout::setFont((RBX::HoverTooltipWindow *)((char *)this + 1432), RBX::Text::Font::FONT_SOURCESANSBOLD);
  RBX::TextLayout::setXAlign((RBX::HoverTooltipWindow *)((char *)this + 1432), RBX::Text::XAlign::XALIGN_CENTER);
  RBX::TextLayout::setYAlign((RBX::HoverTooltipWindow *)((char *)this + 1432), RBX::Text::YAlign::YALIGN_BOTTOM);
  RBX::TextLayout::setXAlign((RBX::HoverTooltipWindow *)((char *)this + 1432), RBX::Text::XAlign::XALIGN_LEFT);
  v7 = G3D::Color3::yellow();
  *(_QWORD *)&v9.r = *(_QWORD *)&v7->r;
  v9.a = 1.0;
  v9.b = v7->b;
  RBX::TextLayout::setColor((RBX::HoverTooltipWindow *)((char *)this + 1432), v9);
  RBX::TextLayout::setAvailableSpace(
    (RBX::HoverTooltipWindow *)((char *)this + 1432),
    (RBX::Vector2)0x447A000043FA0000LL);
  RBX::TextLayout::setTextWrapped((RBX::HoverTooltipWindow *)((char *)this + 1432), 1);
  RBX::TextLayout::setTextTruncate((RBX::HoverTooltipWindow *)((char *)this + 1432), 0);
  RBX::TextLayout::setAvailableSpace(
    (RBX::HoverTooltipWindow *)((char *)this + 376),
    (RBX::Vector2)0x447A000044FA0000LL);
  RBX::TextLayout::setFontSize((RBX::HoverTooltipWindow *)((char *)this + 376), v9.b);
  RBX::TextLayout::setTextWrapped((RBX::HoverTooltipWindow *)((char *)this + 376), 0);
  RBX::TextLayout::setTextTruncate((RBX::HoverTooltipWindow *)((char *)this + 376), 1);
  v8 = G3D::Color3::white();
  *(_QWORD *)&v9.r = *(_QWORD *)&v8->r;
  v9.a = 1.0;
  v9.b = v8->b;
  RBX::TextLayout::setColor((RBX::HoverTooltipWindow *)((char *)this + 376), v9);
  *(_QWORD *)&v9.r = 0;
  *(_QWORD *)&v9.b = 0;
  RBX::TextLayout::setOutline((RBX::HoverTooltipWindow *)((char *)this + 376), v9);
  RBX::TextLayout::setFont((RBX::HoverTooltipWindow *)((char *)this + 376), RBX::Text::Font::FONT_SOURCESANSBOLD);
  RBX::TextLayout::setXAlign((RBX::HoverTooltipWindow *)((char *)this + 376), RBX::Text::XAlign::XALIGN_CENTER);
  RBX::TextLayout::setYAlign((RBX::HoverTooltipWindow *)((char *)this + 376), RBX::Text::YAlign::YALIGN_BOTTOM);
  RBX::TextLayout::setXAlign((RBX::HoverTooltipWindow *)((char *)this + 376), RBX::Text::XAlign::XALIGN_RIGHT);
  RBX::TextLayout::setFontSize((RBX::HoverTooltipWindow *)((char *)this + 376), 0.0);
  *(_QWORD *)this = 0;
}


// Address: 0x13df9e0 | Name: _ZN3RBX18HoverTooltipWindow10drawLayoutEPNS_5AdornERNS_10TextLayoutERKN3G3D7Vector2ERKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEE
RBX::Vector2 __fastcall RBX::HoverTooltipWindow::drawLayout(
        RBX::HoverTooltipWindow *this,
        RBX::Adorn *adorn,
        RBX::TextLayout *layout,
        const RBX::Vector2 *pos,
        const std::string *text)
{
  unsigned __int64 v7; // rax

  v7 = *(unsigned __int8 *)text;
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)text + 1) )
    {
LABEL_3:
      RBX::TextLayout::setSourceUtf8(layout, text);
      RBX::TextLayout::setRenderPosition(layout, *pos);
      return RBX::Adorn::drawFont2D(adorn, layout);
    }
  }
  else if ( v7 >> 1 )
  {
    goto LABEL_3;
  }
  return 0;
}


// Address: 0x13dfa40 | Name: _ZN3RBX18HoverTooltipWindow7drawRowEPNS_5AdornERNS_10TextLayoutERN3G3D7Vector2ERKS6_RKNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEE
void __fastcall RBX::HoverTooltipWindow::drawRow(
        RBX::HoverTooltipWindow *this,
        RBX::Adorn *adorn,
        RBX::TextLayout *layout,
        RBX::Vector2 *windowSize,
        const RBX::Vector2 *mousePosition,
        const std::string *text)
{
  int v8; // eax
  __m128 v9; // xmm0
  unsigned __int64 v10; // rax
  __m128 v11; // xmm1
  __m128 y_low; // xmm0
  RBX::Vector2 v13; // rax
  RBX::Vector2 value[2]; // [rsp+0h] [rbp-28h] BYREF

  v8 = *((_DWORD *)layout + 31);
  if ( v8 )
  {
    v9 = 0;
    if ( v8 == 1 )
      v9 = (__m128)*((unsigned int *)this + 2);
  }
  else
  {
    v9 = _mm_xor_ps((__m128)*((unsigned int *)this + 2), *(__m128 *)&stru_3E4970.x);
  }
  v10 = *(unsigned __int8 *)text;
  if ( (v10 & 1) == 0 )
  {
    if ( v10 >> 1 )
      goto LABEL_7;
LABEL_9:
    v13 = 0;
    goto LABEL_10;
  }
  if ( !*((_QWORD *)text + 1) )
    goto LABEL_9;
LABEL_7:
  v9.m128_f32[0] = v9.m128_f32[0] + mousePosition->x;
  v11 = v9;
  y_low = (__m128)LODWORD(mousePosition->y);
  y_low.m128_f32[0] = y_low.m128_f32[0] - windowSize->y;
  *(__m128 *)&value[0].x = _mm_unpacklo_ps(v11, y_low);
  RBX::TextLayout::setSourceUtf8(layout, text);
  y_low.m128_u64[0] = _mm_load_si128((const __m128i *)value).m128i_u64[0];
  RBX::TextLayout::setRenderPosition(layout, *(RBX::Vector2 *)y_low.m128_f32);
  v13 = RBX::Adorn::drawFont2D(adorn, layout);
LABEL_10:
  windowSize->y = v13.y + windowSize->y;
  windowSize->x = fmaxf(v13.x, windowSize->x);
}


// Address: 0x13dfb00 | Name: _ZN3RBX18HoverTooltipWindow4drawEPNS_5AdornERKN3G3D7Vector2ERKNS_14TooltipStringsEb
void __fastcall RBX::HoverTooltipWindow::draw(
        RBX::HoverTooltipWindow *this,
        RBX::Adorn *adorn,
        const RBX::Vector2 *mousePosition,
        const RBX::TooltipStrings *strings,
        bool showMore)
{
  __m128 y_low; // xmm2
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm2
  int v12; // eax
  __m128 v13; // xmm0
  unsigned __int64 v14; // rax
  RBX::Vector2 v15; // xmm0_8
  RBX::Vector2 v16; // r13
  int v17; // ecx
  __m128 v18; // xmm3
  __m128 v19; // xmm0
  __m128i v20; // xmm1
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  RBX::Vector2 v23; // xmm0_8
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  int v26; // edx
  __m128 v27; // xmm3
  __m128i v28; // xmm4
  float v29; // xmm0_4
  float v30; // xmm2_4
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  float x; // xmm2_4
  __m128 v34; // xmm0
  unsigned __int64 v35; // rax
  float v36; // xmm5_4
  __m128 v37; // xmm1
  __int128 v38; // xmm0
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  int v41; // eax
  float v42; // xmm0_4
  __int128 v43; // xmm0
  __m128 v44; // xmm0
  __m128 v45; // xmm6
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rax
  __m128 v48; // xmm1
  __m128 v49; // xmm2
  RBX::Vector2 v50; // xmm0_8
  RBX::Vector2 v51; // xmm0_8
  RBX::Vector2 v52; // rax
  __m128 v53; // xmm7
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rax
  float v56; // xmm6_4
  __m128 v57; // xmm2
  __m128 v58; // xmm0
  float y; // xmm2_4
  float v60; // xmm1_4
  float v61; // xmm1_4
  float v62; // xmm4_4
  __m128i v63; // [rsp+0h] [rbp-A8h]
  RBX::Vector2 v64[2]; // [rsp+10h] [rbp-98h] BYREF
  __m128i v65; // [rsp+20h] [rbp-88h] BYREF
  RBX::Vector2 value[2]; // [rsp+30h] [rbp-78h] BYREF
  RBX::Vector2 v67[2]; // [rsp+40h] [rbp-68h] BYREF
  RBX::Color4 color; // [rsp+50h] [rbp-58h] BYREF
  RBX::Rect2D rect; // [rsp+68h] [rbp-40h] BYREF

  y_low = (__m128)LODWORD(mousePosition->y);
  y_low.m128_f32[0] = y_low.m128_f32[0] + -8.0;
  v8 = (__m128)*((unsigned __int64 *)this + 1);
  *(_OWORD *)&v64[0].x = LODWORD(mousePosition->x);
  v63 = (__m128i)y_low;
  v9 = _mm_unpacklo_ps(*(__m128 *)&v64[0].x, y_low);
  v10 = _mm_add_ps(_mm_add_ps(v8, v9), (__m128)xmmword_3E92D0);
  v11 = _mm_add_ps(_mm_add_ps((__m128)*((unsigned __int64 *)this + 2), v9), (__m128)xmmword_3EB200);
  rect = (RBX::Rect2D)_mm_movelh_ps(_mm_min_ps(v10, v11), _mm_max_ps(v10, v11));
  color = (RBX::Color4)xmmword_3EA4F0;
  RBX::Adorn::rect2d(adorn, &rect, &color);
  v12 = *((_DWORD *)this + 125);
  if ( v12 )
  {
    v13 = 0;
    if ( v12 == 1 )
      v13 = (__m128)*((unsigned int *)this + 2);
  }
  else
  {
    v13 = _mm_xor_ps((__m128)*((unsigned int *)this + 2), *(__m128 *)&stru_3E4970.x);
  }
  v14 = *((unsigned __int8 *)strings + 120);
  if ( (v14 & 1) != 0 )
  {
    if ( *((_QWORD *)strings + 16) )
    {
LABEL_7:
      v13.m128_f32[0] = v13.m128_f32[0] + v64[0].x;
      v65 = (__m128i)v13;
      RBX::TextLayout::setSourceUtf8(
        (RBX::HoverTooltipWindow *)((char *)this + 376),
        (const RBX::TooltipStrings *)((char *)strings + 120));
      v15 = (RBX::Vector2)_mm_unpacklo_epi32(_mm_load_si128(&v65), v63).m128i_u64[0];
      RBX::TextLayout::setRenderPosition((RBX::HoverTooltipWindow *)((char *)this + 376), v15);
      v16 = RBX::Adorn::drawFont2D(adorn, (RBX::HoverTooltipWindow *)((char *)this + 376));
      goto LABEL_10;
    }
  }
  else if ( v14 >> 1 )
  {
    goto LABEL_7;
  }
  v16 = 0;
LABEL_10:
  v17 = *((_DWORD *)this + 477);
  if ( v17 )
  {
    v18 = 0;
    v19 = (__m128)v63;
    if ( v17 == 1 )
      v18 = (__m128)*((unsigned int *)this + 2);
  }
  else
  {
    v18 = _mm_xor_ps((__m128)*((unsigned int *)this + 2), *(__m128 *)&stru_3E4970.x);
    v19 = (__m128)v63;
  }
  v20 = _mm_cvtsi32_si128(LODWORD(v16.y));
  v21 = *((unsigned __int8 *)strings + 72);
  if ( (v21 & 1) != 0 )
    v22 = *((_QWORD *)strings + 10);
  else
    v22 = v21 >> 1;
  *(float *)v20.m128i_i32 = *(float *)v20.m128i_i32 + 0.0;
  v65 = v20;
  if ( v22 )
  {
    v18.m128_f32[0] = v18.m128_f32[0] + v64[0].x;
    v19.m128_f32[0] = v19.m128_f32[0] - *(float *)v20.m128i_i32;
    *(__m128 *)&value[0].x = _mm_unpacklo_ps(v18, v19);
    RBX::TextLayout::setSourceUtf8(
      (RBX::HoverTooltipWindow *)((char *)this + 1784),
      (const RBX::TooltipStrings *)((char *)strings + 72));
    v23 = (RBX::Vector2)_mm_load_si128((const __m128i *)value).m128i_u64[0];
    RBX::TextLayout::setRenderPosition((RBX::HoverTooltipWindow *)((char *)this + 1784), v23);
    v24 = (unsigned __int64)RBX::Adorn::drawFont2D(adorn, (RBX::HoverTooltipWindow *)((char *)this + 1784));
  }
  else
  {
    v24 = 0;
  }
  v25 = HIDWORD(v24);
  v26 = *((_DWORD *)this + 389);
  if ( v26 )
  {
    v27 = 0;
    v28 = v65;
    if ( v26 == 1 )
      v27 = (__m128)*((unsigned int *)this + 2);
  }
  else
  {
    v27 = _mm_xor_ps((__m128)*((unsigned int *)this + 2), *(__m128 *)&stru_3E4970.x);
    v28 = v65;
  }
  v29 = fmaxf(v16.x, 0.0);
  v30 = *(float *)&v24;
  v31 = *((unsigned __int8 *)strings + 96);
  if ( (v31 & 1) != 0 )
    v32 = *((_QWORD *)strings + 13);
  else
    v32 = v31 >> 1;
  *(float *)v28.m128i_i32 = *(float *)v28.m128i_i32 + *(float *)&v25;
  x = fmaxf(v30, v29);
  if ( v32 )
  {
    v27.m128_f32[0] = v27.m128_f32[0] + v64[0].x;
    v34 = (__m128)v63;
    v34.m128_f32[0] = *(float *)v63.m128i_i32 - *(float *)v28.m128i_i32;
    *(__m128 *)&v67[0].x = _mm_unpacklo_ps(v27, v34);
    v65 = v28;
    value[0].x = x;
    RBX::TextLayout::setSourceUtf8(
      (RBX::HoverTooltipWindow *)((char *)this + 1432),
      (const RBX::TooltipStrings *)((char *)strings + 96));
    v34.m128_u64[0] = _mm_load_si128((const __m128i *)v67).m128i_u64[0];
    RBX::TextLayout::setRenderPosition((RBX::HoverTooltipWindow *)((char *)this + 1432), *(RBX::Vector2 *)v34.m128_f32);
    *(RBX::Vector2 *)v34.m128_f32 = RBX::Adorn::drawFont2D(adorn, (RBX::HoverTooltipWindow *)((char *)this + 1432));
    x = value[0].x;
    v28 = v65;
    v35 = v34.m128_u64[0];
  }
  else
  {
    v35 = 0;
  }
  *(float *)v28.m128i_i32 = *(float *)v28.m128i_i32 + *((float *)&v35 + 1);
  v36 = fmaxf(*(float *)&v35, x);
  if ( showMore )
  {
    v37 = (__m128)v63;
    v38 = *(_OWORD *)&v64[0].x;
    *(float *)&v38 = v64[0].x + *((float *)this + 1);
    *(_OWORD *)&v64[0].x = v38;
    v39 = *((unsigned __int8 *)strings + 24);
    if ( (v39 & 1) != 0 )
      v40 = *((_QWORD *)strings + 4);
    else
      v40 = v39 >> 1;
    v37.m128_f32[0] = (float)(*(float *)v63.m128i_i32 + -8.0) - *(float *)v28.m128i_i32;
    v65 = v28;
    value[0].x = v36;
    if ( v40 )
    {
      v43 = 0xC1000000;
      *(float *)&v43 = v64[0].x + -8.0;
      *(_OWORD *)&v67[0].x = v43;
      RBX::TextLayout::setSourceUtf8(
        (RBX::HoverTooltipWindow *)((char *)this + 728),
        (const RBX::TooltipStrings *)((char *)strings + 24));
      v44 = _mm_unpacklo_ps(*(__m128 *)&v67[0].x, v37);
      RBX::TextLayout::setRenderPosition((RBX::HoverTooltipWindow *)((char *)this + 728), *(RBX::Vector2 *)v44.m128_f32);
      *(RBX::Vector2 *)v44.m128_f32 = RBX::Adorn::drawFont2D(adorn, (RBX::HoverTooltipWindow *)((char *)this + 728));
      v45 = v44;
    }
    else
    {
      v45 = 0;
    }
    v53 = _mm_shuffle_ps(v45, v45, 229);
    v54 = *((unsigned __int8 *)strings + 48);
    if ( (v54 & 1) != 0 )
      v55 = *((_QWORD *)strings + 7);
    else
      v55 = v54 >> 1;
    v56 = v45.m128_f32[0] + 8.0;
    v53.m128_f32[0] = v53.m128_f32[0] + 0.0;
    if ( v55 )
    {
      v57 = *(__m128 *)&v64[0].x;
      v57.m128_f32[0] = v64[0].x + 8.0;
      v37.m128_f32[0] = v37.m128_f32[0] + 0.0;
      *(__m128 *)&v67[0].x = v53;
      RBX::TextLayout::setSourceUtf8(
        (RBX::HoverTooltipWindow *)((char *)this + 1080),
        (const RBX::TooltipStrings *)((char *)strings + 48));
      v58 = _mm_unpacklo_ps(v57, v37);
      RBX::TextLayout::setRenderPosition(
        (RBX::HoverTooltipWindow *)((char *)this + 1080),
        *(RBX::Vector2 *)v58.m128_f32);
      *(RBX::Vector2 *)v58.m128_f32 = RBX::Adorn::drawFont2D(adorn, (RBX::HoverTooltipWindow *)((char *)this + 1080));
      v53.m128_i32[0] = LODWORD(v67[0].x);
    }
    else
    {
      v58 = 0;
    }
    v28.m128i_i32[0] = v65.m128i_i32[0];
    v36 = value[0].x;
    v60 = (float)(v58.m128_f32[0] + 8.0) + v56;
    y = fmaxf(_mm_shuffle_ps(v58, v58, 229).m128_f32[0] + 0.0, v53.m128_f32[0]) + 8.0;
    *((float *)this + 1) = (float)(-0.5 * v60) + v56;
  }
  else
  {
    v41 = *((_DWORD *)this + 37);
    if ( v41 )
    {
      v42 = 0.0;
      if ( v41 == 1 )
        v42 = *((float *)this + 2);
    }
    else
    {
      v42 = -*((float *)this + 2);
    }
    v46 = *(unsigned __int8 *)strings;
    if ( (v46 & 1) != 0 )
      v47 = *((_QWORD *)strings + 1);
    else
      v47 = v46 >> 1;
    v48 = (__m128)v63;
    if ( v47 )
    {
      v49 = *(__m128 *)&v64[0].x;
      v49.m128_f32[0] = v64[0].x + v42;
      v48.m128_f32[0] = *(float *)v63.m128i_i32 - *(float *)v28.m128i_i32;
      *(__m128 *)&v64[0].x = _mm_unpacklo_ps(v49, v48);
      v65 = v28;
      value[0].x = v36;
      RBX::TextLayout::setSourceUtf8((RBX::HoverTooltipWindow *)((char *)this + 24), strings);
      v50 = (RBX::Vector2)_mm_load_si128((const __m128i *)v64).m128i_u64[0];
      RBX::TextLayout::setRenderPosition((RBX::HoverTooltipWindow *)((char *)this + 24), v50);
      v51 = RBX::Adorn::drawFont2D(adorn, (RBX::HoverTooltipWindow *)((char *)this + 24));
      v36 = value[0].x;
      v28.m128i_i32[0] = v65.m128i_i32[0];
      v52 = v51;
    }
    else
    {
      v52 = 0;
    }
    y = v52.y;
    v60 = v52.x;
  }
  v61 = fmaxf(v60, v36);
  v62 = *(float *)v28.m128i_i32 + y;
  *((float *)this + 2) = -0.5 * v61;
  *((float *)this + 3) = -v62;
  *((float *)this + 4) = (float)(-0.5 * v61) + v61;
  *((float *)this + 5) = v62 - v62;
}


// Address: 0x13e0010 | Name: _ZN3RBX16HoverTooltipData3addENS_11TooltipTypeEPKcS3_RKNSt3__16vectorIfNS4_9allocatorIfEEEE
void __fastcall RBX::HoverTooltipData::add(
        RBX::HoverTooltipData *this,
        RBX::TooltipType type,
        const char *key,
        const char *value,
        const std::vector<float> *numericalData)
{
  _DWORD *v9; // rdx
  unsigned __int64 v10; // rcx
  _QWORD *v11; // r13
  __int64 v12; // rax
  bool v13; // zf
  __int128 v14; // xmm1
  __int128 v15; // xmm2
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rsi
  __int64 v20; // rdi
  unsigned __int64 i; // rsi
  const char *v22; // r9
  __int64 v23; // rdi
  __int64 v24; // rbx
  __int64 v25; // rbp
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int64 v30; // r8
  __int64 v31; // rbx
  __int64 v32; // rdi
  __int64 v33; // rbp
  __int128 v34; // xmm1
  __int128 v35; // [rsp+0h] [rbp-98h] BYREF
  __int128 v36; // [rsp+10h] [rbp-88h]
  __int128 v37; // [rsp+20h] [rbp-78h]
  _OWORD v38[2]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v39; // [rsp+50h] [rbp-48h]
  void *ptr; // [rsp+60h] [rbp-38h]

  if ( (unsigned int)(type - 99) >= 2 )
  {
    v11 = (_QWORD *)((char *)this + 8);
    v10 = *((_QWORD *)this + 1);
    goto LABEL_10;
  }
  v9 = *(_DWORD **)this;
  v10 = *((_QWORD *)this + 1);
  v11 = (_QWORD *)((char *)this + 8);
  if ( *(_QWORD *)this == v10 )
    goto LABEL_10;
  v12 = 0;
  while ( *v9 != type )
  {
    v13 = v10 - 104 == (_QWORD)v9;
    v9 += 26;
    if ( v13 )
      goto LABEL_7;
  }
  v12 = (__int64)v9;
LABEL_7:
  if ( !v12 )
  {
LABEL_10:
    v35 = 0;
    v37 = 0;
    v36 = 0;
    LODWORD(v35) = 10;
    v39 = 0;
    memset(v38, 0, sizeof(v38));
    ptr = 0;
    if ( v10 >= *((_QWORD *)this + 2) )
    {
      std::vector<RBX::HoverTooltipData::KeyValuePairs>::__push_back_slow_path<RBX::HoverTooltipData::KeyValuePairs>(
        this,
        (RBX::HoverTooltipData::KeyValuePairs *)&v35);
      if ( (v39 & 1) != 0 )
        operator delete(ptr);
      if ( (BYTE8(v38[0]) & 1) == 0 )
        goto LABEL_17;
    }
    else
    {
      *(_QWORD *)(v10 + 48) = *(_QWORD *)&v38[0];
      v14 = v35;
      v15 = v36;
      *(_OWORD *)(v10 + 32) = v37;
      *(_OWORD *)(v10 + 16) = v15;
      *(_OWORD *)v10 = v14;
      *(_QWORD *)(v10 + 72) = *((_QWORD *)&v38[1] + 1);
      *(_OWORD *)(v10 + 56) = *(_OWORD *)((char *)v38 + 8);
      memset((char *)v38 + 8, 0, 24);
      *(_QWORD *)(v10 + 96) = ptr;
      *(_OWORD *)(v10 + 80) = v39;
      v39 = 0;
      ptr = 0;
      *v11 += 104LL;
      if ( (BYTE8(v38[0]) & 1) == 0 )
        goto LABEL_17;
    }
    operator delete(*((void **)&v38[1] + 1));
LABEL_17:
    v12 = *v11 - 104LL;
  }
  v16 = *(_QWORD *)numericalData;
  v17 = (__int64)(*((_QWORD *)numericalData + 1) - *(_QWORD *)numericalData) >> 2;
  v18 = 20;
  if ( v17 < 0x14 )
    v18 = (__int64)(*((_QWORD *)numericalData + 1) - *(_QWORD *)numericalData) >> 2;
  *(_QWORD *)(v12 + 48) = v18;
  if ( v18 )
  {
    if ( v18 <= 7 )
      goto LABEL_26;
    v19 = ~v17;
    v20 = -21;
    if ( v19 > 0xFFFFFFFFFFFFFFEBLL )
      v20 = v19;
    if ( v12 + 24 < v16 + 4 * v18 && v12 - 4 * v20 + 20 > v16 )
    {
LABEL_26:
      for ( i = 0; i < v18; ++i )
LABEL_27:
        *(_DWORD *)(v12 + 4 * i + 24) = *(_DWORD *)(v16 + 4 * i);
      goto LABEL_28;
    }
    v22 = value;
    i = v18 & 0x18;
    v23 = ((unsigned __int8)((i - 8) >> 3) + 1) & 3;
    if ( i - 8 >= 0x18 )
    {
      v25 = v23 - (((i - 8) >> 3) + 1);
      v24 = 0;
      do
      {
        v26 = *(_OWORD *)(v16 + 4 * v24 + 16);
        *(_OWORD *)(v12 + 4 * v24 + 24) = *(_OWORD *)(v16 + 4 * v24);
        *(_OWORD *)(v12 + 4 * v24 + 40) = v26;
        v27 = *(_OWORD *)(v16 + 4 * v24 + 48);
        *(_OWORD *)(v12 + 4 * v24 + 56) = *(_OWORD *)(v16 + 4 * v24 + 32);
        *(_OWORD *)(v12 + 4 * v24 + 72) = v27;
        v28 = *(_OWORD *)(v16 + 4 * v24 + 80);
        *(_OWORD *)(v12 + 4 * v24 + 88) = *(_OWORD *)(v16 + 4 * v24 + 64);
        *(_OWORD *)(v12 + 4 * v24 + 104) = v28;
        v29 = *(_OWORD *)(v16 + 4 * v24 + 112);
        *(_OWORD *)(v12 + 4 * v24 + 120) = *(_OWORD *)(v16 + 4 * v24 + 96);
        *(_OWORD *)(v12 + 4 * v24 + 136) = v29;
        v24 += 32;
        v25 += 4;
      }
      while ( v25 );
      if ( (((unsigned __int8)((i - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_37:
        value = v22;
        if ( v18 == i )
          goto LABEL_28;
        goto LABEL_27;
      }
    }
    else
    {
      v24 = 0;
      if ( (((unsigned __int8)((i - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_37;
    }
    v30 = v12 + 4 * v24 + 40;
    v31 = v16 + 4 * v24 + 16;
    v32 = -v23;
    v33 = 0;
    do
    {
      v34 = *(_OWORD *)(v31 + v33);
      *(_OWORD *)(v30 + v33 - 16) = *(_OWORD *)(v31 + v33 - 16);
      *(_OWORD *)(v30 + v33) = v34;
      v33 += 32;
      ++v32;
    }
    while ( v32 );
    goto LABEL_37;
  }
LABEL_28:
  *(_QWORD *)(v12 + 8) = key;
  *(_QWORD *)(v12 + 16) = value;
  *(_DWORD *)v12 = type;
}


// Address: 0x13e0310 | Name: _ZN3RBX16HoverTooltipData3addENS_11TooltipTypeEPKcS3_
void __fastcall RBX::HoverTooltipData::add(
        RBX::HoverTooltipData *this,
        RBX::TooltipType type,
        const char *key,
        const char *value)
{
  __int128 v4; // [rsp+0h] [rbp-18h] BYREF
  __int64 v5; // [rsp+10h] [rbp-8h]

  v4 = 0;
  v5 = 0;
  RBX::HoverTooltipData::add(this, type, key, value, (const std::vector<float> *)&v4);
}


// Address: 0x13e0340 | Name: _ZN3RBX16HoverTooltipData11consolidateEv
void __fastcall RBX::HoverTooltipData::consolidate(RBX::HoverTooltipData *this)
{
  __int64 v1; // rbx
  __int64 v2; // r15
  __int64 v3; // rsi
  const char *v4; // rdx
  char v5[2008]; // [rsp+0h] [rbp-7F8h] BYREF
  unsigned __int64 v6; // [rsp+7D8h] [rbp-20h]

  v6 = __readfsqword(0x28u);
  v1 = *(_QWORD *)this;
  v2 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)this != v2 )
  {
    do
    {
      v3 = *(_QWORD *)(v1 + 8);
      if ( v3 )
      {
        std::string::assign(v1 + 56, v3);
        *(_QWORD *)(v1 + 8) = 0;
      }
      v4 = *(const char **)(v1 + 16);
      if ( v4 )
      {
        if ( *(_QWORD *)(v1 + 48) )
        {
          snprintf(
            v5,
            0x7D0u,
            v4,
            *(float *)(v1 + 24),
            *(float *)(v1 + 28),
            *(float *)(v1 + 32),
            *(float *)(v1 + 36),
            *(float *)(v1 + 40));
          std::string::assign(v1 + 80, v5);
          *(_QWORD *)(v1 + 48) = 0;
        }
        else
        {
          std::string::assign(v1 + 80, *(_QWORD *)(v1 + 16));
        }
        *(_QWORD *)(v1 + 16) = 0;
      }
      v1 += 104;
    }
    while ( v2 != v1 );
  }
}


// Address: 0x13e0440 | Name: _ZN3RBX16HoverTooltipData5clearEv
void __fastcall RBX::HoverTooltipData::clear(RBX::HoverTooltipData *this)
{
  __int64 v1; // r15
  __int64 v2; // rbx
  __int64 v3; // r12

  v1 = *(_QWORD *)this;
  v2 = *((_QWORD *)this + 1);
  if ( v2 != *(_QWORD *)this )
  {
    do
    {
      if ( (*(_BYTE *)(v2 - 24) & 1) != 0 )
        operator delete(*(void **)(v2 - 8));
      v3 = v2 - 104;
      if ( (*(_BYTE *)(v2 - 48) & 1) != 0 )
        operator delete(*(void **)(v2 - 32));
      v2 -= 104;
    }
    while ( v1 != v3 );
  }
  *((_QWORD *)this + 1) = v1;
}


// Address: 0x13e04a0 | Name: _ZN3RBX16HoverTooltipData4drawEPNS_5AdornERKN3G3D7Vector2ERNS_18HoverTooltipWindowEb
void __fastcall RBX::HoverTooltipData::draw(
        RBX::HoverTooltipData *this,
        RBX::Adorn *adorn,
        const RBX::Vector2 *mousePosition,
        RBX::HoverTooltipWindow *window,
        bool showMore)
{
  std::__wrap_iter<RBX::HoverTooltipData::KeyValuePairs *> v6; // rdi
  std::__wrap_iter<RBX::HoverTooltipData::KeyValuePairs *> v7; // r15
  __int64 v8; // rcx
  std::__iterator_traits_impl<std::__wrap_iter<RBX::HoverTooltipData::KeyValuePairs *>,true>::difference_type v9; // rbp
  unsigned __int64 v10; // rbx
  std::__iterator_traits_impl<std::__wrap_iter<RBX::HoverTooltipData::KeyValuePairs *>,true>::value_type *v11; // r12
  void *v12; // rax
  char *v13; // rdx
  __int64 v14; // rcx
  std::__wrap_iter<RBX::HoverTooltipData::KeyValuePairs *>::iterator_type v15; // r15
  RBX::HoverTooltipData::KeyValuePairs *v16; // r13
  RBX::HoverTooltipData::KeyValuePairs *v17; // rax
  char v18; // r12
  bool v19; // zf
  int v20; // ebp
  int v21; // ebx
  int v22; // r14d
  unsigned __int64 v23; // rdx
  char *v24; // rsi
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  char *v27; // rsi
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  char *v30; // rsi
  unsigned __int64 v31; // rdx
  unsigned __int8 v32; // al
  char *v33; // rsi
  __int64 v34; // rdx
  int v35; // r14d
  int v36; // ebx
  unsigned __int64 v37; // rdx
  char *v38; // rsi
  unsigned __int64 v39; // rdx
  std::__less<RBX::HoverTooltipData::KeyValuePairs,RBX::HoverTooltipData::KeyValuePairs> __comp[16]; // [rsp+10h] [rbp-D8h] BYREF
  void *ptr[2]; // [rsp+20h] [rbp-C8h] BYREF
  void *v43[2]; // [rsp+30h] [rbp-B8h]
  __int128 v44; // [rsp+40h] [rbp-A8h] BYREF
  void *v45[2]; // [rsp+50h] [rbp-98h] BYREF
  void *v46[2]; // [rsp+60h] [rbp-88h]
  __int128 v47; // [rsp+70h] [rbp-78h] BYREF
  void *v48[2]; // [rsp+80h] [rbp-68h] BYREF
  void *v49[2]; // [rsp+90h] [rbp-58h]
  RBX::Adorn *v50; // [rsp+A0h] [rbp-48h]
  RBX::HoverTooltipWindow *v51; // [rsp+A8h] [rbp-40h]
  RBX::Vector2 *v52; // [rsp+B0h] [rbp-38h]

  v51 = window;
  v52 = (RBX::Vector2 *)mousePosition;
  v50 = adorn;
  v6.__i = *(std::__wrap_iter<RBX::HoverTooltipData::KeyValuePairs *>::iterator_type *)this;
  v7.__i = (std::__wrap_iter<RBX::HoverTooltipData::KeyValuePairs *>::iterator_type)*((_QWORD *)this + 1);
  v8 = (v7.__i - v6.__i) >> 3;
  v9 = 0x4EC4EC4EC4EC4EC5LL * v8;
  if ( v7.__i - v6.__i <= 0 )
  {
    v11 = 0;
    v10 = 0;
  }
  else
  {
    v10 = 0x13B13B13B13B13BLL;
    if ( v9 <= 0x13B13B13B13B13BLL )
      v10 = 0x4EC4EC4EC4EC4EC5LL * v8;
    v11 = 0;
    while ( 1 )
    {
      v12 = operator new(104 * v10, (const std::nothrow_t *)&std::nothrow);
      if ( v12 )
        break;
      v10 >>= 1;
      if ( !v10 )
      {
        v10 = 0;
        goto LABEL_10;
      }
    }
    v11 = v12;
  }
LABEL_10:
  std::__stable_sort<std::__less<RBX::HoverTooltipData::KeyValuePairs,RBX::HoverTooltipData::KeyValuePairs> &,std::__wrap_iter<RBX::HoverTooltipData::KeyValuePairs*>>(
    v6,
    v7,
    __comp,
    v9,
    v11,
    v10);
  if ( v11 )
    operator delete(v11);
  v15 = *(std::__wrap_iter<RBX::HoverTooltipData::KeyValuePairs *>::iterator_type *)this;
  v16 = (RBX::HoverTooltipData::KeyValuePairs *)*((_QWORD *)this + 1);
  if ( v15 == v16 )
  {
    v18 = 0;
  }
  else
  {
    v17 = (std::__wrap_iter<RBX::HoverTooltipData::KeyValuePairs *>::iterator_type)((char *)v15 + 104);
    v14 = 0;
    do
    {
      v13 = (char *)v17 + 104;
      v18 = 1;
      if ( (unsigned int)(*((_DWORD *)v17 - 26) - 99) > 1 )
        break;
      v18 = 0;
      v14 = 0;
      v19 = v16 == v17;
      v17 = (RBX::HoverTooltipData::KeyValuePairs *)((char *)v17 + 104);
    }
    while ( !v19 );
  }
  *(_OWORD *)v49 = 0;
  *(_OWORD *)v48 = 0;
  v47 = 0;
  *(_OWORD *)v46 = 0;
  *(_OWORD *)v45 = 0;
  v44 = 0;
  *(_OWORD *)v43 = 0;
  *(_OWORD *)ptr = 0;
  *(_OWORD *)&__comp[0].gap0 = 0;
  if ( (v18 & 1) != 0 && showMore )
  {
    if ( v15 != v16 )
    {
      v20 = 0;
      v21 = 0;
      v22 = 0;
      do
      {
        if ( *(_DWORD *)v15 != 20 )
        {
          if ( *(_DWORD *)v15 == 10 )
          {
            if ( v21 > 0 )
              std::string::append(&v45[1], "\n", v13, v14);
            v23 = *((unsigned __int8 *)v15 + 80);
            if ( (v23 & 1) != 0 )
            {
              v24 = (char *)*((_QWORD *)v15 + 12);
              v25 = *((_QWORD *)v15 + 11);
            }
            else
            {
              v24 = (char *)v15 + 81;
              v25 = v23 >> 1;
            }
            std::string::append(&v45[1], v24, v25);
            ++v21;
          }
          else
          {
            if ( v20 > 0 )
            {
              std::string::append(&ptr[1], "\n", v13, v14);
              std::string::append(&v44, "\n");
            }
            v26 = *((unsigned __int8 *)v15 + 56);
            if ( (v26 & 1) != 0 )
            {
              v27 = (char *)*((_QWORD *)v15 + 9);
              v28 = *((_QWORD *)v15 + 8);
            }
            else
            {
              v27 = (char *)v15 + 57;
              v28 = v26 >> 1;
            }
            std::string::append(&ptr[1], v27, v28);
            std::string::append(&ptr[1], ":");
            v29 = *((unsigned __int8 *)v15 + 80);
            if ( (v29 & 1) != 0 )
            {
              v30 = (char *)*((_QWORD *)v15 + 12);
              v31 = *((_QWORD *)v15 + 11);
            }
            else
            {
              v30 = (char *)v15 + 81;
              v31 = v29 >> 1;
            }
            std::string::append(&v44, v30, v31);
            ++v20;
          }
          goto LABEL_52;
        }
        if ( v22 > 0 )
          std::string::append(&v47, "\n", v13, v14);
        std::string::append(&v47, "Warning: ", v13, v14);
        if ( (*((_BYTE *)v15 + 56) & 1) != 0 )
          std::string::append(&v47, *((const char **)v15 + 9));
        else
          std::string::append(&v47, (const char *)v15 + 57);
        v32 = *((_BYTE *)v15 + 80);
        if ( (v32 & 1) != 0 )
        {
          if ( !*((_QWORD *)v15 + 11) )
          {
LABEL_44:
            if ( (v32 & 1) == 0 )
              goto LABEL_48;
            goto LABEL_45;
          }
        }
        else if ( !((unsigned __int64)v32 >> 1) )
        {
          goto LABEL_44;
        }
        std::string::append(&v47, " ");
        v32 = *((_BYTE *)v15 + 80);
        if ( (v32 & 1) == 0 )
        {
LABEL_48:
          v33 = (char *)v15 + 81;
          v34 = v32 >> 1;
          goto LABEL_49;
        }
LABEL_45:
        v33 = (char *)*((_QWORD *)v15 + 12);
        v34 = *((_QWORD *)v15 + 11);
LABEL_49:
        std::string::append(&v47, v33, v34);
        ++v22;
LABEL_52:
        v15 = (std::__wrap_iter<RBX::HoverTooltipData::KeyValuePairs *>::iterator_type)((char *)v15 + 104);
      }
      while ( v16 != v15 );
    }
  }
  else
  {
    if ( v15 != v16 )
    {
      v35 = 0;
      v36 = 0;
      do
      {
        v14 = (unsigned int)(*(_DWORD *)v15 - 99);
        if ( (unsigned int)v14 >= 2 )
        {
          if ( *(_DWORD *)v15 == 20 )
          {
            if ( v36 > 0 )
              std::string::append(&v47, "\n", v13);
            std::string::append(&v47, "Warning: ", v13);
            if ( (*((_BYTE *)v15 + 56) & 1) != 0 )
              std::string::append(&v47, *((const char **)v15 + 9));
            else
              std::string::append(&v47, (const char *)v15 + 57);
            ++v36;
          }
        }
        else
        {
          if ( v35 > 0 )
            std::string::append(__comp, "\n", v13);
          v37 = *((unsigned __int8 *)v15 + 80);
          if ( (v37 & 1) != 0 )
          {
            v38 = (char *)*((_QWORD *)v15 + 12);
            v39 = *((_QWORD *)v15 + 11);
          }
          else
          {
            v38 = (char *)v15 + 81;
            v39 = v37 >> 1;
          }
          std::string::append(__comp, v38, v39);
          ++v35;
        }
        v15 = (std::__wrap_iter<RBX::HoverTooltipData::KeyValuePairs *>::iterator_type)((char *)v15 + 104);
      }
      while ( v16 != v15 );
    }
    if ( (v18 & 1) != 0 )
      std::string::append(&v48[1], "More... (Alt)", v13, v14);
  }
  RBX::HoverTooltipWindow::draw(v51, v50, v52, (const RBX::TooltipStrings *)__comp, showMore & v18);
  if ( ((__int64)v48[1] & 1) != 0 )
  {
    operator delete(v49[1]);
    if ( (v47 & 1) == 0 )
    {
LABEL_75:
      if ( ((__int64)v45[1] & 1) == 0 )
        goto LABEL_76;
      goto LABEL_83;
    }
  }
  else if ( (v47 & 1) == 0 )
  {
    goto LABEL_75;
  }
  operator delete(v48[0]);
  if ( ((__int64)v45[1] & 1) == 0 )
  {
LABEL_76:
    if ( (v44 & 1) == 0 )
      goto LABEL_77;
    goto LABEL_84;
  }
LABEL_83:
  operator delete(v46[1]);
  if ( (v44 & 1) == 0 )
  {
LABEL_77:
    if ( ((__int64)ptr[1] & 1) == 0 )
      goto LABEL_78;
    goto LABEL_85;
  }
LABEL_84:
  operator delete(v45[0]);
  if ( ((__int64)ptr[1] & 1) == 0 )
  {
LABEL_78:
    if ( (__comp[0].gap0 & 1) == 0 )
      return;
    goto LABEL_79;
  }
LABEL_85:
  operator delete(v43[1]);
  if ( (__comp[0].gap0 & 1) == 0 )
    return;
LABEL_79:
  operator delete(ptr[0]);
}


// Address: 0x13e3520 | Name: _GLOBAL__sub_I_HoverTooltip.cpp
void __cdecl GLOBAL__sub_I_HoverTooltip_cpp()
{
  qword_2A1DD08 = (__int64)boost::system::generic_category();
  qword_2A1DD10 = (__int64)boost::system::generic_category();
  qword_2A1DD18 = (__int64)boost::system::system_category();
}


