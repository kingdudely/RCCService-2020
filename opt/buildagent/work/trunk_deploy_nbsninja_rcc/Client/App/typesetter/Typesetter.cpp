// Address: 0x1ea6390 | Name: _ZN3RBX8FontDataC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_4Text4FontE
void __fastcall RBX::FontData::FontData(RBX::FontData *this, const std::string *fontPath, RBX::Text::Font fontId)
{
  _BYTE *v4; // r14
  bool v5; // bl
  __int128 v6; // xmm0
  FILE *v7; // rbx
  size_t v8; // r15
  char *v9; // rdi
  const char *v10; // r15
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  const char *v13; // r15
  _BYTE v14[16]; // [rsp+0h] [rbp-58h] BYREF
  void *v15; // [rsp+10h] [rbp-48h]
  _BYTE v16[16]; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]

  v4 = (char *)this + 32;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 6) = 0;
  if ( (unsigned int)(fontId - 3) >= 4 && fontId != RBX::Text::Font::FONT_SOURCESANSSEMIBOLD && unk_617621 )
  {
    RBX::utf8_decode(v14, fontPath);
    std::string::basic_string(v16, v14);
    v5 = RBX::ReadOnlyMappedFile::open(
           (RBX::ReadOnlyMappedFile *)this,
           (const boost::filesystem::path *)v16,
           byte_2A887B4);
    if ( (v16[0] & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v14[0] & 1) == 0 )
      {
LABEL_6:
        if ( v5 )
        {
LABEL_7:
          v6 = *(_OWORD *)this;
LABEL_26:
          *(_OWORD *)((char *)this + 56) = v6;
          return;
        }
        goto LABEL_29;
      }
    }
    else if ( (v14[0] & 1) == 0 )
    {
      goto LABEL_6;
    }
    operator delete(v15);
    if ( v5 )
      goto LABEL_7;
LABEL_29:
    if ( byte_2A887B4 )
    {
      if ( (*(_BYTE *)fontPath & 1) != 0 )
        v13 = (const char *)*((_QWORD *)fontPath + 2);
      else
        v13 = (char *)fontPath + 1;
      FLog::FastLogS(byte_2A887B4, "ERROR: Failed to map font file \"%s\"", v13);
    }
LABEL_25:
    v6 = 0;
    goto LABEL_26;
  }
  RBX::utf8_decode(v14, fontPath);
  std::string::basic_string(v16, v14);
  v7 = RBX::FileSystem::openFileRead((const boost::filesystem::path *)v16);
  if ( (v16[0] & 1) == 0 )
  {
    if ( (v14[0] & 1) == 0 )
      goto LABEL_10;
LABEL_14:
    operator delete(v15);
    if ( v7 )
      goto LABEL_11;
LABEL_15:
    if ( byte_2A887B4 )
    {
      if ( (*(_BYTE *)fontPath & 1) != 0 )
        v10 = (const char *)*((_QWORD *)fontPath + 2);
      else
        v10 = (char *)fontPath + 1;
      FLog::FastLogS(byte_2A887B4, "ERROR: Cannot load font file %s", v10);
    }
    goto LABEL_25;
  }
  operator delete(ptr);
  if ( (v14[0] & 1) != 0 )
    goto LABEL_14;
LABEL_10:
  if ( !v7 )
    goto LABEL_15;
LABEL_11:
  fseek(v7, 0, 2);
  v8 = ftell(v7);
  fseek(v7, 0, 0);
  std::string::resize(v4, v8, 0);
  if ( (*v4 & 1) != 0 )
    v9 = (char *)*((_QWORD *)this + 6);
  else
    v9 = (char *)this + 33;
  fread(v9, 1u, v8, v7);
  fclose(v7);
  v11 = (unsigned __int8)*v4;
  if ( (v11 & 1) != 0 )
  {
    v12 = *((_QWORD *)this + 5);
    *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
  }
  else
  {
    *((_QWORD *)this + 7) = v4 + 1;
    v12 = v11 >> 1;
  }
  *((_QWORD *)this + 8) = v12;
}


// Address: 0x1ea6630 | Name: _ZN3RBX8FontData13getDataBufferEv
const void *__fastcall RBX::FontData::getDataBuffer(RBX::FontData *this)
{
  return (const void *)*((_QWORD *)this + 7);
}


// Address: 0x1ea6640 | Name: _ZN3RBX8FontData11getDataSizeEv
__int64 __fastcall RBX::FontData::getDataSize(RBX::FontData *this)
{
  return *((_QWORD *)this + 8);
}


// Address: 0x1ea6650 | Name: _ZN3RBX10TypesetterC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEfjfRKNS1_6vectorIN5boost10shared_ptrIS0_EENS5_ISD_EEEE
void __fastcall RBX::Typesetter::Typesetter(
        RBX::Typesetter *this,
        const std::string *fontPath,
        __m128i legacyHeightScale,
        RBX::Text::Font typesetterIndex,
        float retinaScale,
        const std::vector<boost::shared_ptr<RBX::Typesetter>> *typesetterList)
{
  RBX::FontData *v7; // rax
  RBX::FontData *v8; // rbx
  RBX::Text::Font v9; // edx
  __m128i v10; // xmm0
  volatile signed __int32 *v11; // xmm0_8
  RBX::GlyphProvider *v12; // rbx
  __m128i v13; // [rsp+0h] [rbp-38h] BYREF

  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = typesetterList;
  *((_DWORD *)this + 16) = typesetterIndex;
  *((_DWORD *)this + 20) = _mm_cvtsi128_si32(legacyHeightScale);
  *((float *)this + 21) = retinaScale;
  v7 = (RBX::FontData *)operator new(0x48u);
  v8 = v7;
  v9 = RBX::Text::Font::FONT_COUNT;
  if ( (unsigned int)typesetterIndex < RBX::Text::Font::FONT_COUNT )
    v9 = typesetterIndex;
  RBX::FontData::FontData(v7, fontPath, v9);
  boost::shared_ptr<RBX::FontData>::shared_ptr<RBX::FontData>((boost::shared_ptr<RBX::FontData> *)&v13, v8);
  v10 = _mm_loadu_si128((const __m128i *)((char *)this + 40));
  *(__m128i *)((char *)this + 40) = v13;
  v13 = v10;
  v11 = (volatile signed __int32 *)_mm_shuffle_epi32(v10, 78).m128i_u64[0];
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v11 + 16LL))(v11, *(double *)&v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = (RBX::GlyphProvider *)operator new(0xC8u);
  RBX::GlyphProvider::GlyphProvider(v12, (const boost::shared_ptr<RBX::FontData> *)((char *)this + 40));
  *((_QWORD *)this + 9) = v12;
}


