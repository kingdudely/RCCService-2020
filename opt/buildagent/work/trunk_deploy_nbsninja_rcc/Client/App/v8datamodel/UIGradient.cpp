// Address: 0x1cf8f40 | Name: _ZN3RBX10UIGradient8setColorERKNS_13ColorSequenceE
void __fastcall RBX::UIGradient::setColor(RBX::UIGradient *this, const RBX::ColorSequence *value)
{
  std::vector<RBX::ColorSequenceKeypoint> *v2; // r15

  v2 = (RBX::UIGradient *)((char *)this + 136);
  if ( !RBX::ColorSequence::operator==((RBX::UIGradient *)((char *)this + 136), value) )
  {
    if ( v2 != value )
      std::vector<RBX::ColorSequenceKeypoint>::assign<RBX::ColorSequenceKeypoint*>(
        v2,
        *(RBX::ColorSequenceKeypoint **)value,
        *((RBX::ColorSequenceKeypoint **)value + 1));
    RBX::UIComponent::markAppearanceDirty((RBX::UIComponent *)this);
    *((_BYTE *)this + 208) = 1;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA80F8);
  }
}


// Address: 0x1cf8fa0 | Name: _ZN3RBX10UIGradient11setRotationEf
void __fastcall RBX::UIGradient::setRotation(RBX::UIGradient *this, float a2, const float value)
{
  if ( *((float *)this + 46) != a2 )
  {
    *((float *)this + 46) = a2;
    RBX::UIComponent::markAppearanceDirty((RBX::UIComponent *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA8150);
  }
}


// Address: 0x1cf8fe0 | Name: _ZN3RBX10UIGradient15setTransparencyERKNS_14NumberSequenceE
void __fastcall RBX::UIGradient::setTransparency(RBX::UIGradient *this, const RBX::NumberSequence *value)
{
  std::vector<RBX::NumberSequenceKeypoint> *v2; // r15

  v2 = (RBX::UIGradient *)((char *)this + 160);
  if ( !RBX::NumberSequence::operator==((RBX::UIGradient *)((char *)this + 160), value) )
  {
    if ( v2 != value )
      std::vector<RBX::NumberSequenceKeypoint>::assign<RBX::NumberSequenceKeypoint*>(
        v2,
        *(RBX::NumberSequenceKeypoint **)value,
        *((RBX::NumberSequenceKeypoint **)value + 1));
    RBX::UIComponent::markAppearanceDirty((RBX::UIComponent *)this);
    *((_BYTE *)this + 208) = 1;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA81A8);
  }
}


// Address: 0x1cf9040 | Name: _ZN3RBX10UIGradient9setOffsetERKN3G3D7Vector2E
void __fastcall RBX::UIGradient::setOffset(RBX::UIGradient *this, const RBX::Vector2 *value)
{
  __m128i v2; // xmm1
  float y; // ecx
  float *v4; // rax

  if ( *((float *)this + 47) != value->x )
  {
    y = value->y;
    v4 = (float *)((char *)this + 192);
LABEL_6:
    *((_DWORD *)this + 47) = LODWORD(value->x);
    *v4 = y;
    RBX::UIComponent::markAppearanceDirty((RBX::UIComponent *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA8200);
    return;
  }
  v2 = _mm_cvtsi32_si128(LODWORD(value->y));
  if ( *((float *)this + 48) != *(float *)v2.m128i_i32 )
  {
    v4 = (float *)((char *)this + 192);
    y = COERCE_FLOAT(_mm_cvtsi128_si32(v2));
    goto LABEL_6;
  }
}


// Address: 0x1cf90b0 | Name: _ZN3RBX10UIGradientC2Ev
void __fastcall RBX::UIGradient::UIGradient(RBX::UIGradient *this)
{
  __int64 v1; // xmm2_8
  float v2; // xmm3_4
  RBX::Gradient *v3; // rbp
  _QWORD *v4; // rbx
  void *v5; // rdi
  char v6; // [rsp+0h] [rbp-48h] BYREF
  char v7[11]; // [rsp+1h] [rbp-47h] BYREF
  int v8; // [rsp+Ch] [rbp-3Ch]
  void *ptr; // [rsp+10h] [rbp-38h]
  RBX::Color3 v10; // 0:kr00_12.12

  RBX::UIComponent::UIComponent((RBX::UIComponent *)this);
  *(_QWORD *)this = &off_2993D38;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_29936A0;
  *(_QWORD *)&v10.r = v1;
  v10.b = v2;
  RBX::ColorSequence::ColorSequence((RBX::UIGradient *)((char *)this + 136), *(__m128 *)&stru_3E5440.x, 1.0, v10);
  RBX::NumberSequence::NumberSequence((RBX::UIGradient *)((char *)this + 160), 0.0, 1.0);
  *((_QWORD *)this + 23) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_BYTE *)this + 208) = 1;
  v8 = 0;
  ptr = 0;
  v6 = 20;
  strcpy(v7, "UIGradient");
  (*(void (__fastcall **)(RBX::UIGradient *, char *))(*(_QWORD *)this + 112LL))(this, &v6);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  v3 = (RBX::Gradient *)operator new(0x28u);
  RBX::Gradient::Gradient(v3);
  v4 = (_QWORD *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = v3;
  if ( v4 )
  {
    v5 = (void *)v4[2];
    if ( v5 )
    {
      v4[3] = v5;
      operator delete(v5);
    }
    operator delete(v4);
  }
}


