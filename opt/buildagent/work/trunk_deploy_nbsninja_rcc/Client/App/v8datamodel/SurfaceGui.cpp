// Address: 0x1b04040 | Name: _ZN3RBX10SurfaceGui10setAdorneeEPNS_8InstanceE
void __fastcall RBX::SurfaceGui::setAdornee(RBX::SurfaceGui *this, RBX::Instance *value)
{
  RBX::PartInstance *v2; // r14
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  RBX::Instance *v7; // r12
  volatile signed __int32 *v8; // rbx
  signed __int32 v9; // eax
  RBX::Instance *v10; // r12
  signed __int32 v11; // ett
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v14; // rbx
  RBX::Reflection::ClassDescriptor *v15; // rax
  std::vector<boost::weak_ptr<RBX::SurfaceGui>> *v16; // rbx
  boost::weak_ptr<RBX::SurfaceGui> v17; // kr00_16
  volatile signed __int32 *v18; // rbx
  RBX::OnDemandInstance *v19; // rbx
  RBX::SurfaceGui *v20; // rsi
  boost::shared_ptr<RBX::SurfaceGui> v21; // rax
  boost::weak_ptr<RBX::SurfaceGui> v22; // kr10_16
  unsigned __int64 v23; // rcx
  boost::detail::sp_counted_base *pi; // rdi
  volatile signed __int32 *v25; // rbx
  boost::detail::sp_counted_base *v26; // rbx
  boost::detail::sp_counted_base *v27; // rdi
  boost::weak_ptr<RBX::SurfaceGui> v28; // [rsp+0h] [rbp-48h] BYREF
  boost::weak_ptr<RBX::SurfaceGui> v29; // [rsp+10h] [rbp-38h]

  v2 = (RBX::PartInstance *)value;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 102);
  if ( !v4 )
  {
LABEL_10:
    if ( !value )
      return;
LABEL_11:
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 102);
    if ( v8 )
    {
      v9 = *((_DWORD *)v8 + 2);
      v10 = 0;
      do
      {
        if ( !v9 )
          goto LABEL_21;
        v11 = v9;
        v9 = _InterlockedCompareExchange(v8 + 2, v9 + 1, v9);
      }
      while ( v11 != v9 );
      v10 = (RBX::Instance *)*((_QWORD *)this + 101);
      if ( !v10 )
      {
        v10 = 0;
        if ( _InterlockedSub(v8 + 2, 1u) )
          goto LABEL_21;
        goto LABEL_63;
      }
      descriptor = v10->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        v10 = 0;
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
LABEL_63:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    else
    {
      v10 = 0;
    }
LABEL_21:
    if ( value )
    {
      v14 = value->descriptor;
      v15 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v14 + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) > *((unsigned __int16 *)v15
                                                                                               + 364) )
        v2 = 0;
      if ( !v10 )
        goto LABEL_37;
    }
    else
    {
      v2 = 0;
      if ( !v10 )
      {
LABEL_37:
        if ( v2 )
        {
          v19 = RBX::Instance::onDemandWrite(v2);
          v28 = 0;
          RBX::removeExpiredOrEqual((RBX::OnDemandInstance *)((char *)v19 + 336), &v28);
          v20 = this;
          v21 = RBX::shared_from<RBX::SurfaceGui>(this);
          v22 = v29;
          v28 = v29;
          if ( v29.pn.pi_ )
            _InterlockedAdd(&v29.pn.pi_->weak_count_, 1u);
          v23 = *((_QWORD *)v19 + 43);
          if ( v23 >= *((_QWORD *)v19 + 44) )
          {
            v20 = (RBX::SurfaceGui *)&v28;
            std::vector<boost::weak_ptr<RBX::SurfaceGui>>::__push_back_slow_path<boost::weak_ptr<RBX::SurfaceGui>>(
              (RBX::OnDemandInstance *)((char *)v19 + 336),
              &v28);
            pi = v28.pn.pi_;
            if ( v28.pn.pi_ && !_InterlockedSub(&v28.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          else
          {
            v22.pn.pi_->_vptr$sp_counted_base = (int (**)(void))v22.px;
            *(_QWORD *)&v22.pn.pi_->use_count_ = v28.pn.pi_;
            v28 = 0;
            *((_QWORD *)v19 + 43) = v22.pn.pi_ + 1;
          }
          v25 = (volatile signed __int32 *)v29.pn.pi_;
          if ( v29.pn.pi_ )
          {
            if ( !_InterlockedSub(&v29.pn.pi_->use_count_, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::SurfaceGui *, boost::detail::sp_counted_base *))(*(_QWORD *)v25 + 16LL))(
                v25,
                v20,
                v21.pn.pi_);
              if ( !_InterlockedSub(v25 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
            }
          }
        }
        RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v28, v2);
        *((_QWORD *)this + 101) = v28.px;
        v26 = v28.pn.pi_;
        v27 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 102);
        if ( v28.pn.pi_ != v27 )
        {
          if ( v28.pn.pi_ )
          {
            _InterlockedAdd(&v28.pn.pi_->weak_count_, 1u);
            v27 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 102);
          }
          if ( v27 && !_InterlockedSub(&v27->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
          *((_QWORD *)this + 102) = v26;
          v26 = v28.pn.pi_;
        }
        if ( v26 && !_InterlockedSub(&v26->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
          if ( !_InterlockedSub(&v26->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
        }
        RBX::SurfaceGui::adorneeChanged(this);
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A80080);
        RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)((char *)this + 128));
        return;
      }
    }
    if ( RBX::Instance::onDemandRead(v10) )
    {
      RBX::Instance::onDemandRead(v10);
      v16 = (RBX::OnDemandInstance *)((char *)RBX::Instance::onDemandWrite(v10) + 336);
      RBX::shared_from<RBX::SurfaceGui>(this);
      v17 = v29;
      v28 = v29;
      if ( v29.pn.pi_ )
        _InterlockedAdd(&v29.pn.pi_->weak_count_, 1u);
      RBX::removeExpiredOrEqual(v16, &v28);
      if ( v17.pn.pi_ && !_InterlockedSub(&v17.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17.pn.pi_->_vptr$sp_counted_base + 3))(v17.pn.pi_);
      v18 = (volatile signed __int32 *)v29.pn.pi_;
      if ( v29.pn.pi_ )
      {
        if ( !_InterlockedSub(&v29.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
    }
    goto LABEL_37;
  }
  v5 = *((_DWORD *)v4 + 2);
  do
  {
    if ( !v5 )
      goto LABEL_10;
    v6 = v5;
    v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
  }
  while ( v6 != v5 );
  v7 = (RBX::Instance *)*((_QWORD *)this + 101);
  if ( !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
  if ( v7 != value )
    goto LABEL_11;
}


// Address: 0x1b04500 | Name: _ZN3RBX10SurfaceGui9setActiveEb
void __fastcall RBX::SurfaceGui::setActive(RBX::SurfaceGui *this, bool value)
{
  if ( *((_BYTE *)this + 776) != value )
  {
    *((_BYTE *)this + 776) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A800E0);
  }
}


// Address: 0x1b04520 | Name: _ZN3RBX10SurfaceGui14setAlwaysOnTopEb
void __fastcall RBX::SurfaceGui::setAlwaysOnTop(RBX::SurfaceGui *this, bool value)
{
  if ( *((_BYTE *)this + 777) != value )
  {
    *((_BYTE *)this + 777) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A80138);
  }
}


// Address: 0x1b04540 | Name: _ZN3RBX10SurfaceGui17setLightInfluenceEf
void __fastcall RBX::SurfaceGui::setLightInfluence(RBX::SurfaceGui *this, float a2, float value)
{
  if ( *((float *)this + 195) != a2 )
  {
    *((float *)this + 195) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A80190);
  }
}


// Address: 0x1b04570 | Name: _ZN3RBX10SurfaceGui13setCanvasSizeEN3G3D7Vector2E
void __fastcall RBX::SurfaceGui::setCanvasSize(RBX::SurfaceGui *this, __m128 value)
{
  if ( *((float *)this + 196) != value.m128_f32[0]
    || *((float *)this + 197) != _mm_shuffle_ps(value, value, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 196) = value.m128_i32[0];
    *((_DWORD *)this + 197) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
    if ( !*((_DWORD *)this + 199) )
      RBX::SurfaceGui::updateViewport(this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A801E8);
  }
}


// Address: 0x1b045e0 | Name: _ZN3RBX10SurfaceGui7setFaceENS_8NormalIdE
void __fastcall RBX::SurfaceGui::setFace(RBX::SurfaceGui *this, RBX::NormalId value)
{
  if ( *((_DWORD *)this + 200) != value )
  {
    *((_DWORD *)this + 200) = value;
    if ( *((_DWORD *)this + 199) == 1 )
      RBX::SurfaceGui::updateViewport(this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A80240);
  }
}


// Address: 0x1b04620 | Name: _ZN3RBX10SurfaceGui27setToolPunchThroughDistanceEf
void __fastcall RBX::SurfaceGui::setToolPunchThroughDistance(RBX::SurfaceGui *this, float a2, float v)
{
  if ( *((float *)this + 206) != a2 )
  {
    *((float *)this + 206) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A802A8);
  }
}


