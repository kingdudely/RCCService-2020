// Address: 0x1753110 | Name: _ZNK3RBX9GuiBase2d9getRect2DEv
RBX::Rect2D __fastcall RBX::GuiBase2d::getRect2D(const RBX::GuiBase2d *this)
{
  __m128 absolutePosition; // xmm2
  __m128 v2; // xmm1
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  absolutePosition = (__m128)(unsigned __int64)this->absolutePosition;
  v2 = _mm_add_ps((__m128)(unsigned __int64)this->absoluteSize, absolutePosition);
  result.min = (G3D::Vector2)_mm_min_ps(v2, absolutePosition).m128_u64[0];
  result.max = (G3D::Vector2)_mm_max_ps(v2, absolutePosition).m128_u64[0];
  return result;
}


// Address: 0x17548c0 | Name: _ZNK3RBX9GuiBase2d14calculateInsetERKN3G3D7Vector2ES4_
RBX::Rect2D __fastcall RBX::GuiBase2d::calculateInset(
        const RBX::GuiBase2d *this,
        const RBX::Vector2 *absoluteSize,
        const RBX::Vector2 *parentSize)
{
  __m128 v3; // xmm1
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  v3 = _mm_add_ps((__m128)*(_QWORD *)absoluteSize, (__m128)0LL);
  result.min = (G3D::Vector2)_mm_min_ps(v3, (__m128)0LL).m128_u64[0];
  result.max = (G3D::Vector2)_mm_max_ps(v3, (__m128)0LL).m128_u64[0];
  return result;
}


// Address: 0x17548e0 | Name: _ZNK3RBX9GuiBase2d9isVisibleERKN3G3D6Rect2DE
bool __fastcall RBX::GuiBase2d::isVisible(const RBX::GuiBase2d *this, const RBX::Rect2D *rect)
{
  float x; // xmm1_4
  float v3; // xmm0_4
  float y; // xmm3_4
  float v5; // xmm2_4

  x = this->absolutePosition.x;
  v3 = this->absoluteSize.x + x;
  if ( fmaxf(v3, x) <= rect->min.x )
    return 0;
  y = this->absolutePosition.y;
  v5 = this->absoluteSize.y + y;
  if ( fmaxf(v5, y) <= rect->min.y )
    return 0;
  if ( rect->max.x <= fminf(v3, x) )
    return 0;
  return rect->max.y > fminf(v5, y);
}