// Address: 0x1cf9270 | Name: _ZN3RBX10UIGradient17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::UIGradient::onAncestorChanged(RBX::UIGradient *this, const RBX::AncestorChanged *event)
{
  RBX::GuiBase2d *oldParent; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiBase2d *newParent; // rbx
  const RBX::Reflection::ClassDescriptor *v6; // r15
  RBX::Reflection::ClassDescriptor *v7; // rax

  RBX::Instance::onAncestorChanged((RBX::Instance *)this, event);
  if ( (RBX::UIGradient *)event->child == this )
  {
    oldParent = (RBX::GuiBase2d *)event->oldParent;
    if ( oldParent )
    {
      descriptor = oldParent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        RBX::GuiBase2d::removeGradientComponent(oldParent, this);
    }
    newParent = (RBX::GuiBase2d *)event->newParent;
    if ( newParent )
    {
      v6 = newParent->descriptor;
      v7 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                              + 364) )
        RBX::GuiBase2d::addGradientComponent(newParent, this);
    }
    RBX::UIComponent::markAppearanceDirty((RBX::UIComponent *)this);
  }
}


// Address: 0x1cf9320 | Name: _ZN3RBX10UIGradient19updateControlPointsERKN3G3D7Vector2ES4_RKNS_10Rotation2DE
void __fastcall RBX::UIGradient::updateControlPoints(
        RBX::UIGradient *this,
        const RBX::Vector2 *center,
        const RBX::Vector2 *wh,
        const RBX::Rotation2D *parentRotationValue)
{
  float *v4; // rbx
  float value; // xmm1_4
  float v6; // xmm5_4
  float v7; // xmm0_4
  __m128 v8; // xmm2
  float v9; // xmm1_4
  __m128i v10; // xmm4
  __m128 v11; // xmm0
  __m128 v12; // xmm0
  __m128 v13; // xmm4
  __m128 v14; // xmm0
  float v15; // xmm3_4
  __m128 v16; // xmm0
  float v17; // xmm0_4
  float v18; // xmm5_4
  __m128 v19; // xmm4
  __m128 si128; // xmm3
  __m128 v21; // xmm2
  __m128 v22; // xmm4
  __m128 v23; // xmm1
  float v24; // xmm2_4
  float v25; // xmm3_4
  float v26; // xmm2_4
  float v27; // [rsp+4h] [rbp-64h]
  float v28; // [rsp+8h] [rbp-60h]
  float x; // [rsp+Ch] [rbp-5Ch]
  float v30; // [rsp+10h] [rbp-58h]
  float v31; // [rsp+14h] [rbp-54h]
  float cosx; // [rsp+18h] [rbp-50h] BYREF
  float sinx; // [rsp+1Ch] [rbp-4Ch] BYREF
  __m128 v34; // [rsp+20h] [rbp-48h]
  __m128i v35; // [rsp+30h] [rbp-38h]
  __m128i v36[2]; // [rsp+40h] [rbp-28h] BYREF

  v4 = (float *)*((_QWORD *)this + 25);
  if ( v4 )
  {
    value = parentRotationValue->angle.value;
    v36[0] = (__m128i)*(unsigned __int64 *)&parentRotationValue->angle.sin;
    v6 = *((float *)this + 46);
    v31 = value;
    v7 = (float)(value + v6) * 0.017453292;
    v8 = (__m128)_mm_loadl_epi64((const __m128i *)wh);
    v9 = 0.0;
    v34 = v8;
    if ( v8.m128_f32[0] != 0.0 )
    {
      v10 = _mm_shuffle_epi32((__m128i)v8, 229);
      v9 = 0.0;
      if ( *(float *)v10.m128i_i32 != 0.0 )
      {
        v27 = v7;
        x = v6 * 0.017453292;
        v11 = _mm_mul_ps(v8, v8);
        v35 = v10;
        v30 = *(float *)v10.m128i_i32 / fsqrt(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] + v11.m128_f32[0]);
        v28 = tanf(v6 * 0.017453292);
        v12 = (__m128)LODWORD(x);
        v12.m128_f32[0] = sinf(x);
        v13.m128_f32[0] = v30;
        v14 = _mm_and_ps(v12, (__m128)xmmword_3E5B40);
        v15 = v28 * v28;
        if ( v30 < v14.m128_f32[0] )
          v15 = 1.0 / v15;
        v16 = _mm_cmpgt_ss(v14, v13);
        v9 = (float)(fsqrt(v15 + 1.0)
                   * COERCE_FLOAT(_mm_andnot_ps(v16, v34).m128_u32[0] | v16.m128_i32[0] & v35.m128i_i32[0]))
           * 0.5;
        v7 = v27;
      }
    }
    sincosf(v7, &sinx, &cosx);
    v17 = cosx * v9;
    v18 = v9 * sinx;
    v19 = _mm_mul_ps(v34, (__m128)*(unsigned __int64 *)((char *)this + 188));
    if ( v31 != 0.0 )
    {
      si128 = (__m128)_mm_load_si128(v36);
      v21 = _mm_mul_ps(_mm_shuffle_ps(v19, v19, 229), si128);
      v22 = _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), (__m128)_mm_shuffle_epi32((__m128i)si128, 225));
      v23 = _mm_sub_ps(v22, v21);
      v19 = _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v22, v21), v23, 1), v23, 226), (__m128)0LL);
    }
    v24 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0];
    v25 = (float)(center->y + v24) + v18;
    v4[2] = (float)(center->x + v19.m128_f32[0]) + v17;
    v4[3] = v25;
    v26 = (float)(v24 + center->y) - v18;
    *v4 = (float)(center->x + v19.m128_f32[0]) - v17;
    v4[1] = v26;
  }
  RBX::UIGradient::rebuildInternalSequence(this);
}