// Address: 0x1ea67b0 | Name: _ZN3RBX10TypesetterD2Ev
void __fastcall RBX::Typesetter::~Typesetter(RBX::Typesetter *this)
{
  void *v1; // rbx
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rdi

  v1 = (void *)*((_QWORD *)this + 9);
  if ( v1 )
  {
    RBX::GlyphProvider::~GlyphProvider(*((RBX::GlyphProvider **)this + 9));
    operator delete(v1);
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
    operator delete(*((void **)this + 4));
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1ea6840 | Name: _ZNK3RBX10Typesetter16getGlyphProviderEj
RBX::GlyphProvider *__fastcall RBX::Typesetter::getGlyphProvider(const RBX::Typesetter *this, unsigned int index)
{
  return *(RBX::GlyphProvider **)(*(_QWORD *)(**((_QWORD **)this + 7) + 16LL * index) + 72LL);
}


// Address: 0x1ea6860 | Name: _ZNK3RBX10Typesetter15getScaledLayoutEPNS_10TextLayoutEPNSt3__16vectorINS_9GlyphLineENS3_9allocatorIS5_EEEEPfPb
RBX::Vector2 __fastcall RBX::Typesetter::getScaledLayout(
        const RBX::Typesetter *this,
        RBX::TextLayout *layout,
        std::vector<RBX::GlyphLine> *bestLines,
        float *biggestLegal,
        bool *bestTextFits)
{
  float *v5; // r12
  RBX::TextLayout *v6; // r13
  float v8; // xmm2_4
  float v9; // xmm3_4
  float v10; // xmm4_4
  float v11; // xmm0_4
  void *v12; // r14
  void *v13; // r12
  void *v14; // r13
  float v15; // xmm0_4
  float v16; // xmm0_4
  const char *v17; // rsi
  std::vector<unsigned int> *v18; // rbp
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  float v21; // xmm2_4
  std::vector<RBX::GlyphLine> *v22; // rbp
  void *v23; // rdi
  float v24; // xmm1_4
  float v25; // xmm0_4
  void *v26; // rdi
  __int128 v27; // xmm0
  void *v28; // rdi
  __int64 v29; // rcx
  const char *v30; // rsi
  float v31; // xmm0_4
  std::vector<RBX::GlyphLine> *v32; // rcx
  __int128 v33; // xmm0
  bool textFits; // [rsp+17h] [rbp-141h] BYREF
  float v36; // [rsp+18h] [rbp-140h]
  float v37; // [rsp+1Ch] [rbp-13Ch]
  float v38; // [rsp+20h] [rbp-138h]
  float v39; // [rsp+24h] [rbp-134h]
  bool *v40; // [rsp+28h] [rbp-130h]
  void *v41[2]; // [rsp+30h] [rbp-128h] BYREF
  __int64 v42; // [rsp+40h] [rbp-118h]
  void *v43[2]; // [rsp+50h] [rbp-108h] BYREF
  __int64 v44; // [rsp+60h] [rbp-F8h]
  void *ptr[2]; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v46; // [rsp+80h] [rbp-D8h]
  float v47; // [rsp+8Ch] [rbp-CCh]
  RBX::Typesetter::LayoutParams params; // [rsp+90h] [rbp-C8h] BYREF
  float v49[6]; // [rsp+C0h] [rbp-98h]
  std::vector<RBX::GlyphLine> *v50; // [rsp+D8h] [rbp-80h]
  __int128 v51; // [rsp+E0h] [rbp-78h]
  std::vector<unsigned int> *indices; // [rsp+F8h] [rbp-60h]
  RBX::TextLayout *v53; // [rsp+100h] [rbp-58h]
  std::vector<unsigned int> *ucs4String; // [rsp+108h] [rbp-50h]
  const char *v55; // [rsp+110h] [rbp-48h]
  _BYTE *v56; // [rsp+118h] [rbp-40h]
  float *v57; // [rsp+120h] [rbp-38h]

  v40 = bestTextFits;
  v5 = biggestLegal;
  v50 = bestLines;
  v6 = layout;
  v8 = *((float *)this + 21);
  v9 = 100.0 * v8;
  *biggestLegal = v8;
  v10 = *((float *)this + 21);
  v38 = *((float *)layout + 20) * v10;
  v37 = *((float *)layout + 21) * v10;
  textFits = 0;
  *(_OWORD *)v43 = 0;
  v44 = 0;
  *(_OWORD *)v41 = 0;
  v42 = 0;
  v51 = 0;
  v11 = v8;
  *(_OWORD *)ptr = 0;
  v46 = 0;
  if ( (float)(100.0 * v8) >= v8 )
  {
    v49[0] = v8;
    v57 = biggestLegal;
    v36 = v10;
    v47 = 1.0 / v10;
    v56 = (char *)layout + 24;
    v55 = (char *)layout + 25;
    ucs4String = (RBX::TextLayout *)((char *)layout + 192);
    v53 = layout;
    indices = (RBX::TextLayout *)((char *)layout + 216);
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v51 = 0;
    while ( 1 )
    {
      v39 = v9;
      v15 = floorf((float)((float)(v9 - v49[0]) * 0.5) * v47);
      v16 = (float)(v15 * v36) + v49[0];
      ptr[1] = v14;
      textFits = 0;
      v43[1] = v13;
      v41[1] = v12;
      v17 = v55;
      v6 = v53;
      if ( (*v56 & 1) != 0 )
        v17 = (const char *)*((_QWORD *)v53 + 5);
      v18 = ucs4String;
      v36 = v16;
      RBX::Typesetter::shape(
        this,
        v17,
        ucs4String,
        indices,
        v16,
        (std::vector<unsigned int> *)v41,
        (std::vector<RBX::ShapedGlyph> *)v43,
        0);
      v5 = v57;
      params.stringUnicode = v18;
      params.glyphs = (const std::vector<RBX::ShapedGlyph> *)v43;
      params.lines = (std::vector<RBX::GlyphLine> *)ptr;
      params.size = v36;
      params.availableSpace.x = v38;
      v19 = LODWORD(v37);
      params.availableSpace.y = v37;
      params.textWrapping = *((_BYTE *)v6 + 132);
      params.textTruncate = *((_BYTE *)v6 + 133);
      params.ignoreWhitespaceInLineBreaking = *((_BYTE *)v6 + 134);
      params.lineHeight = *((float *)v6 + 15);
      *(RBX::Vector2 *)&v19 = RBX::Typesetter::layout(this, &params, 1, &textFits, 0);
      v9 = v39;
      v20 = 0;
      v21 = v36;
      if ( !textFits )
        goto LABEL_11;
      if ( v36 > *v5 )
      {
        *v5 = v36;
        v22 = v50;
        v23 = *(void **)v50;
        if ( *(_QWORD *)v50 )
        {
          *((_QWORD *)v50 + 1) = v23;
          *(_OWORD *)v49 = v19;
          operator delete(v23);
          v19 = *(_OWORD *)v49;
          v21 = v36;
          v20 = 0;
          v9 = v39;
          *(_OWORD *)v22 = 0;
          *((_QWORD *)v22 + 2) = 0;
        }
        *(_OWORD *)v22 = *(_OWORD *)ptr;
        *((_QWORD *)v22 + 2) = v46;
        *(_OWORD *)ptr = v20;
        v46 = 0;
        v10 = *((float *)this + 21);
        *v40 = 1;
        v51 = v19;
        v49[0] = v21 + v10;
      }
      else
      {
LABEL_11:
        v10 = *((float *)this + 21);
        v9 = v36 - v10;
      }
      v11 = *v5;
      if ( v9 < *v5 )
        break;
      v36 = v10;
      v14 = ptr[0];
      v13 = v43[0];
      v12 = v41[0];
    }
  }
  v24 = v11;
  v25 = fminf(
          (float)(*((float *)this + 20) * *((float *)v6 + 17)) * v10,
          fmaxf((float)(*((float *)v6 + 16) * *((float *)this + 20)) * v10, v11));
  *((_BYTE *)v6 + 292) = 0;
  if ( v25 == v24 && *v40 )
  {
    v26 = (void *)*((_QWORD *)v6 + 33);
    if ( v26 )
    {
      *((_QWORD *)v6 + 34) = v26;
      operator delete(v26);
      *(_OWORD *)((char *)v6 + 264) = 0;
      *((_QWORD *)v6 + 35) = 0;
    }
    *((void **)v6 + 33) = v43[0];
    *((void **)v6 + 34) = v43[1];
    *((_QWORD *)v6 + 35) = v44;
    v27 = 0;
    *(_OWORD *)v43 = 0;
    v44 = 0;
    v28 = (void *)*((_QWORD *)v6 + 30);
    if ( v28 )
    {
      *((_QWORD *)v6 + 31) = v28;
      operator delete(v28);
      v27 = 0;
      *((_OWORD *)v6 + 15) = 0;
      *((_QWORD *)v6 + 32) = 0;
    }
    *((void **)v6 + 30) = v41[0];
    *((void **)v6 + 31) = v41[1];
    *((_QWORD *)v6 + 32) = v42;
    *(_OWORD *)v41 = v27;
    v42 = 0;
  }
  else
  {
    v29 = *((_QWORD *)v6 + 33);
    *((_QWORD *)v6 + 31) = *((_QWORD *)v6 + 30);
    *((_QWORD *)v6 + 34) = v29;
    if ( (*((_BYTE *)v6 + 24) & 1) != 0 )
      v30 = (const char *)*((_QWORD *)v6 + 5);
    else
      v30 = (char *)v6 + 25;
    v36 = v25;
    RBX::Typesetter::shape(
      this,
      v30,
      (RBX::TextLayout *)((char *)v6 + 192),
      (RBX::TextLayout *)((char *)v6 + 216),
      v25,
      (RBX::TextLayout *)((char *)v6 + 240),
      (RBX::TextLayout *)((char *)v6 + 264),
      0);
    v31 = v36;
    if ( v36 != *v5 || !*v40 )
    {
      *v5 = v36;
      v32 = v50;
      *((_QWORD *)v50 + 1) = *(_QWORD *)v50;
      params.stringUnicode = (RBX::TextLayout *)((char *)v6 + 192);
      params.glyphs = (RBX::TextLayout *)((char *)v6 + 264);
      params.lines = v32;
      params.size = v31;
      params.availableSpace.x = v38;
      v33 = LODWORD(v37);
      params.availableSpace.y = v37;
      params.textWrapping = *((_BYTE *)v6 + 132);
      params.textTruncate = *((_BYTE *)v6 + 133);
      params.ignoreWhitespaceInLineBreaking = *((_BYTE *)v6 + 134);
      params.lineHeight = *((float *)v6 + 15);
      *(RBX::Vector2 *)&v33 = RBX::Typesetter::layout(this, &params, 0, v40, (bool *)v6 + 292);
      v51 = v33;
    }
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v41[0] )
  {
    v41[1] = v41[0];
    operator delete(v41[0]);
  }
  if ( v43[0] )
  {
    v43[1] = v43[0];
    operator delete(v43[0]);
  }
  return (RBX::Vector2)v51;
}


// Address: 0x1ea6ec0 | Name: _ZNK3RBX10Typesetter5shapeEPKcRKNSt3__16vectorIjNS3_9allocatorIjEEEES9_fPS7_PNS4_INS_11ShapedGlyphENS5_ISB_EEEEb
void __fastcall RBX::Typesetter::shape(
        const RBX::Typesetter *this,
        char *languageStr,
        const uint32_t **ucs4String,
        const std::vector<unsigned int> *indices,
        float size,
        std::vector<unsigned int> *outGraphemeIndices,
        std::vector<RBX::ShapedGlyph> *outGlyphs,
        bool isPassword)
{
  std::vector<RBX::ShapedGlyph> *v8; // r14
  std::vector<unsigned int> *v9; // r13
  unsigned int TypesetterForCodepoint; // ebx
  RBX::GlyphProvider *v11; // rbp
  __int64 v12; // rbp
  unsigned int v13; // r15d
  __int64 v14; // r14
  char *v15; // rax
  _DWORD *v16; // rax
  unsigned int v17; // r12d
  int v18; // edi
  __int64 v19; // rbp
  __int64 v20; // rax
  void *v21; // rbx
  signed __int64 v22; // rbp
  unsigned __int64 v23; // r13
  unsigned __int64 v24; // rax
  __int64 v25; // rsi
  unsigned __int64 v26; // rax
  char *v27; // rsi
  char *v28; // r13
  std::vector<RBX::ShapedGlyph> *v29; // rax
  const uint32_t *v30; // rdi
  __int64 v31; // rdx
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // r12
  __int64 v34; // r13
  char *v35; // rax
  const unsigned int *v36; // rsi
  unsigned int *v37; // rax
  const unsigned int *v38; // rsi
  unsigned int *v39; // rax
  int script; // eax
  void *v41; // r14
  __int64 v42; // rbp
  signed __int64 v43; // rbp
  unsigned __int64 v44; // rbx
  unsigned __int64 v45; // rax
  unsigned int *v46; // rsi
  char *v47; // r13
  hb_buffer_t *v48; // r15
  __int64 v49; // rax
  std::vector<RBX::ShapedGlyph> *v50; // r13
  RBX::Typesetter *v51; // r14
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // r12
  unsigned int v54; // esi
  __int64 v55; // rbx
  unsigned int v56; // ecx
  __int64 v57; // r8
  const hb_codepoint_t *v58; // rsi
  const uint32_t *v59; // rdx
  unsigned __int64 v60; // rax
  hb_script_t v61; // ebx
  hb_direction_t horizontal_direction; // eax
  const hb_language_impl_t *v63; // rax
  hb_font_t *HbFont; // rbp
  RBX::Profiler::Token v65; // rbx
  uint64_t v66; // r14
  char *v67; // r12
  unsigned int v68; // r8d
  __int64 v69; // r13
  char *v70; // rax
  unsigned int v71; // eax
  hb_codepoint_t codepoint; // r10d
  __int64 cluster; // r9
  unsigned __int64 v74; // r14
  __int64 v75; // rdx
  __int64 v76; // r15
  __int64 v77; // r15
  __int64 v78; // r15
  __int64 v79; // rsi
  __int64 v80; // rdi
  __int64 v81; // rbx
  bool v82; // cc
  unsigned __int64 v83; // r15
  __m128i v84; // xmm0
  __m128i v85; // xmm0
  bool v86; // cf
  unsigned int v87; // eax
  __int64 v88; // rbp
  __int64 v89; // rax
  void *v90; // r11
  __int64 v91; // rbp
  unsigned __int64 v92; // rbx
  unsigned __int64 v93; // rax
  __int64 v94; // rsi
  unsigned __int64 v95; // rax
  int v96; // r12d
  char *v97; // rsi
  char *v98; // rbx
  char *v99; // rdi
  size_t v100; // rdx
  void *v101; // rbp
  unsigned int v102; // ebx
  struct _Unwind_Exception *v103; // rax
  struct _Unwind_Exception *v104; // rbp
  unsigned int v105; // [rsp+4h] [rbp-114h]
  int v106; // [rsp+4h] [rbp-114h]
  unsigned int v107; // [rsp+4h] [rbp-114h]
  unsigned int v108; // [rsp+4h] [rbp-114h]
  FT_UInt Char_Index; // [rsp+8h] [rbp-110h]
  unsigned int TypesetterForGrapheme; // [rsp+8h] [rbp-110h]
  __int64 v111; // [rsp+8h] [rbp-110h]
  short length; // [rsp+18h] [rbp-100h]
  unsigned int lengtha; // [rsp+18h] [rbp-100h]
  unsigned int lengthb; // [rsp+18h] [rbp-100h]
  hb_glyph_info_t *lengthc; // [rsp+18h] [rbp-100h]
  unsigned int __x[4]; // [rsp+20h] [rbp-F8h] BYREF
  char *v118; // [rsp+30h] [rbp-E8h]
  uint64_t enterTimestamp; // [rsp+38h] [rbp-E0h]
  RBX::Profiler::Token token; // [rsp+40h] [rbp-D8h]
  std::vector<RBX::ShapedGlyph> *v121; // [rsp+48h] [rbp-D0h]
  void *v122; // [rsp+50h] [rbp-C8h]
  unsigned int v123; // [rsp+5Ch] [rbp-BCh] BYREF
  RBX::Typesetter *v124; // [rsp+60h] [rbp-B8h]
  std::vector<unsigned int> *v125; // [rsp+68h] [rbp-B0h]
  const std::vector<unsigned int> *v126; // [rsp+70h] [rbp-A8h]
  char *v127; // [rsp+78h] [rbp-A0h]
  hb_codepoint_t v128; // [rsp+84h] [rbp-94h]
  char *str; // [rsp+88h] [rbp-90h]
  hb_buffer_t *buffer; // [rsp+90h] [rbp-88h]
  unsigned int v131[2]; // [rsp+98h] [rbp-80h]
  unsigned __int64 v132; // [rsp+A0h] [rbp-78h]
  __int64 v133; // [rsp+A8h] [rbp-70h]
  hb_glyph_position_t *glyph_positions; // [rsp+B0h] [rbp-68h]
  void *v135; // [rsp+B8h] [rbp-60h]
  __m128i v136; // [rsp+C0h] [rbp-58h] BYREF
  hb_feature_t si128; // [rsp+D0h] [rbp-48h] BYREF

  v8 = outGlyphs;
  v9 = outGraphemeIndices;
  *(float *)&v122 = size;
  v126 = indices;
  str = languageStr;
  v124 = this;
  v121 = outGlyphs;
  v125 = outGraphemeIndices;
  if ( !(_BYTE)byte_2AB5650 && __cxa_guard_acquire(&byte_2AB5650) )
  {
    qword_2AB5648 = RBX::Profiler::getToken("Render", "Typesetter::shape", -1);
    __cxa_guard_release(&byte_2AB5650);
    v8 = v121;
    v9 = v125;
  }
  token = qword_2AB5648;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB5648);
  if ( !stru_2AB55F8.value || !isPassword )
  {
    *(_OWORD *)__x = 0;
    v118 = 0;
    v30 = *ucs4String;
    v31 = (char *)ucs4String[1] - (char *)*ucs4String;
    if ( v31 )
    {
      v32 = v31 >> 2;
      v33 = 0;
      TypesetterForGrapheme = 0;
      v106 = 0;
      lengtha = 0;
      do
      {
        if ( v30[v33] < 0x7FFFFFFF )
        {
          if ( (unsigned int)v33 >= lengtha )
          {
            lengthb = RBX::getGraphemeLength(v30, v33, v32);
            v38 = (const unsigned int *)(4 * v33 + *(_QWORD *)v126);
            v39 = (unsigned int *)*((_QWORD *)v9 + 1);
            if ( v39 == *((unsigned int **)v9 + 2) )
            {
              std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(v9, v38);
            }
            else
            {
              *v39 = *v38;
              *((_QWORD *)v9 + 1) = v39 + 1;
            }
            TypesetterForGrapheme = RBX::Typesetter::findTypesetterForGrapheme(v124, str, &(*ucs4String)[v33], lengthb);
            script = ucdn_get_script((*ucs4String)[v33]);
            lengtha = v33 + lengthb;
            if ( script )
            {
              if ( script != 40 )
                v106 = script;
            }
          }
        }
        else
        {
          v36 = (const unsigned int *)(*(_QWORD *)v126 + 4 * v33);
          v37 = (unsigned int *)*((_QWORD *)v9 + 1);
          if ( v37 == *((unsigned int **)v9 + 2) )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(v9, v36);
          }
          else
          {
            *v37 = *v36;
            *((_QWORD *)v9 + 1) = v37 + 1;
          }
        }
        v41 = *(void **)__x;
        v42 = *(_QWORD *)&__x[2];
        if ( *(_QWORD *)__x == *(_QWORD *)&__x[2]
          || *(_DWORD *)(*(_QWORD *)&__x[2] - 8LL) != v106
          || *(_DWORD *)(*(_QWORD *)&__x[2] - 12LL) != TypesetterForGrapheme )
        {
          if ( *(char **)&__x[2] == v118 )
          {
            v43 = *(_QWORD *)&__x[2] - *(_QWORD *)__x;
            v44 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*(_QWORD *)&__x[2] - *(_QWORD *)__x) >> 2);
            if ( v44 + 1 > 0x1555555555555555LL )
            {
LABEL_108:
              std::__vector_base_common<true>::__throw_length_error(__x);
LABEL_109:
              std::__vector_base_common<true>::__throw_length_error(v121);
              v104 = v103;
              RBX::Profiler::leaveRegion(token, enterTimestamp);
              _Unwind_Resume(v104);
            }
            v34 = 0x1555555555555555LL;
            if ( 0xAAAAAAAAAAAAAAABLL * ((__int64)&v118[-*(_QWORD *)__x] >> 2) > 0xAAAAAAAAAAAAAA9LL )
              goto LABEL_48;
            v45 = 0x5555555555555556LL * ((__int64)&v118[-*(_QWORD *)__x] >> 2);
            if ( v45 < v44 + 1 )
              v45 = v44 + 1;
            v34 = v45;
            if ( v45 )
            {
LABEL_48:
              v35 = (char *)operator new(12 * v34);
            }
            else
            {
              v34 = 0;
              v35 = 0;
            }
            v46 = (unsigned int *)&v35[4 * (v43 >> 2)];
            v47 = &v35[12 * v34];
            *v46 = TypesetterForGrapheme;
            v46[1] = v106;
            v46[2] = v33;
            if ( v43 > 0 )
              memcpy(&v46[3 * (v43 / -12)], v41, v43);
            *(_QWORD *)__x = &v46[3 * (v43 / -12)];
            *(_QWORD *)&__x[2] = v46 + 3;
            v118 = v47;
            if ( v41 )
              operator delete(v41);
          }
          else
          {
            **(_DWORD **)&__x[2] = TypesetterForGrapheme;
            *(_DWORD *)(v42 + 4) = v106;
            *(_DWORD *)(v42 + 8) = v33;
            *(_QWORD *)&__x[2] += 12LL;
          }
        }
        v33 = (unsigned int)(v33 + 1);
        v30 = *ucs4String;
        v32 = ucs4String[1] - *ucs4String;
        v9 = v125;
      }
      while ( v32 > v33 );
    }
    v48 = hb_buffer_create();
    v49 = *(_QWORD *)__x;
    v50 = v121;
    v51 = v124;
    if ( *(_QWORD *)&__x[2] == *(_QWORD *)__x )
    {
LABEL_102:
      hb_buffer_destroy(v48);
      if ( *(_QWORD *)__x )
      {
        *(_QWORD *)&__x[2] = *(_QWORD *)__x;
        operator delete(*(void **)__x);
      }
      goto LABEL_104;
    }
    *(_QWORD *)v131 = (unsigned int)(int)*(float *)&v122;
    v133 = *(_QWORD *)v131;
    LODWORD(v122) = (int)(float)(*(float *)&v122 * 0.125);
    v52 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*(_QWORD *)&__x[2] - *(_QWORD *)__x) >> 2);
    v53 = 0;
    v54 = 0;
    buffer = v48;
    while ( 1 )
    {
      v107 = v54;
      v55 = 3 * v53;
      v56 = *(_DWORD *)(v49 + 12 * v53 + 8);
      v53 = (unsigned int)(v53 + 1);
      if ( v52 <= v53 )
      {
        v58 = *ucs4String;
        v59 = ucs4String[1];
        v57 = v59 - *ucs4String;
      }
      else
      {
        LODWORD(v57) = *(_DWORD *)(v49 + 12 * v53 + 8);
        v58 = *ucs4String;
        v59 = ucs4String[1];
      }
      v111 = *(unsigned int *)(v49 + 4 * v55);
      hb_buffer_add_codepoints(v48, v58, (unsigned __int64)((char *)v59 - (char *)v58) >> 2, v56, v57 - v56);
      v60 = *(unsigned int *)(*(_QWORD *)__x + 4 * v55 + 4);
      v61 = HB_SCRIPT_INVALID;
      if ( v60 <= 0x89 )
        v61 = *(_DWORD *)&aYyyzntalkerglr[4 * v60];
      hb_buffer_set_script(v48, v61);
      horizontal_direction = hb_script_get_horizontal_direction(v61);
      hb_buffer_set_direction(v48, horizontal_direction);
      v63 = hb_language_from_string(str, -1);
      hb_buffer_set_language(v48, v63);
      si128 = (hb_feature_t)_mm_load_si128((const __m128i *)&xmmword_3E82C0);
      HbFont = RBX::GlyphProvider::getHbFont(
                 *(RBX::GlyphProvider **)(*(_QWORD *)(**((_QWORD **)v51 + 7) + 16 * v111) + 72LL),
                 v131[0]);
      v54 = v107;
      if ( HbFont )
      {
        if ( !(_BYTE)byte_2AB5660 && __cxa_guard_acquire(&byte_2AB5660) )
        {
          qword_2AB5658 = RBX::Profiler::getToken("Render", "hb_shape", -1);
          __cxa_guard_release(&byte_2AB5660);
          v50 = v121;
        }
        v65 = qword_2AB5658;
        v66 = RBX::Profiler::enterRegion(qword_2AB5658);
        hb_shape(HbFont, v48, &si128, 1u);
        RBX::Profiler::leaveRegion(v65, v66);
        lengthc = hb_buffer_get_glyph_infos(v48, &v123);
        glyph_positions = hb_buffer_get_glyph_positions(v48, &v123);
        v132 = v53;
        if ( v123 )
        {
          v67 = 0;
          v68 = v107;
          while ( 1 )
          {
            v71 = v68;
            codepoint = lengthc[(_QWORD)v67].codepoint;
            cluster = lengthc[(_QWORD)v67].cluster;
            v68 = (*ucs4String)[cluster];
            v74 = *(int *)(*(_QWORD *)v126 + 4 * cluster);
            if ( v74 == -1 )
            {
              LODWORD(v83) = -1;
              if ( v68 > 0x7FFFFFFE )
                goto LABEL_82;
            }
            else
            {
              v75 = *(_QWORD *)v125;
              v76 = *((_QWORD *)v125 + 1);
              if ( *(_QWORD *)v125 == v76 || *(_DWORD *)(v76 - 4) >= (int)v74 )
              {
                v77 = v76 - v75;
                if ( v77 )
                {
                  v78 = v77 >> 2;
                  v79 = *(_QWORD *)v125;
                  do
                  {
                    v80 = v79;
                    v81 = v78 + ~(v78 / 2);
                    v82 = v74 <= *(unsigned int *)(v79 + 4 * (v78 / 2));
                    v79 += 4 * (v78 / 2) + 4;
                    if ( v82 )
                    {
                      v81 = v78 / 2;
                      v79 = v80;
                    }
                    v78 = v81;
                  }
                  while ( v81 );
                  v76 = v79;
                }
                else
                {
                  v76 = *(_QWORD *)v125;
                }
              }
              v83 = (unsigned __int64)(v76 - v75) >> 2;
              if ( v68 > 0x7FFFFFFE )
              {
LABEL_82:
                v86 = v71 < 0x7FFFFFFF;
                v87 = 0;
                if ( v86 )
                  v87 = (unsigned int)v122;
                v85 = _mm_move_epi64(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v87), _mm_cvtsi32_si128(v87 + (unsigned int)v133)));
                goto LABEL_85;
              }
            }
            v84 = _mm_add_epi32(
                    _mm_loadu_si128((const __m128i *)&glyph_positions[(_QWORD)v67]),
                    (__m128i)xmmword_3E9970);
            v85 = _mm_shuffle_epi32(
                    _mm_srai_epi32(_mm_add_epi32(_mm_srli_epi32(_mm_srai_epi32(v84, 0x1Fu), 0x1Au), v84), 6u),
                    210);
            if ( v71 >= 0x7FFFFFFF )
              *(_WORD *)(*((_QWORD *)v50 + 1) - 32LL) += (_WORD)v122;
LABEL_85:
            v88 = *((_QWORD *)v50 + 1);
            v89 = *((_QWORD *)v50 + 2);
            if ( v88 == v89 )
            {
              v90 = *(void **)v50;
              v91 = v88 - *(_QWORD *)v50;
              v92 = 0x8E38E38E38E38E39LL * (v91 >> 2);
              if ( v92 + 1 > 0x71C71C71C71C71CLL )
              {
                std::__vector_base_common<true>::__throw_length_error(v121);
                goto LABEL_108;
              }
              v93 = 0x8E38E38E38E38E39LL * ((v89 - (__int64)v90) >> 2);
              v94 = 0x71C71C71C71C71CLL;
              v108 = v68;
              if ( v93 >= 0x38E38E38E38E38ELL )
                goto LABEL_92;
              v95 = 2 * v93;
              if ( v95 < v92 + 1 )
                v95 = v92 + 1;
              v94 = v95;
              if ( v95 )
              {
LABEL_92:
                v136 = v85;
                v135 = v90;
                v127 = v67;
                v128 = codepoint;
                v96 = cluster;
                v69 = v94;
                v70 = (char *)operator new(36 * v94);
                v68 = v108;
                LODWORD(cluster) = v96;
                codepoint = v128;
                v67 = v127;
                v90 = v135;
                v85 = _mm_load_si128(&v136);
              }
              else
              {
                v69 = 0;
                v70 = 0;
              }
              v97 = &v70[4 * (v91 >> 2)];
              *(_WORD *)v97 = _mm_cvtsi128_si32(v85);
              v127 = &v70[36 * v69];
              *((_WORD *)v97 + 1) = _mm_extract_epi16(v85, 6);
              *((_WORD *)v97 + 2) = _mm_extract_epi16(v85, 2);
              *((_WORD *)v97 + 3) = _mm_extract_epi16(v85, 4);
              *((_DWORD *)v97 + 2) = codepoint;
              *((_DWORD *)v97 + 3) = v68;
              *((_DWORD *)v97 + 4) = cluster;
              *((_DWORD *)v97 + 5) = v83;
              *((_DWORD *)v97 + 6) = v74;
              *((_DWORD *)v97 + 7) = 0;
              *((_DWORD *)v97 + 8) = v111;
              v98 = &v97[36 * (v91 / -36)];
              if ( v91 > 0 )
              {
                v99 = &v97[36 * (v91 / -36)];
                v100 = v91;
                v101 = v90;
                memcpy(v99, v90, v100);
                v90 = v101;
                v68 = v108;
              }
              v50 = v121;
              *(_QWORD *)v121 = v98;
              *((_QWORD *)v50 + 1) = v97 + 36;
              *((_QWORD *)v50 + 2) = v127;
              if ( v90 )
              {
                operator delete(v90);
                v68 = v108;
              }
            }
            else
            {
              *(_WORD *)v88 = _mm_cvtsi128_si32(v85);
              *(_WORD *)(v88 + 2) = _mm_extract_epi16(v85, 6);
              *(_WORD *)(v88 + 4) = _mm_extract_epi16(v85, 2);
              *(_WORD *)(v88 + 6) = _mm_extract_epi16(v85, 4);
              *(_DWORD *)(v88 + 8) = codepoint;
              *(_DWORD *)(v88 + 12) = v68;
              *(_DWORD *)(v88 + 16) = cluster;
              *(_DWORD *)(v88 + 20) = v83;
              *(_DWORD *)(v88 + 24) = v74;
              *(_DWORD *)(v88 + 28) = 0;
              *(_DWORD *)(v88 + 32) = v111;
              *((_QWORD *)v50 + 1) += 36LL;
            }
            if ( (unsigned __int64)++v67 >= v123 )
              goto LABEL_100;
          }
        }
        v68 = v107;
LABEL_100:
        v102 = v68;
        v48 = buffer;
        hb_buffer_reset(buffer);
        v51 = v124;
        v53 = v132;
        v54 = v102;
      }
      v49 = *(_QWORD *)__x;
      v52 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*(_QWORD *)&__x[2] - *(_QWORD *)__x) >> 2);
      if ( v52 <= v53 )
        goto LABEL_102;
    }
  }
  TypesetterForCodepoint = RBX::Typesetter::findTypesetterForCodepoint(v124, 0x2022u);
  v11 = *(RBX::GlyphProvider **)(*(_QWORD *)(**((_QWORD **)v124 + 7) + 16LL * TypesetterForCodepoint) + 72LL);
  v105 = TypesetterForCodepoint;
  Char_Index = FT_Get_Char_Index(v11->face, 0x2022u);
  length = RBX::GlyphProvider::getGlyphMetrics(v11, Char_Index, (int)*(float *)&v122)->xadvance;
  __x[0] = 0;
  if ( ucs4String[1] != *ucs4String )
  {
    v12 = 0;
    v13 = 0;
    do
    {
      v16 = (_DWORD *)*((_QWORD *)v9 + 1);
      if ( v16 == *((_DWORD **)v9 + 2) )
      {
        std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(v9, __x);
      }
      else
      {
        *v16 = __x[0];
        *((_QWORD *)v9 + 1) = v16 + 1;
      }
      v17 = __x[0];
      v18 = *(_DWORD *)(*(_QWORD *)v126 + 4 * v12);
      v19 = *((_QWORD *)v8 + 1);
      v20 = *((_QWORD *)v8 + 2);
      if ( v19 == v20 )
      {
        v21 = *(void **)v8;
        v22 = v19 - *(_QWORD *)v8;
        v23 = 0x8E38E38E38E38E39LL * (v22 >> 2);
        if ( v23 + 1 > 0x71C71C71C71C71CLL )
          goto LABEL_109;
        v24 = 0x8E38E38E38E38E39LL * ((v20 - (__int64)v21) >> 2);
        v25 = 0x71C71C71C71C71CLL;
        if ( v24 >= 0x38E38E38E38E38ELL )
          goto LABEL_17;
        v26 = 2 * v24;
        if ( v26 < v23 + 1 )
          v26 = v23 + 1;
        v25 = v26;
        if ( v26 )
        {
LABEL_17:
          v122 = *(void **)v8;
          v14 = v25;
          v15 = (char *)operator new(36 * v25);
          v21 = v122;
        }
        else
        {
          v14 = 0;
          v15 = 0;
        }
        v27 = &v15[4 * (v22 >> 2)];
        v28 = &v15[36 * v14];
        *(_DWORD *)v27 = 0;
        *((_WORD *)v27 + 2) = length;
        *((_WORD *)v27 + 3) = 0;
        *((_DWORD *)v27 + 2) = Char_Index;
        *((_DWORD *)v27 + 3) = 8226;
        *((_DWORD *)v27 + 4) = v13;
        *((_DWORD *)v27 + 5) = v17;
        *((_DWORD *)v27 + 6) = v18;
        *((_DWORD *)v27 + 7) = 0;
        *((_DWORD *)v27 + 8) = v105;
        if ( v22 > 0 )
          memcpy(&v27[36 * (v22 / -36)], v21, v22);
        v29 = v121;
        *(_QWORD *)v121 = &v27[36 * (v22 / -36)];
        *((_QWORD *)v29 + 1) = v27 + 36;
        v8 = v29;
        *((_QWORD *)v29 + 2) = v28;
        v9 = v125;
        if ( v21 )
          operator delete(v21);
      }
      else
      {
        *(_DWORD *)v19 = 0;
        *(_WORD *)(v19 + 4) = length;
        *(_WORD *)(v19 + 6) = 0;
        *(_DWORD *)(v19 + 8) = Char_Index;
        *(_DWORD *)(v19 + 12) = 8226;
        *(_DWORD *)(v19 + 16) = v13;
        *(_DWORD *)(v19 + 20) = v17;
        *(_DWORD *)(v19 + 24) = v18;
        *(_DWORD *)(v19 + 28) = 0;
        *(_DWORD *)(v19 + 32) = v105;
        *((_QWORD *)v8 + 1) += 36LL;
      }
      ++__x[0];
      v13 += RBX::getGraphemeLength(
               *ucs4String,
               v13,
               (unsigned __int64)((char *)ucs4String[1] - (char *)*ucs4String) >> 2);
      v12 = v13;
    }
    while ( ucs4String[1] - *ucs4String > (unsigned __int64)v13 );
  }