// Address: 0x1b04650 | Name: _ZN3RBX10SurfaceGui13setSizingModeENS0_10SizingModeE
void __fastcall RBX::SurfaceGui::setSizingMode(RBX::SurfaceGui *this, RBX::SurfaceGui::SizingMode value)
{
  if ( *((_DWORD *)this + 199) != value )
  {
    *((_DWORD *)this + 199) = value;
    RBX::SurfaceGui::updateViewport(this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A80300);
  }
}


// Address: 0x1b04680 | Name: _ZN3RBX10SurfaceGui16setPixelsPerStudEf
void __fastcall RBX::SurfaceGui::setPixelsPerStud(RBX::SurfaceGui *this, float a2, float value)
{
  float v3; // xmm0_4

  v3 = fminf(10000.0, fmaxf(1.0, a2));
  if ( *((float *)this + 198) != v3 )
  {
    *((float *)this + 198) = v3;
    if ( *((_DWORD *)this + 199) == 1 )
      RBX::SurfaceGui::updateViewport(this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A80368);
  }
}


// Address: 0x1b046e0 | Name: _ZNK3RBX10SurfaceGui10getZOffsetEv
float __fastcall RBX::SurfaceGui::getZOffset(const RBX::SurfaceGui *this)
{
  return *((float *)this + 41);
}


// Address: 0x1b046f0 | Name: _ZN3RBX10SurfaceGui10setZOffsetEf
void __fastcall RBX::SurfaceGui::setZOffset(RBX::SurfaceGui *this, float a2, float val)
{
  if ( *((float *)this + 41) != a2 )
  {
    *((float *)this + 41) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A803C0);
  }
}


// Address: 0x1b04720 | Name: _ZN3RBX10SurfaceGui11setClippingEb
void __fastcall RBX::SurfaceGui::setClipping(RBX::SurfaceGui *this, bool value)
{
  if ( *((_BYTE *)this + 760) != value )
  {
    *((_BYTE *)this + 760) = value;
    RBX::GuiBase2d::layoutPositioningChanged((RBX::GuiBase2d *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A80418);
  }
}


// Address: 0x1b04750 | Name: _ZN3RBX10Reflection8EnumDescINS_10SurfaceGui10SizingModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "SurfaceGuiSizingMode");
  *(_QWORD *)this = &off_2952DF8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2952E30, 2);
}


// Address: 0x1b047a0 | Name: _ZN3RBX10SurfaceGuiC2Ev
void __fastcall RBX::SurfaceGui::SurfaceGui(RBX::SurfaceGui *this)
{
  RBX::Rect2D v1; // [rsp+0h] [rbp-28h] BYREF

  RBX::GuiLayerCollector::GuiLayerCollector(this, "SurfaceGui");
  *(_QWORD *)this = &off_2953998;
  *((_QWORD *)this + 16) = &off_2953BD0;
  *((_QWORD *)this + 57) = &off_2953C20;
  *((_QWORD *)this + 59) = &off_2953C48;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2952E60;
  *((_QWORD *)this + 16) = &off_29530A8;
  *((_QWORD *)this + 57) = &off_29530F8;
  *((_QWORD *)this + 59) = &off_2953120;
  *((_BYTE *)this + 760) = 0;
  *((_QWORD *)this + 96) = 0;
  *((_WORD *)this + 388) = 1;
  *(_OWORD *)((char *)this + 780) = xmmword_3E6590;
  *(_QWORD *)((char *)this + 796) = 0x500000000LL;
  *(_OWORD *)((char *)this + 808) = 0;
  *((_QWORD *)this + 103) = 0x3F80000000000000LL;
  *((_OWORD *)this + 52) = xmmword_3EA480;
  *((_OWORD *)this + 53) = xmmword_3EA480;
  _mm_storel_ps((double *)this + 108, (__m128)0LL);
  *(_OWORD *)((char *)this + 872) = *(_OWORD *)&up.x;
  *(_OWORD *)((char *)this + 888) = *(_OWORD *)&up.x;
  *((_QWORD *)this + 113) = 0x3F80000000000000LL;
  *((_OWORD *)this + 58) = 0;
  *((_OWORD *)this + 57) = 0;
  *((_DWORD *)this + 236) = 0;
  ++dword_2A8007C;
  v1.min = 0;
  v1.max = (G3D::Vector2)0x4416000044480000LL;
  RBX::GuiLayerCollector::setViewport(this, &v1);
}


// Address: 0x1b04970 | Name: _ZN3RBX10SurfaceGuiD2Ev
void __fastcall RBX::SurfaceGui::~SurfaceGui(RBX::SurfaceGui *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi

  *(_QWORD *)this = off_2952E60;
  *((_QWORD *)this + 16) = &off_29530A8;
  *((_QWORD *)this + 57) = &off_29530F8;
  *((_QWORD *)this + 59) = &off_2953120;
  --dword_2A8007C;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 102);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 96);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 96);
  if ( v3 && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  RBX::GuiLayerCollector::~GuiLayerCollector(this);
}


// Address: 0x1b04a20 | Name: _ZThn456_N3RBX10SurfaceGuiD1Ev
void __fastcall `non-virtual thunk to'RBX::SurfaceGui::~SurfaceGui(RBX::SurfaceGui *this)
{
  RBX::SurfaceGui::~SurfaceGui((RBX::SurfaceGui *)((char *)this - 456));
}


// Address: 0x1b04a30 | Name: _ZThn472_N3RBX10SurfaceGuiD1Ev
void __fastcall `non-virtual thunk to'RBX::SurfaceGui::~SurfaceGui(RBX::SurfaceGui *this)
{
  RBX::SurfaceGui::~SurfaceGui((RBX::SurfaceGui *)((char *)this - 472));
}


// Address: 0x1b04a40 | Name: _ZN3RBX10SurfaceGuiD0Ev
void __fastcall RBX::SurfaceGui::~SurfaceGui(RBX::SurfaceGui *this)
{
  RBX::SurfaceGui::~SurfaceGui(this);
  operator delete(this);
}


// Address: 0x1b04a60 | Name: _ZThn456_N3RBX10SurfaceGuiD0Ev
void __fastcall `non-virtual thunk to'RBX::SurfaceGui::~SurfaceGui(RBX::SurfaceGui *this)
{
  RBX::SurfaceGui::~SurfaceGui((RBX::SurfaceGui *)((char *)this - 456));
  operator delete((char *)this - 456);
}


// Address: 0x1b04a80 | Name: _ZThn472_N3RBX10SurfaceGuiD0Ev
void __fastcall `non-virtual thunk to'RBX::SurfaceGui::~SurfaceGui(RBX::SurfaceGui *this)
{
  RBX::SurfaceGui::~SurfaceGui((RBX::SurfaceGui *)((char *)this - 472));
  operator delete((char *)this - 472);
}


// Address: 0x1b04aa0 | Name: _ZNK3RBX10SurfaceGui12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::SurfaceGui::askSetParent(const RBX::SurfaceGui *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 1;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1b04ae0 | Name: _ZNK3RBX10SurfaceGui11getClippingEv
bool __fastcall RBX::SurfaceGui::getClipping(const RBX::SurfaceGui *this)
{
  return *((_BYTE *)this + 760);
}


// Address: 0x1b04af0 | Name: _ZNK3RBX10SurfaceGui19shouldRender3dAdornEv
bool __fastcall RBX::SurfaceGui::shouldRender3dAdorn(const RBX::SurfaceGui *this)
{
  bool v1; // bp
  RBX::Instance *context; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v4; // [rsp+8h] [rbp-20h]

  RBX::SurfaceGui::getPart(this);
  v1 = *((_BYTE *)this + 496) && context && RBX::DataModel::get(context) != 0;
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v4 + 16LL))();
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v4 + 24LL))();
    }
  }
  return v1;
}


