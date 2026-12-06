// Address: 0x1f76b60 | Name: _ZN3RBX5Adorn9roundRectERKN3G3D6Rect2DE
RBX::Rect2D __fastcall RBX::Adorn::roundRect(const RBX::Rect2D *rect)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  __m128 v3; // xmm4
  __m128 v4; // xmm2
  float v5; // xmm0_4
  __m128 v6; // xmm3
  RBX::Vector2 max; // [rsp+0h] [rbp-28h] BYREF
  RBX::Vector2 vectorToClamp; // [rsp+8h] [rbp-20h] BYREF
  __m128 v11; // [rsp+10h] [rbp-18h]
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  vectorToClamp = rect->min;
  *(RBX::Vector2 *)v1.m128_f32 = RBX::GuiBase2d::RoundToScreenScale(&vectorToClamp);
  v11 = v1;
  max = rect->max;
  *(RBX::Vector2 *)v1.m128_f32 = RBX::GuiBase2d::RoundToScreenScale(&max);
  v2 = v11;
  v3 = v11;
  v3.m128_f32[0] = fminf(v11.m128_f32[0], v1.m128_f32[0]);
  v4 = _mm_shuffle_ps(v11, v11, 229);
  v2.m128_f32[0] = fmaxf(v11.m128_f32[0], v1.m128_f32[0]);
  LODWORD(v5) = _mm_shuffle_ps(v1, v1, 229).m128_u32[0];
  v6 = v4;
  v6.m128_f32[0] = fminf(v4.m128_f32[0], v5);
  v4.m128_f32[0] = fmaxf(v4.m128_f32[0], v5);
  result.max = (G3D::Vector2)_mm_unpacklo_ps(v2, v4).m128_u64[0];
  result.min = (G3D::Vector2)_mm_unpacklo_ps(v3, v6).m128_u64[0];
  return result;
}