LABEL_104:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1ea7c40 | Name: _ZNK3RBX10Typesetter6layoutERKNS0_12LayoutParamsEbPbS4_
RBX::Vector2 __fastcall RBX::Typesetter::layout(
        const RBX::Typesetter *this,
        const RBX::Typesetter::LayoutParams *params,
        bool onlyProperFit,
        bool *textFits,
        bool *wasTruncated)
{
  __int64 v7; // rax
  float lineHeight; // xmm1_4
  RBX::GlyphProvider *v9; // rbx
  FT_UInt Char_Index; // eax
  float v11; // xmm3_4
  std::vector<RBX::GlyphLine> *v12; // rdi
  const std::vector<RBX::ShapedGlyph> *v13; // r12
  __int64 xadvance; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // r15
  unsigned int v20; // r9d
  __int64 v21; // r11
  __int64 v22; // r13
  unsigned __int64 v23; // rbp
  uint32_t v24; // r14d
  size_t v25; // rax
  _OWORD *v26; // rax
  __int128 v27; // xmm0
  __int64 v28; // r12
  __int64 v29; // r11
  int v30; // ecx
  __int64 v31; // rax
  int v32; // ecx
  int script; // eax
  bool v34; // zf
  int v35; // ecx
  __int64 v36; // rcx
  __int32 v37; // ecx
  unsigned int v38; // eax
  int v39; // r14d
  int v40; // ebx
  bool v41; // al
  float v42; // xmm0_4
  __int64 v43; // r12
  float v44; // xmm2_4
  bool v45; // r8
  bool v46; // al
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rcx
  int v49; // esi
  unsigned int *v50; // rdx
  unsigned int v51; // ebx
  __int64 v52; // r11
  bool v53; // r10
  size_t v54; // rax
  int v55; // r15d
  int v56; // r14d
  _OWORD *v57; // rax
  __int128 v58; // xmm0
  size_t v59; // rdx
  _OWORD *v60; // rax
  __int128 v61; // xmm0
  int v62; // r11d
  bool *v63; // r14
  size_t v64; // rax
  _OWORD *v65; // rax
  __int128 v66; // xmm0
  int v67; // ebp
  int v68; // ebx
  int v69; // eax
  int v70; // ecx
  __m128 v71; // xmm0
  int v72; // r15d
  int v73; // ebx
  bool *v74; // rbp
  unsigned __int64 v75; // rcx
  __int64 v76; // rax
  int v77; // r8d
  __m128 v78; // xmm0
  __m128 v79; // xmm0
  int v81; // r8d
  int v82; // r15d
  std::vector<RBX::GlyphLine> *v83; // rdi
  bool *v84; // r13
  size_t v85; // rcx
  _OWORD *v86; // rax
  __int128 v87; // xmm0
  size_t v88; // rbp
  int v89; // ebp
  _OWORD *v90; // rax
  __int128 v91; // xmm0
  __m128 v92; // xmm0
  bool *v93; // rdx
  int v94; // ebp
  int v95; // ebx
  unsigned __int64 v96; // rcx
  __m128 v97; // xmm0
  __int64 v98; // rax
  int v99; // r8d
  __m128 v100; // xmm0
  bool textWrapping; // [rsp+6h] [rbp-102h]
  bool textTruncate; // [rsp+7h] [rbp-101h]
  float x; // [rsp+8h] [rbp-100h]
  int v104; // [rsp+Ch] [rbp-FCh]
  int v105; // [rsp+10h] [rbp-F8h]
  unsigned int v106; // [rsp+14h] [rbp-F4h]
  std::vector<RBX::GlyphLine> *lines; // [rsp+18h] [rbp-F0h]
  bool ignoreWhitespaceInLineBreaking; // [rsp+27h] [rbp-E1h]
  unsigned int v109; // [rsp+28h] [rbp-E0h]
  __int64 v110; // [rsp+28h] [rbp-E0h]
  RBX::GlyphLine __x; // [rsp+30h] [rbp-D8h] BYREF
  float y; // [rsp+54h] [rbp-B4h]
  __int64 v113; // [rsp+58h] [rbp-B0h]
  const std::vector<RBX::ShapedGlyph> *glyphs; // [rsp+60h] [rbp-A8h]
  __int64 v115; // [rsp+68h] [rbp-A0h]
  __m128 v116; // [rsp+70h] [rbp-98h]
  int v117; // [rsp+84h] [rbp-84h]
  __int64 v118; // [rsp+88h] [rbp-80h]
  float v119; // [rsp+94h] [rbp-74h]
  bool *v120; // [rsp+98h] [rbp-70h]
  __int64 v121; // [rsp+A0h] [rbp-68h]
  unsigned int size[2]; // [rsp+A8h] [rbp-60h]
  bool *v123; // [rsp+B0h] [rbp-58h]
  _BOOL4 v124; // [rsp+BCh] [rbp-4Ch]
  uint64_t enterTimestamp; // [rsp+C0h] [rbp-48h]
  RBX::Profiler::Token token; // [rsp+C8h] [rbp-40h]
  __int64 v127; // [rsp+D0h] [rbp-38h]

  v124 = onlyProperFit;
  if ( !(_BYTE)byte_2AB5640 && __cxa_guard_acquire(&byte_2AB5640) )
  {
    qword_2AB5638 = RBX::Profiler::getToken("Render", "Typesetter::layout", -1);
    __cxa_guard_release(&byte_2AB5640);
  }
  token = qword_2AB5638;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB5638);
  v7 = (unsigned int)(int)params->size;
  x = params->availableSpace.x;
  y = params->availableSpace.y;
  textWrapping = params->textWrapping;
  ignoreWhitespaceInLineBreaking = params->ignoreWhitespaceInLineBreaking;
  textTruncate = params->textTruncate;
  *(_QWORD *)size = v7;
  lineHeight = params->lineHeight;
  v119 = (float)(int)v7;
  v116.m128_f32[0] = lineHeight * (float)(int)v7;
  glyphs = params->glyphs;
  lines = params->lines;
  v120 = textFits;
  v9 = *(RBX::GlyphProvider **)(*(_QWORD *)(**((_QWORD **)this + 7)
                                          + 16LL * RBX::Typesetter::findTypesetterForCodepoint(this, 0x2026u))
                              + 72LL);
  Char_Index = FT_Get_Char_Index(v9->face, 0x2026u);
  v11 = x;
  v12 = lines;
  v13 = glyphs;
  xadvance = (unsigned int)RBX::GlyphProvider::getGlyphMetrics(v9, Char_Index, size[0])->xadvance;
  if ( wasTruncated )
    *wasTruncated = 0;
  v123 = wasTruncated;
  v117 = (int)v116.m128_f32[0];
  v15 = *(_QWORD *)v13;
  v16 = *((_QWORD *)v13 + 1);
  v17 = 0;
  v18 = v16;
  LODWORD(v19) = 0;
  v104 = 0;
  v20 = 0;
  LODWORD(v21) = 0;
  v113 = xadvance;
  if ( v16 == v15 )
  {
LABEL_77:
    v63 = v123;
    if ( v12 )
    {
      v64 = 954437177 * (unsigned int)((unsigned __int64)(v18 - v16) >> 2) - v20;
      if ( (v64 & 0x80000000) != 0LL )
        v64 = 0;
      __x.start = v20;
      __x.length = v64;
      __x.yoffset = v21;
      __x.xoffset = 0;
      __x.width = v19;
      v65 = (_OWORD *)*((_QWORD *)v12 + 1);
      if ( v65 == *((_OWORD **)v12 + 2) )
      {
        v67 = v17;
        v68 = v21;
        std::vector<RBX::GlyphLine>::__push_back_slow_path<RBX::GlyphLine const&>(v12, &__x);
        LODWORD(v21) = v68;
        v17 = v67;
        LODWORD(xadvance) = v113;
        v12 = lines;
        v11 = x;
      }
      else
      {
        v66 = *(_OWORD *)&__x.start;
        v65[1] = *(_OWORD *)&__x.yoffset;
        *v65 = v66;
        *((_QWORD *)v12 + 1) += 32LL;
      }
    }
    v69 = v19 - v104;
    v70 = v17;
    if ( v17 < (int)v19 )
      v70 = v19;
    if ( v17 < v69 )
      v17 = v19 - v104;
    if ( v11 < (float)(v19 - v104) )
      v17 = v70;
    if ( (float)(int)v19 <= v11 )
      v17 = v70;
    if ( !v69 )
      v17 = v70;
    v71 = 0;
    v71.m128_f32[0] = (float)(v117 + v21);
    if ( textWrapping && v71.m128_f32[0] > y )
    {
      v72 = v17;
      v73 = (int)fmaxf(y / v119, 1.0);
      v74 = v120;
      if ( v12 )
      {
        v75 = (__int64)(*((_QWORD *)v12 + 1) - *(_QWORD *)v12) >> 5;
        if ( v75 >= v73 )
        {
          if ( v75 > v73 )
            *((_QWORD *)v12 + 1) = 32LL * v73 + *(_QWORD *)v12;
        }
        else
        {
          std::vector<RBX::GlyphLine>::__append(v12, v73 - v75);
          LODWORD(xadvance) = v113;
          v12 = lines;
          v11 = x;
        }
      }
      if ( v74 )
        *v74 = 0;
      v76 = *((_QWORD *)v12 + 1);
      if ( *(_QWORD *)v12 != v76 )
      {
        v77 = *(_DWORD *)(v76 - 8) + xadvance;
        if ( v11 >= (float)v77 )
        {
          if ( textTruncate )
            *(_DWORD *)(v76 - 8) = v77;
          if ( v63 )
            *v63 = 1;
        }
      }
      v78 = 0;
      v78.m128_f32[0] = (float)(size[0] * v73);
      v116 = v78;
      v17 = v72;
    }
    else
    {
      v116 = v71;
      if ( v120 )
        *v120 = 1;
    }
    goto LABEL_111;
  }
  v22 = 1;
  v16 = v15;
  v21 = 0;
  v20 = 0;
  v106 = 0;
  v116.m128_i32[0] = 0;
  v115 = 0;
  v104 = 0;
  v23 = 0;
  v19 = 0;
  v17 = 0;
  while ( 1 )
  {
    v24 = *(_DWORD *)(v16 + 36 * v23 + 12);
    if ( v24 != 1 )
      break;
LABEL_76:
    ++v23;
    v16 = *(_QWORD *)v13;
    v18 = *((_QWORD *)v13 + 1);
    ++v22;
    if ( v23 >= 0x8E38E38E38E38E39LL * ((v18 - *(_QWORD *)v13) >> 2) )
      goto LABEL_77;
  }
  if ( v24 == 10 )
  {
    if ( v12 )
    {
      v25 = (unsigned int)v23 - v20;
      if ( (int)(v23 - v20) < 0 )
        v25 = 0;
      __x.start = v20;
      __x.length = v25;
      __x.yoffset = v21;
      __x.xoffset = 0;
      __x.width = v19;
      v26 = (_OWORD *)*((_QWORD *)v12 + 1);
      if ( v26 == *((_OWORD **)v12 + 2) )
      {
        v39 = v17;
        v40 = v21;
        std::vector<RBX::GlyphLine>::__push_back_slow_path<RBX::GlyphLine const&>(v12, &__x);
        LODWORD(v21) = v40;
        v17 = v39;
        xadvance = v113;
        v12 = lines;
        v11 = x;
      }
      else
      {
        v27 = *(_OWORD *)&__x.start;
        v26[1] = *(_OWORD *)&__x.yoffset;
        *v26 = v27;
        *((_QWORD *)v12 + 1) += 32LL;
      }
    }
    if ( v17 < (int)v19 )
      v17 = v19;
    v21 = (unsigned int)(v117 + v21);
    v19 = 0;
    v104 = 0;
    v116.m128_i32[0] = 0;
    v106 = v23 + 1;
    v115 = (unsigned int)(v23 + 1);
    v20 = v23 + 1;
    goto LABEL_76;
  }
  v28 = v21;
  v105 = v17;
  v29 = (unsigned int)*(__int16 *)(v16 + 36 * v23 + 4);
  if ( v24 == 32 || v24 == 9 )
  {
    v30 = v104;
    if ( v116.m128_i32[0] )
      v30 = 0;
    v31 = v115;
    if ( v116.m128_i32[0] )
      v31 = (unsigned int)v23;
    v115 = v31;
    v104 = v29 + v30;
    v32 = 0;
    v106 = v23;
  }
  else
  {
    if ( v116.m128_i32[0] )
    {
      v118 = (unsigned int)*(__int16 *)(v16 + 36 * v23 + 4);
      v109 = v20;
      script = ucdn_get_script(v24);
      v34 = script == 35;
      v35 = v104;
      if ( script == 35 )
        v35 = 0;
      v104 = v35;
      v36 = v115;
      if ( script == 35 )
        v36 = (unsigned int)v23;
      v115 = v36;
      v37 = v116.m128_i32[0];
      if ( script == 35 )
        v37 = 0;
      v38 = v106;
      if ( v34 )
        v38 = v23;
      v106 = v38;
      v11 = x;
      xadvance = v113;
      v20 = v109;
      v29 = v118;
    }
    else
    {
      v37 = 0;
      v106 = v23;
    }
    v32 = v29 + v37;
  }
  v110 = v28;
  v127 = (unsigned int)(v28 + size[0]);
  v41 = (float)(int)v19 > v11;
  v121 = v19;
  v19 = (unsigned int)(v19 + v29);
  v42 = (float)v32;
  v43 = xadvance;
  v44 = (float)(v19 + xadvance);
  v45 = v41 && (float)v32 > v11;
  v46 = v11 >= v44;
  v116.m128_i32[0] = v32;
  if ( v11 < v44 && stru_2AB5610.value )
  {
    v118 = v29;
    v47 = v23 + 1;
    v48 = 0x8E38E38E38E38E39LL * ((__int64)(*((_QWORD *)glyphs + 1) - *(_QWORD *)glyphs) >> 2);
    v49 = 0;
    if ( v23 + 1 < v48 )
    {
      v50 = (unsigned int *)(*(_QWORD *)glyphs + 36 * v22 + 12);
      v49 = 0;
      while ( 1 )
      {
        v51 = *v50;
        if ( textWrapping )
        {
          if ( v51 <= 0x20 )
          {
            v52 = 0x100000600LL;
            if ( _bittest64(&v52, v51) )
              break;
          }
        }
        else if ( v51 == 10 )
        {
          break;
        }
        if ( (float)(v49 + v19) <= v11 )
        {
          v49 += *((__int16 *)v50 - 4);
          ++v47;
          v50 += 9;
          if ( v47 < v48 )
            continue;
        }
        break;
      }
    }
    v46 = v11 >= (float)(v19 + v49);
    v32 = v116.m128_i32[0];
    v29 = v118;
  }
  v53 = ignoreWhitespaceInLineBreaking && (v24 == 9 || v24 == 32);
  if ( !v45 && textWrapping && y >= (float)(v127 + size[0]) || v53 || !textTruncate || v46 )
  {
    xadvance = v43;
    if ( !textWrapping || v53 || (float)(int)v19 <= v11 )
    {
      v21 = v110;
      v13 = glyphs;
      v12 = lines;
      v17 = v105;
      goto LABEL_76;
    }
    if ( v11 >= v42 )
    {
      v56 = v19 - v32 - v104;
      v12 = lines;
      v17 = v105;
      if ( lines )
      {
        v59 = (unsigned int)v115 - v20;
        if ( (int)(v115 - v20) < 0 )
          v59 = 0;
        __x.start = v20;
        __x.length = v59;
        v55 = v110;
        __x.yoffset = v110;
        __x.xoffset = 0;
        __x.width = v56;
        v60 = (_OWORD *)*((_QWORD *)lines + 1);
        v13 = glyphs;
        if ( v60 == *((_OWORD **)lines + 2) )
        {
          std::vector<RBX::GlyphLine>::__push_back_slow_path<RBX::GlyphLine const&>(lines, &__x);
          v32 = v116.m128_i32[0];
          xadvance = v113;
          v11 = x;
        }
        else
        {
          v61 = *(_OWORD *)&__x.start;
          v60[1] = *(_OWORD *)&__x.yoffset;
          *v60 = v61;
          *((_QWORD *)lines + 1) += 32LL;
        }
        v20 = v106;
        goto LABEL_72;
      }
      v62 = v110;
      v13 = glyphs;
      v20 = v106;
    }
    else
    {
      if ( v124 )
      {
        if ( v120 )
          *v120 = 0;
        v17 = v105;
        v92 = 0;
        v92.m128_f32[0] = (float)(int)v110;
        v116 = v92;
        goto LABEL_111;
      }
      v12 = lines;
      if ( lines )
      {
        v54 = (unsigned int)v23 - v20;
        if ( (int)(v23 - v20) < 0 )
          v54 = 0;
        __x.start = v20;
        __x.length = v54;
        v55 = v110;
        __x.yoffset = v110;
        __x.xoffset = 0;
        v56 = v121;
        __x.width = v121;
        v57 = (_OWORD *)*((_QWORD *)lines + 1);
        v13 = glyphs;
        if ( v57 == *((_OWORD **)lines + 2) )
        {
          v118 = v29;
          std::vector<RBX::GlyphLine>::__push_back_slow_path<RBX::GlyphLine const&>(lines, &__x);
          LODWORD(v29) = v118;
          xadvance = v113;
          v11 = x;
        }
        else
        {
          v58 = *(_OWORD *)&__x.start;
          v57[1] = *(_OWORD *)&__x.yoffset;
          *v57 = v58;
          *((_QWORD *)lines + 1) += 32LL;
        }
        v32 = v29;
        v20 = v23;
LABEL_72:
        v12 = lines;
        v17 = v105;
        v62 = v55;
        goto LABEL_73;
      }
      v32 = v29;
      v20 = v23;
      v13 = glyphs;
      v56 = v121;
      v17 = v105;
      v62 = v110;
    }
LABEL_73:
    if ( v17 < v56 )
      v17 = v56;
    v21 = (unsigned int)(v117 + v62);
    v104 = 0;
    v116.m128_i32[0] = v32;
    v19 = (unsigned int)v32;
    v115 = v20;
    v106 = v20;
    goto LABEL_76;
  }
  v81 = v43;
  if ( v11 <= v42 || (v82 = v19 - v32 - v104, v32 > v82 + (int)v43) )
  {
    v83 = lines;
    v84 = v123;
    v17 = v105;
    if ( lines )
    {
      v88 = (unsigned int)v23 - v20;
      if ( (v88 & 0x80000000) != 0LL )
        v88 = 0;
      __x.start = v20;
      __x.length = v88;
      __x.yoffset = v110;
      __x.xoffset = 0;
      v89 = v121;
      __x.width = v121;
      v90 = (_OWORD *)*((_QWORD *)lines + 1);
      if ( v90 == *((_OWORD **)lines + 2) )
      {
        std::vector<RBX::GlyphLine>::__push_back_slow_path<RBX::GlyphLine const&>(lines, &__x);
        v81 = v113;
        v83 = lines;
        v11 = x;
      }
      else
      {
        v91 = *(_OWORD *)&__x.start;
        v90[1] = *(_OWORD *)&__x.yoffset;
        *v90 = v91;
        *((_QWORD *)lines + 1) += 32LL;
      }
      v82 = v89;
    }
    else
    {
      v82 = v121;
    }
  }
  else
  {
    v83 = lines;
    v84 = v123;
    v17 = v105;
    if ( lines )
    {
      v85 = (unsigned int)v115 - v20;
      if ( (int)(v115 - v20) < 0 )
        v85 = 0;
      __x.start = v20;
      __x.length = v85;
      __x.yoffset = v110;
      __x.xoffset = 0;
      __x.width = v82;
      v86 = (_OWORD *)*((_QWORD *)lines + 1);
      if ( v86 == *((_OWORD **)lines + 2) )
      {
        std::vector<RBX::GlyphLine>::__push_back_slow_path<RBX::GlyphLine const&>(lines, &__x);
        v81 = v113;
        v83 = lines;
        v11 = x;
      }
      else
      {
        v87 = *(_OWORD *)&__x.start;
        v86[1] = *(_OWORD *)&__x.yoffset;
        *v86 = v87;
        *((_QWORD *)lines + 1) += 32LL;
      }
    }
  }
  v93 = v120;
  if ( v11 >= (float)(v82 + v81) )
  {
    *(_DWORD *)(*((_QWORD *)v83 + 1) - 8LL) += v81;
    if ( v84 )
      *v84 = 1;
    v82 += v81;
  }
  if ( v17 < v82 )
    v17 = v82;
  if ( v93 )
    *v93 = 0;
  if ( textWrapping && (float)(int)v110 > y )
  {
    v94 = v17;
    v95 = (int)fmaxf(y / v119, 1.0);
    if ( v83 )
    {
      v96 = (__int64)(*((_QWORD *)v83 + 1) - *(_QWORD *)v83) >> 5;
      if ( v96 >= v95 )
      {
        if ( v96 > v95 )
          *((_QWORD *)v83 + 1) = 32LL * v95 + *(_QWORD *)v83;
      }
      else
      {
        std::vector<RBX::GlyphLine>::__append(v83, v95 - v96);
        v81 = v113;
        v83 = lines;
        v11 = x;
      }
    }
    if ( v84 )
      *v84 = 0;
    v98 = *((_QWORD *)v83 + 1);
    if ( *(_QWORD *)v83 != v98 )
    {
      v99 = *(_DWORD *)(v98 - 8) + v81;
      if ( v11 >= (float)v99 )
      {
        *(_DWORD *)(v98 - 8) = v99;
        if ( v84 )
          *v84 = 1;
      }
    }
    v100 = 0;
    v100.m128_f32[0] = (float)(size[0] * v95);
    v116 = v100;
    v17 = v94;
  }
  else
  {
    v97 = 0;
    v97.m128_f32[0] = (float)(int)v127;
    v116 = v97;
  }
LABEL_111:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  v79 = 0;
  v79.m128_f32[0] = (float)v17;
  return (RBX::Vector2)_mm_unpacklo_ps(v79, v116).m128_u64[0];
}


