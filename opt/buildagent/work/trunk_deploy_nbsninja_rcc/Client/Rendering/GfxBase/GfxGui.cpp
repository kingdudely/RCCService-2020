// Address: 0x20ee830 | Name: _ZN3RBX6GfxGui16setToWorldCFrameERKN3G3D15CoordinateFrameE
void __fastcall RBX::GfxGui::setToWorldCFrame(RBX::GfxGui *this, const RBX::CoordinateFrame *cframe)
{
  __m128 v2; // xmm0
  G3D::Vector3 v3; // 0:kr00_12.12

  *((_BYTE *)this + 82) = 0;
  *((_DWORD *)this + 8) = LODWORD(cframe->rotation.elt[2][2]);
  v2 = *(__m128 *)&cframe->rotation.elt[0][0];
  *((_OWORD *)this + 1) = *(_OWORD *)&cframe->rotation.elt[1][1];
  *(__m128 *)this = v2;
  *((G3D::Vector3 *)this + 3) = cframe->translation;
  *((G3D::Vector3 *)this + 4) = cframe->translation;
  v3 = G3D::Matrix3::column((const G3D::Matrix3 *)this, 2);
  v2.m128_i32[0] = LODWORD(v3.x);
  v2.m128_i32[1] = LODWORD(v3.y);
  _mm_storel_ps((double *)((char *)this + 60), v2);
  *((_DWORD *)this + 17) = LODWORD(v3.z);
}


// Address: 0x20ee880 | Name: _ZN3RBX6GfxGui16setToWorldCFrameERKN3G3D15CoordinateFrameERKNS1_7Vector3ES7_
void __fastcall RBX::GfxGui::setToWorldCFrame(
        RBX::GfxGui *this,
        const RBX::CoordinateFrame *cframe,
        const RBX::Vector3 *sortPosition,
        const RBX::Vector3 *normal)
{
  __int128 v4; // xmm0

  *((_BYTE *)this + 82) = 0;
  *((_DWORD *)this + 8) = LODWORD(cframe->rotation.elt[2][2]);
  v4 = *(_OWORD *)&cframe->rotation.elt[0][0];
  *((_OWORD *)this + 1) = *(_OWORD *)&cframe->rotation.elt[1][1];
  *(_OWORD *)this = v4;
  *((G3D::Vector3 *)this + 3) = cframe->translation;
  *((RBX::Vector3 *)this + 4) = *sortPosition;
  *((RBX::Vector3 *)this + 5) = *normal;
}


// Address: 0x20ee8d0 | Name: _ZN3RBX6GfxGui16setToScreenSpaceEv
void __fastcall RBX::GfxGui::setToScreenSpace(RBX::GfxGui *this)
{
  *((_BYTE *)this + 82) = 1;
}


// Address: 0x20ee8e0 | Name: _ZN3RBX6GfxGui6rect2dERKN3G3D6Rect2DES4_RKNS1_7Vector2ES7_RKNS1_6Color4ERKNS_10Rotation2DE
void __fastcall RBX::GfxGui::rect2d(
        RBX::GfxGui *this,
        const RBX::Rect2D *rect,
        const RBX::Rect2D *clippingRect,
        const RBX::Vector2 *texul,
        const RBX::Vector2 *texbr,
        const RBX::Color4 *color,
        const RBX::Rotation2D *rotation)
{
  unsigned __int64 v7; // rax
  char v8; // bl
  __int64 v9; // r11
  __int64 v10; // rdx

  v7 = *((_QWORD *)this + 16);
  if ( v7 >= *((_QWORD *)this + 17) )
  {
    std::vector<RBX::GfxGui::DrawCmd>::__emplace_back_slow_path<G3D::Rect2D const&,G3D::Rect2D const&,G3D::Vector2 const&,G3D::Vector2 const&,G3D::Color4 const&,RBX::Rotation2D const&,boost::shared_ptr<RBX::TextureProxyBase> &,bool &,RBX::Gradient *&>(
      (RBX::GfxGui *)((char *)this + 120),
      rect,
      clippingRect,
      texul,
      texbr,
      color,
      rotation,
      (boost::shared_ptr<RBX::TextureProxyBase> *)((char *)this + 88),
      (bool *)this + 104,
      (RBX::Gradient **)this + 18);
  }
  else
  {
    v8 = *((_BYTE *)this + 104);
    v9 = *((_QWORD *)this + 18);
    *(RBX::Rect2D *)v7 = *rect;
    *(RBX::Rect2D *)(v7 + 16) = *clippingRect;
    *(RBX::Color4 *)(v7 + 32) = *color;
    *(RBX::Rotation2D *)(v7 + 48) = *rotation;
    *(_QWORD *)(v7 + 72) = *((_QWORD *)this + 11);
    v10 = *((_QWORD *)this + 12);
    *(_QWORD *)(v7 + 80) = v10;
    if ( v10 )
      _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
    *(RBX::Vector2 *)(v7 + 88) = *texul;
    *(RBX::Vector2 *)(v7 + 96) = *texbr;
    *(_BYTE *)(v7 + 104) = v8;
    *(_BYTE *)(v7 + 105) = 0;
    *(_QWORD *)(v7 + 120) = v9;
    *((_QWORD *)this + 16) += 128LL;
  }
}


