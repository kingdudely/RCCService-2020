// Address: 0x1fbb300 | Name: _ZN3RBX8Graphics10GuiClusterC2EPNS0_12VisualEngineEPNS_13ViewportFrameE
void __fastcall RBX::Graphics::GuiCluster::GuiCluster(
        RBX::Graphics::GuiCluster *this,
        RBX::Graphics::VisualEngine *ve,
        RBX::ViewportFrame *rootGui)
{
  rbx::signals::slot_base **v5; // rax
  rbx::signals::slot_base *p; // rcx
  rbx::signals::slot_base *v7; // rdi
  rbx::signals::signal_base *v8; // r14
  unsigned int v9; // r12d
  unsigned int v10; // r15d
  void *v11; // rbp
  boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>::F *v12; // rax
  std::vector<rbx::signals::connection> *v13; // r15
  boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>::F f; // rcx
  boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>::F v15; // rdi
  rbx::signals::signal_base *v16; // rbp
  unsigned int v17; // r14d
  void *v18; // rbx
  boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>::F *v19; // rax
  boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>::F v20; // rcx
  __int64 *v21; // rbx
  boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>::F v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // r14
  __int64 v25; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v28; // rbp
  volatile signed __int32 *v29; // rbx
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>,boost::_bi::list3<boost::_bi::value<RBX::Graphics::GuiCluster *>,boost::arg<1>,boost::arg<2> > > v30; // [rsp+0h] [rbp-78h] BYREF
  rbx::signals::connection __x; // [rsp+20h] [rbp-58h] BYREF
  char *v32; // [rsp+28h] [rbp-50h]
  std::vector<rbx::signals::connection> *v33; // [rsp+30h] [rbp-48h]
  RBX::Graphics::Resource *v34; // [rsp+38h] [rbp-40h]
  RBX::Instance *v35; // [rsp+40h] [rbp-38h]

  *(_QWORD *)this = &off_29A5B28;
  RBX::Graphics::Resource::Resource(
    (RBX::Graphics::GuiCluster *)((char *)this + 8),
    *((RBX::Graphics::Device **)ve + 1));
  *(__m128i *)this = _mm_unpacklo_epi64((__m128i)(unsigned __int64)off_29A5A50, (__m128i)(unsigned __int64)off_29A5AA0);
  *((_QWORD *)this + 8) = ve;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  v34 = (RBX::Graphics::GuiCluster *)((char *)this + 8);
  RBX::shared_from<RBX::ViewportFrame>(rootGui);
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 19) = (char *)this + 160;
  *((_OWORD *)this + 11) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_BYTE *)this + 200) = 1;
  *((_WORD *)this + 101) = 256;
  *((_DWORD *)this + 52) = -1;
  v33 = (RBX::Graphics::GuiCluster *)((char *)this + 176);
  RBX::Graphics::RenderCamera::RenderCamera((RBX::Graphics::RenderCamera *)((char *)this + 212));
  *(_OWORD *)((char *)this + 724) = 0;
  *((_DWORD *)this + 185) = 1065353216;
  *(_OWORD *)((char *)this + 760) = 0;
  *(_OWORD *)((char *)this + 744) = 0;
  *((_DWORD *)this + 194) = 0;
  *((_OWORD *)this + 51) = 0;
  *((_OWORD *)this + 50) = 0;
  *((_OWORD *)this + 49) = 0;
  *((_DWORD *)this + 208) = 1;
  if ( stru_2AB8B80.value )
  {
    *((_DWORD *)&v30.f_.f_ + 3) = 0;
    v30.l_.a1_.t_ = 0;
    LOBYTE(v30.f_.f_) = 20;
    strcpy((char *)&v30.f_.f_ + 1, "GuiCluster");
    (*(void (__fastcall **)(char *, boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>,boost::_bi::list3<boost::_bi::value<RBX::Graphics::GuiCluster *>,boost::arg<1>,boost::arg<2> > > *))(*((_QWORD *)this + 1) + 32LL))(
      (char *)this + 8,
      &v30);
    if ( ((__int64)v30.f_.f_ & 1) != 0 )
      operator delete(v30.l_.a1_.t_);
  }
  *((_WORD *)this + 39) = 6;
  *((_WORD *)this + 43) = 4;
  v30.f_ = (boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>)(unsigned __int64)RBX::Graphics::GuiCluster::onCombinedSignal;
  v30.l_.a1_.t_ = this;
  rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*>,boost::_bi::list3<boost::_bi::value<RBX::Graphics::GuiCluster*>,boost::arg<1>,boost::arg<2>>>>(
    &rootGui->combinedSignal,
    &v30);
  v5 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
  if ( (unsigned __int64)v5 >= *((_QWORD *)this + 24) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      (RBX::Graphics::GuiCluster *)((char *)this + 176),
      &__x);
  }
  else
  {
    *v5 = 0;
    p = __x.weak_slot.p_;
    if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
    {
      *v5 = __x.weak_slot.p_;
      _InterlockedAdd(&p->weak.v, 1u);
      v5 = (rbx::signals::slot_base **)*((_QWORD *)this + 23);
    }
    *((_QWORD *)this + 23) = v5 + 1;
  }
  v7 = __x.weak_slot.p_;
  if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
    operator delete(v7);
  v32 = (char *)this + 136;
  __x.weak_slot.p_ = (rbx::signals::slot_base *)this;
  RBX::Instance::visitDescendants<RBX::Graphics::GuiCluster::GuiCluster(RBX::Graphics::VisualEngine *,RBX::ViewportFrame *)::$_0>(
    rootGui,
    (const const struct __cppobj {RBX::Graphics::GuiCluster *this;} *)&__x);
  v35 = rootGui;
  v8 = (rbx::signals::signal_base *)RBX::Instance::onDemandWrite(rootGui);
  v9 = dword_2CE45C8;
  v10 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v11 = operator new(0x30u);
  v8 += 3;
  *(_QWORD *)v11 = 0x100000000LL;
  *((_QWORD *)v11 + 1) = rbx::signals::slot_with_functor<RBX::Graphics::GuiCluster::GuiCluster(RBX::Graphics::VisualEngine *,RBX::ViewportFrame *)::$_0,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v11 + 2) = rbx::signals::slot_with_functor<RBX::Graphics::GuiCluster::GuiCluster(RBX::Graphics::VisualEngine *,RBX::ViewportFrame *)::$_0,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v11 + 3) = 0;
  *((_QWORD *)v11 + 4) = v8;
  *((_QWORD *)v11 + 5) = this;
  rbx::signals::signal_base::insert(v8, (rbx::signals::slot_base *)v11);
  v30.f_.f_ = (boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>::F)v11;
  _InterlockedAdd((volatile signed __int32 *)v11 + 1, 1u);
  RBX::Memory::setCurrentCategory(v10);
  v12 = (boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>::F *)*((_QWORD *)this + 23);
  v13 = v33;
  if ( (unsigned __int64)v12 >= *((_QWORD *)this + 24) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      v33,
      (rbx::signals::connection *)&v30);
  }
  else
  {
    *v12 = 0;
    f = v30.f_.f_;
    if ( v30.f_.f_ && *(_DWORD *)v30.f_.f_ )
    {
      *v12 = v30.f_.f_;
      _InterlockedAdd((volatile signed __int32 *)f + 1, 1u);
      v12 = (boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>::F *)*((_QWORD *)this + 23);
    }
    *((_QWORD *)this + 23) = v12 + 1;
  }
  v15 = v30.f_.f_;
  if ( v30.f_.f_ && !_InterlockedSub((volatile signed __int32 *)v30.f_.f_ + 1, 1u) )
    operator delete(v15);
  v16 = (rbx::signals::signal_base *)RBX::Instance::onDemandWrite(v35);
  v17 = RBX::Memory::setCurrentCategory(v9);
  v18 = operator new(0x30u);
  v16 += 4;
  *(_QWORD *)v18 = 0x100000000LL;
  *((_QWORD *)v18 + 1) = rbx::signals::slot_with_functor<RBX::Graphics::GuiCluster::GuiCluster(RBX::Graphics::VisualEngine *,RBX::ViewportFrame *)::$_1,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v18 + 2) = rbx::signals::slot_with_functor<RBX::Graphics::GuiCluster::GuiCluster(RBX::Graphics::VisualEngine *,RBX::ViewportFrame *)::$_1,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v18 + 3) = 0;
  *((_QWORD *)v18 + 4) = v16;
  *((_QWORD *)v18 + 5) = this;
  rbx::signals::signal_base::insert(v16, (rbx::signals::slot_base *)v18);
  v30.f_.f_ = (boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>::F)v18;
  _InterlockedAdd((volatile signed __int32 *)v18 + 1, 1u);
  RBX::Memory::setCurrentCategory(v17);
  v19 = (boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>::F *)*((_QWORD *)this + 23);
  if ( (unsigned __int64)v19 >= *((_QWORD *)this + 24) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      v13,
      (rbx::signals::connection *)&v30);
    v21 = (__int64 *)v32;
  }
  else
  {
    *v19 = 0;
    v20 = v30.f_.f_;
    if ( v30.f_.f_ )
    {
      v21 = (__int64 *)v32;
      if ( *(_DWORD *)v30.f_.f_ )
      {
        *v19 = v30.f_.f_;
        _InterlockedAdd((volatile signed __int32 *)v20 + 1, 1u);
        v19 = (boost::_mfi::mf2<void,RBX::Graphics::GuiCluster,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>::F *)*((_QWORD *)this + 23);
      }
    }
    else
    {
      v21 = (__int64 *)v32;
    }
    *((_QWORD *)this + 23) = v19 + 1;
  }
  v22 = v30.f_.f_;
  if ( v30.f_.f_ && !_InterlockedSub((volatile signed __int32 *)v30.f_.f_ + 1, 1u) )
    operator delete(v22);
  v23 = *v21;
  v24 = 0;
  while ( 1 )
  {
    v23 = *(_QWORD *)(v23 + 88);
    if ( !v23 )
      break;
    v25 = *(_QWORD *)(v23 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v25 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v24 = v23;
      break;
    }
  }
  *((_BYTE *)this + 204) = v24 != 0;
  RBX::Graphics::TextureRef::TextureRef(
    (RBX::Graphics::TextureRef *)&v30,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(*(_QWORD *)(*((_QWORD *)this + 8) + 1632LL) + 120LL),
    RBX::Graphics::TextureRef::Status::Status_Loaded);
  si128 = _mm_load_si128((const __m128i *)&v30);
  v30.f_ = 0;
  v28 = (volatile signed __int32 *)*((_QWORD *)this + 103);
  *((__m128i *)this + 51) = si128;
  if ( v28 )
  {
    if ( !_InterlockedSub(v28 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  v29 = (volatile signed __int32 *)*((_QWORD *)&v30.f_.f_ + 1);
  if ( *((_QWORD *)&v30.f_.f_ + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v30.f_.f_ + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  RBX::Graphics::GuiCluster::updateData(this);
}


// Address: 0x1fbba40 | Name: _ZN3RBX8Graphics10GuiCluster16onCombinedSignalENS_8Instance18CombinedSignalTypeEPKNS2_19ICombinedSignalDataE
void __fastcall RBX::Graphics::GuiCluster::onCombinedSignal(
        RBX::Graphics::GuiCluster *this,
        RBX::Instance::CombinedSignalType type,
        const RBX::Instance::ICombinedSignalData *data)
{
  int (**v3)(void); // rax
  __int64 v4; // rbp
  __int64 v5; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char v7; // al
  __int64 v8; // rbp
  __int64 v9; // rbx
  RBX::Reflection::ClassDescriptor *v10; // rax
  char v11; // r14
  __int64 v12; // rbp
  __int64 v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  __int64 v15; // rbp
  __int64 v16; // rbx
  RBX::Reflection::ClassDescriptor *v17; // rax
  __int64 v18; // rbp
  __int64 v19; // rbx
  RBX::Reflection::ClassDescriptor *v20; // rax

  if ( type == RBX::Instance::CombinedSignalType::ANCESTRY_CHANGED )
  {
    v4 = *((_QWORD *)this + 17);
    while ( 1 )
    {
      v4 = *(_QWORD *)(v4 + 88);
      if ( !v4 )
        break;
      v5 = *(_QWORD *)(v4 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v7 = 1;
        goto LABEL_18;
      }
    }
    v7 = 0;
LABEL_18:
    *((_BYTE *)this + 204) = v7;
    v8 = *((_QWORD *)this + 17);
    do
    {
      v8 = *(_QWORD *)(v8 + 88);
      if ( !v8 )
      {
        *((_BYTE *)this + 203) = 0;
        return;
      }
      v9 = *(_QWORD *)(v8 + 24);
      v10 = Class_getDescriptorPtr(0);
    }
    while ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)v10 + 363) > *((unsigned __int16 *)v10
                                                                                               + 364) );
    v11 = 1;
    if ( !*((_BYTE *)this + 204) )
    {
      v12 = *((_QWORD *)this + 17);
      while ( 1 )
      {
        v12 = *(_QWORD *)(v12 + 88);
        if ( !v12 )
          break;
        v13 = *(_QWORD *)(v12 + 24);
        v14 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                                  + 364) )
          goto LABEL_36;
      }
      v15 = *((_QWORD *)this + 17);
      while ( 1 )
      {
        v15 = *(_QWORD *)(v15 + 88);
        if ( !v15 )
          break;
        v16 = *(_QWORD *)(v15 + 24);
        v17 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v16 + 726) - (unsigned int)*((unsigned __int16 *)v17 + 363) <= *((unsigned __int16 *)v17
                                                                                                  + 364) )
          goto LABEL_36;
      }
      v18 = *((_QWORD *)this + 17);
      while ( 1 )
      {
        v18 = *(_QWORD *)(v18 + 88);
        if ( !v18 )
          break;
        v19 = *(_QWORD *)(v18 + 24);
        v20 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                                  + 364) )
          goto LABEL_36;
      }
      v11 = 0;
    }