// Address: 0x1cf9530 | Name: _ZN3RBX10UIGradient23rebuildInternalSequenceEv
void __fastcall RBX::UIGradient::rebuildInternalSequence(RBX::UIGradient *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // r13
  __int64 v6; // rsi
  float v7; // edi
  float v8; // edx
  float v9; // r8d
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm2_4
  RBX::GradientKey *v13; // rax
  float v14; // xmm3_4
  float v15; // xmm1_4
  float v16; // xmm4_4
  float v17; // xmm1_4
  RBX::GradientKey *v18; // rax
  float v19; // xmm8_4
  float v20; // xmm2_4
  __m128i v21; // xmm11
  __m128i v22; // xmm10
  __m128i v23; // xmm3
  float v24; // xmm4_4
  float v25; // xmm9_4
  float v26; // xmm8_4
  float v27; // xmm2_4
  RBX::GradientKey *v28; // rax
  __int64 i; // r12
  float v30; // xmm2_4
  __int128 v31; // xmm0
  RBX::GradientKey *v32; // rax
  __int64 v33; // rsi
  unsigned __int64 v34; // r12
  __int64 v35; // r14
  __int64 v36; // r13
  float v37; // xmm2_4
  __int128 v38; // xmm0
  RBX::GradientKey *v39; // rax
  std::vector<RBX::GradientKey> *v40; // rdi
  RBX::GradientKey v41; // [rsp+0h] [rbp-68h] BYREF
  RBX::GradientKey *__last[2]; // [rsp+20h] [rbp-48h] BYREF
  RBX::GradientKey *v43; // [rsp+30h] [rbp-38h]

  if ( stru_2A3FFF8.value && *((_BYTE *)this + 208) )
  {
    *(_OWORD *)__last = 0;
    v43 = 0;
    v2 = *((_QWORD *)this + 17);
    v3 = *((_QWORD *)this + 18);
    if ( v3 == v2 )
    {
      v4 = 0;
      v5 = 0;
    }
    else
    {
      v6 = *((_QWORD *)this + 20);
      if ( *((_QWORD *)this + 21) == v6 )
      {
        v5 = 0;
        v4 = 0;
LABEL_31:
        if ( v5 < 0xCCCCCCCCCCCCCCCDLL * ((v3 - v2) >> 2) )
        {
          for ( i = 20 * v5++; ; i += 20 )
          {
            v30 = fminf(1.0, fmaxf(0.0, 1.0 - *(float *)(v6 + 12 * (v4 - 1) + 4)));
            v31 = *(_OWORD *)(v2 + i);
            *(_OWORD *)&v41.t = v31;
            v41.color.a = v30;
            v32 = __last[1];
            if ( __last[1] >= v43 )
            {
              std::vector<RBX::GradientKey>::__emplace_back_slow_path<RBX::GradientKey>(
                (std::vector<RBX::GradientKey> *)__last,
                &v41);
            }
            else
            {
              LODWORD(__last[1]->t) = v31;
              v32->color = v41.color;
              ++__last[1];
            }
            v2 = *((_QWORD *)this + 17);
            if ( v5 >= 0xCCCCCCCCCCCCCCCDLL * ((*((_QWORD *)this + 18) - v2) >> 2) )
              break;
            v6 = *((_QWORD *)this + 20);
            ++v5;
          }
        }
      }
      else
      {
        v4 = 0;
        v5 = 0;
        while ( 1 )
        {
          v7 = *(float *)(v2 + 20 * v5 + 4);
          v8 = *(float *)(v2 + 20 * v5 + 8);
          v9 = *(float *)(v2 + 20 * v5 + 12);
          v10 = *(float *)(v6 + 12 * v4);
          v11 = *(float *)(v6 + 12 * v4 + 4);
          v12 = *(float *)(v2 + 20 * v5);
          if ( fabs(v12 - v10) >= 0.000099999997 )
          {
            if ( v10 <= v12 )
            {
              if ( v12 > v10 )
              {
                if ( v5 )
                {
                  v19 = *(float *)(v2 + 20 * (v5 - 1));
                  v20 = v12 - v19;
                  if ( v20 > 0.0 )
                  {
                    v21 = _mm_cvtsi32_si128(LODWORD(v7));
                    v22 = _mm_cvtsi32_si128(LODWORD(v8));
                    v23 = _mm_cvtsi32_si128(LODWORD(v9));
                    v24 = (float)(v10 - v19) / v20;
                    v25 = *(float *)(v2 + 20 * (v5 - 1) + 4);
                    v26 = *(float *)(v2 + 20 * (v5 - 1) + 8);
                    v27 = *(float *)(v2 + 20 * (v5 - 1) + 12);
                    *(float *)v21.m128i_i32 = (float)((float)(*(float *)v21.m128i_i32 - v25) * v24) + v25;
                    *(float *)v22.m128i_i32 = (float)((float)(*(float *)v22.m128i_i32 - v26) * v24) + v26;
                    *(float *)v23.m128i_i32 = (float)((float)(*(float *)v23.m128i_i32 - v27) * v24) + v27;
                    v9 = COERCE_FLOAT(_mm_cvtsi128_si32(v23));
                    v7 = COERCE_FLOAT(_mm_cvtsi128_si32(v21));
                    v8 = COERCE_FLOAT(_mm_cvtsi128_si32(v22));
                  }
                }
                v41.t = *(float *)(v6 + 12 * v4);
                v41.color.r = v7;
                v41.color.g = v8;
                v41.color.b = v9;
                v41.color.a = fminf(1.0, fmaxf(0.0, 1.0 - v11));
                v28 = __last[1];
                if ( __last[1] >= v43 )
                {
                  std::vector<RBX::GradientKey>::__emplace_back_slow_path<RBX::GradientKey>(
                    (std::vector<RBX::GradientKey> *)__last,
                    &v41);
                }
                else
                {
                  __last[1]->t = v10;
                  v28->color = v41.color;
                  ++__last[1];
                }
                ++v4;
              }
            }
            else
            {
              if ( v4 )
              {
                v14 = *(float *)(v6 + 12 * (v4 - 1));
                v15 = v10 - v14;
                if ( v15 > 0.0 )
                {
                  v16 = (float)(v12 - v14) / v15;
                  v17 = *(float *)(v6 + 12 * (v4 - 1) + 4);
                  v11 = (float)((float)(v11 - v17) * v16) + v17;
                }
              }
              v41.t = *(float *)(v2 + 20 * v5);
              v41.color.r = v7;
              v41.color.g = v8;
              v41.color.b = v9;
              v41.color.a = fminf(1.0, fmaxf(0.0, 1.0 - v11));
              v18 = __last[1];
              if ( __last[1] >= v43 )
              {
                std::vector<RBX::GradientKey>::__emplace_back_slow_path<RBX::GradientKey>(
                  (std::vector<RBX::GradientKey> *)__last,
                  &v41);
              }
              else
              {
                __last[1]->t = v12;
                v18->color = v41.color;
                ++__last[1];
              }
              ++v5;
            }
          }
          else
          {
            v41.t = *(float *)(v2 + 20 * v5);
            v41.color.r = v7;
            v41.color.g = v8;
            v41.color.b = v9;
            v41.color.a = fminf(1.0, fmaxf(0.0, 1.0 - v11));
            v13 = __last[1];
            if ( __last[1] >= v43 )
            {
              std::vector<RBX::GradientKey>::__emplace_back_slow_path<RBX::GradientKey>(
                (std::vector<RBX::GradientKey> *)__last,
                &v41);
            }
            else
            {
              __last[1]->t = v12;
              v13->color = v41.color;
              ++__last[1];
            }
            ++v4;
            ++v5;
          }
          v2 = *((_QWORD *)this + 17);
          v3 = *((_QWORD *)this + 18);
          if ( v5 >= 0xCCCCCCCCCCCCCCCDLL * ((v3 - v2) >> 2) )
            break;
          v6 = *((_QWORD *)this + 20);
          if ( v4 >= 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)this + 21) - v6) >> 2) )
            goto LABEL_31;
        }
      }
    }
    v33 = *((_QWORD *)this + 20);
    if ( v4 < 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)this + 21) - v33) >> 2) )
    {
      v34 = v4 + 1;
      v35 = 12 * v4 + 4;
      v36 = 5 * (v5 - 1);
      while ( 1 )
      {
        v37 = fminf(1.0, fmaxf(0.0, 1.0 - *(float *)(v33 + v35)));
        v38 = *(_OWORD *)(v2 + 4 * v36);
        *(_OWORD *)&v41.t = v38;
        v41.color.a = v37;
        v39 = __last[1];
        if ( __last[1] >= v43 )
        {
          std::vector<RBX::GradientKey>::__emplace_back_slow_path<RBX::GradientKey>(
            (std::vector<RBX::GradientKey> *)__last,
            &v41);
        }
        else
        {
          LODWORD(__last[1]->t) = v38;
          v39->color = v41.color;
          ++__last[1];
        }
        v33 = *((_QWORD *)this + 20);
        if ( v34 >= 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)this + 21) - v33) >> 2) )
          break;
        v2 = *((_QWORD *)this + 17);
        ++v34;
        v35 += 12;
      }
    }
    v40 = (std::vector<RBX::GradientKey> *)(*((_QWORD *)this + 25) + 16LL);
    if ( v40 != (std::vector<RBX::GradientKey> *)__last )
      std::vector<RBX::GradientKey>::assign<RBX::GradientKey*>(v40, __last[0], __last[1]);
    *((_BYTE *)this + 208) = 0;
    if ( __last[0] )
    {
      __last[1] = __last[0];
      operator delete(__last[0]);
    }
  }
}