// Address: 0x1754990 | Name: _ZThn128_NK3RBX9GuiBase2d9isVisibleERKN3G3D6Rect2DE
void __fastcall `non-virtual thunk to'RBX::GuiBase2d::isVisible(const RBX::GuiBase2d *this, const RBX::Rect2D *rect)
{
  ;
}


// Address: 0x1787e30 | Name: _ZNK3RBX9GuiObject18calculateClipInsetERKN3G3D7Vector2E
RBX::Rect2D __fastcall RBX::GuiObject::calculateClipInset(const RBX::GuiObject *this, const RBX::Vector2 *absoluteSize)
{
  __m128 v2; // xmm1
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  v2 = _mm_add_ps((__m128)*(_QWORD *)absoluteSize, (__m128)0LL);
  result.min = (G3D::Vector2)_mm_min_ps(v2, (__m128)0LL).m128_u64[0];
  result.max = (G3D::Vector2)_mm_max_ps(v2, (__m128)0LL).m128_u64[0];
  return result;
}


// Address: 0x17a4900 | Name: _ZNK3RBX9GuiButton14calculateInsetERKN3G3D7Vector2ES4_
RBX::Rect2D __fastcall RBX::GuiButton::calculateInset(
        const RBX::GuiButton *this,
        const RBX::Vector2 *absoluteSize,
        const RBX::Vector2 *parentSize)
{
  __m128 v3; // xmm1
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  RBX::GuiButton::Style style; // eax
  __m128 v7; // xmm1
  float v8; // xmm2_4
  __m128 v9; // xmm4
  __m128 v10; // xmm2
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  v3 = _mm_add_ps((__m128)*(_QWORD *)absoluteSize, (__m128)0LL);
  v4 = _mm_min_ps(v3, (__m128)0LL);
  v5 = _mm_max_ps(v3, (__m128)0LL);
  style = this->style;
  if ( (unsigned int)(style - 3) < 3 )
  {
    v7 = _mm_sub_ps(v5, v4);
    v8 = 26.0;
LABEL_5:
    v9 = _mm_shuffle_ps(v7, v7, 229);
    v9.m128_f32[0] = fminf(v9.m128_f32[0] / v8, fminf(v7.m128_f32[0] / v8, 1.0)) * 12.0;
    v10 = _mm_add_ps(_mm_shuffle_ps(v9, v9, 224), v4);
    v9.m128_f32[0] = v9.m128_f32[0] + v9.m128_f32[0];
    v5 = _mm_add_ps(_mm_sub_ps(v7, _mm_shuffle_ps(v9, v9, 224)), v10);
    v4.m128_u64[0] = _mm_min_ps(v5, v10).m128_u64[0];
    v5.m128_u64[0] = _mm_max_ps(v5, v10).m128_u64[0];
    goto LABEL_6;
  }
  if ( (unsigned int)(style - 1) <= 1 )
  {
    v7 = _mm_sub_ps(v5, v4);
    v8 = 36.0;
    goto LABEL_5;
  }
LABEL_6:
  result.min = *(G3D::Vector2 *)v4.m128_f32;
  result.max = *(G3D::Vector2 *)v5.m128_f32;
  return result;
}


// Address: 0x17a6f30 | Name: _ZN3RBX31GuiImageMixin_VerifySliceCenterERN3G3D6Rect2DERNS0_7Vector2ES4_NSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::GuiImageMixin_VerifySliceCenter(
        unsigned __int64 *a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        __int64 a4)
{
  __m128 v4; // xmm1
  __m128 v5; // xmm7
  __m128 v6; // xmm4
  float v7; // xmm5_4
  float v8; // xmm6_4
  float v9; // xmm7_4
  __m128 v10; // xmm3
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  float v13; // xmm2_4
  float v14; // xmm3_4
  __m128 v15; // xmm0
  double v16; // xmm0_8
  double v17; // xmm1_8
  double v18; // xmm2_8
  double v19; // xmm3_8
  double v20; // xmm4_8
  double v21; // xmm5_8
  double v22; // xmm6_8
  double v23; // xmm7_8
  const char *v24; // rcx
  __m128 v25; // [rsp+0h] [rbp-18h]

  v4 = (__m128)*a2;
  v5 = _mm_add_ps((__m128)*a3, v4);
  v6 = _mm_min_ps(v5, v4);
  LODWORD(v7) = _mm_shuffle_ps(v6, v6, 229).m128_u32[0];
  v8 = fmaxf(v5.m128_f32[0], v4.m128_f32[0]);
  v9 = fmaxf(_mm_shuffle_ps(v5, v5, 229).m128_f32[0], *(float *)_mm_shuffle_epi32((__m128i)v4, 229).m128i_i32);
  if ( v9 != 0.0 || v8 != 0.0 || v6.m128_f32[0] != 0.0 || v7 != 0.0 )
  {
    v10 = _mm_add_ps((__m128)*a1, v4);
    v11 = _mm_add_ps((__m128)a1[1], v4);
    v12 = _mm_min_ps(v10, v11);
    v13 = fmaxf(v10.m128_f32[0], v11.m128_f32[0]);
    v14 = fmaxf(_mm_shuffle_ps(v10, v10, 229).m128_f32[0], _mm_shuffle_ps(v11, v11, 229).m128_f32[0]);
    v15 = _mm_cmpnle_ps(v6, v12);
    v25 = _mm_shuffle_ps(v15, v15, 212);
    if ( v9 < v14 || v8 < v13 || (v25.m128_i8[0] & 1) != 0 || (v25.m128_i8[8] & 1) != 0 )
    {
      v16 = v12.m128_f32[0];
      v17 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0];
      v18 = v13;
      v19 = v14;
      v20 = v6.m128_f32[0];
      v21 = v7;
      v22 = v8;
      v23 = v9;
      if ( (*(_BYTE *)a4 & 1) != 0 )
        v24 = *(const char **)(a4 + 16);
      else
        v24 = (const char *)(a4 + 1);
      RBX::StandardOut::printf(
        MESSAGE_WARNING,
        "SliceCenter ((%f,%f), (%f,%f)) is outside the bounds of imageOffset ((%f,%f), (%f,%f)) for GuiImage[%s]",
        v16,
        v17,
        v18,
        v19,
        v20,
        v21,
        v22,
        v23,
        v24);
    }
  }
}


// Address: 0x19aa660 | Name: _ZN3RBX19getClosestGuiPointsERKN3G3D6Rect2DES3_RNS0_7Vector2ES5_
bool __fastcall RBX::getClosestGuiPoints(
        const RBX::Rect2D *selectedRect,
        const RBX::Rect2D *guiObjectRect,
        RBX::Vector2 *selectedPoint,
        RBX::Vector2 *objectPoint)
{
  __m128 y_low; // xmm0
  float y; // xmm1_4
  __m128 v6; // xmm3
  float v7; // xmm2_4
  __m128 v8; // xmm1
  __m128 v9; // xmm1
  __m128 v10; // xmm2
  __m128 v11; // xmm2
  float v12; // xmm3_4
  __m128 v13; // xmm1
  __m128 v14; // xmm1
  __m128 x_low; // xmm0
  float x; // xmm1_4
  __m128 v17; // xmm2
  float v18; // xmm3_4
  __m128 v19; // xmm1
  __m128 v20; // xmm1
  bool result; // al
  __m128 v22; // xmm2
  float v23; // xmm3_4
  __m128 v24; // xmm1
  __m128 v25; // xmm1

  if ( guiObjectRect->max.x >= selectedRect->min.x
    && guiObjectRect->max.y >= selectedRect->min.y
    && selectedRect->max.x >= guiObjectRect->min.x
    && selectedRect->max.y >= guiObjectRect->min.y )
  {
    return 0;
  }
  y_low = (__m128)LODWORD(selectedPoint->y);
  y = objectPoint->y;
  if ( y <= y_low.m128_f32[0] )
  {
    if ( y_low.m128_f32[0] > y )
    {
      v11 = (__m128)LODWORD(guiObjectRect->max.y);
      v11.m128_f32[0] = (float)((float)(v11.m128_f32[0] - guiObjectRect->min.y) * 0.5) + y;
      v12 = (float)(selectedRect->max.y - selectedRect->min.y) * 0.5;
      if ( v11.m128_f32[0] >= (float)(y_low.m128_f32[0] - v12) )
      {
        LODWORD(objectPoint->y) = v11.m128_i32[0];
      }
      else
      {
        y_low.m128_f32[0] = (float)(y_low.m128_f32[0] + y) * 0.5;
        v13 = _mm_cmple_ss(y_low, v11);
        LODWORD(objectPoint->y) = _mm_andnot_ps(v13, v11).m128_u32[0] | v13.m128_i32[0] & y_low.m128_i32[0];
        v14 = (__m128)LODWORD(selectedPoint->y);
        v14.m128_f32[0] = v14.m128_f32[0] - v12;
        v11 = _mm_cmple_ss(v14, y_low);
        v11.m128_i32[0] = _mm_andnot_ps(v11, v14).m128_u32[0] | y_low.m128_i32[0] & v11.m128_i32[0];
      }
      LODWORD(selectedPoint->y) = v11.m128_i32[0];
    }
  }
  else
  {
    v6 = (__m128)LODWORD(selectedRect->max.y);
    v6.m128_f32[0] = (float)((float)(v6.m128_f32[0] - selectedRect->min.y) * 0.5) + y_low.m128_f32[0];
    v7 = (float)(guiObjectRect->max.y - guiObjectRect->min.y) * 0.5;
    if ( v6.m128_f32[0] >= (float)(y - v7) )
    {
      LODWORD(selectedPoint->y) = v6.m128_i32[0];
      LODWORD(objectPoint->y) = v6.m128_i32[0];
    }
    else
    {
      y_low.m128_f32[0] = (float)(y_low.m128_f32[0] + y) * 0.5;
      v8 = _mm_cmple_ss(y_low, v6);
      LODWORD(selectedPoint->y) = _mm_andnot_ps(v8, v6).m128_u32[0] | v8.m128_i32[0] & y_low.m128_i32[0];
      v9 = (__m128)LODWORD(objectPoint->y);
      v9.m128_f32[0] = v9.m128_f32[0] - v7;
      v10 = _mm_cmple_ss(v9, y_low);
      LODWORD(objectPoint->y) = _mm_andnot_ps(v10, v9).m128_u32[0] | y_low.m128_i32[0] & v10.m128_i32[0];
    }
  }
  x_low = (__m128)LODWORD(selectedPoint->x);
  x = objectPoint->x;
  if ( objectPoint->x <= x_low.m128_f32[0] )
  {
    result = 1;
    if ( x_low.m128_f32[0] > x )
    {
      v22 = (__m128)LODWORD(guiObjectRect->max.x);
      v22.m128_f32[0] = (float)((float)(v22.m128_f32[0] - guiObjectRect->min.x) * 0.5) + x;
      v23 = (float)(selectedRect->max.x - selectedRect->min.x) * 0.5;
      if ( v22.m128_f32[0] >= (float)(x_low.m128_f32[0] - v23) )
      {
        LODWORD(objectPoint->x) = v22.m128_i32[0];
      }
      else
      {
        x_low.m128_f32[0] = (float)(x_low.m128_f32[0] + x) * 0.5;
        v24 = _mm_cmple_ss(x_low, v22);
        LODWORD(objectPoint->x) = _mm_andnot_ps(v24, v22).m128_u32[0] | v24.m128_i32[0] & x_low.m128_i32[0];
        v25 = (__m128)LODWORD(selectedPoint->x);
        v25.m128_f32[0] = v25.m128_f32[0] - v23;
        v22 = _mm_cmple_ss(v25, x_low);
        v22.m128_i32[0] = _mm_andnot_ps(v22, v25).m128_u32[0] | x_low.m128_i32[0] & v22.m128_i32[0];
      }
      LODWORD(selectedPoint->x) = v22.m128_i32[0];
    }
  }
  else
  {
    v17 = (__m128)LODWORD(selectedRect->max.x);
    v17.m128_f32[0] = (float)((float)(v17.m128_f32[0] - selectedRect->min.x) * 0.5) + x_low.m128_f32[0];
    v18 = (float)(guiObjectRect->max.x - guiObjectRect->min.x) * 0.5;
    if ( v17.m128_f32[0] >= (float)(x - v18) )
    {
      LODWORD(selectedPoint->x) = v17.m128_i32[0];
    }
    else
    {
      x_low.m128_f32[0] = (float)(x_low.m128_f32[0] + x) * 0.5;
      v19 = _mm_cmple_ss(x_low, v17);
      LODWORD(selectedPoint->x) = _mm_andnot_ps(v19, v17).m128_u32[0] | v19.m128_i32[0] & x_low.m128_i32[0];
      v20 = (__m128)LODWORD(objectPoint->x);
      v20.m128_f32[0] = v20.m128_f32[0] - v18;
      v17 = _mm_cmple_ss(v20, x_low);
      v17.m128_i32[0] = _mm_andnot_ps(v17, v20).m128_u32[0] | x_low.m128_i32[0] & v17.m128_i32[0];
    }
    LODWORD(objectPoint->x) = v17.m128_i32[0];
    return 1;
  }
  return result;
}


// Address: 0x2119190 | Name: _ZN3G3D7Matrix420orthogonalProjectionERKNS_6Rect2DEfff
G3D::Matrix4 *__fastcall G3D::Matrix4::orthogonalProjection(
        G3D::Matrix4 *this,
        const G3D::Rect2D *a2,
        float a3,
        float a4,
        float a5)
{
  float y; // xmm3_4
  float v6; // xmm7_4
  float v7; // xmm6_4
  float v8; // xmm4_4
  float v9; // xmm3_4

  y = a2->max.y;
  v6 = a2->max.x - a2->min.x;
  v7 = a2->min.y - y;
  v8 = (float)-(float)(a2->min.x + a2->max.x) / v6;
  v9 = (float)((float)-(float)(y + a2->min.y) / v7) * a5;
  this->elt[0][0] = 2.0 / v6;
  *(_QWORD *)&this->elt[0][1] = 0;
  this->elt[0][3] = v8;
  this->elt[1][0] = 0.0;
  this->elt[1][1] = (float)(2.0 / v7) * a5;
  this->elt[1][2] = 0.0;
  this->elt[1][3] = v9;
  *(_QWORD *)&this->elt[2][0] = 0;
  this->elt[2][2] = -2.0 / (float)(a4 - a3);
  this->elt[2][3] = (float)-(float)(a3 + a4) / (float)(a4 - a3);
  *(_OWORD *)&this->elt[3][0] = xmmword_3EA480;
  return this;
}