// Address: 0x1ea8880 | Name: _ZNK3RBX10Typesetter12updateLayoutEPNS_10TextLayoutE
void __fastcall RBX::Typesetter::updateLayout(const RBX::Typesetter *this, RBX::TextLayout *layout)
{
  float v4; // xmm0_4
  RBX::Profiler::Token v5; // r14
  uint64_t v6; // r15
  std::vector<unsigned int> *v7; // rdx
  __int64 v8; // rsi
  unsigned __int64 v9; // rsi
  const char *v10; // rdi
  size_t v11; // rsi
  char v12; // cl
  bool v13; // bp
  char v14; // al
  __m128 v15; // xmm0
  __int64 v16; // rcx
  char *v17; // rsi
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  char v21; // al
  __m128i v22; // xmm0
  void *v23; // rdi
  void *v24; // rdi
  char isPassword; // [rsp+0h] [rbp-A8h]
  bool bestTextFits; // [rsp+Bh] [rbp-9Dh] BYREF
  float biggestLegal; // [rsp+Ch] [rbp-9Ch] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-98h] BYREF
  __int64 v29; // [rsp+20h] [rbp-88h]
  RBX::Typesetter::LayoutParams params; // [rsp+30h] [rbp-78h] BYREF
  __m128i v31; // [rsp+60h] [rbp-48h]

  v4 = *((float *)this + 21);
  if ( v4 != *((float *)layout + 45) )
    *(_WORD *)((char *)layout + 289) = 257;
  if ( *((_BYTE *)layout + 340) )
  {
    *((float *)layout + 84) = v4
                            * (float)(fminf(
                                        *((float *)layout + 17),
                                        fmaxf(*((float *)layout + 16), *((float *)layout + 12)))
                                    * *((float *)this + 20));
    return;
  }
  if ( *((_BYTE *)layout + 288) || *((_BYTE *)layout + 289) || *((_BYTE *)layout + 290) )
  {
    if ( !(_BYTE)byte_2AB5630 && __cxa_guard_acquire(&byte_2AB5630) )
    {
      qword_2AB5628 = RBX::Profiler::getToken("Render", "Text Shaping+Layout", -1);
      __cxa_guard_release(&byte_2AB5630);
    }
    v5 = qword_2AB5628;
    v6 = RBX::Profiler::enterRegion(qword_2AB5628);
    *((_DWORD *)layout + 45) = *((_DWORD *)this + 21);
    if ( *((_BYTE *)layout + 288) )
    {
      v7 = (RBX::TextLayout *)((char *)layout + 192);
      v8 = *((_QWORD *)layout + 27);
      *((_QWORD *)layout + 25) = *((_QWORD *)layout + 24);
      *((_QWORD *)layout + 28) = v8;
      v9 = *(unsigned __int8 *)layout;
      if ( (v9 & 1) != 0 )
      {
        v11 = *((_QWORD *)layout + 1);
        v10 = (const char *)*((_QWORD *)layout + 2);
      }
      else
      {
        v10 = (char *)layout + 1;
        v11 = v9 >> 1;
      }
      decodeUTF8(v10, v11, v7, (RBX::TextLayout *)((char *)layout + 216));
      *((_WORD *)layout + 144) = 256;
    }
    if ( *((_BYTE *)layout + 56) )
    {
      v12 = *((_BYTE *)layout + 132);
      v13 = *((_BYTE *)layout + 57) != 0 && v12 != 0;
      if ( v12 )
      {
        v14 = 0;
        v15 = (__m128)0x42C80000u;
        goto LABEL_19;
      }
    }
    else
    {
      v13 = 0;
    }
    v15 = (__m128)*((unsigned int *)layout + 17);
    v15.m128_f32[0] = fminf(v15.m128_f32[0], fmaxf(*((float *)layout + 16), *((float *)layout + 12)))
                    * *((float *)this + 20);
    v14 = 1;
LABEL_19:
    v15.m128_f32[0] = v15.m128_f32[0] * *((float *)this + 21);
    if ( *((_BYTE *)layout + 289) )
    {
      if ( (v13 | (unsigned __int8)v14) == 1 )
      {
        v16 = *((_QWORD *)layout + 33);
        *((_QWORD *)layout + 31) = *((_QWORD *)layout + 30);
        *((_QWORD *)layout + 34) = v16;
        if ( (*((_BYTE *)layout + 24) & 1) != 0 )
          v17 = (char *)*((_QWORD *)layout + 5);
        else
          v17 = (char *)layout + 25;
        isPassword = *((_BYTE *)layout + 184);
        v31.m128i_i32[0] = v15.m128_i32[0];
        RBX::Typesetter::shape(
          this,
          v17,
          (const uint32_t **)layout + 24,
          (RBX::TextLayout *)((char *)layout + 216),
          v15.m128_f32[0],
          (RBX::TextLayout *)((char *)layout + 240),
          (RBX::TextLayout *)((char *)layout + 264),
          isPassword);
        v15 = (__m128)v15.m128_u32[0];
      }
      *(_WORD *)((char *)layout + 289) = 256;
    }
    else if ( !*((_BYTE *)layout + 290) )
    {
LABEL_39:
      RBX::Profiler::leaveRegion(v5, v6);
      return;
    }
    *(_OWORD *)ptr = 0;
    v29 = 0;
    bestTextFits = 0;
    biggestLegal = 0.0;
    v18 = *((float *)this + 21);
    v19 = *((float *)layout + 20) * v18;
    v20 = *((float *)layout + 21) * v18;
    if ( v13 )
    {
      params.stringUnicode = (RBX::TextLayout *)((char *)layout + 192);
      params.glyphs = (RBX::TextLayout *)((char *)layout + 264);
      params.lines = (std::vector<RBX::GlyphLine> *)ptr;
      params.size = v18 * 100.0;
      params.availableSpace.x = v19;
      params.availableSpace.y = v20;
      params.textWrapping = *((_BYTE *)layout + 132);
      params.textTruncate = *((_BYTE *)layout + 133);
      params.ignoreWhitespaceInLineBreaking = *((_BYTE *)layout + 134);
      params.lineHeight = *((float *)layout + 15);
      *(RBX::Vector2 *)v15.m128_f32 = RBX::Typesetter::layoutRatio(this, &params);
      bestTextFits = 1;
      biggestLegal = *((float *)this + 21) * 100.0;
LABEL_33:
      v22 = (__m128i)_mm_shuffle_ps(v15, v15, 212);
      v23 = (void *)*((_QWORD *)layout + 39);
      if ( v23 )
      {
        *((_QWORD *)layout + 40) = v23;
        v31 = v22;
        operator delete(v23);
        v22 = v31;
        *(_OWORD *)((char *)layout + 312) = 0;
        *((_QWORD *)layout + 41) = 0;
      }
      *((void **)layout + 39) = ptr[0];
      *((void **)layout + 40) = ptr[1];
      *((_QWORD *)layout + 41) = v29;
      *(_OWORD *)ptr = 0;
      v29 = 0;
      *((float *)layout + 84) = biggestLegal;
      *((_BYTE *)layout + 291) = bestTextFits;
      *((_DWORD *)layout + 75) = v22.m128i_i32[0];
      *((_DWORD *)layout + 76) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v22, 78));
      *((_BYTE *)layout + 290) = 0;
      goto LABEL_39;
    }
    v21 = *((_BYTE *)layout + 132);
    if ( *((_BYTE *)layout + 56) )
    {
      if ( v21 )
      {
        *(RBX::Vector2 *)v15.m128_f32 = RBX::Typesetter::getScaledLayout(
                                          this,
                                          layout,
                                          (std::vector<RBX::GlyphLine> *)ptr,
                                          &biggestLegal,
                                          &bestTextFits);
        goto LABEL_33;
      }
      v21 = 0;
    }
    biggestLegal = v15.m128_f32[0];
    *((_QWORD *)layout + 40) = *((_QWORD *)layout + 39);
    *((_DWORD *)layout + 84) = v15.m128_i32[0];
    params.stringUnicode = (RBX::TextLayout *)((char *)layout + 192);
    params.glyphs = (RBX::TextLayout *)((char *)layout + 264);
    params.lines = (RBX::TextLayout *)((char *)layout + 312);
    LODWORD(params.size) = v15.m128_i32[0];
    params.availableSpace.x = v19;
    params.availableSpace.y = v20;
    params.textWrapping = v21;
    params.textTruncate = *((_BYTE *)layout + 133);
    params.ignoreWhitespaceInLineBreaking = *((_BYTE *)layout + 134);
    params.lineHeight = *((float *)layout + 15);
    *(RBX::Vector2 *)v15.m128_f32 = RBX::Typesetter::layout(
                                      this,
                                      &params,
                                      0,
                                      (bool *)layout + 291,
                                      (bool *)layout + 292);
    *((_DWORD *)layout + 75) = v15.m128_i32[0];
    *((_DWORD *)layout + 76) = _mm_shuffle_ps(v15, v15, 77).m128_u32[0];
    v24 = ptr[0];
    *((_BYTE *)layout + 290) = 0;
    if ( v24 )
    {
      ptr[1] = v24;
      operator delete(v24);
    }
    goto LABEL_39;
  }
}


// Address: 0x1ea8d90 | Name: _ZL10decodeUTF8PKcmPNSt3__16vectorIjNS1_9allocatorIjEEEES6_
void __fastcall decodeUTF8(
        const char *string,
        size_t len,
        std::vector<unsigned int> *out,
        std::vector<unsigned int> *indices)
{
  __int64 v6; // rcx
  unsigned __int64 v7; // rbx
  __int64 v8; // rsi
  unsigned __int64 v9; // rsi
  unsigned int v10; // ebp
  const RBX::Emoji *v11; // rax
  int EmojiIndex; // eax
  unsigned __int64 v13; // rcx
  size_t outlen[6]; // [rsp+8h] [rbp-30h] BYREF

  utf8::decodeSubstituteOnInvalid(string, len, out, indices);
  v6 = *(_QWORD *)out;
  v7 = 0;
  v8 = *((_QWORD *)out + 1) - *(_QWORD *)out;
  if ( v8 )
  {
    v9 = v8 >> 2;
    v10 = 0;
    do
    {
      v11 = RBX::parseEmoji((const unsigned int *)(v6 + 4 * v7), v9 - v7, outlen);
      if ( v11 )
      {
        EmojiIndex = RBX::getEmojiIndex(v11);
        v6 = *(_QWORD *)out;
        *(_DWORD *)(*(_QWORD *)out + 4LL * v10) = EmojiIndex + 0x7FFFFFFF;
        if ( indices )
          *(_DWORD *)(*(_QWORD *)indices + 4LL * v10) = *(_DWORD *)(*(_QWORD *)indices + 4 * v7);
        LODWORD(v7) = v7 + LODWORD(outlen[0]) - 1;
      }
      else
      {
        v6 = *(_QWORD *)out;
        *(_DWORD *)(*(_QWORD *)out + 4LL * v10) = *(_DWORD *)(*(_QWORD *)out + 4 * v7);
        if ( indices )
          *(_DWORD *)(*(_QWORD *)indices + 4LL * v10) = *(_DWORD *)(*(_QWORD *)indices + 4 * v7);
      }
      ++v10;
      v7 = (unsigned int)(v7 + 1);
      v9 = (*((_QWORD *)out + 1) - v6) >> 2;
    }
    while ( v9 > v7 );
    v7 = v10;
    if ( v9 < v10 )
    {
      std::vector<unsigned int>::__append(out, v10 - v9);
      if ( !indices )
        return;
      goto LABEL_17;
    }
  }
  else
  {
    v9 = 0;
  }
  if ( v7 < v9 )
    *((_QWORD *)out + 1) = v6 + 4 * v7;
  if ( indices )
  {
LABEL_17:
    v13 = (__int64)(*((_QWORD *)indices + 1) - *(_QWORD *)indices) >> 2;
    if ( v7 <= v13 )
    {
      if ( v7 < v13 )
        *((_QWORD *)indices + 1) = *(_QWORD *)indices + 4 * v7;
    }
    else
    {
      std::vector<unsigned int>::__append(indices, v7 - v13);
    }
  }
}


// Address: 0x1ea8ec0 | Name: _ZNK3RBX10Typesetter11layoutRatioERKNS0_12LayoutParamsE
RBX::Vector2 __fastcall RBX::Typesetter::layoutRatio(
        const RBX::Typesetter *this,
        const RBX::Typesetter::LayoutParams *params)
{
  int size; // edx
  __m128 x_low; // xmm0
  const std::vector<unsigned int> *stringUnicode; // r13
  const std::vector<RBX::ShapedGlyph> *glyphs; // r14
  std::vector<RBX::GlyphLine> *lines; // rbx
  __int64 v8; // rax
  float v9; // xmm0_4
  signed __int64 v10; // rdi
  RBX::GlyphLine *v11; // rax
  RBX::GlyphLine *v12; // r15
  __int64 v13; // r12
  __m128 v14; // xmm5
  float v15; // xmm3_4
  unsigned int v16; // r12d
  __m128 v17; // xmm4
  float v18; // xmm1_4
  int v19; // eax
  __m128 v20; // xmm0
  __m128 v21; // xmm5
  __m128 v22; // xmm2
  __m128 v23; // xmm1
  bool v24; // cc
  __m128 v25; // xmm2
  RBX::GlyphLine *v26; // rsi
  RBX::GlyphLine *v27; // rdx
  float v28; // xmm0_4
  struct _Unwind_Exception *v30; // rax
  struct _Unwind_Exception *v31; // rbx
  bool textFits; // [rsp+8h] [rbp-F0h] BYREF
  bool textTruncate; // [rsp+9h] [rbp-EFh]
  bool textWrapping; // [rsp+Ah] [rbp-EEh]
  bool ignoreWhitespaceInLineBreaking; // [rsp+Bh] [rbp-EDh]
  int v36; // [rsp+Ch] [rbp-ECh]
  RBX::GlyphLine *__last[2]; // [rsp+10h] [rbp-E8h] BYREF
  RBX::GlyphLine *v38; // [rsp+20h] [rbp-D8h]
  float v39; // [rsp+2Ch] [rbp-CCh]
  float v40; // [rsp+30h] [rbp-C8h]
  float v41; // [rsp+34h] [rbp-C4h]
  float v42; // [rsp+38h] [rbp-C0h]
  float lineHeight; // [rsp+3Ch] [rbp-BCh]
  __m128 v44; // [rsp+40h] [rbp-B8h]
  __m128 v45; // [rsp+50h] [rbp-A8h]
  __m128 v46; // [rsp+60h] [rbp-98h]
  RBX::Typesetter::LayoutParams v47; // [rsp+70h] [rbp-88h] BYREF
  __m128 v48; // [rsp+A0h] [rbp-58h]
  __m128 v49; // [rsp+B0h] [rbp-48h]

  size = (int)params->size;
  x_low = (__m128)LODWORD(params->availableSpace.x);
  ignoreWhitespaceInLineBreaking = params->ignoreWhitespaceInLineBreaking;
  textWrapping = params->textWrapping;
  textTruncate = params->textTruncate;
  lineHeight = params->lineHeight;
  stringUnicode = params->stringUnicode;
  glyphs = params->glyphs;
  x_low.m128_f32[0] = x_low.m128_f32[0] / params->availableSpace.y;
  v48 = x_low;
  lines = params->lines;
  v8 = size * ((__int64)(*((_QWORD *)stringUnicode + 1) - *(_QWORD *)stringUnicode) >> 2);
  v36 = size;
  if ( v8 < 0 )
    v9 = (float)(int)(((unsigned __int64)v8 >> 1) | v8 & 1) + (float)(int)(((unsigned __int64)v8 >> 1) | v8 & 1);
  else
    v9 = (float)(int)v8;
  v44.m128_f32[0] = v9;
  textFits = 0;
  v46 = 0;
  *(_OWORD *)__last = 0;
  v38 = 0;
  v10 = *((_QWORD *)lines + 1) - *(_QWORD *)lines;
  if ( v10 )
  {
    v45.m128_u64[0] = (unsigned __int64)this;
    if ( (unsigned __int64)(v10 >> 5) >> 59 )
    {
      std::__vector_base_common<true>::__throw_length_error(__last);
      v31 = v30;
      if ( __last[0] )
      {
        __last[1] = __last[0];
        operator delete(__last[0]);
      }
      _Unwind_Resume(v31);
    }
    v11 = (RBX::GlyphLine *)operator new(v10);
    v12 = v11;
    __last[1] = v11;
    __last[0] = v11;
    v38 = &v11[v10 >> 5];
    v13 = *((_QWORD *)lines + 1) - *(_QWORD *)lines;
    this = (const RBX::Typesetter *)v45.m128_u64[0];
    if ( v13 > 0 )
    {
      memcpy(v11, *(const void **)lines, *((_QWORD *)lines + 1) - *(_QWORD *)lines);
      __last[1] = (RBX::GlyphLine *)((char *)v12 + v13);
    }
  }
  v14 = v48;
  v42 = (float)v36;
  v14.m128_f32[0] = fmaxf((float)(v48.m128_f32[0] * (float)v36) * 1.01, v44.m128_f32[0]);
  v41 = v48.m128_f32[0] + -0.050000001;
  v40 = v48.m128_f32[0] + 0.050000001;
  v49 = _mm_shuffle_ps(v48, v48, 224);
  v15 = 10.0;
  v16 = 0;
  v17 = (__m128)0x7F7FFFFFu;
  v18 = v14.m128_f32[0];
  while ( 1 )
  {
    v45 = v14;
    v44 = v17;
    *(float *)&v36 = v15;
    v20 = 0;
    v39 = v18;
    v19 = (int)(float)(v18 / v48.m128_f32[0]);
    *((_QWORD *)lines + 1) = *(_QWORD *)lines;
    v47.stringUnicode = stringUnicode;
    v47.glyphs = glyphs;
    v47.lines = lines;
    v47.size = v42;
    v47.availableSpace.x = (float)(int)v18;
    v47.availableSpace.y = (float)v19;
    v47.textWrapping = textWrapping;
    v47.textTruncate = textTruncate;
    v47.ignoreWhitespaceInLineBreaking = ignoreWhitespaceInLineBreaking;
    v47.lineHeight = lineHeight;
    *(RBX::Vector2 *)v20.m128_f32 = RBX::Typesetter::layout(this, &v47, 1, &textFits, 0);
    v17 = v44;
    v15 = *(float *)&v36;
    v14 = v45;
    if ( textFits )
      break;
    v28 = (float)((float)(v45.m128_f32[0] - v39) * 0.5) + v39;
    v15 = v39;
LABEL_19:
    if ( (float)(v14.m128_f32[0] - v28) > 0.0 && (float)(v28 - v15) > 0.0 )
    {
      ++v16;
      v18 = v28;
      if ( v16 < 0xA )
        continue;
    }
    goto LABEL_21;
  }
  v21 = v20;
  v21.m128_f32[0] = v20.m128_f32[0] / _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
  v22 = _mm_and_ps(_mm_sub_ps(_mm_unpacklo_ps(v21, v44), v49), (__m128)xmmword_3E5B40);
  v23.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v22, 229).m128i_i32;
  v24 = v23.m128_f32[0] <= v22.m128_f32[0];
  if ( v23.m128_f32[0] > v22.m128_f32[0] )
    v46 = v20;
  v25 = _mm_cmpge_ss(v22, v23);
  v17 = _mm_or_ps(_mm_and_ps(v44, v25), _mm_andnot_ps(v25, v21));
  if ( !v24 && __last != (RBX::GlyphLine **)lines )
  {
    v26 = *(RBX::GlyphLine **)lines;
    v27 = (RBX::GlyphLine *)*((_QWORD *)lines + 1);
    v44 = v21;
    v45 = v20;
    std::vector<RBX::GlyphLine>::assign<RBX::GlyphLine*>((std::vector<RBX::GlyphLine> *)__last, v26, v27);
    v21.m128_i32[0] = v44.m128_i32[0];
    v15 = *(float *)&v36;
    v46 = v45;
    v17 = v44;
  }
  v28 = (float)((float)(v39 - v15) * 0.5) + v15;
  if ( v21.m128_f32[0] < v41 || v40 < v21.m128_f32[0] )
  {
    v14 = (__m128)LODWORD(v39);
    goto LABEL_19;
  }
LABEL_21:
  if ( __last != (RBX::GlyphLine **)lines )
    std::vector<RBX::GlyphLine>::assign<RBX::GlyphLine*>(lines, __last[0], __last[1]);
  if ( __last[0] )
  {
    __last[1] = __last[0];
    operator delete(__last[0]);
  }
  return (RBX::Vector2)v46.m128_u64[0];
}


// Address: 0x1ea92c0 | Name: _ZNK3RBX10Typesetter10drawCursorEPNS_5AdornEbRKN3G3D6Rect2DERKNS_10Rotation2DES6_RKNS3_6Color4E
void __fastcall RBX::Typesetter::drawCursor(
        const RBX::Typesetter *this,
        RBX::Adorn *adorn,
        bool useClipping,
        const RBX::Rect2D *clippingRect,
        const RBX::Rotation2D *rotation,
        const RBX::Rect2D *glyphRect,
        const RBX::Color4 *color)
{
  RBX::Vector2 uvbr; // [rsp+8h] [rbp-10h] BYREF
  RBX::Vector2 uvtl; // [rsp+10h] [rbp-8h] BYREF

  uvtl = (RBX::Vector2)0x3F8000003F800000LL;
  uvbr = (RBX::Vector2)0x3F8000003F800000LL;
  RBX::drawRect(adorn, useClipping, clippingRect, rotation, glyphRect, &uvtl, &uvbr, color);
}