// Address: 0x1f76bd0 | Name: _ZN3RBX5Adorn20beginRecordingGfxGuiERKN5boost10shared_ptrINS_6GfxGuiEEE
void __fastcall RBX::Adorn::beginRecordingGfxGui(RBX::Adorn *this, const boost::shared_ptr<RBX::GfxGui>_0 *gui)
{
  boost::shared_ptr<RBX::GfxGui>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v4; // r14

  RBX::GfxGui::listenForCleanup((RBX::GfxGui *)gui->px, this);
  RBX::GfxGui::beginRecording((RBX::GfxGui *)gui->px);
  px = gui->px;
  pi = gui->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *((_QWORD *)this + 4) = px;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = pi;
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1f76c40 | Name: _ZN3RBX5Adorn21finishRecordingGfxGuiEv
void __fastcall RBX::Adorn::finishRecordingGfxGui(RBX::Adorn *this)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  *((_OWORD *)this + 2) = 0;
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x1f76cc0 | Name: _ZN3RBX5Adorn21useFontSmoothScallingEv
bool __fastcall RBX::Adorn::useFontSmoothScalling(RBX::Adorn *this)
{
  return *((_BYTE *)this + 25);
}


// Address: 0x1f76cd0 | Name: _ZN3RBX5Adorn13outlineRect2dERKN3G3D6Rect2DEfRKNS1_6Color4E
void __fastcall RBX::Adorn::outlineRect2d(
        RBX::Adorn *this,
        const RBX::Rect2D *rect,
        __m128 thick,
        const RBX::Color4 *color)
{
  __m128 v5; // xmm3
  __m128 v6; // xmm1
  __m128 v7; // xmm2
  __m128 v8; // xmm4
  float v9; // xmm0_4
  __m128 v10; // xmm3
  float v11; // [rsp+Ch] [rbp-5Ch]
  RBX::Rotation2D vectorToClamp; // [rsp+10h] [rbp-58h] BYREF
  RBX::Vector2 v13[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128 v14; // [rsp+40h] [rbp-28h]

  v11 = thick.m128_f32[0];
  *(G3D::Vector2 *)&vectorToClamp.angle.value = rect->min;
  *(RBX::Vector2 *)thick.m128_f32 = RBX::GuiBase2d::RoundToScreenScale((const RBX::Vector2 *)&vectorToClamp);
  v14 = thick;
  v13[0] = rect->max;
  *(RBX::Vector2 *)thick.m128_f32 = RBX::GuiBase2d::RoundToScreenScale(v13);
  v5 = v14;
  v6 = v14;
  v6.m128_f32[0] = fminf(v14.m128_f32[0], thick.m128_f32[0]);
  v7 = _mm_shuffle_ps(v14, v14, 229);
  v5.m128_f32[0] = fmaxf(v14.m128_f32[0], thick.m128_f32[0]);
  v8 = v5;
  LODWORD(v9) = _mm_shuffle_ps(thick, thick, 229).m128_u32[0];
  v10 = v7;
  v10.m128_f32[0] = fminf(v7.m128_f32[0], v9);
  v7.m128_f32[0] = fmaxf(v7.m128_f32[0], v9);
  *(__m128 *)&v13[0].x = _mm_movelh_ps(_mm_unpacklo_ps(v6, v10), _mm_unpacklo_ps(v8, v7));
  *(_OWORD *)&vectorToClamp.angle.value = xmmword_3E4990;
  vectorToClamp.center.y = 0.0;
  RBX::outlineRect2dImpl<RBX::Rotation2D>(this, (const RBX::Rect2D *)v13, v11, color, &vectorToClamp);
}


// Address: 0x1f76d90 | Name: _ZN3RBXL17outlineRect2dImplINS_10Rotation2DEEEvPNS_5AdornERKN3G3D6Rect2DEfRKNS4_6Color4ERKT_
void __fastcall RBX::outlineRect2dImpl<RBX::Rotation2D>(
        RBX::Adorn *adorn,
        const RBX::Rect2D *rect,
        __m128 thick,
        const RBX::Color4 *color,
        const RBX::Rotation2D *modifier)
{
  __m128 x_low; // xmm6
  float y; // xmm1_4
  float v10; // xmm2_4
  float v11; // xmm1_4
  __m128 y_low; // xmm3
  __m128 v13; // xmm4
  __m128 v14; // xmm5
  RBX::GfxGui *v15; // rdi
  float v16; // xmm0_4
  float x; // xmm1_4
  __m128 v18; // xmm2
  __m128 v19; // xmm3
  __m128 v20; // xmm4
  __m128 v21; // xmm5
  RBX::GfxGui *v22; // rdi
  __m128 v23; // xmm1
  float v24; // xmm2_4
  __m128 v25; // xmm3
  __m128 v26; // xmm4
  __m128 v27; // xmm5
  RBX::GfxGui *v28; // rdi
  __m128 v29; // xmm1
  __m128 v30; // xmm5
  float v31; // xmm0_4
  float v32; // xmm2_4
  __m128 v33; // xmm3
  __m128 v34; // xmm4
  RBX::GfxGui *v35; // rdi
  RBX::Vector2 texbr; // [rsp+10h] [rbp-58h] BYREF
  RBX::Vector2 texul; // [rsp+18h] [rbp-50h] BYREF
  RBX::Rect2D clippingRect; // [rsp+20h] [rbp-48h] BYREF
  __m128 v39; // [rsp+30h] [rbp-38h]

  x_low = (__m128)LODWORD(rect->min.x);
  y = rect->min.y;
  v10 = rect->min.x - thick.m128_f32[0];
  v39 = thick;
  v11 = y - thick.m128_f32[0];
  y_low = (__m128)LODWORD(rect->max.y);
  v13 = x_low;
  v13.m128_f32[0] = fminf(x_low.m128_f32[0], v10);
  v14 = y_low;
  v14.m128_f32[0] = fminf(y_low.m128_f32[0], v11);
  x_low.m128_f32[0] = fmaxf(x_low.m128_f32[0], v10);
  y_low.m128_f32[0] = fmaxf(y_low.m128_f32[0], v11);
  clippingRect = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v13, v14), _mm_unpacklo_ps(x_low, y_low));
  texul = 0;
  texbr = (RBX::Vector2)0x3F8000003F800000LL;
  v15 = (RBX::GfxGui *)*((_QWORD *)adorn + 4);
  if ( v15 )
    RBX::GfxGui::rect2d(v15, &clippingRect, &clippingRect, &texul, &texbr, color, modifier);
  else
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Rect2D *, RBX::Rect2D *, RBX::Vector2 *, RBX::Vector2 *, const RBX::Color4 *, const RBX::Rotation2D *))(*(_QWORD *)adorn + 144LL))(
      adorn,
      &clippingRect,
      &clippingRect,
      &texul,
      &texbr,
      color,
      modifier);
  v16 = rect->min.y;
  x = rect->max.x;
  v18 = (__m128)LODWORD(x);
  v18.m128_f32[0] = x + v39.m128_f32[0];
  v19 = (__m128)LODWORD(rect->max.y);
  v19.m128_f32[0] = v19.m128_f32[0] + v39.m128_f32[0];
  v20 = v18;
  v20.m128_f32[0] = fminf(x + v39.m128_f32[0], x);
  v21 = v19;
  v21.m128_f32[0] = fminf(v19.m128_f32[0], v16);
  v18.m128_f32[0] = fmaxf(x + v39.m128_f32[0], x);
  v19.m128_f32[0] = fmaxf(v19.m128_f32[0], v16);
  clippingRect = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v20, v21), _mm_unpacklo_ps(v18, v19));
  texul = 0;
  texbr = (RBX::Vector2)0x3F8000003F800000LL;
  v22 = (RBX::GfxGui *)*((_QWORD *)adorn + 4);
  if ( v22 )
    RBX::GfxGui::rect2d(v22, &clippingRect, &clippingRect, &texul, &texbr, color, modifier);
  else
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Rect2D *, RBX::Rect2D *, RBX::Vector2 *, RBX::Vector2 *, const RBX::Color4 *, const RBX::Rotation2D *))(*(_QWORD *)adorn + 144LL))(
      adorn,
      &clippingRect,
      &clippingRect,
      &texul,
      &texbr,
      color,
      modifier);
  v23 = (__m128)LODWORD(rect->min.y);
  v24 = rect->min.y - v39.m128_f32[0];
  v25 = (__m128)LODWORD(rect->max.x);
  v25.m128_f32[0] = v25.m128_f32[0] + v39.m128_f32[0];
  v26 = v25;
  v26.m128_f32[0] = fminf(v25.m128_f32[0], rect->min.x);
  v27 = v23;
  v27.m128_f32[0] = fminf(v23.m128_f32[0], v24);
  v25.m128_f32[0] = fmaxf(v25.m128_f32[0], rect->min.x);
  v23.m128_f32[0] = fmaxf(v23.m128_f32[0], v24);
  clippingRect = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v26, v27), _mm_unpacklo_ps(v25, v23));
  texul = 0;
  texbr = (RBX::Vector2)0x3F8000003F800000LL;
  v28 = (RBX::GfxGui *)*((_QWORD *)adorn + 4);
  if ( v28 )
    RBX::GfxGui::rect2d(v28, &clippingRect, &clippingRect, &texul, &texbr, color, modifier);
  else
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Rect2D *, RBX::Rect2D *, RBX::Vector2 *, RBX::Vector2 *, const RBX::Color4 *, const RBX::Rotation2D *))(*(_QWORD *)adorn + 144LL))(
      adorn,
      &clippingRect,
      &clippingRect,
      &texul,
      &texbr,
      color,
      modifier);
  v29 = (__m128)LODWORD(rect->max.x);
  v30 = v39;
  v31 = rect->min.x - v39.m128_f32[0];
  v32 = rect->max.y;
  v30.m128_f32[0] = v39.m128_f32[0] + v32;
  v33 = v29;
  v33.m128_f32[0] = fminf(v29.m128_f32[0], v31);
  v34 = v30;
  v34.m128_f32[0] = fminf(v39.m128_f32[0] + v32, v32);
  v29.m128_f32[0] = fmaxf(v29.m128_f32[0], v31);
  v30.m128_f32[0] = fmaxf(v39.m128_f32[0] + v32, v32);
  clippingRect = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v33, v34), _mm_unpacklo_ps(v29, v30));
  texul = 0;
  texbr = (RBX::Vector2)0x3F8000003F800000LL;
  v35 = (RBX::GfxGui *)*((_QWORD *)adorn + 4);
  if ( v35 )
    RBX::GfxGui::rect2d(v35, &clippingRect, &clippingRect, &texul, &texbr, color, modifier);
  else
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Rect2D *, RBX::Rect2D *, RBX::Vector2 *, RBX::Vector2 *, const RBX::Color4 *, const RBX::Rotation2D *))(*(_QWORD *)adorn + 144LL))(
      adorn,
      &clippingRect,
      &clippingRect,
      &texul,
      &texbr,
      color,
      modifier);
}