LABEL_36:
    *((_BYTE *)this + 203) = v11;
  }
  else if ( type == RBX::Instance::CombinedSignalType::PROPERTY_CHANGED )
  {
    v3 = data[1]._vptr$ICombinedSignalData;
    if ( v3 == (int (**)(void))&stru_2A50B10
      || v3 == (int (**)(void))&stru_2A50AB8
      || v3 == (int (**)(void))&stru_2A50A60
      || v3 == (int (**)(void))&stru_2A50958
      || v3 == (int (**)(void))&stru_2A50900
      || v3 == (int (**)(void))&stru_2A42198
      || v3 == (int (**)(void))&stru_2A420E8
      || v3 == (int (**)(void))&stru_2A40010
      || v3 == (int (**)(void))&stru_2A42140 )
    {
      *((_BYTE *)this + 200) = 1;
    }
  }
}


// Address: 0x1fbbeb0 | Name: _ZN3RBX8Graphics10GuiCluster10updateDataEv
void __fastcall RBX::Graphics::GuiCluster::updateData(RBX::Graphics::GuiCluster *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  __int64 v4; // rax
  __m128 v5; // xmm0
  RBX::Camera *CurrentCamera; // rax
  RBX::Camera *v7; // r14
  float v8; // xmm0_4
  __m128 v9; // xmm1
  RBX::Instance *v10; // rsi
  float v11; // xmm4_4
  __int64 v12; // rax
  __m128i v13; // xmm0
  float v14; // xmm2_4
  float v15; // xmm1_4
  float v16; // xmm3_4
  __m128i v17; // xmm1
  float v18; // xmm3_4
  float v19; // xmm2_4
  __m128i v20; // xmm1
  float v21; // xmm3_4
  float v22; // xmm2_4
  __m128 v23; // xmm1
  float v24; // xmm2_4
  __m128 v25; // xmm4
  float v26; // xmm3_4
  G3D::Vector2int16 v27; // [rsp+Ch] [rbp-5Ch] BYREF
  RBX::DataModel::scoped_write_transfer v; // [rsp+10h] [rbp-58h] BYREF
  __m128 znear; // [rsp+20h] [rbp-48h]
  __m128 v30; // [rsp+30h] [rbp-38h]
  __m128 v31; // [rsp+40h] [rbp-28h]

  if ( *((_BYTE *)this + 200) )
  {
    *((_WORD *)this + 100) = 0;
    Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)*((_QWORD *)this + 17));
    *(G3D::Vector2 *)v2.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)v1.m128_f32 = Rect2D.min;
    v31 = _mm_sub_ps(v2, v1);
    _mm_storel_ps(
      (double *)&v,
      _mm_min_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(dword_2869D10), 80)), _mm_max_ps((__m128)0LL, v31)));
    G3D::Vector2int16::Vector2int16(&v27, (const G3D::Vector2 *)&v);
    *((G3D::Vector2int16 *)this + 181) = v27;
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 128LL))(*((_QWORD *)this + 2));
    if ( *(_BYTE *)(v4 + 9) )
      v5 = (__m128)LODWORD(flt_490358[*(_BYTE *)(v4 + 59) == 0]);
    else
      v5 = (__m128)0x3F000000u;
    znear = v5;
    if ( stru_2AB8B98.value )
    {
      CurrentCamera = RBX::ViewportFrame::getCurrentCamera(*((const RBX::ViewportFrame **)this + 17));
      if ( CurrentCamera )
      {
        v7 = CurrentCamera;
        v8 = RBX::Camera::nearPlaneZ(CurrentCamera);
        v9 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, znear);
        if ( v8 != v9.m128_f32[0] )
        {
          v10 = (RBX::Instance *)*((_QWORD *)this + 17);
          v30 = v9;
          RBX::DataModel::scoped_write_transfer::scoped_write_transfer(&v, v10);
          RBX::Camera::setNearPlaneZ(v7, v30.m128_f32[0], v9.m128_f32[0]);
          RBX::DataModel::scoped_write_transfer::~scoped_write_transfer(&v);
        }
      }
    }
    RBX::Graphics::RenderCamera::setViewCFrame(
      (RBX::Graphics::RenderCamera *)((char *)this + 212),
      (const RBX::CoordinateFrame *)(*((_QWORD *)this + 17) + 1368LL));
    RBX::Graphics::RenderCamera::setProjectionPerspective(
      (RBX::Graphics::RenderCamera *)((char *)this + 212),
      v31.m128_f32[0] / _mm_shuffle_ps(v31, v31, 229).m128_f32[0],
      (float)dword_285C640,
      znear.m128_f32[0],
      v11);
    v12 = *((_QWORD *)this + 17);
    v13 = _mm_loadl_epi64((const __m128i *)(v12 + 1312));
    v14 = *(float *)_mm_shuffle_epi32(v13, 229).m128i_i32;
    v15 = fsqrt((float)(*(float *)(v12 + 1320) * *(float *)(v12 + 1320)) * 0.25);
    v16 = fminf(1.0, fmaxf(0.0, 1.0 - *(float *)(v12 + 1340)));
    *((float *)this + 182) = fsqrt((float)(*(float *)v13.m128i_i32 * *(float *)v13.m128i_i32) * 0.25);
    *((float *)this + 183) = fsqrt((float)(v14 * v14) * 0.25);
    *((float *)this + 184) = v15;
    *((float *)this + 185) = v16;
    v17 = _mm_loadl_epi64((const __m128i *)(v12 + 1436));
    v18 = *(float *)_mm_shuffle_epi32(v17, 229).m128i_i32;
    v19 = *(float *)(v12 + 1444) * *(float *)(v12 + 1444);
    *((float *)this + 186) = *(float *)v17.m128i_i32 * *(float *)v17.m128i_i32;
    *((float *)this + 187) = v18 * v18;
    *((float *)this + 188) = v19;
    v20 = _mm_loadl_epi64((const __m128i *)(v12 + 1448));
    v21 = *(float *)_mm_shuffle_epi32(v20, 229).m128i_i32;
    v22 = *(float *)(v12 + 1456) * *(float *)(v12 + 1456);
    *((float *)this + 189) = *(float *)v20.m128i_i32 * *(float *)v20.m128i_i32;
    *((float *)this + 190) = v21 * v21;
    *((float *)this + 191) = v22;
    v23 = (__m128)*(unsigned __int64 *)(v12 + 1460);
    v24 = *(float *)(v12 + 1468);
    v25 = (__m128)_mm_shuffle_epi32((__m128i)v23, 229);
    v26 = fsqrt(
            (float)(v24 * v24)
          + (float)((float)(v25.m128_f32[0] * v25.m128_f32[0]) + (float)(v23.m128_f32[0] * v23.m128_f32[0])));
    v23.m128_f32[0] = v23.m128_f32[0] * (float)(1.0 / v26);
    v25.m128_f32[0] = v25.m128_f32[0] * (float)(1.0 / v26);
    _mm_storel_ps((double *)this + 96, _mm_unpacklo_ps(v23, v25));
    *((float *)this + 194) = (float)(1.0 / v26) * v24;
  }
}


