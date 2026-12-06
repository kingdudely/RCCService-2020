// Address: 0x20bb7c0 | Name: _ZN3RBX8Graphics13GlyphRendererC2ERKN5boost10shared_ptrINS_8FontDataEEEPNS0_12TextureAtlasEj
void __fastcall RBX::Graphics::GlyphRenderer::GlyphRenderer(
        RBX::Graphics::GlyphRenderer *this,
        const boost::shared_ptr<RBX::FontData> *fontData,
        RBX::Graphics::TextureAtlas *textureAtlas,
        unsigned int typesetterIndex)
{
  boost::detail::sp_counted_base *pi; // rax
  const FT_Byte *DataBuffer; // r14
  FT_Long DataSize; // rax
  int value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  this->errorTex = 0;
  this->errorTexRegion = 0;
  *(_OWORD *)&this->library = 0;
  this->typesetterIndex = typesetterIndex;
  this->fontData.px = fontData->px;
  pi = fontData->pn.pi_;
  this->fontData.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  this->valid = 0;
  this->textureAtlas = textureAtlas;
  FT_Init_FreeType(&this->library);
  if ( this->library )
  {
    DataBuffer = (const FT_Byte *)RBX::FontData::getDataBuffer((RBX::FontData *)fontData->px);
    DataSize = RBX::FontData::getDataSize((RBX::FontData *)fontData->px);
    if ( DataBuffer )
    {
      FT_New_Memory_Face(this->library, DataBuffer, DataSize, 0, &this->face);
      if ( this->face )
      {
        value[0] = 38;
        FT_Property_Set(this->library, "truetype", "interpreter-version", value);
        this->valid = 1;
      }
      else if ( byte_2B132B8 )
      {
        FLog::FastLog(byte_2B132B8, "ERROR: Cannot create font face from memory", 0);
      }
    }
    else if ( byte_2B132B8 )
    {
      FLog::FastLog(byte_2B132B8, "ERROR: FontData is empty", 0);
    }
  }
  else if ( byte_2B132B8 )
  {
    FLog::FastLog(byte_2B132B8, "ERROR: Cannot init free type library", 0);
  }
}