// Address: 0x1f77040 | Name: _ZN3RBX5Adorn13outlineRect2dERKN3G3D6Rect2DEfRKNS1_6Color4ERKNS_10Rotation2DE
void __fastcall RBX::Adorn::outlineRect2d(
        RBX::Adorn *this,
        const RBX::Rect2D *rect,
        __m128 thick,
        const RBX::Color4 *color,
        const RBX::Rotation2D *rotation)
{
  __m128 v7; // xmm3
  __m128 v8; // xmm1
  __m128 v9; // xmm2
  __m128 v10; // xmm4
  float v11; // xmm0_4
  __m128 v12; // xmm3
  unsigned __int32 v13; // [rsp+4h] [rbp-54h]
  RBX::Vector2 vectorToClamp[2]; // [rsp+8h] [rbp-50h] BYREF
  RBX::Vector2 max; // [rsp+18h] [rbp-40h] BYREF
  __m128 v16; // [rsp+20h] [rbp-38h]

  v13 = thick.m128_i32[0];
  vectorToClamp[0] = rect->min;
  *(RBX::Vector2 *)thick.m128_f32 = RBX::GuiBase2d::RoundToScreenScale(vectorToClamp);
  v16 = thick;
  max = rect->max;
  *(RBX::Vector2 *)thick.m128_f32 = RBX::GuiBase2d::RoundToScreenScale(&max);
  v7 = v16;
  v8 = v16;
  v8.m128_f32[0] = fminf(v16.m128_f32[0], thick.m128_f32[0]);
  v9 = _mm_shuffle_ps(v16, v16, 229);
  v7.m128_f32[0] = fmaxf(v16.m128_f32[0], thick.m128_f32[0]);
  v10 = v7;
  LODWORD(v11) = _mm_shuffle_ps(thick, thick, 229).m128_u32[0];
  v12 = v9;
  v12.m128_f32[0] = fminf(v9.m128_f32[0], v11);
  v9.m128_f32[0] = fmaxf(v9.m128_f32[0], v11);
  *(__m128 *)&vectorToClamp[0].x = _mm_movelh_ps(_mm_unpacklo_ps(v8, v12), _mm_unpacklo_ps(v10, v9));
  RBX::outlineRect2dImpl<RBX::Rotation2D>(this, (const RBX::Rect2D *)vectorToClamp, (__m128)v13, color, rotation);
}