// Address: 0x1ea9310 | Name: _ZN3RBXL8drawRectEPNS_5AdornEbRKN3G3D6Rect2DERKNS_10Rotation2DES5_RKNS2_7Vector2ESB_RKNS2_6Color4E
void __fastcall RBX::drawRect(
        RBX::Adorn *adorn,
        bool useClipping,
        const RBX::Rect2D *clippingRect,
        const RBX::Rotation2D *rotation,
        const RBX::Rect2D *glyphRect,
        const RBX::Vector2 *uvtl,
        const RBX::Vector2 *uvbr,
        const RBX::Color4 *color)
{
  __m128 x_low; // xmm3
  float x; // xmm1_4
  __m128 v10; // xmm0
  __m128 y_low; // xmm4
  float v12; // xmm7_4
  float v13; // xmm5_4
  float y; // xmm8_4
  float v15; // xmm9_4
  __m128 v16; // xmm2
  float v17; // xmm5_4
  float v18; // xmm8_4
  __m128 v19; // xmm0
  __m128 v20; // xmm2
  float v21; // xmm3_4
  float v22; // xmm4_4
  RBX::Rotation2D v23; // [rsp+0h] [rbp-18h] BYREF

  if ( rotation->angle.value != 0.0 )
  {
    RBX::Adorn::rect2d(adorn, glyphRect, uvtl, uvbr, color, rotation);
    return;
  }
  if ( !useClipping )
    goto LABEL_14;
  x_low = (__m128)LODWORD(clippingRect->min.x);
  x = glyphRect->max.x;
  v10 = 0;
  if ( x <= x_low.m128_f32[0]
    || (y_low = (__m128)LODWORD(clippingRect->min.y), v12 = glyphRect->max.y, v12 <= y_low.m128_f32[0])
    || (v13 = clippingRect->max.x, v13 <= glyphRect->min.x) )
  {
    v16 = 0;
  }
  else
  {
    y = clippingRect->max.y;
    v15 = glyphRect->min.y;
    v16 = 0;
    if ( y > v15 )
    {
      x_low.m128_f32[0] = fmaxf(x_low.m128_f32[0], glyphRect->min.x);
      y_low.m128_f32[0] = fmaxf(y_low.m128_f32[0], v15);
      v17 = fminf(v13, x);
      v18 = fminf(y, v12);
      v19 = x_low;
      v19.m128_f32[0] = fminf(x_low.m128_f32[0], v17);
      v20 = y_low;
      v20.m128_f32[0] = fminf(y_low.m128_f32[0], v18);
      v10 = _mm_unpacklo_ps(v19, v20);
      x_low.m128_f32[0] = fmaxf(x_low.m128_f32[0], v17);
      y_low.m128_f32[0] = fmaxf(y_low.m128_f32[0], v18);
      v16 = _mm_unpacklo_ps(x_low, y_low);
    }
  }
  LODWORD(v21) = _mm_shuffle_ps(v10, v10, 229).m128_u32[0];
  if ( v10.m128_f32[0] == glyphRect->min.x )
  {
    v22 = v16.m128_f32[0];
    if ( v16.m128_f32[0] == x
      && v21 == glyphRect->min.y
      && _mm_shuffle_ps(v16, v16, 229).m128_f32[0] == glyphRect->max.y )
    {
LABEL_14:
      *(_OWORD *)&v23.angle.value = xmmword_3E4990;
      v23.center.y = 0.0;
      RBX::Adorn::rect2d(adorn, glyphRect, uvtl, uvbr, color, &v23);
      return;
    }
  }
  else
  {
    v22 = v16.m128_f32[0];
  }
  if ( _mm_shuffle_ps(v16, v16, 229).m128_f32[0] != 0.0 || v10.m128_f32[0] != 0.0 || v21 != 0.0 || v22 != 0.0 )
    RBX::Adorn::rect2d(adorn, glyphRect, uvtl, uvbr, color, clippingRect);
}


// Address: 0x1ea9480 | Name: _ZN3RBX10Typesetter6renderEPNS_5AdornERKNS_10TextLayoutE
void __fastcall RBX::Typesetter::render(RBX::Typesetter *this, RBX::Adorn *adorn, const RBX::TextLayout *layout)
{
  float v3; // xmm1_4
  const RBX::TextLayout *v4; // r13
  __m128 v5; // xmm0
  int v6; // r15d
  const void *v7; // r14
  signed __int64 v8; // rbp
  char *v9; // r12
  unsigned __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rsi
  __int64 v19; // rbp
  bool v20; // cc
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r14
  __int64 v24; // r14
  __int64 v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rsi
  __int64 v28; // rbp
  unsigned __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // rbp
  __int64 v37; // rbx
  int v38; // ecx
  __m128 v39; // xmm0
  int v40; // r12d
  unsigned int v41; // ebp
  __m128 v42; // xmm1
  float v43; // xmm0_4
  __m128 v44; // xmm1
  float v45; // xmm1_4
  float v46; // xmm0_4
  RBX::Typesetter *v47; // rbx
  __m128 v48; // xmm0
  RBX::Typesetter *v49; // r15
  __m128 v50; // xmm3
  RBX::Typesetter *v51; // r8
  char v52; // cl
  char v53; // dl
  __m128 v54; // rt1
  bool v55; // al
  bool v56; // bl
  int v57; // edx
  bool v58; // cl
  __m128 v59; // xmm2
  RBX::Rect2D *p_glyphRect; // rdx
  __m128 v61; // xmm4
  __m128 v62; // xmm5
  RBX::Rect2D *p_color; // rdx
  __m128 v64; // xmm0
  unsigned __int64 v65; // rsi
  unsigned int v66; // eax
  float a; // eax
  RBX::Typesetter *v68; // rbx
  const G3D::Color4 *v69; // rax
  __int64 v70; // rcx
  unsigned __int64 v71; // rdi
  __int64 v72; // rdx
  int v73; // eax
  __m128 v74; // xmm1
  float v75; // xmm0_4
  __m128 v76; // xmm2
  int v77; // eax
  bool v78; // zf
  __m128 v79; // xmm0
  __m128 v80; // xmm1
  __m128 v81; // xmm2
  __m128 v82; // xmm3
  __m128 v83; // xmm4
  unsigned __int64 v84; // r13
  int v85; // r15d
  __int64 v86; // rax
  __int64 v87; // rsi
  unsigned int v88; // r14d
  int v89; // r12d
  int v90; // ebp
  __int64 v91; // rcx
  RBX::Typesetter *v92; // rbx
  __int64 v93; // rax
  RBX::GlyphProvider *v94; // rdi
  const RBX::Typesetter::Glyph *GlyphMetrics; // rax
  float v96; // xmm2_4
  __int64 v97; // rdx
  int v98; // eax
  int v99; // ebx
  const G3D::Color3 *v100; // rax
  __int64 v101; // rcx
  int v102; // r15d
  __m128 v103; // xmm0
  __m128 v104; // xmm1
  __m128 v105; // xmm2
  __int64 v106; // rax
  __int128 v107; // xmm1
  __m128 v108; // xmm0
  float v109; // xmm2_4
  __m128 v110; // xmm1
  __int64 v111; // rax
  RBX::Typesetter *v112; // rbx
  float v113; // xmm0_4
  __m128 v114; // xmm1
  __m128 v115; // xmm2
  __m128i v116; // xmm0
  __m128 v117; // xmm2
  __m128 v118; // xmm1
  __m128 v119; // xmm2
  __m128 v120; // xmm1
  __m128 v121; // xmm3
  __m128 v122; // xmm4
  __m128 v123; // xmm3
  __m128 v124; // xmm2
  __m128 v125; // xmm5
  __m128 v126; // xmm2
  __m128 v127; // xmm2
  __m128 v128; // xmm5
  __m128 v129; // xmm3
  float v130; // xmm0_4
  float v131; // xmm2_4
  __m128 v132; // xmm1
  unsigned __int64 v133; // rcx
  unsigned __int64 v134; // rcx
  int v135; // eax
  unsigned __int64 v136; // rdi
  int v137; // ecx
  int v138; // r12d
  int v139; // ebp
  float *v140; // r15
  int v141; // eax
  __m128 v142; // xmm0
  __m128 v143; // xmm2
  __m128 v144; // xmm4
  __m128 v145; // xmm5
  __int64 v146; // rax
  int v147; // eax
  float v148; // xmm0_4
  float v149; // xmm2_4
  __m128 v150; // xmm0
  __m128 v151; // xmm0
  __m128 v152; // xmm0
  __m128 v153; // xmm1
  __m128 v154; // xmm1
  __m128 v155; // xmm2
  __m128 v156; // xmm2
  RBX::Typesetter *v157; // rbx
  unsigned int TypesetterForCodepoint; // r12d
  RBX::GlyphProvider *v159; // rbp
  FT_UInt Char_Index; // ebx
  const RBX::Typesetter::Glyph *v161; // rax
  __m128i v162; // xmm0
  __m128 v163; // xmm5
  __m128 v164; // xmm1
  __m128 v165; // xmm5
  __m128i v166; // xmm1
  __m128 v167; // xmm1
  __m128 v168; // xmm3
  __m128 v169; // xmm4
  __m128 v170; // xmm3
  __m128 v171; // xmm2
  __m128 v172; // xmm5
  __m128 v173; // xmm2
  __m128 v174; // xmm2
  __m128 v175; // xmm5
  __m128 v176; // xmm3
  int v177; // eax
  int v178; // ecx
  struct _Unwind_Exception *v179; // rax
  struct _Unwind_Exception *v180; // rbx
  float v181; // [rsp+Ch] [rbp-34Ch]
  float v182; // [rsp+Ch] [rbp-34Ch]
  float v183; // [rsp+Ch] [rbp-34Ch]
  float v184; // [rsp+Ch] [rbp-34Ch]
  char v185; // [rsp+13h] [rbp-345h]
  char v186; // [rsp+14h] [rbp-344h]
  __int16 v187; // [rsp+14h] [rbp-344h]
  bool v188; // [rsp+16h] [rbp-342h]
  bool v189; // [rsp+17h] [rbp-341h]
  char v190; // [rsp+18h] [rbp-340h]
  int v191; // [rsp+18h] [rbp-340h]
  int v192; // [rsp+18h] [rbp-340h]
  float v194; // [rsp+28h] [rbp-330h]
  float v195; // [rsp+28h] [rbp-330h]
  _BOOL4 v196; // [rsp+2Ch] [rbp-32Ch]
  int v197; // [rsp+30h] [rbp-328h]
  unsigned __int64 v198; // [rsp+30h] [rbp-328h]
  float v199; // [rsp+3Ch] [rbp-31Ch]
  float v200; // [rsp+3Ch] [rbp-31Ch]
  __m128 v201; // [rsp+40h] [rbp-318h]
  __m128 v202; // [rsp+40h] [rbp-318h]
  __m128 v203; // [rsp+40h] [rbp-318h]
  unsigned int v204; // [rsp+50h] [rbp-308h]
  unsigned int v205; // [rsp+50h] [rbp-308h]
  float v207; // [rsp+60h] [rbp-2F8h]
  __m128 v208; // [rsp+60h] [rbp-2F8h]
  float v209; // [rsp+70h] [rbp-2E8h]
  float v210; // [rsp+70h] [rbp-2E8h]
  char v211; // [rsp+74h] [rbp-2E4h]
  int v212; // [rsp+74h] [rbp-2E4h]
  float v213; // [rsp+78h] [rbp-2E0h]
  __int16 v214; // [rsp+78h] [rbp-2E0h]
  short xoffset; // [rsp+7Eh] [rbp-2DAh]
  RBX::Color4 color; // [rsp+80h] [rbp-2D8h] BYREF
  RBX::Color4 v217; // [rsp+90h] [rbp-2C8h] BYREF
  __m128 v218; // [rsp+A0h] [rbp-2B8h]
  RBX::Rect2D glyphRect; // [rsp+B0h] [rbp-2A8h] BYREF
  unsigned int size[2]; // [rsp+C8h] [rbp-290h]
  unsigned int typesetterIndex[2]; // [rsp+D0h] [rbp-288h]
  unsigned __int64 v222; // [rsp+D8h] [rbp-280h]
  __int64 v223; // [rsp+E0h] [rbp-278h]
  __int64 v224; // [rsp+E8h] [rbp-270h]
  RBX::Color4 uvtl; // [rsp+F0h] [rbp-268h] BYREF
  float v226; // [rsp+104h] [rbp-254h]
  float v227; // [rsp+108h] [rbp-250h]
  unsigned int ascender; // [rsp+10Ch] [rbp-24Ch]
  void *ptr[2]; // [rsp+110h] [rbp-248h] BYREF
  char *v230; // [rsp+120h] [rbp-238h]
  RBX::Rect2D clippingRect; // [rsp+130h] [rbp-228h] BYREF
  __int64 v232; // [rsp+148h] [rbp-210h]
  __int64 v233; // [rsp+150h] [rbp-208h]
  unsigned int character[2]; // [rsp+158h] [rbp-200h]
  __int128 v235; // [rsp+160h] [rbp-1F8h]
  RBX::Rotation2D rotation; // [rsp+170h] [rbp-1E8h] BYREF
  RBX::Rect2D *clipRect; // [rsp+190h] [rbp-1C8h]
  __int64 v238; // [rsp+198h] [rbp-1C0h]
  RBX::Vector2 uvbr; // [rsp+1A0h] [rbp-1B8h] BYREF
  float v240; // [rsp+1A8h] [rbp-1B0h]
  float v241; // [rsp+1ACh] [rbp-1ACh]
  float v242; // [rsp+1B0h] [rbp-1A8h]
  float v243; // [rsp+1B4h] [rbp-1A4h]
  int v244; // [rsp+1B8h] [rbp-1A0h]
  int yoffset; // [rsp+1BCh] [rbp-19Ch]
  __m128 v246; // [rsp+1C0h] [rbp-198h]
  RBX::Rect2D *v247; // [rsp+1D0h] [rbp-188h]
  const RBX::TextLayout *v248; // [rsp+1D8h] [rbp-180h]
  int *v249; // [rsp+1E0h] [rbp-178h]
  unsigned __int64 *v250; // [rsp+1E8h] [rbp-170h]
  RBX::Color4 v251; // [rsp+1F0h] [rbp-168h] BYREF
  __int64 v252; // [rsp+200h] [rbp-158h]
  float v253; // [rsp+208h] [rbp-150h]
  __m128 v254; // [rsp+210h] [rbp-148h]
  __m128 v255; // [rsp+220h] [rbp-138h]
  __m128 v256; // [rsp+230h] [rbp-128h]
  __m128 v257; // [rsp+240h] [rbp-118h]
  __m128 v258; // [rsp+250h] [rbp-108h]
  G3D::Vector2 v259; // [rsp+268h] [rbp-F0h] BYREF
  __m128 v260; // [rsp+270h] [rbp-E8h]
  __m128 v261; // [rsp+280h] [rbp-D8h]
  __m128 v262; // [rsp+290h] [rbp-C8h]
  __m128 v263; // [rsp+2A0h] [rbp-B8h]
  __m128 v264; // [rsp+2B0h] [rbp-A8h]
  __m128 v265; // [rsp+2C0h] [rbp-98h]
  __m128 v266; // [rsp+2D0h] [rbp-88h]
  __m128 v267; // [rsp+2E0h] [rbp-78h]
  __m128 v268; // [rsp+2F0h] [rbp-68h]
  __m128 v269; // [rsp+300h] [rbp-58h]
  __m128i v270; // [rsp+310h] [rbp-48h]
  G3D::Color3 v271; // 0:kr00_12.12

  v4 = layout;
  v207 = *((float *)this + 21);
  v246 = (__m128)LODWORD(v207);
  if ( stru_2AB7F18.value )
  {
    if ( *((_BYTE *)adorn + 26) )
      v5 = (__m128)LODWORD(v207);
    else
      v5 = (__m128)0x3F800000u;
    v246 = v5;
  }
  v185 = *((_BYTE *)layout + 340);
  v211 = *((_BYTE *)layout + 56);
  LOBYTE(character[0]) = *((_BYTE *)layout + 57);
  v186 = *((_BYTE *)layout + 132);
  v190 = *((_BYTE *)layout + 133);
  LOBYTE(typesetterIndex[0]) = *((_BYTE *)layout + 292);
  v253 = *((float *)layout + 39);
  v252 = *(_QWORD *)((char *)layout + 148);
  v227 = *((float *)layout + 40);
  v242 = *((float *)layout + 41);
  v241 = *((float *)layout + 42);
  v240 = *((float *)layout + 43);
  v226 = *((float *)layout + 44);
  v199 = *((float *)layout + 84);
  v244 = *((_DWORD *)layout + 31);
  v6 = *((_DWORD *)layout + 32);
  v213 = *((float *)layout + 18);
  v181 = *((float *)layout + 19);
  v201 = (__m128)*(unsigned __int64 *)((char *)layout + 300);
  v259 = (G3D::Vector2)*((_QWORD *)layout + 10);
  *(_OWORD *)ptr = 0;
  v230 = 0;
  v7 = (const void *)*((_QWORD *)layout + 33);
  v8 = *((_QWORD *)layout + 34) - (_QWORD)v7;
  v248 = layout;
  if ( v8 )
  {
    if ( 0x8E38E38E38E38E39LL * (v8 >> 2) >= 0x71C71C71C71C71DLL )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v180 = v179;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      _Unwind_Resume(v180);
    }
    v9 = (char *)operator new(v8);
    ptr[1] = v9;
    ptr[0] = v9;
    v230 = &v9[4 * (v8 >> 2)];
    if ( v8 > 0 )
    {
      memcpy(v9, v7, v8);
      v4 = v248;
      ptr[1] = &v9[36 * (v8 / 0x24uLL)];
    }
  }
  clippingRect = *(RBX::Rect2D *)((char *)v4 + 108);
  rotation = *(RBX::Rotation2D *)((char *)v4 + 88);
  v10 = *((int *)v4 + 34);
  v11 = 0xFFFFFFFFLL;
  v12 = 0xFFFFFFFFLL;
  if ( v10 != -1 )
  {
    v13 = *((_QWORD *)v4 + 30);
    v14 = *((_QWORD *)v4 + 31);
    if ( v13 == v14 || *(_DWORD *)(v14 - 4) >= (int)v10 )
    {
      v15 = v14 - v13;
      if ( v15 )
      {
        v16 = v15 >> 2;
        v17 = *((_QWORD *)v4 + 30);
        do
        {
          v18 = v17;
          v19 = v16 + ~(v16 / 2);
          v20 = v10 <= *(unsigned int *)(v17 + 4 * (v16 / 2));
          v17 += 4 * (v16 / 2) + 4;
          if ( v20 )
          {
            v19 = v16 / 2;
            v17 = v18;
          }
          v16 = v19;
        }
        while ( v19 );
        v14 = v17;
      }
      else
      {
        v14 = *((_QWORD *)v4 + 30);
      }
    }
    v12 = (unsigned __int64)(v14 - v13) >> 2;
  }
  v21 = *((int *)v4 + 35);
  if ( v21 != -1 )
  {
    v22 = *((_QWORD *)v4 + 30);
    v23 = *((_QWORD *)v4 + 31);
    if ( v22 == v23 || *(_DWORD *)(v23 - 4) >= (int)v21 )
    {
      v24 = v23 - v22;
      if ( v24 )
      {
        v25 = v24 >> 2;
        v26 = *((_QWORD *)v4 + 30);
        do
        {
          v27 = v26;
          v28 = v25 + ~(v25 / 2);
          v20 = v21 <= *(unsigned int *)(v26 + 4 * (v25 / 2));
          v26 += 4 * (v25 / 2) + 4;
          if ( v20 )
          {
            v28 = v25 / 2;
            v26 = v27;
          }
          v25 = v28;
        }
        while ( v28 );
        v23 = v26;
      }
      else
      {
        v23 = *((_QWORD *)v4 + 30);
      }
    }
    v11 = (unsigned __int64)(v23 - v22) >> 2;
  }
  v29 = *((int *)v4 + 36);
  v238 = v12;
  if ( v29 == -1 )
  {
    v37 = 0xFFFFFFFFLL;
  }
  else
  {
    v30 = *((_QWORD *)v4 + 30);
    v31 = *((_QWORD *)v4 + 31);
    if ( v30 == v31 || *(_DWORD *)(v31 - 4) >= (int)v29 )
    {
      v32 = v31 - v30;
      if ( v32 )
      {
        v33 = v32 >> 2;
        v34 = *((_QWORD *)v4 + 30);
        do
        {
          v35 = v34;
          v36 = v33 + ~(v33 / 2);
          v20 = v29 <= *(unsigned int *)(v34 + 4 * (v33 / 2));
          v34 += 4 * (v33 / 2) + 4;
          if ( v20 )
          {
            v36 = v33 / 2;
            v34 = v35;
          }
          v33 = v36;
        }
        while ( v36 );
        v31 = v34;
      }
      else
      {
        v31 = *((_QWORD *)v4 + 30);
      }
    }
    v37 = (unsigned __int64)(v31 - v30) >> 2;
  }
  v38 = v11;
  if ( (int)v37 <= (int)v11 )
    v38 = v37;
  v39 = (__m128)0x3F800000u;
  v40 = v11;
  v223 = v37;
  if ( (int)v11 < (int)v37 )
    v40 = v37;
  v39.m128_f32[0] = 1.0 / v207;
  v41 = (int)v199;
  *(_QWORD *)size = (unsigned int)(int)v199;
  v218 = v39;
  v197 = v38;
  if ( v185 )
    goto LABEL_61;
  if ( LOBYTE(character[0]) && v211 && v186 )
  {
    *(G3D::Vector2 *)v39.m128_f32 = G3D::Vector2::operator/(&v259, v3);
    v42 = _mm_div_ps(v39, v201);
    v43 = fminf(fminf(_mm_shuffle_ps(v42, v42, 229).m128_f32[0], v42.m128_f32[0]), 1.0);
    v44 = v218;
    v44.m128_f32[0] = v218.m128_f32[0] * v43;
    v218 = v44;
    if ( v6 == 2 )
    {
      v45 = v181 - (float)(_mm_shuffle_ps(v201, v201, 229).m128_f32[0] * v44.m128_f32[0]);
    }
    else
    {
      if ( v6 != 1 )
      {
LABEL_179:
        v47 = this;
        v207 = *((float *)this + 21);
        v177 = (int)(float)((float)(ceilf((float)((float)(v43 * v199) / 6.0) / v207) * 6.0) * v207);
        v178 = 100;
        if ( v177 < 101 )
          v178 = v177;
        v204 = v178;
        v41 = size[0];
        goto LABEL_62;
      }
      v45 = v181 + (float)((float)(_mm_shuffle_ps(v201, v201, 229).m128_f32[0] * -0.5) * v44.m128_f32[0]);
    }
    v181 = v45;
    goto LABEL_179;
  }
  if ( v6 == 2 )
  {
    v46 = v181 - (float)(_mm_shuffle_ps(v201, v201, 229).m128_f32[0] * v39.m128_f32[0]);
    goto LABEL_59;
  }
  if ( v6 == 1 )
  {
    v46 = v181 + (float)((float)(_mm_shuffle_ps(v201, v201, 229).m128_f32[0] * -0.5) * v39.m128_f32[0]);
LABEL_59:
    v181 = v46;
  }
  v41 = size[0];