// Address: 0x1b04bb0 | Name: _ZNK3RBX10SurfaceGui7getPartEv
_QWORD *__fastcall RBX::SurfaceGui::getPart(_QWORD *a1, const RBX::SurfaceGui *this)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // rax
  __int128 v6; // xmm0
  volatile signed __int32 *v7; // rbx
  __int128 v9; // [rsp+0h] [rbp-28h] BYREF

  *a1 = 0;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 102);
  a1[1] = v2;
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    do
    {
      if ( !v3 )
      {
        a1[1] = 0;
        goto LABEL_8;
      }
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
    }
    while ( v4 != v3 );
    v5 = *((_QWORD *)this + 101);
    *a1 = v5;
    if ( v5 )
      return a1;
  }
  else
  {
LABEL_8:
    v2 = 0;
  }
  RBX::shared_from<RBX::Instance>(
    (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v9,
    *((RBX::Instance **)this + 11));
  v6 = v9;
  v9 = 0;
  *(_OWORD *)a1 = v6;
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)&v9 + 1);
  if ( *((_QWORD *)&v9 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v9 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  return a1;
}


// Address: 0x1b04cd0 | Name: _ZThn128_NK3RBX10SurfaceGui19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::SurfaceGui::shouldRender3dAdorn(const RBX::SurfaceGui *this)
{
  RBX::SurfaceGui::shouldRender3dAdorn((const RBX::SurfaceGui *)((char *)this - 128));
}


// Address: 0x1b04ce0 | Name: _ZN3RBX10SurfaceGui12updateGfxGuiEPNS_5AdornE
void __fastcall RBX::SurfaceGui::updateGfxGui(RBX::SurfaceGui *this, RBX::Adorn *adorn)
{
  RBX::GfxGui *v3; // r14
  __m128 v4; // xmm2
  __m128 v5; // xmm1
  __m128 v6; // xmm0
  __m128 v7; // xmm3
  __int64 v8; // rcx
  RBX::CoordinateFrame v9; // [rsp+0h] [rbp-68h] BYREF
  G3D::Matrix3 v10; // [rsp+30h] [rbp-38h] BYREF

  v3 = (RBX::GfxGui *)*((_QWORD *)this + 66);
  G3D::Matrix3::operator*(&v10, (const G3D::Matrix3 *)this + 23, (const G3D::Matrix3 *)((char *)this + 876));
  v4 = (__m128)*((unsigned int *)this + 228);
  v5 = (__m128)*((unsigned int *)this + 229);
  v6 = (__m128)*((unsigned int *)this + 230);
  v7 = _mm_add_ps(
         (__m128)*((unsigned __int64 *)this + 108),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(v6, v6, 224),
             _mm_unpacklo_ps((__m128)*((unsigned int *)this + 209), (__m128)*((unsigned int *)this + 212))),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(v5, v5, 224),
               _mm_unpacklo_ps((__m128)*((unsigned int *)this + 208), (__m128)*((unsigned int *)this + 211))),
             _mm_mul_ps(
               _mm_shuffle_ps(v4, v4, 224),
               _mm_unpacklo_ps((__m128)*((unsigned int *)this + 207), (__m128)*((unsigned int *)this + 210))))));
  v6.m128_f32[0] = (float)((float)(v6.m128_f32[0] * *((float *)this + 215))
                         + (float)((float)(v5.m128_f32[0] * *((float *)this + 214))
                                 + (float)(v4.m128_f32[0] * *((float *)this + 213))))
                 + *((float *)this + 218);
  v9.rotation = v10;
  _mm_storel_ps((double *)&v9.translation.x, v7);
  LODWORD(v9.translation.z) = v6.m128_i32[0];
  RBX::GfxGui::setToWorldCFrame(v3, &v9, (const RBX::Vector3 *)this + 78, (const RBX::Vector3 *)this + 77);
  v8 = *((_QWORD *)this + 66);
  *(_DWORD *)(v8 + 72) = *((_DWORD *)this + 41);
  *(_DWORD *)(v8 + 76) = *((_DWORD *)this + 195);
  *(_BYTE *)(v8 + 80) = *((_BYTE *)this + 777);
}


// Address: 0x1b04e20 | Name: _ZN3RBX10SurfaceGui14updateViewportEv
void __fastcall RBX::SurfaceGui::updateViewport(RBX::SurfaceGui *this)
{
  __m128 v1; // xmm0
  int v2; // eax
  G3D::Vector2 min; // rbx
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v6; // ecx
  const RBX::PartInstance *v7; // r15
  volatile signed __int32 *max; // r14
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // eax
  int v11; // ecx
  int v12; // ecx
  float v13; // xmm2_4
  float v14; // xmm0_4
  RBX::Rect2D value; // [rsp+8h] [rbp-40h] BYREF
  G3D::Vector3 v16; // [rsp+18h] [rbp-30h] BYREF

  v2 = *((_DWORD *)this + 199);
  if ( v2 == 1 )
  {
    RBX::SurfaceGui::getPart(&value, this);
    min = value.min;
    if ( value.min )
    {
      v4 = *(_QWORD *)(*(_QWORD *)&value.min + 24LL);
      DescriptorPtr = Class_getDescriptorPtr(0);
      v6 = *(unsigned __int16 *)(v4 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
      v7 = 0;
      max = 0;
      if ( v6 <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        max = (volatile signed __int32 *)value.max;
        if ( value.max )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&value.max + 8LL), 1u);
        else
          max = 0;
        v7 = (const RBX::PartInstance *)min;
      }
    }
    else
    {
      v7 = 0;
      max = 0;
    }
    v9 = (volatile signed __int32 *)value.max;
    if ( value.max )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&value.max + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    if ( v7 )
    {
      v16 = *RBX::PartInstance::getPartSizeXml(v7);
      v10 = *((_DWORD *)this + 200);
      if ( v10 > 5 )
      {
        v1 = 0;
      }
      else
      {
        v11 = 9;
        if ( _bittest(&v11, v10) )
        {
          *(G3D::Vector2 *)v1.m128_f32 = G3D::Vector3::zy(&v16);
        }
        else
        {
          v12 = 18;
          if ( _bittest(&v12, v10) )
            *(G3D::Vector2 *)v1.m128_f32 = G3D::Vector3::zx(&v16);
          else
            *(G3D::Vector2 *)v1.m128_f32 = G3D::Vector3::xy(&v16);
        }
      }
      v13 = *((float *)this + 198) * v1.m128_f32[0];
      v14 = _mm_shuffle_ps(v1, v1, 229).m128_f32[0] * *((float *)this + 198);
      value.min = 0;
      value.max.x = v13;
      value.max.y = v14;
      RBX::GuiLayerCollector::setViewport(this, &value);
    }
    if ( max )
    {
      if ( !_InterlockedSub(max + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)max + 16LL))(max);
        if ( !_InterlockedSub(max + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)max + 24LL))(max);
      }
    }
  }
  else if ( !v2 )
  {
    value.min = 0;
    value.max = (G3D::Vector2)*((_QWORD *)this + 98);
    RBX::GuiLayerCollector::setViewport(this, &value);
  }
}


// Address: 0x1b05060 | Name: _ZN3RBX10SurfaceGui13render3dAdornEPNS_5AdornE
void __fastcall RBX::SurfaceGui::render3dAdorn(RBX::SurfaceGui *this, RBX::Adorn *adorn)
{
  const RBX::PartInstance *v2; // r15
  __int64 v3; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v5; // rbx
  int v6; // eax
  int v7; // ecx
  __int64 v8; // rax
  __m128 v9; // xmm1
  __m128 v10; // xmm2
  float v11; // xmm0_4
  __m128 v12; // xmm0
  __m128 v13; // xmm2
  __int64 v14; // rax
  __m128 v15; // xmm2
  RBX::Vector2 canvasSize; // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v17; // [rsp+10h] [rbp-28h]

  if ( *((_BYTE *)this + 496) && !RBX::SurfaceGui::isYetAnotherSpecialCase(this) )
  {
    RBX::SurfaceGui::getPart(&canvasSize, this);
    v2 = (const RBX::PartInstance *)canvasSize;
    if ( canvasSize )
    {
      v3 = *(_QWORD *)(*(_QWORD *)&canvasSize + 24LL);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        v2 = 0;
    }
    else
    {
      v2 = 0;
    }
    v5 = v17;
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
    if ( v2 )
    {
      _mm_storel_ps(
        (double *)&canvasSize,
        _mm_sub_ps((__m128)*((unsigned __int64 *)this + 64), (__m128)*((unsigned __int64 *)this + 63)));
      if ( RBX::GuiBase2d::buildProjectedGuiMatrix(
             adorn,
             v2,
             (const RBX::NormalId *)this + 200,
             &canvasSize,
             (RBX::CoordinateFrame *)((char *)this + 828),
             (RBX::CoordinateFrame *)((char *)this + 876)) )
      {
        v6 = *((_DWORD *)this + 200);
        v7 = (-2 * (v6 / 3)) | 1;
        v8 = v6 % 3;
        v9 = (__m128)*((unsigned int *)this + v8 + 207);
        v9.m128_f32[0] = v9.m128_f32[0] * (float)v7;
        v10 = (__m128)*((unsigned int *)this + v8 + 210);
        v10.m128_f32[0] = v10.m128_f32[0] * (float)v7;
        v11 = (float)v7 * *((float *)this + v8 + 213);
        _mm_storel_ps((double *)((char *)this + 924), _mm_unpacklo_ps(v9, v10));
        *((float *)this + 233) = v11;
        v12 = (__m128)*((unsigned int *)&RBX::PartInstance::getPartSizeXml(v2)->x + *((_DWORD *)this + 200) % 3);
        v12.m128_f32[0] = v12.m128_f32[0] * 0.5;
        v13 = _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), (__m128)*(unsigned __int64 *)((char *)this + 924));
        v12.m128_f32[0] = (float)(v12.m128_f32[0] * *((float *)this + 233)) + *((float *)this + 218);
        _mm_storel_ps((double *)this + 117, _mm_add_ps((__m128)*((unsigned __int64 *)this + 108), v13));
        *((_DWORD *)this + 236) = v12.m128_i32[0];
        v14 = (**(__int64 (__fastcall ***)(RBX::Adorn *))adorn)(adorn);
        if ( !v14
          || (v15 = _mm_mul_ps(
                      (__m128)*((unsigned __int64 *)this + 116),
                      _mm_sub_ps(
                        (__m128)*(unsigned __int64 *)(v14 + 212),
                        (__m128)*(unsigned __int64 *)((char *)this + 940))),
              (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0]
                    + (float)((float)((float)(*(float *)(v14 + 208) - *((float *)this + 234)) * *((float *)this + 231))
                            + v15.m128_f32[0])) > 0.0) )
        {
          if ( stru_2AB7F18.value )
            *((_BYTE *)adorn + 26) = 0;
          RBX::GuiLayerCollector::render2d(this, adorn);
          if ( stru_2AB7F18.value )
            *((_BYTE *)adorn + 26) = 1;
        }
      }
    }
  }
}