// Address: 0x1f770f0 | Name: _ZN3RBX5Adorn13outlineRect2dERKN3G3D6Rect2DEfRKNS1_6Color4ES4_
void __fastcall RBX::Adorn::outlineRect2d(
        RBX::Adorn *this,
        const RBX::Rect2D *rect,
        __m128 thick,
        const RBX::Color4 *color,
        const RBX::Rect2D *clipRect)
{
  __m128 v8; // xmm1
  __m128 v9; // xmm4
  __m128 v10; // xmm2
  float v11; // xmm0_4
  __m128 v12; // xmm1
  __m128 v13; // xmm3
  __m128 v14; // xmm5
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  RBX::GfxGui *v19; // rdi
  __m128 v20; // xmm5
  __m128 v21; // xmm2
  __m128 v22; // xmm0
  __m128 v23; // xmm1
  __m128 v24; // xmm0
  __m128 v25; // xmm1
  RBX::GfxGui *v26; // rdi
  __m128 v27; // xmm5
  __m128 v28; // xmm0
  __m128 v29; // xmm3
  __m128 v30; // xmm1
  RBX::GfxGui *v31; // rdi
  __m128 v32; // xmm3
  __m128 v33; // xmm0
  __m128 v34; // xmm2
  __m128 v35; // xmm1
  RBX::GfxGui *v36; // rdi
  RBX::Vector2 texbr; // [rsp+10h] [rbp-E8h] BYREF
  RBX::Vector2 texul; // [rsp+18h] [rbp-E0h] BYREF
  RBX::Rotation2D vectorToClamp; // [rsp+20h] [rbp-D8h] BYREF
  RBX::Vector2 v40[2]; // [rsp+40h] [rbp-B8h] BYREF
  __m128 v41; // [rsp+50h] [rbp-A8h]
  __m128 v42; // [rsp+60h] [rbp-98h]
  __m128 v43; // [rsp+70h] [rbp-88h]
  __m128 v44; // [rsp+80h] [rbp-78h]
  __m128 v45; // [rsp+90h] [rbp-68h]
  __m128 v46; // [rsp+A0h] [rbp-58h]
  __m128 v47; // [rsp+B0h] [rbp-48h]
  __m128 v48; // [rsp+C0h] [rbp-38h]

  v42 = thick;
  *(G3D::Vector2 *)&vectorToClamp.angle.value = rect->min;
  *(RBX::Vector2 *)thick.m128_f32 = RBX::GuiBase2d::RoundToScreenScale((const RBX::Vector2 *)&vectorToClamp);
  v41 = thick;
  v40[0] = rect->max;
  *(RBX::Vector2 *)thick.m128_f32 = RBX::GuiBase2d::RoundToScreenScale(v40);
  v8 = v41;
  v9 = v41;
  v9.m128_f32[0] = fminf(v41.m128_f32[0], thick.m128_f32[0]);
  v10 = _mm_shuffle_ps(v41, v41, 229);
  v8.m128_f32[0] = fmaxf(v41.m128_f32[0], thick.m128_f32[0]);
  v41 = v8;
  LODWORD(v11) = _mm_shuffle_ps(thick, thick, 229).m128_u32[0];
  v12 = v10;
  v12.m128_f32[0] = fminf(v10.m128_f32[0], v11);
  v10.m128_f32[0] = fmaxf(v10.m128_f32[0], v11);
  v13 = v9;
  v13.m128_f32[0] = v9.m128_f32[0] - v42.m128_f32[0];
  v43 = v12;
  v14 = v12;
  v14.m128_f32[0] = v12.m128_f32[0] - v42.m128_f32[0];
  v15 = v9;
  v15.m128_f32[0] = fminf(v9.m128_f32[0], v9.m128_f32[0] - v42.m128_f32[0]);
  v16 = v10;
  v16.m128_f32[0] = fminf(v10.m128_f32[0], v14.m128_f32[0]);
  v17 = _mm_unpacklo_ps(v15, v16);
  v47 = v9;
  v18 = v9;
  v48 = v13;
  v18.m128_f32[0] = fmaxf(v9.m128_f32[0], v9.m128_f32[0] - v42.m128_f32[0]);
  v44 = v10;
  v46 = v14;
  v10.m128_f32[0] = fmaxf(v10.m128_f32[0], v14.m128_f32[0]);
  *(__m128 *)&v40[0].x = _mm_movelh_ps(v17, _mm_unpacklo_ps(v18, v10));
  texul = 0;
  texbr = (RBX::Vector2)0x3F8000003F800000LL;
  v19 = (RBX::GfxGui *)*((_QWORD *)this + 4);
  *(_OWORD *)&vectorToClamp.angle.value = xmmword_3E4990;
  vectorToClamp.center.y = 0.0;
  if ( v19 )
    RBX::GfxGui::rect2d(v19, (const RBX::Rect2D *)v40, clipRect, &texul, &texbr, color, &vectorToClamp);
  else
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Vector2 *, const RBX::Rect2D *, RBX::Vector2 *, RBX::Vector2 *, const RBX::Color4 *, RBX::Rotation2D *))(*(_QWORD *)this + 144LL))(
      this,
      v40,
      clipRect,
      &texul,
      &texbr,
      color,
      &vectorToClamp);
  v20 = v41;
  v21 = v42;
  v20.m128_f32[0] = v41.m128_f32[0] + v42.m128_f32[0];
  v21.m128_f32[0] = v42.m128_f32[0] + v44.m128_f32[0];
  v22 = v20;
  v22.m128_f32[0] = fminf(v41.m128_f32[0] + v42.m128_f32[0], v41.m128_f32[0]);
  v23 = v21;
  v23.m128_f32[0] = fminf(v42.m128_f32[0] + v44.m128_f32[0], v43.m128_f32[0]);
  v24 = _mm_unpacklo_ps(v22, v23);
  v45 = v20;
  v25 = v20;
  v25.m128_f32[0] = fmaxf(v41.m128_f32[0] + v42.m128_f32[0], v41.m128_f32[0]);
  v42 = v21;
  v21.m128_f32[0] = fmaxf(v21.m128_f32[0], v43.m128_f32[0]);
  *(__m128 *)&v40[0].x = _mm_movelh_ps(v24, _mm_unpacklo_ps(v25, v21));
  texul = 0;
  texbr = (RBX::Vector2)0x3F8000003F800000LL;
  v26 = (RBX::GfxGui *)*((_QWORD *)this + 4);
  *(_OWORD *)&vectorToClamp.angle.value = xmmword_3E4990;
  vectorToClamp.center.y = 0.0;
  if ( v26 )
    RBX::GfxGui::rect2d(v26, (const RBX::Rect2D *)v40, clipRect, &texul, &texbr, color, &vectorToClamp);
  else
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Vector2 *, const RBX::Rect2D *, RBX::Vector2 *, RBX::Vector2 *, const RBX::Color4 *, RBX::Rotation2D *))(*(_QWORD *)this + 144LL))(
      this,
      v40,
      clipRect,
      &texul,
      &texbr,
      color,
      &vectorToClamp);
  v27 = v45;
  v28 = v45;
  v28.m128_f32[0] = fminf(v45.m128_f32[0], v47.m128_f32[0]);
  v29 = v43;
  v30 = v43;
  v30.m128_f32[0] = fminf(v43.m128_f32[0], v46.m128_f32[0]);
  v27.m128_f32[0] = fmaxf(v45.m128_f32[0], v47.m128_f32[0]);
  v29.m128_f32[0] = fmaxf(v43.m128_f32[0], v46.m128_f32[0]);
  *(__m128 *)&v40[0].x = _mm_movelh_ps(_mm_unpacklo_ps(v28, v30), _mm_unpacklo_ps(v27, v29));
  texul = 0;
  texbr = (RBX::Vector2)0x3F8000003F800000LL;
  v31 = (RBX::GfxGui *)*((_QWORD *)this + 4);
  *(_OWORD *)&vectorToClamp.angle.value = xmmword_3E4990;
  vectorToClamp.center.y = 0.0;
  if ( v31 )
    RBX::GfxGui::rect2d(v31, (const RBX::Rect2D *)v40, clipRect, &texul, &texbr, color, &vectorToClamp);
  else
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Vector2 *, const RBX::Rect2D *, RBX::Vector2 *, RBX::Vector2 *, const RBX::Color4 *, RBX::Rotation2D *))(*(_QWORD *)this + 144LL))(
      this,
      v40,
      clipRect,
      &texul,
      &texbr,
      color,
      &vectorToClamp);
  v32 = v41;
  v33 = v41;
  v33.m128_f32[0] = fminf(v41.m128_f32[0], v48.m128_f32[0]);
  v34 = v42;
  v35 = v42;
  v35.m128_f32[0] = fminf(v42.m128_f32[0], v44.m128_f32[0]);
  v32.m128_f32[0] = fmaxf(v41.m128_f32[0], v48.m128_f32[0]);
  v34.m128_f32[0] = fmaxf(v42.m128_f32[0], v44.m128_f32[0]);
  *(__m128 *)&v40[0].x = _mm_movelh_ps(_mm_unpacklo_ps(v33, v35), _mm_unpacklo_ps(v32, v34));
  texul = 0;
  texbr = (RBX::Vector2)0x3F8000003F800000LL;
  v36 = (RBX::GfxGui *)*((_QWORD *)this + 4);
  *(_OWORD *)&vectorToClamp.angle.value = xmmword_3E4990;
  vectorToClamp.center.y = 0.0;
  if ( v36 )
    RBX::GfxGui::rect2d(v36, (const RBX::Rect2D *)v40, clipRect, &texul, &texbr, color, &vectorToClamp);
  else
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Vector2 *, const RBX::Rect2D *, RBX::Vector2 *, RBX::Vector2 *, const RBX::Color4 *, RBX::Rotation2D *))(*(_QWORD *)this + 144LL))(
      this,
      v40,
      clipRect,
      &texul,
      &texbr,
      color,
      &vectorToClamp);
}