// Address: 0x1cf9b40 | Name: _ZNK3RBX10UIGradient11getGradientEv
const std::unique_ptr<RBX::Gradient> *__fastcall RBX::UIGradient::getGradient(const RBX::UIGradient *this)
{
  return (const std::unique_ptr<RBX::Gradient> *)((char *)this + 200);
}


// Address: 0x1cf9b50 | Name: _Z22Class_getDescriptorPtrPN3RBX10UIGradientE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UIGradient *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA8258;
  if ( !qword_2AA8258 )
  {
    if ( !(_BYTE)byte_2AA85A0 )
    {
      if ( __cxa_guard_acquire(&byte_2AA85A0) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2AA8260,
          DescriptorPtr,
          "UIGradient",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA8598._vptr$ICreator = (int (**)(void))&off_2993828;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA8268, &stru_2AA8598);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UIGradient,true>::~ClassRegistrar,
          &unk_2AA8260,
          &dso_handle);
        __cxa_guard_release(&byte_2AA85A0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA8260;
    qword_2AA8258 = (RBX::Reflection::ClassDescriptor *)&unk_2AA8260;
  }
  return result;
}


// Address: 0x1cf9cb0 | Name: _Z16Class_getNamePtrPN3RBX10UIGradientE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UIGradient *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AA85A8;
  if ( !qword_2AA85A8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA85A8 = result;
  }
  return result;
}