// Address: 0x1fbc180 | Name: _ZN3RBX8Graphics10GuiClusterD2Ev
void __fastcall RBX::Graphics::GuiCluster::~GuiCluster(RBX::Graphics::GuiCluster *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rbp
  _QWORD **v4; // r15
  _QWORD *v5; // rbx
  _QWORD *v6; // rbp
  char *v7; // rbx
  char *v8; // rbp
  __int64 v9; // rdi
  char *v10; // rcx
  char *v11; // rax
  __int64 v12; // rbx
  bool v13; // zf
  const rbx::signals::connection *v14; // rbp
  const rbx::signals::connection *i; // rbx
  volatile signed __int32 *v16; // rbp
  volatile signed __int32 *v17; // rbp
  volatile signed __int32 *v18; // rbp
  __int64 v19; // rbx
  __int64 v20; // rbp
  volatile signed __int32 *v21; // rdi
  void *v22; // rdi
  volatile signed __int32 *v23; // rbp
  _QWORD *v24; // rdi
  void *v25; // rdi
  std::__vector_base<RBX::Graphics::FastCluster *> *v26; // [rsp+0h] [rbp-38h]

  *(__m128i *)this = _mm_unpacklo_epi64((__m128i)(unsigned __int64)off_29A5A50, (__m128i)(unsigned __int64)off_29A5AA0);
  v2 = (_QWORD *)*((_QWORD *)this + 11);
  v3 = (_QWORD *)*((_QWORD *)this + 12);
  v26 = (RBX::Graphics::GuiCluster *)((char *)this + 88);
  if ( v2 != v3 )
  {
    do
    {
      if ( *v2 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 8LL))(*v2);
      ++v2;
    }
    while ( v3 != v2 );
    v2 = (_QWORD *)*((_QWORD *)this + 11);
  }
  *((_QWORD *)this + 12) = v2;
  v4 = (_QWORD **)((char *)this + 112);
  v5 = (_QWORD *)*((_QWORD *)this + 14);
  v6 = (_QWORD *)*((_QWORD *)this + 15);
  if ( v5 != v6 )
  {
    do
    {
      if ( *v5 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
      ++v5;
    }
    while ( v6 != v5 );
    v5 = *v4;
  }
  *((_QWORD *)this + 15) = v5;
  v7 = (char *)*((_QWORD *)this + 19);
  v8 = (char *)this + 160;
  if ( v7 != (char *)this + 160 )
  {
    do
    {
      v9 = *((_QWORD *)v7 + 5);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v10 = (char *)*((_QWORD *)v7 + 1);
      if ( v10 )
      {
        do
        {
          v11 = v10;
          v10 = *(char **)v10;
        }
        while ( v10 );
      }
      else
      {
        v11 = (char *)*((_QWORD *)v7 + 2);
        if ( *(char **)v11 != v7 )
        {
          v12 = (__int64)(v7 + 16);
          do
          {
            v11 = *(char **)(*(_QWORD *)v12 + 16LL);
            v13 = *(_QWORD *)v11 == *(_QWORD *)v12;
            v12 = *(_QWORD *)v12 + 16LL;
          }
          while ( !v13 );
        }
      }
      v7 = v11;
    }
    while ( v11 != v8 );
  }
  std::__tree<std::__value_type<void *,RBX::Graphics::FastCluster *>,std::__map_value_compare<void *,std::__value_type<void *,RBX::Graphics::FastCluster *>,std::less<void *>,true>,std::allocator<std::__value_type<void *,RBX::Graphics::FastCluster *>>>::destroy(
    (std::__tree<std::__value_type<void *,RBX::Graphics::FastCluster *>,std::__map_value_compare<void *,std::__value_type<void *,RBX::Graphics::FastCluster *>,std::less<void *>,true>,std::allocator<std::__value_type<void *,RBX::Graphics::FastCluster *> > > *)((char *)this + 152),
    *((std::__tree<std::__value_type<void *,RBX::Graphics::FastCluster *>,std::__map_value_compare<void *,std::__value_type<void *,RBX::Graphics::FastCluster *>,std::less<void *>,true>,std::allocator<std::__value_type<void *,RBX::Graphics::FastCluster *> > >::__node_pointer *)this
    + 20));
  *((_QWORD *)this + 19) = v8;
  *((_OWORD *)this + 10) = 0;
  v14 = (const rbx::signals::connection *)*((_QWORD *)this + 22);
  for ( i = (const rbx::signals::connection *)*((_QWORD *)this + 23); i != v14; ++v14 )
    rbx::signals::connection::disconnect(v14);
  RBX::Graphics::GuiCluster::resetFramebufferAndTexture(this);
  v16 = (volatile signed __int32 *)*((_QWORD *)this + 103);
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 101);
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  v18 = (volatile signed __int32 *)*((_QWORD *)this + 99);
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v19 = *((_QWORD *)this + 22);
  if ( v19 )
  {
    v20 = *((_QWORD *)this + 23);
    if ( v20 == v19 )
    {
      v22 = (void *)*((_QWORD *)this + 22);
    }
    else
    {
      do
      {
        v21 = *(volatile signed __int32 **)(v20 - 8);
        v20 -= 8;
        if ( v21 && !_InterlockedSub(v21 + 1, 1u) )
          operator delete((void *)v21);
      }
      while ( v19 != v20 );
      v22 = (void *)*((_QWORD *)this + 22);
    }
    *((_QWORD *)this + 23) = v19;
    operator delete(v22);
  }
  std::__tree<std::__value_type<void *,RBX::Graphics::FastCluster *>,std::__map_value_compare<void *,std::__value_type<void *,RBX::Graphics::FastCluster *>,std::less<void *>,true>,std::allocator<std::__value_type<void *,RBX::Graphics::FastCluster *>>>::destroy(
    (std::__tree<std::__value_type<void *,RBX::Graphics::FastCluster *>,std::__map_value_compare<void *,std::__value_type<void *,RBX::Graphics::FastCluster *>,std::less<void *>,true>,std::allocator<std::__value_type<void *,RBX::Graphics::FastCluster *> > > *)((char *)this + 152),
    *((std::__tree<std::__value_type<void *,RBX::Graphics::FastCluster *>,std::__map_value_compare<void *,std::__value_type<void *,RBX::Graphics::FastCluster *>,std::less<void *>,true>,std::allocator<std::__value_type<void *,RBX::Graphics::FastCluster *> > >::__node_pointer *)this
    + 20));
  v23 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  v24 = *v4;
  if ( *v4 )
  {
    *((_QWORD *)this + 15) = v24;
    operator delete(v24);
  }
  v25 = *(void **)v26;
  if ( *(_QWORD *)v26 )
  {
    *((_QWORD *)this + 12) = v25;
    operator delete(v25);
  }
  RBX::Graphics::Resource::~Resource((RBX::Graphics::GuiCluster *)((char *)this + 8));
}


