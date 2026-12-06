// Address: 0x1751cb0 | Name: _ZN3RBX9GuiBase2d30DEPRECATED_setAbsoluteRotationERKNS_10Rotation2DE
void __fastcall RBX::GuiBase2d::DEPRECATED_setAbsoluteRotation(RBX::GuiBase2d *this, const RBX::Rotation2D *value)
{
  if ( this->absoluteRotation.angle.value != value->angle.value
    || this->absoluteRotation.center.x != value->center.x
    || this->absoluteRotation.center.y != value->center.y )
  {
    this->absoluteRotation = *value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A400C0);
  }
}


// Address: 0x1753130 | Name: _ZNK3RBX9GuiBase2d17getBoundingRect2DEv
RBX::Rect2D __fastcall RBX::GuiBase2d::getBoundingRect2D(const RBX::GuiBase2d *this)
{
  __m128 absolutePosition; // xmm3
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 center; // xmm10
  __m128 v6; // xmm0
  __m128 v7; // xmm4
  __m128 v8; // xmm1
  __m128 v9; // xmm7
  __m128 v10; // xmm13
  __m128 v11; // xmm6
  __m128 v12; // xmm11
  __m128 v13; // xmm0
  __m128 v14; // xmm9
  __m128 v15; // xmm3
  __m128 v16; // xmm5
  __m128 v17; // xmm1
  __m128 v18; // xmm4
  __m128 v19; // xmm6
  __m128 v20; // xmm2
  __m128 v21; // xmm6
  __m128 v22; // xmm12
  __m128 v23; // xmm7
  __m128 v24; // xmm3
  __m128 v25; // xmm8
  __m128 v26; // xmm12
  __m128 v27; // xmm0
  __m128 v28; // xmm11
  __m128 v29; // xmm2
  __m128 v30; // xmm5
  __m128 v31; // xmm2
  __m128 v32; // xmm6
  __m128 v33; // xmm3
  __m128 v34; // xmm6
  __m128 v35; // xmm5
  __m128 v36; // xmm3
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  absolutePosition = (__m128)(unsigned __int64)this->absolutePosition;
  v2 = _mm_add_ps((__m128)(unsigned __int64)this->absoluteSize, absolutePosition);
  v3 = _mm_min_ps(v2, absolutePosition);
  v4 = _mm_max_ps(v2, absolutePosition);
  if ( this->absoluteRotation.angle.value != 0.0 )
  {
    center = (__m128)(unsigned __int64)this->absoluteRotation.center;
    v6 = _mm_sub_ps(v3, center);
    v7 = (__m128)*(unsigned __int64 *)&this->absoluteRotation.angle.sin;
    v8 = _mm_sub_ps(v4, center);
    v9 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v6, v8, 16), v8, 226), v7);
    v10 = _mm_shuffle_ps(v9, v9, 229);
    v11 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v8, v6, 16), v6, 226), v7);
    v12 = v10;
    v12.m128_f32[0] = v10.m128_f32[0] - v11.m128_f32[0];
    v13 = _mm_mul_ps(v6, v7);
    v14 = _mm_shuffle_ps(v13, v13, 229);
    v15 = _mm_shuffle_ps(v11, v11, 229);
    v16 = v15;
    v17 = _mm_mul_ps(v8, v7);
    v16.m128_f32[0] = (float)(v15.m128_f32[0] - v11.m128_f32[0]) + center.m128_f32[0];
    v18 = _mm_shuffle_ps(v17, v17, 229);
    v15.m128_f32[0] = (float)(v15.m128_f32[0] - v9.m128_f32[0]) + center.m128_f32[0];
    v10.m128_f32[0] = (float)(v10.m128_f32[0] - v9.m128_f32[0]) + center.m128_f32[0];
    v19 = _mm_cmpunord_ss(v15, v15);
    v20 = v10;
    v20.m128_f32[0] = fminf(v10.m128_f32[0], v15.m128_f32[0]);
    v21 = _mm_or_ps(_mm_andnot_ps(v19, v20), _mm_and_ps(v19, v10));
    v22 = _mm_cmpunord_ss(v16, v16);
    v23 = v21;
    v23.m128_f32[0] = fminf(v21.m128_f32[0], v16.m128_f32[0]);
    v10.m128_f32[0] = fmaxf(v10.m128_f32[0], v15.m128_f32[0]);
    v24 = _mm_and_ps(v22, v21);
    v12.m128_f32[0] = v12.m128_f32[0] + center.m128_f32[0];
    v25 = v14;
    v21.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)center, 229).m128i_i32;
    v26 = _mm_or_ps(_mm_andnot_ps(v22, v23), v24);
    v25.m128_f32[0] = (float)(v14.m128_f32[0] + v13.m128_f32[0]) + v21.m128_f32[0];
    v14.m128_f32[0] = (float)(v14.m128_f32[0] + v17.m128_f32[0]) + v21.m128_f32[0];
    v17.m128_f32[0] = (float)(v17.m128_f32[0] + v18.m128_f32[0]) + v21.m128_f32[0];
    v18.m128_f32[0] = (float)(v18.m128_f32[0] + v13.m128_f32[0]) + v21.m128_f32[0];
    v10.m128_f32[0] = fmaxf(fmaxf(v10.m128_f32[0], v16.m128_f32[0]), v12.m128_f32[0]);
    v27 = v26;
    v27.m128_f32[0] = fminf(v26.m128_f32[0], v12.m128_f32[0]);
    v28 = _mm_cmpunord_ss(v12, v12);
    v29 = _mm_cmpunord_ss(v17, v17);
    v30 = v18;
    v30.m128_f32[0] = fminf(v18.m128_f32[0], v17.m128_f32[0]);
    v31 = _mm_or_ps(_mm_andnot_ps(v29, v30), _mm_and_ps(v29, v18));
    v32 = _mm_cmpunord_ss(v14, v14);
    v33 = _mm_and_ps(v32, v31);
    v31.m128_f32[0] = fminf(v31.m128_f32[0], v14.m128_f32[0]);
    v34 = _mm_or_ps(_mm_andnot_ps(v32, v31), v33);
    v35 = _mm_cmpunord_ss(v25, v25);
    v36 = v34;
    v36.m128_f32[0] = fminf(v34.m128_f32[0], v25.m128_f32[0]);
    v28.m128_i32[0] = _mm_andnot_ps(v28, v27).m128_u32[0] | v28.m128_i32[0] & v26.m128_i32[0];
    v35.m128_i32[0] = _mm_andnot_ps(v35, v36).m128_u32[0] | v35.m128_i32[0] & v34.m128_i32[0];
    v18.m128_f32[0] = fmaxf(fmaxf(fmaxf(v18.m128_f32[0], v17.m128_f32[0]), v14.m128_f32[0]), v25.m128_f32[0]);
    v3 = v10;
    v3.m128_f32[0] = fminf(v10.m128_f32[0], v28.m128_f32[0]);
    v4 = v18;
    v4.m128_f32[0] = fminf(v18.m128_f32[0], v35.m128_f32[0]);
    v3.m128_u64[0] = _mm_unpacklo_ps(v3, v4).m128_u64[0];
    v10.m128_f32[0] = fmaxf(v10.m128_f32[0], v28.m128_f32[0]);
    v18.m128_f32[0] = fmaxf(v18.m128_f32[0], v35.m128_f32[0]);
    v4.m128_u64[0] = _mm_unpacklo_ps(v10, v18).m128_u64[0];
  }
  result.min = *(G3D::Vector2 *)v3.m128_f32;
  result.max = *(G3D::Vector2 *)v4.m128_f32;
  return result;
}


// Address: 0x17a8d20 | Name: _ZNK3RBX9GuiObject11getRotationEv
float __fastcall RBX::GuiObject::getRotation(const RBX::GuiObject *this)
{
  return this->rotation.value;
}


// Address: 0x1f11b50 | Name: _ZN3RBX10LayoutNode19setAbsoluteRotationERKNS_10Rotation2DE
void __fastcall RBX::LayoutNode::setAbsoluteRotation(RBX::LayoutNode *this, const RBX::Rotation2D *value)
{
  if ( *((float *)this + 12) != value->angle.value
    || *((float *)this + 15) != value->center.x
    || *((float *)this + 16) != value->center.y )
  {
    *(RBX::Rotation2D *)((char *)this + 48) = *value;
  }
}