// Address: 0x1cfa900 | Name: _GLOBAL__sub_I_UIGradient.cpp
void __cdecl GLOBAL__sub_I_UIGradient_cpp()
{
  RBX::UIGradient *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // r14
  char *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // r14
  char *v11; // rbx
  const RBX::Reflection::Type *v12; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v17; // [rsp+30h] [rbp-28h] BYREF

  qword_2AA80E0 = (__int64)boost::system::generic_category();
  qword_2AA80E8 = (__int64)boost::system::generic_category();
  qword_2AA80F0 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_2993978;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::UIGradient::getColor;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::UIGradient::setColor;
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<RBX::ColorSequence>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v17.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v17);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA80F8,
    DescriptorPtr,
    v3,
    "Color",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2AA80F8._vptr$Descriptor = (int (**)(void))&off_28C2BE8;
  qword_2AA8148 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2AA80F8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AA80F8._vptr$Descriptor + 3))(&stru_2AA80F8) )
    *((_BYTE *)&stru_2AA80F8.security + 4) &= 0xF3u;
  stru_2AA80F8._vptr$Descriptor = (int (**)(void))&off_29938B8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::~TypedPropertyDescriptor,
    &stru_2AA80F8,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::UIGradient *)RBX::Reflection::TypedPropertyDescriptor<RBX::ColorSequence>::~TypedPropertyDescriptor);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_2993A98;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::UIGradient::getRotation;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::UIGradient::setRotation;
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v17.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v17);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA8150,
    v4,
    v6,
    "Rotation",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2AA8150._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2AA81A0 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2AA8150.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AA8150._vptr$Descriptor + 3))(&stru_2AA8150) )
    *((_BYTE *)&stru_2AA8150.security + 4) &= 0xF3u;
  stru_2AA8150._vptr$Descriptor = (int (**)(void))&off_29939D8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AA8150,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::UIGradient *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_2993BB8;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::UIGradient::getTransparency;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::UIGradient::setTransparency;
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = RBX::Reflection::Type::getSingleton<RBX::NumberSequence>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v17.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v17);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA81A8,
    v7,
    v9,
    "Transparency",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2AA81A8._vptr$Descriptor = (int (**)(void))&off_28C2CA8;
  qword_2AA81F8 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2AA81A8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AA81A8._vptr$Descriptor + 3))(&stru_2AA81A8) )
    *((_BYTE *)&stru_2AA81A8.security + 4) &= 0xF3u;
  stru_2AA81A8._vptr$Descriptor = (int (**)(void))&off_2993AF8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::~TypedPropertyDescriptor,
    &stru_2AA81A8,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::UIGradient *)RBX::Reflection::TypedPropertyDescriptor<RBX::NumberSequence>::~TypedPropertyDescriptor);
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2993CD8;
  *(_OWORD *)(v11 + 8) = (unsigned __int64)RBX::UIGradient::getOffset;
  *(_OWORD *)(v11 + 24) = (unsigned __int64)RBX::UIGradient::setOffset;
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v12 = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v17.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v17);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA8200,
    v10,
    v12,
    "Offset",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  stru_2AA8200._vptr$Descriptor = (int (**)(void))&off_28B9A68;
  qword_2AA8250 = (__int64)v11;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v11 + 24LL))(v11) )
    *((_BYTE *)&stru_2AA8200.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AA8200._vptr$Descriptor + 3))(&stru_2AA8200) )
    *((_BYTE *)&stru_2AA8200.security + 4) &= 0xF3u;
  stru_2AA8200._vptr$Descriptor = (int (**)(void))&off_2993C18;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2AA8200,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UIGradient>)(&autoClassRegistrar_0);
}