// Address: 0x1fbc4e0 | Name: _ZN3RBX8Graphics10GuiCluster26resetFramebufferAndTextureEv
void __fastcall RBX::Graphics::GuiCluster::resetFramebufferAndTexture(RBX::Graphics::GuiCluster *this)
{
  volatile signed __int32 *v1; // r14
  __int128 v2; // xmm0
  volatile signed __int32 *v3; // r14

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 99);
  v2 = 0;
  *((_OWORD *)this + 49) = 0;
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      v2 = 0;
      if ( !_InterlockedSub(v1 + 3, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v1 + 24LL))(v1, 0.0);
        v2 = 0;
      }
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 101);
  *((_OWORD *)this + 50) = v2;
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::Graphics::TextureRef::updateAllRefs(
    (RBX::Graphics::TextureRef *)this + 51,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(*(_QWORD *)(*((_QWORD *)this + 8) + 1632LL) + 120LL));
}


// Address: 0x1fbc590 | Name: _ZThn8_N3RBX8Graphics10GuiClusterD1Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::GuiCluster::~GuiCluster(RBX::Graphics::GuiCluster *this)
{
  RBX::Graphics::GuiCluster::~GuiCluster((RBX::Graphics::GuiCluster *)((char *)this - 8));
}


// Address: 0x1fbc5a0 | Name: _ZN3RBX8Graphics10GuiClusterD0Ev
void __fastcall RBX::Graphics::GuiCluster::~GuiCluster(RBX::Graphics::GuiCluster *this)
{
  RBX::Graphics::GuiCluster::~GuiCluster(this);
  operator delete(this);
}


// Address: 0x1fbc5c0 | Name: _ZThn8_N3RBX8Graphics10GuiClusterD0Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::GuiCluster::~GuiCluster(RBX::Graphics::GuiCluster *this)
{
  RBX::Graphics::GuiCluster::~GuiCluster((RBX::Graphics::GuiCluster *)((char *)this - 8));
  operator delete((char *)this - 8);
}


// Address: 0x1fbc5e0 | Name: _ZN3RBX8Graphics10GuiCluster13setSkipRenderEb
void __fastcall RBX::Graphics::GuiCluster::setSkipRender(RBX::Graphics::GuiCluster *this, bool v)
{
  *((_BYTE *)this + 201) = v;
  if ( !v )
    *((_DWORD *)this + 52) = -1;
}


// Address: 0x1fbc600 | Name: _ZN3RBX8Graphics10GuiCluster18destroyFastClusterEPNS0_11FastClusterE
void __fastcall RBX::Graphics::GuiCluster::destroyFastCluster(
        RBX::Graphics::GuiCluster *this,
        RBX::Graphics::FastCluster *fc)
{
  std::__tree_node_base<void *> *v4; // rax
  std::__tree_node_base<void *> *v5; // rdi
  std::__tree_node_base<void *> *v6; // rbx
  std::__tree_node_base<void *> *v7; // rdx
  _QWORD *p_left; // rcx
  _QWORD *v9; // rax
  RBX::Graphics::FastCluster **v10; // rax
  RBX::Graphics::FastCluster **v11; // rcx
  RBX::Graphics::FastCluster **v12; // rdx
  unsigned __int64 v13; // rsi
  __int64 v14; // rdi
  RBX::Graphics::FastCluster *v15; // rsi
  RBX::Graphics::FastCluster *v16; // rsi
  RBX::Graphics::FastCluster *v17; // rsi
  RBX::Graphics::FastCluster **v18; // rax
  RBX::Graphics::FastCluster **v19; // rcx
  RBX::Graphics::FastCluster **v20; // rdx
  unsigned __int64 v21; // rsi
  __int64 v22; // rdi
  RBX::Graphics::FastCluster *v23; // rsi
  RBX::Graphics::FastCluster *v24; // rsi
  RBX::Graphics::FastCluster *v25; // rsi
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *>::__parent_pointer v27; // rcx
  bool v28; // zf

  v4 = (std::__tree_node_base<void *> *)*((_QWORD *)fc + 31);
  if ( !v4 )
  {
    v10 = (RBX::Graphics::FastCluster **)*((_QWORD *)this + 11);
    v11 = (RBX::Graphics::FastCluster **)*((_QWORD *)this + 12);
    if ( v10 != v11 )
    {
      while ( *v10 != fc )
      {
        if ( v11 == ++v10 )
          goto LABEL_36;
      }
    }
    if ( v10 != v11 )
    {
      v12 = v10 + 1;
      if ( v10 + 1 != v11 )
      {
        v13 = (char *)(v11 - 2) - (char *)v10;
        if ( (((unsigned __int8)((unsigned int)((_DWORD)v11 - 16 - (_DWORD)v10) >> 3) + 1) & 3) != 0 )
        {
          v14 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v11 - 16 - (_DWORD)v10) >> 3) + 1) & 3);
          do
          {
            if ( *v12 != fc )
              *v10++ = *v12;
            ++v12;
            ++v14;
          }
          while ( v14 );
        }
        if ( v13 >= 0x18 )
        {
          do
          {
            if ( *v12 != fc )
              *v10++ = *v12;
            v15 = v12[1];
            if ( v15 != fc )
              *v10++ = v15;
            v16 = v12[2];
            if ( v16 != fc )
              *v10++ = v16;
            v17 = v12[3];
            if ( v17 != fc )
              *v10++ = v17;
            v12 += 4;
          }
          while ( v12 != v11 );
        }
        v11 = (RBX::Graphics::FastCluster **)*((_QWORD *)this + 12);
      }
      if ( v10 != v11 )
        *((_QWORD *)this + 12) = v10;
    }