// Address: 0x1b05320 | Name: _ZN3RBX10SurfaceGui23isYetAnotherSpecialCaseEv
bool __fastcall RBX::SurfaceGui::isYetAnotherSpecialCase(RBX::SurfaceGui *this)
{
  RBX::SurfaceGui *v1; // rax
  RBX::SurfaceGui *v2; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::SurfaceGui *v6; // rax

  if ( !RBX::Players::findLocalPlayer((RBX::Instance *)this) )
    return 0;
  if ( this )
  {
    v1 = (RBX::SurfaceGui *)*((_QWORD *)this + 11);
    if ( v1 )
    {
      do
      {
        v2 = v1;
        v1 = (RBX::SurfaceGui *)*((_QWORD *)v1 + 11);
      }
      while ( v1 );
    }
    else
    {
      v2 = this;
    }
    v4 = *((_QWORD *)v2 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::StarterGuiService>(v2)->px;
  }
  else
  {
    px = 0;
  }
  v6 = this;
  while ( 1 )
  {
    v6 = (RBX::SurfaceGui *)*((_QWORD *)v6 + 11);
    if ( v6 == (RBX::SurfaceGui *)px )
      break;
    if ( !v6 )
      return 0;
  }
  return !RBX::Players::isCloudEdit((const RBX::Instance *)this);
}


// Address: 0x1b053e0 | Name: _ZThn128_N3RBX10SurfaceGui13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::SurfaceGui::render3dAdorn(RBX::SurfaceGui *this, RBX::Adorn *adorn)
{
  RBX::SurfaceGui::render3dAdorn((RBX::SurfaceGui *)((char *)this - 128), adorn);
}


// Address: 0x1b053f0 | Name: _ZN3RBX10SurfaceGui9unProcessERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::SurfaceGui::unProcess(
        RBX::SurfaceGui *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v4; // rdi
  RBX::DataModel *v5; // r14
  RBX::DataModel *v6; // rbx
  volatile signed __int32 *v7; // rdi
  RBX::DataModel *v8; // rdi
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  RBX::InputObject::UserInputState v11; // [rsp+Ch] [rbp-9Ch] BYREF
  RBX::DataModel *args[2]; // [rsp+10h] [rbp-98h] BYREF
  __int64 v13; // [rsp+20h] [rbp-88h]
  RBX::InputObject::UserInputState v14; // [rsp+2Ch] [rbp-7Ch] BYREF
  boost::shared_ptr<RBX::InputObject> v15; // [rsp+30h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::InputObject> event; // [rsp+40h] [rbp-68h] BYREF
  RBX::GuiResponse v17; // [rsp+50h] [rbp-58h] BYREF
  RBX::GuiResponse v18; // [rsp+70h] [rbp-38h] BYREF
  G3D::Vector3 v19; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v20; // 0:xmm0_8.8,8:xmm1_4.4

  LODWORD(v15.px) = 4;
  v11 = RBX::InputObject::UserInputState::INPUT_STATE_CANCEL;
  args[0] = RBX::DataModel::get((RBX::Instance *)this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,RBX::DataModel *>(
    (RBX::InputObject::UserInputType *)&v15,
    &v11,
    args);
  *(_QWORD *)&v19.x = 0xC61C4000C61C4000LL;
  v19.z = -10000.0;
  RBX::InputObject::setPosition((RBX::InputObject *)event.px, v19);
  RBX::GuiLayerCollector::process(&v18, this, &event);
  pi = v18.target.pn.pi_;
  if ( v18.target.pn.pi_ && !_InterlockedSub(&v18.target.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v11 = 9;
  v14 = RBX::InputObject::UserInputState::INPUT_STATE_CANCEL;
  args[0] = RBX::DataModel::get((RBX::Instance *)this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,RBX::DataModel *>(
    (RBX::InputObject::UserInputType *)&v11,
    &v14,
    args);
  *(_QWORD *)&v20.x = 0xC61C4000C61C4000LL;
  v20.z = -10000.0;
  RBX::InputObject::setPosition((RBX::InputObject *)v15.px, v20);
  RBX::GuiLayerCollector::process(&v17, this, &v15);
  v4 = v17.target.pn.pi_;
  if ( v17.target.pn.pi_ && !_InterlockedSub(&v17.target.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
  *(_OWORD *)args = 0;
  v13 = 0;
  RBX::GuiLayerCollector::resolveInputOver(this, args, inputObject);
  v5 = args[0];
  if ( args[0] )
  {
    v6 = args[1];
    if ( args[1] == args[0] )
    {
      v8 = args[0];
    }
    else
    {
      do
      {
        v7 = (volatile signed __int32 *)*((_QWORD *)v6 - 2);
        if ( v7 && !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        v6 = (RBX::DataModel *)((char *)v6 - 24);
      }
      while ( v5 != v6 );
      v8 = args[0];
    }
    args[1] = v5;
    operator delete(v8);
  }
  v9 = v15.pn.pi_;
  if ( v15.pn.pi_ )
  {
    if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  v10 = event.pn.pi_;
  if ( event.pn.pi_ && !_InterlockedSub(&event.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
    if ( !_InterlockedSub(&v10->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
  }
}


// Address: 0x1b056c0 | Name: _ZNK3RBX10SurfaceGui23getScreenPositionOffsetERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::SurfaceGui::getScreenPositionOffset(
        const RBX::SurfaceGui *this,
        const RBX::Vector3 *position)
{
  const RBX::SurfaceGui *v3; // rax
  const RBX::SurfaceGui *v4; // rbx
  __int64 v5; // r12
  __int64 v6; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  RBX::PartInstance *v11; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::Plane PlaneByFaceNormal; // kr30_16
  __m128 x_low; // xmm0
  volatile signed __int32 *v16; // rbx
  __int64 v17; // rax
  RBX::PartInstance *v18; // [rsp+10h] [rbp-D8h] BYREF
  volatile signed __int32 *v19; // [rsp+18h] [rbp-D0h]
  __m128 v20; // [rsp+20h] [rbp-C8h]
  RBX::RbxRay canvasSize; // [rsp+38h] [rbp-B0h] BYREF
  RBX::CoordinateFrame projectionFrame; // [rsp+50h] [rbp-98h] BYREF
  RBX::CoordinateFrame partFrame; // [rsp+80h] [rbp-68h] BYREF
  G3D::Plane plane; // [rsp+B0h] [rbp-38h] BYREF
  RBX::Vector3 v25; // 0:kr14_12.12
  RBX::Vector3 v26; // 0:kr20_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  if ( !this )
    goto LABEL_10;
  v3 = (const RBX::SurfaceGui *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    do
    {
      v4 = v3;
      v3 = (const RBX::SurfaceGui *)*((_QWORD *)v3 + 11);
    }
    while ( v3 );
  }
  else
  {
    v4 = this;
  }
  v5 = *((_QWORD *)v4 + 3);
  v6 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_11;
  px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v4)->px;
  if ( px )
  {
    v6 = (*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))px->_vptr$EventSource + 49))(px);
    if ( !v6 )
    {
      v9.m128_i32[0] = 0;
      v10.m128_u64[0] = 0;
      goto LABEL_19;
    }
  }
  else
  {
LABEL_10:
    v6 = 0;
  }
LABEL_11:
  RBX::SurfaceGui::getPart(&v18, this);
  v11 = v18;
  v9.m128_i32[0] = 0;
  v10 = 0;
  if ( v18 )
  {
    descriptor = v18->descriptor;
    v13 = Class_getDescriptorPtr(0);
    v10 = 0;
    v9.m128_i32[0] = 0;
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13 + 364) )
    {
      *(_OWORD *)&partFrame.rotation.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&partFrame.rotation.elt[1][1] = 0x3F800000u;
      partFrame.rotation.elt[2][2] = 1.0;
      _mm_storel_ps((double *)&partFrame.translation.x, (__m128)0LL);
      partFrame.translation.z = 0.0;
      *(_OWORD *)&projectionFrame.rotation.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&projectionFrame.rotation.elt[1][1] = 0x3F800000u;
      projectionFrame.rotation.elt[2][2] = 1.0;
      _mm_storel_ps((double *)&projectionFrame.translation.x, (__m128)0LL);
      projectionFrame.translation.z = 0.0;
      _mm_storel_ps(
        (double *)&canvasSize.m_origin.x,
        _mm_sub_ps((__m128)*((unsigned __int64 *)this + 64), (__m128)*((unsigned __int64 *)this + 63)));
      v9 = 0;
      v10 = 0;
      if ( RBX::GuiBase2d::buildProjectedGuiMatrix(
             0,
             v11,
             (const RBX::NormalId *)this + 200,
             (const RBX::Vector2 *)&canvasSize,
             &partFrame,
             &projectionFrame) )
      {
        PlaneByFaceNormal = RBX::PartInstance::getPlaneByFaceNormal(v11, (RBX::NormalId)*((_DWORD *)this + 200), 1);
        v9.m128_u64[0] = *(_QWORD *)&PlaneByFaceNormal._normal.z;
        v10.m128_u64[0] = *(_QWORD *)&PlaneByFaceNormal._normal.x;
        plane = (G3D::Plane)_mm_movelh_ps(v10, v9);
        x_low = (__m128)LODWORD(position->x);
        RBX::Camera::worldRay((RBX::Camera *)&canvasSize, x_low, (__m128)LODWORD(position->y), (__m128)0LL, v6);
        v26 = RBX::RbxRay::intersectionPlane(&canvasSize, &plane);
        v25 = RBX::unproject(&partFrame, &projectionFrame, v26);
        x_low.m128_i32[0] = LODWORD(v25.x);
        x_low.m128_i32[1] = LODWORD(v25.y);
        v10 = _mm_sub_ps(x_low, (__m128)*(unsigned __int64 *)&position->x);
        v9.m128_f32[0] = v25.z - position->z;
      }
    }
  }
  v16 = v19;
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      v17 = *(_QWORD *)v16;
      v20 = v10;
      (*(void (__fastcall **)(volatile signed __int32 *))(v17 + 16))(v16);
      v10.m128_u64[0] = v20.m128_u64[0];
      if ( !_InterlockedSub(v16 + 3, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double, float))(*(_QWORD *)v16 + 24LL))(
          v16,
          *(double *)v10.m128_u64,
          v9.m128_f32[0]);
        v10.m128_u64[0] = v20.m128_u64[0];
      }
    }
  }
LABEL_19:
  result.x = v10.m128_f32[0];
  result.y = v10.m128_f32[1];
  result.z = v9.m128_f32[0];
  return result;
}


