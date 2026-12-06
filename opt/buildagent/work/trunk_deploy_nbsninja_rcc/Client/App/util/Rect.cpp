// Address: 0x15d2640 | Name: _ZNK3RBX4Rect13positionPointERKN3G3D7Vector2ENS0_8LocationES5_
RBX::Vector2 __fastcall RBX::Rect::positionPoint(
        const RBX::Rect *this,
        const RBX::Vector2 *point,
        RBX::Rect::Location xLocation,
        RBX::Rect::Location yLocation)
{
  __m128 v4; // xmm0
  float v5; // xmm1_4
  __m128 y_low; // xmm1

  if ( xLocation == RIGHT )
  {
    v5 = this->high.x - point->x;
  }
  else
  {
    v4 = 0;
    if ( xLocation != LEFT )
      goto LABEL_6;
    v5 = this->low.x + point->x;
  }
  v4 = 0;
  v4.m128_f32[0] = v5;
LABEL_6:
  if ( yLocation == BOTTOM )
  {
    y_low = (__m128)LODWORD(this->high.y);
    y_low.m128_f32[0] = y_low.m128_f32[0] - point->y;
    goto LABEL_10;
  }
  if ( yLocation == TOP )
  {
    y_low = (__m128)LODWORD(this->low.y);
    y_low.m128_f32[0] = y_low.m128_f32[0] + point->y;
LABEL_10:
    v4.m128_u64[0] = _mm_shuffle_ps(_mm_shuffle_ps(y_low, v4, 0), v4, 226).m128_u64[0];
  }
  return *(RBX::Vector2 *)v4.m128_f32;
}


// Address: 0x15d2740 | Name: _GLOBAL__sub_I_Rect.cpp
void __cdecl GLOBAL__sub_I_Rect_cpp()
{
  qword_2A30B18 = (__int64)boost::system::generic_category();
  qword_2A30B20 = (__int64)boost::system::generic_category();
  qword_2A30B28 = (__int64)boost::system::system_category();
}