LABEL_36:
    v18 = (RBX::Graphics::FastCluster **)*((_QWORD *)this + 14);
    v19 = (RBX::Graphics::FastCluster **)*((_QWORD *)this + 15);
    if ( v18 != v19 )
    {
      while ( *v18 != fc )
      {
        if ( v19 == ++v18 )
          goto LABEL_60;
      }
    }
    if ( v18 != v19 )
    {
      v20 = v18 + 1;
      if ( v18 + 1 != v19 )
      {
        v21 = (char *)(v19 - 2) - (char *)v18;
        if ( (((unsigned __int8)((unsigned int)((_DWORD)v19 - 16 - (_DWORD)v18) >> 3) + 1) & 3) != 0 )
        {
          v22 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v19 - 16 - (_DWORD)v18) >> 3) + 1) & 3);
          do
          {
            if ( *v20 != fc )
              *v18++ = *v20;
            ++v20;
            ++v22;
          }
          while ( v22 );
        }
        if ( v21 >= 0x18 )
        {
          do
          {
            if ( *v20 != fc )
              *v18++ = *v20;
            v23 = v20[1];
            if ( v23 != fc )
              *v18++ = v23;
            v24 = v20[2];
            if ( v24 != fc )
              *v18++ = v24;
            v25 = v20[3];
            if ( v25 != fc )
              *v18++ = v25;
            v20 += 4;
          }
          while ( v20 != v19 );
        }
        v19 = (RBX::Graphics::FastCluster **)*((_QWORD *)this + 15);
      }
      if ( v18 != v19 )
        *((_QWORD *)this + 15) = v18;
    }
    goto LABEL_60;
  }
  v5 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 20);
  if ( !v5 )
    goto LABEL_61;
  v6 = (std::__tree_node_base<void *> *)((char *)this + 160);
  v7 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 20);
  do
  {
    if ( v7[1].__left_ >= v4 )
      v6 = v7;
    v7 = (std::__tree_node_base<void *> *)*((_QWORD *)&v7->__left_ + (v7[1].__left_ < v4));
  }
  while ( v7 );
  if ( v6 == (std::__tree_node_base<void *> *)((char *)this + 160) || v4 < v6[1].__left_ )
  {
LABEL_60:
    if ( !fc )
      goto LABEL_62;
LABEL_61:
    (*(void (__fastcall **)(RBX::Graphics::FastCluster *))(*(_QWORD *)fc + 8LL))(fc);
    goto LABEL_62;
  }
  p_left = &v6->__right_->__left_;
  if ( p_left )
  {
    do
    {
      v9 = p_left;
      p_left = (_QWORD *)*p_left;
    }
    while ( p_left );
  }
  else
  {
    v9 = &v6->__parent_->__left_;
    if ( (std::__tree_node_base<void *> *)*v9 != v6 )
    {
      p_parent = &v6->__parent_;
      do
      {
        v27 = *p_parent;
        v9 = &v27[2].__left_->__left_;
        v28 = *v9 == (_QWORD)v27;
        p_parent = &v27[2].__left_;
      }
      while ( !v28 );
    }
  }
  if ( *((std::__tree_node_base<void *> **)this + 19) == v6 )
    *((_QWORD *)this + 19) = v9;
  --*((_QWORD *)this + 21);
  std::__tree_remove<std::__tree_node_base<void *> *>(v5, v6);
  operator delete(v6);
  if ( fc )
    goto LABEL_61;
LABEL_62:
  *((_BYTE *)this + 201) = 0;
}


// Address: 0x1fbc8b0 | Name: _ZNK3RBX8Graphics10GuiCluster9isVisibleEv
bool __fastcall RBX::Graphics::GuiCluster::isVisible(const RBX::Graphics::GuiCluster *this)
{
  __int64 v1; // rbx
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( *((_BYTE *)this + 203) && RBX::GuiObject::isRecursivelyVisible(*((RBX::GuiObject **)this + 17)) )
  {
    v1 = *((_QWORD *)this + 17);
    while ( 1 )
    {
      v1 = *(_QWORD *)(v1 + 88);
      if ( !v1 )
        break;
      v2 = *(_QWORD *)(v1 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        return *(_BYTE *)(v1 + 496) != 0;
    }
  }
  return 0;
}


// Address: 0x1fbc930 | Name: _ZNK3RBX8Graphics10GuiCluster9isClippedEv
bool __fastcall RBX::Graphics::GuiCluster::isClipped(const RBX::Graphics::GuiCluster *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  RBX::GuiBase2d *AncestorClipping; // rax
  RBX::GuiBase2d *v5; // r14
  __m128 value_low; // xmm0
  bool result; // al
  __m128 v8; // [rsp+0h] [rbp-38h]

  Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)*((_QWORD *)this + 17));
  *(G3D::Vector2 *)v2.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v1.m128_f32 = Rect2D.min;
  v8 = v1;
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping(*((RBX::GuiBase2d **)this + 17));
  result = 0;
  if ( AncestorClipping )
  {
    v5 = AncestorClipping;
    value_low = (__m128)LODWORD(RBX::GuiBase2d::getAbsoluteRotation(*((const RBX::GuiBase2d **)this + 17))->angle.value);
    if ( value_low.m128_f32[0] == 0.0 )
    {
      value_low.m128_f32[0] = (*((float (__fastcall **)(RBX::GuiBase2d *))v5->_vptr$EventSource + 50))(v5);
      if ( Rect2D.max.x <= value_low.m128_f32[0]
        || _mm_shuffle_ps(v2, v2, 229).m128_f32[0] <= _mm_shuffle_ps(value_low, value_low, 229).m128_f32[0]
        || v8.m128_f32[0] >= 0.0
        || _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 229).m128_f32[0] <= _mm_shuffle_ps(v8, v8, 229).m128_f32[0] )
      {
        return 1;
      }
    }
  }
  return result;
}


// Address: 0x1fbc9d0 | Name: _ZN3RBX8Graphics10GuiCluster23releaseFramebufferLaterEv
void __fastcall RBX::Graphics::GuiCluster::releaseFramebufferLater(RBX::Graphics::GuiCluster *this)
{
  *((_WORD *)this + 100) = 1;
  *((_BYTE *)this + 202) = 1;
}


// Address: 0x1fbc9f0 | Name: _ZN3RBX8Graphics10GuiCluster6updateEv
bool __fastcall RBX::Graphics::GuiCluster::update(RBX::Graphics::GuiCluster *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  __int64 v3; // rbx
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Rect2D Rect2D; // kr00_16
  RBX::GuiBase2d *AncestorClipping; // rax
  RBX::GuiBase2d *v8; // r14
  __m128 value_low; // xmm0
  unsigned int PendingTextureCount; // eax
  __m128 v12; // [rsp+0h] [rbp-38h]

  if ( stru_2AB8BB0.value || !*((_BYTE *)this + 204) )
  {
    if ( *((_BYTE *)this + 203) && RBX::GuiObject::isRecursivelyVisible(*((RBX::GuiObject **)this + 17)) )
    {
      v3 = *((_QWORD *)this + 17);
      while ( 1 )
      {
        v3 = *(_QWORD *)(v3 + 88);
        if ( !v3 )
          break;
        v4 = *(_QWORD *)(v3 + 24);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          if ( !*(_BYTE *)(v3 + 496) )
            break;
          Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)*((_QWORD *)this + 17));
          *(G3D::Vector2 *)v2.m128_f32 = Rect2D.max;
          *(G3D::Vector2 *)v1.m128_f32 = Rect2D.min;
          v12 = v1;
          AncestorClipping = RBX::GuiBase2d::firstAncestorClipping(*((RBX::GuiBase2d **)this + 17));
          if ( !AncestorClipping
            || (v8 = AncestorClipping,
                value_low = (__m128)LODWORD(RBX::GuiBase2d::getAbsoluteRotation(*((const RBX::GuiBase2d **)this + 17))->angle.value),
                value_low.m128_f32[0] != 0.0)
            || (value_low.m128_f32[0] = (*((float (__fastcall **)(RBX::GuiBase2d *))v8->_vptr$EventSource + 50))(v8),
                Rect2D.max.x > value_low.m128_f32[0])
            && _mm_shuffle_ps(v2, v2, 229).m128_f32[0] > _mm_shuffle_ps(value_low, value_low, 229).m128_f32[0]
            && v12.m128_f32[0] < 0.0
            && _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 229).m128_f32[0] > _mm_shuffle_ps(v12, v12, 229).m128_f32[0] )
          {
            *((_BYTE *)this + 202) = 0;
            if ( *((_DWORD *)this + 52) )
            {
              PendingTextureCount = RBX::Graphics::GuiCluster::getPendingTextureCount(this);
              if ( PendingTextureCount != *((_DWORD *)this + 52) )
              {
                *((_BYTE *)this + 201) = 0;
                *((_DWORD *)this + 52) = PendingTextureCount;
              }
            }
            RBX::Graphics::GuiCluster::updateData(this);
            return 1;
          }
          goto LABEL_21;
        }
      }
    }
    if ( !*((_BYTE *)this + 204) )
      return 0;
  }
LABEL_21:
  *((_WORD *)this + 100) = 1;
  *((_BYTE *)this + 202) = 1;
  return 1;
}