// Address: 0x1b05970 | Name: _ZN3RBXL9unprojectERKN3G3D15CoordinateFrameES3_NS0_7Vector3E
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall RBX::unproject(const RBX::CoordinateFrame *part, const RBX::CoordinateFrame *proj, RBX::Vector3 v)
{
  float v3; // xmm4_4
  float v4; // xmm0_4
  __m128 v5; // xmm5
  __m128 v6; // xmm2
  float v7; // xmm0_4
  __m128 v8; // xmm3
  G3D::Matrix3 v10; // [rsp+8h] [rbp-60h] BYREF
  __m128 v11; // [rsp+30h] [rbp-38h]
  __m128 v12; // [rsp+40h] [rbp-28h]
  __m128 v13; // [rsp+50h] [rbp-18h]

  v3 = v.x - part->translation.x;
  v4 = _mm_shuffle_ps(*(__m128 *)&v.x, *(__m128 *)&v.x, 229).m128_f32[0] - part->translation.y;
  v.z = v.z - part->translation.z;
  v5 = (__m128)LODWORD(part->rotation.elt[2][0]);
  v5.m128_f32[0] = (float)(v5.m128_f32[0] * v.z)
                 + (float)((float)(part->rotation.elt[1][0] * v4) + (float)(part->rotation.elt[0][0] * v3));
  v6 = (__m128)LODWORD(part->rotation.elt[2][1]);
  v6.m128_f32[0] = (float)(v6.m128_f32[0] * v.z)
                 + (float)((float)(part->rotation.elt[1][1] * v4) + (float)(part->rotation.elt[0][1] * v3));
  v.z = (float)(v.z * part->rotation.elt[2][2])
      + (float)((float)(v4 * part->rotation.elt[1][2]) + (float)(v3 * part->rotation.elt[0][2]));
  v5.m128_f32[0] = v5.m128_f32[0] - proj->translation.x;
  v12 = v5;
  v6.m128_f32[0] = v6.m128_f32[0] - proj->translation.y;
  v11 = v6;
  v.z = v.z - proj->translation.z;
  v13 = *(__m128 *)&v.z;
  if ( stru_2A80050.value )
    v7 = 0.0;
  else
    v7 = 0.000001;
  G3D::Matrix3::inverse(&v10, v7);
  v8 = _mm_add_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(v13, v13, 224),
           _mm_unpacklo_ps((__m128)LODWORD(v10.elt[0][2]), (__m128)LODWORD(v10.elt[1][2]))),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(v11, v11, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v10.elt[0][1]), (__m128)LODWORD(v10.elt[1][1]))),
           _mm_mul_ps(
             _mm_shuffle_ps(v12, v12, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v10.elt[0][0]), (__m128)LODWORD(v10.elt[1][0])))));
  return _mm_shuffle_ps(
           _mm_shuffle_ps(_mm_xor_ps(_mm_shuffle_ps(v8, v8, 229), *(__m128 *)&stru_3E4970.x), v8, 0),
           v8,
           226);
}


// Address: 0x1b05ad0 | Name: _ZN3RBX10SurfaceGui22getInputPositionOffsetERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::Vector3 __fastcall RBX::SurfaceGui::getInputPositionOffset(
        RBX::SurfaceGui *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  __int64 v3; // [rsp+0h] [rbp-18h] BYREF
  float z; // [rsp+8h] [rbp-10h]
  G3D::Vector3 RawPosition; // 0:kr00_12.12

  RawPosition = RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
  v2.m128_i32[0] = LODWORD(RawPosition.x);
  v2.m128_i32[1] = LODWORD(RawPosition.y);
  _mm_storel_ps((double *)&v3, v2);
  z = RawPosition.z;
  return ((RBX::Vector3 (__fastcall *)(RBX::SurfaceGui *, __int64 *))*(_QWORD *)(*(_QWORD *)this + 528LL))(this, &v3);
}


// Address: 0x1b05b00 | Name: _ZN3RBX10SurfaceGui7processERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::SurfaceGui::process(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::SurfaceGui *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  RBX::SurfaceGui *v7; // rax
  RBX::SurfaceGui *v8; // rbx
  __int64 v9; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  __int64 v12; // rax
  __int64 v13; // r12
  RBX::PartInstance *v14; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v16; // rax
  int v17; // r12d
  volatile signed __int32 *v18; // rbx
  RBX::Plane PlaneByFaceNormal; // kr10_16
  G3D::Plane v21; // xmm0
  RBX::PartInstance *v23; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v24; // [rsp+28h] [rbp-60h]
  G3D::Plane plane; // [rsp+30h] [rbp-58h] BYREF
  RBX::RbxRay v26; // [rsp+40h] [rbp-48h] BYREF
  G3D::Vector3 v27; // 0:kr00_12.12
  RBX::Vector3 v28; // 0:xmm0_8.8,8:xmm1_4.4

  if ( RBX::InputObject::isGamepadEvent((const RBX::InputObject *)event->px) )
  {
    RBX::GuiLayerCollector::process(retstr, this, event);
  }
  else
  {
    if ( !*((_BYTE *)this + 496) || !*((_BYTE *)this + 777) )
      goto LABEL_21;
    v7 = (RBX::SurfaceGui *)*((_QWORD *)this + 11);
    if ( v7 )
    {
      do
      {
        v8 = v7;
        v7 = (RBX::SurfaceGui *)*((_QWORD *)v7 + 11);
      }
      while ( v7 );
    }
    else
    {
      v8 = this;
    }
    v9 = *((_QWORD *)v8 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( !v8 )
      goto LABEL_21;
    if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      goto LABEL_21;
    px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v8)->px;
    if ( !px )
      goto LABEL_21;
    v12 = (*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))px->_vptr$EventSource + 49))(px);
    if ( !v12 )
      goto LABEL_21;
    v13 = v12;
    RBX::SurfaceGui::getPart(&v23, this);
    v14 = v23;
    if ( v23
      && (descriptor = v23->descriptor,
          v16 = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v16 + 363) <= *((unsigned __int16 *)v16 + 364)) )
    {
      PlaneByFaceNormal = RBX::PartInstance::getPlaneByFaceNormal(v14, (RBX::NormalId)*((_DWORD *)this + 200), 1);
      v4.m128_u64[0] = *(_QWORD *)&PlaneByFaceNormal._normal.z;
      v3.m128_u64[0] = *(_QWORD *)&PlaneByFaceNormal._normal.x;
      v21 = (G3D::Plane)_mm_movelh_ps(v3, v4);
      plane = v21;
      *(G3D::Vector2 *)&v21._normal.x = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
      RBX::Camera::worldRay(
        (RBX::Camera *)&v26,
        (__m128)v21,
        _mm_shuffle_ps((__m128)v21, (__m128)v21, 229),
        (__m128)0LL,
        v13);
      v27 = RBX::RbxRay::intersectionPlane(&v26, &plane);
      v28.x = v27.x;
      v28.y = v27.y;
      v17 = 0;
      if ( G3D::isFinite(v27.z) && G3D::isFinite(v27.z) && G3D::isFinite(v27.z) )
      {
        v17 = 1;
        v28.z = v27.z;
        RBX::SurfaceGui::process3d(retstr, this, event, v28, 0);
      }
    }
    else
    {
      *(_QWORD *)&retstr->response = 0;
      retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
      retstr->target = 0;
      v17 = 1;
    }
    v18 = v24;
    if ( v24 )
    {
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
    if ( !v17 )
    {
LABEL_21:
      *(_QWORD *)&retstr->response = 0;
      retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
      retstr->target = 0;
    }
  }
  return retstr;
}


