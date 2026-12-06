// Address: 0x1ea5950 | Name: _ZN3RBX10TextLayout8setColorEN3G3D6Color4E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TextLayout::setColor(RBX::TextLayout *this, RBX::Color4 value)
{
  if ( *((float *)this + 37) != value.r
    || *((float *)this + 38) != _mm_shuffle_ps((__m128)value, (__m128)value, 229).m128_f32[0]
    || *((float *)this + 39) != value.b
    || *((float *)this + 40) != _mm_shuffle_ps(*(__m128 *)&value.b, *(__m128 *)&value.b, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 37) = LODWORD(value.r);
    *((_DWORD *)this + 38) = _mm_shuffle_ps((__m128)value, (__m128)value, 77).m128_u32[0];
    *((_DWORD *)this + 39) = LODWORD(value.b);
    *((_DWORD *)this + 40) = _mm_shuffle_ps(*(__m128 *)&value.b, *(__m128 *)&value.b, 77).m128_u32[0];
  }
}


// Address: 0x1ea59d0 | Name: _ZN3RBX10TextLayout10setOutlineEN3G3D6Color4E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TextLayout::setOutline(RBX::TextLayout *this, RBX::Color4 value)
{
  if ( *((float *)this + 41) != value.r
    || *((float *)this + 42) != _mm_shuffle_ps((__m128)value, (__m128)value, 229).m128_f32[0]
    || *((float *)this + 43) != value.b
    || *((float *)this + 44) != _mm_shuffle_ps(*(__m128 *)&value.b, *(__m128 *)&value.b, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 41) = LODWORD(value.r);
    *((_DWORD *)this + 42) = _mm_shuffle_ps((__m128)value, (__m128)value, 77).m128_u32[0];
    *((_DWORD *)this + 43) = LODWORD(value.b);
    *((_DWORD *)this + 44) = _mm_shuffle_ps(*(__m128 *)&value.b, *(__m128 *)&value.b, 77).m128_u32[0];
  }
}


// Address: 0x1f6d900 | Name: _ZN3RBX4Draw14setSelectColorERKN3G3D6Color4E
void __fastcall RBX::Draw::setSelectColor(const G3D::Color4 *Color)
{
  xmmword_2AB7DC0 = (__int128)*Color;
}


// Address: 0x1f6d910 | Name: _ZN3RBX4Draw17setHoverOverColorERKN3G3D6Color4E
void __fastcall RBX::Draw::setHoverOverColor(const G3D::Color4 *color)
{
  stru_2AB7DB0 = *color;
}


// Address: 0x1fb4760 | Name: _ZN3RBX8Graphics12SceneManager13setClearColorERKN3G3D6Color4E
void __fastcall RBX::Graphics::SceneManager::setClearColor(RBX::Graphics::SceneManager *this, const RBX::Color4 *value)
{
  *(RBX::Color4 *)((char *)this + 92) = *value;
}


// Address: 0x20b6c00 | Name: _ZNK3RBX8Graphics9EnvMapPBR22getAvgIrradianceIndoorEv
G3D::Color3 __fastcall RBX::Graphics::EnvMapPBR::getAvgIrradianceIndoor(const RBX::Graphics::EnvMapPBR *this)
{
  G3D::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *((_QWORD *)this + 49);
  result.b = *((float *)this + 100);
  return result;
}