// Address: 0x1fbcb80 | Name: _ZNK3RBX8Graphics10GuiCluster22getPendingTextureCountEv
unsigned int __fastcall RBX::Graphics::GuiCluster::getPendingTextureCount(const RBX::Graphics::GuiCluster *this)
{
  const RBX::Graphics::FastCluster **v1; // rbx
  const RBX::Graphics::FastCluster **v2; // r15
  unsigned int i; // ebp
  const RBX::Graphics::FastCluster **v4; // rbx
  const RBX::Graphics::FastCluster **j; // r15
  const RBX::Graphics::GuiCluster *v6; // rbx
  unsigned int PendingTextureCount; // eax
  const RBX::Graphics::GuiCluster *v8; // rdx
  const RBX::Graphics::GuiCluster *v9; // rcx
  __int64 v10; // rbx
  bool v11; // zf

  v1 = (const RBX::Graphics::FastCluster **)*((_QWORD *)this + 11);
  v2 = (const RBX::Graphics::FastCluster **)*((_QWORD *)this + 12);
  for ( i = 0; v2 != v1; ++v1 )
    i += RBX::Graphics::FastCluster::getPendingTextureCount(*v1);
  v4 = (const RBX::Graphics::FastCluster **)*((_QWORD *)this + 14);
  for ( j = (const RBX::Graphics::FastCluster **)*((_QWORD *)this + 15); j != v4; ++v4 )
    i += RBX::Graphics::FastCluster::getPendingTextureCount(*v4);
  v6 = (const RBX::Graphics::GuiCluster *)*((_QWORD *)this + 19);
  if ( v6 != (const RBX::Graphics::GuiCluster *)((char *)this + 160) )
  {
    do
    {
      PendingTextureCount = RBX::Graphics::FastCluster::getPendingTextureCount(*((const RBX::Graphics::FastCluster **)v6
                                                                               + 5));
      v8 = (const RBX::Graphics::GuiCluster *)*((_QWORD *)v6 + 1);
      if ( v8 )
      {
        do
        {
          v9 = v8;
          v8 = *(const RBX::Graphics::GuiCluster **)v8;
        }
        while ( v8 );
      }
      else
      {
        v9 = (const RBX::Graphics::GuiCluster *)*((_QWORD *)v6 + 2);
        if ( *(const RBX::Graphics::GuiCluster **)v9 != v6 )
        {
          v10 = (__int64)v6 + 16;
          do
          {
            v9 = *(const RBX::Graphics::GuiCluster **)(*(_QWORD *)v10 + 16LL);
            v11 = *(_QWORD *)v9 == *(_QWORD *)v10;
            v10 = *(_QWORD *)v10 + 16LL;
          }
          while ( !v11 );
        }
      }
      i += PendingTextureCount;
      v6 = v9;
    }
    while ( v9 != (const RBX::Graphics::GuiCluster *)((char *)this + 160) );
  }
  return i;
}


// Address: 0x1fbcc60 | Name: _ZN3RBX8Graphics10GuiCluster23updateAndGetFramebufferEv
_QWORD *__fastcall RBX::Graphics::GuiCluster::updateAndGetFramebuffer(_QWORD *a1, RBX::Graphics::GuiCluster *this)
{
  unsigned int v3; // r14d
  __int64 v4; // rax
  unsigned int v6; // r8d
  RBX::Graphics::Texture::Usage v7; // r9d
  __int64 v8; // rax
  __int64 v9; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> Texture; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v11; // xmm0
  volatile signed __int32 *v12; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Graphics::Device *v14; // rbx
  RBX::Graphics::Device *v15; // rsi
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v16; // rax
  __int128 v17; // xmm0
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  boost::detail::sp_counted_base *v20; // rbx
  boost::detail::sp_counted_base *v21; // rbx
  RBX::Graphics::Renderbuffer color; // [rsp+10h] [rbp-78h] BYREF
  __int128 v23; // [rsp+30h] [rbp-58h]
  RBX::Graphics::Renderbuffer depth; // [rsp+40h] [rbp-48h] BYREF

  v3 = RBX::Memory::setCurrentCategory(dword_2AB8B78);
  if ( !*((_BYTE *)this + 202)
    && (v6 = *((__int16 *)this + 362), *((_WORD *)this + 362))
    && (v7 = *((__int16 *)this + 363), *((_WORD *)this + 363)) )
  {
    v8 = *((_QWORD *)this + 98);
    if ( !v8 || *(_DWORD *)(v8 + 56) != v6 || *(_DWORD *)(v8 + 60) != v7 )
    {
      v9 = *((_QWORD *)this + 2);
      Texture = RBX::Graphics::Device::createTexture(
                  (RBX::Graphics::Device *)&color,
                  (RBX::Graphics::Texture::Type)v9,
                  RBX::Graphics::Texture::Format::Format_R8,
                  3u,
                  v6,
                  v7);
      v11 = color.texture;
      color.texture = 0;
      v12 = (volatile signed __int32 *)*((_QWORD *)this + 101);
      *((boost::shared_ptr<RBX::Graphics::Texture> *)this + 50) = v11;
      if ( v12 )
      {
        if ( !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
            v12,
            v9,
            Texture.pn.pi_);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
      pi = color.texture.pn.pi_;
      if ( color.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
           + 2))(
            pi,
            v9,
            Texture.pn.pi_);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v14 = (RBX::Graphics::Device *)*((_QWORD *)this + 2);
      RBX::Graphics::Renderbuffer::Renderbuffer(&color, (const boost::shared_ptr<RBX::Graphics::Texture> *)this + 50);
      RBX::Graphics::Renderbuffer::Renderbuffer(&depth);
      v15 = v14;
      v16 = RBX::Graphics::Device::createFramebuffer(v14, &color, &depth);
      v17 = v23;
      v23 = 0;
      v18 = (volatile signed __int32 *)*((_QWORD *)this + 99);
      *((_OWORD *)this + 49) = v17;
      if ( v18 )
      {
        if ( !_InterlockedSub(v18 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
            v18,
            v15,
            v16.pn.pi_);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
      v19 = (volatile signed __int32 *)*((_QWORD *)&v23 + 1);
      if ( *((_QWORD *)&v23 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v23 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
            v19,
            v15,
            v16.pn.pi_);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
      }
      v20 = depth.texture.pn.pi_;
      if ( depth.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base
           + 2))(
            v20,
            v15,
            v16.pn.pi_);
          if ( !_InterlockedSub(&v20->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
        }
      }
      v21 = color.texture.pn.pi_;
      if ( color.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base
           + 2))(
            v21,
            v15,
            v16.pn.pi_);
          if ( !_InterlockedSub(&v21->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
        }
      }
      RBX::Graphics::TextureRef::updateAllRefs(
        (RBX::Graphics::TextureRef *)this + 51,
        (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)this + 50);
    }
  }
  else if ( *((_QWORD *)this + 98) )
  {
    RBX::Graphics::GuiCluster::resetFramebufferAndTexture(this);
  }
  *a1 = *((_QWORD *)this + 98);
  v4 = *((_QWORD *)this + 99);
  a1[1] = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  RBX::Memory::setCurrentCategory(v3);
  return a1;
}


// Address: 0x1fbd000 | Name: _ZN3RBX8Graphics10GuiCluster15findBestClusterEb
RBX::Graphics::FastCluster *__fastcall RBX::Graphics::GuiCluster::findBestCluster(
        RBX::Graphics::GuiCluster *this,
        bool fw)
{
  std::vector<RBX::Graphics::FastCluster *> *v3; // rbx
  __int64 v4; // rbp
  __int64 v5; // rdi
  RBX::Graphics::FastCluster **v6; // rbp
  RBX::Graphics::FastCluster *v7; // r15
  RBX::Graphics::FastCluster **v8; // rax
  __int64 v9; // rbp
  RBX::Graphics::FastCluster *__x; // [rsp+8h] [rbp-30h] BYREF

  v3 = (RBX::Graphics::GuiCluster *)((char *)this + 112);
  if ( fw )
    v3 = (RBX::Graphics::GuiCluster *)((char *)this + 88);
  v4 = (int)((*((_QWORD *)v3 + 1) - *(_QWORD *)v3) >> 3);
  while ( v4 > 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)v3 + 8 * v4-- - 8);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5) < dword_2869DC8 )
    {
      v6 = (RBX::Graphics::FastCluster **)(*(_QWORD *)v3 + 8 * v4);
      return *v6;
    }
  }
  v7 = (RBX::Graphics::FastCluster *)operator new(0x128u);
  RBX::Graphics::FastCluster::FastCluster(
    v7,
    *((RBX::Graphics::VisualEngine **)this + 8),
    0,
    (RBX::Graphics::ISuperCluster *)this,
    fw,
    0);
  __x = v7;
  v8 = (RBX::Graphics::FastCluster **)*((_QWORD *)v3 + 1);
  if ( (unsigned __int64)v8 >= *((_QWORD *)v3 + 2) )
  {
    std::vector<RBX::Graphics::FastCluster *>::__push_back_slow_path<RBX::Graphics::FastCluster *>(v3, &__x);
    v9 = *((_QWORD *)v3 + 1);
  }
  else
  {
    *v8 = v7;
    v9 = *((_QWORD *)v3 + 1) + 8LL;
    *((_QWORD *)v3 + 1) = v9;
  }
  v6 = (RBX::Graphics::FastCluster **)(v9 - 8);
  return *v6;
}