// Address: 0x1b05d90 | Name: _ZN3RBX10SurfaceGui9process3dERKN5boost10shared_ptrINS_11InputObjectEEEN3G3D7Vector3Eb
// local variable allocation has failed, the output may be wrong!
RBX::GuiResponse *__fastcall RBX::SurfaceGui::process3d(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::SurfaceGui *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        RBX::Vector3 point3d,
        bool ignoreMaxDistance)
{
  const RBX::PartInstance *v8; // rbp
  __int64 v9; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v11; // rbx
  RBX::ModelInstance *LocalCharacter; // rax
  float v13; // xmm0_4
  float v14; // xmm2_4
  __m128 v15; // xmm1
  __m128 v16; // xmm1
  unsigned int v17; // eax
  __m128 v18; // xmm2
  _DWORD *px; // rax
  _DWORD *v20; // rax
  char *v21; // rbx
  char *v22; // rbp
  volatile signed __int32 *v23; // rdi
  void *v24; // rdi
  __m128 v26; // xmm0
  void *ptr[2]; // [rsp+0h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+10h] [rbp-D8h]
  unsigned int v29; // [rsp+24h] [rbp-C4h]
  float v30; // [rsp+28h] [rbp-C0h]
  unsigned int v31; // [rsp+2Ch] [rbp-BCh]
  __m128 v32; // [rsp+30h] [rbp-B8h]
  __m128 v; // [rsp+40h] [rbp-A8h]
  RBX::CoordinateFrame projectionFrame; // [rsp+50h] [rbp-98h] BYREF
  RBX::CoordinateFrame partFrame; // [rsp+80h] [rbp-68h] BYREF
  G3D::Vector3 RawPosition; // 0:kr14_12.12
  RBX::Vector3 v37; // 0:xmm0_8.8,8:xmm1_4.4 OVERLAPPED

  if ( !*((_BYTE *)this + 496) || !*((_BYTE *)this + 776) )
    goto LABEL_31;
  v32 = *(__m128 *)&point3d.x;
  v = *(__m128 *)&point3d.z;
  *(_OWORD *)&partFrame.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&partFrame.rotation.elt[1][1] = 0x3F800000u;
  partFrame.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&partFrame.translation.x, (__m128)0LL);
  partFrame.translation.z = 0.0;
  *(_OWORD *)&projectionFrame.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&projectionFrame.rotation.elt[1][1] = 0x3F800000u;
  projectionFrame.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&projectionFrame.translation.x, (__m128)0LL);
  projectionFrame.translation.z = 0.0;
  RBX::SurfaceGui::getPart(ptr, this);
  v8 = (const RBX::PartInstance *)ptr[0];
  if ( ptr[0] )
  {
    v9 = *((_QWORD *)ptr[0] + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v8 = 0;
  }
  else
  {
    v8 = 0;
  }
  v11 = (volatile signed __int32 *)ptr[1];
  if ( ptr[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr[1] + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( v8 )
  {
    _mm_storel_ps(
      (double *)ptr,
      _mm_sub_ps((__m128)*((unsigned __int64 *)this + 64), (__m128)*((unsigned __int64 *)this + 63)));
    if ( !RBX::GuiBase2d::buildProjectedGuiMatrix(
            0,
            v8,
            (const RBX::NormalId *)this + 200,
            (const RBX::Vector2 *)ptr,
            &partFrame,
            &projectionFrame) )
    {
      *(_OWORD *)ptr = 0;
      v28 = 0;
      RBX::GuiLayerCollector::resolveInputOver(this, ptr, event);
      v21 = (char *)ptr[0];
      if ( ptr[0] )
      {
        v22 = (char *)ptr[1];
        if ( ptr[1] == ptr[0] )
        {
          v24 = ptr[0];
        }
        else
        {
          do
          {
            v23 = (volatile signed __int32 *)*((_QWORD *)v22 - 2);
            if ( v23 && !_InterlockedSub(v23 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
            v22 -= 24;
          }
          while ( v21 != v22 );
          v24 = ptr[0];
        }
        ptr[1] = v21;
        operator delete(v24);
      }
      goto LABEL_31;
    }
  }
  if ( (LocalCharacter = RBX::Players::findLocalCharacter((RBX::Instance *)this)) != 0
    && ((*(void (__fastcall **)(void **, RBX::ModelInstance *))(*(_QWORD *)LocalCharacter + 344LL))(ptr, LocalCharacter),
        v13 = *((float *)this + 206),
        v13 > 0.0)
    && !ignoreMaxDistance
    && (v14 = v30 - _mm_shuffle_ps(v32, v32, 229).m128_f32[0],
        v15 = _mm_sub_ps(_mm_unpacklo_ps((__m128)v29, (__m128)v31), _mm_shuffle_ps(_mm_shuffle_ps(v, v32, 0), v32, 226)),
        v16 = _mm_mul_ps(v15, v15),
        fsqrt(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] + (float)((float)(v14 * v14) + v16.m128_f32[0])) >= v13)
    || (v17 = *((_DWORD *)event->px + 32), v17 >= 5) && v17 != 7 )
  {
LABEL_31:
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
    return retstr;
  }
  *(_QWORD *)&v37.x = v32.m128_u64[0];
  LODWORD(v37.z) = v.m128_i32[0];
  *(__m128 *)&v37.x = RBX::unproject(&partFrame, &projectionFrame, v37);
  v = *(__m128 *)&v37.x;
  v32.m128_i32[0] = LODWORD(RBX::InputObject::getRawPosition((const RBX::InputObject *)event->px).z);
  RawPosition = RBX::InputObject::getRawPosition((const RBX::InputObject *)event->px);
  v26.m128_i32[0] = LODWORD(RawPosition.x);
  v26.m128_i32[1] = LODWORD(RawPosition.y);
  v18 = _mm_sub_ps(v, v26);
  v26.m128_f32[0] = v32.m128_f32[0] - RawPosition.z;
  px = event->px;
  _mm_storel_ps((double *)((char *)event->px + 164), v18);
  px[43] = v26.m128_i32[0];
  RBX::GuiLayerCollector::processWithMouseOverOption(retstr, this, event, 0);
  v20 = event->px;
  _mm_storel_ps((double *)((char *)event->px + 164), (__m128)0LL);
  v20[43] = 0;
  return retstr;
}


// Address: 0x1b06160 | Name: _ZNK3RBX10SurfaceGui26canProcessMeAndDescendantsEv
bool __fastcall RBX::SurfaceGui::canProcessMeAndDescendants(const RBX::SurfaceGui *this)
{
  return 0;
}


// Address: 0x1b06170 | Name: _ZN3RBX10SurfaceGui14adorneeChangedEv
void __fastcall RBX::SurfaceGui::adorneeChanged(RBX::SurfaceGui *this)
{
  rbx::signals::slot_base *p; // rbx
  rbx::signals::slot_base *px; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signals::slot_base *v5; // r15
  volatile signed __int32 *v6; // r14
  volatile signed __int32 *v7; // rbp
  rbx::signals::connection *v8; // rbx
  unsigned int v9; // r13d
  void *v10; // rbp
  rbx::signals::signal_base *p_owner; // r15
  rbx::signals::slot_base *v12; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v14; // [rsp+10h] [rbp-38h]

  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 96);
  RBX::SurfaceGui::getPart(&other, this);
  p = other.weak_slot.p_;
  if ( other.weak_slot.p_ )
  {
    px = other.weak_slot.p_->next.px;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v5 = 0;
    v6 = 0;
    if ( HIWORD(px[18].weak.v) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr
                                                                                             + 364) )
    {
      v6 = v14;
      if ( v14 )
        _InterlockedAdd(v14 + 2, 1u);
      else
        v6 = 0;
      v5 = p;
    }
  }
  else
  {
    v5 = 0;
    v6 = 0;
  }
  v7 = v14;
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  if ( v5 )
  {
    v8 = (rbx::signals::connection *)((char *)this + 768);
    v9 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v10 = operator new(0x30u);
    p_owner = (rbx::signals::signal_base *)&v5[2].owner;
    *(_QWORD *)v10 = 0x100000000LL;
    *((_QWORD *)v10 + 1) = rbx::signals::slot_with_functor<RBX::SurfaceGui::adorneeChanged(void)::$_0,RBX::Reflection::PropertyDescriptor const*>::do_call;
    *((_QWORD *)v10 + 2) = rbx::signals::slot_with_functor<RBX::SurfaceGui::adorneeChanged(void)::$_0,RBX::Reflection::PropertyDescriptor const*>::do_dtor;
    *((_QWORD *)v10 + 3) = 0;
    *((_QWORD *)v10 + 4) = p_owner;
    *((_QWORD *)v10 + 5) = this;
    rbx::signals::signal_base::insert(p_owner, (rbx::signals::slot_base *)v10);
    other.weak_slot.p_ = (rbx::signals::slot_base *)v10;
    _InterlockedAdd((volatile signed __int32 *)v10 + 1, 1u);
    RBX::Memory::setCurrentCategory(v9);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 96, &other) )
    {
      rbx::signals::connection::disconnect(v8);
      rbx::signals::connection::operator=(v8, &other);
    }
    v12 = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(v12);
    if ( *((_DWORD *)this + 199) == 1 )
      RBX::SurfaceGui::updateViewport(this);
  }
  if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x1b063f0 | Name: _ZN3RBX10SurfaceGui17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::SurfaceGui::onAncestorChanged(RBX::SurfaceGui *this, const RBX::AncestorChanged *event)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // r15

  RBX::GuiBase2d::onAncestorChanged((RBX::GuiBase2d *)this, event);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 102);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = *((_QWORD *)this + 101);
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        if ( v5 )
          goto LABEL_10;
        break;
      }
    }
  }
  RBX::SurfaceGui::adorneeChanged(this);