// Address: 0x1f774b0 | Name: _ZN3RBX5Adorn6rect2dERKN3G3D6Rect2DERKNS1_6Color4E
void __fastcall RBX::Adorn::rect2d(RBX::Adorn *this, const RBX::Rect2D *rect, const RBX::Color4 *color)
{
  RBX::GfxGui *v4; // rdx
  RBX::Vector2 texbr; // [rsp+10h] [rbp-28h] BYREF
  RBX::Vector2 texul; // [rsp+18h] [rbp-20h] BYREF
  RBX::Rotation2D rotation; // [rsp+20h] [rbp-18h] BYREF

  texul = 0;
  texbr = (RBX::Vector2)0x3F8000003F800000LL;
  *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
  rotation.center.y = 0.0;
  v4 = (RBX::GfxGui *)*((_QWORD *)this + 4);
  if ( v4 )
    RBX::GfxGui::rect2d(v4, rect, rect, &texul, &texbr, color, &rotation);
  else
    (*(void (__fastcall **)(RBX::Adorn *, const RBX::Rect2D *, const RBX::Rect2D *, RBX::Vector2 *, RBX::Vector2 *, const RBX::Color4 *, RBX::Rotation2D *))(*(_QWORD *)this + 144LL))(
      this,
      rect,
      rect,
      &texul,
      &texbr,
      color,
      &rotation);
}