// Address: 0x1fbd0f0 | Name: _ZN3RBX8Graphics10GuiCluster25invalidateAllFastClustersEv
void __fastcall RBX::Graphics::GuiCluster::invalidateAllFastClusters(RBX::Graphics::GuiCluster *this)
{
  _QWORD *v1; // rbx
  _QWORD *i; // r15
  _QWORD *v3; // rbx
  _QWORD *j; // r15
  RBX::Graphics::GuiCluster *v5; // rbx
  RBX::Graphics::GuiCluster *v6; // rcx
  RBX::Graphics::GuiCluster *v7; // rax
  __int64 v8; // rbx
  bool v9; // zf

  v1 = (_QWORD *)*((_QWORD *)this + 11);
  for ( i = (_QWORD *)*((_QWORD *)this + 12); i != v1; ++v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 32LL))(*v1);
  v3 = (_QWORD *)*((_QWORD *)this + 14);
  for ( j = (_QWORD *)*((_QWORD *)this + 15); j != v3; ++v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 32LL))(*v3);
  v5 = (RBX::Graphics::GuiCluster *)*((_QWORD *)this + 19);
  if ( v5 != (RBX::Graphics::GuiCluster *)((char *)this + 160) )
  {
    do
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 5) + 32LL))(*((_QWORD *)v5 + 5));
      v6 = (RBX::Graphics::GuiCluster *)*((_QWORD *)v5 + 1);
      if ( v6 )
      {
        do
        {
          v7 = v6;
          v6 = *(RBX::Graphics::GuiCluster **)v6;
        }
        while ( v6 );
      }
      else
      {
        v7 = (RBX::Graphics::GuiCluster *)*((_QWORD *)v5 + 2);
        if ( *(RBX::Graphics::GuiCluster **)v7 != v5 )
        {
          v8 = (__int64)v5 + 16;
          do
          {
            v7 = *(RBX::Graphics::GuiCluster **)(*(_QWORD *)v8 + 16LL);
            v9 = *(_QWORD *)v7 == *(_QWORD *)v8;
            v8 = *(_QWORD *)v8 + 16LL;
          }
          while ( !v9 );
        }
      }
      v5 = v7;
    }
    while ( v7 != (RBX::Graphics::GuiCluster *)((char *)this + 160) );
  }
}


// Address: 0x1fbd1c0 | Name: _ZN3RBX8Graphics10GuiCluster17updateRenderQueueERNS0_11RenderQueueERKNS0_12RenderCameraENS2_4PassE
void __fastcall RBX::Graphics::GuiCluster::updateRenderQueue(
        RBX::Graphics::GuiCluster *this,
        RBX::Graphics::RenderQueue *queue,
        const RBX::Graphics::RenderCamera *camera,
        RBX::Graphics::RenderQueue::Pass pass)
{
  _QWORD *v6; // rbx
  _QWORD *i; // rbp
  _QWORD *v8; // rbx
  _QWORD *j; // rbp
  RBX::Graphics::GuiCluster *v10; // rbx
  RBX::Graphics::GuiCluster *v11; // rcx
  RBX::Graphics::GuiCluster *v12; // rax
  __int64 v13; // rbx
  bool v14; // zf

  v6 = (_QWORD *)*((_QWORD *)this + 11);
  for ( i = (_QWORD *)*((_QWORD *)this + 12); i != v6; ++v6 )
    (*(void (__fastcall **)(_QWORD, RBX::Graphics::RenderQueue *, const RBX::Graphics::RenderCamera *, _QWORD))(*(_QWORD *)*v6 + 16LL))(
      *v6,
      queue,
      camera,
      (unsigned int)pass);
  v8 = (_QWORD *)*((_QWORD *)this + 14);
  for ( j = (_QWORD *)*((_QWORD *)this + 15); j != v8; ++v8 )
    (*(void (__fastcall **)(_QWORD, RBX::Graphics::RenderQueue *, const RBX::Graphics::RenderCamera *, _QWORD))(*(_QWORD *)*v8 + 16LL))(
      *v8,
      queue,
      camera,
      (unsigned int)pass);
  v10 = (RBX::Graphics::GuiCluster *)*((_QWORD *)this + 19);
  if ( v10 != (RBX::Graphics::GuiCluster *)((char *)this + 160) )
  {
    do
    {
      (*(void (__fastcall **)(_QWORD, RBX::Graphics::RenderQueue *, const RBX::Graphics::RenderCamera *, _QWORD))(**((_QWORD **)v10 + 5) + 16LL))(
        *((_QWORD *)v10 + 5),
        queue,
        camera,
        (unsigned int)pass);
      v11 = (RBX::Graphics::GuiCluster *)*((_QWORD *)v10 + 1);
      if ( v11 )
      {
        do
        {
          v12 = v11;
          v11 = *(RBX::Graphics::GuiCluster **)v11;
        }
        while ( v11 );
      }
      else
      {
        v12 = (RBX::Graphics::GuiCluster *)*((_QWORD *)v10 + 2);
        if ( *(RBX::Graphics::GuiCluster **)v12 != v10 )
        {
          v13 = (__int64)v10 + 16;
          do
          {
            v12 = *(RBX::Graphics::GuiCluster **)(*(_QWORD *)v13 + 16LL);
            v14 = *(_QWORD *)v12 == *(_QWORD *)v13;
            v13 = *(_QWORD *)v13 + 16LL;
          }
          while ( !v14 );
        }
      }
      v10 = v12;
    }
    while ( v12 != (RBX::Graphics::GuiCluster *)((char *)this + 160) );
  }
}


// Address: 0x1fbd2d0 | Name: _ZN3RBX8Graphics10GuiCluster12checkClusterEPNS0_11FastClusterE
void __fastcall RBX::Graphics::GuiCluster::checkCluster(
        RBX::Graphics::GuiCluster *this,
        RBX::Graphics::FastCluster *fc)
{
  std::vector<RBX::Graphics::FastCluster *> *v2; // rdx

  v2 = (RBX::Graphics::GuiCluster *)((char *)this + 88);
  if ( !*((_BYTE *)fc + 264) )
    v2 = (RBX::Graphics::GuiCluster *)((char *)this + 112);
  RBX::Graphics::GuiCluster::checkCluster(this, fc, v2);
}