LABEL_10:
  RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)((char *)this + 128));
  if ( RBX::Workspace::serverIsPresent((const RBX::Instance *)this)
    && boost::thread_detail::enter_once_region(&stru_2A80470) )
  {
    RBX::Analytics::Event::trackEvent("Game", "SurfaceGui", "none", 0, 0);
    boost::thread_detail::commit_once_region(&stru_2A80470);
  }
}


// Address: 0x1b064f0 | Name: _ZN3RBX10SurfaceGui17onDescendantAddedEPNS_8InstanceE
void __fastcall RBX::SurfaceGui::onDescendantAdded(RBX::SurfaceGui *this, RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  RBX::GuiLayerCollector::onDescendantAdded(this, instance);
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    && RBX::Workspace::serverIsPresent((const RBX::Instance *)this)
    && boost::thread_detail::enter_once_region(&stru_2A80474) )
  {
    RBX::Analytics::Event::trackEvent("Game", "SurfaceGuiNonText", "none", 0, 0);
    boost::thread_detail::commit_once_region(&stru_2A80474);
  }
}


// Address: 0x1b065f0 | Name: _ZN3RBX10SurfaceGui14findSurfaceGuiEPNS_12PartInstanceENS_8NormalIdE
RBX::SurfaceGui *__fastcall RBX::SurfaceGui::findSurfaceGui(RBX::PartInstance *pi, RBX::NormalId surf)
{
  const RBX::OnDemandInstance *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rbp
  const RBX::OnDemandInstance *v5; // r12
  unsigned __int64 v6; // rbp
  __int64 v7; // r14
  __int64 v8; // rbx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  __int64 v11; // r13
  int v12; // eax
  RBX::PartInstance *v13; // rsi
  _QWORD *px; // rax
  __int64 v15; // r14
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // r12
  __int64 i; // rbx
  __int64 v19; // rbp
  __int64 v20; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartInstance *v24; // [rsp+10h] [rbp-38h]

  if ( !pi )
    return 0;
  v24 = pi;
  if ( RBX::Instance::onDemandRead(pi) )
  {
    v2 = RBX::Instance::onDemandRead(pi);
    v3 = *((_QWORD *)v2 + 42);
    v4 = *((_QWORD *)v2 + 43) - v3;
    if ( v4 )
    {
      v5 = v2;
      v6 = v4 >> 4;
      v7 = 0;
      while ( 1 )
      {
        v8 = *(_QWORD *)(v3 + 16 * v7 + 8);
        if ( v8 )
        {
          v9 = *(_DWORD *)(v8 + 8);
          while ( v9 )
          {
            v10 = v9;
            v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 8), v9 + 1, v9);
            if ( v10 == v9 )
            {
              v11 = *(_QWORD *)(v3 + 16 * v7);
              if ( !_InterlockedSub((volatile signed __int32 *)(v8 + 8), 1u) )
              {
                pi = (RBX::PartInstance *)v8;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
                if ( !_InterlockedSub((volatile signed __int32 *)(v8 + 12), 1u) )
                {
                  pi = (RBX::PartInstance *)v8;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
                }
              }
              if ( !v11 )
                break;
              v12 = *(_DWORD *)(v11 + 800);
              if ( stru_2A80068.value )
              {
                if ( v12 != surf )
                  break;
                pi = (RBX::PartInstance *)v11;
                if ( RBX::SurfaceGui::isYetAnotherSpecialCase((RBX::SurfaceGui *)v11) || !*(_QWORD *)(v11 + 88) )
                  break;
                return (RBX::SurfaceGui *)v11;
              }
              if ( v12 == surf )
              {
                pi = (RBX::PartInstance *)v11;
                if ( !RBX::SurfaceGui::isYetAnotherSpecialCase((RBX::SurfaceGui *)v11) )
                  return (RBX::SurfaceGui *)v11;
              }
              break;
            }
          }
        }
        if ( ++v7 >= v6 )
          break;
        v3 = *((_QWORD *)v5 + 42);
      }
    }
  }
  v13 = v24;
  px = v24->children.object.px;
  if ( !px )
    return 0;
  v15 = px[1] - *px;
  if ( !v15 )
    return 0;
  v16 = v15 >> 4;
  v17 = 1;
  v11 = 0;
  for ( i = 0; ; i += 16 )
  {
    v19 = *(_QWORD *)(*px + i);
    if ( v19 )
    {
      v20 = *(_QWORD *)(v19 + 24);
      DescriptorPtr = Class_getDescriptorPtr((RBX::SurfaceGui *)pi);
      v13 = v24;
      if ( *(unsigned __int16 *)(v20 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
        && *(_DWORD *)(v19 + 800) == surf )
      {
        break;
      }
    }
    if ( v17 >= v16 )
      return (RBX::SurfaceGui *)v11;
    px = v13->children.object.px;
    ++v17;
  }
  return (RBX::SurfaceGui *)v19;
}


// Address: 0x1b067b0 | Name: _Z22Class_getDescriptorPtrPN3RBX10SurfaceGuiE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SurfaceGui *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A80478;
  if ( !qword_2A80478 )
  {
    if ( !(_BYTE)byte_2A807C0 )
    {
      if ( __cxa_guard_acquire(&byte_2A807C0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A80480,
          DescriptorPtr,
          "SurfaceGui",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A807B8._vptr$ICreator = (int (**)(void))&off_2953478;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A80488, &stru_2A807B8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SurfaceGui,true>::~ClassRegistrar,
          &unk_2A80480,
          &dso_handle);
        __cxa_guard_release(&byte_2A807C0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A80480;
    qword_2A80478 = (RBX::Reflection::ClassDescriptor *)&unk_2A80480;
  }
  return result;
}


// Address: 0x1b06910 | Name: _Z16Class_getNamePtrPN3RBX10SurfaceGuiE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SurfaceGui *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A807C8;
  if ( !qword_2A807C8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A807C8 = result;
  }
  return result;
}


// Address: 0x1b06940 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10SurfaceGui10SizingModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::SurfaceGui::SizingMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::singleton();
}


// Address: 0x1b06950 | Name: j__ZN3RBX10Reflection8EnumDescINS_10SurfaceGui10SizingModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_10SurfaceGui10SizingModeEE9singletonEv();
}