// Address: 0x1f77540 | Name: _ZN3RBX5Adorn6rect2dERKN3G3D6Rect2DERKNS1_7Vector2ES7_RKNS1_6Color4ERKNS_10Rotation2DE
void __fastcall RBX::Adorn::rect2d(
        RBX::Adorn *this,
        const RBX::Rect2D *rect,
        const RBX::Vector2 *texul,
        const RBX::Vector2 *texbr,
        const RBX::Color4 *color,
        const RBX::Rotation2D *rotation)
{
  RBX::GfxGui *v8; // rdx

  v8 = (RBX::GfxGui *)*((_QWORD *)this + 4);
  if ( v8 )
    RBX::GfxGui::rect2d(v8, rect, rect, texul, texbr, color, rotation);
  else
    (*(void (__fastcall **)(RBX::Adorn *, const RBX::Rect2D *, const RBX::Rect2D *, const RBX::Vector2 *, const RBX::Vector2 *, const RBX::Color4 *, const RBX::Rotation2D *))(*(_QWORD *)this + 144LL))(
      this,
      rect,
      rect,
      texul,
      texbr,
      color,
      rotation);
}


// Address: 0x1f77590 | Name: _ZN3RBX5Adorn6rect2dERKN3G3D6Rect2DERKNS1_6Color4ERKNS_10Rotation2DE
void __fastcall RBX::Adorn::rect2d(
        RBX::Adorn *this,
        const RBX::Rect2D *rect,
        const RBX::Color4 *color,
        const RBX::Rotation2D *rotation)
{
  RBX::GfxGui *v5; // rdx
  RBX::Vector2 texbr; // [rsp+8h] [rbp-10h] BYREF
  RBX::Vector2 texul; // [rsp+10h] [rbp-8h] BYREF

  texul = 0;
  texbr = (RBX::Vector2)0x3F8000003F800000LL;
  v5 = (RBX::GfxGui *)*((_QWORD *)this + 4);
  if ( v5 )
    RBX::GfxGui::rect2d(v5, rect, rect, &texul, &texbr, color, rotation);
  else
    (*(void (__fastcall **)(RBX::Adorn *, const RBX::Rect2D *, const RBX::Rect2D *, RBX::Vector2 *, RBX::Vector2 *, const RBX::Color4 *, const RBX::Rotation2D *))(*(_QWORD *)this + 144LL))(
      this,
      rect,
      rect,
      &texul,
      &texbr,
      color,
      rotation);
}