// Address: 0x20ee990 | Name: _ZN3RBX6GfxGui7glyph2dERKN3G3D6Rect2DES4_jjjssRKNS1_6Color4ERKNS_10Rotation2DE
void __fastcall RBX::GfxGui::glyph2d(
        RBX::GfxGui *this,
        const RBX::Rect2D *rect,
        const RBX::Rect2D *clippingRect,
        unsigned int typesetterIndex,
        unsigned int glyphId,
        unsigned int renderSize,
        short width,
        short height,
        const RBX::Color4 *color,
        const RBX::Rotation2D *rotation)
{
  const RBX::Rotation2D *v10; // r11
  const RBX::Color4 *v11; // r10
  short v12; // bp
  short v13; // bx
  unsigned __int64 v14; // rax
  __int64 v15; // r14
  unsigned int __args; // [rsp+4h] [rbp-24h] BYREF
  unsigned int v17; // [rsp+8h] [rbp-20h] BYREF
  unsigned int v18[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  v10 = rotation;
  v11 = color;
  v12 = height;
  v13 = width;
  v18[0] = typesetterIndex;
  v17 = glyphId;
  __args = renderSize;
  v14 = *((_QWORD *)this + 16);
  if ( v14 >= *((_QWORD *)this + 17) )
  {
    std::vector<RBX::GfxGui::DrawCmd>::__emplace_back_slow_path<G3D::Rect2D const&,G3D::Rect2D const&,unsigned int &,unsigned int &,unsigned int &,short &,short &,G3D::Color4 const&,RBX::Rotation2D const&,RBX::Gradient *&>(
      (RBX::GfxGui *)((char *)this + 120),
      rect,
      clippingRect,
      v18,
      &v17,
      &__args,
      &width,
      &height,
      color,
      rotation,
      (RBX::Gradient **)this + 18);
  }
  else
  {
    v15 = *((_QWORD *)this + 18);
    *(RBX::Rect2D *)v14 = *rect;
    *(RBX::Rect2D *)(v14 + 16) = *clippingRect;
    *(RBX::Color4 *)(v14 + 32) = *v11;
    *(float *)(v14 + 64) = v10->center.y;
    *(_OWORD *)(v14 + 48) = *(_OWORD *)&v10->angle.value;
    *(_OWORD *)(v14 + 72) = 0;
    *(_OWORD *)(v14 + 88) = 0;
    *(_BYTE *)(v14 + 105) = 1;
    *(_BYTE *)(v14 + 106) = typesetterIndex;
    *(_DWORD *)(v14 + 108) = glyphId;
    *(_DWORD *)(v14 + 112) = renderSize;
    *(_WORD *)(v14 + 116) = v13;
    *(_WORD *)(v14 + 118) = v12;
    *(_QWORD *)(v14 + 120) = v15;
    *((_QWORD *)this + 16) += 128LL;
  }
}


// Address: 0x20eea70 | Name: _ZN3RBX6GfxGui10setTextureEiRKN5boost10shared_ptrINS_16TextureProxyBaseEEEb
void __fastcall RBX::GfxGui::setTexture(RBX::GfxGui *this, int id, const RBX::TextureProxyBaseRef *t, bool wrapTexture)
{
  boost::shared_ptr<RBX::TextureProxyBase>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v7; // rbp

  px = t->px;
  pi = t->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *((_QWORD *)this + 11) = px;
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = pi;
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, int))(*(_QWORD *)v7 + 16LL))(v7, id);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  *((_BYTE *)this + 104) = wrapTexture;
}