// Address: 0x20bb950 | Name: _ZN3RBX8Graphics13GlyphRendererD2Ev
void __fastcall RBX::Graphics::GlyphRenderer::~GlyphRenderer(RBX::Graphics::GlyphRenderer *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  FT_Done_Face(this->face);
  FT_Done_FreeType(this->library);
  pi = this->fontData.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->errorTex.pn.pi_;
  if ( v2 && !_InterlockedSub(&v2->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
    if ( !_InterlockedSub(&v2->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
  }
}


// Address: 0x20bba00 | Name: _ZNK3RBX8Graphics13GlyphRenderer10getTextureEv
const boost::shared_ptr<RBX::Graphics::Texture>_0 *__fastcall RBX::Graphics::GlyphRenderer::getTexture(
        const RBX::Graphics::GlyphRenderer *this)
{
  RBX::Graphics::TextureAtlas *textureAtlas; // rax
  const boost::shared_ptr<RBX::Graphics::Texture>_0 *v2; // rdi

  textureAtlas = this->textureAtlas;
  if ( !textureAtlas )
    return &this->errorTex;
  v2 = (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)*((_QWORD *)textureAtlas + 11);
  if ( !v2 )
    return (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&xmmword_2AB8328;
  return v2;
}


// Address: 0x20bba30 | Name: _ZN3RBX8Graphics13GlyphRenderer10getAtlasIdEjj
uint64_t __fastcall RBX::Graphics::GlyphRenderer::getAtlasId(
        RBX::Graphics::GlyphRenderer *this,
        unsigned int character,
        unsigned int size)
{
  return 0xFFFFFFFFLL * this->typesetterIndex + 1114111 * size + (unsigned __int64)character;
}


// Address: 0x20bba50 | Name: _ZN3RBX8Graphics13GlyphRenderer14setGlyphToSlotEjj
bool __fastcall RBX::Graphics::GlyphRenderer::setGlyphToSlot(
        RBX::Graphics::GlyphRenderer *this,
        unsigned int glyph_index,
        unsigned int size)
{
  FT_Size_RequestRec_ req; // [rsp+8h] [rbp-30h] BYREF

  req.type = FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_REAL_DIM;
  req.width = 0;
  req.height = (dword_2869028 + size) << 6;
  *(_QWORD *)&req.horiResolution = 0;
  return !FT_Request_Size(this->face, &req) && FT_Load_Glyph(this->face, glyph_index, 0) == 0;
}


// Address: 0x20bbac0 | Name: _ZNK3RBX8Graphics13GlyphRenderer10regionToUVERKNS0_13TextureRegionE
RBX::Rect2D __fastcall RBX::Graphics::GlyphRenderer::regionToUV(
        const RBX::Graphics::GlyphRenderer *this,
        const RBX::Graphics::TextureRegion *textureRegion)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm6
  RBX::Graphics::TextureAtlas *textureAtlas; // rax
  boost::shared_ptr<RBX::Graphics::Texture>_0 *p_errorTex; // rdi
  _DWORD *px; // rax
  volatile signed __int32 *pi; // rbx
  signed int x; // r13d
  signed int y; // r12d
  signed int v10; // r15d
  int v11; // r14d
  int v12; // ebp
  int v13; // eax
  float v14; // xmm2_4
  float v15; // xmm4_4
  __m128 v16; // xmm0
  __m128 v17; // xmm3
  int v19; // [rsp+0h] [rbp-38h]
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  textureAtlas = this->textureAtlas;
  if ( textureAtlas )
  {
    p_errorTex = (boost::shared_ptr<RBX::Graphics::Texture>_0 *)*((_QWORD *)textureAtlas + 11);
    if ( !p_errorTex )
      p_errorTex = (boost::shared_ptr<RBX::Graphics::Texture>_0 *)&xmmword_2AB8328;
  }
  else
  {
    p_errorTex = &this->errorTex;
  }
  px = p_errorTex->px;
  pi = (volatile signed __int32 *)p_errorTex->pn.pi_;
  if ( pi )
    _InterlockedAdd(pi + 2, 1u);
  x = textureRegion->x;
  y = textureRegion->y;
  v10 = textureRegion->x + textureRegion->width;
  v11 = y + textureRegion->height;
  v12 = px[16];
  v13 = px[17];
  if ( pi )
  {
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      v19 = v13;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      v13 = v19;
      if ( !_InterlockedSub(pi + 3, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
        v13 = v19;
      }
    }
  }
  v14 = (float)((float)x + -1.0) / (float)v12;
  v15 = (float)((float)y + -1.0) / (float)v13;
  v2.m128_f32[0] = (float)((float)v10 + 1.0) / (float)v12;
  v3.m128_f32[0] = (float)((float)v11 + 1.0) / (float)v13;
  v16 = v2;
  v16.m128_f32[0] = fminf(v2.m128_f32[0], v14);
  v17 = v3;
  v17.m128_f32[0] = fminf(v3.m128_f32[0], v15);
  result.min = (G3D::Vector2)_mm_unpacklo_ps(v16, v17).m128_u64[0];
  v2.m128_f32[0] = fmaxf(v2.m128_f32[0], v14);
  v3.m128_f32[0] = fmaxf(v3.m128_f32[0], v15);
  v2.m128_u64[0] = _mm_unpacklo_ps(v2, v3).m128_u64[0];
  result.max = *(G3D::Vector2 *)v2.m128_f32;
  return result;
}


// Address: 0x20bbbd0 | Name: _ZN3RBX8Graphics13GlyphRenderer11getGlyphUVsEjjss
RBX::Rect2D __fastcall RBX::Graphics::GlyphRenderer::getGlyphUVs(
        RBX::Graphics::GlyphRenderer *this,
        unsigned int character,
        unsigned int size,
        short glyphWidth,
        short glyphHeight)
{
  RBX::Graphics::TextureAtlas *textureAtlas; // rdi
  RBX::Rect2D v12; // kr00_16
  RBX::Graphics::TextureAtlas *v13; // rax
  signed int v14; // ecx
  FT_GlyphSlot glyph; // rdi
  RBX::Graphics::TextureAtlas *v16; // rax
  __int16 rows; // cx
  RBX::Graphics::TextureRegion *textureRegion; // [rsp+0h] [rbp-58h] BYREF
  uint64_t id; // [rsp+8h] [rbp-50h] BYREF
  FT_Size_RequestRec_ req; // [rsp+10h] [rbp-48h] BYREF
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  if ( this->face )
  {
    if ( this->library )
    {
      textureAtlas = this->textureAtlas;
      if ( textureAtlas )
      {
        id = 0xFFFFFFFFLL * this->typesetterIndex + 1114111 * size + (unsigned __int64)character;
        if ( RBX::Graphics::TextureAtlas::getRegion(
               textureAtlas,
               &id,
               (const RBX::Graphics::TextureRegion **)&textureRegion) )
        {
LABEL_5:
          v12 = RBX::Graphics::GlyphRenderer::regionToUV(this, textureRegion);
          result.max = v12.max;
          result.min = v12.min;
          return result;
        }
        v13 = this->textureAtlas;
        v14 = *((__int16 *)v13 + 81);
        if ( v14 > (int)size && (__int16)v14 > glyphHeight && *((__int16 *)v13 + 80) > glyphWidth )
        {
          req.type = FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_REAL_DIM;
          req.width = 0;
          req.height = (dword_2869028 + size) << 6;
          *(_QWORD *)&req.horiResolution = 0;
          if ( !FT_Request_Size(this->face, &req) && !FT_Load_Glyph(this->face, character, 0) )
          {
            glyph = this->face->glyph;
            if ( glyph->format != FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP )
            {
              if ( FT_Render_Glyph(glyph, FT_Render_Mode_::FT_RENDER_MODE_NORMAL) )
                goto LABEL_11;
              glyph = this->face->glyph;
            }
            v16 = this->textureAtlas;
            rows = glyph->bitmap.rows;
            LOWORD(req.type) = glyph->bitmap.width;
            HIWORD(req.type) = rows;
            if ( RBX::Graphics::TextureAtlas::insert(
                   v16,
                   &id,
                   (const RBX::Vector2int16 *)&req,
                   glyph->bitmap.pitch,
                   glyph->bitmap.buffer,
                   (const RBX::Graphics::TextureRegion **)&textureRegion) )
            {
              goto LABEL_5;
            }
          }
        }
      }
    }
  }
LABEL_11:
  result.min = this->errorTexRegion.min;
  result.max = this->errorTexRegion.max;
  return result;
}


// Address: 0x20bbd90 | Name: _GLOBAL__sub_I_GlyphRenderer.cpp
void __cdecl GLOBAL__sub_I_GlyphRenderer_cpp()
{
  qword_2AD5528 = (__int64)boost::system::generic_category();
  qword_2AD5530 = (__int64)boost::system::generic_category();
  qword_2AD5538 = (__int64)boost::system::system_category();
}