// Address: 0x1f77600 | Name: _ZN3RBX5Adorn6rect2dERKN3G3D6Rect2DERKNS1_6Color4ES4_
void __fastcall RBX::Adorn::rect2d(
        RBX::Adorn *this,
        const RBX::Rect2D *rect,
        const RBX::Color4 *color,
        const RBX::Rect2D *clipRect)
{
  RBX::GfxGui *v5; // rdx
  RBX::Vector2 texbr; // [rsp+10h] [rbp-28h] BYREF
  RBX::Vector2 texul; // [rsp+18h] [rbp-20h] BYREF
  RBX::Rotation2D rotation; // [rsp+20h] [rbp-18h] BYREF

  texul = 0;
  texbr = (RBX::Vector2)0x3F8000003F800000LL;
  v5 = (RBX::GfxGui *)*((_QWORD *)this + 4);
  *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
  rotation.center.y = 0.0;
  if ( v5 )
    RBX::GfxGui::rect2d(v5, rect, clipRect, &texul, &texbr, color, &rotation);
  else
    (*(void (__fastcall **)(RBX::Adorn *, const RBX::Rect2D *, const RBX::Rect2D *, RBX::Vector2 *, RBX::Vector2 *, const RBX::Color4 *, RBX::Rotation2D *))(*(_QWORD *)this + 144LL))(
      this,
      rect,
      clipRect,
      &texul,
      &texbr,
      color,
      &rotation);
}


// Address: 0x1f776a0 | Name: _ZN3RBX5Adorn6rect2dERKN3G3D6Rect2DERKNS1_7Vector2ES7_RKNS1_6Color4ES4_
void __fastcall RBX::Adorn::rect2d(
        RBX::Adorn *this,
        const RBX::Rect2D *rect,
        const RBX::Vector2 *texul,
        const RBX::Vector2 *texbr,
        const RBX::Color4 *color,
        const RBX::Rect2D *clipRect)
{
  RBX::GfxGui *v8; // rdx
  RBX::Rotation2D rotation; // [rsp+10h] [rbp-18h] BYREF

  v8 = (RBX::GfxGui *)*((_QWORD *)this + 4);
  *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
  rotation.center.y = 0.0;
  if ( v8 )
    RBX::GfxGui::rect2d(v8, rect, clipRect, texul, texbr, color, &rotation);
  else
    (*(void (__fastcall **)(RBX::Adorn *, const RBX::Rect2D *, const RBX::Rect2D *, const RBX::Vector2 *, const RBX::Vector2 *, const RBX::Color4 *, RBX::Rotation2D *))(*(_QWORD *)this + 144LL))(
      this,
      rect,
      clipRect,
      texul,
      texbr,
      color,
      &rotation);
}


// Address: 0x1f77720 | Name: _ZN3RBX5Adorn6rect2dERKN3G3D6Rect2DERKNS1_7Vector2ES7_RKNS1_6Color4E
void __fastcall RBX::Adorn::rect2d(
        RBX::Adorn *this,
        const RBX::Rect2D *rect,
        const RBX::Vector2 *texul,
        const RBX::Vector2 *texbr,
        const RBX::Color4 *color)
{
  RBX::GfxGui *v7; // rdx
  RBX::Rotation2D rotation; // [rsp+10h] [rbp-18h] BYREF

  *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
  rotation.center.y = 0.0;
  v7 = (RBX::GfxGui *)*((_QWORD *)this + 4);
  if ( v7 )
    RBX::GfxGui::rect2d(v7, rect, rect, texul, texbr, color, &rotation);
  else
    (*(void (__fastcall **)(RBX::Adorn *, const RBX::Rect2D *, const RBX::Rect2D *, const RBX::Vector2 *, const RBX::Vector2 *, const RBX::Color4 *, RBX::Rotation2D *))(*(_QWORD *)this + 144LL))(
      this,
      rect,
      rect,
      texul,
      texbr,
      color,
      &rotation);
}