// Address: 0x20eead0 | Name: _ZN3RBX6GfxGui9markDirtyEv
void __fastcall RBX::GfxGui::markDirty(RBX::GfxGui *this)
{
  *((_BYTE *)this + 105) = 1;
}


// Address: 0x20eeae0 | Name: _ZN3RBX6GfxGui14needsRecordingEv
bool __fastcall RBX::GfxGui::needsRecording(RBX::GfxGui *this)
{
  return *((_BYTE *)this + 105);
}


// Address: 0x20eeaf0 | Name: _ZN3RBX6GfxGui14beginRecordingEv
void __fastcall RBX::GfxGui::beginRecording(RBX::GfxGui *this)
{
  __int64 v2; // r15
  __int64 i; // rbx
  volatile signed __int32 *v4; // r12
  __int64 v5; // r15
  __int64 j; // rbx
  _QWORD *v7; // r12
  void *v8; // rdi

  v2 = *((_QWORD *)this + 15);
  for ( i = *((_QWORD *)this + 16); v2 != i; i -= 128 )
  {
    v4 = *(volatile signed __int32 **)(i - 48);
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
  *((_QWORD *)this + 16) = v2;
  *((_BYTE *)this + 105) = 0;
  *((_QWORD *)this + 18) = 0;
  v5 = *((_QWORD *)this + 19);
  for ( j = *((_QWORD *)this + 20); v5 != j; j -= 8 )
  {
    v7 = *(_QWORD **)(j - 8);
    *(_QWORD *)(j - 8) = 0;
    if ( v7 )
    {
      v8 = (void *)v7[2];
      if ( v8 )
      {
        v7[3] = v8;
        operator delete(v8);
      }
      operator delete(v7);
    }
  }
  *((_QWORD *)this + 20) = v5;
}


// Address: 0x20eebe0 | Name: _ZN3RBX6GfxGui16listenForCleanupEPNS_5AdornE
void __fastcall RBX::GfxGui::listenForCleanup(RBX::GfxGui *this, RBX::Adorn *adorn)
{
  rbx::signals::connection *v2; // r14
  rbx::signal<void ()> *v3; // rax
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::GfxGui>,boost::_bi::list1<boost::_bi::value<RBX::GfxGui *> > > function; // [rsp+10h] [rbp-38h] BYREF

  v2 = (rbx::signals::connection *)((char *)this + 112);
  if ( !rbx::signals::connection::connected((const rbx::signals::connection *)this + 14) )
  {
    v3 = (rbx::signal<void ()> *)(*(__int64 (__fastcall **)(RBX::Adorn *))(*(_QWORD *)adorn + 48LL))(adorn);
    function.f_ = (boost::_mfi::mf0<void,RBX::GfxGui>)(unsigned __int64)RBX::GfxGui::onUnbindResourceSignalHint;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::GfxGui>,boost::_bi::list1<boost::_bi::value<RBX::GfxGui*>>>>(
      v3,
      &function);
    if ( rbx::signals::connection::operator!=(v2, &other) )
    {
      rbx::signals::connection::disconnect(v2);
      rbx::signals::connection::operator=(v2, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
  }
}


// Address: 0x20eeca0 | Name: _ZN3RBX6GfxGui26onUnbindResourceSignalHintEv
void __fastcall RBX::GfxGui::onUnbindResourceSignalHint(RBX::GfxGui *this)
{
  volatile signed __int32 *v1; // r14
  __int64 v2; // r14
  __int64 i; // rbx
  volatile signed __int32 *v4; // r12

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  *(_OWORD *)((char *)this + 88) = 0;
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = *((_QWORD *)this + 15);
  for ( i = *((_QWORD *)this + 16); v2 != i; i -= 128 )
  {
    v4 = *(volatile signed __int32 **)(i - 48);
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
  *((_QWORD *)this + 16) = v2;
  *((_BYTE *)this + 105) = 1;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 14);
}


// Address: 0x20eed60 | Name: _ZN3RBX6GfxGui11setGradientERKNSt3__110unique_ptrINS_8GradientENS1_14default_deleteIS3_EEEE
void __fastcall RBX::GfxGui::setGradient(RBX::GfxGui *this, const std::unique_ptr<RBX::Gradient> *gradientPtr)
{
  const RBX::Vector2 *value; // rbx
  RBX::Gradient *v3; // r14
  RBX::Gradient **v4; // rax
  _QWORD *v5; // rax
  RBX::Gradient *__args; // [rsp+8h] [rbp-20h] BYREF

  value = (const RBX::Vector2 *)gradientPtr->__ptr_.__value_;
  if ( gradientPtr->__ptr_.__value_ )
  {
    v3 = (RBX::Gradient *)operator new(0x28u);
    RBX::Gradient::Gradient(v3, value, value + 1, (const std::vector<RBX::GradientKey> *)&value[2]);
    __args = v3;
    v4 = (RBX::Gradient **)*((_QWORD *)this + 20);
    if ( (unsigned __int64)v4 >= *((_QWORD *)this + 21) )
    {
      std::vector<std::unique_ptr<RBX::Gradient>>::__emplace_back_slow_path<RBX::Gradient*>(
        (RBX::GfxGui *)((char *)this + 152),
        &__args);
      v5 = (_QWORD *)*((_QWORD *)this + 20);
    }
    else
    {
      *v4 = v3;
      v5 = v4 + 1;
      *((_QWORD *)this + 20) = v5;
    }
    *((_QWORD *)this + 18) = *(v5 - 1);
  }
  else
  {
    *((_QWORD *)this + 18) = 0;
  }
}


// Address: 0x20eee10 | Name: _ZNK3RBX8Gradient6sampleEf
__m128 __fastcall RBX::Gradient::sample(const RBX::Gradient *this, __m128 a2, float t)
{
  __m128 v3; // xmm1
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  unsigned __int64 v7; // rsi
  float v8; // xmm0_4

  v3 = a2;
  v4 = *((_QWORD *)this + 2);
  if ( *(float *)v4 >= a2.m128_f32[0] )
  {
    return (__m128)*(unsigned __int64 *)(v4 + 4);
  }
  else
  {
    v5 = 0xCCCCCCCCCCCCCCCDLL * ((*((_QWORD *)this + 3) - v4) >> 2);
    if ( v5 < 2 )
    {
      return (__m128)*(unsigned __int64 *)(*((_QWORD *)this + 3) - 16LL);
    }
    else
    {
      v6 = v4 + 32;
      v7 = 1;
      while ( 1 )
      {
        v8 = *(float *)(v6 - 12);
        if ( v8 > v3.m128_f32[0] )
          break;
        ++v7;
        v6 += 20;
        if ( v7 >= v5 )
          return (__m128)*(unsigned __int64 *)(*((_QWORD *)this + 3) - 16LL);
      }
      v3.m128_f32[0] = (float)(v3.m128_f32[0] - *(float *)(v6 - 32)) / (float)(v8 - *(float *)(v6 - 32));
      return _mm_add_ps(
               _mm_mul_ps(
                 _mm_sub_ps((__m128)*(unsigned __int64 *)(v6 - 8), (__m128)*(unsigned __int64 *)(v6 - 28)),
                 _mm_shuffle_ps(v3, v3, 224)),
               (__m128)*(unsigned __int64 *)(v6 - 28));
    }
  }
}