LABEL_61:
  v204 = v41;
  v47 = this;
LABEL_62:
  v194 = floorf(v213 * v207);
  v48 = (__m128)LODWORD(v181);
  v209 = floorf(v181 * v207);
  v49 = v47;
  ascender = RBX::GlyphProvider::getSizeData(*((RBX::GlyphProvider **)v47 + 9), v41)->ascender;
  v271 = G3D::Color3::fromARGB((G3D::uint32)&unk_6BA1F9);
  v48.m128_i32[0] = LODWORD(v271.r);
  v48.m128_i32[1] = LODWORD(v271.g);
  v251.r = v271.r;
  LODWORD(v251.g) = _mm_shuffle_ps(v48, v48, 77).m128_u32[0];
  v251.b = v271.b;
  v251.a = v227;
  LOBYTE(v196) = 1;
  v50.m128_i32[0] = v218.m128_i32[0];
  v51 = v47;
  if ( clippingRect.min.x == -1.0 )
  {
    v52 = v190;
    v53 = typesetterIndex[0];
    if ( clippingRect.min.y == -1.0 && clippingRect.max.x == -1.0 )
    {
      v54.m128_i32[0] = LODWORD(clippingRect.max.y);
      v196 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)0xBF800000, v54)) & 1;
    }
  }
  else
  {
    v52 = v190;
    v53 = typesetterIndex[0];
  }
  v195 = v194 / v207;
  v210 = v209 / v207;
  v55 = v53 == 0;
  v56 = v52 == 0;
  v57 = v204;
  if ( v204 > (int)(float)(*((float *)v49 + 21) * 100.0) )
    v57 = (int)(float)(*((float *)v49 + 21) * 100.0);
  v205 = v57;
  v58 = v197 != -1 && v40 != -1;
  v243 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(v226))));
  v59 = (__m128)LODWORD(v199);
  v189 = v55 || v56;
  p_glyphRect = &glyphRect;
  if ( v196 )
    p_glyphRect = &clippingRect;
  clipRect = p_glyphRect;
  v59.m128_f32[0] = v199 * v218.m128_f32[0];
  v61 = (__m128)0x3F800000u;
  v61.m128_f32[0] = 1.0 / v246.m128_f32[0];
  v62 = v61;
  v200 = v199 * 0.25;
  p_color = (RBX::Rect2D *)&color;
  if ( v196 )
    p_color = &clippingRect;
  v247 = p_color;
  v265 = _mm_shuffle_ps(v246, v246, 224);
  v62.m128_f32[0] = v61.m128_f32[0] + v61.m128_f32[0];
  v261 = _mm_shuffle_ps(v62, v62, 224);
  v260 = _mm_shuffle_ps(v218, v218, 224);
  v262 = _mm_shuffle_ps(v61, v61, 224);
  v64 = 0;
  v258 = v59;
  v64.m128_f32[0] = v59.m128_f32[0];
  v267 = v64;
  v65 = 0;
  v224 = v11;
  v188 = v197 != -1 && v40 != -1;
  do
  {
    if ( !v58 && v65 == 0 )
      goto LABEL_173;
    v66 = v65 - 1;
    if ( v243 < 0.050000001 && v66 < 4 )
      goto LABEL_173;
    v217.b = v253;
    *(_QWORD *)&v217.r = v252;
    v217.a = v227;
    v198 = v65;
    if ( !v65 )
    {
      v68 = v51;
      v69 = G3D::Color4::clear();
      v217.r = v69->r;
      v217.g = v69->g;
      v217.b = v69->b;
      a = v69->a;
      v50.m128_i32[0] = v218.m128_i32[0];
      v65 = 0;
      v51 = v68;
      goto LABEL_81;
    }
    if ( v66 <= 3 )
    {
      v217.r = v242;
      v217.g = v241;
      v217.b = v240;
      a = v226;
LABEL_81:
      v217.a = a;
    }
    v70 = *((_QWORD *)v4 + 39);
    if ( *((_QWORD *)v4 + 40) != v70 )
    {
      v254 = _mm_div_ps((__m128)qword_572A20[v65], v265);
      v266 = _mm_shuffle_ps(v254, v254, 229);
      v232 = 0;
      v71 = 0;
      do
      {
        v72 = 32 * v71;
        v73 = *(_DWORD *)(v70 + 32 * v71 + 24);
        if ( v244 )
        {
          v74 = (__m128)LODWORD(v195);
          if ( v244 != 2 )
            goto LABEL_89;
          v75 = (float)(v73 / 2);
        }
        else
        {
          v75 = (float)v73;
        }
        v74 = (__m128)LODWORD(v195);
        v74.m128_f32[0] = v195 - (float)(v75 * v50.m128_f32[0]);
LABEL_89:
        if ( v185 )
        {
          v74 = 0;
          v74.m128_f32[0] = (float)*(int *)(v70 + v72 + 20) + v195;
        }
        v76 = 0;
        v76.m128_f32[0] = (float)*(int *)(v70 + v72 + 16) * v50.m128_f32[0];
        v77 = *(_DWORD *)(v70 + 32 * v71);
        v208 = 0;
        v235 = 0xBF800000;
        if ( (int)v11 <= v77 )
          v235 = 0;
        v249 = (int *)(v70 + v72);
        v76.m128_f32[0] = v76.m128_f32[0] + v210;
        v250 = (unsigned __int64 *)(v70 + v72 + 8);
        v78 = *v250 == 0;
        v222 = v71;
        v255 = v74;
        v257 = v76;
        if ( !v78 )
        {
          v256 = _mm_add_ps(_mm_unpacklo_ps(v74, v76), v254);
          v79 = _mm_shuffle_ps(v256, v256, 229);
          v80 = _mm_add_ps(v267, v79);
          v81 = v80;
          v82 = _mm_shuffle_ps(v80, v80, 229);
          v83 = v82;
          v83.m128_f32[0] = fminf(v82.m128_f32[0], v80.m128_f32[0]);
          v268 = v83;
          v82.m128_f32[0] = fmaxf(v82.m128_f32[0], v80.m128_f32[0]);
          v269 = v82;
          v80.m128_f32[0] = fminf(v80.m128_f32[0], v79.m128_f32[0]);
          v263 = v80;
          v81.m128_f32[0] = fmaxf(v81.m128_f32[0], v79.m128_f32[0]);
          v264 = v81;
          v233 = 0;
          v182 = 0.0;
          v191 = -1;
          v202 = 0;
          v208 = 0;
          v84 = 0;
          v85 = 0;
          while ( 1 )
          {
            v86 = 9 * (v84 + v77);
            v187 = *((_WORD *)ptr[0] + 2 * v86);
            v214 = *((_WORD *)ptr[0] + 2 * v86 + 2);
            v212 = *((__int16 *)ptr[0] + 2 * v86 + 1);
            v87 = *((unsigned int *)ptr[0] + v86 + 2);
            v88 = *((_DWORD *)ptr[0] + v86 + 3);
            v89 = *((_DWORD *)ptr[0] + v86 + 4);
            v90 = *((_DWORD *)ptr[0] + v86 + 5);
            v91 = *((unsigned int *)ptr[0] + v86 + 8);
            v92 = v51;
            v93 = **((_QWORD **)v51 + 7);
            *(_QWORD *)typesetterIndex = v91;
            v94 = *(RBX::GlyphProvider **)(*(_QWORD *)(v93 + 16 * v91) + 72LL);
            *(_QWORD *)character = v87;
            GlyphMetrics = RBX::GlyphProvider::getGlyphMetrics(v94, v87, size[0]);
            xoffset = GlyphMetrics->xoffset;
            yoffset = GlyphMetrics->yoffset;
            v270 = (__m128i)*(unsigned int *)&GlyphMetrics->width;
            color = v217;
            if ( v89 == v191 )
            {
              v96 = v182;
              v50.m128_i32[0] = v218.m128_i32[0];
              v97 = v198;
              v51 = v92;
            }
            else
            {
              v98 = v90 - v85;
              if ( v90 < (unsigned int)v85 )
                v85 = v90;
              v99 = -v98;
              if ( -v98 < 1 )
                v99 = v98;
              if ( v90 >= (int)v224 && v90 < (int)v223 )
              {
                v100 = G3D::Color3::white();
                v101 = *(_QWORD *)&v100->r;
                *(float *)&v100 = v100->b;
                *(_QWORD *)&color.r = v101;
                LODWORD(color.b) = (_DWORD)v100;
                color.a = 1.0;
              }
              v192 = v85;
              v102 = v99 + v85;
              v50 = v218;
              v97 = v198;
              if ( (int)v238 < v102 && v198 == 5 && (v232 & 1) == 0 && (int)v238 >= v192 )
              {
                v103 = 0;
                v103.m128_f32[0] = (float)((float)((float)((float)((float)(v238 - v192) / (float)v99) * v182)
                                                 + v202.m128_f32[0])
                                         * v218.m128_f32[0])
                                 + v256.m128_f32[0];
                v104 = v103;
                v104.m128_f32[0] = v103.m128_f32[0] + 1.0;
                v105 = v104;
                v105.m128_f32[0] = fminf(v103.m128_f32[0] + 1.0, v103.m128_f32[0]);
                v104.m128_f32[0] = fmaxf(v103.m128_f32[0] + 1.0, v103.m128_f32[0]);
                glyphRect = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v105, v263), _mm_unpacklo_ps(v104, v264));
                *(_QWORD *)&uvtl.r = 0x3F8000003F800000LL;
                uvbr = (RBX::Vector2)0x3F8000003F800000LL;
                RBX::drawRect(
                  adorn,
                  v196,
                  &clippingRect,
                  &rotation,
                  &glyphRect,
                  (const RBX::Vector2 *)&uvtl,
                  &uvbr,
                  &color);
                LOBYTE(v106) = 1;
                v232 = v106;
                v50 = v218;
                v97 = 5;
              }
              if ( (int)v224 <= v102 && !v97 && *(float *)&v235 < 0.0 )
              {
                v107 = 0;
                *(float *)&v107 = (float)((float)((float)(v224 - v192) / (float)v99) * v182) + v202.m128_f32[0];
                v235 = v107;
              }
              v96 = 0.0;
              if ( (v233 & 1) != 0 || v97 || *(float *)&v235 < 0.0 || (int)v223 < v192 || (int)v223 >= v102 )
              {
                v85 = v90;
                v202 = v208;
                v191 = v89;
                v51 = this;
              }
              else
              {
                v108 = v50;
                v108.m128_f32[0] = (float)(v50.m128_f32[0] * *(float *)&v235) + v256.m128_f32[0];
                v109 = (float)((float)(v202.m128_f32[0] + (float)(v182 * (float)((float)(v223 - v192) / (float)v99)))
                             * v50.m128_f32[0])
                     + v256.m128_f32[0];
                v110 = v108;
                v110.m128_f32[0] = fminf(v108.m128_f32[0], v109);
                v108.m128_f32[0] = fmaxf(v108.m128_f32[0], v109);
                glyphRect = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v110, v268), _mm_unpacklo_ps(v108, v269));
                *(_QWORD *)&uvtl.r = 0x3F8000003F800000LL;
                uvbr = (RBX::Vector2)0x3F8000003F800000LL;
                RBX::drawRect(
                  adorn,
                  v196,
                  &clippingRect,
                  &rotation,
                  &glyphRect,
                  (const RBX::Vector2 *)&uvtl,
                  &uvbr,
                  &v251);
                v51 = this;
                LOBYTE(v111) = 1;
                v233 = v111;
                v85 = v90;
                v202 = v208;
                v191 = v89;
                v50.m128_i32[0] = v218.m128_i32[0];
                v97 = v198;
                v96 = 0.0;
              }
            }
            if ( v88 - 0x7FFFFFFF > 0xFFFF )
              break;
            if ( v97 == 5 )
            {
              v183 = v96;
              v112 = v51;
              v113 = (float)(v50.m128_f32[0] * v208.m128_f32[0]) + v256.m128_f32[0];
              v114 = v258;
              v114.m128_f32[0] = v258.m128_f32[0] + v113;
              v115 = v114;
              v115.m128_f32[0] = fminf(v258.m128_f32[0] + v113, v113);
              v114.m128_f32[0] = fmaxf(v258.m128_f32[0] + v113, v113);
              glyphRect = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v115, v263), _mm_unpacklo_ps(v114, v264));
              *(_QWORD *)&uvtl.r = 0x3F8000003F800000LL;
              uvtl.b = 1.0;
              uvtl.a = v217.a;
              RBX::Adorn::glyph2d(
                adorn,
                adorn,
                &glyphRect,
                &uvtl,
                &rotation,
                clipRect,
                typesetterIndex[0],
                v88,
                0,
                0,
                0);
LABEL_129:
              v50.m128_i32[0] = v218.m128_i32[0];
              v51 = v112;
              v96 = v183;
            }
LABEL_130:
            v130 = (float)v214;
            v131 = v96 + v130;
            v132 = v208;
            v132.m128_f32[0] = v208.m128_f32[0] + v130;
            v208 = v132;
            ++v84;
            v133 = *v250;
            v77 = *v249;
            v182 = v131;
            if ( v84 >= *v250 )
              goto LABEL_133;
          }
          if ( !v97 || v88 == 32 || v88 == 9 )
            goto LABEL_130;
          v183 = v96;
          v116 = _mm_shufflehi_epi16(_mm_shuffle_epi32(v270, 196), 229);
          v117 = 0;
          v117.m128_f32[0] = (float)v187 + (float)((float)xoffset + v208.m128_f32[0]);
          v118 = 0;
          v118.m128_f32[0] = (float)(int)(ascender - v212 - yoffset);
          v119 = _mm_add_ps(_mm_mul_ps(_mm_unpacklo_ps(v117, v118), v260), v256);
          v120 = _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_srai_epi32(_mm_slli_epi64(v116, 0x30u), 0x10u), 237));
          v121 = _mm_add_ps(_mm_mul_ps(v260, v120), v119);
          v122 = _mm_min_ps(v121, v119);
          v123 = _mm_sub_ps(_mm_max_ps(v121, v119), v122);
          v124 = _mm_add_ps(v261, v123);
          v125 = _mm_max_ps((__m128)0LL, v124);
          v126 = _mm_cmplt_ps(v124, (__m128)xmmword_3E5050);
          v127 = _mm_or_ps(
                   _mm_andnot_ps(v126, _mm_sub_ps(v122, v262)),
                   _mm_and_ps(_mm_mul_ps(_mm_add_ps(v123, v122), *(__m128 *)&stru_3EB1B0.x), v126));
          v128 = _mm_add_ps(v125, v127);
          v123.m128_f32[0] = _mm_shuffle_ps(v128, v128, 229).m128_f32[0];
          v122.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v127, 229).m128i_i32;
          v129 = (__m128)_mm_srai_epi32(
                           _mm_slli_epi32(
                             _mm_insert_epi16(
                               _mm_insert_epi16(
                                 _mm_insert_epi16(
                                   _mm_cvtsi32_si128(v127.m128_f32[0] > v128.m128_f32[0]),
                                   v122.m128_f32[0] > v123.m128_f32[0],
                                   2),
                                 v128.m128_f32[0] > v127.m128_f32[0],
                                 4),
                               v123.m128_f32[0] > v122.m128_f32[0],
                               6),
                             0x1Fu),
                           0x1Fu);
          glyphRect = (RBX::Rect2D)_mm_or_si128(
                                     _mm_andnot_si128((__m128i)v129, _mm_shuffle_epi32((__m128i)v127, 68)),
                                     (__m128i)_mm_and_ps(_mm_movelh_ps(v128, v128), v129));
          v112 = v51;
          if ( stru_2AB7F18.value )
            RBX::Adorn::glyph2d(
              adorn,
              adorn,
              &glyphRect,
              &color,
              &rotation,
              clipRect,
              typesetterIndex[0],
              character[0],
              v205,
              (int)(float)((float)(v246.m128_f32[0] * v120.m128_f32[0]) / *((float *)v51 + 21)),
              (int)(float)((float)(_mm_shuffle_ps(v120, v120, 229).m128_f32[0] * v246.m128_f32[0]) / *((float *)v51 + 21)));
          else
            RBX::Adorn::glyph2d(
              adorn,
              adorn,
              &glyphRect,
              &color,
              &rotation,
              clipRect,
              typesetterIndex[0],
              character[0],
              v205,
              _mm_cvtsi128_si32(v116),
              _mm_extract_epi16(v116, 4));
          goto LABEL_129;
        }
        v85 = 0;
        v233 = 0;
        v202 = 0;
        v131 = 0.0;
        LODWORD(v133) = 0;
LABEL_133:
        v134 = (unsigned int)(v77 + v133);
        v4 = v248;
        if ( 0x8E38E38E38E38E39LL * (((char *)ptr[1] - (char *)ptr[0]) >> 2) <= v134 )
        {
          LODWORD(v11) = v224;
          v65 = v198;
          v136 = v222;
          if ( ptr[1] == ptr[0] )
            v135 = 0;
          else
            v135 = *((_DWORD *)ptr[1] - 4) + 1;
        }
        else
        {
          v135 = *((_DWORD *)ptr[0] + 9 * v134 + 5);
          LODWORD(v11) = v224;
          v65 = v198;
          v136 = v222;
        }
        v137 = v135 - v85;
        if ( v135 <= v85 )
          v85 = v135;
        v138 = v85;
        v139 = -v137;
        if ( -v137 < 1 )
          v139 = v137;
        v140 = (float *)v51;
        if ( v65 == 5 && (v232 & 1) == 0 )
        {
          v141 = v238 - v138;
          if ( (int)v238 >= v138 && (int)v238 <= v138 + v139 )
          {
            if ( v139 <= 0 )
            {
              v142 = 0;
              v142.m128_f32[0] = (float)v138;
            }
            else
            {
              if ( v141 > v139 )
                v141 = v139;
              v142 = 0;
              v142.m128_f32[0] = (float)v141 / (float)v139;
            }
            v184 = v131;
            v142.m128_f32[0] = (float)((float)((float)(v142.m128_f32[0] * v131) + v202.m128_f32[0]) * v50.m128_f32[0])
                             + (float)(v254.m128_f32[0] + v255.m128_f32[0]);
            v143 = v142;
            v143.m128_f32[0] = v142.m128_f32[0] + 1.0;
            v50 = v258;
            v50.m128_f32[0] = v258.m128_f32[0] + (float)(v266.m128_f32[0] + v257.m128_f32[0]);
            v144 = v143;
            v144.m128_f32[0] = fminf(v142.m128_f32[0] + 1.0, v142.m128_f32[0]);
            v145 = v50;
            v145.m128_f32[0] = fminf(v50.m128_f32[0], v266.m128_f32[0] + v257.m128_f32[0]);
            v143.m128_f32[0] = fmaxf(v142.m128_f32[0] + 1.0, v142.m128_f32[0]);
            v50.m128_f32[0] = fmaxf(v50.m128_f32[0], v266.m128_f32[0] + v257.m128_f32[0]);
            color = (RBX::Color4)_mm_movelh_ps(_mm_unpacklo_ps(v144, v145), _mm_unpacklo_ps(v143, v50));
            glyphRect.min = (G3D::Vector2)0x3F8000003F800000LL;
            *(_QWORD *)&uvtl.r = 0x3F8000003F800000LL;
            RBX::drawRect(
              adorn,
              v196,
              &clippingRect,
              &rotation,
              (const RBX::Rect2D *)&color,
              &glyphRect.min,
              (const RBX::Vector2 *)&uvtl,
              &v217);
            LOBYTE(v146) = 1;
            v232 = v146;
            v50.m128_i32[0] = v218.m128_i32[0];
            v65 = v198;
            v136 = v222;
            v51 = (RBX::Typesetter *)v140;
            v131 = v184;
          }
        }
        v147 = v223 - v138;
        if ( (int)v223 >= v138 && (v233 & 1) == 0 && !v65 && *(float *)&v235 >= 0.0 )
        {
          if ( v139 <= 0 )
          {
            v148 = (float)v138;
          }
          else
          {
            if ( v147 > v139 )
              v147 = v139;
            v148 = (float)v147 / (float)v139;
          }
          v149 = v131 * v148;
          v150 = v202;
          v150.m128_f32[0] = v202.m128_f32[0] + v149;
          v203 = v150;
          if ( !*v250 && *v249 < (int)v223 )
          {
            v151 = (__m128)LODWORD(v200);
            v151.m128_f32[0] = v200 + *(float *)&v235;
            v203 = v151;
          }
          v152 = _mm_add_ps(_mm_unpacklo_ps(v255, v257), v254);
          v153 = 0;
          v153.m128_f32[0] = *(float *)&v235 * v50.m128_f32[0];
          v154 = _mm_add_ps(v153, v152);
          v155 = v203;
          v155.m128_f32[0] = v203.m128_f32[0] * v50.m128_f32[0];
          v156 = _mm_add_ps(_mm_unpacklo_ps(v155, v258), v152);
          color = (RBX::Color4)_mm_movelh_ps(_mm_min_ps(v154, v156), _mm_max_ps(v154, v156));
          glyphRect.min = (G3D::Vector2)0x3F8000003F800000LL;
          *(_QWORD *)&uvtl.r = 0x3F8000003F800000LL;
          RBX::drawRect(
            adorn,
            v196,
            &clippingRect,
            &rotation,
            (const RBX::Rect2D *)&color,
            &glyphRect.min,
            (const RBX::Vector2 *)&uvtl,
            &v251);
          v50.m128_i32[0] = v218.m128_i32[0];
          v65 = v198;
          v136 = v222;
          v51 = (RBX::Typesetter *)v140;
        }
        if ( !v189 && v136 == ((__int64)(*((_QWORD *)v4 + 40) - *((_QWORD *)v4 + 39)) >> 5) - 1 )
        {
          v157 = v51;
          TypesetterForCodepoint = RBX::Typesetter::findTypesetterForCodepoint(v51, 0x2026u);
          v159 = *(RBX::GlyphProvider **)(*(_QWORD *)(**((_QWORD **)v157 + 7) + 16LL * TypesetterForCodepoint) + 72LL);
          Char_Index = FT_Get_Char_Index(v159->face, 0x2026u);
          v161 = RBX::GlyphProvider::getGlyphMetrics(v159, Char_Index, size[0]);
          v162 = _mm_shufflehi_epi16(_mm_shuffle_epi32(_mm_cvtsi32_si128(*(_DWORD *)&v161->width), 196), 229);
          v163 = v208;
          v163.m128_f32[0] = v208.m128_f32[0] + (float)v161->xoffset;
          v164 = 0;
          v164.m128_f32[0] = (float)(int)(ascender - v161->yoffset);
          v165 = _mm_add_ps(
                   _mm_mul_ps(_mm_unpacklo_ps(v163, v164), v260),
                   _mm_add_ps(_mm_unpacklo_ps(v255, v257), v254));
          v166 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v162, 232), 232);
          v167 = _mm_cvtepi32_ps(_mm_srai_epi32(_mm_unpacklo_epi16(v166, v166), 0x10u));
          v168 = _mm_add_ps(_mm_mul_ps(v260, v167), v165);
          v169 = _mm_min_ps(v168, v165);
          v170 = _mm_sub_ps(_mm_max_ps(v168, v165), v169);
          v171 = _mm_add_ps(v261, v170);
          v172 = _mm_max_ps((__m128)0LL, v171);
          v173 = _mm_cmplt_ps(v171, (__m128)xmmword_3E5050);
          v174 = _mm_or_ps(
                   _mm_andnot_ps(v173, _mm_sub_ps(v169, v262)),
                   _mm_and_ps(_mm_mul_ps(_mm_add_ps(v170, v169), *(__m128 *)&stru_3EB1B0.x), v173));
          v175 = _mm_add_ps(v172, v174);
          v170.m128_f32[0] = _mm_shuffle_ps(v175, v175, 229).m128_f32[0];
          v169.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v174, 229).m128i_i32;
          v176 = (__m128)_mm_srai_epi32(
                           _mm_slli_epi32(
                             _mm_insert_epi16(
                               _mm_insert_epi16(
                                 _mm_insert_epi16(
                                   _mm_cvtsi32_si128(v174.m128_f32[0] > v175.m128_f32[0]),
                                   v169.m128_f32[0] > v170.m128_f32[0],
                                   2),
                                 v175.m128_f32[0] > v174.m128_f32[0],
                                 4),
                               v170.m128_f32[0] > v169.m128_f32[0],
                               6),
                             0x1Fu),
                           0x1Fu);
          color = (RBX::Color4)_mm_or_si128(
                                 _mm_andnot_si128((__m128i)v176, _mm_shuffle_epi32((__m128i)v174, 68)),
                                 (__m128i)_mm_and_ps(_mm_movelh_ps(v175, v175), v176));
          if ( stru_2AB7F18.value )
            RBX::Adorn::glyph2d(
              adorn,
              adorn,
              (const RBX::Rect2D *)&color,
              &v217,
              &rotation,
              v247,
              TypesetterForCodepoint,
              Char_Index,
              v205,
              (int)(float)((float)(v246.m128_f32[0] * v167.m128_f32[0]) / v140[21]),
              (int)(float)((float)(_mm_shuffle_ps(v167, v167, 229).m128_f32[0] * v246.m128_f32[0]) / v140[21]));
          else
            RBX::Adorn::glyph2d(
              adorn,
              adorn,
              (const RBX::Rect2D *)&color,
              &v217,
              &rotation,
              v247,
              TypesetterForCodepoint,
              Char_Index,
              v205,
              _mm_cvtsi128_si32(v162),
              _mm_extract_epi16(v162, 4));
          v50.m128_i32[0] = v218.m128_i32[0];
          v65 = v198;
          v136 = v222;
          v51 = (RBX::Typesetter *)v140;
        }
        v71 = v136 + 1;
        v70 = *((_QWORD *)v4 + 39);
      }
      while ( v71 < (*((_QWORD *)v4 + 40) - v70) >> 5 );
    }
    v58 = v188;