// Address: 0x1f777c0 | Name: _ZN3RBX5Adorn7glyph2dEPS0_RKN3G3D6Rect2DERKNS2_6Color4ERKNS_10Rotation2DES5_jjjss
void __fastcall RBX::Adorn::glyph2d(
        RBX::GfxGui **this,
        RBX::Adorn *target,
        const RBX::Rect2D *rect,
        const RBX::Color4 *color,
        const RBX::Rotation2D *rotation,
        const RBX::Rect2D *clipRect,
        unsigned int typesetterIndex,
        unsigned int character,
        unsigned int size,
        short glyphWidth,
        short glyphHeight)
{
  if ( *(this + 4) )
    RBX::GfxGui::glyph2d(
      *(this + 4),
      rect,
      clipRect,
      typesetterIndex,
      character,
      size,
      glyphWidth,
      glyphHeight,
      color,
      rotation);
  else
    (*((void (__fastcall **)(RBX::GfxGui **, RBX::Adorn *, const RBX::Rect2D *, const RBX::Color4 *, const RBX::Rotation2D *, const RBX::Rect2D *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))*this
     + 17))(
      this,
      target,
      rect,
      color,
      rotation,
      clipRect,
      typesetterIndex,
      character,
      size,
      (unsigned int)glyphWidth,
      (unsigned int)glyphHeight,
      0);
}


// Address: 0x1f77850 | Name: _ZN3RBX5Adorn10drawFont2DEPNS_10TextLayoutE
RBX::Vector2 __fastcall RBX::Adorn::drawFont2D(RBX::Adorn *this, RBX::TextLayout *layout)
{
  return (*(RBX::Vector2 (__fastcall **)(RBX::Adorn *, RBX::Adorn *, RBX::TextLayout *))(*(_QWORD *)this + 312LL))(
           this,
           this,
           layout);
}


// Address: 0x1f77870 | Name: _ZN3RBX5Adorn10drawFont2DERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN3G3D7Vector2EfbRKNSA_6Color4ESG_NS_4Text4FontENSH_6XAlignENSH_6YAlignESD_RKNSA_6Rect2DERKNS_10Rotation2DEb
__int128 __usercall RBX::Adorn::drawFont2D@<xmm0>(
        RBX::Adorn *this@<rdi>,
        const std::string *s@<rsi>,
        const RBX::Vector2 *position@<rdx>,
        float size@<xmm0>,
        bool autoScale@<cl>,
        const RBX::Color4 *color@<r8>,
        const RBX::Color4 *outline@<r9>,
        float a8@<xmm1>,
        RBX::Text::Font font,
        RBX::Text::XAlign xalign,
        RBX::Text::YAlign yalign,
        const RBX::Vector2 *availableSpace,
        const RBX::Rect2D *clippingRect,
        const RBX::Rotation2D *rotation,
        bool ignoreWhitespaceInLineBreaking)
{
  RBX::TextLayout *v19; // rbx
  __int128 result; // xmm0

  v19 = (RBX::TextLayout *)operator new(0x160u);
  RBX::TextLayout::TextLayout(v19);
  RBX::TextLayout::setSourceUtf8(v19, s);
  RBX::TextLayout::setRenderPosition(v19, (__m128)*(_QWORD *)position);
  RBX::TextLayout::setFontSize(v19, size, a8);
  RBX::TextLayout::setSmoothScale(v19, autoScale);
  RBX::TextLayout::setColor(v19, *color);
  RBX::TextLayout::setOutline(v19, *outline);
  RBX::TextLayout::setFont(v19, font);
  RBX::TextLayout::setXAlign(v19, xalign);
  RBX::TextLayout::setYAlign(v19, yalign);
  RBX::TextLayout::setAvailableSpace(v19, (__m128)*(_QWORD *)availableSpace);
  RBX::TextLayout::setClipRect(v19, clippingRect);
  result = *(_OWORD *)&rotation->angle.value;
  RBX::TextLayout::setRotation(v19, *rotation);
  RBX::TextLayout::setIgnoreWhitespace(v19, ignoreWhitespaceInLineBreaking);
  *(double *)&result = (*(double (__fastcall **)(RBX::Adorn *, RBX::Adorn *, RBX::TextLayout *))(*(_QWORD *)this + 312LL))(
                         this,
                         this,
                         v19);
  RBX::TextLayout::~TextLayout(v19);
  operator delete(v19);
  return result;
}


// Address: 0x1f77cf0 | Name: _GLOBAL__sub_I_Adorn.cpp
void __cdecl GLOBAL__sub_I_Adorn_cpp()
{
  qword_2AB7F00 = (__int64)boost::system::generic_category();
  qword_2AB7F08 = (__int64)boost::system::generic_category();
  qword_2AB7F10 = (__int64)boost::system::system_category();
  stru_2AB7F18.value = 0;
  stru_2AB7F18.name = "MainBufferGuiLayoutTextAt1x2";
  dword_2AB7F28 = FLog::RegisterFlag("MainBufferGuiLayoutTextAt1x2", &stru_2AB7F18, FastVarType::FASTVARTYPE_STATIC);
}