// Address: 0x1b06960 | Name: _ZN3RBXL20removeExpiredOrEqualERNSt3__16vectorIN5boost8weak_ptrINS_10SurfaceGuiEEENS0_9allocatorIS5_EEEERKS5_
void __fastcall RBX::removeExpiredOrEqual(
        std::vector<boost::weak_ptr<RBX::SurfaceGui>> *sglist,
        const boost::weak_ptr<RBX::SurfaceGui> *value)
{
  boost::detail::sp_counted_base *pi; // r15
  __int64 *v4; // r13
  __int64 *v5; // r12
  __int64 v6; // rax
  __int64 *v7; // rbx
  __int128 v8; // xmm0
  __int64 v9; // rax
  boost::detail::sp_counted_base *v10; // rax
  __int64 v11; // rcx
  volatile signed __int32 *v12; // rdi

  pi = value->pn.pi_;
  if ( !pi )
  {
    v4 = *(__int64 **)sglist;
    v5 = (__int64 *)*((_QWORD *)sglist + 1);
    if ( *(__int64 **)sglist != v5 )
      goto LABEL_3;
    goto LABEL_7;
  }
  _InterlockedAdd(&pi->weak_count_, 1u);
  v4 = *(__int64 **)sglist;
  v5 = (__int64 *)*((_QWORD *)sglist + 1);
  _InterlockedAdd(&pi->weak_count_, 1u);
  if ( v4 == v5 )
  {
LABEL_7:
    v4 = v5;
    goto LABEL_19;
  }
LABEL_3:
  while ( 1 )
  {
    v6 = v4[1];
    if ( !v6 || !*(_DWORD *)(v6 + 8) || (boost::detail::sp_counted_base *)v4[1] == pi )
      break;
    v4 += 2;
    if ( v5 == v4 )
      goto LABEL_7;
  }
  if ( v5 != v4 && v5 - 2 != v4 )
  {
    v7 = v4 + 2;
    v8 = 0;
    do
    {
      v9 = v7[1];
      if ( v9 )
      {
        if ( *(_DWORD *)(v9 + 8) )
        {
          v10 = (boost::detail::sp_counted_base *)v7[1];
          if ( v10 != pi )
          {
            v11 = *v7;
            *(_OWORD *)v7 = v8;
            *v4 = v11;
            v12 = (volatile signed __int32 *)v4[1];
            v4[1] = (__int64)v10;
            if ( v12 && !_InterlockedSub(v12 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              v8 = 0;
            }
            v4 += 2;
          }
        }
      }
      v7 += 2;
    }
    while ( v5 != v7 );
  }
LABEL_19:
  std::vector<boost::weak_ptr<RBX::SurfaceGui>>::erase(
    sglist,
    (std::vector<boost::weak_ptr<RBX::SurfaceGui>>::const_iterator)v4,
    *(std::vector<boost::weak_ptr<RBX::SurfaceGui>>::const_iterator *)((char *)sglist + 8));
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1b092e0 | Name: _GLOBAL__sub_I_SurfaceGui.cpp
void __cdecl GLOBAL__sub_I_SurfaceGui_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v1; // rax
  char *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v17; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]

  qword_2A80038 = (__int64)boost::system::generic_category();
  qword_2A80040 = (__int64)boost::system::generic_category();
  qword_2A80048 = (__int64)boost::system::system_category();
  stru_2A80050.value = 0;
  stru_2A80050.name = "FixSmallSurfaceGuiMouseInput";
  dword_2A80060 = FLog::RegisterFlag("FixSmallSurfaceGuiMouseInput", &stru_2A80050, FastVarType::FASTVARTYPE_STATIC);
  stru_2A80068.value = 0;
  stru_2A80068.name = (char *)&stru_44C75B.networkOwnerTime.sec + 3;
  dword_2A80078 = FLog::RegisterFlag(
                    (const char *)&stru_44C75B.networkOwnerTime.sec + 3,
                    &stru_2A80068,
                    FastVarType::FASTVARTYPE_STATIC);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  DescriptorPtr = Class_getDescriptorPtr((RBX::SurfaceGui *)((char *)&stru_44C75B.networkOwnerTime.sec + 3));
  v1 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v17.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v17);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A80080,
    DescriptorPtr,
    v1,
    "Adornee",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A80080._vptr$Descriptor = (int (**)(void))&off_29531A8;
  qword_2A800D0 = (__int64)&off_2953268;
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_2953508;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::SurfaceGui::getAdornee;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::SurfaceGui::setAdornee;
  qword_2A800D8 = (__int64)v2;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::SurfaceGui,RBX::Instance>::~RefPropDescriptor,
    &stru_2A80080,
    &dso_handle);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setActive;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v17.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setActive;
  RBX::Reflection::PropDescriptor<RBX::SurfaceGui,bool>::PropDescriptor<bool (RBX::SurfaceGui::*)(void)const,void (RBX::SurfaceGui::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::SurfaceGui,bool> *)&stru_2A800E0,
    &stru_47B7CA.gap0,
    &stru_458781.gap0,
    RBX::SurfaceGui::getActive,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v17.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A800E0,
    &dso_handle);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setAlwaysOnTop;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v17.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setAlwaysOnTop;
  RBX::Reflection::PropDescriptor<RBX::SurfaceGui,bool>::PropDescriptor<bool (RBX::SurfaceGui::*)(void)const,void (RBX::SurfaceGui::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::SurfaceGui,bool> *)&stru_2A80138,
    "AlwaysOnTop",
    &stru_458781.gap0,
    RBX::SurfaceGui::getAlwaysOnTop,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v17.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A80138,
    &dso_handle);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setLightInfluence;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v17.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setLightInfluence;
  RBX::Reflection::PropDescriptor<RBX::SurfaceGui,float>::PropDescriptor<float (RBX::SurfaceGui::*)(void)const,void (RBX::SurfaceGui::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::SurfaceGui,float> *)&stru_2A80190,
    "LightInfluence",
    &stru_458781.gap0,
    RBX::SurfaceGui::getLightInfluence,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v17.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A80190,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::SurfaceGui *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_2953868;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::SurfaceGui::getCanvasSize;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::SurfaceGui::setCanvasSize;
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v17.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v17);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A801E8,
    v3,
    v5,
    "CanvasSize",
    "Sizing",
    RBX::Security::Permissions::None,
    attributesd,
    RBX::Security::Permissions::None,
    0);
  stru_2A801E8._vptr$Descriptor = (int (**)(void))&off_28B9A68;
  qword_2A80238 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A801E8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A801E8._vptr$Descriptor + 3))(&stru_2A801E8) )
    *((_BYTE *)&stru_2A801E8.security + 4) &= 0xF3u;
  stru_2A801E8._vptr$Descriptor = (int (**)(void))&off_29537A8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A801E8,
    &dso_handle);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setFace;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v17.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setFace;
  RBX::Reflection::EnumPropDescriptor<RBX::SurfaceGui,RBX::NormalId>::EnumPropDescriptor<RBX::NormalId (RBX::SurfaceGui::*)(void)const,void (RBX::SurfaceGui::*)(RBX::NormalId)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::SurfaceGui,RBX::NormalId> *)&stru_2A80240,
    "Face",
    &stru_458781.gap0,
    RBX::SurfaceGui::getFace,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v17.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::SurfaceGui,RBX::NormalId>::~EnumPropDescriptor,
    &stru_2A80240,
    &dso_handle);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setToolPunchThroughDistance;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v17.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setToolPunchThroughDistance;
  RBX::Reflection::PropDescriptor<RBX::SurfaceGui,float>::PropDescriptor<float (RBX::SurfaceGui::*)(void)const,void (RBX::SurfaceGui::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::SurfaceGui,float> *)&stru_2A802A8,
    "ToolPunchThroughDistance",
    &stru_458781.gap0,
    RBX::SurfaceGui::getToolPunchThroughDistance,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v17.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A802A8,
    &dso_handle);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setSizingMode;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v17.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setSizingMode;
  RBX::Reflection::EnumPropDescriptor<RBX::SurfaceGui,RBX::SurfaceGui::SizingMode>::EnumPropDescriptor<RBX::SurfaceGui::SizingMode (RBX::SurfaceGui::*)(void)const,void (RBX::SurfaceGui::*)(RBX::SurfaceGui::SizingMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::SurfaceGui,RBX::SurfaceGui::SizingMode> *)&stru_2A80300,
    "SizingMode",
    "Sizing",
    RBX::SurfaceGui::getSizingMode,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v17.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::SurfaceGui,RBX::SurfaceGui::SizingMode>::~EnumPropDescriptor,
    &stru_2A80300,
    &dso_handle);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setPixelsPerStud;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v17.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setPixelsPerStud;
  RBX::Reflection::PropDescriptor<RBX::SurfaceGui,float>::PropDescriptor<float (RBX::SurfaceGui::*)(void)const,void (RBX::SurfaceGui::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::SurfaceGui,float> *)&stru_2A80368,
    "PixelsPerStud",
    "Sizing",
    RBX::SurfaceGui::getPixelsPerStud,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v17.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A80368,
    &dso_handle);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setZOffset;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v17.isDeprecated;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setZOffset;
  RBX::Reflection::PropDescriptor<RBX::SurfaceGui,float>::PropDescriptor<float (RBX::SurfaceGui::*)(void)const,void (RBX::SurfaceGui::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::SurfaceGui,float> *)&stru_2A803C0,
    "ZOffset",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::SurfaceGui::getZOffset,
    0,
    RBX::Security::Permissions::None,
    attributesi,
    0,
    *(__int64 *)&v17.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A803C0,
    &dso_handle);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setClipping;
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v17.isDeprecated;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceGui::setClipping;
  RBX::Reflection::PropDescriptor<RBX::SurfaceGui,bool>::PropDescriptor<bool (RBX::SurfaceGui::*)(void)const,void (RBX::SurfaceGui::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::SurfaceGui,bool> *)&stru_2A80418,
    "ClipsDescendants",
    "Behavior",
    (bool (*)(const RBX::SurfaceGui *))((char *)&inputbuff.encodingTable[22].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    attributesj,
    0,
    *(__int64 *)&v17.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A80418,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A807D4 = 0;
  RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::singleton();
  dword_2A807D8 = 0;
  RBX::Reflection::EnumDesc<RBX::SurfaceGui::SizingMode>::singleton();
}