LABEL_173:
    ++v65;
  }
  while ( v65 < 6 );
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x1eaad30 | Name: _ZNK3RBX10Typesetter26findTypesetterForCodepointEj
unsigned int __fastcall RBX::Typesetter::findTypesetterForCodepoint(const RBX::Typesetter *this, uint32_t character)
{
  __int64 v2; // rax
  _QWORD *v3; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // rbp
  __int64 v6; // rcx

  v2 = *((_QWORD *)this + 9);
  if ( v2 && *(_BYTE *)(v2 + 192) && FT_Get_Char_Index(*(FT_Face *)(v2 + 8), character) )
  {
LABEL_15:
    LODWORD(v5) = *((_DWORD *)this + 16);
    return v5;
  }
  v3 = (_QWORD *)*((_QWORD *)this + 7);
  v4 = *(_QWORD *)(*(_QWORD *)(*v3 + 16LL) + 72LL);
  if ( !v4 || !*(_BYTE *)(v4 + 192) )
  {
LABEL_8:
    if ( (unsigned __int64)((__int64)(v3[1] - *v3) >> 4) >= 0x16 )
    {
      v5 = 21;
      do
      {
        v6 = *(_QWORD *)(*(_QWORD *)(*v3 + 16 * v5) + 72LL);
        if ( v6 && *(_BYTE *)(v6 + 192) )
        {
          if ( FT_Get_Char_Index(*(FT_Face *)(v6 + 8), character) )
            return v5;
          v3 = (_QWORD *)*((_QWORD *)this + 7);
        }
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (__int64)(v3[1] - *v3) >> 4 > v5 );
    }
    goto LABEL_15;
  }
  LODWORD(v5) = 1;
  if ( !FT_Get_Char_Index(*(FT_Face *)(v4 + 8), character) )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 7);
    goto LABEL_8;
  }
  return v5;
}


// Address: 0x1eaae10 | Name: _ZN3RBX10Typesetter4drawEPNS_5AdornEPNS_10TextLayoutE
RBX::Vector2 __fastcall RBX::Typesetter::draw(RBX::Typesetter *this, RBX::Adorn *adorn, RBX::TextLayout *layout)
{
  float v3; // xmm1_4

  RBX::Typesetter::updateLayout(this, layout);
  RBX::Typesetter::render(this, adorn, layout);
  return G3D::Vector2::operator/((const G3D::Vector2 *)((char *)layout + 300), v3);
}


// Address: 0x1eaae50 | Name: _ZNK3RBX10Typesetter23getCursorPositionInTextEPNS_10TextLayoutEN3G3D7Vector2E
__int64 __fastcall RBX::Typesetter::getCursorPositionInText(
        const RBX::Typesetter *this,
        RBX::TextLayout *layout,
        __m128 cursorPos)
{
  float v4; // xmm10_4
  float v5; // xmm11_4
  float v6; // xmm4_4
  float v7; // xmm13_4
  float v8; // xmm9_4
  float v9; // xmm8_4
  double v10; // xmm2_8
  double v11; // xmm5_8
  float v12; // xmm2_4
  float v13; // xmm0_4
  float v14; // xmm4_4
  int v15; // eax
  __m128 v16; // xmm7
  float v17; // xmm12_4
  __m128 v18; // xmm3
  float v19; // xmm7_4
  __m128 v20; // xmm4
  __int64 v21; // rcx
  __int64 result; // rax
  __int64 v23; // r9
  float v24; // xmm4_4
  float v25; // xmm1_4
  unsigned __int64 v26; // r9
  int v27; // esi
  float v28; // xmm5_4
  int *v29; // rcx
  unsigned __int64 v30; // rbx
  int v31; // edx
  float v32; // xmm3_4
  float v33; // xmm6_4
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  _DWORD *v37; // rbx
  float v38; // xmm1_4
  __int64 v39; // rsi
  int v40; // eax
  float v41; // xmm2_4
  unsigned __int64 v42; // rcx
  __int64 v43; // rax
  unsigned __int64 v44; // rax
  __int64 v45; // rsi
  signed int v46; // edi

  RBX::Typesetter::updateLayout(this, layout);
  v4 = *((float *)this + 21);
  v5 = *((float *)layout + 18);
  v6 = *((float *)layout + 19);
  v7 = *((float *)layout + 24);
  v8 = *((float *)layout + 25);
  v9 = *((float *)layout + 26);
  v10 = 0.5;
  v11 = 0.5;
  if ( v5 <= 0.0 )
    v11 = -0.5;
  if ( v6 <= 0.0 )
    v10 = -0.5;
  v12 = (float)(int)(v10 + v6);
  v13 = 1.0 / v4;
  v14 = *((float *)layout + 76);
  v15 = *((_DWORD *)layout + 32);
  if ( v15 == 2 )
  {
    v12 = v12 - (float)(v14 * v13);
    v16 = cursorPos;
  }
  else
  {
    v16 = cursorPos;
    if ( v15 == 1 )
      v12 = v12 + (float)((float)(v14 * -0.5) * v13);
  }
  if ( *((float *)layout + 22) != -0.0 )
  {
    LODWORD(v17) = *((_DWORD *)layout + 23) ^ _mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0).m128_u32[0];
    v18 = v16;
    v18.m128_f32[0] = v16.m128_f32[0] - v8;
    v19 = _mm_shuffle_ps(v16, v16, 229).m128_f32[0] - v9;
    v20 = (__m128)*((unsigned int *)layout + 24);
    v20.m128_f32[0] = (float)((float)(v7 * v18.m128_f32[0]) - (float)(v19 * v17)) + v8;
    v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] * v17) + (float)(v7 * v19)) + v9;
    v16 = _mm_unpacklo_ps(v20, v18);
  }
  v21 = *((_QWORD *)layout + 39);
  result = 0xFFFFFFFFLL;
  v23 = *((_QWORD *)layout + 40) - v21;
  if ( !v23 )
    return result;
  v24 = (float)(int)(v11 + v5);
  v25 = (float)(*((float *)layout + 84) * *((float *)this + 20)) * v4;
  v26 = v23 >> 5;
  v27 = *((_DWORD *)layout + 31);
  LODWORD(v28) = _mm_shuffle_ps(v16, v16, 229).m128_u32[0];
  v29 = (int *)(v21 + 24);
  v30 = 0;
  while ( 1 )
  {
    v31 = *v29;
    if ( !v27 )
    {
      v33 = (float)v31;
      goto LABEL_17;
    }
    v32 = v24;
    if ( v27 == 2 )
    {
      v33 = (float)(v31 / 2);
LABEL_17:
      v32 = v24 - (float)(v33 * v13);
    }
    if ( v26 - 1 == v30 || (float)((float)((float)((float)*(v29 - 2) * v13) + v12) + v25) > v28 )
      break;
    ++v30;
    v29 += 8;
    if ( v30 >= v26 )
      return result;
  }
  v34 = *(v29 - 6);
  v35 = *((_QWORD *)v29 - 2);
  if ( (int)v35 <= 0 )
    goto LABEL_27;
  v36 = *((_QWORD *)layout + 33);
  v37 = (_DWORD *)(v36 + 36 * v34 + 12);
  v38 = 0.0;
  v39 = 0;
  while ( 1 )
  {
    if ( *v37 != 1 )
    {
      v40 = *((__int16 *)v37 - 4);
      v38 = v38 + (float)v40;
      v41 = (float)(v13 * v38) + v32;
      if ( v41 > v16.m128_f32[0] )
        break;
    }
    ++v39;
    v37 += 9;
    if ( v39 >= (int)v35 )
      goto LABEL_27;
  }
  if ( (float)(v41 + (float)((float)(v13 * (float)v40) * -0.33000001)) > v16.m128_f32[0] )
  {
    v45 = v34 + v39;
    goto LABEL_36;
  }
  v46 = v39 + v34 + 1;
  if ( v46 >= (int)(954437177 * ((unsigned __int64)(*((_QWORD *)layout + 34) - v36) >> 2)) )
    goto LABEL_27;
  v45 = v46;
LABEL_36:
  result = *(unsigned int *)(v36 + 36 * v45 + 24);
  if ( (_DWORD)result == -1 )
  {
LABEL_27:
    v42 = v34 + v35;
    v43 = *((_QWORD *)layout + 33);
    if ( v42 >= 0x8E38E38E38E38E39LL * ((*((_QWORD *)layout + 34) - v43) >> 2) )
    {
      v44 = *(unsigned __int8 *)layout;
      if ( (v44 & 1) != 0 )
        return *((_QWORD *)layout + 1);
      else
        return v44 >> 1;
    }
    else
    {
      return *(unsigned int *)(v43 + 36 * v42 + 24);
    }
  }
  return result;
}


// Address: 0x1eab150 | Name: _ZNK3RBX10Typesetter7measureEPNS_10TextLayoutEPb
RBX::Vector2 __fastcall RBX::Typesetter::measure(const RBX::Typesetter *this, RBX::TextLayout *layout, bool *textFits)
{
  float v3; // xmm1_4

  RBX::Typesetter::updateLayout(this, layout);
  if ( textFits )
    *textFits = *((_BYTE *)layout + 291);
  return G3D::Vector2::operator/((const G3D::Vector2 *)((char *)layout + 300), v3);
}


// Address: 0x1eab190 | Name: _ZNK3RBX10Typesetter25findTypesetterForGraphemeEPKcPKjj
unsigned int __fastcall RBX::Typesetter::findTypesetterForGrapheme(
        const RBX::Typesetter *this,
        const char *language,
        const uint32_t *codepoints,
        unsigned int length)
{
  const RBX::Typesetter *v4; // r12
  __int64 v6; // rbx
  __int64 v7; // r15
  unsigned __int64 v8; // rbp
  __int64 v9; // rbx
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rbp
  _QWORD *v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // r12
  __int64 v15; // r13
  size_t v16; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rbp
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rcx
  __int64 v21; // r13
  unsigned __int64 v22; // rbx
  int v24; // [rsp+8h] [rbp-40h]

  v4 = this;
  if ( !length )
    goto LABEL_29;
  v6 = *((_QWORD *)this + 9);
  v7 = 4LL * length;
  v8 = 0;
  while ( FT_Get_Char_Index(*(FT_Face *)(v6 + 8), codepoints[v8 / 4]) )
  {
    v8 += 4LL;
    if ( v7 == v8 )
      goto LABEL_29;
  }
  v9 = *(_QWORD *)(*(_QWORD *)(**((_QWORD **)this + 7) + 16LL) + 72LL);
  v10 = 0;
  while ( FT_Get_Char_Index(*(FT_Face *)(v9 + 8), codepoints[v10 / 4]) )
  {
    v10 += 4LL;
    if ( v7 == v10 )
    {
      LODWORD(v11) = 1;
      return v11;
    }
  }
  v12 = (_QWORD *)*((_QWORD *)this + 7);
  if ( (unsigned __int64)((__int64)(v12[1] - *v12) >> 4) < 0x16 )
    goto LABEL_29;
  v13 = 21;
  do
  {
    v24 = v13;
    v14 = 16 * v13;
    v15 = *(_QWORD *)(*v12 + 16 * v13);
    v16 = strlen(language);
    v17 = *(unsigned __int8 *)(v15 + 16);
    if ( (v17 & 1) != 0 )
    {
      if ( v16 != *(_QWORD *)(v15 + 24) )
        goto LABEL_21;
    }
    else if ( v16 != v17 >> 1 )
    {
      goto LABEL_21;
    }
    if ( !(unsigned int)std::string::compare(v15 + 16, 0, -1, language, v16) )
    {
      v18 = *(_QWORD *)(*(_QWORD *)(**((_QWORD **)this + 7) + v14) + 72LL);
      v19 = 0;
      while ( FT_Get_Char_Index(*(FT_Face *)(v18 + 8), codepoints[v19 / 4]) )
      {
        v19 += 4LL;
        if ( v7 == v19 )
        {
          LODWORD(v11) = v24;
          return v11;
        }
      }
    }
LABEL_21:
    v13 = (unsigned int)(v24 + 1);
    v4 = this;
    v12 = (_QWORD *)*((_QWORD *)this + 7);
    v20 = (__int64)(v12[1] - *v12) >> 4;
  }
  while ( v20 > v13 );
  if ( v20 >= 0x16 )
  {
    v11 = 21;
    do
    {
      v21 = *(_QWORD *)(*(_QWORD *)(*v12 + 16 * v11) + 72LL);
      v22 = 0;
      while ( FT_Get_Char_Index(*(FT_Face *)(v21 + 8), codepoints[v22 / 4]) )
      {
        v22 += 4LL;
        if ( v7 == v22 )
          return v11;
      }
      v11 = (unsigned int)(v11 + 1);
      v12 = (_QWORD *)*((_QWORD *)this + 7);
    }
    while ( (__int64)(v12[1] - *v12) >> 4 > v11 );
  }
LABEL_29:
  LODWORD(v11) = *((_DWORD *)v4 + 16);
  return v11;
}


// Address: 0x1eab3a0 | Name: _ZN3RBX10Typesetter17setFallbackLocaleERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Typesetter::setFallbackLocale(RBX::Typesetter *this, const std::string *locale)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 16), (int)locale, v2, v3, v4, v5);
}


// Address: 0x1eab3b0 | Name: _ZN3RBX10Typesetter8fillLineEPNS_10TextLayoutEPbf
RBX::Vector2 __fastcall RBX::Typesetter::fillLine(
        RBX::Typesetter *this,
        RBX::TextLayout *layout,
        bool *stringEnds,
        float width)
{
  std::vector<unsigned int> *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  const char *v11; // rdi
  size_t v12; // rsi
  bool v13; // al
  float v14; // xmm1_4
  float v15; // xmm3_4
  float v16; // xmm2_4
  float v17; // xmm0_4
  float v18; // xmm4_4
  __int64 *v19; // r12
  float v20; // xmm0_4
  __int64 v21; // rcx
  char *v22; // rsi
  int v23; // r9d
  int *v24; // r13
  int v25; // r10d
  unsigned __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rcx
  __m128 v29; // xmm0
  __int64 v30; // rax
  unsigned __int64 v31; // r12
  int v32; // ebp
  int *v33; // rdi
  int v34; // esi
  int v35; // eax
  int v36; // ebp
  __m128 v37; // xmm1
  float v38; // [rsp+10h] [rbp-38h]

  if ( *((_BYTE *)layout + 288) )
  {
    v7 = (RBX::TextLayout *)((char *)layout + 192);
    v8 = *((_QWORD *)layout + 24);
    v9 = *((_QWORD *)layout + 27);
    *((_QWORD *)layout + 25) = v8;
    *((_QWORD *)layout + 28) = v9;
    v10 = *(unsigned __int8 *)layout;
    if ( (v10 & 1) != 0 )
    {
      v12 = *((_QWORD *)layout + 1);
      v11 = (const char *)*((_QWORD *)layout + 2);
    }
    else
    {
      v11 = (char *)layout + 1;
      v12 = v10 >> 1;
    }
    decodeUTF8(v11, v12, v7, (RBX::TextLayout *)((char *)layout + 216));
    *((_WORD *)layout + 144) = 256;
    v13 = 0;
  }
  else
  {
    v13 = *((_BYTE *)layout + 289) == 0;
  }
  v14 = *((float *)layout + 12);
  v15 = *((float *)layout + 16);
  v16 = *((float *)layout + 17);
  v17 = *((float *)this + 20);
  v18 = *((float *)this + 21);
  *((float *)layout + 45) = v18;
  if ( v13 )
  {
    v19 = (__int64 *)((char *)layout + 264);
  }
  else
  {
    v20 = (float)(v17 * fminf(v16, fmaxf(v15, v14))) * v18;
    v21 = *((_QWORD *)layout + 33);
    *((_QWORD *)layout + 31) = *((_QWORD *)layout + 30);
    v19 = (__int64 *)((char *)layout + 264);
    *((_QWORD *)layout + 34) = v21;
    v38 = v18;
    if ( (*((_BYTE *)layout + 24) & 1) != 0 )
      v22 = (char *)*((_QWORD *)layout + 5);
    else
      v22 = (char *)layout + 25;
    RBX::Typesetter::shape(
      this,
      v22,
      (const uint32_t **)layout + 24,
      (RBX::TextLayout *)((char *)layout + 216),
      v20,
      (RBX::TextLayout *)((char *)layout + 240),
      (RBX::TextLayout *)((char *)layout + 264),
      0);
    *((_BYTE *)layout + 289) = 0;
    v14 = *((float *)layout + 12);
    v18 = v38;
  }
  *stringEnds = 0;
  v23 = (int)(float)(v14 * *((float *)layout + 15));
  v24 = (int *)*((_QWORD *)layout + 43);
  v25 = *v24;
  v26 = *v24;
  v24[1] = v23;
  if ( *((_BYTE *)v24 + 49) )
  {
    v27 = *(__int16 *)(*((_QWORD *)layout + 33) + 36LL * v25 + 4);
    *v24 = v25 + 1;
    v24[2] = v25;
    *((_QWORD *)v24 + 2) = 1;
    *((_QWORD *)v24 + 3) = 0;
    v24[8] = v27;
    v28 = *((_QWORD *)layout + 43);
    *(_BYTE *)(v28 + 48) = 1;
    if ( 0x8E38E38E38E38E39LL * ((*((_QWORD *)layout + 34) - *v19) >> 2) == v25 + 1LL )
      *stringEnds = 1;
    v29 = 0;
    v29.m128_f32[0] = (float)(__int16)v27;
    *(_BYTE *)(v28 + 49) = 0;
  }
  else
  {
    v30 = *v19;
    v31 = 0x8E38E38E38E38E39LL * ((*((_QWORD *)layout + 34) - *v19) >> 2);
    v32 = 0;
    if ( v31 <= v25 )
    {
LABEL_26:
      v24[2] = v25;
      *((_QWORD *)v24 + 2) = v31 - v25;
      *((_QWORD *)v24 + 3) = 0;
      v24[8] = v32;
      v29 = 0;
      v29.m128_f32[0] = (float)v32;
      *(_BYTE *)(*((_QWORD *)layout + 43) + 48LL) = 1;
      *stringEnds = 1;
    }
    else
    {
      v33 = (int *)(v30 + 36LL * v25 + 12);
      v34 = -1;
      v35 = 0;
      while ( 1 )
      {
        v36 = *v33;
        if ( (unsigned int)(*v33 - 9) < 2 )
          v34 = v26;
        if ( v36 == 32 )
          v34 = v26;
        if ( v36 == 10 )
          break;
        v32 = v35 + *((__int16 *)v33 - 4);
        if ( v32 > (int)(float)(v18 * width) )
          break;
        ++v26;
        v33 += 9;
        v35 = v32;
        if ( v26 >= v31 )
          goto LABEL_26;
      }
      if ( v34 != -1 )
        LODWORD(v26) = v34 + 1;
      if ( v25 == (_DWORD)v26 )
      {
        *((_BYTE *)v24 + 48) = 0;
        v29.m128_u64[0] = 0;
        return *(RBX::Vector2 *)v29.m128_f32;
      }
      *v24 = v26;
      v24[2] = v25;
      *((_QWORD *)v24 + 2) = (int)v26 - v25;
      *((_QWORD *)v24 + 3) = 0;
      v24[8] = v35;
      v29 = 0;
      v29.m128_f32[0] = (float)v35;
      *(_BYTE *)(*((_QWORD *)layout + 43) + 48LL) = 1;
    }
  }
  v29.m128_f32[0] = v29.m128_f32[0] / *((float *)this + 21);
  v37 = 0;
  v37.m128_f32[0] = (float)v23;
  v29.m128_u64[0] = _mm_unpacklo_ps(v29, v37).m128_u64[0];
  return *(RBX::Vector2 *)v29.m128_f32;
}