// Address: 0x1fbd2f0 | Name: _ZN3RBX8Graphics10GuiCluster12checkClusterEPNS0_11FastClusterERNSt3__16vectorIS3_NS4_9allocatorIS3_EEEE
void __fastcall RBX::Graphics::GuiCluster::checkCluster(
        RBX::Graphics::GuiCluster *this,
        RBX::Graphics::FastCluster *fc,
        std::vector<RBX::Graphics::FastCluster *> *clusters)
{
  RBX::Graphics::GuiCluster *v4; // r15
  signed int v5; // r13d
  RBX::Graphics::SceneUpdater *v6; // r14
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // r12d
  __int64 v10; // r13
  __int64 v11; // r15
  RBX::Graphics::FastCluster *v12; // rdi
  int v13; // r14d
  __int64 v14; // rbp
  unsigned __int64 i; // rbx
  char *v16; // r14
  char *v17; // rbp
  volatile signed __int32 *v18; // rbx
  char *v19; // r14
  char *v20; // rbp
  volatile signed __int32 *v21; // rbx
  void *v22; // rdi
  signed int v23; // [rsp+Ch] [rbp-5Ch]
  void *ptr[2]; // [rsp+10h] [rbp-58h] BYREF
  __int64 v25; // [rsp+20h] [rbp-48h]
  RBX::Graphics::GuiCluster *v26; // [rsp+28h] [rbp-40h]
  RBX::Graphics::SceneUpdater *v27; // [rsp+30h] [rbp-38h]

  v4 = this;
  *(_OWORD *)ptr = 0;
  v25 = 0;
  v5 = (*(__int64 (__fastcall **)(RBX::Graphics::FastCluster *))(*(_QWORD *)fc + 64LL))(fc);
  if ( !v5 || v5 > (unsigned int)dword_2869DC8 >> 1 )
    goto LABEL_23;
  v6 = *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 8) + 1616LL);
  if ( v5 <= 0 || (v7 = *(_QWORD *)clusters, v8 = (*((_QWORD *)clusters + 1) - *(_QWORD *)clusters) >> 3, (int)v8 <= 0) )
  {
    if ( v5 > 0 )
      goto LABEL_23;
    goto LABEL_14;
  }
  v26 = this;
  v27 = v6;
  v9 = v5;
  v10 = (int)v8;
  v11 = 1;
  v23 = v9;
  while ( 1 )
  {
    v12 = *(RBX::Graphics::FastCluster **)(v7 + 8 * v11 - 8);
    if ( v12 != fc )
    {
      v13 = dword_2869DC8;
      v9 = (*(__int64 (__fastcall **)(RBX::Graphics::FastCluster *))(*(_QWORD *)v12 + 64LL))(v12) + v9 - v13;
    }
    if ( v9 <= 0 || v11 >= v10 )
      break;
    v7 = *(_QWORD *)clusters;
    ++v11;
  }
  v6 = v27;
  v4 = v26;
  v5 = v23;
  if ( v9 <= 0 )
  {
LABEL_14:
    RBX::Graphics::FastCluster::getAllParts(fc, (std::vector<boost::shared_ptr<RBX::PartInstance>> *)ptr);
    (*(void (__fastcall **)(RBX::Graphics::GuiCluster *, RBX::Graphics::FastCluster *))(*(_QWORD *)v4 + 40LL))(v4, fc);
    v14 = 0;
    for ( i = 0; i < (unsigned int)v5; ++i )
    {
      RBX::Graphics::SceneUpdater::queuePartToCreate(
        v6,
        (const boost::shared_ptr<RBX::PartInstance> *)((char *)ptr[0] + v14));
      v14 += 16;
    }
    v16 = (char *)ptr[0];
    v17 = (char *)ptr[1];
    if ( ptr[1] != ptr[0] )
    {
      do
      {
        v18 = (volatile signed __int32 *)*((_QWORD *)v17 - 1);
        if ( v18 )
        {
          if ( !_InterlockedSub(v18 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
            if ( !_InterlockedSub(v18 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
          }
        }
        v17 -= 16;
      }
      while ( v16 != v17 );
    }
    ptr[1] = v16;
  }
LABEL_23:
  v19 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v20 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v22 = ptr[0];
    }
    else
    {
      do
      {
        v21 = (volatile signed __int32 *)*((_QWORD *)v20 - 1);
        if ( v21 && !_InterlockedSub(v21 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
          if ( !_InterlockedSub(v21 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
        }
        v20 -= 16;
      }
      while ( v19 != v20 );
      v22 = ptr[0];
    }
    ptr[1] = v19;
    operator delete(v22);
  }
}


// Address: 0x1fbd5a0 | Name: _ZN3RBX8Graphics10GuiCluster7addPartERKN5boost10shared_ptrINS_12PartInstanceEEE
void __fastcall RBX::Graphics::GuiCluster::addPart(
        RBX::Graphics::GuiCluster *this,
        const boost::shared_ptr<RBX::PartInstance> *part)
{
  RBX::Humanoid *Humanoid; // rax
  RBX::Humanoid *v3; // r14
  void **v4; // rbx
  void **v5; // rbp
  bool v6; // cf
  void **v7; // rax
  bool isPartStatic; // al
  RBX::Graphics::FastCluster *BestCluster; // rbx
  __int64 v10; // rax
  RBX::Graphics::FastCluster *v11; // rdi
  void *v12; // r12
  __int64 v13; // rax
  std::__tree_node_base<void *> *v14; // rsi
  RBX::Graphics::FastCluster *v15; // r13

  Humanoid = RBX::Graphics::SceneUpdater::getHumanoid(part->px);
  if ( Humanoid )
  {
    v3 = Humanoid;
    v4 = (void **)*((_QWORD *)this + 20);
    if ( v4 )
    {
      v5 = (void **)((char *)this + 160);
      v6 = v4[4] < Humanoid;
      if ( v4[4] <= Humanoid )
        goto LABEL_8;
      while ( 1 )
      {
        v7 = (void **)*v4;
        v5 = v4;
        if ( !*v4 )
          break;
        while ( 1 )
        {
          v4 = v7;
          v6 = v7[4] < v3;
          if ( v7[4] > v3 )
            break;
LABEL_8:
          if ( v6 )
          {
            v5 = v4 + 1;
            v7 = (void **)v4[1];
            if ( v7 )
              continue;
          }
          goto LABEL_14;
        }
      }
    }
    else
    {
      v4 = (void **)((char *)this + 160);
    }
    v5 = v4;
LABEL_14:
    v12 = *v5;
    if ( !*v5 )
    {
      v12 = operator new(0x30u);
      *((_QWORD *)v12 + 4) = v3;
      *((_QWORD *)v12 + 5) = 0;
      *(_OWORD *)v12 = 0;
      *((_QWORD *)v12 + 2) = v4;
      *v5 = v12;
      v13 = **((_QWORD **)this + 19);
      if ( v13 )
      {
        *((_QWORD *)this + 19) = v13;
        v14 = (std::__tree_node_base<void *> *)*v5;
      }
      else
      {
        v14 = (std::__tree_node_base<void *> *)v12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + 20),
        v14);
      ++*((_QWORD *)this + 21);
    }
    v15 = (RBX::Graphics::FastCluster *)*((_QWORD *)v12 + 5);
    if ( !v15 )
    {
      v15 = (RBX::Graphics::FastCluster *)operator new(0x128u);
      RBX::Graphics::FastCluster::FastCluster(
        v15,
        *((RBX::Graphics::VisualEngine **)this + 8),
        v3,
        (RBX::Graphics::ISuperCluster *)this,
        0,
        0);
      *((_QWORD *)v12 + 5) = v15;
    }
    RBX::Graphics::FastCluster::addPart(v15, part);
    v11 = (RBX::Graphics::FastCluster *)*((_QWORD *)v12 + 5);
    v10 = *(_QWORD *)v11;
  }
  else
  {
    isPartStatic = RBX::Graphics::SceneUpdater::isPartStatic(part->px);
    BestCluster = RBX::Graphics::GuiCluster::findBestCluster(this, isPartStatic);
    RBX::Graphics::FastCluster::addPart(BestCluster, part);
    v10 = *(_QWORD *)BestCluster;
    v11 = BestCluster;
  }
  (*(void (__fastcall **)(RBX::Graphics::FastCluster *))(v10 + 32))(v11);
}


// Address: 0x1fbddf0 | Name: _GLOBAL__sub_I_GuiCluster.cpp
void __cdecl GLOBAL__sub_I_GuiCluster_cpp()
{
  qword_2AB8B30 = (__int64)boost::system::generic_category();
  qword_2AB8B38 = (__int64)boost::system::generic_category();
  qword_2AB8B40 = (__int64)boost::system::system_category();
  qword_2AB8B48 = 0x1000000020LL;
  dword_2AB8B50 = 32;
  xmmword_2AB8B60 = 0;
  qword_2AB8B70 = 0;
  qword_2AB8B70 = (__int64)operator new(0x30u);
  xmmword_2AB8B60 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AB8B70, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB8B60, &dso_handle);
  dword_2AB8B78 = RBX::Memory::registerCategory(
                    "render/viewportFrames",
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  stru_2AB8B80.value = 0;
  stru_2AB8B80.name = "UIViewportFrameDeviceRestore";
  dword_2AB8B90 = FLog::RegisterFlag("UIViewportFrameDeviceRestore", &stru_2AB8B80, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB8B98.value = 0;
  stru_2AB8B98.name = "UIViewportFrameSetCameraNearZ";
  dword_2AB8BA8 = FLog::RegisterFlag("UIViewportFrameSetCameraNearZ", &stru_2AB8B98, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB8BAC = FLog::RegisterInt("ViewportFrameMaxSize", &dword_2869D10, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB8BB0.value = 0;
  stru_2AB8BB0.name = "UIViewportFrameWorkspace";
  dword_2AB8BC0 = FLog::RegisterFlag("UIViewportFrameWorkspace", &stru_2AB8BB0, FastVarType::FASTVARTYPE_STATIC);
}