// Address: 0x1eab6a0 | Name: _ZN3RBX13GlyphProviderC2ERKN5boost10shared_ptrINS_8FontDataEEE
void __fastcall RBX::GlyphProvider::GlyphProvider(
        RBX::GlyphProvider *this,
        const boost::shared_ptr<RBX::FontData> *fontData)
{
  FT_Face *p_face; // r14
  const boost::unordered::detail::false_type *v5; // rax
  __int64 v6; // rcx
  const boost::unordered::detail::false_type *v7; // rdx
  __int64 v8; // rsi
  size_t *v9; // rdx
  FT_LibraryRec_ *library; // rdi
  const FT_Byte *v11; // rsi
  int value[13]; // [rsp+14h] [rbp-34h] BYREF

  p_face = &this->face;
  *(_OWORD *)((char *)&this->face + 1) = 0;
  *(_OWORD *)&this->library = 0;
  *(_OWORD *)&this->glyphMap.table_.bucket_count_ = 0x10u;
  this->glyphMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->glyphMap.table_.max_load_ = 0;
  this->kerningMap.table_.current_ = 0;
  *(_OWORD *)&this->kerningMap.table_.bucket_count_ = 0x10u;
  this->kerningMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->kerningMap.table_.max_load_ = 0;
  this->sizeData.table_.current_ = 0;
  v5 = &stru_495510;
  v6 = 38;
  do
  {
    v7 = v5;
    v8 = v6 + ~(v6 / 2);
    if ( *(_QWORD *)&v5[8 * (v6 / 2)].gap0 >= 0xBu )
      v8 = v6 / 2;
    v5 += 8 * (v6 / 2) + 8;
    if ( *(_QWORD *)&v7[8 * (v6 / 2)].gap0 >= 0xBu )
      v5 = v7;
    v6 = v8;
  }
  while ( v8 );
  v9 = (size_t *)&v5[-8];
  if ( v5 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v9 = (size_t *)v5;
  this->sizeData.table_.bucket_count_ = *v9;
  this->sizeData.table_.size_ = 0;
  this->sizeData.table_.mlf_ = 1.0;
  *(_OWORD *)((char *)&this->sizeData.table_.buckets_ + 2) = 0;
  *(_OWORD *)&this->sizeData.table_.max_load_ = 0;
  *(_QWORD *)((char *)&this->errorSizeData.descender + 1) = 0;
  *(_QWORD *)&this->errorSizeData.ascender = 0;
  FT_Init_FreeType(&this->library);
  library = this->library;
  if ( this->library )
  {
    v11 = (const FT_Byte *)*((_QWORD *)fontData->px + 7);
    if ( v11 )
    {
      FT_New_Memory_Face(library, v11, *((_QWORD *)fontData->px + 8), 0, p_face);
      if ( *p_face )
      {
        value[0] = 38;
        FT_Property_Set(this->library, "truetype", "interpreter-version", value);
        this->hbFont = hb_ft_font_create(*p_face, 0);
        this->valid = 1;
      }
      else if ( byte_2A887B4 )
      {
        FLog::FastLog(byte_2A887B4, "ERROR: Cannot create font face from memory", 0);
      }
    }
    else if ( byte_2A887B4 )
    {
      FLog::FastLog(byte_2A887B4, "ERROR: FontData is empty", 0);
    }
  }
  else if ( byte_2A887B4 )
  {
    FLog::FastLog(byte_2A887B4, "ERROR: Cannot init free type library", 0);
  }
}


// Address: 0x1eab990 | Name: _ZN3RBX13GlyphProviderD2Ev
void __fastcall RBX::GlyphProvider::~GlyphProvider(RBX::GlyphProvider *this)
{
  hb_font_t *hbFont; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const unsigned int,RBX::GlyphProvider::SizeSpecificData> >,unsigned int,RBX::GlyphProvider::SizeSpecificData,boost::hash<unsigned int>,std::equal_to<unsigned int> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<unsigned int,unsigned int>,int> >,std::pair<unsigned int,unsigned int>,int,boost::hash<std::pair<unsigned int,unsigned int> >,std::equal_to<std::pair<unsigned int,unsigned int> > > >::bucket_pointer v6; // r15
  size_t v7; // rbx
  boost::unordered::detail::ptr_bucket *v8; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<unsigned int,unsigned int>,RBX::Typesetter::Glyph> >,std::pair<unsigned int,unsigned int>,RBX::Typesetter::Glyph,boost::hash<std::pair<unsigned int,unsigned int> >,std::equal_to<std::pair<unsigned int,unsigned int> > > >::bucket_pointer v9; // r15
  size_t v10; // rbx
  boost::unordered::detail::ptr_bucket *v11; // rdi

  hbFont = this->hbFont;
  if ( hbFont )
    hb_font_destroy(hbFont);
  FT_Done_Face(this->face);
  FT_Done_FreeType(this->library);
  buckets = this->sizeData.table_.buckets_;
  if ( buckets )
  {
    if ( this->sizeData.table_.size_ )
    {
      bucket_count = this->sizeData.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --this->sizeData.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->sizeData.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->sizeData.table_.max_load_ = 0;
  }
  v6 = this->kerningMap.table_.buckets_;
  if ( v6 )
  {
    if ( this->kerningMap.table_.size_ )
    {
      v7 = this->kerningMap.table_.bucket_count_;
      v8 = v6[v7].next_;
      do
      {
        v6[v7] = (boost::unordered::detail::ptr_bucket)v8->next_;
        operator delete(v8);
        --this->kerningMap.table_.size_;
        v8 = v6[v7].next_;
      }
      while ( v8 );
      v6 = this->kerningMap.table_.buckets_;
    }
    operator delete(v6);
    *(_OWORD *)&this->kerningMap.table_.max_load_ = 0;
  }
  v9 = this->glyphMap.table_.buckets_;
  if ( v9 )
  {
    if ( this->glyphMap.table_.size_ )
    {
      v10 = this->glyphMap.table_.bucket_count_;
      v11 = v9[v10].next_;
      do
      {
        v9[v10] = (boost::unordered::detail::ptr_bucket)v11->next_;
        operator delete(v11);
        --this->glyphMap.table_.size_;
        v11 = v9[v10].next_;
      }
      while ( v11 );
      v9 = this->glyphMap.table_.buckets_;
    }
    operator delete(v9);
    *(_OWORD *)&this->glyphMap.table_.max_load_ = 0;
  }
}


// Address: 0x1eabae0 | Name: _ZN3RBX13GlyphProvider11getSizeDataEj
RBX::GlyphProvider::SizeSpecificData *__fastcall RBX::GlyphProvider::getSizeData(
        RBX::GlyphProvider *this,
        unsigned int size)
{
  FT_Face_0 face; // rdi
  size_t bucket_count; // r9
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned int,RBX::GlyphProvider::SizeSpecificData> >,unsigned int,RBX::GlyphProvider::SizeSpecificData,boost::hash<unsigned int>,std::equal_to<unsigned int> > >::value_type *v7; // rax
  float v8; // xmm1_4
  double v9; // xmm0_8
  bool v10; // cc
  double v11; // xmm1_8
  float v12; // xmm1_4
  double v13; // xmm0_8
  double v14; // xmm1_8
  float v15; // xmm1_4
  double v16; // xmm0_8
  double v17; // xmm1_8
  float v20; // [rsp+0h] [rbp-28h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const unsigned int,RBX::GlyphProvider::SizeSpecificData> >,unsigned int,RBX::GlyphProvider::SizeSpecificData,boost::hash<unsigned int>,std::equal_to<unsigned int> > >::key_type k[9]; // [rsp+4h] [rbp-24h] BYREF

  k[0] = size;
  face = this->face;
  if ( !face || !this->library )
    return &this->errorSizeData;
  bucket_count = this->sizeData.table_.bucket_count_;
  if ( this->sizeData.table_.size_ )
  {
    next = this->sizeData.table_.buckets_[size % bucket_count].next_;
    if ( next )
    {
      for ( i = next->next_; i; i = i->next_ )
      {
        if ( i[1].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)size )
        {
          if ( LODWORD(i[2].next_) == size )
            return (RBX::GlyphProvider::SizeSpecificData *)((char *)&i[2].next_ + 4);
        }
        else if ( (size_t)i[1].next_ % bucket_count != size % bucket_count )
        {
          break;
        }
      }
    }
  }
  v20 = (float)(int)(dword_2869028 + size) / (float)face->height;
  v7 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned int const,RBX::GlyphProvider::SizeSpecificData>>,unsigned int,RBX::GlyphProvider::SizeSpecificData,boost::hash<unsigned int>,std::equal_to<unsigned int>>>::operator[](
         &this->sizeData.table_,
         k);
  v7->second.height = 0;
  *(_QWORD *)&v7->second.ascender = 0;
  v8 = (float)this->face->ascender * v20;
  v9 = v8;
  v10 = v8 <= 0.0;
  v11 = 0.5;
  if ( v10 )
    v11 = -0.5;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned int const,RBX::GlyphProvider::SizeSpecificData>>,unsigned int,RBX::GlyphProvider::SizeSpecificData,boost::hash<unsigned int>,std::equal_to<unsigned int>>>::operator[](
    &this->sizeData.table_,
    k)->second.ascender = (int)(v11 + v9);
  v12 = (float)this->face->descender * v20;
  v13 = v12;
  v10 = v12 <= 0.0;
  v14 = 0.5;
  if ( v10 )
    v14 = -0.5;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned int const,RBX::GlyphProvider::SizeSpecificData>>,unsigned int,RBX::GlyphProvider::SizeSpecificData,boost::hash<unsigned int>,std::equal_to<unsigned int>>>::operator[](
    &this->sizeData.table_,
    k)->second.descender = (int)(v14 + v13);
  v15 = v20 * (float)this->face->height;
  v16 = v15;
  v10 = v15 <= 0.0;
  v17 = 0.5;
  if ( v10 )
    v17 = -0.5;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned int const,RBX::GlyphProvider::SizeSpecificData>>,unsigned int,RBX::GlyphProvider::SizeSpecificData,boost::hash<unsigned int>,std::equal_to<unsigned int>>>::operator[](
    &this->sizeData.table_,
    k)->second.height = (int)(v17 + v16);
  return &boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<unsigned int const,RBX::GlyphProvider::SizeSpecificData>>,unsigned int,RBX::GlyphProvider::SizeSpecificData,boost::hash<unsigned int>,std::equal_to<unsigned int>>>::operator[](
            &this->sizeData.table_,
            k)->second;
}


// Address: 0x1eabce0 | Name: _ZN3RBX13GlyphProvider15getGlyphMetricsEjj
const RBX::Typesetter::Glyph *__fastcall RBX::GlyphProvider::getGlyphMetrics(
        RBX::GlyphProvider *this,
        unsigned int character,
        unsigned int size)
{
  FT_FaceRec_ *face; // rdi
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  size_t v9; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<unsigned int,unsigned int>,RBX::Typesetter::Glyph> >,std::pair<unsigned int,unsigned int>,RBX::Typesetter::Glyph,boost::hash<std::pair<unsigned int,unsigned int> >,std::equal_to<std::pair<unsigned int,unsigned int> > > >::value_type *v12; // rax
  FT_Face_0 v14; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<unsigned int,unsigned int>,RBX::Typesetter::Glyph> >,std::pair<unsigned int,unsigned int>,RBX::Typesetter::Glyph,boost::hash<std::pair<unsigned int,unsigned int> >,std::equal_to<std::pair<unsigned int,unsigned int> > > >::value_type *v15; // rax
  _DWORD *glyph; // rcx
  const RBX::Typesetter::Glyph *p_second; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<unsigned int,unsigned int>,RBX::Typesetter::Glyph> >,std::pair<unsigned int,unsigned int>,RBX::Typesetter::Glyph,boost::hash<std::pair<unsigned int,unsigned int> >,std::equal_to<std::pair<unsigned int,unsigned int> > > >::key_type k; // [rsp+8h] [rbp-50h] BYREF
  FT_Size_RequestRec_ req; // [rsp+10h] [rbp-48h] BYREF

  face = this->face;
  if ( !face || !this->library )
    return &this->errorGlyph;
  k.first = character;
  k.second = size;
  if ( this->glyphMap.table_.size_ )
  {
    v7 = 21
       * ((265
         * ((~((character + 2654435769LL)
             ^ (size
              + ((character + 2654435769LL) << 6)
              + (((unsigned __int64)character + 2654435769u) >> 2)
              + 2654435769u))
           + (((character + 2654435769LL)
             ^ (size
              + ((character + 2654435769LL) << 6)
              + (((unsigned __int64)character + 2654435769u) >> 2)
              + 2654435769u)) << 21))
          ^ ((~((character + 2654435769LL)
              ^ (size
               + ((character + 2654435769LL) << 6)
               + (((unsigned __int64)character + 2654435769u) >> 2)
               + 2654435769u))
            + (((character + 2654435769LL)
              ^ (size
               + ((character + 2654435769LL) << 6)
               + (((unsigned __int64)character + 2654435769u) >> 2)
               + 2654435769u)) << 21)) >> 24)))
        ^ ((265
          * ((~((character + 2654435769LL)
              ^ (size
               + ((character + 2654435769LL) << 6)
               + (((unsigned __int64)character + 2654435769u) >> 2)
               + 2654435769u))
            + (((character + 2654435769LL)
              ^ (size
               + ((character + 2654435769LL) << 6)
               + (((unsigned __int64)character + 2654435769u) >> 2)
               + 2654435769u)) << 21))
           ^ ((~((character + 2654435769LL)
               ^ (size
                + ((character + 2654435769LL) << 6)
                + (((unsigned __int64)character + 2654435769u) >> 2)
                + 2654435769u))
             + (((character + 2654435769LL)
               ^ (size
                + ((character + 2654435769LL) << 6)
                + (((unsigned __int64)character + 2654435769u) >> 2)
                + 2654435769u)) << 21)) >> 24))) >> 14));
    v8 = 2147483649u * (v7 ^ (v7 >> 28));
    v9 = v8 & (this->glyphMap.table_.bucket_count_ - 1);
    next = this->glyphMap.table_.buckets_[v9].next_;
    if ( next )
    {
      while ( 1 )
      {
        next = next->next_;
        if ( !next )
          break;
        v11 = next[1].next_;
        if ( v11 == (boost::unordered::detail::ptr_bucket::link_pointer)v8 )
        {
          if ( LODWORD(next[2].next_) == character && HIDWORD(next[2].next_) == size )
            return (const RBX::Typesetter::Glyph *)&next[3];
        }
        else if ( ((this->glyphMap.table_.bucket_count_ - 1) & (unsigned __int64)v11) != v9 )
        {
          break;
        }
      }
    }
  }
  if ( character < 0x7FFFFFFF )
  {
    req.type = FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_REAL_DIM;
    req.width = 0;
    req.height = (dword_2869028 + size) << 6;
    *(_QWORD *)&req.horiResolution = 0;
    if ( !FT_Request_Size(face, &req) && !FT_Load_Glyph(this->face, character, 0) )
    {
      v14 = this->face;
      v15 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<unsigned int,unsigned int> const,RBX::Typesetter::Glyph>>,std::pair<unsigned int,unsigned int>,RBX::Typesetter::Glyph,boost::hash<std::pair<unsigned int,unsigned int>>,std::equal_to<std::pair<unsigned int,unsigned int>>>>::operator[](
              &this->glyphMap.table_,
              &k);
      p_second = &v15->second;
      glyph = v14->glyph;
      v15->second.height = (((unsigned int)((((glyph[14] > 0) << 6) + glyph[14] - 32) >> 31) >> 26)
                          + ((glyph[14] > 0) << 6)
                          + glyph[14]
                          - 32) >> 6;
      v15->second.width = (((unsigned int)((((glyph[12] > 0) << 6) + glyph[12] - 32) >> 31) >> 26)
                         + ((glyph[12] > 0) << 6)
                         + glyph[12]
                         - 32) >> 6;
      v15->second.xadvance = (((unsigned int)((((glyph[32] > 0) << 6) + glyph[32] - 32) >> 31) >> 26)
                            + ((glyph[32] > 0) << 6)
                            + glyph[32]
                            - 32) >> 6;
      v15->second.xoffset = (((unsigned int)((((glyph[16] > 0) << 6) + glyph[16] - 32) >> 31) >> 26)
                           + ((glyph[16] > 0) << 6)
                           + glyph[16]
                           - 32) >> 6;
      v15->second.yoffset = (((unsigned int)((((glyph[18] > 0) << 6) + glyph[18] - 32) >> 31) >> 26)
                           + ((glyph[18] > 0) << 6)
                           + glyph[18]
                           - 32) >> 6;
      return p_second;
    }
    return &this->errorGlyph;
  }
  v12 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<unsigned int,unsigned int> const,RBX::Typesetter::Glyph>>,std::pair<unsigned int,unsigned int>,RBX::Typesetter::Glyph,boost::hash<std::pair<unsigned int,unsigned int>>,std::equal_to<std::pair<unsigned int,unsigned int>>>>::operator[](
          &this->glyphMap.table_,
          &k);
  v12->second.height = size;
  v12->second.width = size;
  v12->second.xadvance = size;
  *(_DWORD *)&v12->second.xoffset = 0;
  return &v12->second;
}


// Address: 0x1eabf80 | Name: _ZN3RBX13GlyphProvider9getHbFontEj
hb_font_t *__fastcall RBX::GlyphProvider::getHbFont(RBX::GlyphProvider *this, unsigned int size)
{
  RBX::Profiler::Token v2; // r14
  uint64_t v3; // r15
  FT_Face_0 face; // rax
  hb_font_t *hbFont; // rbx
  FT_Size_RequestRec_ req; // [rsp+8h] [rbp-40h] BYREF

  if ( !this->hbFont )
    return 0;
  if ( !(_BYTE)byte_2AB5670 && __cxa_guard_acquire(&byte_2AB5670) )
  {
    qword_2AB5668 = RBX::Profiler::getToken("Render", "getHbFont", -1);
    __cxa_guard_release(&byte_2AB5670);
  }
  v2 = qword_2AB5668;
  v3 = RBX::Profiler::enterRegion(qword_2AB5668);
  req.type = FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_REAL_DIM;
  req.width = 0;
  req.height = (dword_2869028 + size) << 6;
  *(_QWORD *)&req.horiResolution = 0;
  FT_Request_Size(this->face, &req);
  face = this->face;
  hb_font_set_scale(
    this->hbFont,
    ((unsigned __int64)face->units_per_EM * face->size->metrics.x_scale + 0x8000) >> 16,
    (face->size->metrics.y_scale * (unsigned __int64)face->units_per_EM + 0x8000) >> 16);
  hbFont = this->hbFont;
  RBX::Profiler::leaveRegion(v2, v3);
  return hbFont;
}


// Address: 0x1ead130 | Name: _GLOBAL__sub_I_Typesetter.cpp
void __cdecl GLOBAL__sub_I_Typesetter_cpp()
{
  qword_2AB55C0 = (__int64)boost::system::generic_category();
  qword_2AB55C8 = (__int64)boost::system::generic_category();
  qword_2AB55D0 = (__int64)boost::system::system_category();
  dword_2AB55D8 = FLog::RegisterInt("FontSizePadding", &dword_2869028, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB55E0.value = 0;
  stru_2AB55E0.name = "DebugShowTextBounds";
  dword_2AB55F0 = FLog::RegisterFlag("DebugShowTextBounds", &stru_2AB55E0, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB55F8.value = 0;
  stru_2AB55F8.name = "IsPasswordTextRendering";
  dword_2AB5608 = FLog::RegisterFlag("IsPasswordTextRendering", &stru_2AB55F8, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB5610.value = 0;
  stru_2AB5610.name = "FixOverZealousTextWrapping";
  dword_2AB5620 = FLog::RegisterFlag("FixOverZealousTextWrapping", &stru_2AB5610, FastVarType::FASTVARTYPE_STATIC);
}


